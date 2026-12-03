// FUN_002b9040

void FUN_002b9040(long param_1,ulong param_2,undefined4 *param_3,ulong param_4,char param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  int iVar15;
  long lVar16;
  ulong uVar17;
  byte bVar18;
  ulong uVar19;
  undefined8 *puVar20;
  undefined4 *puVar21;
  ulong uVar22;
  undefined8 *puVar23;
  ulong uVar24;
  ulong uVar25;
  undefined4 *puVar26;
  undefined4 *puVar27;
  uint uVar28;
  undefined4 *puVar29;
  long lVar30;
  ulong *puVar31;
  ulong uVar32;
  long lVar33;
  ulong uVar34;
  undefined4 *puVar35;
  undefined4 *puVar36;
  ulong uVar37;
  ulong uVar38;
  ulong local_318;
  long local_308;
  ulong local_2f0;
  byte abStack_283 [67];
  ulong auStack_240 [66];
  
  lVar16 = (0x4000000000000000 / param_2 + 1) - (ulong)(0x4000000000000000U % param_2 == 0);
  if (param_2 < 0x1001) {
    uVar19 = param_2 - (param_2 >> 1);
    local_2f0 = 0x40;
    if (uVar19 < 0x40) {
      local_2f0 = uVar19;
    }
  }
  else {
    uVar19 = 0x3f;
    if ((param_2 | 1) != 0) {
      for (; (param_2 | 1) >> uVar19 == 0; uVar19 = uVar19 - 1) {
      }
    }
    bVar18 = ((byte)uVar19 & 1) + (char)(uVar19 >> 1);
    local_2f0 = (param_2 >> (bVar18 & 0x3f)) + (1L << (bVar18 & 0x3f)) >> 1;
  }
  uVar19 = 1;
  uVar37 = 0;
  uVar24 = 0;
  local_318 = param_2;
  if (param_2 == 0) goto LAB_002b9180;
LAB_002b9120:
  lVar30 = uVar37 * 0x30;
  lVar33 = param_1 + lVar30;
  if (local_318 < local_2f0) {
LAB_002b9141:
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
      FUN_002c4650(lVar33,local_318,param_3,param_4,0,0);
      local_318 = (local_318 & 0xffffffff) * 2 + 1;
    }
  }
  else {
    if (local_318 < 2) {
      uVar25 = local_318;
    }
    else {
      uVar17 = *(ulong *)(lVar33 + 0x38);
      uVar34 = *(ulong *)(lVar33 + 0x40);
      uVar25 = *(ulong *)(lVar33 + 0x10);
      uVar32 = uVar25;
      if (uVar34 < uVar25) {
        uVar32 = uVar34;
      }
      iVar15 = (*(code *)PTR_memcmp_00713af0)(uVar17,*(undefined8 *)(lVar33 + 8),uVar32);
      local_308 = uVar34 - uVar25;
      if (iVar15 != 0) {
        local_308 = (long)iVar15;
      }
      if (local_308 == 0) {
        uVar25 = *(ulong *)(lVar33 + 0x58);
        uVar32 = *(ulong *)(lVar33 + 0x28);
        uVar38 = uVar32;
        if (uVar25 < uVar32) {
          uVar38 = uVar25;
        }
        iVar15 = (*(code *)PTR_memcmp_00713af0)
                           (*(undefined8 *)(lVar33 + 0x50),*(undefined8 *)(lVar33 + 0x20),uVar38);
        local_308 = uVar25 - uVar32;
        if (iVar15 != 0) {
          local_308 = (long)iVar15;
        }
        if (-1 < local_308) goto LAB_002b9216;
LAB_002b92f3:
        if (local_318 != 2) {
          puVar31 = (ulong *)(lVar30 + param_1 + 0x88);
          uVar25 = 2;
          do {
            uVar32 = puVar31[-4];
            uVar38 = puVar31[-3];
            uVar22 = uVar34;
            if (uVar38 < uVar34) {
              uVar22 = uVar38;
            }
            iVar15 = (*(code *)PTR_memcmp_00713af0)(uVar32,uVar17,uVar22);
            lVar30 = uVar38 - uVar34;
            if (iVar15 != 0) {
              lVar30 = (long)iVar15;
            }
            if (lVar30 == 0) {
              uVar17 = *puVar31;
              uVar34 = puVar31[-6];
              uVar22 = uVar34;
              if (uVar17 < uVar34) {
                uVar22 = uVar17;
              }
              iVar15 = (*(code *)PTR_memcmp_00713af0)(puVar31[-1],puVar31[-7],uVar22);
              lVar30 = uVar17 - uVar34;
              if (iVar15 != 0) {
                lVar30 = (long)iVar15;
              }
            }
            if (-1 < lVar30) goto LAB_002b9393;
            uVar25 = uVar25 + 1;
            puVar31 = puVar31 + 6;
            uVar34 = uVar38;
            uVar17 = uVar32;
          } while (local_318 != uVar25);
          goto LAB_002b9390;
        }
        uVar25 = 2;
        uVar17 = 1;
      }
      else {
        if (local_308 < 0) goto LAB_002b92f3;
LAB_002b9216:
        uVar25 = 2;
        if (local_318 == 2) goto LAB_002b9420;
        puVar31 = (ulong *)(lVar30 + param_1 + 0x88);
        do {
          uVar32 = puVar31[-4];
          uVar38 = puVar31[-3];
          uVar22 = uVar34;
          if (uVar38 < uVar34) {
            uVar22 = uVar38;
          }
          iVar15 = (*(code *)PTR_memcmp_00713af0)(uVar32,uVar17,uVar22);
          lVar30 = uVar38 - uVar34;
          if (iVar15 != 0) {
            lVar30 = (long)iVar15;
          }
          if (lVar30 == 0) {
            uVar17 = *puVar31;
            uVar34 = puVar31[-6];
            uVar22 = uVar34;
            if (uVar17 < uVar34) {
              uVar22 = uVar17;
            }
            iVar15 = (*(code *)PTR_memcmp_00713af0)(puVar31[-1],puVar31[-7],uVar22);
            lVar30 = uVar17 - uVar34;
            if (iVar15 != 0) {
              lVar30 = (long)iVar15;
            }
          }
          if (lVar30 < 0) goto LAB_002b9393;
          uVar25 = uVar25 + 1;
          puVar31 = puVar31 + 6;
          uVar34 = uVar38;
          uVar17 = uVar32;
        } while (local_318 != uVar25);
LAB_002b9390:
        uVar25 = local_318;
LAB_002b9393:
        if (uVar25 < local_2f0) goto LAB_002b9141;
        if ((-1 < local_308) || (uVar17 = uVar25 >> 1, uVar17 == 0)) goto LAB_002b9420;
      }
      puVar20 = (undefined8 *)(param_1 + 0x20 + uVar37 * 0x30);
      puVar23 = (undefined8 *)(uVar25 * 0x30 + uVar37 * 0x30 + param_1 + -0x10);
      do {
        uVar12 = puVar20[-4];
        uVar13 = puVar20[-3];
        uVar14 = puVar23[-3];
        puVar20[-4] = puVar23[-4];
        puVar20[-3] = uVar14;
        puVar23[-4] = uVar12;
        puVar23[-3] = uVar13;
        uVar12 = puVar20[-2];
        uVar13 = puVar20[-1];
        uVar14 = puVar23[-1];
        puVar20[-2] = puVar23[-2];
        puVar20[-1] = uVar14;
        puVar23[-2] = uVar12;
        puVar23[-1] = uVar13;
        uVar1 = *(undefined4 *)puVar20;
        uVar2 = *(undefined4 *)((long)puVar20 + 4);
        uVar3 = *(undefined4 *)(puVar20 + 1);
        uVar4 = *(undefined4 *)((long)puVar20 + 0xc);
        uVar12 = puVar23[1];
        *puVar20 = *puVar23;
        puVar20[1] = uVar12;
        *(undefined4 *)puVar23 = uVar1;
        *(undefined4 *)((long)puVar23 + 4) = uVar2;
        *(undefined4 *)(puVar23 + 1) = uVar3;
        *(undefined4 *)((long)puVar23 + 0xc) = uVar4;
        puVar20 = puVar20 + 6;
        puVar23 = puVar23 + -6;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
LAB_002b9420:
    local_318 = uVar25 * 2 + 1;
  }
  uVar17 = ((local_318 >> 1) + uVar37 * 2) * lVar16 ^ (uVar37 * 2 - (uVar19 >> 1)) * lVar16;
  lVar33 = 0x3f;
  if (uVar17 != 0) {
    for (; uVar17 >> lVar33 == 0; lVar33 = lVar33 + -1) {
    }
  }
  uVar28 = (uint)lVar33 ^ 0x3f;
  uVar17 = uVar19;
  do {
    uVar19 = local_318;
    if (1 < uVar24) {
      do {
        while( true ) {
          if (abStack_283[uVar24] < (byte)uVar28) goto LAB_002b97e5;
          uVar24 = uVar24 - 1;
          uVar25 = auStack_240[uVar24];
          uVar32 = uVar25 >> 1;
          uVar38 = uVar17 >> 1;
          uVar34 = uVar32 + uVar38;
          if ((param_4 < uVar34) || ((((uint)uVar25 | (uint)uVar17) & 1) != 0)) break;
          uVar17 = uVar34 * 2;
          if (uVar24 < 2) goto LAB_002b97e0;
        }
        puVar36 = (undefined4 *)((uVar37 - uVar34) * 0x30 + param_1);
        if ((uVar25 & 1) == 0) {
          lVar33 = 0x3f;
          if ((uVar32 | 1) != 0) {
            for (; (uVar32 | 1) >> lVar33 == 0; lVar33 = lVar33 + -1) {
            }
          }
          FUN_002c4650(puVar36,uVar32,param_3,param_4,((uint)lVar33 ^ 0x3f) * 2 ^ 0x7e,0);
        }
        if ((uVar17 & 1) == 0) {
          lVar33 = 0x3f;
          if ((uVar38 | 1) != 0) {
            for (; (uVar38 | 1) >> lVar33 == 0; lVar33 = lVar33 + -1) {
            }
          }
          FUN_002c4650(puVar36 + uVar32 * 0xc,uVar38,param_3,param_4,
                       ((uint)lVar33 ^ 0x3f) * 2 ^ 0x7e,0);
        }
        if ((uVar38 != 0) && (uVar32 != 0)) {
          uVar17 = uVar32;
          if (uVar38 < uVar32) {
            uVar17 = uVar38;
          }
          if (uVar17 <= param_4) {
            puVar35 = puVar36 + uVar32 * 0xc;
            puVar26 = puVar36;
            if (uVar38 < uVar32) {
              puVar26 = puVar35;
            }
            (*(code *)PTR_memcpy_00713ae8)(param_3,puVar26,uVar17 * 0x30);
            puVar27 = param_3 + uVar17 * 0xc;
            puVar26 = param_3;
            if (uVar38 < uVar32) {
              puVar21 = (undefined4 *)(uVar37 * 0x30 + param_1 + -0x30);
              do {
                uVar17 = *(ulong *)(puVar27 + -8);
                uVar25 = *(ulong *)(puVar35 + -8);
                uVar32 = uVar25;
                if (uVar17 < uVar25) {
                  uVar32 = uVar17;
                }
                iVar15 = (*(code *)PTR_memcmp_00713af0)
                                   (*(undefined8 *)(puVar27 + -10),*(undefined8 *)(puVar35 + -10),
                                    uVar32);
                lVar33 = uVar17 - uVar25;
                if (iVar15 != 0) {
                  lVar33 = (long)iVar15;
                }
                if (lVar33 == 0) {
                  uVar17 = *(ulong *)(puVar27 + -2);
                  uVar25 = *(ulong *)(puVar35 + -2);
                  uVar32 = uVar25;
                  if (uVar17 < uVar25) {
                    uVar32 = uVar17;
                  }
                  iVar15 = (*(code *)PTR_memcmp_00713af0)
                                     (*(undefined8 *)(puVar27 + -4),*(undefined8 *)(puVar35 + -4),
                                      uVar32);
                  lVar33 = uVar17 - uVar25;
                  if (iVar15 != 0) {
                    lVar33 = (long)iVar15;
                  }
                }
                puVar29 = puVar35 + -0xc;
                if (-1 < lVar33) {
                  puVar29 = puVar27 + -0xc;
                }
                uVar1 = *puVar29;
                uVar2 = puVar29[1];
                uVar3 = puVar29[2];
                uVar4 = puVar29[3];
                uVar5 = puVar29[4];
                uVar6 = puVar29[5];
                uVar7 = puVar29[6];
                uVar8 = puVar29[7];
                uVar9 = puVar29[9];
                uVar10 = puVar29[10];
                uVar11 = puVar29[0xb];
                puVar21[8] = puVar29[8];
                puVar21[9] = uVar9;
                puVar21[10] = uVar10;
                puVar21[0xb] = uVar11;
                puVar21[4] = uVar5;
                puVar21[5] = uVar6;
                puVar21[6] = uVar7;
                puVar21[7] = uVar8;
                *puVar21 = uVar1;
                puVar21[1] = uVar2;
                puVar21[2] = uVar3;
                puVar21[3] = uVar4;
                puVar35 = (undefined4 *)
                          ((ulong)((uint)(-1 < lVar33) * 0x30) + (long)(puVar35 + -0xc));
                puVar27 = (undefined4 *)
                          ((ulong)(uint)((int)(lVar33 >> 0x3f) * -0x30) + (long)(puVar27 + -0xc));
                if (puVar35 == puVar36) {
                  puVar36 = puVar35;
                  goto LAB_002b94a6;
                }
                puVar21 = puVar21 + -0xc;
              } while (puVar27 != param_3);
              puVar36 = puVar35;
            }
            else {
              do {
                uVar17 = *(ulong *)(puVar35 + 4);
                uVar25 = *(ulong *)(puVar26 + 4);
                uVar32 = uVar25;
                if (uVar17 < uVar25) {
                  uVar32 = uVar17;
                }
                iVar15 = (*(code *)PTR_memcmp_00713af0)
                                   (*(undefined8 *)(puVar35 + 2),*(undefined8 *)(puVar26 + 2),uVar32
                                   );
                lVar33 = uVar17 - uVar25;
                if (iVar15 != 0) {
                  lVar33 = (long)iVar15;
                }
                if (lVar33 == 0) {
                  uVar17 = *(ulong *)(puVar35 + 10);
                  uVar25 = *(ulong *)(puVar26 + 10);
                  uVar32 = uVar25;
                  if (uVar17 < uVar25) {
                    uVar32 = uVar17;
                  }
                  iVar15 = (*(code *)PTR_memcmp_00713af0)
                                     (*(undefined8 *)(puVar35 + 8),*(undefined8 *)(puVar26 + 8),
                                      uVar32);
                  lVar33 = uVar17 - uVar25;
                  if (iVar15 != 0) {
                    lVar33 = (long)iVar15;
                  }
                }
                puVar21 = puVar35;
                if (-1 < lVar33) {
                  puVar21 = puVar26;
                }
                uVar1 = *puVar21;
                uVar2 = puVar21[1];
                uVar3 = puVar21[2];
                uVar4 = puVar21[3];
                uVar5 = puVar21[4];
                uVar6 = puVar21[5];
                uVar7 = puVar21[6];
                uVar8 = puVar21[7];
                uVar9 = puVar21[9];
                uVar10 = puVar21[10];
                uVar11 = puVar21[0xb];
                puVar36[8] = puVar21[8];
                puVar36[9] = uVar9;
                puVar36[10] = uVar10;
                puVar36[0xb] = uVar11;
                puVar36[4] = uVar5;
                puVar36[5] = uVar6;
                puVar36[6] = uVar7;
                puVar36[7] = uVar8;
                *puVar36 = uVar1;
                puVar36[1] = uVar2;
                puVar36[2] = uVar3;
                puVar36[3] = uVar4;
                puVar26 = (undefined4 *)((long)puVar26 + (ulong)((uint)(-1 < lVar33) * 0x30));
                puVar36 = puVar36 + 0xc;
              } while ((puVar26 != puVar27) &&
                      (puVar35 = (undefined4 *)
                                 ((long)puVar35 + (ulong)(uint)((int)(lVar33 >> 0x3f) * -0x30)),
                      puVar35 != (undefined4 *)(param_1 + uVar37 * 0x30)));
            }
LAB_002b94a6:
            (*(code *)PTR_memcpy_00713ae8)(puVar36,puVar26,(long)puVar27 - (long)puVar26);
          }
        }
        uVar17 = uVar34 * 2 + 1;
      } while (1 < uVar24);
LAB_002b97e0:
      uVar24 = 1;
    }
LAB_002b97e5:
    auStack_240[uVar24] = uVar17;
    abStack_283[uVar24 + 1] = (byte)uVar28;
    if (param_2 <= uVar37) {
      if ((uVar17 & 1) != 0) {
        return;
      }
      lVar16 = 0x3f;
      if ((param_2 | 1) != 0) {
        for (; (param_2 | 1) >> lVar16 == 0; lVar16 = lVar16 + -1) {
        }
      }
      FUN_002c4650(param_1,param_2,param_3,param_4,((uint)lVar16 ^ 0x3f) * 2 ^ 0x7e,0);
      return;
    }
    uVar24 = uVar24 + 1;
    uVar37 = uVar37 + (uVar19 >> 1);
    local_318 = param_2 - uVar37;
    if (uVar37 <= param_2 && local_318 != 0) goto LAB_002b9120;
LAB_002b9180:
    uVar28 = 0;
    local_318 = 1;
    uVar17 = uVar19;
  } while( true );
}

