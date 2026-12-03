// FUN_00625ad0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00625ad0(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined1 auVar8 [16];
  uint uVar9;
  int iVar10;
  uint uVar11;
  ulong uVar12;
  undefined *puVar13;
  long lVar14;
  undefined1 (*pauVar15) [16];
  long lVar16;
  long in_R11;
  ulong uVar17;
  undefined1 (*pauVar18) [16];
  long lVar19;
  long lVar20;
  long local_d8;
  long local_c0;
  undefined *local_b8;
  ulong uStack_b0;
  ulong local_a8;
  undefined8 local_a0;
  long local_98;
  undefined1 (*local_90) [16];
  undefined *local_88;
  ulong uStack_80;
  undefined8 local_78;
  long lStack_70;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined *local_58;
  ulong local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  local_48 = param_2[4];
  uStack_40 = param_2[5];
  uVar4 = param_2[1];
  local_60 = param_1;
  if (uVar4 == 0) {
    local_78 = _DAT_00711c68;
    lStack_70 = DAT_00711c70;
    local_88 = PTR_DAT_00711c58;
    uStack_80 = _DAT_00711c60;
  }
  else {
    uVar1 = uVar4 + 1;
    auVar8._8_8_ = 0;
    auVar8._0_8_ = uVar1;
    if (SUB168(auVar8 * ZEXT816(0x58),8) != 0) {
LAB_00625b29:
                    /* WARNING: Subroutine does not return */
      FUN_00658950("Hash table capacity overflow",0x39,
                   &PTR_s__rust_deps_hashbrown_0_17_1_src__0070ed50);
    }
    uVar12 = SUB168(auVar8 * ZEXT816(0x58),0) + 0xfU & 0xfffffffffffffff0;
    uVar2 = uVar4 + 0x11;
    uVar17 = uVar12 + uVar2;
    if (0x7ffffffffffffff0 < uVar17 || CARRY8(uVar12,uVar2)) goto LAB_00625b29;
    if (uVar17 == 0) {
      puVar13 = (undefined *)0x10;
    }
    else {
      if (uVar17 < 0x10) {
        local_b8 = (undefined *)0x0;
        iVar10 = (*(code *)PTR_posix_memalign_00713b28)(&local_b8,0x10,uVar17);
        if (iVar10 != 0) goto LAB_00625f20;
        puVar13 = local_b8;
      }
      else {
        puVar13 = (undefined *)(*(code *)PTR_malloc_00713ae0)(uVar17);
      }
      if (puVar13 == (undefined *)0x0) {
LAB_00625f20:
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(0x10,uVar17);
      }
    }
    local_b8 = puVar13 + uVar12;
    local_a8 = (uVar1 & 0xfffffffffffffff8) - (uVar1 >> 3);
    if (uVar4 < 8) {
      local_a8 = uVar4;
    }
    local_a0 = 0;
    local_90 = (undefined1 (*) [16])*param_2;
    uStack_b0 = uVar4;
    local_58 = local_b8;
    (*(code *)PTR_memcpy_00713ae8)(local_b8,local_90,uVar2);
    lVar16 = param_2[3];
    local_98 = lVar16;
    local_68 = param_2;
    if (lVar16 != 0) {
      auVar8 = *local_90;
      uVar11 = ~(uint)(ushort)((ushort)(SUB161(auVar8 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar8 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar8 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar8 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar8 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar8 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar8 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar8 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar8 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar8 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar8 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar8 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar8 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar8 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar8 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar8[0xf] >> 7) << 0xf);
      pauVar18 = local_90 + 1;
      pauVar15 = local_90;
      do {
        if ((short)uVar11 == 0) {
          do {
            auVar8 = *pauVar18;
            pauVar15 = pauVar15 + -0x58;
            pauVar18 = pauVar18 + 1;
            uVar11 = (ushort)((ushort)(SUB161(auVar8 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar8 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar8 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar8 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar8 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar8 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar8 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar8 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar8 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar8 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar8 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar8 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar8 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar8 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar8 >> 0x77,0) & 1) << 0xe |
                             (ushort)(byte)(auVar8[0xf] >> 7) << 0xf) ^ 0xffff;
          } while (uVar11 == 0);
        }
        local_50 = (ulong)uVar11;
        uVar9 = 0;
        for (; (uVar11 & 1) == 0; uVar11 = uVar11 >> 1 | 0x80000000) {
          uVar9 = uVar9 + 1;
        }
        lVar20 = (ulong)uVar9 * -0x58;
        lVar5 = *(long *)((long)pauVar15 + lVar20 + -0x48);
        local_c0 = 1;
        lVar19 = 1;
        if (lVar5 != 0) {
          uVar6 = *(undefined8 *)((long)pauVar15 + lVar20 + -0x50);
          lVar19 = (*(code *)PTR_malloc_00713ae0)();
          if (lVar19 == 0) {
                    /* try { // try from 00625f02 to 00625f0e has its CatchHandler @ 00625f45 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,lVar5);
          }
          (*(code *)PTR_memcpy_00713ae8)(lVar19,uVar6,lVar5);
        }
        lVar20 = lVar20 + (long)pauVar15;
        lVar7 = *(long *)(lVar20 + -0x30);
        if (lVar7 != 0) {
          uVar6 = *(undefined8 *)(lVar20 + -0x38);
          local_c0 = (*(code *)PTR_malloc_00713ae0)(lVar7);
          if (local_c0 == 0) {
                    /* try { // try from 00625ef3 to 00625eff has its CatchHandler @ 00625f4a */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,lVar7);
          }
          (*(code *)PTR_memcpy_00713ae8)(local_c0,uVar6,lVar7);
        }
        uVar3 = *(undefined1 *)(lVar20 + -8);
        if (*(long *)(lVar20 + -0x28) == -1) {
          lVar14 = -1;
        }
        else {
          lVar14 = *(long *)(lVar20 + -0x18);
          if (lVar14 == 0) {
            local_d8 = 1;
            lVar14 = 0;
          }
          else {
            uVar6 = *(undefined8 *)(lVar20 + -0x20);
            local_d8 = (*(code *)PTR_malloc_00713ae0)(lVar14);
            if (local_d8 == 0) {
                    /* try { // try from 00625f11 to 00625f1d has its CatchHandler @ 00625f2d */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,lVar14);
            }
            (*(code *)PTR_memcpy_00713ae8)(local_d8,uVar6,lVar14);
          }
          in_R11 = lVar14;
        }
        uVar6 = *(undefined8 *)(lVar20 + -0x10);
        lVar20 = ((long)local_90 - lVar20 >> 3) * -8;
        *(long *)(local_58 + lVar20 + -0x58) = lVar5;
        *(long *)(local_58 + lVar20 + -0x50) = lVar19;
        *(long *)(local_58 + lVar20 + -0x48) = lVar5;
        *(long *)(local_58 + lVar20 + -0x40) = lVar7;
        *(long *)(local_58 + lVar20 + -0x38) = local_c0;
        *(long *)(local_58 + lVar20 + -0x30) = lVar7;
        *(long *)(local_58 + lVar20 + -0x28) = lVar14;
        *(long *)(local_58 + lVar20 + -0x20) = local_d8;
        *(long *)(local_58 + lVar20 + -0x18) = in_R11;
        *(undefined8 *)(local_58 + lVar20 + -0x10) = uVar6;
        local_58[lVar20 + -8] = uVar3;
        uVar11 = (uint)local_50 - 1 & (uint)local_50;
        lVar16 = lVar16 + -1;
      } while (lVar16 != 0);
    }
    local_78 = local_68[2];
    local_88 = local_b8;
    uStack_80 = uStack_b0;
    lStack_70 = local_98;
  }
  local_60[4] = local_48;
  local_60[5] = uStack_40;
  *local_60 = local_88;
  local_60[1] = uStack_80;
  local_60[2] = local_78;
  local_60[3] = lStack_70;
  return;
}

