// FUN_002b4ba0

void FUN_002b4ba0(long param_1,ulong param_2,long *param_3,ulong param_4,char param_5)

{
  long *plVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  byte bVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  undefined1 (*pauVar13) [16];
  long lVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  long *plVar18;
  undefined8 uVar19;
  ulong uVar20;
  long *plVar21;
  ulong uVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  long *local_310;
  ulong local_2f0;
  ulong local_2d0;
  byte abStack_283 [67];
  ulong auStack_240 [66];
  
  lVar5 = (0x4000000000000000 / param_2 + 1) - (ulong)(0x4000000000000000U % param_2 == 0);
  if (param_2 < 0x1001) {
    uVar7 = param_2 - (param_2 >> 1);
    local_2f0 = 0x40;
    if (uVar7 < 0x40) {
      local_2f0 = uVar7;
    }
  }
  else {
    uVar7 = 0x3f;
    if ((param_2 | 1) != 0) {
      for (; (param_2 | 1) >> uVar7 == 0; uVar7 = uVar7 - 1) {
      }
    }
    bVar9 = ((byte)uVar7 & 1) + (char)(uVar7 >> 1);
    local_2f0 = (param_2 >> (bVar9 & 0x3f)) + (1L << (bVar9 & 0x3f)) >> 1;
  }
  uVar16 = 0;
  uVar17 = 0;
  uVar7 = 1;
  do {
    plVar1 = (long *)(param_1 + uVar16 * 8);
    local_2d0 = param_2 - uVar16;
    if (param_2 < uVar16 || local_2d0 == 0) {
      bVar9 = 0;
      local_2d0 = 1;
    }
    else {
      if (local_2d0 < local_2f0) {
LAB_002b4c91:
        if (param_5 == '\0') {
          if (local_2f0 <= local_2d0) {
            local_2d0 = local_2f0;
          }
          local_2d0 = local_2d0 * 2;
        }
        else {
          if (0x1f < local_2d0) {
            local_2d0 = 0x20;
          }
          FUN_002bc020(plVar1,local_2d0,param_3,param_4,0);
          local_2d0 = (local_2d0 & 0xffffffff) * 2 + 1;
        }
      }
      else {
        if (local_2d0 < 2) {
          uVar20 = local_2d0;
        }
        else {
          uVar19 = *(undefined8 *)(plVar1[1] + 0xf0);
          uVar6 = *(ulong *)(plVar1[1] + 0xf8);
          uVar20 = *(ulong *)(*plVar1 + 0xf8);
          uVar11 = uVar20;
          if (uVar6 < uVar20) {
            uVar11 = uVar6;
          }
          iVar4 = (*(code *)PTR_memcmp_00713af0)(uVar19,*(undefined8 *)(*plVar1 + 0xf0),uVar11);
          lVar14 = uVar6 - uVar20;
          if (iVar4 != 0) {
            lVar14 = (long)iVar4;
          }
          if (lVar14 < 0) {
            if (local_2d0 != 2) {
              uVar20 = 2;
              do {
                uVar3 = *(undefined8 *)(plVar1[uVar20] + 0xf0);
                uVar11 = *(ulong *)(plVar1[uVar20] + 0xf8);
                uVar22 = uVar6;
                if (uVar11 < uVar6) {
                  uVar22 = uVar11;
                }
                iVar4 = (*(code *)PTR_memcmp_00713af0)(uVar3,uVar19,uVar22);
                lVar15 = uVar11 - uVar6;
                if (iVar4 != 0) {
                  lVar15 = (long)iVar4;
                }
                if (-1 < lVar15) goto LAB_002b4e97;
                uVar20 = uVar20 + 1;
                uVar6 = uVar11;
                uVar19 = uVar3;
              } while (local_2d0 != uVar20);
              goto LAB_002b4e94;
            }
            plVar8 = plVar1 + 2;
            uVar6 = 1;
            uVar20 = 2;
            uVar11 = 0;
            goto LAB_002b4e02;
          }
          uVar20 = 2;
          if (local_2d0 != 2) {
            do {
              uVar3 = *(undefined8 *)(plVar1[uVar20] + 0xf0);
              uVar11 = *(ulong *)(plVar1[uVar20] + 0xf8);
              uVar22 = uVar6;
              if (uVar11 < uVar6) {
                uVar22 = uVar11;
              }
              iVar4 = (*(code *)PTR_memcmp_00713af0)(uVar3,uVar19,uVar22);
              lVar15 = uVar11 - uVar6;
              if (iVar4 != 0) {
                lVar15 = (long)iVar4;
              }
              if (lVar15 < 0) goto LAB_002b4e97;
              uVar20 = uVar20 + 1;
              uVar6 = uVar11;
              uVar19 = uVar3;
            } while (local_2d0 != uVar20);
LAB_002b4e94:
            uVar20 = local_2d0;
LAB_002b4e97:
            if (uVar20 < local_2f0) goto LAB_002b4c91;
            if ((lVar14 < 0) && (uVar6 = uVar20 >> 1, uVar6 != 0)) {
              plVar8 = plVar1 + uVar20;
              if (uVar6 < 4) {
                uVar11 = 0;
              }
              else {
                uVar11 = uVar6 & 0xfffffffffffffffc;
                pauVar13 = (undefined1 (*) [16])(param_1 + 0x10 + uVar16 * 8);
                lVar14 = uVar20 * 8 + uVar16 * 8 + param_1 + -0x10;
                lVar15 = 0;
                do {
                  auVar24 = pauVar13[-1];
                  auVar2 = *pauVar13;
                  auVar23 = *(undefined1 (*) [16])(lVar14 + -0x10 + lVar15 * 8);
                  auVar25 = *(undefined1 (*) [16])(lVar14 + lVar15 * 8);
                  auVar26._8_4_ = auVar25._0_4_;
                  auVar26._0_8_ = auVar25._8_8_;
                  auVar26._12_4_ = auVar25._4_4_;
                  auVar25._8_4_ = auVar23._0_4_;
                  auVar25._0_8_ = auVar23._8_8_;
                  auVar25._12_4_ = auVar23._4_4_;
                  pauVar13[-1] = auVar26;
                  *pauVar13 = auVar25;
                  auVar23._8_4_ = auVar24._0_4_;
                  auVar23._0_8_ = auVar24._8_8_;
                  auVar23._12_4_ = auVar24._4_4_;
                  auVar24._8_4_ = auVar2._0_4_;
                  auVar24._0_8_ = auVar2._8_8_;
                  auVar24._12_4_ = auVar2._4_4_;
                  *(undefined1 (*) [16])(lVar14 + lVar15 * 8) = auVar23;
                  *(undefined1 (*) [16])(lVar14 + -0x10 + lVar15 * 8) = auVar24;
                  lVar15 = lVar15 + -4;
                  pauVar13 = pauVar13 + 2;
                } while (-lVar15 != (uVar6 & 0xfffffffffffffffc));
                if (uVar6 == uVar11) goto LAB_002b4ed0;
              }
LAB_002b4e02:
              plVar8 = plVar8 + -uVar11;
              do {
                plVar8 = plVar8 + -1;
                lVar14 = plVar1[uVar11];
                plVar1[uVar11] = *plVar8;
                *plVar8 = lVar14;
                uVar11 = uVar11 + 1;
              } while (uVar6 != uVar11);
            }
          }
        }
LAB_002b4ed0:
        local_2d0 = uVar20 * 2 + 1;
      }
      uVar6 = ((local_2d0 >> 1) + uVar16 * 2) * lVar5 ^ (uVar16 * 2 - (uVar7 >> 1)) * lVar5;
      lVar14 = 0x3f;
      if (uVar6 != 0) {
        for (; uVar6 >> lVar14 == 0; lVar14 = lVar14 + -1) {
        }
      }
      bVar9 = (byte)lVar14 ^ 0x3f;
    }
    if (1 < uVar17) {
      do {
        while( true ) {
          if (abStack_283[uVar17] < bVar9) goto LAB_002b5226;
          uVar17 = uVar17 - 1;
          uVar20 = auStack_240[uVar17];
          uVar11 = uVar20 >> 1;
          uVar22 = uVar7 >> 1;
          uVar6 = uVar22 + uVar11;
          if ((param_4 < uVar6) || ((((uint)uVar20 | (uint)uVar7) & 1) != 0)) break;
          uVar7 = uVar6 * 2;
          if (uVar17 < 2) goto LAB_002b5220;
        }
        plVar8 = (long *)(param_1 + (uVar16 - uVar6) * 8);
        if ((uVar20 & 1) == 0) {
          lVar14 = 0x3f;
          if ((uVar11 | 1) != 0) {
            for (; (uVar11 | 1) >> lVar14 == 0; lVar14 = lVar14 + -1) {
            }
          }
          FUN_002bc020(plVar8,uVar11,param_3,param_4,((uint)lVar14 ^ 0x3f) * 2 ^ 0x7e);
        }
        if ((uVar7 & 1) == 0) {
          lVar14 = 0x3f;
          if ((uVar22 | 1) != 0) {
            for (; (uVar22 | 1) >> lVar14 == 0; lVar14 = lVar14 + -1) {
            }
          }
          FUN_002bc020(plVar8 + uVar11,uVar22,param_3,param_4,((uint)lVar14 ^ 0x3f) * 2 ^ 0x7e);
        }
        if ((uVar22 != 0) && (uVar11 != 0)) {
          uVar7 = uVar11;
          if (uVar22 < uVar11) {
            uVar7 = uVar22;
          }
          if (uVar7 <= param_4) {
            plVar18 = plVar8 + uVar11;
            plVar12 = plVar8;
            if (uVar22 < uVar11) {
              plVar12 = plVar18;
            }
            (*(code *)PTR_memcpy_00713ae8)(param_3,plVar12,uVar7 * 8);
            plVar12 = param_3 + uVar7;
            plVar21 = param_3;
            if (uVar22 < uVar11) {
              local_310 = plVar18;
              plVar18 = (long *)(param_1 + -8 + uVar16 * 8);
              do {
                lVar14 = plVar12[-1];
                lVar15 = local_310[-1];
                uVar7 = *(ulong *)(lVar14 + 0xf8);
                uVar6 = *(ulong *)(lVar15 + 0xf8);
                uVar20 = uVar6;
                if (uVar7 < uVar6) {
                  uVar20 = uVar7;
                }
                iVar4 = (*(code *)PTR_memcmp_00713af0)
                                  (*(undefined8 *)(lVar14 + 0xf0),*(undefined8 *)(lVar15 + 0xf0),
                                   uVar20);
                lVar10 = uVar7 - uVar6;
                if (iVar4 != 0) {
                  lVar10 = (long)iVar4;
                }
                if (-1 < lVar10) {
                  lVar15 = lVar14;
                }
                *plVar18 = lVar15;
                local_310 = local_310 + ((ulong)(-1 < lVar10) - 1);
                plVar12 = plVar12 + (-1 - (lVar10 >> 0x3f));
              } while ((local_310 != plVar8) && (plVar18 = plVar18 + -1, plVar12 != param_3));
            }
            else {
              local_310 = plVar8;
              do {
                lVar14 = *plVar18;
                lVar15 = *plVar21;
                uVar7 = *(ulong *)(lVar14 + 0xf8);
                uVar6 = *(ulong *)(lVar15 + 0xf8);
                uVar20 = uVar6;
                if (uVar7 < uVar6) {
                  uVar20 = uVar7;
                }
                iVar4 = (*(code *)PTR_memcmp_00713af0)
                                  (*(undefined8 *)(lVar14 + 0xf0),*(undefined8 *)(lVar15 + 0xf0),
                                   uVar20);
                lVar10 = uVar7 - uVar6;
                if (iVar4 != 0) {
                  lVar10 = (long)iVar4;
                }
                if (-1 < lVar10) {
                  lVar14 = lVar15;
                }
                *local_310 = lVar14;
                plVar21 = plVar21 + (-1 < lVar10);
                local_310 = local_310 + 1;
              } while ((plVar21 != plVar12) &&
                      (plVar18 = plVar18 + -(lVar10 >> 0x3f), plVar18 != plVar1));
            }
            (*(code *)PTR_memcpy_00713ae8)(local_310,plVar21,(long)plVar12 - (long)plVar21);
          }
        }
        uVar7 = (uVar22 + uVar11) * 2 + 1;
      } while (1 < uVar17);
LAB_002b5220:
      uVar17 = 1;
    }
LAB_002b5226:
    auStack_240[uVar17] = uVar7;
    abStack_283[uVar17 + 1] = bVar9;
    if (param_2 <= uVar16) {
      if ((uVar7 & 1) != 0) {
        return;
      }
      lVar5 = 0x3f;
      if ((param_2 | 1) != 0) {
        for (; (param_2 | 1) >> lVar5 == 0; lVar5 = lVar5 + -1) {
        }
      }
      FUN_002bc020(param_1,param_2,param_3,param_4,((uint)lVar5 ^ 0x3f) * 2 ^ 0x7e,0);
      return;
    }
    uVar17 = uVar17 + 1;
    uVar16 = uVar16 + (local_2d0 >> 1);
    uVar7 = local_2d0;
  } while( true );
}

