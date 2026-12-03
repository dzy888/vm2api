// FUN_003528e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003528e0(long *param_1,long *param_2,long *param_3,long *param_4,undefined1 param_5,
                 long *param_6)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  undefined *puVar19;
  undefined1 auVar20 [16];
  code *pcVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  long lVar25;
  long *plVar26;
  ulong uVar27;
  undefined1 *puVar28;
  ulong uVar29;
  long lVar30;
  long lVar31;
  undefined1 (*pauVar32) [16];
  uint uVar33;
  long lVar34;
  undefined8 uVar35;
  long lVar36;
  ulong uVar37;
  undefined1 (*pauVar38) [16];
  long lVar39;
  undefined1 (*pauVar40) [16];
  long lVar41;
  long local_278;
  undefined8 *local_268;
  undefined1 (*local_260) [16];
  long local_220;
  long local_218;
  undefined *local_1c8;
  ulong uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  long local_198;
  long lStack_190;
  long local_188;
  long lStack_180;
  long local_178;
  long lStack_170;
  ulong local_168;
  ulong local_160;
  ulong local_158;
  long local_150;
  long local_148;
  long local_140;
  long *local_138;
  long local_130;
  undefined1 *local_128;
  ulong uStack_120;
  long local_118;
  long lStack_110;
  long local_108;
  long lStack_100;
  long local_f8;
  long lStack_f0;
  long local_e8;
  long lStack_e0;
  long local_d8;
  long lStack_d0;
  long local_c8;
  long lStack_c0;
  undefined1 *local_b8;
  ulong uStack_b0;
  long local_a8;
  long lStack_a0;
  long local_98;
  long lStack_90;
  long local_80;
  long lStack_78;
  long local_70;
  undefined1 *local_68;
  ulong uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  lVar8 = *(long *)(*param_2 + 0x10);
  local_138 = param_1;
  if (lVar8 == 0) {
    lVar25 = 1;
  }
  else {
    uVar35 = *(undefined8 *)(*param_2 + 8);
    lVar25 = (*(code *)PTR_malloc_00713ae0)(lVar8);
    if (lVar25 == 0) {
                    /* try { // try from 003533ee to 003533fa has its CatchHandler @ 0035351f */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar8);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar25,uVar35,lVar8);
  }
  lVar9 = *param_4;
  lVar10 = param_4[1];
  lVar11 = *param_3;
  lVar12 = param_3[1];
  lVar13 = *param_6;
  lVar14 = param_6[1];
  lVar15 = param_2[2];
  if (lVar15 < 0) {
    uVar35 = 0;
LAB_0035299f:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0035299f to 003529a3 has its CatchHandler @ 003535f3 */
    FUN_006516ab(uVar35,lVar15);
  }
  local_148 = param_4[2];
  local_140 = param_3[2];
  lVar41 = param_6[2];
  if (lVar15 == 0) {
    local_218 = 1;
    plVar26 = (long *)param_2[3];
    if (*plVar26 != -1) goto LAB_00352a0d;
LAB_00352a60:
    lVar39 = -1;
  }
  else {
    lVar39 = param_2[1];
    local_218 = (*(code *)PTR_malloc_00713ae0)(lVar15);
    if (local_218 == 0) {
      uVar35 = 1;
      goto LAB_0035299f;
    }
    (*(code *)PTR_memcpy_00713ae8)(local_218,lVar39,lVar15);
    plVar26 = (long *)param_2[3];
    if (*plVar26 == -1) goto LAB_00352a60;
LAB_00352a0d:
    lVar39 = plVar26[2];
    if (lVar39 == 0) {
      local_220 = 1;
      lVar39 = 0;
    }
    else {
      lVar34 = plVar26[1];
      local_220 = (*(code *)PTR_malloc_00713ae0)(lVar39);
      if (local_220 == 0) {
                    /* try { // try from 0035340a to 00353416 has its CatchHandler @ 0035345a */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar39);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_220,lVar34,lVar39);
    }
  }
                    /* try { // try from 00352a8f to 00352a9b has its CatchHandler @ 00353512 */
  local_150 = lVar41;
  FUN_006481b0(&local_80,*(undefined8 *)(param_2[4] + 8),*(undefined8 *)(param_2[4] + 0x10));
  uVar3 = *(undefined1 *)param_2[5];
  local_168 = *(ulong *)param_2[6];
  local_160 = *(ulong *)param_2[7];
  local_158 = *(ulong *)param_2[8];
  local_268 = (undefined8 *)param_2[9];
  local_c8 = local_268[4];
  lStack_c0 = local_268[5];
  uVar29 = local_268[1];
  if (uVar29 == 0) {
    local_118 = _DAT_00711c68;
    lStack_110 = DAT_00711c70;
    local_128 = PTR_DAT_00711c58;
    uStack_120 = _DAT_00711c60;
  }
  else {
    uVar1 = uVar29 + 1;
    auVar20._8_8_ = 0;
    auVar20._0_8_ = uVar1;
    uVar27 = SUB168(auVar20 * ZEXT816(0x30),0);
    if (SUB168(auVar20 * ZEXT816(0x30),8) != 0) {
LAB_00352b28:
                    /* try { // try from 00352b28 to 00352b3f has its CatchHandler @ 003535b3 */
                    /* WARNING: Subroutine does not return */
      FUN_00658950("Hash table capacity overflow",0x39,
                   &PTR_s__rust_deps_hashbrown_0_17_1_src__0070ed50);
    }
    uVar2 = uVar29 + 0x11;
    uVar37 = uVar27 + uVar2;
    if (0x7ffffffffffffff0 < uVar37 || CARRY8(uVar27,uVar2)) goto LAB_00352b28;
    if (uVar37 == 0) {
      puVar28 = &DAT_00000010;
    }
    else {
      if (uVar37 < 0x10) {
        local_1c8 = (undefined1 *)0x0;
        iVar24 = (*(code *)PTR_posix_memalign_00713b28)(&local_1c8,0x10,uVar37);
        if (iVar24 != 0) goto LAB_00353419;
        puVar28 = local_1c8;
      }
      else {
        puVar28 = (undefined1 *)(*(code *)PTR_malloc_00713ae0)(uVar37);
      }
      if (puVar28 == (undefined1 *)0x0) {
LAB_00353419:
                    /* try { // try from 00353419 to 0035342f has its CatchHandler @ 003535b3 */
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(0x10,uVar37);
      }
    }
    puVar28 = puVar28 + uVar27;
    local_1b8 = (uVar1 & 0xfffffffffffffff8) - (uVar1 >> 3);
    if (uVar29 < 8) {
      local_1b8 = uVar29;
    }
    uStack_1b0 = 0;
    local_260 = (undefined1 (*) [16])*local_268;
    local_1c8 = puVar28;
    uStack_1c0 = uVar29;
    (*(code *)PTR_memcpy_00713ae8)(puVar28,local_260,uVar2);
    lVar41 = local_268[3];
    if (lVar41 != 0) {
      auVar20 = *local_260;
      uVar33 = ~(uint)(ushort)((ushort)(SUB161(auVar20 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar20 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar20 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar20 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar20 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar20 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar20 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar20 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar20 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar20 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar20 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar20 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar20 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar20 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar20 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar20[0xf] >> 7) << 0xf);
      pauVar32 = local_260 + 1;
      lVar34 = lVar41;
      pauVar38 = local_260;
      do {
        if ((short)uVar33 == 0) {
          do {
            auVar20 = *pauVar32;
            pauVar38 = pauVar38 + -0x30;
            pauVar32 = pauVar32 + 1;
            uVar33 = (ushort)((ushort)(SUB161(auVar20 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar20 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar20 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar20 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar20 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar20 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar20 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar20 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar20 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar20 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar20 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar20 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar20 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar20 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar20 >> 0x77,0) & 1) << 0xe |
                             (ushort)(byte)(auVar20[0xf] >> 7) << 0xf) ^ 0xffff;
          } while (uVar33 == 0);
        }
        uVar22 = 0;
        for (uVar23 = uVar33; (uVar23 & 1) == 0; uVar23 = uVar23 >> 1 | 0x80000000) {
          uVar22 = uVar22 + 1;
        }
        uVar29 = (ulong)uVar22;
        lVar16 = *(long *)pauVar38[uVar29 * -3 + -2];
        lVar36 = 1;
        if (lVar16 != 0) {
          uVar35 = *(undefined8 *)(pauVar38[uVar29 * -3 + -3] + 8);
          lVar36 = (*(code *)PTR_malloc_00713ae0)();
          if (lVar36 == 0) {
                    /* try { // try from 003533df to 003533eb has its CatchHandler @ 0035356f */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,lVar16);
          }
          (*(code *)PTR_memcpy_00713ae8)(lVar36,uVar35,lVar16);
        }
        lVar30 = 1;
        pauVar40 = pauVar38 + uVar29 * -3;
        lVar17 = *(long *)(pauVar40[-1] + 8);
        if (lVar17 != 0) {
          uVar35 = *(undefined8 *)pauVar40[-1];
          lVar30 = (*(code *)PTR_malloc_00713ae0)(lVar17);
          if (lVar30 == 0) {
                    /* try { // try from 003533d0 to 003533dc has its CatchHandler @ 00353574 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,lVar17);
          }
          (*(code *)PTR_memcpy_00713ae8)(lVar30,uVar35,lVar17);
        }
        uVar33 = uVar33 - 1 & uVar33;
        lVar34 = lVar34 + -1;
        lVar31 = ((long)local_260 - (long)pauVar40 >> 4) * -0x10;
        *(long *)(puVar28 + lVar31 + -0x30) = lVar16;
        *(long *)(puVar28 + lVar31 + -0x28) = lVar36;
        *(long *)(puVar28 + lVar31 + -0x20) = lVar16;
        *(long *)(puVar28 + lVar31 + -0x18) = lVar17;
        *(long *)(puVar28 + lVar31 + -0x10) = lVar30;
        *(long *)(puVar28 + lVar31 + -8) = lVar17;
      } while (lVar34 != 0);
    }
    local_1b8 = local_268[2];
    local_128 = local_1c8;
    uStack_120 = uStack_1c0;
    uStack_1b0 = lVar41;
    local_118 = local_1b8;
    lStack_110 = lVar41;
  }
  local_a8 = local_118;
  lStack_a0 = lStack_110;
  local_b8 = local_128;
  uStack_b0 = uStack_120;
  local_98 = local_c8;
  lStack_90 = lStack_c0;
  if (*(long *)param_2[10] == -1) {
    local_128 = (undefined1 *)0xffffffffffffffff;
  }
  else {
                    /* try { // try from 00352e6c to 00352e78 has its CatchHandler @ 00353462 */
    FUN_00649b60(&local_1c8);
    local_d8 = local_178;
    lStack_d0 = lStack_170;
    local_e8 = local_188;
    lStack_e0 = lStack_180;
    local_108 = CONCAT44(uStack_1a4,local_1a8);
    lStack_100 = CONCAT44(uStack_19c,uStack_1a0);
    local_f8 = local_198;
    lStack_f0 = lStack_190;
    local_118 = local_1b8;
    lStack_110 = uStack_1b0;
    local_128 = local_1c8;
    uStack_120 = uStack_1c0;
  }
  plVar26 = (long *)param_2[0xc];
  uVar4 = *(undefined1 *)param_2[0xb];
  plVar18 = (long *)*plVar26;
  if (plVar18 == (long *)0x0) {
    local_278 = 0;
    plVar26 = (long *)param_2[0xd];
    lVar41 = *plVar26;
  }
  else {
    LOCK();
    lVar41 = *plVar18;
    *plVar18 = *plVar18 + 1;
    UNLOCK();
    if (*plVar18 == 0 || SCARRY8(lVar41,1) != *plVar18 < 0) {
                    /* WARNING: Does not return */
      pcVar21 = (code *)invalidInstructionException();
      (*pcVar21)();
    }
    local_278 = *plVar26;
    plVar26 = (long *)param_2[0xd];
    lVar41 = *plVar26;
  }
  if (lVar41 == -1) {
    lVar41 = -1;
  }
  else {
    lVar41 = plVar26[2];
    if (lVar41 == 0) {
      local_260 = (undefined1 (*) [16])0x1;
      lVar41 = 0;
    }
    else {
      lVar34 = plVar26[1];
      local_260 = (undefined1 (*) [16])(*(code *)PTR_malloc_00713ae0)(lVar41);
      if (local_260 == (undefined1 (*) [16])0x0) {
                    /* try { // try from 00353432 to 0035343e has its CatchHandler @ 00353455 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar41);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_260,lVar34,lVar41);
    }
  }
                    /* try { // try from 00352f80 to 00352f8c has its CatchHandler @ 003534b4 */
  FUN_00625f80(&local_1c8,param_2[0xe]);
  local_48 = local_1a8;
  uStack_44 = uStack_1a4;
  uStack_40 = uStack_1a0;
  uStack_3c = uStack_19c;
  local_58 = (undefined4)local_1b8;
  uStack_54 = local_1b8._4_4_;
  uStack_50 = (undefined4)uStack_1b0;
  uStack_4c = uStack_1b0._4_4_;
  local_68 = local_1c8;
  uStack_60 = uStack_1c0;
  uVar5 = *(undefined1 *)param_2[0xf];
  uVar6 = *(undefined1 *)param_2[0x10];
  plVar26 = (long *)param_2[0x11];
  if (*plVar26 == -1) {
    lVar34 = -1;
  }
  else {
    lVar34 = plVar26[2];
    if (lVar34 == 0) {
      local_268 = (undefined8 *)0x1;
      lVar34 = 0;
    }
    else {
      lVar16 = plVar26[1];
      local_268 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(lVar34);
      if (local_268 == (undefined8 *)0x0) {
                    /* try { // try from 00353441 to 0035344d has its CatchHandler @ 00353450 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar34);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_268,lVar16,lVar34);
    }
  }
  uVar7 = *(undefined1 *)param_2[0x12];
  lVar16 = *(long *)param_2[0x13];
  lVar36 = *(long *)param_2[0x14];
  lVar17 = *(long *)param_2[0x15];
                    /* try { // try from 0035306d to 00353074 has its CatchHandler @ 0035348e */
  FUN_006fc210(lVar17);
  plVar26 = (long *)param_2[0x16];
  puVar19 = *(undefined **)(*plVar26 + 0x10);
  local_130 = lVar17;
                    /* try { // try from 0035308b to 00353092 has its CatchHandler @ 0035347c */
  FUN_006fc210(puVar19);
  lVar30 = *(long *)(*plVar26 + 0x18);
  local_1c8 = puVar19;
                    /* try { // try from 003530a2 to 003530a9 has its CatchHandler @ 0035346a */
  FUN_006fc210(lVar30);
  *local_138 = lVar8;
  local_138[1] = lVar25;
  local_138[2] = lVar8;
  local_138[9] = lVar9;
  local_138[10] = lVar10;
  local_138[0xb] = local_148;
  *(undefined1 *)(local_138 + 0x44) = param_5;
  local_138[3] = lVar11;
  local_138[4] = lVar12;
  local_138[5] = local_140;
  local_138[0xc] = lVar13;
  local_138[0xd] = lVar14;
  local_138[0xe] = local_150;
  local_138[0xf] = lVar15;
  local_138[0x10] = local_218;
  local_138[0x11] = lVar15;
  local_138[0x12] = lVar39;
  local_138[0x13] = local_220;
  local_138[0x14] = lVar39;
  local_138[0x15] = -1;
  local_138[8] = local_70;
  local_138[6] = local_80;
  local_138[7] = lStack_78;
  *(undefined1 *)((long)local_138 + 0x221) = uVar3;
  local_138[0x2a] = local_168 / 1000;
  *(int *)(local_138 + 0x2b) = ((int)local_168 + (int)(local_168 / 1000) * -1000) * 1000000;
  local_138[0x2c] = local_160 / 1000;
  *(int *)(local_138 + 0x2d) = ((int)local_160 + (int)(local_160 / 1000) * -1000) * 1000000;
  local_138[0x2e] = local_158 / 1000;
  *(int *)(local_138 + 0x2f) = ((int)local_158 + (int)(local_158 / 1000) * -1000) * 1000000;
  local_138[0x36] = local_98;
  local_138[0x37] = lStack_90;
  local_138[0x34] = local_a8;
  local_138[0x35] = lStack_a0;
  local_138[0x32] = (long)local_b8;
  local_138[0x33] = uStack_b0;
  local_138[0x18] = (long)local_128;
  local_138[0x19] = uStack_120;
  local_138[0x1a] = local_118;
  local_138[0x1b] = lStack_110;
  local_138[0x1c] = local_108;
  local_138[0x1d] = lStack_100;
  local_138[0x1e] = local_f8;
  local_138[0x1f] = lStack_f0;
  local_138[0x20] = local_e8;
  local_138[0x21] = lStack_e0;
  local_138[0x22] = local_d8;
  local_138[0x23] = lStack_d0;
  *(undefined1 *)((long)local_138 + 0x222) = uVar4;
  local_138[0x41] = local_278;
  local_138[0x24] = lVar41;
  local_138[0x25] = (long)local_260;
  local_138[0x26] = lVar41;
  local_138[0x3c] = CONCAT44(uStack_44,local_48);
  local_138[0x3d] = CONCAT44(uStack_3c,uStack_40);
  local_138[0x3a] = CONCAT44(uStack_54,local_58);
  local_138[0x3b] = CONCAT44(uStack_4c,uStack_50);
  local_138[0x38] = (long)local_68;
  local_138[0x39] = uStack_60;
  *(undefined1 *)((long)local_138 + 0x223) = uVar5;
  *(undefined1 *)((long)local_138 + 0x224) = uVar6;
  local_138[0x27] = lVar34;
  local_138[0x28] = (long)local_268;
  local_138[0x29] = lVar34;
  *(undefined1 *)((long)local_138 + 0x225) = uVar7;
  *(undefined4 *)(local_138 + 0x31) = 0xffffffff;
  local_138[0x42] = lVar16;
  local_138[0x43] = lVar36;
  local_138[0x3e] = lVar17;
  local_138[0x3f] = (long)puVar19;
  local_138[0x40] = lVar30;
  return;
}

