// FUN_00625610

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00625610(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  uint uVar8;
  int iVar9;
  uint uVar10;
  ulong uVar11;
  undefined *puVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  undefined1 (*pauVar16) [16];
  long lVar17;
  long in_R11;
  ulong uVar18;
  undefined1 (*pauVar19) [16];
  long lVar20;
  undefined1 (*pauVar21) [16];
  long local_d0;
  undefined *local_c8;
  ulong uStack_c0;
  ulong local_b8;
  undefined8 local_b0;
  long local_a8;
  undefined1 (*local_a0) [16];
  undefined *local_98;
  ulong uStack_90;
  undefined8 local_88;
  long lStack_80;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined *local_60;
  long local_58;
  ulong local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  local_48 = param_2[4];
  uStack_40 = param_2[5];
  uVar13 = param_2[1];
  local_68 = param_1;
  if (uVar13 == 0) {
    local_88 = _DAT_00711c68;
    lStack_80 = DAT_00711c70;
    local_98 = PTR_DAT_00711c58;
    uStack_90 = _DAT_00711c60;
  }
  else {
    uVar1 = uVar13 + 1;
    auVar7._8_8_ = 0;
    auVar7._0_8_ = uVar1;
    uVar11 = SUB168(auVar7 * ZEXT816(0x50),0);
    if (SUB168(auVar7 * ZEXT816(0x50),8) != 0) {
LAB_00625664:
                    /* WARNING: Subroutine does not return */
      FUN_00658950("Hash table capacity overflow",0x39,
                   &PTR_s__rust_deps_hashbrown_0_17_1_src__0070ed50);
    }
    uVar2 = uVar13 + 0x11;
    uVar18 = uVar11 + uVar2;
    if (0x7ffffffffffffff0 < uVar18 || CARRY8(uVar11,uVar2)) goto LAB_00625664;
    if (uVar18 == 0) {
      puVar12 = (undefined *)0x10;
    }
    else {
      if (uVar18 < 0x10) {
        local_c8 = (undefined *)0x0;
        iVar9 = (*(code *)PTR_posix_memalign_00713b28)(&local_c8,0x10,uVar18);
        if (iVar9 != 0) goto LAB_00625a6b;
        puVar12 = local_c8;
      }
      else {
        puVar12 = (undefined *)(*(code *)PTR_malloc_00713ae0)(uVar18);
      }
      if (puVar12 == (undefined *)0x0) {
LAB_00625a6b:
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(0x10,uVar18);
      }
    }
    local_c8 = puVar12 + uVar11;
    local_b8 = (uVar1 & 0xfffffffffffffff8) - (uVar1 >> 3);
    if (uVar13 < 8) {
      local_b8 = uVar13;
    }
    local_b0 = 0;
    local_a0 = (undefined1 (*) [16])*param_2;
    uStack_c0 = uVar13;
    local_60 = local_c8;
    (*(code *)PTR_memcpy_00713ae8)(local_c8,local_a0,uVar2);
    lVar17 = param_2[3];
    local_a8 = lVar17;
    local_70 = param_2;
    if (lVar17 != 0) {
      auVar7 = *local_a0;
      uVar10 = ~(uint)(ushort)((ushort)(SUB161(auVar7 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar7 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar7 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar7 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar7 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar7 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar7 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar7 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar7 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar7 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar7 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar7 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar7 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar7 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar7 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar7[0xf] >> 7) << 0xf);
      pauVar19 = local_a0 + 1;
      pauVar16 = local_a0;
      do {
        if ((short)uVar10 == 0) {
          do {
            auVar7 = *pauVar19;
            pauVar16 = pauVar16 + -0x50;
            pauVar19 = pauVar19 + 1;
            uVar10 = (ushort)((ushort)(SUB161(auVar7 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar7 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar7 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar7 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar7 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar7 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar7 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar7 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar7 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar7 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar7 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar7 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar7 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar7 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar7 >> 0x77,0) & 1) << 0xe |
                             (ushort)(byte)(auVar7[0xf] >> 7) << 0xf) ^ 0xffff;
          } while (uVar10 == 0);
        }
        local_50 = (ulong)uVar10;
        uVar8 = 0;
        for (; (uVar10 & 1) == 0; uVar10 = uVar10 >> 1 | 0x80000000) {
          uVar8 = uVar8 + 1;
        }
        uVar13 = (ulong)uVar8;
        lVar4 = *(long *)pauVar16[uVar13 * -5 + -4];
        local_d0 = 1;
        lVar20 = 1;
        if (lVar4 != 0) {
          uVar5 = *(undefined8 *)(pauVar16[uVar13 * -5 + -5] + 8);
          lVar20 = (*(code *)PTR_malloc_00713ae0)();
          if (lVar20 == 0) {
                    /* try { // try from 00625a4d to 00625a59 has its CatchHandler @ 00625a90 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,lVar4);
          }
          (*(code *)PTR_memcpy_00713ae8)(lVar20,uVar5,lVar4);
        }
        pauVar21 = pauVar16 + uVar13 * -5;
        uVar3 = pauVar21[-1][8];
        lVar6 = *(long *)(pauVar21[-3] + 8);
        if (lVar6 != 0) {
          uVar5 = *(undefined8 *)pauVar21[-3];
          local_d0 = (*(code *)PTR_malloc_00713ae0)(lVar6);
          if (local_d0 == 0) {
                    /* try { // try from 00625a3e to 00625a4a has its CatchHandler @ 00625a95 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,lVar6);
          }
          (*(code *)PTR_memcpy_00713ae8)(local_d0,uVar5,lVar6);
        }
        if (*(long *)pauVar21[-2] == -1) {
          lVar15 = -1;
        }
        else {
          lVar15 = *(long *)pauVar21[-1];
          if (lVar15 == 0) {
            local_58 = 1;
            in_R11 = 0;
            lVar15 = 0;
          }
          else {
            uVar5 = *(undefined8 *)(pauVar21[-2] + 8);
            lVar14 = (*(code *)PTR_malloc_00713ae0)(lVar15);
            if (lVar14 == 0) {
                    /* try { // try from 00625a5c to 00625a68 has its CatchHandler @ 00625a78 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,lVar15);
            }
            (*(code *)PTR_memcpy_00713ae8)(lVar14,uVar5,lVar15);
            in_R11 = lVar15;
            local_58 = lVar14;
          }
        }
        uVar10 = (uint)local_50 - 1 & (uint)local_50;
        lVar17 = lVar17 + -1;
        lVar14 = ((long)local_a0 - (long)pauVar21 >> 4) * -0x10;
        *(long *)(local_60 + lVar14 + -0x50) = lVar4;
        *(long *)(local_60 + lVar14 + -0x48) = lVar20;
        *(long *)(local_60 + lVar14 + -0x40) = lVar4;
        *(long *)(local_60 + lVar14 + -0x38) = lVar6;
        *(long *)(local_60 + lVar14 + -0x30) = local_d0;
        *(long *)(local_60 + lVar14 + -0x28) = lVar6;
        *(long *)(local_60 + lVar14 + -0x20) = lVar15;
        *(long *)(local_60 + lVar14 + -0x18) = local_58;
        *(long *)(local_60 + lVar14 + -0x10) = in_R11;
        local_60[lVar14 + -8] = uVar3;
      } while (lVar17 != 0);
    }
    local_88 = local_70[2];
    local_98 = local_c8;
    uStack_90 = uStack_c0;
    lStack_80 = local_a8;
  }
  local_68[4] = local_48;
  local_68[5] = uStack_40;
  *local_68 = local_98;
  local_68[1] = uStack_90;
  local_68[2] = local_88;
  local_68[3] = lStack_80;
  return;
}

