// FUN_006a77e0

void FUN_006a77e0(long param_1,ulong param_2,undefined4 *param_3,ulong param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined4 *puVar13;
  byte bVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  undefined8 *puVar18;
  undefined4 *puVar19;
  ulong uVar20;
  undefined8 *puVar21;
  ulong *puVar22;
  ulong uVar23;
  ulong uVar24;
  undefined4 *puVar25;
  ulong uVar26;
  undefined4 *puVar27;
  undefined4 *puVar28;
  ulong uVar29;
  long lVar30;
  undefined4 *puVar31;
  bool bVar32;
  ulong auStack_318 [66];
  byte abStack_103 [67];
  ulong local_c0;
  long local_b8;
  ulong local_b0;
  undefined4 *local_a8;
  undefined4 *local_a0;
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  long local_78;
  undefined4 local_6c;
  ulong local_68;
  ulong local_60;
  ulong local_58;
  ulong local_50;
  undefined4 *local_48;
  long local_40;
  ulong local_38;
  
  local_6c = param_5;
  local_40 = param_1;
  local_98 = (0x4000000000000000 / param_2 + 1) - (ulong)(0x4000000000000000U % param_2 == 0);
  local_58 = param_2;
  if (param_2 < 0x1001) {
    uVar15 = param_2 - (param_2 >> 1);
    local_50 = 0x40;
    if (uVar15 < 0x40) {
      local_50 = uVar15;
    }
  }
  else {
    uVar15 = 0x3f;
    if ((param_2 | 1) != 0) {
      for (; (param_2 | 1) >> uVar15 == 0; uVar15 = uVar15 - 1) {
      }
    }
    bVar14 = ((byte)uVar15 & 1) + (char)(uVar15 >> 1);
    local_50 = (param_2 >> (bVar14 & 0x3f)) + (1L << (bVar14 & 0x3f)) >> 1;
  }
  local_78 = param_1 + 0x50;
  local_88 = param_1 + 0x10;
  local_80 = param_1 + -0x10;
  local_90 = param_1 + -0x20;
  uVar15 = 1;
  uVar26 = 0;
  uVar24 = 0;
  local_48 = param_3;
  local_b0 = param_4;
  if (param_2 == 0) goto LAB_006a78d8;
LAB_006a78f0:
  lVar16 = uVar26 * 0x20;
  if (param_2 < local_50) {
LAB_006a7905:
    if ((char)local_6c == '\0') {
      if (local_50 <= param_2) {
        param_2 = local_50;
      }
      param_2 = param_2 * 2;
      goto LAB_006a7aa8;
    }
    if (0x1f < param_2) {
      param_2 = 0x20;
    }
    FUN_006a7e30();
    uVar11 = param_2 & 0xffffffff;
    param_3 = local_48;
  }
  else if (param_2 < 2) {
    uVar11 = param_2;
  }
  else {
    uVar12 = *(ulong *)(local_40 + lVar16 + 0x10);
    uVar20 = *(ulong *)(local_40 + lVar16 + 0x30);
    if (uVar20 < uVar12) {
      if (param_2 != 2) {
        local_38 = uVar24;
        puVar22 = (ulong *)(local_78 + lVar16);
        uVar17 = 2;
        uVar23 = uVar20;
        do {
          uVar29 = *puVar22;
          uVar11 = uVar17;
          if (uVar23 <= uVar29) break;
          uVar17 = uVar17 + 1;
          puVar22 = puVar22 + 4;
          uVar23 = uVar29;
          uVar11 = param_2;
        } while (param_2 != uVar17);
        goto joined_r0x006a7a3e;
      }
      uVar11 = 2;
      uVar12 = 1;
LAB_006a7a51:
      puVar18 = (undefined8 *)(local_88 + lVar16);
      puVar21 = (undefined8 *)(uVar11 * 0x20 + lVar16 + local_80);
      do {
        uVar8 = puVar18[-2];
        uVar9 = puVar18[-1];
        uVar10 = puVar21[-1];
        puVar18[-2] = puVar21[-2];
        puVar18[-1] = uVar10;
        puVar21[-2] = uVar8;
        puVar21[-1] = uVar9;
        uVar1 = *(undefined4 *)puVar18;
        uVar2 = *(undefined4 *)((long)puVar18 + 4);
        uVar3 = *(undefined4 *)(puVar18 + 1);
        uVar4 = *(undefined4 *)((long)puVar18 + 0xc);
        uVar8 = puVar21[1];
        *puVar18 = *puVar21;
        puVar18[1] = uVar8;
        *(undefined4 *)puVar21 = uVar1;
        *(undefined4 *)((long)puVar21 + 4) = uVar2;
        *(undefined4 *)(puVar21 + 1) = uVar3;
        *(undefined4 *)((long)puVar21 + 0xc) = uVar4;
        puVar18 = puVar18 + 4;
        puVar21 = puVar21 + -4;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    else {
      uVar11 = 2;
      if (param_2 != 2) {
        local_38 = uVar24;
        puVar22 = (ulong *)(local_78 + lVar16);
        uVar17 = 2;
        uVar23 = uVar20;
        do {
          uVar29 = *puVar22;
          uVar11 = uVar17;
          if (uVar29 < uVar23) break;
          uVar17 = uVar17 + 1;
          puVar22 = puVar22 + 4;
          uVar23 = uVar29;
          uVar11 = param_2;
        } while (param_2 != uVar17);
joined_r0x006a7a3e:
        local_38 = uVar24;
        if (uVar11 < local_50) goto LAB_006a7905;
        if ((uVar20 < uVar12) && (uVar12 = uVar11 >> 1, uVar12 != 0)) goto LAB_006a7a51;
      }
    }
  }
  param_2 = uVar11 * 2 + 1;
LAB_006a7aa8:
  uVar12 = ((param_2 >> 1) + uVar26 * 2) * local_98 ^ (uVar26 * 2 - (uVar15 >> 1)) * local_98;
  lVar16 = 0x3f;
  if (uVar12 != 0) {
    for (; uVar12 >> lVar16 == 0; lVar16 = lVar16 + -1) {
    }
  }
  uVar20 = (ulong)((uint)lVar16 ^ 0x3f);
  uVar12 = uVar15;
  do {
    uVar15 = param_2;
    if (1 < uVar24) {
      local_a0 = (undefined4 *)(local_40 + uVar26 * 0x20);
      local_a8 = (undefined4 *)(uVar26 * 0x20 + local_90);
      local_68 = uVar15;
      local_60 = uVar20;
      local_c0 = uVar26;
      do {
        while( true ) {
          if (abStack_103[uVar24] < (byte)uVar20) goto LAB_006a7db6;
          uVar24 = uVar24 - 1;
          uVar23 = auStack_318[uVar24];
          uVar29 = uVar23 >> 1;
          uVar17 = uVar12 >> 1;
          uVar11 = uVar29 + uVar17;
          if ((param_4 < uVar11) || ((((uint)uVar23 | (uint)uVar12) & 1) != 0)) break;
          uVar12 = uVar11 * 2;
          if (uVar24 < 2) goto LAB_006a7db0;
        }
        puVar28 = (undefined4 *)((uVar26 - uVar11) * 0x20 + local_40);
        local_38 = uVar24;
        if ((uVar23 & 1) == 0) {
          lVar16 = 0x3f;
          if ((uVar29 | 1) != 0) {
            for (; (uVar29 | 1) >> lVar16 == 0; lVar16 = lVar16 + -1) {
            }
          }
          FUN_006a7e30(puVar28,uVar29,param_3,param_4,((uint)lVar16 ^ 0x3f) * 2 ^ 0x7e,0);
          param_3 = local_48;
          uVar15 = local_68;
          uVar20 = local_60;
        }
        lVar16 = local_b8;
        if ((uVar12 & 1) == 0) {
          lVar16 = 0x3f;
          if ((uVar17 | 1) != 0) {
            for (; (uVar17 | 1) >> lVar16 == 0; lVar16 = lVar16 + -1) {
            }
          }
          FUN_006a7e30(puVar28 + uVar29 * 8,uVar17,param_3,param_4,((uint)lVar16 ^ 0x3f) * 2 ^ 0x7e,
                       0);
          lVar16 = local_b8;
          uVar15 = local_68;
          uVar20 = local_60;
          param_3 = local_48;
        }
        lVar30 = uVar29 + uVar17;
        if (uVar17 != 0) {
          local_b8 = uVar29 + uVar17;
          lVar30 = local_b8;
          if (uVar29 != 0) {
            uVar24 = uVar29;
            if (uVar17 < uVar29) {
              uVar24 = uVar17;
            }
            if (uVar24 <= param_4) {
              puVar31 = puVar28 + uVar29 * 8;
              puVar19 = puVar28;
              if (uVar17 < uVar29) {
                puVar19 = puVar31;
              }
              (*(code *)PTR_memcpy_00713ae8)(param_3,puVar19,uVar24 * 0x20);
              puVar25 = local_48 + uVar24 * 8;
              puVar19 = local_48;
              if (uVar17 < uVar29) {
                puVar13 = local_a8;
                puVar27 = puVar31;
                do {
                  bVar32 = *(ulong *)(puVar25 + -4) < *(ulong *)(puVar27 + -4);
                  puVar31 = puVar25;
                  if (bVar32) {
                    puVar31 = puVar27;
                  }
                  uVar1 = puVar31[-8];
                  uVar2 = puVar31[-7];
                  uVar3 = puVar31[-6];
                  uVar4 = puVar31[-5];
                  uVar5 = puVar31[-3];
                  uVar6 = puVar31[-2];
                  uVar7 = puVar31[-1];
                  puVar13[4] = puVar31[-4];
                  puVar13[5] = uVar5;
                  puVar13[6] = uVar6;
                  puVar13[7] = uVar7;
                  *puVar13 = uVar1;
                  puVar13[1] = uVar2;
                  puVar13[2] = uVar3;
                  puVar13[3] = uVar4;
                  puVar27 = puVar27 + (ulong)!bVar32 * 8 + -8;
                  puVar25 = puVar25 + (ulong)bVar32 * 8 + -8;
                } while ((puVar27 != puVar28) && (puVar13 = puVar13 + -8, puVar25 != local_48));
              }
              else {
                puVar27 = puVar28;
                do {
                  bVar32 = *(ulong *)(puVar31 + 4) < *(ulong *)(puVar19 + 4);
                  puVar28 = puVar19;
                  if (bVar32) {
                    puVar28 = puVar31;
                  }
                  uVar1 = *puVar28;
                  uVar2 = puVar28[1];
                  uVar3 = puVar28[2];
                  uVar4 = puVar28[3];
                  uVar5 = puVar28[5];
                  uVar6 = puVar28[6];
                  uVar7 = puVar28[7];
                  puVar27[4] = puVar28[4];
                  puVar27[5] = uVar5;
                  puVar27[6] = uVar6;
                  puVar27[7] = uVar7;
                  *puVar27 = uVar1;
                  puVar27[1] = uVar2;
                  puVar27[2] = uVar3;
                  puVar27[3] = uVar4;
                  puVar19 = puVar19 + (ulong)!bVar32 * 8;
                  puVar27 = puVar27 + 8;
                } while ((puVar19 != puVar25) &&
                        (puVar31 = puVar31 + (ulong)bVar32 * 8, puVar31 != local_a0));
              }
              (*(code *)PTR_memcpy_00713ae8)(puVar27,puVar19,(long)puVar25 - (long)puVar19);
              param_3 = local_48;
              uVar15 = local_68;
              uVar20 = local_60;
              param_4 = local_b0;
              lVar30 = local_b8;
              lVar16 = local_b8;
            }
          }
        }
        local_b8 = lVar16;
        uVar12 = lVar30 * 2 + 1;
        uVar24 = local_38;
        uVar26 = local_c0;
      } while (1 < local_38);
LAB_006a7db0:
      uVar24 = 1;
    }
LAB_006a7db6:
    auStack_318[uVar24] = uVar12;
    abStack_103[uVar24 + 1] = (byte)uVar20;
    if (local_58 <= uVar26) {
      if ((uVar12 & 1) != 0) {
        return;
      }
      lVar16 = 0x3f;
      if ((local_58 | 1) != 0) {
        for (; (local_58 | 1) >> lVar16 == 0; lVar16 = lVar16 + -1) {
        }
      }
      FUN_006a7e30(local_40,local_58,param_3,param_4,((uint)lVar16 ^ 0x3f) * 2 ^ 0x7e,0);
      return;
    }
    uVar24 = uVar24 + 1;
    uVar26 = uVar26 + (uVar15 >> 1);
    param_2 = local_58 - uVar26;
    if (uVar26 <= local_58 && param_2 != 0) goto LAB_006a78f0;
LAB_006a78d8:
    uVar20 = 0;
    param_2 = 1;
    uVar12 = uVar15;
  } while( true );
}

