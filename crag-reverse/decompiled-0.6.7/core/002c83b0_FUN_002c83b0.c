// FUN_002c83b0

void FUN_002c83b0(long *param_1,ulong param_2,long *param_3,ulong param_4,int param_5,long *param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  long lVar9;
  undefined *puVar10;
  int iVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  long *plVar17;
  ulong uVar18;
  long *plVar19;
  ulong uVar20;
  code *pcVar21;
  long *plVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  ulong uVar27;
  ulong local_b0;
  long *local_70;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (param_2 < 0x21) {
LAB_002c83de:
    if (1 < param_2) {
      uVar24 = param_2 >> 1;
      if (param_2 < 0x10) {
        plVar17 = param_1 + uVar24 * 2;
        plVar19 = param_3 + uVar24 * 2;
        if (param_2 < 8) {
          lVar14 = param_1[1];
          *param_3 = *param_1;
          param_3[1] = lVar14;
          uVar6 = *(undefined4 *)((long)plVar17 + 4);
          lVar14 = plVar17[1];
          uVar7 = *(undefined4 *)((long)plVar17 + 0xc);
          *(int *)plVar19 = (int)*plVar17;
          *(undefined4 *)((long)plVar19 + 4) = uVar6;
          *(int *)(plVar19 + 1) = (int)lVar14;
          *(undefined4 *)((long)plVar19 + 0xc) = uVar7;
          uVar25 = 1;
        }
        else {
          FUN_002b2f60(param_1,param_3);
          FUN_002b2f60(plVar17,plVar19);
          uVar25 = 4;
        }
      }
      else {
        FUN_002b2f60(param_1,param_3 + param_2 * 2);
        FUN_002b2f60(param_1 + 8,param_3 + param_2 * 2 + 8);
        FUN_002b34c0(param_3 + param_2 * 2,8,param_3);
        FUN_002b2f60(param_1 + uVar24 * 2,param_3 + param_2 * 2 + 0x10);
        uVar25 = 8;
        FUN_002b2f60(param_1 + uVar24 * 2 + 8,param_3 + param_2 * 2 + 0x18);
        FUN_002b34c0(param_3 + param_2 * 2 + 0x10,8,param_3 + uVar24 * 2);
      }
      if (uVar25 < uVar24) {
        local_b0 = (ulong)(uint)((int)uVar25 << 4);
        uVar27 = uVar25;
        do {
          plVar17 = param_1 + uVar27 * 2;
          uVar6 = *(undefined4 *)((long)plVar17 + 4);
          lVar14 = plVar17[1];
          uVar7 = *(undefined4 *)((long)plVar17 + 0xc);
          plVar19 = param_3 + uVar27 * 2;
          *(int *)plVar19 = (int)*plVar17;
          *(undefined4 *)((long)plVar19 + 4) = uVar6;
          *(int *)(plVar19 + 1) = (int)lVar14;
          *(undefined4 *)((long)plVar19 + 0xc) = uVar7;
          lVar14 = param_3[uVar27 * 2];
          uVar5 = *(undefined8 *)(lVar14 + 8);
          uVar20 = *(ulong *)(lVar14 + 0x10);
          uVar18 = *(ulong *)(param_3[uVar27 * 2 + -2] + 0x10);
          uVar15 = uVar18;
          if (uVar20 < uVar18) {
            uVar15 = uVar20;
          }
          iVar11 = (*(code *)PTR_memcmp_00713af0)
                             (uVar5,*(undefined8 *)(param_3[uVar27 * 2 + -2] + 8),uVar15);
          lVar26 = uVar20 - uVar18;
          if (iVar11 != 0) {
            lVar26 = (long)iVar11;
          }
          if (lVar26 < 0) {
            lVar26 = param_3[uVar27 * 2 + 1];
            uVar18 = local_b0;
            do {
              puVar2 = (undefined4 *)((long)param_3 + (uVar18 - 0x10));
              uVar6 = puVar2[1];
              uVar7 = puVar2[2];
              uVar8 = puVar2[3];
              puVar1 = (undefined4 *)((long)param_3 + uVar18);
              *puVar1 = *puVar2;
              puVar1[1] = uVar6;
              puVar1[2] = uVar7;
              puVar1[3] = uVar8;
              if (uVar18 == 0x10) {
                plVar17 = param_3;
                goto LAB_002c8ea1;
              }
              lVar23 = *(long *)((long)param_3 + (uVar18 - 0x20));
              uVar15 = *(ulong *)(lVar23 + 0x10);
              uVar16 = uVar15;
              if (uVar20 < uVar15) {
                uVar16 = uVar20;
              }
              iVar11 = (*(code *)PTR_memcmp_00713af0)(uVar5,*(undefined8 *)(lVar23 + 8),uVar16);
              lVar23 = uVar20 - uVar15;
              if (iVar11 != 0) {
                lVar23 = (long)iVar11;
              }
              uVar18 = uVar18 - 0x10;
            } while (lVar23 < 0);
            plVar17 = (long *)(uVar18 + (long)param_3);
LAB_002c8ea1:
            *plVar17 = lVar14;
            plVar17[1] = lVar26;
          }
          uVar27 = uVar27 + 1;
          local_b0 = local_b0 + 0x10;
        } while (uVar27 != uVar24);
      }
      if (uVar25 < param_2 - uVar24) {
        plVar17 = param_3 + uVar24 * 2;
        local_b0 = (ulong)(uint)((int)uVar25 << 4);
        do {
          plVar19 = param_1 + uVar24 * 2 + uVar25 * 2;
          uVar6 = *(undefined4 *)((long)plVar19 + 4);
          lVar14 = plVar19[1];
          uVar7 = *(undefined4 *)((long)plVar19 + 0xc);
          plVar12 = plVar17 + uVar25 * 2;
          *(int *)plVar12 = (int)*plVar19;
          *(undefined4 *)((long)plVar12 + 4) = uVar6;
          *(int *)(plVar12 + 1) = (int)lVar14;
          *(undefined4 *)((long)plVar12 + 0xc) = uVar7;
          lVar14 = plVar17[uVar25 * 2];
          uVar5 = *(undefined8 *)(lVar14 + 8);
          uVar27 = *(ulong *)(lVar14 + 0x10);
          uVar20 = *(ulong *)(plVar17[uVar25 * 2 + -2] + 0x10);
          uVar18 = uVar20;
          if (uVar27 < uVar20) {
            uVar18 = uVar27;
          }
          iVar11 = (*(code *)PTR_memcmp_00713af0)
                             (uVar5,*(undefined8 *)(plVar17[uVar25 * 2 + -2] + 8),uVar18);
          lVar26 = uVar27 - uVar20;
          if (iVar11 != 0) {
            lVar26 = (long)iVar11;
          }
          if (lVar26 < 0) {
            lVar26 = plVar17[uVar25 * 2 + 1];
            uVar20 = local_b0;
            do {
              puVar1 = (undefined4 *)((long)plVar17 + (uVar20 - 0x10));
              uVar6 = puVar1[1];
              uVar7 = puVar1[2];
              uVar8 = puVar1[3];
              puVar2 = (undefined4 *)((long)plVar17 + uVar20);
              *puVar2 = *puVar1;
              puVar2[1] = uVar6;
              puVar2[2] = uVar7;
              puVar2[3] = uVar8;
              if (uVar20 == 0x10) {
                plVar19 = plVar17;
                goto LAB_002c8fd3;
              }
              lVar23 = *(long *)((long)plVar17 + (uVar20 - 0x20));
              uVar18 = *(ulong *)(lVar23 + 0x10);
              uVar15 = uVar18;
              if (uVar27 < uVar18) {
                uVar15 = uVar27;
              }
              iVar11 = (*(code *)PTR_memcmp_00713af0)(uVar5,*(undefined8 *)(lVar23 + 8),uVar15);
              lVar23 = uVar27 - uVar18;
              if (iVar11 != 0) {
                lVar23 = (long)iVar11;
              }
              uVar20 = uVar20 - 0x10;
            } while (lVar23 < 0);
            plVar19 = (long *)(uVar20 + (long)plVar17);
LAB_002c8fd3:
            *plVar19 = lVar14;
            plVar19[1] = lVar26;
          }
          uVar25 = uVar25 + 1;
          local_b0 = local_b0 + 0x10;
        } while (uVar25 != param_2 - uVar24);
      }
                    /* try { // try from 002c90bf to 002c90d6 has its CatchHandler @ 002c9118 */
      FUN_002b34c0(param_3,param_2,param_1);
    }
    return;
  }
  plVar17 = param_1;
  local_70 = param_6;
LAB_002c84c1:
  uVar24 = param_2;
  do {
    puVar10 = PTR_memcmp_00713af0;
    if (param_5 == 0) {
      FUN_002bb240(plVar17,uVar24,param_3,param_4,1);
      return;
    }
    plVar19 = plVar17 + (uVar24 >> 3) * 8;
    if (uVar24 < 0x40) {
      uVar5 = *(undefined8 *)(*plVar17 + 8);
      uVar25 = *(ulong *)(*plVar17 + 0x10);
      uVar3 = *(undefined8 *)(*plVar19 + 8);
      uVar27 = *(ulong *)(*plVar19 + 0x10);
      uVar20 = uVar27;
      if (uVar25 < uVar27) {
        uVar20 = uVar25;
      }
      iVar11 = (*(code *)PTR_memcmp_00713af0)(uVar5,uVar3,uVar20);
      uVar20 = uVar25 - uVar27;
      if (iVar11 != 0) {
        uVar20 = (long)iVar11;
      }
      lVar14 = plVar17[(uVar24 >> 3) * 0xe];
      uVar4 = *(undefined8 *)(lVar14 + 8);
      uVar18 = *(ulong *)(lVar14 + 0x10);
      uVar15 = uVar25;
      if (uVar18 <= uVar25) {
        uVar15 = uVar18;
      }
      iVar11 = (*(code *)puVar10)(uVar5,uVar4,uVar15);
      uVar25 = uVar25 - uVar18;
      if (iVar11 != 0) {
        uVar25 = (long)iVar11;
      }
      plVar12 = plVar17;
      if (-1 < (long)(uVar25 ^ uVar20)) {
        uVar25 = uVar18;
        if (uVar27 < uVar18) {
          uVar25 = uVar27;
        }
        iVar11 = (*(code *)PTR_memcmp_00713af0)(uVar3,uVar4,uVar25);
        uVar25 = uVar27 - uVar18;
        if (iVar11 != 0) {
          uVar25 = (long)iVar11;
        }
        plVar12 = plVar19;
        if ((long)(uVar25 ^ uVar20) < 0) {
          plVar12 = plVar17 + (uVar24 >> 3) * 0xe;
        }
      }
    }
    else {
      plVar12 = (long *)FUN_002b0520(plVar17,plVar19);
    }
    param_5 = param_5 + -1;
    uVar25 = (long)plVar12 - (long)plVar17;
    local_48 = (undefined4)*plVar12;
    uStack_44 = *(undefined4 *)((long)plVar12 + 4);
    uStack_40 = (undefined4)plVar12[1];
    uStack_3c = *(undefined4 *)((long)plVar12 + 0xc);
    if (local_70 != (long *)0x0) {
      uVar27 = *(ulong *)(*local_70 + 0x10);
      uVar20 = *(ulong *)(*plVar12 + 0x10);
      uVar18 = uVar20;
      if (uVar27 < uVar20) {
        uVar18 = uVar27;
      }
      iVar11 = (*(code *)PTR_memcmp_00713af0)
                         (*(undefined8 *)(*local_70 + 8),*(undefined8 *)(*plVar12 + 8),uVar18);
      lVar14 = uVar27 - uVar20;
      if (iVar11 != 0) {
        lVar14 = (long)iVar11;
      }
      if (-1 < lVar14) break;
    }
    if (param_4 < uVar24) goto LAB_002c90e9;
    plVar19 = param_3 + uVar24 * 2;
    param_2 = 0;
    uVar27 = uVar25 >> 4;
    plVar12 = plVar17;
    plVar22 = plVar19;
    while( true ) {
      puVar10 = PTR_memcmp_00713af0;
      lVar14 = 0;
      if (2 < uVar27) {
        lVar14 = uVar27 - 3;
      }
      for (; plVar12 < plVar17 + lVar14 * 2; plVar12 = plVar12 + 8) {
        uVar20 = *(ulong *)(*plVar12 + 0x10);
        uVar18 = *(ulong *)(*(long *)((long)plVar17 + uVar25) + 0x10);
        uVar15 = uVar18;
        if (uVar20 < uVar18) {
          uVar15 = uVar20;
        }
        iVar11 = (*(code *)puVar10)(*(undefined8 *)(*plVar12 + 8),
                                    *(undefined8 *)(*(long *)((long)plVar17 + uVar25) + 8),uVar15);
        lVar26 = uVar20 - uVar18;
        if (iVar11 != 0) {
          lVar26 = (long)iVar11;
        }
        plVar13 = plVar22 + -2;
        if (lVar26 < 0) {
          plVar13 = param_3;
        }
        uVar6 = *(undefined4 *)((long)plVar12 + 4);
        lVar23 = plVar12[1];
        uVar7 = *(undefined4 *)((long)plVar12 + 0xc);
        plVar13 = plVar13 + param_2 * 2;
        *(int *)plVar13 = (int)*plVar12;
        *(undefined4 *)((long)plVar13 + 4) = uVar6;
        *(int *)(plVar13 + 1) = (int)lVar23;
        *(undefined4 *)((long)plVar13 + 0xc) = uVar7;
        lVar26 = param_2 - (lVar26 >> 0x3f);
        uVar20 = *(ulong *)(plVar12[2] + 0x10);
        uVar18 = *(ulong *)(*(long *)((long)plVar17 + uVar25) + 0x10);
        uVar15 = uVar18;
        if (uVar20 < uVar18) {
          uVar15 = uVar20;
        }
        iVar11 = (*(code *)puVar10)(*(undefined8 *)(plVar12[2] + 8),
                                    *(undefined8 *)(*(long *)((long)plVar17 + uVar25) + 8),uVar15);
        lVar23 = uVar20 - uVar18;
        if (iVar11 != 0) {
          lVar23 = (long)iVar11;
        }
        plVar13 = plVar22 + -4;
        if (lVar23 < 0) {
          plVar13 = param_3;
        }
        uVar6 = *(undefined4 *)((long)plVar12 + 0x14);
        lVar9 = plVar12[3];
        uVar7 = *(undefined4 *)((long)plVar12 + 0x1c);
        plVar13 = plVar13 + lVar26 * 2;
        *(int *)plVar13 = (int)plVar12[2];
        *(undefined4 *)((long)plVar13 + 4) = uVar6;
        *(int *)(plVar13 + 1) = (int)lVar9;
        *(undefined4 *)((long)plVar13 + 0xc) = uVar7;
        lVar26 = lVar26 - (lVar23 >> 0x3f);
        uVar20 = *(ulong *)(plVar12[4] + 0x10);
        uVar18 = *(ulong *)(*(long *)((long)plVar17 + uVar25) + 0x10);
        uVar15 = uVar18;
        if (uVar20 < uVar18) {
          uVar15 = uVar20;
        }
        iVar11 = (*(code *)puVar10)(*(undefined8 *)(plVar12[4] + 8),
                                    *(undefined8 *)(*(long *)((long)plVar17 + uVar25) + 8),uVar15);
        lVar23 = uVar20 - uVar18;
        if (iVar11 != 0) {
          lVar23 = (long)iVar11;
        }
        plVar13 = plVar22 + -6;
        if (lVar23 < 0) {
          plVar13 = param_3;
        }
        uVar6 = *(undefined4 *)((long)plVar12 + 0x24);
        lVar9 = plVar12[5];
        uVar7 = *(undefined4 *)((long)plVar12 + 0x2c);
        plVar13 = plVar13 + lVar26 * 2;
        *(int *)plVar13 = (int)plVar12[4];
        *(undefined4 *)((long)plVar13 + 4) = uVar6;
        *(int *)(plVar13 + 1) = (int)lVar9;
        *(undefined4 *)((long)plVar13 + 0xc) = uVar7;
        lVar26 = lVar26 - (lVar23 >> 0x3f);
        uVar20 = *(ulong *)(plVar12[6] + 0x10);
        uVar18 = *(ulong *)(*(long *)((long)plVar17 + uVar25) + 0x10);
        uVar15 = uVar18;
        if (uVar20 < uVar18) {
          uVar15 = uVar20;
        }
        iVar11 = (*(code *)puVar10)(*(undefined8 *)(plVar12[6] + 8),
                                    *(undefined8 *)(*(long *)((long)plVar17 + uVar25) + 8),uVar15);
        lVar23 = uVar20 - uVar18;
        if (iVar11 != 0) {
          lVar23 = (long)iVar11;
        }
        plVar22 = plVar22 + -8;
        plVar13 = plVar22;
        if (lVar23 < 0) {
          plVar13 = param_3;
        }
        uVar6 = *(undefined4 *)((long)plVar12 + 0x34);
        lVar9 = plVar12[7];
        uVar7 = *(undefined4 *)((long)plVar12 + 0x3c);
        plVar13 = plVar13 + lVar26 * 2;
        *(int *)plVar13 = (int)plVar12[6];
        *(undefined4 *)((long)plVar13 + 4) = uVar6;
        *(int *)(plVar13 + 1) = (int)lVar9;
        *(undefined4 *)((long)plVar13 + 0xc) = uVar7;
        param_2 = lVar26 - (lVar23 >> 0x3f);
      }
      for (; plVar12 < plVar17 + uVar27 * 2; plVar12 = plVar12 + 2) {
        uVar20 = *(ulong *)(*plVar12 + 0x10);
        uVar18 = *(ulong *)(*(long *)((long)plVar17 + uVar25) + 0x10);
        uVar15 = uVar18;
        if (uVar20 < uVar18) {
          uVar15 = uVar20;
        }
        iVar11 = (*(code *)puVar10)(*(undefined8 *)(*plVar12 + 8),
                                    *(undefined8 *)(*(long *)((long)plVar17 + uVar25) + 8),uVar15);
        lVar14 = uVar20 - uVar18;
        if (iVar11 != 0) {
          lVar14 = (long)iVar11;
        }
        plVar22 = plVar22 + -2;
        plVar13 = plVar22;
        if (lVar14 < 0) {
          plVar13 = param_3;
        }
        uVar6 = *(undefined4 *)((long)plVar12 + 4);
        lVar26 = plVar12[1];
        uVar7 = *(undefined4 *)((long)plVar12 + 0xc);
        plVar13 = plVar13 + param_2 * 2;
        *(int *)plVar13 = (int)*plVar12;
        *(undefined4 *)((long)plVar13 + 4) = uVar6;
        *(int *)(plVar13 + 1) = (int)lVar26;
        *(undefined4 *)((long)plVar13 + 0xc) = uVar7;
        param_2 = param_2 - (lVar14 >> 0x3f);
      }
      if (uVar27 == uVar24) break;
      uVar6 = *(undefined4 *)((long)plVar12 + 4);
      lVar14 = plVar12[1];
      uVar7 = *(undefined4 *)((long)plVar12 + 0xc);
      plVar13 = plVar22 + param_2 * 2 + -2;
      *(int *)plVar13 = (int)*plVar12;
      *(undefined4 *)((long)plVar13 + 4) = uVar6;
      *(int *)(plVar13 + 1) = (int)lVar14;
      *(undefined4 *)((long)plVar13 + 0xc) = uVar7;
      plVar22 = plVar22 + -2;
      plVar12 = plVar12 + 2;
      uVar27 = uVar24;
    }
    (*(code *)PTR_memcpy_00713ae8)(plVar17,param_3,param_2 * 0x10);
    uVar27 = uVar24 - param_2;
    if (uVar27 != 0) {
      if (uVar24 == param_2 + 1) {
        uVar18 = 0;
      }
      else {
        plVar12 = plVar17 + param_2 * 2 + 2;
        plVar22 = param_3 + uVar24 * 2 + -2;
        uVar20 = 0;
        do {
          lVar14 = plVar22[1];
          plVar12[-2] = *plVar22;
          plVar12[-1] = lVar14;
          uVar18 = uVar20 + 2;
          plVar13 = plVar19 + (uVar20 ^ 0xffffffffffffffe) * 2;
          uVar6 = *(undefined4 *)((long)plVar13 + 4);
          lVar14 = plVar13[1];
          uVar7 = *(undefined4 *)((long)plVar13 + 0xc);
          *(int *)plVar12 = (int)*plVar13;
          *(undefined4 *)((long)plVar12 + 4) = uVar6;
          *(int *)(plVar12 + 1) = (int)lVar14;
          *(undefined4 *)((long)plVar12 + 0xc) = uVar7;
          plVar12 = plVar12 + 4;
          plVar22 = plVar22 + -4;
          uVar20 = uVar18;
        } while ((uVar27 & 0xfffffffffffffffe) != uVar18);
        if ((uVar27 & 1) == 0) goto LAB_002c89ec;
      }
      plVar19 = plVar19 + ~uVar18 * 2;
      uVar6 = *(undefined4 *)((long)plVar19 + 4);
      lVar14 = plVar19[1];
      uVar7 = *(undefined4 *)((long)plVar19 + 0xc);
      plVar12 = plVar17 + param_2 * 2 + uVar18 * 2;
      *(int *)plVar12 = (int)*plVar19;
      *(undefined4 *)((long)plVar12 + 4) = uVar6;
      *(int *)(plVar12 + 1) = (int)lVar14;
      *(undefined4 *)((long)plVar12 + 0xc) = uVar7;
    }
LAB_002c89ec:
    if (param_2 == 0) break;
    if (uVar24 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_0018cda4,0x13,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710a18);
    }
    FUN_002c83b0(plVar17 + param_2 * 2,uVar27,param_3,param_4,param_5,&local_48);
    uVar24 = param_2;
    param_1 = plVar17;
    if (param_2 < 0x21) goto LAB_002c83de;
  } while( true );
  if (param_4 < uVar24) {
LAB_002c90e9:
                    /* WARNING: Does not return */
    pcVar21 = (code *)invalidInstructionException();
    (*pcVar21)();
  }
  plVar19 = param_3 + uVar24 * 2;
  uVar27 = 0;
  uVar20 = uVar25 >> 4;
  plVar12 = plVar19;
  plVar22 = plVar17;
  while( true ) {
    lVar14 = 0;
    if (2 < uVar20) {
      lVar14 = uVar20 - 3;
    }
    if (plVar22 < plVar17 + lVar14 * 2) {
      do {
        uVar18 = *(ulong *)(*(long *)((long)plVar17 + uVar25) + 0x10);
        uVar15 = *(ulong *)(*plVar22 + 0x10);
        uVar16 = uVar15;
        if (uVar18 < uVar15) {
          uVar16 = uVar18;
        }
        iVar11 = (*(code *)PTR_memcmp_00713af0)
                           (*(undefined8 *)(*(long *)((long)plVar17 + uVar25) + 8),
                            *(undefined8 *)(*plVar22 + 8),uVar16);
        lVar26 = uVar18 - uVar15;
        if (iVar11 != 0) {
          lVar26 = (long)iVar11;
        }
        plVar13 = plVar12 + -2;
        if (-1 < lVar26) {
          plVar13 = param_3;
        }
        uVar6 = *(undefined4 *)((long)plVar22 + 4);
        lVar23 = plVar22[1];
        uVar7 = *(undefined4 *)((long)plVar22 + 0xc);
        plVar13 = plVar13 + uVar27 * 2;
        *(int *)plVar13 = (int)*plVar22;
        *(undefined4 *)((long)plVar13 + 4) = uVar6;
        *(int *)(plVar13 + 1) = (int)lVar23;
        *(undefined4 *)((long)plVar13 + 0xc) = uVar7;
        lVar26 = (-1 < lVar26) + uVar27;
        uVar27 = *(ulong *)(*(long *)((long)plVar17 + uVar25) + 0x10);
        uVar18 = *(ulong *)(plVar22[2] + 0x10);
        uVar15 = uVar18;
        if (uVar27 < uVar18) {
          uVar15 = uVar27;
        }
        iVar11 = (*(code *)PTR_memcmp_00713af0)
                           (*(undefined8 *)(*(long *)((long)plVar17 + uVar25) + 8),
                            *(undefined8 *)(plVar22[2] + 8),uVar15);
        lVar23 = uVar27 - uVar18;
        if (iVar11 != 0) {
          lVar23 = (long)iVar11;
        }
        plVar13 = plVar12 + -4;
        if (-1 < lVar23) {
          plVar13 = param_3;
        }
        uVar6 = *(undefined4 *)((long)plVar22 + 0x14);
        lVar9 = plVar22[3];
        uVar7 = *(undefined4 *)((long)plVar22 + 0x1c);
        plVar13 = plVar13 + lVar26 * 2;
        *(int *)plVar13 = (int)plVar22[2];
        *(undefined4 *)((long)plVar13 + 4) = uVar6;
        *(int *)(plVar13 + 1) = (int)lVar9;
        *(undefined4 *)((long)plVar13 + 0xc) = uVar7;
        lVar26 = (ulong)(-1 < lVar23) + lVar26;
        uVar27 = *(ulong *)(*(long *)((long)plVar17 + uVar25) + 0x10);
        uVar18 = *(ulong *)(plVar22[4] + 0x10);
        uVar15 = uVar18;
        if (uVar27 < uVar18) {
          uVar15 = uVar27;
        }
        iVar11 = (*(code *)PTR_memcmp_00713af0)
                           (*(undefined8 *)(*(long *)((long)plVar17 + uVar25) + 8),
                            *(undefined8 *)(plVar22[4] + 8),uVar15);
        lVar23 = uVar27 - uVar18;
        if (iVar11 != 0) {
          lVar23 = (long)iVar11;
        }
        plVar13 = plVar12 + -6;
        if (-1 < lVar23) {
          plVar13 = param_3;
        }
        uVar6 = *(undefined4 *)((long)plVar22 + 0x24);
        lVar9 = plVar22[5];
        uVar7 = *(undefined4 *)((long)plVar22 + 0x2c);
        plVar13 = plVar13 + lVar26 * 2;
        *(int *)plVar13 = (int)plVar22[4];
        *(undefined4 *)((long)plVar13 + 4) = uVar6;
        *(int *)(plVar13 + 1) = (int)lVar9;
        *(undefined4 *)((long)plVar13 + 0xc) = uVar7;
        lVar26 = (ulong)(-1 < lVar23) + lVar26;
        uVar27 = *(ulong *)(*(long *)((long)plVar17 + uVar25) + 0x10);
        uVar18 = *(ulong *)(plVar22[6] + 0x10);
        uVar15 = uVar18;
        if (uVar27 < uVar18) {
          uVar15 = uVar27;
        }
        iVar11 = (*(code *)PTR_memcmp_00713af0)
                           (*(undefined8 *)(*(long *)((long)plVar17 + uVar25) + 8),
                            *(undefined8 *)(plVar22[6] + 8),uVar15);
        pcVar21 = (code *)PTR_memcmp_00713af0;
        lVar23 = uVar27 - uVar18;
        if (iVar11 != 0) {
          lVar23 = (long)iVar11;
        }
        plVar12 = plVar12 + -8;
        plVar13 = plVar12;
        if (-1 < lVar23) {
          plVar13 = param_3;
        }
        uVar6 = *(undefined4 *)((long)plVar22 + 0x34);
        lVar9 = plVar22[7];
        uVar7 = *(undefined4 *)((long)plVar22 + 0x3c);
        plVar13 = plVar13 + lVar26 * 2;
        *(int *)plVar13 = (int)plVar22[6];
        *(undefined4 *)((long)plVar13 + 4) = uVar6;
        *(int *)(plVar13 + 1) = (int)lVar9;
        *(undefined4 *)((long)plVar13 + 0xc) = uVar7;
        uVar27 = (ulong)(-1 < lVar23) + lVar26;
        plVar22 = plVar22 + 8;
      } while (plVar22 < plVar17 + lVar14 * 2);
    }
    else {
      pcVar21 = (code *)PTR_memcmp_00713af0;
    }
    for (; plVar22 < plVar17 + uVar20 * 2; plVar22 = plVar22 + 2) {
      uVar18 = *(ulong *)(*(long *)((long)plVar17 + uVar25) + 0x10);
      uVar15 = *(ulong *)(*plVar22 + 0x10);
      uVar16 = uVar15;
      if (uVar18 < uVar15) {
        uVar16 = uVar18;
      }
      iVar11 = (*pcVar21)(*(undefined8 *)(*(long *)((long)plVar17 + uVar25) + 8),
                          *(undefined8 *)(*plVar22 + 8),uVar16);
      lVar14 = uVar18 - uVar15;
      if (iVar11 != 0) {
        lVar14 = (long)iVar11;
      }
      plVar12 = plVar12 + -2;
      plVar13 = plVar12;
      if (-1 < lVar14) {
        plVar13 = param_3;
      }
      uVar6 = *(undefined4 *)((long)plVar22 + 4);
      lVar26 = plVar22[1];
      uVar7 = *(undefined4 *)((long)plVar22 + 0xc);
      plVar13 = plVar13 + uVar27 * 2;
      *(int *)plVar13 = (int)*plVar22;
      *(undefined4 *)((long)plVar13 + 4) = uVar6;
      *(int *)(plVar13 + 1) = (int)lVar26;
      *(undefined4 *)((long)plVar13 + 0xc) = uVar7;
      uVar27 = uVar27 + (-1 < lVar14);
    }
    if (uVar20 == uVar24) break;
    plVar12 = plVar12 + -2;
    uVar6 = *(undefined4 *)((long)plVar22 + 4);
    lVar14 = plVar22[1];
    uVar7 = *(undefined4 *)((long)plVar22 + 0xc);
    plVar13 = param_3 + uVar27 * 2;
    *(int *)plVar13 = (int)*plVar22;
    *(undefined4 *)((long)plVar13 + 4) = uVar6;
    *(int *)(plVar13 + 1) = (int)lVar14;
    *(undefined4 *)((long)plVar13 + 0xc) = uVar7;
    uVar27 = uVar27 + 1;
    plVar22 = plVar22 + 2;
    uVar20 = uVar24;
  }
  (*(code *)PTR_memcpy_00713ae8)(plVar17,param_3,uVar27 * 0x10);
  param_2 = uVar24 - uVar27;
  if (param_2 == 0) {
    return;
  }
  param_1 = plVar17 + uVar27 * 2;
  if (uVar24 == uVar27 + 1) {
    uVar20 = 0;
  }
  else {
    plVar17 = plVar17 + uVar27 * 2 + 2;
    plVar12 = param_3 + uVar24 * 2 + -2;
    uVar25 = 0;
    do {
      lVar14 = plVar12[1];
      plVar17[-2] = *plVar12;
      plVar17[-1] = lVar14;
      uVar20 = uVar25 + 2;
      plVar22 = plVar19 + (uVar25 ^ 0xffffffffffffffe) * 2;
      uVar6 = *(undefined4 *)((long)plVar22 + 4);
      lVar14 = plVar22[1];
      uVar7 = *(undefined4 *)((long)plVar22 + 0xc);
      *(int *)plVar17 = (int)*plVar22;
      *(undefined4 *)((long)plVar17 + 4) = uVar6;
      *(int *)(plVar17 + 1) = (int)lVar14;
      *(undefined4 *)((long)plVar17 + 0xc) = uVar7;
      plVar17 = plVar17 + 4;
      plVar12 = plVar12 + -4;
      uVar25 = uVar20;
    } while ((param_2 & 0xfffffffffffffffe) != uVar20);
    if ((param_2 & 1) == 0) goto LAB_002c8dd9;
  }
  plVar19 = plVar19 + ~uVar20 * 2;
  uVar6 = *(undefined4 *)((long)plVar19 + 4);
  lVar14 = plVar19[1];
  uVar7 = *(undefined4 *)((long)plVar19 + 0xc);
  plVar17 = param_1 + uVar20 * 2;
  *(int *)plVar17 = (int)*plVar19;
  *(undefined4 *)((long)plVar17 + 4) = uVar6;
  *(int *)(plVar17 + 1) = (int)lVar14;
  *(undefined4 *)((long)plVar17 + 0xc) = uVar7;
LAB_002c8dd9:
  if (uVar24 < uVar27) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a8a0(uVar27,uVar24,uVar24,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710a30);
  }
  local_70 = (long *)0x0;
  plVar17 = param_1;
  if (param_2 < 0x21) goto LAB_002c83de;
  goto LAB_002c84c1;
}

