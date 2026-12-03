// FUN_002bb9f0

void FUN_002bb9f0(long param_1,ulong param_2,undefined4 *param_3,ulong param_4,char param_5)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  undefined4 *puVar11;
  byte bVar12;
  ulong uVar13;
  ulong uVar14;
  undefined4 *puVar15;
  ulong uVar16;
  undefined4 *puVar17;
  uint uVar18;
  ulong *puVar19;
  undefined8 *puVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  undefined8 *puVar23;
  ulong uVar24;
  ulong uVar25;
  undefined4 *puVar26;
  ulong uVar27;
  bool bVar28;
  ulong local_300;
  byte abStack_283 [67];
  ulong auStack_240 [66];
  
  lVar8 = (0x4000000000000000 / param_2 + 1) - (ulong)(0x4000000000000000U % param_2 == 0);
  if (param_2 < 0x1001) {
    uVar13 = param_2 - (param_2 >> 1);
    local_300 = 0x40;
    if (uVar13 < 0x40) {
      local_300 = uVar13;
    }
  }
  else {
    uVar13 = 0x3f;
    if ((param_2 | 1) != 0) {
      for (; (param_2 | 1) >> uVar13 == 0; uVar13 = uVar13 - 1) {
      }
    }
    bVar12 = ((byte)uVar13 & 1) + (char)(uVar13 >> 1);
    local_300 = (param_2 >> (bVar12 & 0x3f)) + (1L << (bVar12 & 0x3f)) >> 1;
  }
  uVar16 = 1;
  uVar14 = 0;
  uVar24 = 0;
  uVar13 = param_2;
  if (param_2 == 0) goto LAB_002bbaf9;
LAB_002bbb10:
  lVar1 = param_1 + uVar14 * 0x18;
  if (uVar13 < local_300) {
LAB_002bbb24:
    if (param_5 == '\0') {
      if (local_300 <= uVar13) {
        uVar13 = local_300;
      }
      uVar13 = uVar13 * 2;
      goto LAB_002bbcb8;
    }
    if (0x1f < uVar13) {
      uVar13 = 0x20;
    }
    FUN_002c9140(lVar1,uVar13,param_3,param_4,0,0);
    uVar9 = uVar13 & 0xffffffff;
  }
  else if (uVar13 < 2) {
    uVar9 = uVar13;
  }
  else {
    uVar10 = *(ulong *)(lVar1 + 0x20);
    if (uVar10 < *(ulong *)(lVar1 + 8)) {
      if (uVar13 != 2) {
        puVar19 = (ulong *)(param_1 + 0x38 + uVar14 * 0x18);
        uVar27 = 2;
        uVar25 = uVar10;
        do {
          uVar2 = *puVar19;
          uVar9 = uVar27;
          if (uVar25 <= uVar2) break;
          uVar27 = uVar27 + 1;
          puVar19 = puVar19 + 3;
          uVar25 = uVar2;
          uVar9 = uVar13;
        } while (uVar13 != uVar27);
        goto joined_r0x002bbc42;
      }
      uVar9 = 2;
      uVar13 = 1;
LAB_002bbc55:
      puVar23 = (undefined8 *)(param_1 + 0x10 + uVar14 * 0x18);
      puVar20 = (undefined8 *)(uVar14 * 0x18 + uVar9 * 0x18 + param_1 + -8);
      do {
        uVar4 = *(undefined4 *)(puVar23 + -2);
        uVar5 = *(undefined4 *)((long)puVar23 + -0xc);
        uVar6 = *(undefined4 *)(puVar23 + -1);
        uVar7 = *(undefined4 *)((long)puVar23 + -4);
        uVar3 = puVar20[-1];
        puVar23[-2] = puVar20[-2];
        puVar23[-1] = uVar3;
        *(undefined4 *)(puVar20 + -2) = uVar4;
        *(undefined4 *)((long)puVar20 + -0xc) = uVar5;
        *(undefined4 *)(puVar20 + -1) = uVar6;
        *(undefined4 *)((long)puVar20 + -4) = uVar7;
        uVar3 = *puVar23;
        *puVar23 = *puVar20;
        *puVar20 = uVar3;
        puVar23 = puVar23 + 3;
        puVar20 = puVar20 + -3;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
    }
    else {
      uVar9 = 2;
      if (uVar13 != 2) {
        puVar19 = (ulong *)(param_1 + 0x38 + uVar14 * 0x18);
        uVar27 = 2;
        uVar25 = uVar10;
        do {
          uVar2 = *puVar19;
          uVar9 = uVar27;
          if (uVar2 < uVar25) break;
          uVar27 = uVar27 + 1;
          puVar19 = puVar19 + 3;
          uVar25 = uVar2;
          uVar9 = uVar13;
        } while (uVar13 != uVar27);
joined_r0x002bbc42:
        if (uVar9 < local_300) goto LAB_002bbb24;
        if ((uVar10 < *(ulong *)(lVar1 + 8)) && (uVar13 = uVar9 >> 1, uVar13 != 0))
        goto LAB_002bbc55;
      }
    }
  }
  uVar13 = uVar9 * 2 + 1;
LAB_002bbcb8:
  uVar10 = ((uVar13 >> 1) + uVar14 * 2) * lVar8 ^ (uVar14 * 2 - (uVar16 >> 1)) * lVar8;
  lVar1 = 0x3f;
  if (uVar10 != 0) {
    for (; uVar10 >> lVar1 == 0; lVar1 = lVar1 + -1) {
    }
  }
  uVar18 = (uint)lVar1 ^ 0x3f;
  uVar10 = uVar16;
  uVar16 = uVar13;
  do {
    if (1 < uVar24) {
      do {
        while( true ) {
          if (abStack_283[uVar24] < (byte)uVar18) goto LAB_002bbfa6;
          uVar24 = uVar24 - 1;
          uVar9 = auStack_240[uVar24];
          uVar25 = uVar9 >> 1;
          uVar27 = uVar10 >> 1;
          uVar13 = uVar25 + uVar27;
          if ((param_4 < uVar13) || ((((uint)uVar9 | (uint)uVar10) & 1) != 0)) break;
          uVar10 = uVar13 * 2;
          if (uVar24 < 2) goto LAB_002bbfa0;
        }
        puVar22 = (undefined4 *)(param_1 + (uVar14 - uVar13) * 0x18);
        if ((uVar9 & 1) == 0) {
          lVar1 = 0x3f;
          if ((uVar25 | 1) != 0) {
            for (; (uVar25 | 1) >> lVar1 == 0; lVar1 = lVar1 + -1) {
            }
          }
          FUN_002c9140(puVar22,uVar25,param_3,param_4,((uint)lVar1 ^ 0x3f) * 2 ^ 0x7e,0);
        }
        if ((uVar10 & 1) == 0) {
          lVar1 = 0x3f;
          if ((uVar27 | 1) != 0) {
            for (; (uVar27 | 1) >> lVar1 == 0; lVar1 = lVar1 + -1) {
            }
          }
          FUN_002c9140(puVar22 + uVar25 * 6,uVar27,param_3,param_4,((uint)lVar1 ^ 0x3f) * 2 ^ 0x7e,0
                      );
        }
        if ((uVar27 != 0) && (uVar25 != 0)) {
          uVar10 = uVar25;
          if (uVar27 < uVar25) {
            uVar10 = uVar27;
          }
          if (uVar10 <= param_4) {
            puVar26 = puVar22 + uVar25 * 6;
            puVar21 = puVar22;
            if (uVar27 < uVar25) {
              puVar21 = puVar26;
            }
            (*(code *)PTR_memcpy_00713ae8)(param_3,puVar21,uVar10 * 0x18);
            puVar17 = param_3 + uVar10 * 6;
            puVar21 = param_3;
            if (uVar27 < uVar25) {
              puVar11 = (undefined4 *)(uVar14 * 0x18 + param_1 + -0x18);
              puVar15 = puVar26;
              do {
                bVar28 = *(ulong *)(puVar17 + -4) < *(ulong *)(puVar15 + -4);
                puVar26 = puVar17;
                if (bVar28) {
                  puVar26 = puVar15;
                }
                *(undefined8 *)(puVar11 + 4) = *(undefined8 *)(puVar26 + -2);
                uVar4 = puVar26[-5];
                uVar5 = puVar26[-4];
                uVar6 = puVar26[-3];
                *puVar11 = puVar26[-6];
                puVar11[1] = uVar4;
                puVar11[2] = uVar5;
                puVar11[3] = uVar6;
                puVar15 = puVar15 + (ulong)!bVar28 * 6 + -6;
                puVar17 = puVar17 + (ulong)bVar28 * 6 + -6;
              } while ((puVar15 != puVar22) && (puVar11 = puVar11 + -6, puVar17 != param_3));
            }
            else {
              puVar15 = puVar22;
              do {
                bVar28 = *(ulong *)(puVar26 + 2) < *(ulong *)(puVar21 + 2);
                puVar22 = puVar21;
                if (bVar28) {
                  puVar22 = puVar26;
                }
                *(undefined8 *)(puVar15 + 4) = *(undefined8 *)(puVar22 + 4);
                uVar4 = puVar22[1];
                uVar5 = puVar22[2];
                uVar6 = puVar22[3];
                *puVar15 = *puVar22;
                puVar15[1] = uVar4;
                puVar15[2] = uVar5;
                puVar15[3] = uVar6;
                puVar21 = puVar21 + (ulong)!bVar28 * 6;
                puVar15 = puVar15 + 6;
              } while ((puVar21 != puVar17) &&
                      (puVar26 = puVar26 + (ulong)bVar28 * 6,
                      puVar26 != (undefined4 *)(param_1 + uVar14 * 0x18)));
            }
            (*(code *)PTR_memcpy_00713ae8)(puVar15,puVar21,(long)puVar17 - (long)puVar21);
          }
        }
        uVar10 = uVar13 * 2 + 1;
      } while (1 < uVar24);
LAB_002bbfa0:
      uVar24 = 1;
    }
LAB_002bbfa6:
    auStack_240[uVar24] = uVar10;
    abStack_283[uVar24 + 1] = (byte)uVar18;
    if (param_2 <= uVar14) {
      if ((uVar10 & 1) != 0) {
        return;
      }
      lVar8 = 0x3f;
      if ((param_2 | 1) != 0) {
        for (; (param_2 | 1) >> lVar8 == 0; lVar8 = lVar8 + -1) {
        }
      }
      FUN_002c9140(param_1,param_2,param_3,param_4,((uint)lVar8 ^ 0x3f) * 2 ^ 0x7e,0);
      return;
    }
    uVar24 = uVar24 + 1;
    uVar14 = uVar14 + (uVar16 >> 1);
    uVar13 = param_2 - uVar14;
    if (uVar14 <= param_2 && param_2 - uVar14 != 0) goto LAB_002bbb10;
LAB_002bbaf9:
    uVar18 = 0;
    uVar10 = uVar16;
    uVar16 = 1;
  } while( true );
}

