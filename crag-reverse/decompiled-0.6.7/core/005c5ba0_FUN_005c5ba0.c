// FUN_005c5ba0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005c5ba0(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  undefined1 (*pauVar4) [16];
  ulong uVar5;
  ulong uVar6;
  ushort uVar7;
  int iVar8;
  ulong *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined *puVar18;
  undefined1 (*pauVar19) [16];
  undefined1 (*pauVar20) [16];
  ulong *puVar21;
  ulong uVar22;
  uint uVar23;
  long lVar24;
  ulong *puVar25;
  uint uVar26;
  undefined1 (*pauVar27) [16];
  ulong *puVar28;
  undefined8 uVar29;
  long lVar30;
  long lVar31;
  ulong uVar32;
  undefined1 (*pauVar33) [16];
  ulong uVar34;
  ulong local_f0;
  ulong *puStack_e8;
  ulong local_e0;
  undefined1 local_d8 [16];
  ulong local_c8;
  undefined1 (*local_b8) [16];
  undefined1 (*pauStack_b0) [16];
  undefined1 *local_a8;
  ulong *local_a0;
  long local_98;
  undefined1 (*local_90) [16];
  undefined8 uStack_88;
  undefined8 uStack_80;
  ulong uStack_78;
  undefined8 *local_70;
  ulong local_60;
  undefined1 local_58 [16];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  uVar29 = DAT_00711c70;
  uVar32 = param_1[3];
  if (uVar32 < 0x81) {
    return;
  }
  pauVar4 = (undefined1 (*) [16])*param_1;
  uVar5 = param_1[1];
  auVar3 = *pauVar4;
  uVar10 = *(undefined4 *)(param_1 + 1);
  uVar11 = *(undefined4 *)((long)param_1 + 0xc);
  uVar12 = *(undefined4 *)(param_1 + 2);
  param_1[2] = _DAT_00711c68;
  param_1[3] = uVar29;
  uVar17 = _UNK_00711c64;
  uVar16 = _DAT_00711c60;
  uVar15 = PTR_DAT_00711c58._4_4_;
  *(undefined4 *)param_1 = PTR_DAT_00711c58._0_4_;
  *(undefined4 *)((long)param_1 + 4) = uVar15;
  *(undefined4 *)(param_1 + 1) = uVar16;
  *(undefined4 *)((long)param_1 + 0xc) = uVar17;
  puVar18 = PTR_free_00713af8;
  uVar7 = (ushort)(SUB161(auVar3 >> 7,0) & 1) | (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
          (ushort)(SUB161(auVar3 >> 0x17,0) & 1) << 2 | (ushort)(SUB161(auVar3 >> 0x1f,0) & 1) << 3
          | (ushort)(SUB161(auVar3 >> 0x27,0) & 1) << 4 |
          (ushort)(SUB161(auVar3 >> 0x2f,0) & 1) << 5 | (ushort)(SUB161(auVar3 >> 0x37,0) & 1) << 6
          | (ushort)(SUB161(auVar3 >> 0x3f,0) & 1) << 7 |
          (ushort)(SUB161(auVar3 >> 0x47,0) & 1) << 8 | (ushort)(SUB161(auVar3 >> 0x4f,0) & 1) << 9
          | (ushort)(SUB161(auVar3 >> 0x57,0) & 1) << 10 |
          (ushort)(SUB161(auVar3 >> 0x5f,0) & 1) << 0xb |
          (ushort)(SUB161(auVar3 >> 0x67,0) & 1) << 0xc |
          (ushort)(SUB161(auVar3 >> 0x6f,0) & 1) << 0xd |
          (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe | (ushort)(byte)(auVar3[0xf] >> 7) << 0xf;
  pauVar27 = pauVar4;
  pauVar33 = pauVar4;
  while( true ) {
    uVar26 = uVar7 ^ 0xffff;
    pauVar33 = pauVar33 + 1;
    if (uVar26 != 0) break;
    auVar3 = *pauVar33;
    pauVar27 = pauVar27 + -0x20;
    uVar7 = (ushort)(SUB161(auVar3 >> 7,0) & 1) | (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar3 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar3 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar3 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar3 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar3 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar3 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar3 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar3 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar3 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar3 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar3 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar3 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe | (ushort)(byte)(auVar3[0xf] >> 7) << 0xf;
  }
  iVar8 = 0;
  for (uVar23 = uVar26; (uVar23 & 1) == 0; uVar23 = uVar23 >> 1 | 0x80000000) {
    iVar8 = iVar8 + 1;
  }
  uVar26 = uVar26 - 1 & uVar26;
  uVar23 = iVar8 << 5;
  lVar24 = uVar32 - 1;
  uVar22 = *(ulong *)((long)pauVar27 + (-0x20 - (ulong)uVar23));
  uVar6 = *(ulong *)((long)pauVar27 + (-0x18 - (ulong)uVar23));
  local_58 = *(undefined1 (*) [16])((long)pauVar27 + (-0x10 - (ulong)uVar23));
  if (uVar22 == 0xffffffffffffffff) {
    local_d8 = ZEXT816(8) << 0x40;
    local_c8 = 0;
    do {
      if ((short)uVar26 == 0) {
        do {
          auVar3 = *pauVar33;
          pauVar27 = pauVar27 + -0x20;
          pauVar33 = pauVar33 + 1;
          uVar26 = (ushort)((ushort)(SUB161(auVar3 >> 7,0) & 1) |
                            (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
                            (ushort)(SUB161(auVar3 >> 0x17,0) & 1) << 2 |
                            (ushort)(SUB161(auVar3 >> 0x1f,0) & 1) << 3 |
                            (ushort)(SUB161(auVar3 >> 0x27,0) & 1) << 4 |
                            (ushort)(SUB161(auVar3 >> 0x2f,0) & 1) << 5 |
                            (ushort)(SUB161(auVar3 >> 0x37,0) & 1) << 6 |
                            (ushort)(SUB161(auVar3 >> 0x3f,0) & 1) << 7 |
                            (ushort)(SUB161(auVar3 >> 0x47,0) & 1) << 8 |
                            (ushort)(SUB161(auVar3 >> 0x4f,0) & 1) << 9 |
                            (ushort)(SUB161(auVar3 >> 0x57,0) & 1) << 10 |
                            (ushort)(SUB161(auVar3 >> 0x5f,0) & 1) << 0xb |
                            (ushort)(SUB161(auVar3 >> 0x67,0) & 1) << 0xc |
                            (ushort)(SUB161(auVar3 >> 0x6f,0) & 1) << 0xd |
                            (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe |
                           (ushort)(byte)(auVar3[0xf] >> 7) << 0xf) ^ 0xffff;
        } while (uVar26 == 0);
      }
      iVar8 = 0;
      for (uVar23 = uVar26; (uVar23 & 1) == 0; uVar23 = uVar23 >> 1 | 0x80000000) {
        iVar8 = iVar8 + 1;
      }
      if (*(long *)((long)pauVar27 + (-0x20 - (ulong)(uint)(iVar8 << 5))) != 0) {
        (*(code *)puVar18)(*(undefined8 *)((long)pauVar27 + (-0x18 - (ulong)(uint)(iVar8 << 5))));
      }
      uVar26 = uVar26 - 1 & uVar26;
      lVar24 = lVar24 + -1;
    } while (lVar24 != 0);
    if (uVar5 != 0) {
      (*(code *)PTR_memset_00713b30)(pauVar4,0xff,uVar5 + 0x11);
    }
    uVar32 = (uVar5 + 1 & 0xfffffffffffffff8) - (uVar5 + 1 >> 3);
    if (uVar5 < 8) {
      uVar32 = uVar5;
    }
    *param_1 = pauVar4;
    param_1[1] = uVar5;
    param_1[2] = uVar32;
    param_1[3] = 0;
    puVar21 = (ulong *)&DAT_00000008;
    uVar32 = 0;
    goto LAB_005c6005;
  }
  uVar34 = uVar32 * 0x20;
  local_60 = uVar6;
  if (0x7ffffffffffffff8 < uVar34 || uVar32 >> 0x3b != 0) {
    uVar29 = 0;
LAB_005c5c95:
                    /* try { // try from 005c5c95 to 005c5c9c has its CatchHandler @ 005c6278 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(uVar29,uVar34);
  }
  local_48 = uVar10;
  uStack_44 = uVar11;
  uStack_40 = uVar12;
  uStack_3c = *(undefined4 *)((long)param_1 + 0x14);
  puVar21 = (ulong *)(*(code *)PTR_malloc_00713ae0)(uVar34);
  if (puVar21 == (ulong *)0x0) {
    uVar29 = 8;
    goto LAB_005c5c95;
  }
  local_a8 = *pauVar4 + uVar5 + 1;
  *puVar21 = uVar22;
  puVar21[1] = local_60;
  puVar21[2] = local_58._0_8_;
  puVar21[3] = local_58._8_8_;
  local_e0 = 1;
  local_a0 = (ulong *)CONCAT62(local_a0._2_6_,(short)uVar26);
  uStack_88 = CONCAT44(uStack_44,local_48);
  uStack_80 = CONCAT44(uStack_3c,uStack_40);
  local_f0 = uVar32;
  puStack_e8 = puVar21;
  local_b8 = pauVar27;
  pauStack_b0 = pauVar33;
  local_98 = lVar24;
  local_90 = pauVar4;
  uStack_78 = uVar32;
  local_70 = param_1;
  do {
    uVar32 = local_e0;
    puVar18 = PTR_free_00713af8;
    if ((short)uVar26 == 0) {
      do {
        auVar3 = *pauVar33;
        pauVar27 = pauVar27 + -0x20;
        pauVar33 = pauVar33 + 1;
        uVar26 = (ushort)((ushort)(SUB161(auVar3 >> 7,0) & 1) |
                          (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
                          (ushort)(SUB161(auVar3 >> 0x17,0) & 1) << 2 |
                          (ushort)(SUB161(auVar3 >> 0x1f,0) & 1) << 3 |
                          (ushort)(SUB161(auVar3 >> 0x27,0) & 1) << 4 |
                          (ushort)(SUB161(auVar3 >> 0x2f,0) & 1) << 5 |
                          (ushort)(SUB161(auVar3 >> 0x37,0) & 1) << 6 |
                          (ushort)(SUB161(auVar3 >> 0x3f,0) & 1) << 7 |
                          (ushort)(SUB161(auVar3 >> 0x47,0) & 1) << 8 |
                          (ushort)(SUB161(auVar3 >> 0x4f,0) & 1) << 9 |
                          (ushort)(SUB161(auVar3 >> 0x57,0) & 1) << 10 |
                          (ushort)(SUB161(auVar3 >> 0x5f,0) & 1) << 0xb |
                          (ushort)(SUB161(auVar3 >> 0x67,0) & 1) << 0xc |
                          (ushort)(SUB161(auVar3 >> 0x6f,0) & 1) << 0xd |
                          (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe |
                         (ushort)(byte)(auVar3[0xf] >> 7) << 0xf) ^ 0xffff;
      } while (uVar26 == 0);
    }
    iVar8 = 0;
    for (uVar23 = uVar26; (uVar23 & 1) == 0; uVar23 = uVar23 >> 1 | 0x80000000) {
      iVar8 = iVar8 + 1;
    }
    uVar26 = uVar26 - 1 & uVar26;
    uVar23 = iVar8 << 5;
    lVar31 = lVar24 + -1;
    uVar22 = *(ulong *)((long)pauVar27 + (-0x20 - (ulong)uVar23));
    uVar6 = *(ulong *)((long)pauVar27 + (-0x18 - (ulong)uVar23));
    local_d8 = *(undefined1 (*) [16])((long)pauVar27 + (-0x10 - (ulong)uVar23));
    pauVar19 = pauVar27;
    pauVar20 = pauVar33;
    if (uVar22 == 0xffffffffffffffff) goto joined_r0x005c5f15;
    if (local_e0 == local_f0) {
      if (lVar24 == 0) {
        lVar24 = -1;
      }
                    /* try { // try from 005c5eeb to 005c5f02 has its CatchHandler @ 005c6218 */
      FUN_002ca600(&local_f0,local_e0,lVar24,8,0x20);
      puVar21 = puStack_e8;
    }
    puVar21[uVar32 * 4] = uVar22;
    puVar21[uVar32 * 4 + 1] = uVar6;
    puVar21[uVar32 * 4 + 2] = local_d8._0_8_;
    (puVar21 + uVar32 * 4 + 2)[1] = local_d8._8_8_;
    local_e0 = uVar32 + 1;
    lVar24 = lVar31;
  } while (lVar31 != 0);
LAB_005c5f79:
  if (uVar5 != 0) {
    (*(code *)PTR_memset_00713b30)(pauVar4,0xff,uVar5 + 0x11);
  }
  uVar32 = local_e0;
  puVar21 = puStack_e8;
  uVar22 = (uVar5 + 1 & 0xfffffffffffffff8) - (uVar5 + 1 >> 3);
  if (uVar5 < 8) {
    uVar22 = uVar5;
  }
  uStack_78 = 0;
  uStack_80._0_4_ = (undefined4)uVar22;
  uStack_80._4_4_ = (undefined4)(uVar22 >> 0x20);
  *(undefined4 *)(param_1 + 2) = (undefined4)uStack_80;
  *(undefined4 *)((long)param_1 + 0x14) = uStack_80._4_4_;
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0;
  *param_1 = local_90;
  param_1[1] = uStack_88;
  local_d8._8_8_ = puStack_e8;
  local_d8._0_8_ = local_f0;
  local_c8 = local_e0;
  uStack_80 = uVar22;
  if (1 < local_e0) {
    if (local_e0 < 0x15) {
      lVar24 = 0x20;
      puVar25 = puStack_e8;
      puVar28 = puStack_e8 + 4;
      do {
        uVar5 = puVar25[7];
        if (puVar25[3] < uVar5) {
          local_a8 = (undefined1 *)puVar28[2];
          local_b8 = (undefined1 (*) [16])*puVar28;
          pauStack_b0 = (undefined1 (*) [16])puVar28[1];
          lVar31 = lVar24;
          do {
            lVar30 = lVar31;
            puVar1 = (undefined8 *)((long)puStack_e8 + lVar30 + -0x20);
            uVar29 = *puVar1;
            uVar13 = puVar1[1];
            puVar1 = (undefined8 *)((long)puStack_e8 + lVar30 + -0x10);
            uVar14 = puVar1[1];
            puVar2 = (undefined8 *)((long)puStack_e8 + lVar30 + 0x10);
            *puVar2 = *puVar1;
            puVar2[1] = uVar14;
            *(undefined8 *)((long)puStack_e8 + lVar30) = uVar29;
            ((undefined8 *)((long)puStack_e8 + lVar30))[1] = uVar13;
            if (lVar30 == 0x20) {
              puVar25 = puStack_e8;
              goto LAB_005c6124;
            }
            lVar31 = lVar30 + -0x20;
          } while (*(ulong *)((long)puStack_e8 + lVar30 + -0x28) < uVar5);
          puVar25 = (ulong *)(lVar30 + -0x20 + (long)puStack_e8);
LAB_005c6124:
          puVar25[2] = (ulong)local_a8;
          *puVar25 = (ulong)local_b8;
          puVar25[1] = (ulong)pauStack_b0;
          *(ulong *)((long)puStack_e8 + lVar30 + -8) = uVar5;
        }
        puVar9 = puVar28 + 4;
        lVar24 = lVar24 + 0x20;
        puVar25 = puVar28;
        puVar28 = puVar9;
      } while (puVar9 != puStack_e8 + local_e0 * 4);
    }
    else {
                    /* try { // try from 005c61a9 to 005c61b3 has its CatchHandler @ 005c6203 */
      FUN_002ae0d0(puStack_e8,local_e0);
    }
    puVar18 = PTR_free_00713af8;
    if (0x7f < uVar32) {
      local_c8 = 0x80;
      lVar24 = uVar32 - 0x80;
      if (lVar24 != 0) {
        puVar25 = puVar21 + 0x201;
        do {
          if (puVar25[-1] != 0) {
            (*(code *)puVar18)(*puVar25);
          }
          puVar25 = puVar25 + 4;
          lVar24 = lVar24 + -1;
        } while (lVar24 != 0);
      }
      uVar32 = 0x80;
    }
  }
LAB_005c6005:
  uVar29 = local_d8._0_8_;
  puVar28 = puVar21 + uVar32 * 4;
  local_a8 = (undefined1 *)local_d8._0_8_;
  puVar25 = puVar21;
  local_b8 = (undefined1 (*) [16])puVar21;
  local_a0 = puVar28;
  if (uVar32 != 0) {
    puVar9 = puVar21;
    pauStack_b0 = (undefined1 (*) [16])puVar21;
    do {
      puVar25 = puVar9 + 4;
      local_58 = *(undefined1 (*) [16])(puVar9 + 1);
      if (*puVar9 == 0xffffffffffffffff) break;
      puStack_e8 = (ulong *)local_58._0_8_;
      local_e0 = local_58._8_8_;
      local_f0 = *puVar9;
                    /* try { // try from 005c6085 to 005c6091 has its CatchHandler @ 005c625e */
      FUN_004caff0(param_1,&local_f0,puVar9[3]);
      puVar9 = puVar25;
    } while (puVar25 != puVar28);
  }
  puVar18 = PTR_free_00713af8;
  pauStack_b0 = (undefined1 (*) [16])puVar25;
  if ((long)puVar28 - (long)puVar25 != 0) {
    uVar32 = (ulong)((long)puVar28 - (long)puVar25) >> 5;
    puVar25 = puVar25 + 1;
    do {
      if (puVar25[-1] != 0) {
        (*(code *)puVar18)(*puVar25);
      }
      puVar25 = puVar25 + 4;
      uVar32 = uVar32 - 1;
    } while (uVar32 != 0);
  }
  if (uVar29 != 0) {
    (*(code *)PTR_free_00713af8)(puVar21);
  }
  return;
joined_r0x005c5f15:
  for (; pauStack_b0 = pauVar20, local_b8 = pauVar19, lVar31 != 0; lVar31 = lVar31 + -1) {
    if ((short)uVar26 == 0) {
      do {
        auVar3 = *pauVar33;
        pauVar27 = pauVar27 + -0x20;
        pauVar33 = pauVar33 + 1;
        uVar26 = (ushort)((ushort)(SUB161(auVar3 >> 7,0) & 1) |
                          (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
                          (ushort)(SUB161(auVar3 >> 0x17,0) & 1) << 2 |
                          (ushort)(SUB161(auVar3 >> 0x1f,0) & 1) << 3 |
                          (ushort)(SUB161(auVar3 >> 0x27,0) & 1) << 4 |
                          (ushort)(SUB161(auVar3 >> 0x2f,0) & 1) << 5 |
                          (ushort)(SUB161(auVar3 >> 0x37,0) & 1) << 6 |
                          (ushort)(SUB161(auVar3 >> 0x3f,0) & 1) << 7 |
                          (ushort)(SUB161(auVar3 >> 0x47,0) & 1) << 8 |
                          (ushort)(SUB161(auVar3 >> 0x4f,0) & 1) << 9 |
                          (ushort)(SUB161(auVar3 >> 0x57,0) & 1) << 10 |
                          (ushort)(SUB161(auVar3 >> 0x5f,0) & 1) << 0xb |
                          (ushort)(SUB161(auVar3 >> 0x67,0) & 1) << 0xc |
                          (ushort)(SUB161(auVar3 >> 0x6f,0) & 1) << 0xd |
                          (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe |
                         (ushort)(byte)(auVar3[0xf] >> 7) << 0xf) ^ 0xffff;
      } while (uVar26 == 0);
    }
    iVar8 = 0;
    for (uVar23 = uVar26; (uVar23 & 1) == 0; uVar23 = uVar23 >> 1 | 0x80000000) {
      iVar8 = iVar8 + 1;
    }
    if (*(long *)((long)pauVar27 + (-0x20 - (ulong)(uint)(iVar8 << 5))) != 0) {
      (*(code *)puVar18)(*(undefined8 *)((long)pauVar27 + (-0x18 - (ulong)(uint)(iVar8 << 5))));
    }
    uVar26 = uVar26 - 1 & uVar26;
    pauVar19 = local_b8;
    pauVar20 = pauStack_b0;
  }
  goto LAB_005c5f79;
}

