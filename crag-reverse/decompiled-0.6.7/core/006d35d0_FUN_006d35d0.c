// FUN_006d35d0

undefined1  [16] FUN_006d35d0(ulong *param_1,undefined8 *param_2,ulong param_3)

{
  ulong *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  int *piVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  bool bVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined1 auVar19 [16];
  undefined8 *local_38;
  
  uVar9 = 0x400;
  if (param_3 < 0x400) {
    uVar9 = param_3;
  }
  if (param_3 != 0) {
    lVar2 = uVar9 * 0x10;
    puVar3 = param_2 + uVar9 * 2;
    lVar13 = 0;
    uVar11 = uVar9;
    do {
      lVar15 = puVar3[-2];
      uVar5 = puVar3[-1];
      if (0xf < uVar5) {
        uVar10 = (lVar15 + 7U & 0xfffffffffffffff8) - lVar15;
        if (uVar10 == 0) {
          uVar10 = 0;
          goto LAB_006d36f5;
        }
        uVar12 = 0;
        do {
          if (*(char *)(lVar15 + uVar12) == '\n') goto LAB_006d3765;
          uVar12 = uVar12 + 1;
        } while (uVar10 != uVar12);
        for (; uVar10 <= uVar5 - 0x10; uVar10 = uVar10 + 0x10) {
LAB_006d36f5:
          uVar12 = *(ulong *)(lVar15 + 8 + uVar10) ^ 0xa0a0a0a0a0a0a0a;
          if (((0x101010101010100 - (*(ulong *)(lVar15 + uVar10) ^ 0xa0a0a0a0a0a0a0a) |
               *(ulong *)(lVar15 + uVar10)) & 0x8080808080808080 &
              (0x101010101010100 - uVar12 | uVar12)) != 0x8080808080808080) break;
        }
        do {
          if (uVar5 == uVar10) goto LAB_006d3650;
          if (*(char *)(lVar15 + uVar10) == '\n') goto LAB_006d3765;
          uVar10 = uVar10 + 1;
        } while( true );
      }
      if (uVar5 != 0) {
        uVar10 = 0;
        do {
          if (*(char *)(lVar15 + uVar10) == '\n') goto LAB_006d3765;
          uVar10 = uVar10 + 1;
        } while (uVar5 != uVar10);
      }
LAB_006d3650:
      puVar3 = puVar3 + -2;
      uVar11 = uVar11 - 1;
      lVar13 = lVar13 + -0x10;
    } while (param_2 != puVar3);
  }
  if (((param_1[2] == 0) || (*(char *)((param_1[1] - 1) + param_1[2]) != '\n')) ||
     (uVar5 = FUN_006c33d0(), uVar5 == 0)) {
    uVar5 = 0;
    puVar3 = param_2;
    lVar2 = uVar9 * 0x10;
    do {
      if (lVar2 == 0) {
        if (param_3 != 0) {
          uVar11 = param_1[1];
          uVar10 = param_1[2];
          uVar6 = uVar9 * 0x10 - 0x10;
          uVar12 = 0;
          local_38 = param_2;
          if ((uVar6 & 0x10) == 0) {
            lVar2 = param_2[1];
            (*(code *)PTR_memcpy_00713ae8)(uVar11 + uVar10,*param_2,lVar2);
            uVar10 = lVar2 + uVar10;
            local_38 = param_2 + 2;
            uVar12 = uVar10;
          }
          if (uVar6 != 0) {
            do {
              lVar2 = local_38[1];
              (*(code *)PTR_memcpy_00713ae8)(uVar11 + uVar10,*local_38,lVar2);
              lVar2 = lVar2 + uVar10;
              lVar13 = local_38[3];
              (*(code *)PTR_memcpy_00713ae8)(uVar11 + lVar2,local_38[2],lVar13);
              uVar10 = lVar2 + lVar13;
              local_38 = local_38 + 4;
              uVar12 = uVar10;
            } while (local_38 != param_2 + uVar9 * 2);
          }
          param_1[2] = uVar12;
        }
        goto LAB_006d3abb;
      }
      uVar11 = uVar5 + puVar3[1];
      if (CARRY8(uVar5,puVar3[1])) {
        uVar11 = 0xffffffffffffffff;
      }
      uVar10 = *param_1;
      if ((param_1[2] != 0) && (uVar10 - param_1[2] < uVar11)) {
        uVar5 = FUN_006c33d0();
        if (uVar5 != 0) goto LAB_006d3776;
        uVar10 = *param_1;
      }
      puVar3 = puVar3 + 2;
      lVar2 = lVar2 + -0x10;
      uVar5 = uVar11;
    } while (uVar11 < uVar10);
    *(undefined1 *)(param_1 + 3) = 1;
    uVar5 = (*(code *)PTR_writev_00713cd0)(1,param_2,uVar9 & 0xffffffff);
    if (uVar5 == 0xffffffffffffffff) {
      piVar7 = (int *)(*(code *)PTR___errno_location_00713b48)();
      if (*piVar7 == 9) {
        if (param_3 < 5) {
          lVar13 = 0;
          uVar5 = 0;
        }
        else {
          uVar11 = 4;
          if ((uVar9 & 3) != 0) {
            uVar11 = (ulong)((uint)uVar9 & 3);
          }
          lVar13 = uVar9 - uVar11;
          plVar8 = param_2 + 5;
          lVar15 = 0;
          lVar16 = 0;
          lVar17 = 0;
          lVar18 = 0;
          lVar2 = lVar13;
          do {
            lVar17 = lVar17 + plVar8[-4];
            lVar18 = lVar18 + plVar8[-2];
            lVar15 = lVar15 + *plVar8;
            lVar16 = lVar16 + plVar8[2];
            plVar8 = plVar8 + 8;
            lVar2 = lVar2 + -4;
          } while (lVar2 != 0);
          uVar5 = lVar16 + lVar18 + lVar15 + lVar17;
        }
        lVar2 = uVar9 - lVar13;
        plVar8 = param_2 + lVar13 * 2 + 1;
        uVar4 = 0;
        do {
          uVar5 = uVar5 + *plVar8;
          plVar8 = plVar8 + 2;
          lVar2 = lVar2 + -1;
        } while (lVar2 != 0);
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
        *(undefined1 *)(param_1 + 3) = 0;
      }
      else {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
        uVar5 = (long)*piVar7 << 0x20 | 2;
        uVar4 = 1;
        *(undefined1 *)(param_1 + 3) = 0;
      }
    }
    else {
      uVar4 = 0;
      *(undefined1 *)(param_1 + 3) = 0;
    }
    goto LAB_006d3abd;
  }
LAB_006d3776:
  uVar4 = 1;
LAB_006d3abd:
  auVar19._8_8_ = uVar5;
  auVar19._0_8_ = uVar4;
  return auVar19;
LAB_006d3765:
  uVar5 = FUN_006c33d0();
  if (uVar5 == 0) {
    if (uVar9 < uVar11) {
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_0018cda4,0x13,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710d00);
    }
    uVar5 = (*(code *)PTR_writev_00713cd0)(1,param_2,uVar11);
    if (uVar5 == 0xffffffffffffffff) {
      piVar7 = (int *)(*(code *)PTR___errno_location_00713b48)();
      if (*piVar7 != 9) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
        uVar5 = (long)*piVar7 << 0x20 | 2;
        uVar4 = 1;
        goto LAB_006d3abd;
      }
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
      if (uVar11 != 0) {
        if (uVar11 < 5) {
          uVar10 = 0;
          uVar5 = 0;
        }
        else {
          uVar5 = 4;
          if ((uVar11 & 3) != 0) {
            uVar5 = (ulong)((uint)uVar11 & 3);
          }
          uVar10 = uVar11 - uVar5;
          plVar8 = param_2 + 5;
          lVar15 = 0;
          lVar16 = 0;
          lVar17 = 0;
          lVar18 = 0;
          do {
            lVar17 = lVar17 + plVar8[-4];
            lVar18 = lVar18 + plVar8[-2];
            lVar15 = lVar15 + *plVar8;
            lVar16 = lVar16 + plVar8[2];
            plVar8 = plVar8 + 8;
            uVar5 = uVar5 + 4;
          } while (uVar11 != uVar5);
          uVar5 = lVar16 + lVar18 + lVar15 + lVar17;
        }
        plVar8 = param_2 + uVar10 * 2 + 1;
        do {
          uVar5 = uVar5 + *plVar8;
          uVar10 = uVar10 + 1;
          plVar8 = plVar8 + 2;
        } while (uVar11 != uVar10);
        goto LAB_006d385f;
      }
LAB_006d398c:
      uVar5 = 0;
    }
    else {
LAB_006d385f:
      if (uVar5 == 0) goto LAB_006d398c;
      if (uVar11 != 0) {
        uVar4 = 0;
        lVar15 = 0;
        uVar10 = 0;
        do {
          puVar1 = (ulong *)((long)param_2 + lVar15 + 8);
          bVar14 = CARRY8(uVar10,*puVar1);
          uVar10 = uVar10 + *puVar1;
          if (bVar14) {
            uVar10 = 0xffffffffffffffff;
          }
          if (uVar5 < uVar10) goto LAB_006d3abd;
          lVar15 = lVar15 + 0x10;
        } while (lVar2 + lVar13 != lVar15);
      }
      if (uVar11 == uVar9) {
        lVar15 = 0;
      }
      else {
        lVar15 = 0;
        do {
          uVar9 = *(ulong *)((long)param_2 + lVar13 + lVar2 + 8);
          if (uVar9 != 0) {
            uVar11 = *param_1;
            uVar10 = param_1[2];
            uVar12 = uVar11 - uVar10;
            if (uVar9 < uVar12) {
              uVar12 = uVar9;
            }
            (*(code *)PTR_memcpy_00713ae8)
                      (param_1[1] + uVar10,*(undefined8 *)((long)param_2 + lVar13 + lVar2),uVar12);
            param_1[2] = uVar12 + uVar10;
            if (uVar11 == uVar10) break;
            lVar15 = lVar15 + uVar12;
          }
          lVar13 = lVar13 + 0x10;
        } while (lVar13 != 0);
      }
      uVar5 = uVar5 + lVar15;
    }
LAB_006d3abb:
    uVar4 = 0;
    goto LAB_006d3abd;
  }
  goto LAB_006d3776;
}

