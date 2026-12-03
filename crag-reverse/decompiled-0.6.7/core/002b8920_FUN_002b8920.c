// FUN_002b8920

void FUN_002b8920(long param_1,ulong param_2,undefined4 *param_3,ulong param_4,char param_5)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  byte bVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  ulong uVar15;
  undefined8 *puVar16;
  ulong *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  ulong uVar25;
  undefined4 *puVar26;
  long lVar27;
  ulong uVar28;
  ulong uVar29;
  ulong local_318;
  ulong local_300;
  ulong local_2f0;
  byte abStack_283 [67];
  ulong auStack_240 [66];
  
  lVar8 = (0x4000000000000000 / param_2 + 1) - (ulong)(0x4000000000000000U % param_2 == 0);
  if (param_2 < 0x1001) {
    uVar11 = param_2 - (param_2 >> 1);
    local_2f0 = 0x40;
    if (uVar11 < 0x40) {
      local_2f0 = uVar11;
    }
  }
  else {
    uVar11 = 0x3f;
    if ((param_2 | 1) != 0) {
      for (; (param_2 | 1) >> uVar11 == 0; uVar11 = uVar11 - 1) {
      }
    }
    bVar10 = ((byte)uVar11 & 1) + (char)(uVar11 >> 1);
    local_2f0 = (param_2 >> (bVar10 & 0x3f)) + (1L << (bVar10 & 0x3f)) >> 1;
  }
  uVar11 = 1;
  uVar21 = 0;
  local_300 = 0;
  local_318 = param_2;
  if (param_2 == 0) goto LAB_002b8a2f;
LAB_002b8a50:
  lVar24 = param_1 + local_300 * 0x18;
  if (local_318 < local_2f0) {
LAB_002b8a69:
    if (param_5 == '\0') {
      if (local_2f0 <= local_318) {
        local_318 = local_2f0;
      }
      local_318 = local_318 * 2;
    }
    else {
      if (0x1f < local_318) {
        local_318 = 0x20;
      }
      FUN_002c3af0(lVar24,local_318,param_3,param_4,0,0);
      local_318 = (local_318 & 0xffffffff) * 2 + 1;
    }
    goto LAB_002b8ca2;
  }
  if (local_318 < 2) {
    uVar28 = local_318;
  }
  else {
    uVar9 = *(ulong *)(lVar24 + 0x20);
    uVar25 = *(ulong *)(lVar24 + 0x28);
    uVar28 = *(ulong *)(lVar24 + 0x10);
    uVar23 = uVar28;
    if (uVar25 < uVar28) {
      uVar23 = uVar25;
    }
    iVar7 = (*(code *)PTR_memcmp_00713af0)(uVar9,*(undefined8 *)(lVar24 + 8),uVar23);
    lVar27 = uVar25 - uVar28;
    if (iVar7 != 0) {
      lVar27 = (long)iVar7;
    }
    if (lVar27 < 0) {
      if (local_318 == 2) {
        uVar28 = 2;
        uVar9 = 1;
      }
      else {
        puVar17 = (ulong *)(param_1 + 0x40 + local_300 * 0x18);
        uVar28 = 2;
        do {
          uVar23 = puVar17[-1];
          uVar29 = *puVar17;
          uVar15 = uVar25;
          if (uVar29 < uVar25) {
            uVar15 = uVar29;
          }
          iVar7 = (*(code *)PTR_memcmp_00713af0)(uVar23,uVar9,uVar15);
          lVar22 = uVar29 - uVar25;
          if (iVar7 != 0) {
            lVar22 = (long)iVar7;
          }
          if (-1 < lVar22) goto LAB_002b8c06;
          uVar28 = uVar28 + 1;
          puVar17 = puVar17 + 3;
          uVar25 = uVar29;
          uVar9 = uVar23;
        } while (local_318 != uVar28);
LAB_002b8bfd:
        uVar28 = local_318;
LAB_002b8c06:
        if (uVar28 < local_2f0) goto LAB_002b8a69;
        if ((-1 < lVar27) || (uVar9 = uVar28 >> 1, uVar9 == 0)) goto LAB_002b8c90;
      }
      puVar12 = (undefined8 *)(param_1 + 0x10 + local_300 * 0x18);
      puVar16 = (undefined8 *)(local_300 * 0x18 + uVar28 * 0x18 + param_1 + -8);
      do {
        uVar3 = *(undefined4 *)(puVar12 + -2);
        uVar4 = *(undefined4 *)((long)puVar12 + -0xc);
        uVar5 = *(undefined4 *)(puVar12 + -1);
        uVar6 = *(undefined4 *)((long)puVar12 + -4);
        uVar1 = puVar16[-1];
        puVar12[-2] = puVar16[-2];
        puVar12[-1] = uVar1;
        *(undefined4 *)(puVar16 + -2) = uVar3;
        *(undefined4 *)((long)puVar16 + -0xc) = uVar4;
        *(undefined4 *)(puVar16 + -1) = uVar5;
        *(undefined4 *)((long)puVar16 + -4) = uVar6;
        uVar1 = *puVar12;
        *puVar12 = *puVar16;
        *puVar16 = uVar1;
        puVar12 = puVar12 + 3;
        puVar16 = puVar16 + -3;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    else {
      uVar28 = 2;
      if (local_318 != 2) {
        puVar17 = (ulong *)(param_1 + 0x40 + local_300 * 0x18);
        do {
          uVar23 = puVar17[-1];
          uVar29 = *puVar17;
          uVar15 = uVar25;
          if (uVar29 < uVar25) {
            uVar15 = uVar29;
          }
          iVar7 = (*(code *)PTR_memcmp_00713af0)(uVar23,uVar9,uVar15);
          lVar22 = uVar29 - uVar25;
          if (iVar7 != 0) {
            lVar22 = (long)iVar7;
          }
          if (lVar22 < 0) goto LAB_002b8c06;
          uVar28 = uVar28 + 1;
          puVar17 = puVar17 + 3;
          uVar25 = uVar29;
          uVar9 = uVar23;
        } while (local_318 != uVar28);
        goto LAB_002b8bfd;
      }
    }
  }
LAB_002b8c90:
  local_318 = uVar28 * 2 + 1;
LAB_002b8ca2:
  uVar9 = ((local_318 >> 1) + local_300 * 2) * lVar8 ^ (local_300 * 2 - (uVar11 >> 1)) * lVar8;
  lVar24 = 0x3f;
  if (uVar9 != 0) {
    for (; uVar9 >> lVar24 == 0; lVar24 = lVar24 + -1) {
    }
  }
  uVar14 = (uint)lVar24 ^ 0x3f;
  uVar9 = uVar11;
  do {
    uVar11 = local_318;
    if (1 < uVar21) {
      do {
        while( true ) {
          if (abStack_283[uVar21] < (byte)uVar14) goto LAB_002b8fc5;
          uVar21 = uVar21 - 1;
          uVar28 = auStack_240[uVar21];
          uVar23 = uVar28 >> 1;
          uVar29 = uVar9 >> 1;
          uVar25 = uVar23 + uVar29;
          if ((param_4 < uVar25) || ((((uint)uVar28 | (uint)uVar9) & 1) != 0)) break;
          uVar9 = uVar25 * 2;
          if (uVar21 < 2) goto LAB_002b8fc0;
        }
        puVar13 = (undefined4 *)(param_1 + (local_300 - uVar25) * 0x18);
        if ((uVar28 & 1) == 0) {
          lVar24 = 0x3f;
          if ((uVar23 | 1) != 0) {
            for (; (uVar23 | 1) >> lVar24 == 0; lVar24 = lVar24 + -1) {
            }
          }
          FUN_002c3af0(puVar13,uVar23,param_3,param_4,((uint)lVar24 ^ 0x3f) * 2 ^ 0x7e,0);
        }
        if ((uVar9 & 1) == 0) {
          lVar24 = 0x3f;
          if ((uVar29 | 1) != 0) {
            for (; (uVar29 | 1) >> lVar24 == 0; lVar24 = lVar24 + -1) {
            }
          }
          FUN_002c3af0(puVar13 + uVar23 * 6,uVar29,param_3,param_4,((uint)lVar24 ^ 0x3f) * 2 ^ 0x7e,
                       0);
        }
        if ((uVar29 != 0) && (uVar23 != 0)) {
          uVar9 = uVar23;
          if (uVar29 < uVar23) {
            uVar9 = uVar29;
          }
          if (uVar9 <= param_4) {
            puVar26 = puVar13 + uVar23 * 6;
            puVar20 = puVar13;
            if (uVar29 < uVar23) {
              puVar20 = puVar26;
            }
            (*(code *)PTR_memcpy_00713ae8)(param_3,puVar20,uVar9 * 0x18);
            puVar19 = param_3 + uVar9 * 6;
            puVar20 = param_3;
            if (uVar29 < uVar23) {
              puVar18 = puVar26;
              puVar26 = (undefined4 *)(local_300 * 0x18 + param_1 + -0x18);
              do {
                uVar9 = *(ulong *)(puVar19 + -2);
                uVar28 = *(ulong *)(puVar18 + -2);
                uVar23 = uVar9;
                if (uVar28 <= uVar9) {
                  uVar23 = uVar28;
                }
                iVar7 = (*(code *)PTR_memcmp_00713af0)
                                  (*(undefined8 *)(puVar19 + -4),*(undefined8 *)(puVar18 + -4),
                                   uVar23);
                lVar24 = uVar9 - uVar28;
                if (iVar7 != 0) {
                  lVar24 = (long)iVar7;
                }
                puVar2 = puVar18;
                if (-1 < lVar24) {
                  puVar2 = puVar19;
                }
                uVar3 = puVar2[-5];
                uVar4 = puVar2[-4];
                uVar5 = puVar2[-3];
                *puVar26 = puVar2[-6];
                puVar26[1] = uVar3;
                puVar26[2] = uVar4;
                puVar26[3] = uVar5;
                *(undefined8 *)(puVar26 + 4) = *(undefined8 *)(puVar2 + -2);
                puVar18 = puVar18 + (ulong)(-1 < lVar24) * 6 + -6;
                puVar19 = puVar19 + (lVar24 >> 0x3f) * -6 + -6;
              } while ((puVar18 != puVar13) && (puVar26 = puVar26 + -6, puVar19 != param_3));
            }
            else {
              puVar18 = puVar13;
              do {
                uVar9 = *(ulong *)(puVar26 + 4);
                uVar28 = *(ulong *)(puVar20 + 4);
                uVar23 = uVar28;
                if (uVar9 < uVar28) {
                  uVar23 = uVar9;
                }
                iVar7 = (*(code *)PTR_memcmp_00713af0)
                                  (*(undefined8 *)(puVar26 + 2),*(undefined8 *)(puVar20 + 2),uVar23)
                ;
                lVar24 = uVar9 - uVar28;
                if (iVar7 != 0) {
                  lVar24 = (long)iVar7;
                }
                puVar13 = puVar26;
                if (-1 < lVar24) {
                  puVar13 = puVar20;
                }
                uVar3 = puVar13[1];
                uVar4 = puVar13[2];
                uVar5 = puVar13[3];
                *puVar18 = *puVar13;
                puVar18[1] = uVar3;
                puVar18[2] = uVar4;
                puVar18[3] = uVar5;
                *(undefined8 *)(puVar18 + 4) = *(undefined8 *)(puVar13 + 4);
                puVar20 = puVar20 + (ulong)(-1 < lVar24) * 6;
                puVar18 = puVar18 + 6;
              } while ((puVar20 != puVar19) &&
                      (puVar26 = puVar26 + (lVar24 >> 0x3f) * -6,
                      puVar26 != (undefined4 *)(param_1 + local_300 * 0x18)));
            }
            (*(code *)PTR_memcpy_00713ae8)(puVar18,puVar20,(long)puVar19 - (long)puVar20);
          }
        }
        uVar9 = uVar25 * 2 + 1;
      } while (1 < uVar21);
LAB_002b8fc0:
      uVar21 = 1;
    }
LAB_002b8fc5:
    auStack_240[uVar21] = uVar9;
    abStack_283[uVar21 + 1] = (byte)uVar14;
    if (param_2 <= local_300) {
      if ((uVar9 & 1) != 0) {
        return;
      }
      lVar8 = 0x3f;
      if ((param_2 | 1) != 0) {
        for (; (param_2 | 1) >> lVar8 == 0; lVar8 = lVar8 + -1) {
        }
      }
      FUN_002c3af0(param_1,param_2,param_3,param_4,((uint)lVar8 ^ 0x3f) * 2 ^ 0x7e,0);
      return;
    }
    uVar21 = uVar21 + 1;
    local_300 = local_300 + (uVar11 >> 1);
    local_318 = param_2 - local_300;
    if (local_300 <= param_2 && param_2 - local_300 != 0) goto LAB_002b8a50;
LAB_002b8a2f:
    uVar14 = 0;
    local_318 = 1;
    uVar9 = uVar11;
  } while( true );
}

