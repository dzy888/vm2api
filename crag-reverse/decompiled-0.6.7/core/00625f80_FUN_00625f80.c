// FUN_00625f80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00625f80(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  uint uVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  undefined *puVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  undefined1 (*pauVar13) [16];
  long lVar14;
  uint uVar15;
  undefined1 (*pauVar16) [16];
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
  undefined8 local_60;
  long local_58;
  long local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  local_48 = param_2[4];
  uStack_40 = param_2[5];
  uVar10 = param_2[1];
  local_68 = param_1;
  if (uVar10 == 0) {
    local_88 = _DAT_00711c68;
    lStack_80 = DAT_00711c70;
    local_98 = PTR_DAT_00711c58;
    uStack_90 = _DAT_00711c60;
  }
  else {
    uVar1 = uVar10 + 1;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar1;
    if (SUB168(auVar4 * ZEXT816(0x18),8) != 0) {
LAB_00625fd9:
                    /* WARNING: Subroutine does not return */
      FUN_00658950("Hash table capacity overflow",0x39,
                   &PTR_s__rust_deps_hashbrown_0_17_1_src__0070ed50);
    }
    uVar8 = SUB168(auVar4 * ZEXT816(0x18),0) + 0xfU & 0xfffffffffffffff0;
    uVar2 = uVar10 + 0x11;
    uVar12 = uVar8 + uVar2;
    if (0x7ffffffffffffff0 < uVar12 || CARRY8(uVar8,uVar2)) goto LAB_00625fd9;
    if (uVar12 == 0) {
      puVar9 = (undefined *)0x10;
    }
    else {
      if (uVar12 < 0x10) {
        local_c8 = (undefined *)0x0;
        iVar7 = (*(code *)PTR_posix_memalign_00713b28)(&local_c8,0x10,uVar12);
        if (iVar7 != 0) goto LAB_00626295;
        puVar9 = local_c8;
      }
      else {
        puVar9 = (undefined *)(*(code *)PTR_malloc_00713ae0)(uVar12);
      }
      if (puVar9 == (undefined *)0x0) {
LAB_00626295:
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(0x10,uVar12);
      }
    }
    puVar9 = puVar9 + uVar8;
    local_b8 = (uVar1 & 0xfffffffffffffff8) - (uVar1 >> 3);
    if (uVar10 < 8) {
      local_b8 = uVar10;
    }
    local_b0 = 0;
    local_a0 = (undefined1 (*) [16])*param_2;
    local_c8 = puVar9;
    uStack_c0 = uVar10;
    (*(code *)PTR_memcpy_00713ae8)(puVar9,local_a0,uVar2);
    local_50 = param_2[3];
    local_a8 = local_50;
    local_70 = param_2;
    if (local_50 != 0) {
      auVar4 = *local_a0;
      uVar15 = ~(uint)(ushort)((ushort)(SUB161(auVar4 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar4 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar4 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar4 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar4 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar4 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar4 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar4 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar4 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar4 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar4 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar4 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar4 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar4 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar4 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar4[0xf] >> 7) << 0xf);
      pauVar13 = local_a0 + 1;
      pauVar16 = local_a0;
      do {
        if ((short)uVar15 == 0) {
          do {
            auVar4 = *pauVar13;
            pauVar16 = pauVar16 + -0x18;
            pauVar13 = pauVar13 + 1;
            uVar15 = (ushort)((ushort)(SUB161(auVar4 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar4 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar4 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar4 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar4 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar4 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar4 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar4 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar4 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar4 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar4 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar4 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar4 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar4 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar4 >> 0x77,0) & 1) << 0xe |
                             (ushort)(byte)(auVar4[0xf] >> 7) << 0xf) ^ 0xffff;
          } while (uVar15 == 0);
        }
        uVar5 = 0;
        for (uVar6 = uVar15; (uVar6 & 1) == 0; uVar6 = uVar6 >> 1 | 0x80000000) {
          uVar5 = uVar5 + 1;
        }
        uVar10 = (ulong)uVar5;
        local_58 = uVar10 * -3;
        lVar3 = *(long *)((long)pauVar16 + uVar10 * -0x18 + -8);
        if (lVar3 == 0) {
          lVar11 = 1;
        }
        else {
          local_60 = *(undefined8 *)((long)pauVar16 + uVar10 * -0x18 + -0x10);
          lVar11 = (*(code *)PTR_malloc_00713ae0)(lVar3);
          if (lVar11 == 0) {
                    /* try { // try from 00626286 to 00626292 has its CatchHandler @ 006262a2 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,lVar3);
          }
          (*(code *)PTR_memcpy_00713ae8)(lVar11,local_60,lVar3);
        }
        uVar15 = uVar15 - 1 & uVar15;
        lVar14 = (long)local_a0 - (long)(*pauVar16 + local_58 * 8) >> 3;
        *(long *)(puVar9 + lVar14 * -8 + -0x18) = lVar3;
        *(long *)(puVar9 + lVar14 * -8 + -0x10) = lVar11;
        *(long *)(puVar9 + lVar14 * -8 + -8) = lVar3;
        local_50 = local_50 + -1;
      } while (local_50 != 0);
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

