//! Reconstructed `craggemini_core::shm` (0.5.2 wire layout).
//!
//! Two independent memfds, one per direction; each starts with a 0x1000 prefix:
//! `AGYSHM02`, version 2, prefix 0x1000, ring capacity, 0x1000+capacity, 0.
//! Frames are `magic u16=0xA602 | kind u16 | seq u32 | r1 u32 | r2 u32 |
//! len u32 | crc32c u32 | payload`, crc over header[0..20]+payload.
#![allow(dead_code, unused)]

use std::io;
use std::os::fd::{AsRawFd, FromRawFd, OwnedFd};
use std::sync::atomic::{AtomicU64, Ordering};

pub const MAGIC: u16 = 0xA602;
pub const PREFIX: usize = 0x1000;
pub const FRAME_HEADER: usize = 0x18;
pub const MIN_RING: usize = 0x10000;
pub const MAX_RING: usize = 0x4000000;
pub const MAX_FRAME: usize = 0xffff_ffff;

pub const KIND_SUBMIT: u16 = 1;
pub const KIND_PROVIDER_SSE: u16 = 0x0a;
pub const KIND_PROVIDER_START: u16 = 0x0f;
// 0.6.7 kind gate: `kind - 1 <= 14` and bitmask `0x7e07`, i.e. kinds
// 1,2,3,10,11,12,13,14,15 (FUN_005261b0 @ 0x5261b0).
pub const KIND_NATIVE_TOOL_SHM: u16 = 11;
pub const KIND_NATIVE_TOOL_INLINE: u16 = 12;
pub const KIND_PROVIDER_SSE_SHM: u16 = 13;
pub const KIND_CONTROL_RESULT: u16 = 14;

/// `DAT_00193038` handler-tag table indexed by `kind - 1`; zero = rejected.
pub const KIND_TAGS: [u16; 15] = [
    1, 2, 3, 0, 0, 0, 0, 0, 0, 10, 11, 15, 13, 15, 15,
];

/// v3 response chunks: start / continuation / end flags.
pub const CHUNK_START: u8 = 0x01;
pub const CHUNK_CONTINUATION: u8 = 0x02;
pub const CHUNK_END: u8 = 0x04;
pub const MAX_CHUNK_STREAMS: usize = 16;
pub const MAX_REASSEMBLED_BYTES: usize = 64 * 1024 * 1024;

const OFF_HEAD: usize = 0x40;
const OFF_TAIL: usize = 0x80;
const OFF_PUSHED: usize = 0x140;
const OFF_BYTES: usize = 0x150;
const OFF_OVERFLOW: usize = 0x160;
// Response ring uses the second cursor pair in the shared header.
const OFF_RESP_HEAD: usize = 0xC0;
const OFF_RESP_TAIL: usize = 0x100;

#[repr(C)]
pub struct FrameHeader {
    pub magic: u16,
    pub kind: u16,
    pub seq: u32,
    pub reserved1: u32,
    pub reserved2: u32,
    pub payload_len: u32,
    pub crc32c: u32,
}

pub struct RingSide {
    pub file: std::fs::File,
    pub map: std::cell::UnsafeCell<memmap2::MmapMut>,
    pub cap: usize,
}

pub struct ShmRingOwner {
    pub request: RingSide,
    pub response: RingSide,
    pub request_eventfd: OwnedFd,
    pub response_eventfd: OwnedFd,
    pub extra_eventfd: OwnedFd,
}

pub struct ShmOwner {
    pub request: OwnedFd,
    pub response: OwnedFd,
}

pub struct Mapping;

unsafe impl Send for RingSide {}
unsafe impl Sync for RingSide {}
unsafe impl Send for ShmRingOwner {}
unsafe impl Sync for ShmRingOwner {}

#[derive(Debug)]
pub struct RingFrame {
    pub kind: u16,
    pub seq: u32,
    pub crc32c: u32,
    pub payload: Vec<u8>,
}

fn round_pow2(n: usize) -> usize {
    n.max(MIN_RING).min(MAX_RING).next_power_of_two()
}

fn dup_owned(fd: &OwnedFd) -> std::io::Result<OwnedFd> {
    let raw = unsafe { libc::dup(fd.as_raw_fd()) };
    if raw < 0 {
        Err(std::io::Error::last_os_error())
    } else {
        Ok(unsafe { OwnedFd::from_raw_fd(raw) })
    }
}

impl ShmRingOwner {
    /// `ShmRingOwner::dup_resp_eventfd` (0.5.3): hand a copy to the child so the
    /// parent keeps the original for its own wakeups.
    pub fn dup_resp_eventfd(&self) -> std::io::Result<OwnedFd> {
        dup_owned(&self.response_eventfd)
    }

    /// `ShmRingOwner::dup_req_space_eventfd` (0.5.3).
    pub fn dup_req_space_eventfd(&self) -> std::io::Result<OwnedFd> {
        dup_owned(&self.request_eventfd)
    }
}

fn notify(fd: &OwnedFd) {
    let one: u64 = 1;
    unsafe {
        libc::write(fd.as_raw_fd(), (&one as *const u64).cast(), 8);
    }
}

fn crc32c(bytes: &[u8]) -> u32 {
    let mut crc = !0u32;
    for &b in bytes {
        crc ^= b as u32;
        for _ in 0..8 {
            let mask = (crc & 1).wrapping_neg();
            crc = (crc >> 1) ^ (0x82f6_3b78 & mask);
        }
    }
    !crc
}

fn make_memfd(size: usize) -> io::Result<std::fs::File> {
    unsafe {
        let fd = crate::syscompat::memfd_create(
            b"craggemini_ring\0".as_ptr().cast(),
            crate::syscompat::MFD_CLOEXEC | crate::syscompat::MFD_ALLOW_SEALING,
        );
        if fd < 0 {
            return Err(io::Error::last_os_error());
        }
        if libc::ftruncate(fd, size as libc::off_t) != 0 {
            return Err(io::Error::last_os_error());
        }
        libc::fcntl(
            fd,
            crate::syscompat::F_ADD_SEALS,
            crate::syscompat::F_SEAL_SEAL
                | crate::syscompat::F_SEAL_SHRINK
                | crate::syscompat::F_SEAL_GROW,
        );
        Ok(std::fs::File::from_raw_fd(fd))
    }
}

impl ShmRingOwner {
    pub fn create(request_bytes: usize, response_bytes: usize) -> io::Result<Self> {
        let request_cap = round_pow2(request_bytes);
        let response_cap = round_pow2(response_bytes);
        let total = PREFIX + request_cap + response_cap;
        let file = make_memfd(total)?;
        unsafe {
            let mut base = vec![0u8; PREFIX];
            base[..8].copy_from_slice(b"AGYSHM02");
            base[8..12].copy_from_slice(&2u32.to_le_bytes());
            base[0x10..0x14].copy_from_slice(&(PREFIX as u32).to_le_bytes());
            base[0x14..0x18].copy_from_slice(&(request_cap as u32).to_le_bytes());
            base[0x18..0x1c].copy_from_slice(&((PREFIX + request_cap) as u32).to_le_bytes());
            base[0x1c..0x20].copy_from_slice(&(response_cap as u32).to_le_bytes());
            libc::pwrite(file.as_raw_fd(), base.as_ptr().cast(), PREFIX, 0);
        }
        let (map, resp_map) = unsafe { (memmap2::MmapMut::map_mut(&file)?, memmap2::MmapMut::map_mut(&file)?) };
        let other = file.try_clone()?;
        unsafe {
            let mk = || crate::syscompat::eventfd(
                0,
                crate::syscompat::EFD_CLOEXEC | crate::syscompat::EFD_NONBLOCK,
            );
            let e1 = mk();
            let e2 = mk();
            let e3 = mk();
            if e1 < 0 || e2 < 0 || e3 < 0 {
                return Err(io::Error::last_os_error());
            }
            Ok(Self {
                request: RingSide { file, map: std::cell::UnsafeCell::new(map), cap: request_cap },
                response: RingSide { file: other, map: std::cell::UnsafeCell::new(resp_map), cap: response_cap },
                request_eventfd: OwnedFd::from_raw_fd(e1),
                response_eventfd: OwnedFd::from_raw_fd(e2),
                extra_eventfd: OwnedFd::from_raw_fd(e3),
            })
        }
    }

    fn map(side: &RingSide) -> &mut [u8] {
        unsafe { &mut *side.map.get() }
    }

    fn atom<'a>(side: &'a RingSide, off: usize) -> &'a AtomicU64 {
        unsafe { &*Self::map(side).as_ptr().add(off).cast::<AtomicU64>() }
    }

    pub fn push_request(&self, seq: u32, kind: u16, payload: &[u8]) -> io::Result<()> {
        let ring = self.request.cap;
        let mask = (ring - 1) as u64;
        let frame_len = ((payload.len() + FRAME_HEADER + 7) & !7) as u64;
        if payload.len() > MAX_FRAME || frame_len as usize > ring {
            return Err(io::Error::new(io::ErrorKind::InvalidInput, "ring frame too large"));
        }
        let head_at = Self::atom(&self.request, OFF_HEAD);
        let tail_at = Self::atom(&self.request, OFF_TAIL);
        let head = head_at.load(Ordering::Acquire);
        let tail = tail_at.load(Ordering::Acquire);
        if head.wrapping_sub(tail) + frame_len > ring as u64 {
            Self::atom(&self.request, OFF_OVERFLOW).fetch_add(1, Ordering::Relaxed);
            return Err(io::Error::new(io::ErrorKind::WouldBlock, "ring full"));
        }
        let mut hdr = FrameHeader {
            magic: MAGIC,
            kind,
            seq,
            reserved1: 0,
            reserved2: 0,
            payload_len: payload.len() as u32,
            crc32c: 0,
        };
        let bytes = unsafe {
            std::slice::from_raw_parts((&hdr as *const FrameHeader).cast::<u8>(), FRAME_HEADER)
        };
        let mut crc_input = Vec::with_capacity(0x14 + payload.len());
        crc_input.extend_from_slice(&bytes[..0x14]);
        crc_input.extend_from_slice(payload);
        hdr.crc32c = crc32c(&crc_input);
        let bytes = unsafe {
            std::slice::from_raw_parts((&hdr as *const FrameHeader).cast::<u8>(), FRAME_HEADER)
        };
        let pos = head & mask;
        let map = Self::map(&self.request);
        for (i, b) in bytes.iter().enumerate() {
            map[PREFIX + ((pos as usize + i) & (ring - 1))] = *b;
        }
        for (i, b) in payload.iter().enumerate() {
            map[PREFIX + ((pos as usize + FRAME_HEADER + i) & (ring - 1))] = *b;
        }
        for i in 0..(frame_len as usize - FRAME_HEADER - payload.len()) {
            map[PREFIX + ((pos as usize + FRAME_HEADER + payload.len() + i) & (ring - 1))] = 0;
        }
        head_at.store(head.wrapping_add(frame_len), Ordering::Release);
        Self::atom(&self.request, OFF_PUSHED).fetch_add(1, Ordering::Relaxed);
        Self::atom(&self.request, OFF_BYTES).fetch_add(payload.len() as u64, Ordering::Relaxed);
        notify(&self.request_eventfd);
        Ok(())
    }

    pub fn drain_responses(&self, max: usize) -> io::Result<Vec<RingFrame>> {
        let ring = self.response.cap;
        let base = PREFIX + self.request.cap;
        let head_at = Self::atom(&self.response, OFF_RESP_HEAD);
        let tail_at = Self::atom(&self.response, OFF_RESP_TAIL);
        let tail = tail_at.load(Ordering::Acquire);
        let head = head_at.load(Ordering::Acquire);
        let available = head.wrapping_sub(tail) as usize;
        let map = Self::map(&self.response);
        let mut out = Vec::new();
        let mut pos = tail;
        while (pos.wrapping_sub(tail) as usize) + FRAME_HEADER <= available && out.len() < max {
            let mut hdr = [0u8; FRAME_HEADER];
            for (i, b) in hdr.iter_mut().enumerate() {
                *b = map[base + ((pos as usize + i) & (ring - 1))];
            }
            let magic = u16::from_le_bytes([hdr[0], hdr[1]]);
            let kind = u16::from_le_bytes([hdr[2], hdr[3]]);
            if !frame_kind_supported(kind) {
                return Err(invalid_data("unknown ring frame kind"));
            }
            let seq = u32::from_le_bytes([hdr[4], hdr[5], hdr[6], hdr[7]]);
            let len = u32::from_le_bytes([hdr[0x10], hdr[0x11], hdr[0x12], hdr[0x13]]) as usize;
            let crc = u32::from_le_bytes([hdr[0x14], hdr[0x15], hdr[0x16], hdr[0x17]]);
            if magic != MAGIC || len > ring {
                break;
            }
            let mut payload = vec![0u8; len];
            for (i, b) in payload.iter_mut().enumerate() {
                *b = map[base + ((pos as usize + FRAME_HEADER + i) & (ring - 1))];
            }
            let mut crc_input = Vec::with_capacity(0x14 + len);
            crc_input.extend_from_slice(&hdr[..0x14]);
            crc_input.extend_from_slice(&payload);
            if crc32c(&crc_input) != crc {
                break;
            }
            pos = pos.wrapping_add(((len + FRAME_HEADER + 7) & !7) as u64);
            out.push(RingFrame {
                kind,
                seq,
                crc32c: crc,
                payload,
            });
        }
        if pos != tail {
            tail_at.store(pos, Ordering::Release);
        }
        Ok(out)
    }

    /// `strict_shm_v1` response read: every integrity failure is an error
    /// instead of a silent stop at the corrupted frame.
    pub fn drain_responses_strict(&self, max: usize) -> io::Result<Vec<RingFrame>> {
        let ring = self.response.cap;
        let base = PREFIX + self.request.cap;
        let head_at = Self::atom(&self.response, OFF_RESP_HEAD);
        let tail_at = Self::atom(&self.response, OFF_RESP_TAIL);
        let tail = tail_at.load(Ordering::Acquire);
        let head = head_at.load(Ordering::Acquire);
        let available = head.wrapping_sub(tail);
        if available > ring as u64 {
            return Err(invalid_data("invalid SPSC ring available byte count"));
        }
        let map = Self::map(&self.response);
        let mut out = Vec::new();
        let mut pos = tail;
        while (pos.wrapping_sub(tail) as usize) + FRAME_HEADER <= available as usize
            && out.len() < max
        {
            let mut hdr = [0u8; FRAME_HEADER];
            for (i, b) in hdr.iter_mut().enumerate() {
                *b = map[base + ((pos as usize + i) & (ring - 1))];
            }
            let magic = u16::from_le_bytes([hdr[0], hdr[1]]);
            if magic != MAGIC {
                return Err(invalid_data("ring frame magic mismatch"));
            }
            let kind = u16::from_le_bytes([hdr[2], hdr[3]]);
            if !frame_kind_supported(kind) {
                return Err(invalid_data("unknown ring frame kind"));
            }
            let seq = u32::from_le_bytes([hdr[4], hdr[5], hdr[6], hdr[7]]);
            let len = u32::from_le_bytes([hdr[0x10], hdr[0x11], hdr[0x12], hdr[0x13]]) as usize;
            let crc = u32::from_le_bytes([hdr[0x14], hdr[0x15], hdr[0x16], hdr[0x17]]);
            let frame_len = len
                .checked_add(FRAME_HEADER)
                .map(|n| (n + 7) & !7)
                .ok_or_else(|| invalid_data("ring frame payload length overflow"))?;
            if len > ring || frame_len > ring {
                return Err(invalid_data("ring frame exceeds total ring capacity"));
            }
            if pos.wrapping_sub(tail) as usize + frame_len > available as usize {
                return Err(invalid_data("ring frame exceeds available bounds"));
            }
            let mut payload = vec![0u8; len];
            for (i, b) in payload.iter_mut().enumerate() {
                *b = map[base + ((pos as usize + FRAME_HEADER + i) & (ring - 1))];
            }
            let mut crc_input = Vec::with_capacity(0x14 + len);
            crc_input.extend_from_slice(&hdr[..0x14]);
            crc_input.extend_from_slice(&payload);
            if crc32c(&crc_input) != crc {
                return Err(invalid_data("ring frame CRC32C integrity check failed"));
            }
            pos = pos.wrapping_add(frame_len as u64);
            out.push(RingFrame {
                kind,
                seq,
                crc32c: crc,
                payload,
            });
        }
        if pos != tail {
            tail_at.store(pos, Ordering::Release);
        }
        Ok(out)
    }

    pub fn fds(&self) -> [i32; 5] {
        [
            self.request.file.as_raw_fd(),
            self.request.file.as_raw_fd(),
            self.request_eventfd.as_raw_fd(),
            self.response_eventfd.as_raw_fd(),
            self.extra_eventfd.as_raw_fd(),
        ]
    }
}

impl ShmOwner {
    pub fn create(request_bytes: usize, response_bytes: usize) -> io::Result<Self> {
        let owner = ShmRingOwner::create(request_bytes, response_bytes)?;
        Ok(Self {
            request: owner.request.file.into(),
            response: owner.response.file.into(),
        })
    }
}

pub fn ring_header_bytes() -> usize {
    PREFIX
}

/// Accepted ring frame kind (`0x7e07 >> (kind-1)` bit or the tag table).
pub fn frame_kind_supported(kind: u16) -> bool {
    if kind == 0 || kind as usize > KIND_TAGS.len() {
        return false;
    }
    KIND_TAGS[(kind - 1) as usize] != 0
}

/// Canonical handler tag for a frame kind (v1/v2 aliases fold onto 15).
pub fn frame_kind_tag(kind: u16) -> Option<u16> {
    if !frame_kind_supported(kind) {
        return None;
    }
    Some(KIND_TAGS[(kind - 1) as usize])
}

fn invalid_data(msg: &'static str) -> io::Error {
    io::Error::new(io::ErrorKind::InvalidData, msg)
}

/// Reassembles segmented `provider_sse_shm` / `native_tool_shm` payloads.
#[derive(Default)]
pub struct ShmChunkAssembler {
    streams: std::collections::HashMap<u64, ChunkStream>,
}

#[derive(Default)]
struct ChunkStream {
    bytes: Vec<u8>,
    seen_start: bool,
}

impl ShmChunkAssembler {
    pub fn new() -> Self {
        Self::default()
    }

    pub fn active_streams(&self) -> usize {
        self.streams.len()
    }

    /// Feed one chunk. Returns `Some(payload)` when the end flag is seen.
    pub fn push(
        &mut self,
        stream_id: u64,
        flags: u8,
        bytes: &[u8],
    ) -> io::Result<Option<Vec<u8>>> {
        let start = flags & CHUNK_START != 0;
        let cont = flags & CHUNK_CONTINUATION != 0;
        let end = flags & CHUNK_END != 0;
        if start && cont {
            return Err(invalid_data("conflicting SHM chunk flags"));
        }
        match self.streams.get_mut(&stream_id) {
            None => {
                if !start {
                    return Err(invalid_data("conflicting SHM chunk flags"));
                }
                if self.streams.len() >= MAX_CHUNK_STREAMS {
                    return Err(invalid_data("too many concurrent chunked SHM streams"));
                }
                self.streams.insert(
                    stream_id,
                    ChunkStream {
                        bytes: Vec::new(),
                        seen_start: true,
                    },
                );
            }
            Some(_) if start => {
                return Err(invalid_data("conflicting SHM chunk flags"));
            }
            Some(_) => {}
        }
        let stream = self.streams.get_mut(&stream_id).unwrap();
        if stream.bytes.len().saturating_add(bytes.len()) > MAX_REASSEMBLED_BYTES {
            return Err(invalid_data("reassembled SHM payload exceeds limit"));
        }
        stream.bytes.extend_from_slice(bytes);
        if end {
            let mut stream = self.streams.remove(&stream_id).unwrap();
            stream.bytes.shrink_to_fit();
            return Ok(Some(stream.bytes));
        }
        Ok(None)
    }

    pub fn abort(&mut self, stream_id: u64) {
        self.streams.remove(&stream_id);
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn chunk_assembler_joins_segments() {
        let mut a = ShmChunkAssembler::new();
        assert_eq!(a.push(1, CHUNK_START, b"hel").unwrap(), None);
        assert_eq!(a.push(1, CHUNK_CONTINUATION, b"lo").unwrap(), None);
        assert_eq!(
            a.push(1, CHUNK_END, b"!").unwrap().unwrap(),
            b"hello!".to_vec()
        );
        assert_eq!(a.active_streams(), 0);
    }

    #[test]
    fn chunk_assembler_rejects_bad_flags() {
        let mut a = ShmChunkAssembler::new();
        assert!(a.push(1, 0, b"x").is_err());
        assert!(a.push(1, CHUNK_START | CHUNK_CONTINUATION, b"x").is_err());
        a.push(1, CHUNK_START, b"x").unwrap();
        assert!(a.push(1, CHUNK_START, b"y").is_err());
    }

    #[test]
    fn chunk_assembler_caps_concurrency() {
        let mut a = ShmChunkAssembler::new();
        for id in 0..MAX_CHUNK_STREAMS as u64 {
            a.push(id, CHUNK_START, b"x").unwrap();
        }
        assert!(a.push(99, CHUNK_START, b"x").is_err());
    }

    #[test]
    fn crc32c_matches_castagnoli_vector() {
        assert_eq!(crc32c(b"123456789"), 0xE306_9283);
    }

    #[test]
    fn frame_kind_gate_matches_0_6_7() {
        for kind in [1u16, 2, 3, 10, 11, 12, 13, 14, 15] {
            assert!(frame_kind_supported(kind), "kind {kind}");
        }
        for kind in [0u16, 4, 5, 6, 7, 8, 9, 16] {
            assert!(!frame_kind_supported(kind), "kind {kind}");
        }
        assert_eq!(frame_kind_tag(12), Some(15));
        assert_eq!(frame_kind_tag(13), Some(13));
    }

    #[test]
    fn empty_ring_reads_nothing() {
        let owner = ShmRingOwner::create(MIN_RING, MIN_RING).unwrap();
        assert!(owner.drain_responses_strict(16).unwrap().is_empty());
    }
}
