// FUN_006d46a0

/* WARNING: Removing unreachable block (ram,0x006d4c78) */
/* WARNING: Removing unreachable block (ram,0x006d4ab9) */
/* WARNING: Removing unreachable block (ram,0x006d4a13) */
/* WARNING: Removing unreachable block (ram,0x006d4905) */
/* WARNING: Removing unreachable block (ram,0x006d477a) */
/* WARNING: Removing unreachable block (ram,0x006d4763) */
/* WARNING: Removing unreachable block (ram,0x006d4711) */
/* WARNING: Removing unreachable block (ram,0x006d46fa) */
/* WARNING: Removing unreachable block (ram,0x006d46d9) */
/* WARNING: Removing unreachable block (ram,0x006d46b8) */

undefined1  [16] FUN_006d46a0(void)

{
  uint *puVar1;
  long lVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  ulong uVar17;
  uint uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  undefined1 auVar22 [16];
  ulong local_58;
  
  puVar1 = (uint *)cpuid_basic_info(0);
  uVar13 = *puVar1;
  lVar8 = *(long *)(puVar1 + 1);
  uVar6 = puVar1[3];
  uVar11 = 0;
  if (uVar13 == 0) {
    uVar20 = 0;
  }
  else {
    lVar2 = cpuid_Version_info(1);
    uVar9 = *(uint *)(lVar2 + 8);
    uVar7 = *(uint *)(lVar2 + 0xc);
    if (uVar13 < 7) {
      local_58 = 0;
      uVar5 = 0;
      uVar4 = 0;
      uVar16 = 0;
    }
    else {
      lVar2 = cpuid_Extended_Feature_Enumeration_info(7);
      uVar5 = *(uint *)(lVar2 + 8);
      puVar1 = (uint *)cpuid_Extended_Feature_Enumeration_info(7);
      uVar4 = *puVar1;
      uVar16 = puVar1[2];
      uVar11 = (ulong)*(uint *)(lVar2 + 4);
      local_58 = (ulong)*(uint *)(lVar2 + 0xc);
    }
    uVar10 = 0;
    piVar3 = (int *)cpuid(0x80000000);
    if (*piVar3 != 0) {
      lVar2 = cpuid(0x80000001);
      uVar10 = (ulong)*(uint *)(lVar2 + 0xc);
    }
    uVar18 = (uint)uVar11;
    uVar12 = (uVar18 & 0x800) >> 3 |
             (uVar18 & 0x80000) >> 0xc | (uVar7 & 0x400000) >> 0xd | uVar7 >> 10 & 8;
    uVar19 = local_58 << 0x16;
    uVar14 = (ulong)(uVar9 >> 0x12 & 0x20);
    uVar17 = ((ulong)uVar7 << 0x26 | (ulong)uVar9) & 0x2000000000000010 | (ulong)(uVar7 >> 0x19 & 1)
             | (ulong)(uVar7 & 0x20000000) << 0x1a | (ulong)(uVar7 >> 0x1c & 4) | uVar14;
    uVar21 = (ulong)(uVar12 + (uVar18 & 0x200) * 4 | (uint)(uVar11 >> 0x13) & 0x10);
    uVar20 = uVar21 | 0x400;
    if ((uVar4 & 0x80000000) == 0) {
      uVar20 = uVar21;
    }
    if ((local_58 & 0x800000) != 0) {
      lVar2 = cpuid(0x19);
      uVar12 = *(uint *)(lVar2 + 8);
      uVar14 = (ulong)((*(uint *)(lVar2 + 4) & 4) << 4 | (*(uint *)(lVar2 + 4) & 1) << 5);
      uVar20 = uVar20 | uVar14;
    }
    uVar15 = (uint)uVar10;
    uVar21 = (ulong)(uVar9 >> 0x13 & 0xc0 |
                     uVar7 >> 9 & 0x800 | uVar7 >> 9 & 0x400 | uVar7 & 0x202 | (uVar7 & 1) << 8 |
                     (uint)(uVar11 >> 0xf) & 8 | (uint)(uVar11 >> 0x10) & 0x2000) |
             (ulong)(uVar18 & 8) << 0x36 | uVar17 | (ulong)(uVar9 & 0x1000000) << 0x26 |
             (ulong)(uVar18 & 0x100) << 0x32 | (ulong)((uint)uVar19 & 0x40000000) |
             (ulong)((uint)uVar19 & 0x80000000) | uVar19 & 0x100000000 |
             (ulong)(uVar15 & 0x20) << 0x36;
    if ((uVar6 == 0x444d4163 && lVar8 == 0x69746e6568747541) ||
       (uVar6 == 0x656e6975 && lVar8 == 0x6e65476e6f677948)) {
      uVar10 = (ulong)((uVar15 & 0x800) * 2);
      uVar20 = uVar20 | uVar10;
      uVar21 = uVar21 | (ulong)(uVar15 & 0x200000) << 0x27 | (ulong)((uVar15 & 0x40) << 6);
    }
    if ((~uVar7 & 0xc000000) == 0) {
      uVar9 = FUN_006d4d20(uVar10,uVar14,uVar12);
      if (((~uVar9 & 0x60000) == 0) &&
         (uVar21 = uVar21 | (ulong)(uVar16 & 0x100) << 0x27 |
                            (ulong)(uVar4 & 0x200000) << 0x19 |
                            (ulong)(uVar5 & 0x400000) << 0x17 | (ulong)(uVar5 & 0x3000000) << 0x13,
         0x1d < uVar13)) {
        puVar1 = (uint *)cpuid(0x1e);
        uVar12 = *puVar1;
        uVar21 = uVar21 | (ulong)(uVar12 & 0x100) << 0x2a |
                          (ulong)(uVar12 & 0x80) << 0x29 | (ulong)(uVar12 & 0x50) << 0x2d;
      }
      uVar10 = uVar21 | 0x10000000000000;
      if ((uVar16 & 0x200000) == 0 || (uVar9 & 0x80000) == 0) {
        uVar10 = uVar21;
      }
      uVar21 = uVar10;
      if ((uVar9 & 6) == 6) {
        if (0xc < uVar13) {
          puVar1 = (uint *)cpuid_Processor_Extended_States_info(0xd);
          uVar13 = *puVar1;
          uVar10 = uVar20 | 1;
          if ((uVar13 & 1) == 0) {
            uVar10 = uVar20;
          }
          uVar20 = ((uVar13 & 8) >> 2 | (uVar13 & 2) * 2) | uVar10;
        }
        uVar10 = (ulong)(uVar4 & 0x800000) << 0xf |
                 (ulong)(uVar4 & 0x10) << 0x24 |
                 (ulong)((uVar18 & 0x20) << 10) |
                 (ulong)(uVar7 >> 0xe & 0x4000) | (ulong)(uVar7 & 0x1000) << 0x2c |
                 uVar21 | 0x8000000000000000;
        uVar21 = uVar10 | 0x40000000000;
        if ((uVar16 & 0x10) == 0) {
          uVar21 = uVar10;
        }
        uVar21 = (ulong)((uVar4 & 7) << 0x10) | (ulong)(uVar16 & 0x20) << 0x22 |
                 (ulong)(uVar16 & 0x400) << 0x1f | uVar21;
        if ((~uVar7 & 0x20001000) == 0 && (uVar9 & 0xe0) == 0xe0) {
          uVar21 = uVar21 | ((uint)(uVar11 >> 7) & 0x800000 |
                            (uint)(uVar11 >> 8) & 0x100000 |
                            (uint)(uVar11 >> 6) & 0x200000 |
                            (uint)(uVar11 >> 4) & 0x400000 |
                            (uVar18 & 0x200000) << 5 |
                            (uVar18 & 0x20000) * 0x80 + (uVar18 & 0x10000) * 8);
          uVar10 = uVar21 | 0x2000000;
          if (uVar11 < 0x80000000) {
            uVar10 = uVar21;
          }
          uVar13 = (uint)local_58;
          uVar21 = uVar19 & 0x600000000 | (ulong)((uVar13 & 0x40) << 0x17 | (uVar13 & 2) << 0x1a) |
                   (ulong)((uVar13 & 0x4000) << 0xe) | (ulong)(uVar5 & 0x100) << 0x1c |
                   (ulong)(uVar5 & 0x800000) << 0xe | (ulong)(uVar4 & 0x20) << 0x1e | uVar10;
          if ((uVar16 & 0x80000) != 0) {
            lVar2 = cpuid(0x24);
            uVar11 = 0x60000000000000;
            if (((~uVar4 & 0x800010) != 0 || (uVar16 & 0x10) == 0) ||
                (*(uint *)(lVar2 + 4) & 0xfe) == 0) {
              uVar11 = 0x20000000000000;
            }
            uVar21 = uVar21 | uVar11;
          }
        }
      }
    }
    uVar11 = uVar21 & 0xf9ffffffffffbfff;
    if ((uVar21 & 0x4000) != 0 || (uVar6 != 0x6c65746e || lVar8 != 0x49656e69756e6547)) {
      uVar11 = uVar21;
    }
  }
  DAT_00715f50 = uVar11 | 0x8000000000000000;
  auVar22._8_8_ = uVar20;
  auVar22._0_8_ = uVar11;
  return auVar22;
}

