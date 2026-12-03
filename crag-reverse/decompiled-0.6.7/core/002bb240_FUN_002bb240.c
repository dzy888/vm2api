// FUN_002bb240

void FUN_002bb240(long param_1,ulong param_2,long *param_3,ulong param_4,char param_5)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  long *plVar8;
  byte bVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  undefined4 *puVar16;
  long *plVar17;
  ulong uVar18;
  long *plVar19;
  long *plVar20;
  ulong uVar21;
  undefined8 uVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  ulong local_310;
  ulong local_2e0;
  byte abStack_283 [67];
  ulong auStack_240 [66];
  
  lVar5 = (0x4000000000000000 / param_2 + 1) - (ulong)(0x4000000000000000U % param_2 == 0);
  if (param_2 < 0x1001) {
    uVar10 = param_2 - (param_2 >> 1);
    local_2e0 = 0x40;
    if (uVar10 < 0x40) {
      local_2e0 = uVar10;
    }
  }
  else {
    uVar10 = 0x3f;
    if ((param_2 | 1) != 0) {
      for (; (param_2 | 1) >> uVar10 == 0; uVar10 = uVar10 - 1) {
      }
    }
    bVar9 = ((byte)uVar10 & 1) + (char)(uVar10 >> 1);
    local_2e0 = (param_2 >> (bVar9 & 0x3f)) + (1L << (bVar9 & 0x3f)) >> 1;
  }
  uVar10 = 1;
  uVar21 = 0;
  uVar18 = 0;
  local_310 = param_2;
  if (param_2 == 0) goto LAB_002bb380;
LAB_002bb320:
  lVar12 = uVar21 * 0x10;
  plVar20 = (long *)(param_1 + lVar12);
  if (local_310 < local_2e0) {
LAB_002bb337:
    if (param_5 == '\0') {
      if (local_2e0 <= local_310) {
        local_310 = local_2e0;
      }
      local_310 = local_310 * 2;
    }
    else {
      if (0x1f < local_310) {
        local_310 = 0x20;
      }
      FUN_002c83b0(plVar20,local_310,param_3,param_4,0,0);
      local_310 = (local_310 & 0xffffffff) * 2 + 1;
    }
    goto LAB_002bb58d;
  }
  if (local_310 < 2) {
    uVar24 = local_310;
  }
  else {
    uVar22 = *(undefined8 *)(plVar20[2] + 8);
    uVar7 = *(ulong *)(plVar20[2] + 0x10);
    uVar24 = *(ulong *)(*plVar20 + 0x10);
    uVar13 = uVar24;
    if (uVar7 < uVar24) {
      uVar13 = uVar7;
    }
    iVar4 = (*(code *)PTR_memcmp_00713af0)(uVar22,*(undefined8 *)(*plVar20 + 8),uVar13);
    lVar23 = uVar7 - uVar24;
    if (iVar4 != 0) {
      lVar23 = (long)iVar4;
    }
    if (lVar23 < 0) {
      if (local_310 != 2) {
        plVar6 = (long *)(param_1 + 0x20 + lVar12);
        uVar24 = 2;
        do {
          uVar1 = *(undefined8 *)(*plVar6 + 8);
          uVar13 = *(ulong *)(*plVar6 + 0x10);
          uVar15 = uVar7;
          if (uVar13 < uVar7) {
            uVar15 = uVar13;
          }
          iVar4 = (*(code *)PTR_memcmp_00713af0)(uVar1,uVar22,uVar15);
          lVar14 = uVar13 - uVar7;
          if (iVar4 != 0) {
            lVar14 = (long)iVar4;
          }
          if (-1 < lVar14) goto LAB_002bb545;
          uVar24 = uVar24 + 1;
          plVar6 = plVar6 + 2;
          uVar7 = uVar13;
          uVar22 = uVar1;
        } while (local_310 != uVar24);
        goto LAB_002bb540;
      }
      plVar6 = plVar20 + 4;
      uVar24 = 2;
      uVar7 = 0;
      goto LAB_002bb4b2;
    }
    uVar24 = 2;
    if (local_310 != 2) {
      plVar6 = (long *)(param_1 + 0x20 + lVar12);
      do {
        uVar1 = *(undefined8 *)(*plVar6 + 8);
        uVar13 = *(ulong *)(*plVar6 + 0x10);
        uVar15 = uVar7;
        if (uVar13 < uVar7) {
          uVar15 = uVar13;
        }
        iVar4 = (*(code *)PTR_memcmp_00713af0)(uVar1,uVar22,uVar15);
        lVar14 = uVar13 - uVar7;
        if (iVar4 != 0) {
          lVar14 = (long)iVar4;
        }
        if (lVar14 < 0) goto LAB_002bb545;
        uVar24 = uVar24 + 1;
        plVar6 = plVar6 + 2;
        uVar7 = uVar13;
        uVar22 = uVar1;
      } while (local_310 != uVar24);
LAB_002bb540:
      uVar24 = local_310;
LAB_002bb545:
      if (uVar24 < local_2e0) goto LAB_002bb337;
      if ((lVar23 < 0) && (uVar13 = uVar24 >> 1, uVar13 != 0)) {
        plVar6 = plVar20 + uVar24 * 2;
        if (uVar13 == 1) {
          uVar7 = 0;
        }
        else {
          plVar19 = (long *)(param_1 + 0x10 + lVar12);
          plVar17 = (long *)(uVar24 * 0x10 + lVar12 + param_1 + -0x10);
          uVar7 = 0;
          do {
            lVar12 = plVar19[-2];
            lVar23 = plVar19[-1];
            lVar14 = plVar17[1];
            plVar19[-2] = *plVar17;
            plVar19[-1] = lVar14;
            *plVar17 = lVar12;
            plVar17[1] = lVar23;
            lVar23 = *plVar19;
            uVar2 = *(undefined4 *)((long)plVar19 + 4);
            lVar14 = plVar19[1];
            uVar3 = *(undefined4 *)((long)plVar19 + 0xc);
            lVar12 = (plVar6 + (uVar7 ^ 0xffffffffffffffe) * 2)[1];
            *plVar19 = plVar6[(uVar7 ^ 0xffffffffffffffe) * 2];
            plVar19[1] = lVar12;
            plVar8 = plVar6 + (uVar7 ^ 0xffffffffffffffe) * 2;
            *(int *)plVar8 = (int)lVar23;
            *(undefined4 *)((long)plVar8 + 4) = uVar2;
            *(int *)(plVar8 + 1) = (int)lVar14;
            *(undefined4 *)((long)plVar8 + 0xc) = uVar3;
            uVar7 = uVar7 + 2;
            plVar19 = plVar19 + 4;
            plVar17 = plVar17 + -4;
          } while ((uVar13 & 0xfffffffffffffffe) != uVar7);
          if ((uVar13 & 1) == 0) goto LAB_002bb580;
        }
LAB_002bb4b2:
        plVar19 = plVar20 + uVar7 * 2;
        lVar23 = *plVar19;
        uVar2 = *(undefined4 *)((long)plVar19 + 4);
        lVar14 = plVar19[1];
        uVar3 = *(undefined4 *)((long)plVar19 + 0xc);
        lVar12 = (plVar6 + ~uVar7 * 2)[1];
        plVar20[uVar7 * 2] = plVar6[~uVar7 * 2];
        (plVar20 + uVar7 * 2)[1] = lVar12;
        plVar6 = plVar6 + ~uVar7 * 2;
        *(int *)plVar6 = (int)lVar23;
        *(undefined4 *)((long)plVar6 + 4) = uVar2;
        *(int *)(plVar6 + 1) = (int)lVar14;
        *(undefined4 *)((long)plVar6 + 0xc) = uVar3;
      }
    }
  }
LAB_002bb580:
  local_310 = uVar24 * 2 + 1;
LAB_002bb58d:
  uVar7 = ((local_310 >> 1) + uVar21 * 2) * lVar5 ^ (uVar21 * 2 - (uVar10 >> 1)) * lVar5;
  lVar12 = 0x3f;
  if (uVar7 != 0) {
    for (; uVar7 >> lVar12 == 0; lVar12 = lVar12 + -1) {
    }
  }
  uVar11 = (uint)lVar12 ^ 0x3f;
  uVar7 = uVar10;
  do {
    uVar10 = local_310;
    if (1 < uVar18) {
      do {
        while( true ) {
          if (abStack_283[uVar18] < (byte)uVar11) goto LAB_002bb8b6;
          uVar18 = uVar18 - 1;
          uVar13 = auStack_240[uVar18];
          uVar15 = uVar13 >> 1;
          uVar25 = uVar7 >> 1;
          uVar24 = uVar15 + uVar25;
          if ((param_4 < uVar24) || ((((uint)uVar13 | (uint)uVar7) & 1) != 0)) break;
          uVar7 = uVar24 * 2;
          if (uVar18 < 2) goto LAB_002bb8b0;
        }
        plVar20 = (long *)((uVar21 - uVar24) * 0x10 + param_1);
        if ((uVar13 & 1) == 0) {
          lVar12 = 0x3f;
          if ((uVar15 | 1) != 0) {
            for (; (uVar15 | 1) >> lVar12 == 0; lVar12 = lVar12 + -1) {
            }
          }
          FUN_002c83b0(plVar20,uVar15,param_3,param_4,((uint)lVar12 ^ 0x3f) * 2 ^ 0x7e,0);
        }
        if ((uVar7 & 1) == 0) {
          lVar12 = 0x3f;
          if ((uVar25 | 1) != 0) {
            for (; (uVar25 | 1) >> lVar12 == 0; lVar12 = lVar12 + -1) {
            }
          }
          FUN_002c83b0(plVar20 + uVar15 * 2,uVar25,param_3,param_4,((uint)lVar12 ^ 0x3f) * 2 ^ 0x7e,
                       0);
        }
        if ((uVar25 != 0) && (uVar15 != 0)) {
          uVar7 = uVar15;
          if (uVar25 < uVar15) {
            uVar7 = uVar25;
          }
          if (uVar7 <= param_4) {
            plVar19 = plVar20 + uVar15 * 2;
            plVar6 = plVar20;
            if (uVar25 < uVar15) {
              plVar6 = plVar19;
            }
            (*(code *)PTR_memcpy_00713ae8)(param_3,plVar6,uVar7 * 0x10);
            plVar17 = param_3 + uVar7 * 2;
            plVar6 = param_3;
            if (uVar25 < uVar15) {
              puVar16 = (undefined4 *)(uVar21 * 0x10 + param_1 + -0x10);
              do {
                uVar7 = *(ulong *)(plVar17[-2] + 0x10);
                uVar13 = *(ulong *)(plVar19[-2] + 0x10);
                uVar15 = uVar7;
                if (uVar13 <= uVar7) {
                  uVar15 = uVar13;
                }
                iVar4 = (*(code *)PTR_memcmp_00713af0)
                                  (*(undefined8 *)(plVar17[-2] + 8),*(undefined8 *)(plVar19[-2] + 8)
                                   ,uVar15);
                lVar12 = uVar7 - uVar13;
                if (iVar4 != 0) {
                  lVar12 = (long)iVar4;
                }
                plVar8 = plVar19;
                if (-1 < lVar12) {
                  plVar8 = plVar17;
                }
                uVar2 = *(undefined4 *)((long)plVar8 + -0xc);
                lVar23 = plVar8[-1];
                uVar3 = *(undefined4 *)((long)plVar8 + -4);
                *puVar16 = (int)plVar8[-2];
                puVar16[1] = uVar2;
                puVar16[2] = (int)lVar23;
                puVar16[3] = uVar3;
                plVar19 = plVar19 + (ulong)(-1 < lVar12) * 2 + -2;
                plVar17 = (long *)((long)plVar17 +
                                  ((ulong)((uint)((ulong)lVar12 >> 0x3f) << 4) - 0x10));
              } while ((plVar19 != plVar20) && (puVar16 = puVar16 + -4, plVar17 != param_3));
              plVar20 = plVar19;
            }
            else {
              do {
                uVar7 = *(ulong *)(*plVar19 + 0x10);
                uVar13 = *(ulong *)(*plVar6 + 0x10);
                uVar15 = uVar13;
                if (uVar7 < uVar13) {
                  uVar15 = uVar7;
                }
                iVar4 = (*(code *)PTR_memcmp_00713af0)
                                  (*(undefined8 *)(*plVar19 + 8),*(undefined8 *)(*plVar6 + 8),uVar15
                                  );
                lVar12 = uVar7 - uVar13;
                if (iVar4 != 0) {
                  lVar12 = (long)iVar4;
                }
                plVar8 = plVar19;
                if (-1 < lVar12) {
                  plVar8 = plVar6;
                }
                uVar2 = *(undefined4 *)((long)plVar8 + 4);
                lVar23 = plVar8[1];
                uVar3 = *(undefined4 *)((long)plVar8 + 0xc);
                *(int *)plVar20 = (int)*plVar8;
                *(undefined4 *)((long)plVar20 + 4) = uVar2;
                *(int *)(plVar20 + 1) = (int)lVar23;
                *(undefined4 *)((long)plVar20 + 0xc) = uVar3;
                plVar6 = plVar6 + (ulong)(-1 < lVar12) * 2;
                plVar20 = plVar20 + 2;
              } while ((plVar6 != plVar17) &&
                      (plVar19 = (long *)((long)plVar19 +
                                         (ulong)((uint)((ulong)lVar12 >> 0x3f) << 4)),
                      plVar19 != (long *)(param_1 + uVar21 * 0x10)));
            }
            (*(code *)PTR_memcpy_00713ae8)(plVar20,plVar6,(long)plVar17 - (long)plVar6);
          }
        }
        uVar7 = uVar24 * 2 + 1;
      } while (1 < uVar18);
LAB_002bb8b0:
      uVar18 = 1;
    }
LAB_002bb8b6:
    auStack_240[uVar18] = uVar7;
    abStack_283[uVar18 + 1] = (byte)uVar11;
    if (param_2 <= uVar21) {
      if ((uVar7 & 1) != 0) {
        return;
      }
      lVar5 = 0x3f;
      if ((param_2 | 1) != 0) {
        for (; (param_2 | 1) >> lVar5 == 0; lVar5 = lVar5 + -1) {
        }
      }
      FUN_002c83b0(param_1,param_2,param_3,param_4,((uint)lVar5 ^ 0x3f) * 2 ^ 0x7e,0);
      return;
    }
    uVar18 = uVar18 + 1;
    uVar21 = uVar21 + (uVar10 >> 1);
    local_310 = param_2 - uVar21;
    if (uVar21 <= param_2 && local_310 != 0) goto LAB_002bb320;
LAB_002bb380:
    uVar11 = 0;
    local_310 = 1;
    uVar7 = uVar10;
  } while( true );
}

