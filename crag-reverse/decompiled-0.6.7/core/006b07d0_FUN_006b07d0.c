// FUN_006b07d0

void FUN_006b07d0(long param_1,ulong param_2,ulong *param_3,ulong param_4,undefined4 param_5)

{
  undefined8 uVar1;
  long lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined4 *puVar10;
  byte bVar11;
  ulong uVar12;
  ulong uVar13;
  ulong *puVar14;
  undefined8 *puVar15;
  ulong *puVar16;
  long lVar17;
  ulong *puVar18;
  ulong uVar19;
  undefined8 *puVar20;
  ulong uVar21;
  ulong *puVar22;
  ulong uVar23;
  ulong *puVar24;
  ulong uVar25;
  bool bVar26;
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
    uVar12 = param_2 - (param_2 >> 1);
    local_48 = 0x40;
    if (uVar12 < 0x40) {
      local_48 = uVar12;
    }
  }
  else {
    uVar12 = 0x3f;
    if ((param_2 | 1) != 0) {
      for (; (param_2 | 1) >> uVar12 == 0; uVar12 = uVar12 - 1) {
      }
    }
    bVar11 = ((byte)uVar12 & 1) + (char)(uVar12 >> 1);
    local_48 = (param_2 >> (bVar11 & 0x3f)) + (1L << (bVar11 & 0x3f)) >> 1;
  }
  local_70 = param_1 + 0x30;
  local_88 = param_1 + 0x10;
  local_80 = param_1 + -8;
  local_90 = param_1 + -0x18;
  uVar12 = 1;
  uVar23 = 0;
  uVar21 = 0;
  local_40 = param_3;
  local_b0 = param_4;
  if (param_2 == 0) goto LAB_006b08c8;
LAB_006b08e0:
  puVar24 = (ulong *)(local_38 + uVar23 * 0x18);
  if (param_2 < local_48) {
LAB_006b08f2:
    if ((char)local_64 == '\0') {
      if (local_48 <= param_2) {
        param_2 = local_48;
      }
      param_2 = param_2 * 2;
      goto LAB_006b0a88;
    }
    if (0x1f < param_2) {
      param_2 = 0x20;
    }
    FUN_006b0e10(puVar24,param_2,param_3,param_4,0,0);
    uVar7 = param_2 & 0xffffffff;
    param_3 = local_40;
  }
  else if (param_2 < 2) {
    uVar7 = param_2;
  }
  else {
    uVar9 = puVar24[3];
    if (uVar9 < *puVar24) {
      if (param_2 != 2) {
        puVar14 = (ulong *)(local_70 + uVar23 * 0x18);
        uVar8 = 2;
        uVar19 = uVar9;
        do {
          uVar13 = *puVar14;
          uVar7 = uVar8;
          if (uVar19 <= uVar13) break;
          uVar8 = uVar8 + 1;
          puVar14 = puVar14 + 3;
          uVar19 = uVar13;
          uVar7 = param_2;
        } while (param_2 != uVar8);
        goto joined_r0x006b0a10;
      }
      uVar7 = 2;
      uVar9 = 1;
LAB_006b0a23:
      puVar20 = (undefined8 *)(local_88 + uVar23 * 0x18);
      puVar15 = (undefined8 *)(uVar23 * 0x18 + uVar7 * 0x18 + local_80);
      do {
        uVar3 = *(undefined4 *)(puVar20 + -2);
        uVar4 = *(undefined4 *)((long)puVar20 + -0xc);
        uVar5 = *(undefined4 *)(puVar20 + -1);
        uVar6 = *(undefined4 *)((long)puVar20 + -4);
        uVar1 = puVar15[-1];
        puVar20[-2] = puVar15[-2];
        puVar20[-1] = uVar1;
        *(undefined4 *)(puVar15 + -2) = uVar3;
        *(undefined4 *)((long)puVar15 + -0xc) = uVar4;
        *(undefined4 *)(puVar15 + -1) = uVar5;
        *(undefined4 *)((long)puVar15 + -4) = uVar6;
        uVar1 = *puVar20;
        *puVar20 = *puVar15;
        *puVar15 = uVar1;
        puVar20 = puVar20 + 3;
        puVar15 = puVar15 + -3;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    else {
      uVar7 = 2;
      if (param_2 != 2) {
        puVar14 = (ulong *)(local_70 + uVar23 * 0x18);
        uVar8 = 2;
        uVar19 = uVar9;
        do {
          uVar13 = *puVar14;
          uVar7 = uVar8;
          if (uVar13 < uVar19) break;
          uVar8 = uVar8 + 1;
          puVar14 = puVar14 + 3;
          uVar19 = uVar13;
          uVar7 = param_2;
        } while (param_2 != uVar8);
joined_r0x006b0a10:
        if (uVar7 < local_48) goto LAB_006b08f2;
        if ((uVar9 < *puVar24) && (uVar9 = uVar7 >> 1, uVar9 != 0)) goto LAB_006b0a23;
      }
    }
  }
  param_2 = uVar7 * 2 + 1;
LAB_006b0a88:
  uVar9 = ((param_2 >> 1) + uVar23 * 2) * local_98 ^ (uVar23 * 2 - (uVar12 >> 1)) * local_98;
  lVar2 = 0x3f;
  if (uVar9 != 0) {
    for (; uVar9 >> lVar2 == 0; lVar2 = lVar2 + -1) {
    }
  }
  uVar7 = (ulong)((uint)lVar2 ^ 0x3f);
  uVar9 = uVar12;
  do {
    uVar12 = param_2;
    if (1 < uVar21) {
      local_a0 = (ulong *)(local_38 + uVar23 * 0x18);
      local_a8 = (undefined4 *)(uVar23 * 0x18 + local_90);
      local_58 = uVar12;
      local_c0 = uVar23;
      local_78 = uVar7;
      do {
        while( true ) {
          if (abStack_103[uVar21] < (byte)uVar7) goto LAB_006b0d96;
          uVar21 = uVar21 - 1;
          uVar8 = auStack_318[uVar21];
          uVar25 = uVar8 >> 1;
          uVar13 = uVar9 >> 1;
          uVar19 = uVar25 + uVar13;
          if ((param_4 < uVar19) || ((((uint)uVar8 | (uint)uVar9) & 1) != 0)) break;
          uVar9 = uVar19 * 2;
          if (uVar21 < 2) goto LAB_006b0d90;
        }
        puVar24 = (ulong *)(local_38 + (uVar23 - uVar19) * 0x18);
        local_60 = uVar21;
        if ((uVar8 & 1) == 0) {
          lVar2 = 0x3f;
          if ((uVar25 | 1) != 0) {
            for (; (uVar25 | 1) >> lVar2 == 0; lVar2 = lVar2 + -1) {
            }
          }
          FUN_006b0e10(puVar24,uVar25,param_3,param_4,((uint)lVar2 ^ 0x3f) * 2 ^ 0x7e,0);
          param_3 = local_40;
          uVar12 = local_58;
        }
        lVar2 = local_b8;
        if ((uVar9 & 1) == 0) {
          lVar2 = 0x3f;
          if ((uVar13 | 1) != 0) {
            for (; (uVar13 | 1) >> lVar2 == 0; lVar2 = lVar2 + -1) {
            }
          }
          FUN_006b0e10(puVar24 + uVar25 * 3,uVar13,param_3,param_4,((uint)lVar2 ^ 0x3f) * 2 ^ 0x7e,0
                      );
          lVar2 = local_b8;
          uVar12 = local_58;
          param_3 = local_40;
        }
        lVar17 = uVar25 + uVar13;
        if (uVar13 != 0) {
          local_b8 = uVar25 + uVar13;
          lVar17 = local_b8;
          if (uVar25 != 0) {
            uVar21 = uVar25;
            if (uVar13 < uVar25) {
              uVar21 = uVar13;
            }
            if (uVar21 <= param_4) {
              puVar14 = puVar24 + uVar25 * 3;
              puVar16 = puVar24;
              if (uVar13 < uVar25) {
                puVar16 = puVar14;
              }
              (*(code *)PTR_memcpy_00713ae8)(param_3,puVar16,uVar21 * 0x18);
              puVar22 = local_40 + uVar21 * 3;
              puVar16 = local_40;
              if (uVar13 < uVar25) {
                puVar10 = local_a8;
                do {
                  bVar26 = puVar22[-3] < puVar14[-3];
                  puVar18 = puVar22;
                  if (bVar26) {
                    puVar18 = puVar14;
                  }
                  *(ulong *)(puVar10 + 4) = puVar18[-1];
                  uVar3 = *(undefined4 *)((long)puVar18 + -0x14);
                  uVar12 = puVar18[-2];
                  uVar4 = *(undefined4 *)((long)puVar18 + -0xc);
                  *puVar10 = (int)puVar18[-3];
                  puVar10[1] = uVar3;
                  puVar10[2] = (int)uVar12;
                  puVar10[3] = uVar4;
                  puVar14 = puVar14 + (ulong)!bVar26 * 3 + -3;
                  puVar22 = puVar22 + (ulong)bVar26 * 3 + -3;
                } while ((puVar14 != puVar24) && (puVar10 = puVar10 + -6, puVar22 != local_40));
                puVar24 = puVar14;
              }
              else {
                do {
                  bVar26 = *puVar14 < *puVar16;
                  puVar18 = puVar16;
                  if (bVar26) {
                    puVar18 = puVar14;
                  }
                  puVar24[2] = puVar18[2];
                  uVar3 = *(undefined4 *)((long)puVar18 + 4);
                  uVar12 = puVar18[1];
                  uVar4 = *(undefined4 *)((long)puVar18 + 0xc);
                  *(int *)puVar24 = (int)*puVar18;
                  *(undefined4 *)((long)puVar24 + 4) = uVar3;
                  *(int *)(puVar24 + 1) = (int)uVar12;
                  *(undefined4 *)((long)puVar24 + 0xc) = uVar4;
                  puVar16 = puVar16 + (ulong)!bVar26 * 3;
                  puVar24 = puVar24 + 3;
                } while ((puVar16 != puVar22) &&
                        (puVar14 = puVar14 + (ulong)bVar26 * 3, puVar14 != local_a0));
              }
              (*(code *)PTR_memcpy_00713ae8)(puVar24,puVar16,(long)puVar22 - (long)puVar16);
              param_3 = local_40;
              lVar17 = local_b8;
              uVar12 = local_58;
              param_4 = local_b0;
              lVar2 = local_b8;
            }
          }
        }
        local_b8 = lVar2;
        uVar9 = lVar17 * 2 + 1;
        uVar7 = local_78;
        uVar21 = local_60;
        uVar23 = local_c0;
      } while (1 < local_60);
LAB_006b0d90:
      uVar21 = 1;
    }
LAB_006b0d96:
    auStack_318[uVar21] = uVar9;
    abStack_103[uVar21 + 1] = (byte)uVar7;
    if (local_50 <= uVar23) {
      if ((uVar9 & 1) != 0) {
        return;
      }
      lVar2 = 0x3f;
      if ((local_50 | 1) != 0) {
        for (; (local_50 | 1) >> lVar2 == 0; lVar2 = lVar2 + -1) {
        }
      }
      FUN_006b0e10(local_38,local_50,param_3,param_4,((uint)lVar2 ^ 0x3f) * 2 ^ 0x7e,0);
      return;
    }
    uVar21 = uVar21 + 1;
    uVar23 = uVar23 + (uVar12 >> 1);
    param_2 = local_50 - uVar23;
    if (uVar23 <= local_50 && param_2 != 0) goto LAB_006b08e0;
LAB_006b08c8:
    uVar7 = 0;
    param_2 = 1;
    uVar9 = uVar12;
  } while( true );
}

