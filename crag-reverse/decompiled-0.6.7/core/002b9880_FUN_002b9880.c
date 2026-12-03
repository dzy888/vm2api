// FUN_002b9880

void FUN_002b9880(long param_1,ulong param_2,undefined4 *param_3,ulong param_4,char param_5)

{
  ulong uVar1;
  ulong uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 *puVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  undefined4 *puVar17;
  byte bVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  undefined4 *puVar23;
  undefined8 *puVar24;
  undefined4 *puVar25;
  uint uVar26;
  undefined8 *puVar27;
  ulong *puVar28;
  ulong uVar29;
  undefined4 *puVar30;
  ulong uVar31;
  undefined4 *puVar32;
  ulong uVar33;
  bool bVar34;
  ulong local_300;
  byte abStack_283 [67];
  ulong auStack_240 [66];
  
  lVar14 = (0x4000000000000000 / param_2 + 1) - (ulong)(0x4000000000000000U % param_2 == 0);
  if (param_2 < 0x1001) {
    uVar19 = param_2 - (param_2 >> 1);
    local_300 = 0x40;
    if (uVar19 < 0x40) {
      local_300 = uVar19;
    }
  }
  else {
    uVar19 = 0x3f;
    if ((param_2 | 1) != 0) {
      for (; (param_2 | 1) >> uVar19 == 0; uVar19 = uVar19 - 1) {
      }
    }
    bVar18 = ((byte)uVar19 & 1) + (char)(uVar19 >> 1);
    local_300 = (param_2 >> (bVar18 & 0x3f)) + (1L << (bVar18 & 0x3f)) >> 1;
  }
  uVar22 = 1;
  uVar31 = 0;
  uVar29 = 0;
  uVar19 = param_2;
  if (param_2 == 0) goto LAB_002b9989;
LAB_002b99a0:
  lVar20 = uVar31 * 0x20;
  if (uVar19 < local_300) {
LAB_002b99b7:
    if (param_5 == '\0') {
      if (local_300 <= uVar19) {
        uVar19 = local_300;
      }
      uVar19 = uVar19 * 2;
      goto LAB_002b9b48;
    }
    if (0x1f < uVar19) {
      uVar19 = 0x20;
    }
    FUN_002c5560();
    uVar21 = uVar19 & 0xffffffff;
  }
  else if (uVar19 < 2) {
    uVar21 = uVar19;
  }
  else {
    uVar16 = *(ulong *)(param_1 + lVar20 + 0x18);
    uVar2 = *(ulong *)(param_1 + lVar20 + 0x38);
    if (uVar16 < uVar2) {
      if (uVar19 != 2) {
        puVar28 = (ulong *)(param_1 + 0x58 + lVar20);
        uVar15 = 2;
        uVar33 = uVar2;
        do {
          uVar1 = *puVar28;
          uVar21 = uVar15;
          if (uVar1 <= uVar33) break;
          uVar15 = uVar15 + 1;
          puVar28 = puVar28 + 4;
          uVar33 = uVar1;
          uVar21 = uVar19;
        } while (uVar19 != uVar15);
        goto joined_r0x002b9ad8;
      }
      uVar21 = 2;
      uVar19 = 1;
LAB_002b9aeb:
      puVar24 = (undefined8 *)(param_1 + 0x10 + lVar20);
      puVar27 = (undefined8 *)(uVar21 * 0x20 + lVar20 + param_1 + -0x10);
      do {
        uVar10 = puVar24[-2];
        uVar11 = puVar24[-1];
        uVar12 = puVar27[-1];
        puVar24[-2] = puVar27[-2];
        puVar24[-1] = uVar12;
        puVar27[-2] = uVar10;
        puVar27[-1] = uVar11;
        uVar3 = *(undefined4 *)puVar24;
        uVar4 = *(undefined4 *)((long)puVar24 + 4);
        uVar5 = *(undefined4 *)(puVar24 + 1);
        uVar6 = *(undefined4 *)((long)puVar24 + 0xc);
        uVar10 = puVar27[1];
        *puVar24 = *puVar27;
        puVar24[1] = uVar10;
        *(undefined4 *)puVar27 = uVar3;
        *(undefined4 *)((long)puVar27 + 4) = uVar4;
        *(undefined4 *)(puVar27 + 1) = uVar5;
        *(undefined4 *)((long)puVar27 + 0xc) = uVar6;
        puVar24 = puVar24 + 4;
        puVar27 = puVar27 + -4;
        uVar19 = uVar19 - 1;
      } while (uVar19 != 0);
    }
    else {
      uVar21 = 2;
      if (uVar19 != 2) {
        puVar28 = (ulong *)(param_1 + 0x58 + lVar20);
        uVar15 = 2;
        uVar33 = uVar2;
        do {
          uVar1 = *puVar28;
          uVar21 = uVar15;
          if (uVar33 < uVar1) break;
          uVar15 = uVar15 + 1;
          puVar28 = puVar28 + 4;
          uVar33 = uVar1;
          uVar21 = uVar19;
        } while (uVar19 != uVar15);
joined_r0x002b9ad8:
        if (uVar21 < local_300) goto LAB_002b99b7;
        if ((uVar16 < uVar2) && (uVar19 = uVar21 >> 1, uVar19 != 0)) goto LAB_002b9aeb;
      }
    }
  }
  uVar19 = uVar21 * 2 + 1;
LAB_002b9b48:
  uVar16 = ((uVar19 >> 1) + uVar31 * 2) * lVar14 ^ (uVar31 * 2 - (uVar22 >> 1)) * lVar14;
  lVar20 = 0x3f;
  if (uVar16 != 0) {
    for (; uVar16 >> lVar20 == 0; lVar20 = lVar20 + -1) {
    }
  }
  uVar26 = (uint)lVar20 ^ 0x3f;
  uVar16 = uVar22;
  uVar22 = uVar19;
  do {
    if (1 < uVar29) {
      do {
        while( true ) {
          if (abStack_283[uVar29] < (byte)uVar26) goto LAB_002b9e36;
          uVar29 = uVar29 - 1;
          uVar2 = auStack_240[uVar29];
          uVar21 = uVar2 >> 1;
          uVar33 = uVar16 >> 1;
          uVar19 = uVar21 + uVar33;
          if ((param_4 < uVar19) || ((((uint)uVar2 | (uint)uVar16) & 1) != 0)) break;
          uVar16 = uVar19 * 2;
          if (uVar29 < 2) goto LAB_002b9e30;
        }
        puVar32 = (undefined4 *)((uVar31 - uVar19) * 0x20 + param_1);
        if ((uVar2 & 1) == 0) {
          lVar20 = 0x3f;
          if ((uVar21 | 1) != 0) {
            for (; (uVar21 | 1) >> lVar20 == 0; lVar20 = lVar20 + -1) {
            }
          }
          FUN_002c5560(puVar32,uVar21,param_3,param_4,((uint)lVar20 ^ 0x3f) * 2 ^ 0x7e,0);
        }
        if ((uVar16 & 1) == 0) {
          lVar20 = 0x3f;
          if ((uVar33 | 1) != 0) {
            for (; (uVar33 | 1) >> lVar20 == 0; lVar20 = lVar20 + -1) {
            }
          }
          FUN_002c5560(puVar32 + uVar21 * 8,uVar33,param_3,param_4,((uint)lVar20 ^ 0x3f) * 2 ^ 0x7e,
                       0);
        }
        if ((uVar33 != 0) && (uVar21 != 0)) {
          uVar16 = uVar21;
          if (uVar33 < uVar21) {
            uVar16 = uVar33;
          }
          if (uVar16 <= param_4) {
            puVar30 = puVar32 + uVar21 * 8;
            puVar25 = puVar32;
            if (uVar33 < uVar21) {
              puVar25 = puVar30;
            }
            (*(code *)PTR_memcpy_00713ae8)(param_3,puVar25,uVar16 * 0x20);
            puVar23 = param_3 + uVar16 * 8;
            puVar25 = param_3;
            if (uVar33 < uVar21) {
              puVar17 = (undefined4 *)(uVar31 * 0x20 + param_1 + -0x20);
              do {
                bVar34 = *(ulong *)(puVar30 + -2) < *(ulong *)(puVar23 + -2);
                puVar13 = puVar23;
                if (bVar34) {
                  puVar13 = puVar30;
                }
                uVar3 = puVar13[-8];
                uVar4 = puVar13[-7];
                uVar5 = puVar13[-6];
                uVar6 = puVar13[-5];
                uVar7 = puVar13[-3];
                uVar8 = puVar13[-2];
                uVar9 = puVar13[-1];
                puVar17[4] = puVar13[-4];
                puVar17[5] = uVar7;
                puVar17[6] = uVar8;
                puVar17[7] = uVar9;
                *puVar17 = uVar3;
                puVar17[1] = uVar4;
                puVar17[2] = uVar5;
                puVar17[3] = uVar6;
                puVar30 = puVar30 + (ulong)!bVar34 * 8 + -8;
                puVar23 = puVar23 + (ulong)bVar34 * 8 + -8;
              } while ((puVar30 != puVar32) && (puVar17 = puVar17 + -8, puVar23 != param_3));
              puVar32 = puVar30;
            }
            else {
              do {
                bVar34 = *(ulong *)(puVar25 + 6) < *(ulong *)(puVar30 + 6);
                puVar17 = puVar25;
                if (bVar34) {
                  puVar17 = puVar30;
                }
                uVar3 = *puVar17;
                uVar4 = puVar17[1];
                uVar5 = puVar17[2];
                uVar6 = puVar17[3];
                uVar7 = puVar17[5];
                uVar8 = puVar17[6];
                uVar9 = puVar17[7];
                puVar32[4] = puVar17[4];
                puVar32[5] = uVar7;
                puVar32[6] = uVar8;
                puVar32[7] = uVar9;
                *puVar32 = uVar3;
                puVar32[1] = uVar4;
                puVar32[2] = uVar5;
                puVar32[3] = uVar6;
                puVar25 = puVar25 + (ulong)!bVar34 * 8;
                puVar32 = puVar32 + 8;
              } while ((puVar25 != puVar23) &&
                      (puVar30 = puVar30 + (ulong)bVar34 * 8,
                      puVar30 != (undefined4 *)(param_1 + uVar31 * 0x20)));
            }
            (*(code *)PTR_memcpy_00713ae8)(puVar32,puVar25,(long)puVar23 - (long)puVar25);
          }
        }
        uVar16 = uVar19 * 2 + 1;
      } while (1 < uVar29);
LAB_002b9e30:
      uVar29 = 1;
    }
LAB_002b9e36:
    auStack_240[uVar29] = uVar16;
    abStack_283[uVar29 + 1] = (byte)uVar26;
    if (param_2 <= uVar31) {
      if ((uVar16 & 1) != 0) {
        return;
      }
      lVar14 = 0x3f;
      if ((param_2 | 1) != 0) {
        for (; (param_2 | 1) >> lVar14 == 0; lVar14 = lVar14 + -1) {
        }
      }
      FUN_002c5560(param_1,param_2,param_3,param_4,((uint)lVar14 ^ 0x3f) * 2 ^ 0x7e,0);
      return;
    }
    uVar29 = uVar29 + 1;
    uVar31 = uVar31 + (uVar22 >> 1);
    uVar19 = param_2 - uVar31;
    if (uVar31 <= param_2 && param_2 - uVar31 != 0) goto LAB_002b99a0;
LAB_002b9989:
    uVar26 = 0;
    uVar16 = uVar22;
    uVar22 = 1;
  } while( true );
}

