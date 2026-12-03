// FUN_004f1880

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 (*) [16] FUN_004f1880(long param_1)

{
  undefined1 (**ppauVar1) [16];
  undefined8 uVar2;
  long lVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  undefined1 (**ppauVar12) [16];
  bool bVar13;
  undefined1 uVar14;
  ulong uVar15;
  undefined1 (*pauVar16) [16];
  long lVar17;
  undefined1 (**ppauVar18) [16];
  int iVar19;
  long lVar20;
  int iVar21;
  undefined1 (*pauVar22) [16];
  undefined1 (*pauVar23) [16];
  undefined1 (*pauVar24) [16];
  uint uVar25;
  int iVar26;
  long lVar27;
  undefined1 *puVar28;
  long lVar29;
  undefined1 (*pauVar30) [16];
  long lVar31;
  undefined1 auVar32 [16];
  undefined1 (**local_1d8) [16];
  undefined1 (*local_1c8) [16];
  long local_1b8;
  undefined8 local_1a8;
  undefined1 (*pauStack_1a0) [16];
  long local_190;
  undefined1 (*local_188) [16];
  undefined1 (**ppauStack_180) [16];
  undefined8 local_178;
  undefined1 (*pauStack_170) [16];
  undefined8 local_148;
  undefined1 (**ppauStack_140) [16];
  undefined8 local_138;
  undefined1 (*pauStack_130) [16];
  undefined8 local_128;
  undefined8 uStack_120;
  undefined2 local_110;
  undefined1 local_10e;
  undefined1 (*local_100) [16];
  undefined1 (*local_f8) [16];
  undefined1 (**ppauStack_f0) [16];
  undefined1 (**local_e8) [16];
  undefined1 (*pauStack_e0) [16];
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 (*local_c8) [16];
  undefined1 (**ppauStack_c0) [16];
  undefined8 local_b8;
  undefined1 (*local_b0) [16];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined1 (*local_90) [16];
  undefined1 (*local_88) [16];
  undefined8 uStack_80;
  undefined1 (*local_78) [16];
  long local_70;
  undefined1 (*local_68) [16];
  long local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  FUN_00657e90(&local_f8);
  iVar26 = (int)(uint)local_f8 >> 0xd;
  iVar21 = iVar26 + -1;
  iVar19 = 0;
  if (iVar26 < 1) {
    iVar19 = (1U - iVar26) / 400 + 1;
    iVar21 = iVar21 + iVar19 * 400;
    iVar19 = iVar19 * -0x23ab1;
  }
  local_70 = ((ulong)ppauStack_f0 & 0xffffffff) / 1000000 +
             ((long)(int)(((((uint)local_f8 >> 4 & 0x1ff) + iVar19) - iVar21 / 100) +
                          (iVar21 * 0x5b5 >> 2) + (iVar21 / 100 >> 2) + -0xaf93b) * 0x15180 +
             ((ulong)local_f8 >> 0x20)) * 1000;
  if (local_70 < 1) {
    local_70 = 0;
  }
  if (*(char *)(param_1 + 0x90) != '\x01') {
    return (undefined1 (*) [16])0x0;
  }
  FUN_004eecb0(param_1);
  local_88 = *(undefined1 (**) [16])(param_1 + 0x38);
  uStack_80 = *(undefined8 *)(param_1 + 0x40);
  ppauVar1 = *(undefined1 (***) [16])(param_1 + 0x20);
  local_190 = param_1;
  if (ppauVar1 == (undefined1 (**) [16])0x0) {
    local_178 = _DAT_00711c68;
    pauStack_170 = DAT_00711c70;
    local_188 = (undefined1 (*) [16])PTR_DAT_00711c58;
    ppauStack_180 = _DAT_00711c60;
  }
  else {
    puVar9 = (undefined1 *)((long)ppauVar1 + 1);
    auVar32._8_8_ = 0;
    auVar32._0_8_ = puVar9;
    if (SUB168(auVar32 * ZEXT816(0x38),8) != 0) {
LAB_004f19b3:
                    /* WARNING: Subroutine does not return */
      FUN_00658950("Hash table capacity overflow",0x39,
                   &PTR_s__rust_deps_hashbrown_0_17_1_src__0070ed50);
    }
    uVar15 = SUB168(auVar32 * ZEXT816(0x38),0) + 0xfU & 0xfffffffffffffff0;
    puVar10 = (undefined1 *)((long)ppauVar1 + 0x11);
    puVar28 = puVar10 + uVar15;
    if ((undefined1 *)0x7ffffffffffffff0 < puVar28 || CARRY8(uVar15,(ulong)puVar10))
    goto LAB_004f19b3;
    if (puVar28 == (undefined1 *)0x0) {
      pauVar16 = (undefined1 (*) [16])&DAT_00000010;
    }
    else {
      if (puVar28 < &DAT_00000010) {
        local_f8 = (undefined1 (*) [16])0x0;
        iVar21 = (*(code *)PTR_posix_memalign_00713b28)(&local_f8,0x10,puVar28);
        if (iVar21 != 0) goto LAB_004f2e73;
        pauVar16 = local_f8;
      }
      else {
        pauVar16 = (undefined1 (*) [16])(*(code *)PTR_malloc_00713ae0)(puVar28);
      }
      if (pauVar16 == (undefined1 (*) [16])0x0) {
LAB_004f2e73:
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(0x10,puVar28);
      }
    }
    lVar29 = local_190;
    local_f8 = (undefined1 (*) [16])(*pauVar16 + uVar15);
    local_e8 = (undefined1 (**) [16])(((ulong)puVar9 & 0xfffffffffffffff8) - ((ulong)puVar9 >> 3));
    if (ppauVar1 < &DAT_00000008) {
      local_e8 = ppauVar1;
    }
    pauStack_e0 = (undefined1 (*) [16])0x0;
    pauVar16 = *(undefined1 (**) [16])(local_190 + 0x18);
    ppauStack_f0 = ppauVar1;
    local_90 = local_f8;
    (*(code *)PTR_memcpy_00713ae8)(local_f8,pauVar16,puVar10);
    pauVar24 = *(undefined1 (**) [16])(lVar29 + 0x30);
    local_100 = pauVar24;
    if (pauVar24 != (undefined1 (*) [16])0x0) {
      auVar32 = *pauVar16;
      uVar25 = ~(uint)(ushort)((ushort)(SUB161(auVar32 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar32 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar32 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar32 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar32 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar32 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar32 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar32 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar32 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar32 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar32 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar32 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar32 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar32 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar32 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar32[0xf] >> 7) << 0xf);
      pauVar22 = pauVar16 + 1;
      pauVar23 = pauVar16;
      do {
        if ((short)uVar25 == 0) {
          do {
            auVar32 = *pauVar22;
            pauVar23 = pauVar23 + -0x38;
            pauVar22 = pauVar22 + 1;
            uVar25 = (ushort)((ushort)(SUB161(auVar32 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar32 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar32 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar32 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar32 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar32 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar32 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar32 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar32 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar32 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar32 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar32 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar32 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar32 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar32 >> 0x77,0) & 1) << 0xe |
                             (ushort)(byte)(auVar32[0xf] >> 7) << 0xf) ^ 0xffff;
          } while (uVar25 == 0);
        }
        uVar7 = 0;
        for (uVar8 = uVar25; (uVar8 & 1) == 0; uVar8 = uVar8 >> 1 | 0x80000000) {
          uVar7 = uVar7 + 1;
        }
        lVar31 = (ulong)uVar7 * -0x38;
        lVar29 = *(long *)((long)pauVar23 + lVar31 + -0x28);
        lVar27 = 1;
        if (lVar29 != 0) {
          uVar2 = *(undefined8 *)((long)pauVar23 + lVar31 + -0x30);
          lVar27 = (*(code *)PTR_malloc_00713ae0)();
          if (lVar27 == 0) {
                    /* try { // try from 004f2e26 to 004f2e32 has its CatchHandler @ 004f2fcd */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,lVar29);
          }
          (*(code *)PTR_memcpy_00713ae8)(lVar27,uVar2,lVar29);
        }
        lVar17 = 1;
        lVar31 = lVar31 + (long)pauVar23;
        lVar3 = *(long *)(lVar31 + -0x10);
        if (lVar3 != 0) {
          uVar2 = *(undefined8 *)(lVar31 + -0x18);
          lVar17 = (*(code *)PTR_malloc_00713ae0)(lVar3);
          if (lVar17 == 0) {
                    /* try { // try from 004f2e17 to 004f2e23 has its CatchHandler @ 004f2fd2 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,lVar3);
          }
          (*(code *)PTR_memcpy_00713ae8)(lVar17,uVar2,lVar3);
        }
        uVar25 = uVar25 - 1 & uVar25;
        pauVar24 = (undefined1 (*) [16])(pauVar24[-1] + 0xf);
        uVar2 = *(undefined8 *)(lVar31 + -8);
        lVar31 = ((long)pauVar16 - lVar31 >> 3) * -8;
        *(long *)((long)local_90 + lVar31 + -0x38) = lVar29;
        *(long *)((long)local_90 + lVar31 + -0x30) = lVar27;
        *(long *)((long)local_90 + lVar31 + -0x28) = lVar29;
        *(long *)((long)local_90 + lVar31 + -0x20) = lVar3;
        *(long *)((long)local_90 + lVar31 + -0x18) = lVar17;
        *(long *)((long)local_90 + lVar31 + -0x10) = lVar3;
        *(undefined8 *)((long)local_90 + lVar31 + -8) = uVar2;
      } while (pauVar24 != (undefined1 (*) [16])0x0);
    }
    pauStack_e0 = local_100;
    local_178 = *(undefined8 *)(local_190 + 0x28);
    local_188 = local_f8;
    ppauStack_180 = ppauStack_f0;
    pauStack_170 = local_100;
    local_e8 = (undefined1 (**) [16])local_178;
  }
  local_138 = local_178;
  pauStack_130 = pauStack_170;
  local_148 = local_188;
  ppauStack_140 = ppauStack_180;
  local_128 = local_88;
  uStack_120 = uStack_80;
  local_48 = *(undefined8 *)(local_190 + 0x68);
  uStack_40 = *(undefined8 *)(local_190 + 0x70);
  ppauVar1 = *(undefined1 (***) [16])(local_190 + 0x50);
  if (ppauVar1 == (undefined1 (**) [16])0x0) {
    local_178 = _DAT_00711c68;
    pauStack_170 = DAT_00711c70;
    local_188 = (undefined1 (*) [16])PTR_DAT_00711c58;
    ppauStack_180 = _DAT_00711c60;
    lVar29 = local_190;
  }
  else {
    puVar9 = (undefined1 *)((long)ppauVar1 + 1);
    auVar6._8_8_ = 0;
    auVar6._0_8_ = puVar9;
    if (SUB168(auVar6 * ZEXT816(0x58),8) != 0) {
LAB_004f1d09:
                    /* try { // try from 004f1d09 to 004f1d20 has its CatchHandler @ 004f300c */
                    /* WARNING: Subroutine does not return */
      FUN_00658950("Hash table capacity overflow",0x39,
                   &PTR_s__rust_deps_hashbrown_0_17_1_src__0070ed50);
    }
    uVar15 = SUB168(auVar6 * ZEXT816(0x58),0) + 0xfU & 0xfffffffffffffff0;
    puVar10 = (undefined1 *)((long)ppauVar1 + 0x11);
    puVar28 = puVar10 + uVar15;
    if ((undefined1 *)0x7ffffffffffffff0 < puVar28 || CARRY8(uVar15,(ulong)puVar10))
    goto LAB_004f1d09;
    if (puVar28 == (undefined1 *)0x0) {
      pauVar16 = (undefined1 (*) [16])&DAT_00000010;
    }
    else {
      if (puVar28 < &DAT_00000010) {
        local_f8 = (undefined1 (*) [16])0x0;
        iVar21 = (*(code *)PTR_posix_memalign_00713b28)(&local_f8,0x10,puVar28);
        if (iVar21 != 0) goto LAB_004f2e80;
        pauVar16 = local_f8;
      }
      else {
        pauVar16 = (undefined1 (*) [16])(*(code *)PTR_malloc_00713ae0)(puVar28);
      }
      if (pauVar16 == (undefined1 (*) [16])0x0) {
LAB_004f2e80:
                    /* try { // try from 004f2e80 to 004f2e8c has its CatchHandler @ 004f300c */
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(0x10,puVar28);
      }
    }
    lVar29 = local_190;
    local_100 = (undefined1 (*) [16])(*pauVar16 + uVar15);
    local_e8 = (undefined1 (**) [16])(((ulong)puVar9 & 0xfffffffffffffff8) - ((ulong)puVar9 >> 3));
    if (ppauVar1 < &DAT_00000008) {
      local_e8 = ppauVar1;
    }
    pauStack_e0 = (undefined1 (*) [16])0x0;
    local_88 = *(undefined1 (**) [16])(local_190 + 0x48);
    local_f8 = local_100;
    ppauStack_f0 = ppauVar1;
    (*(code *)PTR_memcpy_00713ae8)(local_100,local_88,puVar10);
    pauVar16 = *(undefined1 (**) [16])(lVar29 + 0x60);
    local_78 = pauVar16;
    if (pauVar16 != (undefined1 (*) [16])0x0) {
      auVar32 = *local_88;
      uVar25 = ~(uint)(ushort)((ushort)(SUB161(auVar32 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar32 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar32 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar32 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar32 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar32 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar32 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar32 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar32 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar32 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar32 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar32 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar32 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar32 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar32 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar32[0xf] >> 7) << 0xf);
      pauVar24 = local_88 + 1;
      pauVar22 = local_88;
      do {
        if ((short)uVar25 == 0) {
          do {
            auVar32 = *pauVar24;
            pauVar22 = pauVar22 + -0x58;
            pauVar24 = pauVar24 + 1;
            uVar25 = (ushort)((ushort)(SUB161(auVar32 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar32 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar32 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar32 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar32 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar32 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar32 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar32 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar32 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar32 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar32 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar32 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar32 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar32 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar32 >> 0x77,0) & 1) << 0xe |
                             (ushort)(byte)(auVar32[0xf] >> 7) << 0xf) ^ 0xffff;
          } while (uVar25 == 0);
        }
        uVar7 = 0;
        for (uVar8 = uVar25; (uVar8 & 1) == 0; uVar8 = uVar8 >> 1 | 0x80000000) {
          uVar7 = uVar7 + 1;
        }
        lVar27 = (ulong)uVar7 * -0x58;
        lVar29 = *(long *)((long)pauVar22 + lVar27 + -0x48);
        local_1b8 = 1;
        local_1d8 = (undefined1 (**) [16])0x1;
        if (lVar29 != 0) {
          uVar2 = *(undefined8 *)((long)pauVar22 + lVar27 + -0x50);
          local_1d8 = (undefined1 (**) [16])(*(code *)PTR_malloc_00713ae0)(lVar29);
          if (local_1d8 == (undefined1 (**) [16])0x0) {
                    /* try { // try from 004f2e44 to 004f2e50 has its CatchHandler @ 004f2f49 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,lVar29);
          }
          (*(code *)PTR_memcpy_00713ae8)(local_1d8,uVar2,lVar29);
        }
        lVar27 = lVar27 + (long)pauVar22;
        lVar31 = *(long *)(lVar27 + -0x30);
        if (lVar31 != 0) {
          uVar2 = *(undefined8 *)(lVar27 + -0x38);
          local_1b8 = (*(code *)PTR_malloc_00713ae0)(lVar31);
          if (local_1b8 == 0) {
                    /* try { // try from 004f2e35 to 004f2e41 has its CatchHandler @ 004f2f4e */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,lVar31);
          }
          (*(code *)PTR_memcpy_00713ae8)(local_1b8,uVar2,lVar31);
        }
        lVar3 = *(long *)(lVar27 + -0x18);
        if (lVar3 == 0) {
          lVar17 = 1;
        }
        else {
          local_90 = *(undefined1 (**) [16])(lVar27 + -0x20);
          lVar17 = (*(code *)PTR_malloc_00713ae0)(lVar3);
          if (lVar17 == 0) {
                    /* try { // try from 004f2e53 to 004f2e5f has its CatchHandler @ 004f2f31 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,lVar3);
          }
          (*(code *)PTR_memcpy_00713ae8)(lVar17,local_90,lVar3);
        }
        uVar25 = uVar25 - 1 & uVar25;
        pauVar16 = (undefined1 (*) [16])(pauVar16[-1] + 0xf);
        lVar20 = ((long)local_88 - lVar27 >> 3) * -8;
        auVar32 = *(undefined1 (*) [16])(lVar27 + -0x10);
        *(long *)((long)local_100 + lVar20 + -0x58) = lVar29;
        *(undefined1 (***) [16])((long)local_100 + lVar20 + -0x50) = local_1d8;
        *(long *)((long)local_100 + lVar20 + -0x48) = lVar29;
        *(long *)((long)local_100 + lVar20 + -0x40) = lVar31;
        *(long *)((long)local_100 + lVar20 + -0x38) = local_1b8;
        *(long *)((long)local_100 + lVar20 + -0x30) = lVar31;
        *(long *)((long)local_100 + lVar20 + -0x28) = lVar3;
        *(long *)((long)local_100 + lVar20 + -0x20) = lVar17;
        *(long *)((long)local_100 + lVar20 + -0x18) = lVar3;
        *(undefined1 (*) [16])((long)local_100 + lVar20 + -0x10) = auVar32;
        lVar29 = local_190;
      } while (pauVar16 != (undefined1 (*) [16])0x0);
    }
    local_178 = *(undefined8 *)(lVar29 + 0x58);
    local_188 = local_f8;
    ppauStack_180 = ppauStack_f0;
    pauStack_170 = local_78;
  }
  local_b8 = local_178;
  local_b0 = pauStack_170;
  local_c8 = local_188;
  ppauStack_c0 = ppauStack_180;
  local_98 = 2;
  local_f8 = local_148;
  ppauStack_f0 = ppauStack_140;
  local_e8 = (undefined1 (**) [16])local_138;
  pauStack_e0 = pauStack_130;
  local_d8 = (undefined4)local_128;
  uStack_d4 = local_128._4_4_;
  uStack_d0 = (undefined4)uStack_120;
  uStack_cc = uStack_120._4_4_;
  local_a8 = local_48;
  uStack_a0 = uStack_40;
  pcVar4 = *(char **)(lVar29 + 8);
  ppauVar1 = *(undefined1 (***) [16])(lVar29 + 0x10);
  if (ppauVar1 == (undefined1 (**) [16])0x0) {
    local_10e = false;
  }
  else {
    local_10e = *pcVar4 == '/';
  }
  local_138 = CONCAT71(local_138._1_7_,0xff);
  local_110 = 0x201;
                    /* try { // try from 004f2132 to 004f218b has its CatchHandler @ 004f2f2a */
  local_148 = (undefined1 (*) [16])pcVar4;
  ppauStack_140 = ppauVar1;
  FUN_0069c450((undefined1 (*) [16])&local_188,&local_148);
  if ((byte)((char)local_188 - 7U) < 0xf8) {
    auVar32 = FUN_0069c8c0(&local_148);
    if ((auVar32._0_8_ != 0) && (auVar32._8_8_ != 0)) {
      local_148 = (undefined1 (*) [16])CONCAT35(local_148._5_3_,0x1000001ff);
      pauVar16 = (undefined1 (*) [16])FUN_006c2660(&local_148,auVar32._0_8_);
      if (pauVar16 != (undefined1 (*) [16])0x0) goto LAB_004f2a16;
    }
  }
  ppauVar18 = (undefined1 (**) [16])(*(code *)PTR_malloc_00713ae0)(0x80);
  if (ppauVar18 == (undefined1 (**) [16])0x0) {
                    /* try { // try from 004f2e62 to 004f2e70 has its CatchHandler @ 004f2f2a */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x80);
  }
  local_188 = (undefined1 (*) [16])&DAT_00000080;
  *(undefined1 *)ppauVar18 = 0x7b;
  local_178 = 1;
  local_1a8 = (undefined1 (*) [16])CONCAT62(local_1a8._2_6_,0x100);
  pauStack_1a0 = (undefined1 (*) [16])&local_68;
                    /* try { // try from 004f21ec to 004f2297 has its CatchHandler @ 004f2f28 */
  ppauStack_180 = ppauVar18;
  local_68 = (undefined1 (*) [16])&local_188;
  ppauVar18 = (undefined1 (**) [16])FUN_00324f20(&local_1a8,"version",7,2);
  pauVar24 = pauStack_e0;
  pauVar16 = local_f8;
  local_1d8 = (undefined1 (**) [16])pauStack_1a0;
  if (ppauVar18 == (undefined1 (**) [16])0x0) {
    if ((char)local_1a8 != '\0') {
      local_148 = (undefined1 (*) [16])&DAT_0000000a;
      ppauVar18 = (undefined1 (**) [16])FUN_00683a90(&local_148,0,0);
      goto LAB_004f29ce;
    }
    local_1c8 = pauStack_e0;
    pauVar22 = *(undefined1 (**) [16])pauStack_1a0;
    if (local_1a8._1_1_ != '\x01') {
      pauVar23 = *(undefined1 (**) [16])pauVar22[1];
      if (*(undefined1 (**) [16])*pauVar22 == pauVar23) {
        FUN_002ca600(pauVar22,pauVar23,1,1,1);
        pauVar23 = *(undefined1 (**) [16])pauVar22[1];
      }
      *(undefined1 *)((long)*pauVar23 + (long)**(undefined1 (**) [16])((long)*pauVar22 + 8)) = 0x2c;
      *(undefined1 **)pauVar22[1] = (undefined1 *)((long)*pauVar23 + 1);
      pauVar22 = *local_1d8;
    }
    local_1a8._0_2_ = CONCAT11(2,(char)local_1a8);
    FUN_00628a80(pauVar22,"conversations",0xd);
    pauVar22 = *local_1d8;
    pauVar23 = *(undefined1 (**) [16])pauVar22[1];
    if (*(undefined1 (**) [16])*pauVar22 == pauVar23) {
                    /* try { // try from 004f2ceb to 004f2e0d has its CatchHandler @ 004f2f28 */
      FUN_002ca600(pauVar22,pauVar23,1,1,1);
      pauVar23 = *(undefined1 (**) [16])pauVar22[1];
    }
    *(undefined1 *)((long)*pauVar23 + (long)**(undefined1 (**) [16])((long)*pauVar22 + 8)) = 0x3a;
    *(undefined1 **)pauVar22[1] = (undefined1 *)((long)*pauVar23 + 1);
    uVar15 = *(ulong *)(*pauVar16 + 8);
    auVar32 = *pauVar16;
    pauVar23 = *local_1d8;
    pauVar22 = *(undefined1 (**) [16])pauVar23[1];
    if (*(undefined1 (**) [16])*pauVar23 == pauVar22) {
      FUN_002ca600(pauVar23,pauVar22,1,1,1);
      pauVar22 = *(undefined1 (**) [16])pauVar23[1];
    }
    *(undefined1 *)((long)*pauVar22 + (long)**(undefined1 (**) [16])((long)*pauVar23 + 8)) = 0x7b;
    pauVar22 = (undefined1 (*) [16])((long)*pauVar22 + 1);
    *(undefined1 (**) [16])pauVar23[1] = pauVar22;
    if (pauVar24 == (undefined1 (*) [16])0x0) {
      if (*(undefined1 (**) [16])*pauVar23 == pauVar22) {
                    /* try { // try from 004f2577 to 004f25fd has its CatchHandler @ 004f2f28 */
        FUN_002ca600(pauVar23,pauVar22,1,1,1);
        goto LAB_004f2ded;
      }
    }
    else {
      pauVar24 = pauVar16 + 1;
      uVar25 = ~(uint)(ushort)((ushort)(SUB161(auVar32 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar32 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar32 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar32 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar32 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar32 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar32 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar32 >> 0x3f,0) & 1) << 7 |
                               (ushort)((byte)(uVar15 >> 7) & 1) << 8 |
                               (ushort)((byte)(uVar15 >> 0xf) & 1) << 9 |
                               (ushort)((byte)(uVar15 >> 0x17) & 1) << 10 |
                               (ushort)((byte)(uVar15 >> 0x1f) & 1) << 0xb |
                               (ushort)((byte)(uVar15 >> 0x27) & 1) << 0xc |
                               (ushort)((byte)(uVar15 >> 0x2f) & 1) << 0xd |
                               (ushort)((byte)(uVar15 >> 0x37) & 1) << 0xe |
                              (ushort)(byte)(uVar15 >> 0x3f) << 0xf);
      bVar13 = true;
      do {
        if ((short)uVar25 == 0) {
          do {
            auVar32 = *pauVar24;
            pauVar16 = pauVar16 + -0x38;
            pauVar24 = pauVar24 + 1;
            uVar25 = (ushort)((ushort)(SUB161(auVar32 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar32 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar32 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar32 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar32 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar32 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar32 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar32 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar32 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar32 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar32 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar32 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar32 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar32 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar32 >> 0x77,0) & 1) << 0xe |
                             (ushort)(byte)(auVar32[0xf] >> 7) << 0xf) ^ 0xffff;
          } while (uVar25 == 0);
        }
        uVar7 = 0;
        for (uVar8 = uVar25; (uVar8 & 1) == 0; uVar8 = uVar8 >> 1 | 0x80000000) {
          uVar7 = uVar7 + 1;
        }
        lVar29 = (ulong)uVar7 * -0x38;
        uVar2 = *(undefined8 *)((long)pauVar16 + lVar29 + -0x30);
        uVar5 = *(undefined8 *)((long)pauVar16 + lVar29 + -0x28);
        pauVar22 = *local_1d8;
        if (!bVar13) {
          pauVar23 = *(undefined1 (**) [16])pauVar22[1];
          if (*(undefined1 (**) [16])*pauVar22 == pauVar23) {
            FUN_002ca600(pauVar22,pauVar23,1,1,1);
            pauVar23 = *(undefined1 (**) [16])pauVar22[1];
          }
          *(undefined1 *)((long)*pauVar23 + (long)**(undefined1 (**) [16])((long)*pauVar22 + 8)) =
               0x2c;
          *(undefined1 **)pauVar22[1] = (undefined1 *)((long)*pauVar23 + 1);
          pauVar22 = *local_1d8;
        }
                    /* try { // try from 004f23a4 to 004f2565 has its CatchHandler @ 004f2f95 */
        FUN_00628a80(pauVar22,uVar2,uVar5);
        pauVar22 = *local_1d8;
        pauVar23 = *(undefined1 (**) [16])pauVar22[1];
        if (*(undefined1 (**) [16])*pauVar22 == pauVar23) {
          FUN_002ca600(pauVar22,pauVar23,1,1,1);
          pauVar23 = *(undefined1 (**) [16])pauVar22[1];
        }
        *(undefined1 *)((long)*pauVar23 + (long)**(undefined1 (**) [16])((long)*pauVar22 + 8)) =
             0x3a;
        *(undefined1 **)pauVar22[1] = (undefined1 *)((long)*pauVar23 + 1);
        pauVar22 = *local_1d8;
        pauVar23 = *(undefined1 (**) [16])pauVar22[1];
        if (*(undefined1 (**) [16])*pauVar22 == pauVar23) {
          FUN_002ca600(pauVar22,pauVar23,1,1,1);
          pauVar23 = *(undefined1 (**) [16])pauVar22[1];
        }
        *(undefined1 *)((long)*pauVar23 + (long)**(undefined1 (**) [16])((long)*pauVar22 + 8)) =
             0x7b;
        *(undefined1 **)pauVar22[1] = (undefined1 *)((long)*pauVar23 + 1);
        uVar2 = *(undefined8 *)((long)pauVar16 + lVar29 + -0x18);
        uVar5 = *(undefined8 *)((long)pauVar16 + lVar29 + -0x10);
        local_148 = (undefined1 (*) [16])CONCAT62((int6)((ulong)local_148 >> 0x10),0x200);
        ppauStack_140 = local_1d8;
        FUN_00628a80(pauVar22,"account_id",10);
        pauVar22 = *local_1d8;
        pauVar23 = *(undefined1 (**) [16])pauVar22[1];
        if (*(undefined1 (**) [16])*pauVar22 == pauVar23) {
          FUN_002ca600(pauVar22,pauVar23,1,1,1);
          pauVar23 = *(undefined1 (**) [16])pauVar22[1];
        }
        *(undefined1 *)((long)*pauVar23 + (long)**(undefined1 (**) [16])((long)*pauVar22 + 8)) =
             0x3a;
        *(undefined1 **)pauVar22[1] = (undefined1 *)((long)*pauVar23 + 1);
        FUN_00628a80(*local_1d8,uVar2,uVar5);
        ppauVar18 = (undefined1 (**) [16])
                    FUN_00325080(&local_148,"last_used_ms",0xc,
                                 *(undefined8 *)((long)pauVar16 + lVar29 + -8));
        if (ppauVar18 != (undefined1 (**) [16])0x0) goto LAB_004f29ce;
        if ((((ulong)local_148 & 1) == 0) && (local_148._1_1_ != '\0')) {
          pauVar22 = *ppauStack_140;
          pauVar23 = *(undefined1 (**) [16])pauVar22[1];
          if (*(undefined1 (**) [16])*pauVar22 == pauVar23) {
            FUN_002ca600(pauVar22,pauVar23,1,1,1);
            pauVar23 = *(undefined1 (**) [16])pauVar22[1];
          }
          *(undefined1 *)((long)*pauVar23 + (long)**(undefined1 (**) [16])((long)*pauVar22 + 8)) =
               0x7d;
          *(undefined1 **)pauVar22[1] = (undefined1 *)((long)*pauVar23 + 1);
        }
        uVar25 = uVar25 - 1 & uVar25;
        bVar13 = false;
        local_1c8 = (undefined1 (*) [16])(local_1c8[-1] + 0xf);
      } while (local_1c8 != (undefined1 (*) [16])0x0);
      pauVar23 = *local_1d8;
      pauVar22 = *(undefined1 (**) [16])pauVar23[1];
      if (*(undefined1 (**) [16])*pauVar23 == pauVar22) {
        FUN_002ca600(pauVar23,pauVar22,1,1,1);
LAB_004f2ded:
        pauVar22 = *(undefined1 (**) [16])pauVar23[1];
      }
    }
    local_1c8 = local_b0;
    pauVar30 = local_c8;
    *(undefined1 *)((long)*pauVar22 + (long)**(undefined1 (**) [16])((long)*pauVar23 + 8)) = 0x7d;
    *(undefined1 **)pauVar23[1] = (undefined1 *)((long)*pauVar22 + 1);
    pauVar16 = *local_1d8;
    pauVar24 = *(undefined1 (**) [16])pauVar16[1];
    if (*(undefined1 (**) [16])*pauVar16 == pauVar24) {
      FUN_002ca600(pauVar16,pauVar24,1,1,1);
      pauVar24 = *(undefined1 (**) [16])pauVar16[1];
    }
    *(undefined1 *)((long)*pauVar24 + (long)**(undefined1 (**) [16])((long)*pauVar16 + 8)) = 0x2c;
    *(undefined1 **)pauVar16[1] = (undefined1 *)((long)*pauVar24 + 1);
    FUN_00628a80(*local_1d8,"responses",9);
    pauVar16 = *local_1d8;
    pauVar24 = *(undefined1 (**) [16])pauVar16[1];
    if (*(undefined1 (**) [16])*pauVar16 == pauVar24) {
      FUN_002ca600(pauVar16,pauVar24,1,1,1);
      pauVar24 = *(undefined1 (**) [16])pauVar16[1];
    }
    *(undefined1 *)((long)*pauVar24 + (long)**(undefined1 (**) [16])((long)*pauVar16 + 8)) = 0x3a;
    *(undefined1 **)pauVar16[1] = (undefined1 *)((long)*pauVar24 + 1);
    uVar15 = *(ulong *)(*pauVar30 + 8);
    auVar32 = *pauVar30;
    pauVar24 = *local_1d8;
    pauVar16 = *(undefined1 (**) [16])pauVar24[1];
    if (*(undefined1 (**) [16])*pauVar24 == pauVar16) {
      FUN_002ca600(pauVar24,pauVar16,1,1,1);
      pauVar16 = *(undefined1 (**) [16])pauVar24[1];
    }
    *(undefined1 *)((long)*pauVar16 + (long)**(undefined1 (**) [16])((long)*pauVar24 + 8)) = 0x7b;
    pauVar16 = (undefined1 (*) [16])((long)*pauVar16 + 1);
    *(undefined1 (**) [16])pauVar24[1] = pauVar16;
    if (local_1c8 == (undefined1 (*) [16])0x0) {
      if (*(undefined1 (**) [16])*pauVar24 == pauVar16) {
                    /* try { // try from 004f2a45 to 004f2a5c has its CatchHandler @ 004f2f28 */
        FUN_002ca600(pauVar24,pauVar16,1,1,1);
        goto LAB_004f2e0e;
      }
    }
    else {
      pauVar16 = pauVar30 + 1;
      uVar25 = ~(uint)(ushort)((ushort)(SUB161(auVar32 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar32 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar32 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar32 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar32 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar32 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar32 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar32 >> 0x3f,0) & 1) << 7 |
                               (ushort)((byte)(uVar15 >> 7) & 1) << 8 |
                               (ushort)((byte)(uVar15 >> 0xf) & 1) << 9 |
                               (ushort)((byte)(uVar15 >> 0x17) & 1) << 10 |
                               (ushort)((byte)(uVar15 >> 0x1f) & 1) << 0xb |
                               (ushort)((byte)(uVar15 >> 0x27) & 1) << 0xc |
                               (ushort)((byte)(uVar15 >> 0x2f) & 1) << 0xd |
                               (ushort)((byte)(uVar15 >> 0x37) & 1) << 0xe |
                              (ushort)(byte)(uVar15 >> 0x3f) << 0xf);
      bVar13 = true;
      do {
        if ((short)uVar25 == 0) {
          do {
            auVar32 = *pauVar16;
            pauVar30 = pauVar30 + -0x58;
            pauVar16 = pauVar16 + 1;
            uVar25 = (ushort)((ushort)(SUB161(auVar32 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar32 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar32 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar32 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar32 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar32 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar32 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar32 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar32 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar32 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar32 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar32 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar32 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar32 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar32 >> 0x77,0) & 1) << 0xe |
                             (ushort)(byte)(auVar32[0xf] >> 7) << 0xf) ^ 0xffff;
          } while (uVar25 == 0);
        }
        uVar7 = 0;
        for (uVar8 = uVar25; (uVar8 & 1) == 0; uVar8 = uVar8 >> 1 | 0x80000000) {
          uVar7 = uVar7 + 1;
        }
        lVar29 = (ulong)uVar7 * -0x58;
        uVar2 = *(undefined8 *)((long)pauVar30 + lVar29 + -0x50);
        uVar5 = *(undefined8 *)((long)pauVar30 + lVar29 + -0x48);
        pauVar24 = *local_1d8;
        if (!bVar13) {
          pauVar22 = *(undefined1 (**) [16])pauVar24[1];
          if (*(undefined1 (**) [16])*pauVar24 == pauVar22) {
            FUN_002ca600(pauVar24,pauVar22,1,1,1);
            pauVar22 = *(undefined1 (**) [16])pauVar24[1];
          }
          *(undefined1 *)((long)*pauVar22 + (long)**(undefined1 (**) [16])((long)*pauVar24 + 8)) =
               0x2c;
          *(undefined1 **)pauVar24[1] = (undefined1 *)((long)*pauVar22 + 1);
          pauVar24 = *local_1d8;
        }
                    /* try { // try from 004f2705 to 004f29b9 has its CatchHandler @ 004f2f2f */
        FUN_00628a80(pauVar24,uVar2,uVar5);
        pauVar24 = *local_1d8;
        pauVar22 = *(undefined1 (**) [16])pauVar24[1];
        if (*(undefined1 (**) [16])*pauVar24 == pauVar22) {
          FUN_002ca600(pauVar24,pauVar22,1,1,1);
          pauVar22 = *(undefined1 (**) [16])pauVar24[1];
        }
        *(undefined1 *)((long)*pauVar22 + (long)**(undefined1 (**) [16])((long)*pauVar24 + 8)) =
             0x3a;
        *(undefined1 **)pauVar24[1] = (undefined1 *)((long)*pauVar22 + 1);
        pauVar24 = *local_1d8;
        pauVar22 = *(undefined1 (**) [16])pauVar24[1];
        if (*(undefined1 (**) [16])*pauVar24 == pauVar22) {
          FUN_002ca600(pauVar24,pauVar22,1,1,1);
          pauVar22 = *(undefined1 (**) [16])pauVar24[1];
        }
        *(undefined1 *)((long)*pauVar22 + (long)**(undefined1 (**) [16])((long)*pauVar24 + 8)) =
             0x7b;
        *(undefined1 **)pauVar24[1] = (undefined1 *)((long)*pauVar22 + 1);
        local_148 = (undefined1 (*) [16])((ulong)local_148 & 0xffffffffffffff00);
        uVar2 = *(undefined8 *)((long)pauVar30 + lVar29 + -0x38);
        uVar5 = *(undefined8 *)((long)pauVar30 + lVar29 + -0x30);
        ppauStack_140 = local_1d8;
        FUN_00628a80(pauVar24,"account_id",10);
        pauVar24 = *local_1d8;
        pauVar22 = *(undefined1 (**) [16])pauVar24[1];
        if (*(undefined1 (**) [16])*pauVar24 == pauVar22) {
          FUN_002ca600(pauVar24,pauVar22,1,1,1);
          pauVar22 = *(undefined1 (**) [16])pauVar24[1];
        }
        *(undefined1 *)((long)*pauVar22 + (long)**(undefined1 (**) [16])((long)*pauVar24 + 8)) =
             0x3a;
        *(undefined1 **)pauVar24[1] = (undefined1 *)((long)*pauVar22 + 1);
        FUN_00628a80(*local_1d8,uVar2,uVar5);
        uVar2 = *(undefined8 *)((long)pauVar30 + lVar29 + -0x20);
        uVar5 = *(undefined8 *)((long)pauVar30 + lVar29 + -0x18);
        pauVar24 = *local_1d8;
        pauVar22 = *(undefined1 (**) [16])pauVar24[1];
        if (*(undefined1 (**) [16])*pauVar24 == pauVar22) {
          FUN_002ca600(pauVar24,pauVar22,1,1,1);
          pauVar22 = *(undefined1 (**) [16])pauVar24[1];
        }
        *(undefined1 *)((long)*pauVar22 + (long)**(undefined1 (**) [16])((long)*pauVar24 + 8)) =
             0x2c;
        *(undefined1 **)pauVar24[1] = (undefined1 *)((long)*pauVar22 + 1);
        local_148._0_2_ = CONCAT11(2,(char)local_148);
        FUN_00628a80(*local_1d8,"conversation_id",0xf);
        pauVar24 = *local_1d8;
        pauVar22 = *(undefined1 (**) [16])pauVar24[1];
        if (*(undefined1 (**) [16])*pauVar24 == pauVar22) {
          FUN_002ca600(pauVar24,pauVar22,1,1,1);
          pauVar22 = *(undefined1 (**) [16])pauVar24[1];
        }
        *(undefined1 *)((long)*pauVar22 + (long)**(undefined1 (**) [16])((long)*pauVar24 + 8)) =
             0x3a;
        *(undefined1 **)pauVar24[1] = (undefined1 *)((long)*pauVar22 + 1);
        FUN_00628a80(*local_1d8,uVar2,uVar5);
        ppauVar18 = (undefined1 (**) [16])
                    FUN_00325080(&local_148,&DAT_001595b0,8,
                                 *(undefined8 *)((long)pauVar30 + lVar29 + -0x10));
        if ((ppauVar18 != (undefined1 (**) [16])0x0) ||
           (ppauVar18 = (undefined1 (**) [16])
                        FUN_00325080(&local_148,"last_used_ms",0xc,
                                     *(undefined8 *)((long)pauVar30 + lVar29 + -8)),
           ppauVar18 != (undefined1 (**) [16])0x0)) goto LAB_004f29ce;
        if (((char)local_148 == '\0') && (local_148._1_1_ != '\0')) {
          pauVar24 = *ppauStack_140;
          pauVar22 = *(undefined1 (**) [16])pauVar24[1];
          if (*(undefined1 (**) [16])*pauVar24 == pauVar22) {
            FUN_002ca600(pauVar24,pauVar22,1,1,1);
            pauVar22 = *(undefined1 (**) [16])pauVar24[1];
          }
          *(undefined1 *)((long)*pauVar22 + (long)**(undefined1 (**) [16])((long)*pauVar24 + 8)) =
               0x7d;
          *(undefined1 **)pauVar24[1] = (undefined1 *)((long)*pauVar22 + 1);
        }
        uVar25 = uVar25 - 1 & uVar25;
        bVar13 = false;
        local_1c8 = (undefined1 (*) [16])(local_1c8[-1] + 0xf);
      } while (local_1c8 != (undefined1 (*) [16])0x0);
      pauVar24 = *local_1d8;
      pauVar16 = *(undefined1 (**) [16])pauVar24[1];
      if (*(undefined1 (**) [16])*pauVar24 == pauVar16) {
        FUN_002ca600(pauVar24,pauVar16,1,1,1);
LAB_004f2e0e:
        pauVar16 = *(undefined1 (**) [16])pauVar24[1];
      }
    }
    *(undefined1 *)((long)*pauVar16 + (long)**(undefined1 (**) [16])((long)*pauVar24 + 8)) = 0x7d;
    *(undefined1 **)pauVar24[1] = (undefined1 *)((long)*pauVar16 + 1);
    local_1d8 = (undefined1 (**) [16])*local_1d8;
    pauVar16 = *(undefined1 (**) [16])*(undefined1 (*) [16])((long)local_1d8 + 0x10);
    if (*(undefined1 (**) [16])*(undefined1 (*) [16])local_1d8 == pauVar16) {
      FUN_002ca600(local_1d8,pauVar16,1,1,1);
      pauVar16 = *(undefined1 (**) [16])*(undefined1 (*) [16])((long)local_1d8 + 0x10);
    }
    uVar2 = local_178;
    ppauVar18 = ppauStack_180;
    pauVar24 = local_188;
    *(undefined1 *)
     ((long)*pauVar16 + (long)**(undefined1 (**) [16])((long)*(undefined1 (*) [16])local_1d8 + 8)) =
         0x7d;
    *(undefined1 **)*(undefined1 (*) [16])((long)local_1d8 + 0x10) =
         (undefined1 *)((long)*pauVar16 + 1);
    if (local_188 == (undefined1 (*) [16])0xffffffffffffffff) goto LAB_004f29e1;
                    /* try { // try from 004f2ab4 to 004f2b01 has its CatchHandler @ 004f2f15 */
    FUN_006fc4e0(&local_188);
    local_1a8 = local_188;
    pauStack_1a0 = (undefined1 (*) [16])ppauStack_180;
    local_188 = (undefined1 (*) [16])&local_1a8;
    ppauStack_180 = (undefined1 (**) [16])&LAB_00633110;
    FUN_00651c70(&local_60,&DAT_00162cae,&local_188);
                    /* try { // try from 004f2b12 to 004f2b2b has its CatchHandler @ 004f2ebe */
    FUN_006c1c20(&local_148,pcVar4,ppauVar1,local_58,local_50);
    if (local_60 != 0) {
      (*(code *)PTR_free_00713af8)(local_58);
    }
    uVar5 = local_138;
    ppauVar12 = ppauStack_140;
    ppauStack_180 =
         (undefined1 (**) [16])CONCAT26((short)((ulong)ppauStack_180 >> 0x30),0x10000000100);
    local_188 = (undefined1 (*) [16])0x180000a0000;
                    /* try { // try from 004f2b78 to 004f2b8c has its CatchHandler @ 004f2efc */
    FUN_006cd150(&local_1a8,&local_188,ppauStack_140,local_138);
    if ((int)local_1a8 == 1) {
      pauVar16 = pauStack_1a0;
LAB_004f2bd3:
                    /* try { // try from 004f2bd3 to 004f2bfd has its CatchHandler @ 004f2ed7 */
      uVar15 = FUN_006ce760(ppauVar12,uVar5);
      if (((uVar15 != 0) && (1 < ((uint)uVar15 & 3) - 2)) && ((uVar15 & 3) != 0)) {
        (**(code **)(uVar15 + 0x17))(uVar15 - 1);
      }
    }
    else {
      uVar11 = local_1a8._4_4_;
                    /* try { // try from 004f2b9f to 004f2bba has its CatchHandler @ 004f2eb1 */
      pauVar16 = (undefined1 (*) [16])FUN_0064ede0(local_1a8._4_4_,ppauVar18,uVar2);
      if ((pauVar16 != (undefined1 (*) [16])0x0) ||
         (pauVar16 = (undefined1 (*) [16])FUN_006c2480(uVar11), pauVar16 != (undefined1 (*) [16])0x0
         )) {
        (*(code *)PTR_close_00713b10)(uVar11);
        goto LAB_004f2bd3;
      }
      (*(code *)PTR_close_00713b10)(uVar11);
                    /* try { // try from 004f2c2a to 004f2c46 has its CatchHandler @ 004f2efc */
      pauVar16 = (undefined1 (*) [16])FUN_006cf5f0(ppauVar12,uVar5,pcVar4,ppauVar1);
      if (pauVar16 == (undefined1 (*) [16])0x0) {
                    /* try { // try from 004f2c7c to 004f2c8f has its CatchHandler @ 004f2efc */
        pauVar16 = (undefined1 (*) [16])FUN_006cf280(pcVar4,ppauVar1,0x180);
        if (pauVar16 == (undefined1 (*) [16])0x0) {
          if (local_148 != (undefined1 (*) [16])0x0) {
            (*(code *)PTR_free_00713af8)(ppauVar12);
          }
          if (pauVar24 != (undefined1 (*) [16])0x0) {
            (*(code *)PTR_free_00713af8)(ppauVar18);
          }
          *(undefined1 *)(local_190 + 0x90) = 0;
          *(long *)(local_190 + 0x88) = local_70;
          pauVar16 = (undefined1 (*) [16])0x0;
          goto LAB_004f2a16;
        }
      }
      else {
                    /* try { // try from 004f2c4f to 004f2c79 has its CatchHandler @ 004f2e8f */
        uVar15 = FUN_006ce760(ppauVar12,uVar5);
        if (((uVar15 != 0) && (1 < ((uint)uVar15 & 3) - 2)) && ((uVar15 & 3) != 0)) {
          (**(code **)(uVar15 + 0x17))(uVar15 - 1);
        }
      }
    }
    if (local_148 != (undefined1 (*) [16])0x0) {
      (*(code *)PTR_free_00713af8)(ppauVar12);
    }
    if (pauVar24 == (undefined1 (*) [16])0x0) goto LAB_004f2a16;
  }
  else {
LAB_004f29ce:
    if (local_188 != (undefined1 (*) [16])0x0) {
      (*(code *)PTR_free_00713af8)(ppauStack_180);
    }
LAB_004f29e1:
    uVar14 = 0x25;
    if (*ppauVar18 != (undefined1 (*) [16])0x1) {
      if ((0x1ffffc1UL >> ((ulong)*ppauVar18 & 0x3f) & 1) != 0) {
        uVar14 = 0x15;
      }
                    /* try { // try from 004f2a08 to 004f2a12 has its CatchHandler @ 004f2f2a */
      pauVar16 = (undefined1 (*) [16])FUN_00683060(uVar14,ppauVar18);
      goto LAB_004f2a16;
    }
    pauVar16 = ppauVar18[1];
  }
  (*(code *)PTR_free_00713af8)(ppauVar18);
LAB_004f2a16:
  FUN_0024ce90(&local_f8);
  FUN_0024cd70(&local_c8);
  return pauVar16;
}

