// FUN_002bc020

void FUN_002bc020(long *param_1,ulong param_2,long *param_3,ulong param_4,int param_5,long *param_6)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  undefined *puVar6;
  int iVar7;
  long *plVar8;
  ulong uVar9;
  undefined1 (*pauVar10) [16];
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  long *local_b0;
  ulong local_a8;
  long *local_60;
  long local_38;
  
  if (param_2 < 0x21) {
LAB_002bc053:
    if (1 < param_2) {
      uVar20 = param_2 >> 1;
      if (param_2 < 0x10) {
        if (param_2 < 8) {
          *param_3 = *param_1;
          param_3[uVar20] = param_1[uVar20];
          uVar13 = 1;
        }
        else {
          FUN_002b0720(param_1,param_3);
          FUN_002b0720(param_1 + uVar20,param_3 + uVar20);
          uVar13 = 4;
        }
      }
      else {
        FUN_002b0720(param_1,param_3 + param_2);
        FUN_002b0720(param_1 + 4,param_3 + param_2 + 4);
        uVar13 = 8;
        FUN_002b3120(param_3 + param_2,8,param_3);
        FUN_002b0720(param_1 + uVar20,param_3 + param_2 + 8);
        FUN_002b0720(param_1 + uVar20 + 4,param_3 + param_2 + 0xc);
        FUN_002b3120(param_3 + param_2 + 8,8,param_3 + uVar20);
      }
      if (uVar13 < uVar20) {
        local_b0 = (long *)(ulong)(uint)((int)uVar13 * 8);
        uVar18 = uVar13;
        do {
          lVar17 = param_1[uVar18];
          param_3[uVar18] = lVar17;
          lVar16 = param_3[uVar18 - 1];
          uVar4 = *(undefined8 *)(lVar17 + 0xf0);
          uVar19 = *(ulong *)(lVar17 + 0xf8);
          uVar9 = *(ulong *)(lVar16 + 0xf8);
          uVar11 = uVar9;
          if (uVar19 < uVar9) {
            uVar11 = uVar19;
          }
          iVar7 = (*(code *)PTR_memcmp_00713af0)(uVar4,*(undefined8 *)(lVar16 + 0xf0),uVar11);
          lVar22 = uVar19 - uVar9;
          if (iVar7 != 0) {
            lVar22 = (long)iVar7;
          }
          if (lVar22 < 0) {
            plVar14 = local_b0;
            do {
              *(long *)((long)param_3 + (long)plVar14) = lVar16;
              if (plVar14 == (long *)0x8) {
                plVar14 = param_3;
                goto LAB_002bcacd;
              }
              lVar16 = *(long *)((long)param_3 + ((long)plVar14 - 0x10U));
              uVar9 = *(ulong *)(lVar16 + 0xf8);
              uVar11 = uVar9;
              if (uVar19 < uVar9) {
                uVar11 = uVar19;
              }
              iVar7 = (*(code *)PTR_memcmp_00713af0)(uVar4,*(undefined8 *)(lVar16 + 0xf0),uVar11);
              lVar22 = uVar19 - uVar9;
              if (iVar7 != 0) {
                lVar22 = (long)iVar7;
              }
              plVar14 = (long *)((long)plVar14 - 8);
            } while (lVar22 < 0);
            plVar14 = (long *)((long)plVar14 + (long)param_3);
LAB_002bcacd:
            *plVar14 = lVar17;
          }
          uVar18 = uVar18 + 1;
          local_b0 = (long *)((long)local_b0 + 8);
        } while (uVar18 != uVar20);
      }
      if (uVar13 < param_2 - uVar20) {
        plVar14 = param_3 + uVar20;
        local_a8 = (ulong)(uint)((int)uVar13 * 8);
        do {
          lVar17 = param_1[uVar20 + uVar13];
          plVar14[uVar13] = lVar17;
          lVar16 = plVar14[uVar13 - 1];
          uVar4 = *(undefined8 *)(lVar17 + 0xf0);
          uVar18 = *(ulong *)(lVar17 + 0xf8);
          uVar19 = *(ulong *)(lVar16 + 0xf8);
          uVar9 = uVar19;
          if (uVar18 < uVar19) {
            uVar9 = uVar18;
          }
          iVar7 = (*(code *)PTR_memcmp_00713af0)(uVar4,*(undefined8 *)(lVar16 + 0xf0),uVar9);
          lVar22 = uVar18 - uVar19;
          if (iVar7 != 0) {
            lVar22 = (long)iVar7;
          }
          if (lVar22 < 0) {
            uVar19 = local_a8;
            do {
              *(long *)((long)plVar14 + uVar19) = lVar16;
              if (uVar19 == 8) {
                plVar8 = plVar14;
                goto LAB_002bcbea;
              }
              lVar16 = *(long *)((long)plVar14 + (uVar19 - 0x10));
              uVar9 = *(ulong *)(lVar16 + 0xf8);
              uVar11 = uVar9;
              if (uVar18 < uVar9) {
                uVar11 = uVar18;
              }
              iVar7 = (*(code *)PTR_memcmp_00713af0)(uVar4,*(undefined8 *)(lVar16 + 0xf0),uVar11);
              lVar22 = uVar18 - uVar9;
              if (iVar7 != 0) {
                lVar22 = (long)iVar7;
              }
              uVar19 = uVar19 - 8;
            } while (lVar22 < 0);
            plVar8 = (long *)(uVar19 + (long)plVar14);
LAB_002bcbea:
            *plVar8 = lVar17;
          }
          uVar13 = uVar13 + 1;
          local_a8 = local_a8 + 8;
        } while (uVar13 != param_2 - uVar20);
      }
                    /* try { // try from 002bccc0 to 002bccd7 has its CatchHandler @ 002bcd16 */
      FUN_002b3120(param_3,param_2,param_1);
    }
    return;
  }
  local_60 = param_6;
LAB_002bc10a:
  uVar20 = param_2;
  do {
    puVar6 = PTR_memcmp_00713af0;
    if (param_5 == 0) {
      FUN_002b4ba0(param_1,uVar20,param_3,param_4,1);
      return;
    }
    plVar14 = param_1 + (uVar20 >> 3) * 4;
    if (uVar20 < 0x40) {
      uVar4 = *(undefined8 *)(*param_1 + 0xf0);
      uVar13 = *(ulong *)(*param_1 + 0xf8);
      uVar2 = *(undefined8 *)(*plVar14 + 0xf0);
      uVar18 = *(ulong *)(*plVar14 + 0xf8);
      uVar19 = uVar18;
      if (uVar13 < uVar18) {
        uVar19 = uVar13;
      }
      iVar7 = (*(code *)PTR_memcmp_00713af0)(uVar4,uVar2,uVar19);
      uVar19 = uVar13 - uVar18;
      if (iVar7 != 0) {
        uVar19 = (long)iVar7;
      }
      lVar17 = param_1[(uVar20 >> 3) * 7];
      uVar3 = *(undefined8 *)(lVar17 + 0xf0);
      uVar9 = *(ulong *)(lVar17 + 0xf8);
      uVar11 = uVar13;
      if (uVar9 <= uVar13) {
        uVar11 = uVar9;
      }
      iVar7 = (*(code *)puVar6)(uVar4,uVar3,uVar11);
      uVar13 = uVar13 - uVar9;
      if (iVar7 != 0) {
        uVar13 = (long)iVar7;
      }
      plVar8 = param_1;
      if (-1 < (long)(uVar13 ^ uVar19)) {
        uVar13 = uVar9;
        if (uVar18 < uVar9) {
          uVar13 = uVar18;
        }
        iVar7 = (*(code *)PTR_memcmp_00713af0)(uVar2,uVar3,uVar13);
        uVar13 = uVar18 - uVar9;
        if (iVar7 != 0) {
          uVar13 = (long)iVar7;
        }
        plVar8 = plVar14;
        if ((long)(uVar13 ^ uVar19) < 0) {
          plVar8 = param_1 + (uVar20 >> 3) * 7;
        }
      }
    }
    else {
      plVar8 = (long *)FUN_002ae9a0(param_1,plVar14);
    }
    param_5 = param_5 + -1;
    uVar13 = (long)plVar8 - (long)param_1;
    local_38 = *plVar8;
    if (local_60 != (long *)0x0) {
      uVar18 = *(ulong *)(*local_60 + 0xf8);
      uVar19 = *(ulong *)(local_38 + 0xf8);
      uVar9 = uVar19;
      if (uVar18 < uVar19) {
        uVar9 = uVar18;
      }
      iVar7 = (*(code *)PTR_memcmp_00713af0)
                        (*(undefined8 *)(*local_60 + 0xf0),*(undefined8 *)(local_38 + 0xf0),uVar9);
      lVar17 = uVar18 - uVar19;
      if (iVar7 != 0) {
        lVar17 = (long)iVar7;
      }
      if (-1 < lVar17) break;
    }
    if (param_4 < uVar20) goto LAB_002bccea;
    local_b0 = param_3 + uVar20;
    param_2 = 0;
    uVar18 = uVar13 >> 3;
    plVar14 = param_1;
    while( true ) {
      lVar17 = 0;
      if (2 < uVar18) {
        lVar17 = uVar18 - 3;
      }
      if (plVar14 < param_1 + lVar17) {
        uVar4 = *(undefined8 *)(*(long *)((long)param_1 + uVar13) + 0xf0);
        uVar19 = *(ulong *)(*(long *)((long)param_1 + uVar13) + 0xf8);
        do {
          lVar16 = *plVar14;
          uVar9 = *(ulong *)(lVar16 + 0xf8);
          uVar11 = uVar9;
          if (uVar19 <= uVar9) {
            uVar11 = uVar19;
          }
          iVar7 = (*(code *)PTR_memcmp_00713af0)(*(undefined8 *)(lVar16 + 0xf0),uVar4,uVar11);
          lVar22 = uVar9 - uVar19;
          if (iVar7 != 0) {
            lVar22 = (long)iVar7;
          }
          plVar8 = param_3;
          if (-1 < lVar22) {
            plVar8 = local_b0 + -1;
          }
          plVar8[param_2] = lVar16;
          lVar16 = plVar14[1];
          uVar9 = *(ulong *)(lVar16 + 0xf8);
          lVar15 = uVar9 - uVar19;
          if (uVar19 <= uVar9) {
            uVar9 = uVar19;
          }
          iVar7 = (*(code *)PTR_memcmp_00713af0)(*(undefined8 *)(lVar16 + 0xf0),uVar4,uVar9);
          if (iVar7 != 0) {
            lVar15 = (long)iVar7;
          }
          plVar8 = param_3;
          if (-1 < lVar15) {
            plVar8 = local_b0 + -2;
          }
          lVar22 = param_2 - (lVar22 >> 0x3f);
          plVar8[lVar22] = lVar16;
          lVar16 = plVar14[2];
          uVar9 = *(ulong *)(lVar16 + 0xf8);
          lVar21 = uVar9 - uVar19;
          if (uVar19 <= uVar9) {
            uVar9 = uVar19;
          }
          iVar7 = (*(code *)PTR_memcmp_00713af0)(*(undefined8 *)(lVar16 + 0xf0),uVar4,uVar9);
          if (iVar7 != 0) {
            lVar21 = (long)iVar7;
          }
          plVar8 = param_3;
          if (-1 < lVar21) {
            plVar8 = local_b0 + -3;
          }
          lVar22 = lVar22 - (lVar15 >> 0x3f);
          plVar8[lVar22] = lVar16;
          lVar16 = plVar14[3];
          uVar9 = *(ulong *)(lVar16 + 0xf8);
          lVar15 = uVar9 - uVar19;
          if (uVar19 <= uVar9) {
            uVar9 = uVar19;
          }
          iVar7 = (*(code *)PTR_memcmp_00713af0)(*(undefined8 *)(lVar16 + 0xf0),uVar4,uVar9);
          if (iVar7 != 0) {
            lVar15 = (long)iVar7;
          }
          local_b0 = local_b0 + -4;
          plVar8 = param_3;
          if (-1 < lVar15) {
            plVar8 = local_b0;
          }
          lVar22 = lVar22 - (lVar21 >> 0x3f);
          plVar8[lVar22] = lVar16;
          param_2 = lVar22 - (lVar15 >> 0x3f);
          plVar14 = plVar14 + 4;
        } while (plVar14 < param_1 + lVar17);
      }
      if (plVar14 < param_1 + uVar18) {
        uVar4 = *(undefined8 *)(*(long *)((long)param_1 + uVar13) + 0xf0);
        uVar19 = *(ulong *)(*(long *)((long)param_1 + uVar13) + 0xf8);
        do {
          lVar17 = *plVar14;
          uVar9 = *(ulong *)(lVar17 + 0xf8);
          uVar11 = uVar9;
          if (uVar19 <= uVar9) {
            uVar11 = uVar19;
          }
          iVar7 = (*(code *)PTR_memcmp_00713af0)(*(undefined8 *)(lVar17 + 0xf0),uVar4,uVar11);
          lVar16 = uVar9 - uVar19;
          if (iVar7 != 0) {
            lVar16 = (long)iVar7;
          }
          local_b0 = local_b0 + -1;
          plVar8 = param_3;
          if (-1 < lVar16) {
            plVar8 = local_b0;
          }
          plVar8[param_2] = lVar17;
          param_2 = param_2 - (lVar16 >> 0x3f);
          plVar14 = plVar14 + 1;
        } while (plVar14 < param_1 + uVar18);
      }
      if (uVar18 == uVar20) break;
      local_b0[param_2 - 1] = *plVar14;
      local_b0 = local_b0 + -1;
      plVar14 = plVar14 + 1;
      uVar18 = uVar20;
    }
    (*(code *)PTR_memcpy_00713ae8)(param_1,param_3,param_2 * 8);
    uVar18 = uVar20 - param_2;
    if (uVar18 != 0) {
      if (uVar18 < 4) {
        uVar19 = 0;
      }
      else {
        uVar19 = uVar18 & 0xfffffffffffffffc;
        pauVar10 = (undefined1 (*) [16])(param_1 + param_2 + 2);
        lVar17 = 0;
        do {
          auVar1 = *(undefined1 (*) [16])(param_3 + uVar20 + lVar17 + -4);
          auVar23 = *(undefined1 (*) [16])(param_3 + uVar20 + lVar17 + -2);
          auVar25._8_4_ = auVar23._0_4_;
          auVar25._0_8_ = auVar23._8_8_;
          auVar25._12_4_ = auVar23._4_4_;
          auVar23._8_4_ = auVar1._0_4_;
          auVar23._0_8_ = auVar1._8_8_;
          auVar23._12_4_ = auVar1._4_4_;
          pauVar10[-1] = auVar25;
          *pauVar10 = auVar23;
          lVar17 = lVar17 + -4;
          pauVar10 = pauVar10 + 2;
        } while (-lVar17 != uVar19);
        if (uVar18 == uVar19) goto LAB_002bc633;
      }
      uVar9 = uVar19 + param_2;
      plVar14 = param_3 + uVar20 + (-1 - uVar19);
      do {
        param_1[uVar9] = *plVar14;
        uVar9 = uVar9 + 1;
        plVar14 = plVar14 + -1;
      } while (uVar20 != uVar9);
    }
LAB_002bc633:
    if (param_2 == 0) break;
    if (uVar20 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_0018cda4,0x13,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710a18);
    }
    FUN_002bc020(param_1 + param_2,uVar18,param_3,param_4,param_5,&local_38);
    uVar20 = param_2;
    if (param_2 < 0x21) goto LAB_002bc053;
  } while( true );
  if (param_4 < uVar20) {
LAB_002bccea:
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  local_b0 = param_3 + uVar20;
  uVar19 = 0;
  uVar18 = uVar13 >> 3;
  plVar14 = param_1;
  while( true ) {
    lVar17 = 0;
    if (2 < uVar18) {
      lVar17 = uVar18 - 3;
    }
    if (plVar14 < param_1 + lVar17) {
      uVar4 = *(undefined8 *)(*(long *)((long)param_1 + uVar13) + 0xf0);
      uVar9 = *(ulong *)(*(long *)((long)param_1 + uVar13) + 0xf8);
      do {
        lVar16 = *plVar14;
        uVar11 = *(ulong *)(lVar16 + 0xf8);
        uVar12 = uVar11;
        if (uVar9 < uVar11) {
          uVar12 = uVar9;
        }
        iVar7 = (*(code *)PTR_memcmp_00713af0)(uVar4,*(undefined8 *)(lVar16 + 0xf0),uVar12);
        lVar22 = uVar9 - uVar11;
        if (iVar7 != 0) {
          lVar22 = (long)iVar7;
        }
        plVar8 = local_b0 + -1;
        if (-1 < lVar22) {
          plVar8 = param_3;
        }
        plVar8[uVar19] = lVar16;
        lVar22 = (-1 < lVar22) + uVar19;
        lVar16 = plVar14[1];
        uVar19 = *(ulong *)(lVar16 + 0xf8);
        uVar11 = uVar19;
        if (uVar9 < uVar19) {
          uVar11 = uVar9;
        }
        iVar7 = (*(code *)PTR_memcmp_00713af0)(uVar4,*(undefined8 *)(lVar16 + 0xf0),uVar11);
        lVar15 = uVar9 - uVar19;
        if (iVar7 != 0) {
          lVar15 = (long)iVar7;
        }
        plVar8 = local_b0 + -2;
        if (-1 < lVar15) {
          plVar8 = param_3;
        }
        plVar8[lVar22] = lVar16;
        lVar22 = (ulong)(-1 < lVar15) + lVar22;
        lVar16 = plVar14[2];
        uVar19 = *(ulong *)(lVar16 + 0xf8);
        uVar11 = uVar19;
        if (uVar9 < uVar19) {
          uVar11 = uVar9;
        }
        iVar7 = (*(code *)PTR_memcmp_00713af0)(uVar4,*(undefined8 *)(lVar16 + 0xf0),uVar11);
        lVar15 = uVar9 - uVar19;
        if (iVar7 != 0) {
          lVar15 = (long)iVar7;
        }
        plVar8 = local_b0 + -3;
        if (-1 < lVar15) {
          plVar8 = param_3;
        }
        plVar8[lVar22] = lVar16;
        lVar22 = (ulong)(-1 < lVar15) + lVar22;
        lVar16 = plVar14[3];
        uVar19 = *(ulong *)(lVar16 + 0xf8);
        uVar11 = uVar19;
        if (uVar9 < uVar19) {
          uVar11 = uVar9;
        }
        iVar7 = (*(code *)PTR_memcmp_00713af0)(uVar4,*(undefined8 *)(lVar16 + 0xf0),uVar11);
        lVar15 = uVar9 - uVar19;
        if (iVar7 != 0) {
          lVar15 = (long)iVar7;
        }
        local_b0 = local_b0 + -4;
        plVar8 = local_b0;
        if (-1 < lVar15) {
          plVar8 = param_3;
        }
        plVar8[lVar22] = lVar16;
        uVar19 = (ulong)(-1 < lVar15) + lVar22;
        plVar14 = plVar14 + 4;
      } while (plVar14 < param_1 + lVar17);
    }
    if (plVar14 < param_1 + uVar18) {
      uVar4 = *(undefined8 *)(*(long *)((long)param_1 + uVar13) + 0xf0);
      uVar9 = *(ulong *)(*(long *)((long)param_1 + uVar13) + 0xf8);
      do {
        lVar17 = *plVar14;
        uVar11 = *(ulong *)(lVar17 + 0xf8);
        uVar12 = uVar11;
        if (uVar9 < uVar11) {
          uVar12 = uVar9;
        }
        iVar7 = (*(code *)PTR_memcmp_00713af0)(uVar4,*(undefined8 *)(lVar17 + 0xf0),uVar12);
        lVar16 = uVar9 - uVar11;
        if (iVar7 != 0) {
          lVar16 = (long)iVar7;
        }
        local_b0 = local_b0 + -1;
        plVar8 = param_3;
        if (-1 >= lVar16) {
          plVar8 = local_b0;
        }
        plVar8[uVar19] = lVar17;
        uVar19 = (-1 < lVar16) + uVar19;
        plVar14 = plVar14 + 1;
      } while (plVar14 < param_1 + uVar18);
    }
    if (uVar18 == uVar20) break;
    local_b0 = local_b0 + -1;
    param_3[uVar19] = *plVar14;
    uVar19 = uVar19 + 1;
    plVar14 = plVar14 + 1;
    uVar18 = uVar20;
  }
  (*(code *)PTR_memcpy_00713ae8)(param_1,param_3,uVar19 * 8);
  param_2 = uVar20 - uVar19;
  if (param_2 == 0) {
    return;
  }
  if (param_2 < 4) {
    uVar13 = 0;
  }
  else {
    uVar13 = param_2 & 0xfffffffffffffffc;
    pauVar10 = (undefined1 (*) [16])(param_1 + uVar19 + 2);
    lVar17 = 0;
    do {
      auVar1 = *(undefined1 (*) [16])(param_3 + uVar20 + lVar17 + -4);
      auVar23 = *(undefined1 (*) [16])(param_3 + uVar20 + lVar17 + -2);
      auVar26._8_4_ = auVar23._0_4_;
      auVar26._0_8_ = auVar23._8_8_;
      auVar26._12_4_ = auVar23._4_4_;
      auVar24._8_4_ = auVar1._0_4_;
      auVar24._0_8_ = auVar1._8_8_;
      auVar24._12_4_ = auVar1._4_4_;
      pauVar10[-1] = auVar26;
      *pauVar10 = auVar24;
      lVar17 = lVar17 + -4;
      pauVar10 = pauVar10 + 2;
    } while (-lVar17 != uVar13);
    if (param_2 == uVar13) goto LAB_002bca13;
  }
  uVar18 = uVar13 + uVar19;
  plVar14 = param_3 + ((uVar20 - 1) - uVar13);
  do {
    param_1[uVar18] = *plVar14;
    uVar18 = uVar18 + 1;
    plVar14 = plVar14 + -1;
  } while (uVar20 != uVar18);
LAB_002bca13:
  if (uVar20 < uVar19) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a8a0(uVar19,uVar20,uVar20,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710a30);
  }
  param_1 = param_1 + uVar19;
  local_60 = (long *)0x0;
  if (param_2 < 0x21) goto LAB_002bc053;
  goto LAB_002bc10a;
}

