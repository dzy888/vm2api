// FUN_006ad460

void FUN_006ad460(long param_1,ulong param_2,ulong *param_3,ulong param_4,undefined4 param_5)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  undefined4 *puVar12;
  byte bVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong *puVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  ulong uVar22;
  ulong *puVar23;
  ulong *puVar24;
  ulong *puVar25;
  ulong uVar26;
  ulong uVar27;
  long lVar28;
  ulong *puVar29;
  bool bVar30;
  ulong auStack_318 [66];
  byte abStack_103 [67];
  ulong local_c0;
  long local_b8;
  ulong local_b0;
  undefined4 *local_a8;
  ulong *local_a0;
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  ulong local_78;
  long local_70;
  undefined4 local_64;
  ulong local_60;
  ulong local_58;
  ulong local_50;
  ulong local_48;
  ulong *local_40;
  long local_38;
  
  local_64 = param_5;
  local_38 = param_1;
  local_98 = (0x4000000000000000 / param_2 + 1) - (ulong)(0x4000000000000000U % param_2 == 0);
  local_50 = param_2;
  if (param_2 < 0x1001) {
    uVar15 = param_2 - (param_2 >> 1);
    local_48 = 0x40;
    if (uVar15 < 0x40) {
      local_48 = uVar15;
    }
  }
  else {
    uVar15 = 0x3f;
    if ((param_2 | 1) != 0) {
      for (; (param_2 | 1) >> uVar15 == 0; uVar15 = uVar15 - 1) {
      }
    }
    bVar13 = ((byte)uVar15 & 1) + (char)(uVar15 >> 1);
    local_48 = (param_2 >> (bVar13 & 0x3f)) + (1L << (bVar13 & 0x3f)) >> 1;
  }
  local_70 = param_1 + 0x50;
  local_88 = param_1 + 0x10;
  local_80 = param_1 + -0x10;
  local_90 = param_1 + -0x20;
  uVar26 = 0;
  uVar22 = 0;
  local_40 = param_3;
  local_b0 = param_4;
  uVar15 = 1;
  if (param_2 == 0) goto LAB_006ad5a0;
LAB_006ad540:
  lVar10 = uVar26 * 0x20;
  puVar25 = (ulong *)(local_38 + lVar10);
  if (param_2 < local_48) {
LAB_006ad558:
    if ((char)local_64 == '\0') {
      if (local_48 <= param_2) {
        param_2 = local_48;
      }
      local_78 = param_2 * 2;
    }
    else {
      if (0x1f < param_2) {
        param_2 = 0x20;
      }
      FUN_006adaf0(puVar25,param_2,param_3,param_4,0,0);
      local_78 = (param_2 & 0xffffffff) * 2 + 1;
      param_3 = local_40;
    }
  }
  else {
    uVar11 = param_2;
    if (1 < param_2) {
      uVar17 = puVar25[6];
      if ((uVar17 < puVar25[2]) || ((uVar17 <= puVar25[2] && (puVar25[4] < *puVar25)))) {
        bVar30 = true;
        uVar11 = 2;
        bVar1 = true;
        if (param_2 != 2) {
          puVar19 = (ulong *)(local_70 + lVar10);
          uVar16 = 2;
          do {
            uVar18 = *puVar19;
            bVar1 = bVar30;
            if ((uVar17 <= uVar18) &&
               ((uVar11 = uVar16, uVar17 < uVar18 || (puVar19[-6] <= puVar19[-2])))) break;
            uVar16 = uVar16 + 1;
            puVar19 = puVar19 + 4;
            uVar11 = param_2;
            uVar17 = uVar18;
          } while (param_2 != uVar16);
        }
      }
      else if (param_2 == 2) {
        uVar11 = 2;
        bVar1 = false;
      }
      else {
        puVar19 = (ulong *)(local_70 + lVar10);
        uVar11 = 2;
        uVar16 = puVar25[4];
        do {
          uVar18 = *puVar19;
          if ((uVar18 < uVar17) ||
             ((puVar29 = puVar19 + -2, uVar18 <= uVar17 && (*puVar29 < uVar16)))) {
            bVar1 = false;
            goto LAB_006ada31;
          }
          uVar11 = uVar11 + 1;
          puVar19 = puVar19 + 4;
          uVar17 = uVar18;
          uVar16 = *puVar29;
        } while (param_2 != uVar11);
        bVar1 = false;
        uVar11 = param_2;
      }
LAB_006ada31:
      if (uVar11 < local_48) goto LAB_006ad558;
      if ((bVar1) && (uVar17 = uVar11 >> 1, uVar17 != 0)) {
        puVar20 = (undefined8 *)(local_88 + lVar10);
        puVar21 = (undefined8 *)(uVar11 * 0x20 + lVar10 + local_80);
        do {
          uVar6 = puVar20[-2];
          uVar7 = puVar20[-1];
          uVar8 = puVar21[-1];
          puVar20[-2] = puVar21[-2];
          puVar20[-1] = uVar8;
          puVar21[-2] = uVar6;
          puVar21[-1] = uVar7;
          uVar2 = *(undefined4 *)puVar20;
          uVar3 = *(undefined4 *)((long)puVar20 + 4);
          uVar4 = *(undefined4 *)(puVar20 + 1);
          uVar5 = *(undefined4 *)((long)puVar20 + 0xc);
          uVar6 = puVar21[1];
          *puVar20 = *puVar21;
          puVar20[1] = uVar6;
          *(undefined4 *)puVar21 = uVar2;
          *(undefined4 *)((long)puVar21 + 4) = uVar3;
          *(undefined4 *)(puVar21 + 1) = uVar4;
          *(undefined4 *)((long)puVar21 + 0xc) = uVar5;
          puVar20 = puVar20 + 4;
          puVar21 = puVar21 + -4;
          uVar17 = uVar17 - 1;
        } while (uVar17 != 0);
      }
    }
    local_78 = uVar11 * 2 + 1;
  }
  uVar11 = ((local_78 >> 1) + uVar26 * 2) * local_98 ^ (uVar26 * 2 - (uVar15 >> 1)) * local_98;
  lVar10 = 0x3f;
  if (uVar11 != 0) {
    for (; uVar11 >> lVar10 == 0; lVar10 = lVar10 + -1) {
    }
  }
  uVar11 = (ulong)((uint)lVar10 ^ 0x3f);
  do {
    if (1 < uVar22) {
      local_a0 = (ulong *)(local_38 + uVar26 * 0x20);
      local_a8 = (undefined4 *)(uVar26 * 0x20 + local_90);
      local_58 = uVar11;
      local_c0 = uVar26;
      do {
        while( true ) {
          if (abStack_103[uVar22] < (byte)uVar11) goto LAB_006ad926;
          uVar22 = uVar22 - 1;
          uVar16 = auStack_318[uVar22];
          uVar27 = uVar16 >> 1;
          uVar18 = uVar15 >> 1;
          uVar17 = uVar27 + uVar18;
          if ((param_4 < uVar17) || ((((uint)uVar16 | (uint)uVar15) & 1) != 0)) break;
          uVar15 = uVar17 * 2;
          if (uVar22 < 2) goto LAB_006ad920;
        }
        puVar25 = (ulong *)((uVar26 - uVar17) * 0x20 + local_38);
        local_60 = uVar22;
        if ((uVar16 & 1) == 0) {
          lVar10 = 0x3f;
          if ((uVar27 | 1) != 0) {
            for (; (uVar27 | 1) >> lVar10 == 0; lVar10 = lVar10 + -1) {
            }
          }
          FUN_006adaf0(puVar25,uVar27,param_3,param_4,((uint)lVar10 ^ 0x3f) * 2 ^ 0x7e,0);
          uVar11 = local_58;
          param_3 = local_40;
        }
        lVar10 = local_b8;
        if ((uVar15 & 1) == 0) {
          lVar10 = 0x3f;
          if ((uVar18 | 1) != 0) {
            for (; (uVar18 | 1) >> lVar10 == 0; lVar10 = lVar10 + -1) {
            }
          }
          FUN_006adaf0(puVar25 + uVar27 * 4,uVar18,param_3,param_4,((uint)lVar10 ^ 0x3f) * 2 ^ 0x7e,
                       0);
          param_3 = local_40;
          uVar11 = local_58;
          lVar10 = local_b8;
        }
        lVar28 = uVar27 + uVar18;
        if (uVar18 != 0) {
          local_b8 = uVar27 + uVar18;
          lVar28 = local_b8;
          if (uVar27 != 0) {
            uVar15 = uVar27;
            if (uVar18 < uVar27) {
              uVar15 = uVar18;
            }
            if (uVar15 <= param_4) {
              puVar29 = puVar25 + uVar27 * 4;
              puVar19 = puVar25;
              if (uVar18 < uVar27) {
                puVar19 = puVar29;
              }
              (*(code *)PTR_memcpy_00713ae8)(param_3,puVar19,uVar15 * 0x20);
              puVar23 = local_40 + uVar15 * 4;
              puVar19 = local_40;
              if (uVar18 < uVar27) {
                puVar12 = local_a8;
                puVar24 = puVar29;
                do {
                  uVar15 = puVar23[-2];
                  puVar23 = puVar23 + -4;
                  uVar22 = puVar24[-2];
                  puVar24 = puVar24 + -4;
                  bVar1 = true;
                  puVar29 = puVar24;
                  if ((uVar22 <= uVar15) &&
                     (bVar1 = *puVar23 < *puVar24 && uVar15 <= uVar22,
                     *puVar23 >= *puVar24 || uVar15 > uVar22)) {
                    puVar29 = puVar23;
                  }
                  uVar15 = *puVar29;
                  uVar2 = *(undefined4 *)((long)puVar29 + 4);
                  uVar22 = puVar29[1];
                  uVar3 = *(undefined4 *)((long)puVar29 + 0xc);
                  uVar4 = *(undefined4 *)((long)puVar29 + 0x14);
                  uVar26 = puVar29[3];
                  uVar5 = *(undefined4 *)((long)puVar29 + 0x1c);
                  puVar12[4] = (int)puVar29[2];
                  puVar12[5] = uVar4;
                  puVar12[6] = (int)uVar26;
                  puVar12[7] = uVar5;
                  *puVar12 = (int)uVar15;
                  puVar12[1] = uVar2;
                  puVar12[2] = (int)uVar22;
                  puVar12[3] = uVar3;
                  puVar24 = puVar24 + (ulong)(bVar1 ^ 1) * 4;
                  puVar23 = puVar23 + (ulong)bVar1 * 4;
                } while ((puVar24 != puVar25) && (puVar12 = puVar12 + -8, puVar23 != local_40));
              }
              else {
                puVar24 = puVar25;
                do {
                  if (puVar29[2] < puVar19[2]) {
                    uVar9 = 1;
                    uVar14 = 0;
                    puVar25 = puVar29;
                  }
                  else {
                    bVar1 = puVar29[2] <= puVar19[2];
                    bVar30 = *puVar29 < *puVar19;
                    puVar25 = puVar19;
                    if (bVar30 && bVar1) {
                      puVar25 = puVar29;
                    }
                    uVar14 = (uint)(!bVar30 || !bVar1);
                    uVar9 = (uint)(bVar30 && bVar1);
                  }
                  uVar15 = *puVar25;
                  uVar2 = *(undefined4 *)((long)puVar25 + 4);
                  uVar22 = puVar25[1];
                  uVar3 = *(undefined4 *)((long)puVar25 + 0xc);
                  uVar4 = *(undefined4 *)((long)puVar25 + 0x14);
                  uVar26 = puVar25[3];
                  uVar5 = *(undefined4 *)((long)puVar25 + 0x1c);
                  *(int *)(puVar24 + 2) = (int)puVar25[2];
                  *(undefined4 *)((long)puVar24 + 0x14) = uVar4;
                  *(int *)(puVar24 + 3) = (int)uVar26;
                  *(undefined4 *)((long)puVar24 + 0x1c) = uVar5;
                  *(int *)puVar24 = (int)uVar15;
                  *(undefined4 *)((long)puVar24 + 4) = uVar2;
                  *(int *)(puVar24 + 1) = (int)uVar22;
                  *(undefined4 *)((long)puVar24 + 0xc) = uVar3;
                  puVar19 = (ulong *)((long)puVar19 + (ulong)(uVar14 << 5));
                  puVar24 = puVar24 + 4;
                } while ((puVar19 != puVar23) &&
                        (puVar29 = (ulong *)((long)puVar29 + (ulong)(uVar9 << 5)),
                        puVar29 != local_a0));
              }
              (*(code *)PTR_memcpy_00713ae8)(puVar24,puVar19,(long)puVar23 - (long)puVar19);
              param_3 = local_40;
              uVar11 = local_58;
              param_4 = local_b0;
              lVar28 = local_b8;
              lVar10 = local_b8;
            }
          }
        }
        local_b8 = lVar10;
        uVar15 = lVar28 * 2 + 1;
        uVar22 = local_60;
        uVar26 = local_c0;
      } while (1 < local_60);
LAB_006ad920:
      uVar22 = 1;
    }
LAB_006ad926:
    auStack_318[uVar22] = uVar15;
    abStack_103[uVar22 + 1] = (byte)uVar11;
    if (local_50 <= uVar26) {
      if ((uVar15 & 1) != 0) {
        return;
      }
      lVar10 = 0x3f;
      if ((local_50 | 1) != 0) {
        for (; (local_50 | 1) >> lVar10 == 0; lVar10 = lVar10 + -1) {
        }
      }
      FUN_006adaf0(local_38,local_50,param_3,param_4,((uint)lVar10 ^ 0x3f) * 2 ^ 0x7e,0);
      return;
    }
    uVar22 = uVar22 + 1;
    uVar26 = uVar26 + (local_78 >> 1);
    param_2 = local_50 - uVar26;
    uVar15 = local_78;
    if (uVar26 <= local_50 && param_2 != 0) goto LAB_006ad540;
LAB_006ad5a0:
    uVar11 = 0;
    local_78 = 1;
  } while( true );
}

