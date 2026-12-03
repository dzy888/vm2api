// FUN_006eff10

void FUN_006eff10(int *param_1,undefined *param_2)

{
  long *plVar1;
  ulong *puVar2;
  int iVar3;
  ulong uVar4;
  undefined *puVar5;
  int *piVar6;
  undefined8 uVar7;
  byte bVar8;
  code *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  char cVar12;
  uint uVar13;
  ulong uVar14;
  long lVar16;
  undefined *puVar15;
  byte bVar17;
  ulong uVar18;
  undefined *puVar19;
  int **ppiVar20;
  undefined *puVar21;
  int *piVar22;
  long lVar23;
  long lVar24;
  int *piVar25;
  undefined *puVar26;
  long *plVar27;
  long *plVar28;
  undefined8 *puVar29;
  bool bVar30;
  ulong local_280;
  undefined *local_278;
  undefined *local_270;
  undefined **local_268;
  int **local_260;
  int *local_258;
  code *local_250;
  undefined **local_248;
  code *local_240;
  undefined8 local_238;
  undefined8 local_230;
  ulong local_38;
  
  local_38 = 0;
  LOCK();
  iVar3 = *param_1;
  if (iVar3 == 0) {
    *param_1 = 1;
  }
  UNLOCK();
  if (iVar3 != 0) {
    FUN_00694de0(param_1);
  }
  local_280 = 0;
  if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) {
    local_280 = FUN_00694c00();
    local_280 = local_280 ^ 1;
  }
  puVar19 = *(undefined **)(param_1 + 4);
  if (*(undefined **)(param_1 + 4) < param_2) {
    puVar19 = param_2;
  }
  plVar28 = (long *)(param_1 + 6);
  local_268 = &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712818;
  local_260 = &local_258;
  do {
    while( true ) {
      uVar18 = local_38;
      puVar21 = &DAT_0018e3ac;
      piVar25 = param_1 + 4;
      plVar27 = *(long **)(param_1 + 8);
      if (plVar27 == (long *)0x0) break;
      lVar24 = *plVar27;
      *(long *)(param_1 + 8) = lVar24;
      if (lVar24 == 0) {
        *plVar28 = 0;
        *plVar27 = 0;
        plVar27[1] = 0;
        lVar24 = plVar27[3];
      }
      else {
        *(undefined8 *)(lVar24 + 8) = 0;
        *plVar27 = 0;
        plVar27[1] = 0;
        lVar24 = plVar27[3];
      }
      if (lVar24 != -1) {
        *(undefined1 *)(plVar27 + 7) = 0;
        plVar27[3] = -1;
        uVar14 = plVar27[6];
        do {
          LOCK();
          uVar4 = plVar27[6];
          bVar30 = uVar14 == uVar4;
          if (bVar30) {
            plVar27[6] = uVar14 | 2;
          }
          else {
            uVar14 = uVar4;
          }
          UNLOCK();
        } while (!bVar30);
        if (uVar14 == 0) {
          lVar16 = plVar27[4];
          uVar10 = *(undefined4 *)((long)plVar27 + 0x24);
          lVar23 = plVar27[5];
          uVar11 = *(undefined4 *)((long)plVar27 + 0x2c);
          lVar24 = plVar27[4];
          plVar27[4] = 0;
          LOCK();
          plVar27[6] = 0;
          UNLOCK();
          if (lVar24 != 0) {
            if (0x1f < local_38) {
                    /* WARNING: Subroutine does not return */
              FUN_006599f3(local_38,0x20,&PTR_s__work_vendor_tokio_1_54_1_src_ut_00712280);
            }
            lVar24 = local_38 * 0x10;
            *(int *)(&local_238 + local_38 * 2) = (int)lVar16;
            *(undefined4 *)((long)&local_238 + lVar24 + 4) = uVar10;
            *(int *)(&local_230 + uVar18 * 2) = (int)lVar23;
            *(undefined4 *)((long)&local_230 + lVar24 + 4) = uVar11;
            local_38 = local_38 + 1;
            if (0x1f < local_38) {
              if ((((local_280 & 1) == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
                 (cVar12 = FUN_00694c00(&DAT_0018e3ac), cVar12 == '\0')) {
                *(undefined1 *)(param_1 + 1) = 1;
              }
              LOCK();
              iVar3 = *param_1;
              *param_1 = 0;
              UNLOCK();
              local_270 = puVar19;
              if (iVar3 == 2) {
                (*(code *)PTR_syscall_00713b00)(0xca,param_1,0x81,1);
              }
              lVar24 = local_38 * 0x10;
              local_38 = 0;
              plVar27 = &local_238;
              for (; lVar24 != 0; lVar24 = lVar24 + -0x10) {
                lVar16 = *plVar27;
                plVar1 = plVar27 + 1;
                plVar27 = plVar27 + 2;
                    /* try { // try from 006f0149 to 006f0152 has its CatchHandler @ 006f07e6 */
                (**(code **)(lVar16 + 8))(*plVar1);
              }
              LOCK();
              iVar3 = *param_1;
              if (iVar3 == 0) {
                *param_1 = 1;
              }
              UNLOCK();
              if (iVar3 != 0) {
                FUN_00694de0(param_1);
              }
              if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
                local_280 = 0;
                puVar19 = local_270;
              }
              else {
                local_280 = FUN_00694c00(&DAT_0018e3ac);
                local_280 = local_280 ^ 1;
                puVar19 = local_270;
              }
            }
          }
        }
      }
    }
    if (*plVar28 == 0) {
      lVar16 = *(long *)(param_1 + 2);
      uVar18 = *(ulong *)(lVar16 + 0x408);
      lVar24 = lVar16;
      if (uVar18 == 0) {
        uVar18 = *(ulong *)(lVar16 + 0x818);
        if (uVar18 == 0) {
          uVar18 = *(ulong *)(lVar16 + 0xc28);
          if (uVar18 == 0) {
            uVar18 = *(ulong *)(lVar16 + 0x1038);
            if (uVar18 == 0) {
              uVar18 = *(ulong *)(lVar16 + 0x1448);
              if (uVar18 == 0) {
                uVar18 = *(ulong *)(lVar16 + 0x1858);
                if (uVar18 == 0) {
                  puVar15 = *(undefined **)piVar25;
                  goto joined_r0x006f0757;
                }
                lVar24 = lVar16 + 0x1450;
              }
              else {
                lVar24 = lVar16 + 0x1040;
              }
            }
            else {
              lVar24 = lVar16 + 0xc30;
            }
          }
          else {
            lVar24 = lVar16 + 0x820;
          }
        }
        else {
          lVar24 = lVar16 + 0x410;
        }
      }
      uVar14 = *(ulong *)(lVar24 + 0x400);
      puVar15 = *(undefined **)piVar25;
      bVar17 = (char)uVar14 * '\x06';
      lVar24 = ((ulong)puVar15 >> (bVar17 & 0x3f)) + 1;
      bVar8 = (byte)lVar24 & 0x3f;
      iVar3 = 0;
      for (uVar18 = uVar18 >> bVar8 | uVar18 << 0x40 - bVar8; (uVar18 & 1) == 0;
          uVar18 = uVar18 >> 1 | 0x8000000000000000) {
        iVar3 = iVar3 + 1;
      }
      uVar13 = iVar3 + (int)lVar24 & 0x3f;
      lVar24 = 1L << (bVar17 + 6 & 0x3f);
      puVar26 = (undefined *)(((ulong)uVar13 << (bVar17 & 0x3f)) + (-lVar24 & (ulong)puVar15));
      if (puVar15 < puVar26) {
        lVar24 = 0;
      }
      puVar26 = puVar26 + lVar24;
      if (puVar19 < puVar26) goto joined_r0x006f0757;
      if (5 < uVar14) {
                    /* try { // try from 006f07ba to 006f07e3 has its CatchHandler @ 006f0836 */
                    /* WARNING: Subroutine does not return */
        FUN_006599f3(uVar14,6,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712590);
      }
    }
    else {
      puVar26 = *(undefined **)piVar25;
      puVar15 = puVar26;
      if (puVar19 < puVar26) {
joined_r0x006f0757:
        local_278 = puVar19;
        if (puVar15 <= puVar19) {
          if (puVar15 < puVar19) {
            *(undefined **)(param_1 + 4) = puVar19;
            puVar15 = puVar19;
          }
          if (*plVar28 != 0) goto LAB_006f0687;
          lVar24 = *(long *)(param_1 + 2);
          uVar18 = *(ulong *)(lVar24 + 0x408);
          if (uVar18 == 0) {
            uVar18 = *(ulong *)(lVar24 + 0x818);
            if (uVar18 == 0) {
              uVar18 = *(ulong *)(lVar24 + 0xc28);
              if (uVar18 == 0) {
                uVar18 = *(ulong *)(lVar24 + 0x1038);
                if (uVar18 == 0) {
                  uVar18 = *(ulong *)(lVar24 + 0x1448);
                  if (uVar18 == 0) {
                    uVar18 = *(ulong *)(lVar24 + 0x1858);
                    if (uVar18 == 0) {
                      param_1[10] = 0;
                      param_1[0xb] = 0;
                      goto joined_r0x006f077a;
                    }
                    lVar24 = lVar24 + 0x1450;
                  }
                  else {
                    lVar24 = lVar24 + 0x1040;
                  }
                }
                else {
                  lVar24 = lVar24 + 0xc30;
                }
              }
              else {
                lVar24 = lVar24 + 0x820;
              }
            }
            else {
              lVar24 = lVar24 + 0x410;
            }
          }
          bVar17 = (char)*(undefined4 *)(lVar24 + 0x400) * '\x06';
          lVar24 = ((ulong)puVar15 >> (bVar17 & 0x3f)) + 1;
          bVar8 = (byte)lVar24 & 0x3f;
          iVar3 = 0;
          for (uVar18 = uVar18 >> bVar8 | uVar18 << 0x40 - bVar8; (uVar18 & 1) == 0;
              uVar18 = uVar18 >> 1 | 0x8000000000000000) {
            iVar3 = iVar3 + 1;
          }
          lVar23 = 1L << (bVar17 + 6 & 0x3f);
          puVar21 = (undefined *)(-lVar23 & (ulong)puVar15);
          lVar16 = 0;
          if (puVar21 + ((ulong)(iVar3 + (int)lVar24 & 0x3f) << (bVar17 & 0x3f)) <= puVar15) {
            lVar16 = lVar23;
          }
          puVar15 = puVar21 + ((ulong)(iVar3 + (int)lVar24 & 0x3f) << (bVar17 & 0x3f)) + lVar16;
LAB_006f0687:
          *(undefined **)(param_1 + 10) = puVar15 + (puVar15 == (undefined *)0x0);
joined_r0x006f077a:
          if ((((local_280 & 1) == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
             (cVar12 = FUN_00694c00(puVar21), cVar12 == '\0')) {
            *(undefined1 *)(param_1 + 1) = 1;
          }
          LOCK();
          iVar3 = *param_1;
          *param_1 = 0;
          UNLOCK();
          if (iVar3 == 2) {
            (*(code *)PTR_syscall_00713b00)(0xca,param_1,0x81,1);
          }
          lVar24 = local_38 << 4;
          local_38 = 0;
          plVar28 = &local_238;
          for (; lVar24 != 0; lVar24 = lVar24 + -0x10) {
            lVar16 = *plVar28;
            plVar27 = plVar28 + 1;
            plVar28 = plVar28 + 2;
                    /* try { // try from 006f0704 to 006f0706 has its CatchHandler @ 006f0821 */
            (**(code **)(lVar16 + 8))(*plVar27);
          }
          puVar29 = &local_230;
          for (lVar24 = local_38 + 1; lVar24 != 1; lVar24 = lVar24 + -1) {
            plVar28 = puVar29 + -1;
            uVar7 = *puVar29;
            puVar29 = puVar29 + 2;
                    /* try { // try from 006f0734 to 006f0736 has its CatchHandler @ 006f07fd */
            (**(code **)(*plVar28 + 0x18))(uVar7);
          }
          return;
        }
LAB_006f05b9:
        local_258 = param_1 + 4;
        ppiVar20 = &local_258;
        local_248 = &local_278;
        local_250 = FUN_00633010;
        local_240 = FUN_00633010;
        local_268 = &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712560;
        puVar21 = &DAT_001622ee;
LAB_006f0507:
                    /* try { // try from 006f0507 to 006f0592 has its CatchHandler @ 006f0836 */
                    /* WARNING: Subroutine does not return */
        FUN_00658950(puVar21,ppiVar20,local_268);
      }
      lVar16 = *(long *)(param_1 + 2);
      uVar13 = 0;
      uVar14 = 0;
    }
    lVar24 = uVar14 * 0x410 + lVar16;
    puVar2 = (ulong *)(lVar16 + 0x408 + uVar14 * 0x410);
    *puVar2 = *puVar2 & (-2L << (sbyte)uVar13 | 0xfffffffffffffffeU >> 0x40 - (sbyte)uVar13);
    piVar25 = *(int **)((ulong)(uVar13 << 4) + 8 + lVar24);
    puVar29 = (undefined8 *)((ulong)(uVar13 << 4) + lVar24);
    *puVar29 = 0;
    puVar29[1] = 0;
    if (piVar25 != (int *)0x0) {
      if (puVar19 != (undefined *)0xffffffffffffffff) {
LAB_006f028e:
        piVar22 = piVar25;
        piVar25 = *(int **)piVar22;
        if (piVar25 != (int *)0x0) {
          piVar25[2] = 0;
          piVar25[3] = 0;
        }
        piVar22[0] = 0;
        piVar22[1] = 0;
        piVar22[2] = 0;
        piVar22[3] = 0;
        puVar15 = *(undefined **)(piVar22 + 6);
LAB_006f02b0:
        if (puVar15 < (undefined *)0xfffffffffffffffe) {
          if (puVar15 <= puVar26) break;
          *(undefined **)(piVar22 + 4) = puVar15;
          uVar18 = 5;
          if (((ulong)puVar15 ^ (ulong)puVar26) >> 0x24 == 0) {
            uVar18 = (ulong)puVar15 ^ (ulong)puVar26 | 0x3f;
            lVar24 = 0x3f;
            if (uVar18 != 0) {
              for (; uVar18 >> lVar24 == 0; lVar24 = lVar24 + -1) {
              }
            }
            uVar18 = (ulong)((uint)(byte)((byte)lVar24 ^ 1) * 0x2b >> 8);
          }
          lVar24 = *(long *)(param_1 + 2) + uVar18 * 0x410;
          uVar13 = (uint)(*(ulong *)(piVar22 + 4) >>
                         ((char)*(undefined4 *)(*(long *)(param_1 + 2) + 0x400 + uVar18 * 0x410) *
                          '\x06' & 0x3fU)) & 0x3f;
          uVar18 = (ulong)(uVar13 << 4);
          plVar27 = (long *)(lVar24 + uVar18);
          piVar6 = *(int **)(uVar18 + lVar24);
          if (piVar6 == piVar22) {
            local_258 = piVar22;
            goto LAB_006f0586;
          }
          *(int **)(piVar22 + 2) = piVar6;
          piVar22[0] = 0;
          piVar22[1] = 0;
          if (piVar6 != (int *)0x0) {
            *(int **)piVar6 = piVar22;
          }
          *plVar27 = (long)piVar22;
          if (plVar27[1] == 0) {
            plVar27[1] = (long)piVar22;
          }
          *(ulong *)(lVar24 + 0x408) = *(ulong *)(lVar24 + 0x408) | 1L << (sbyte)uVar13;
          goto LAB_006f0282;
        }
        goto LAB_006f0502;
      }
      do {
        piVar22 = piVar25;
        piVar25 = *(int **)piVar22;
        if (piVar25 != (int *)0x0) {
          piVar25[2] = 0;
          piVar25[3] = 0;
        }
        piVar22[0] = 0;
        piVar22[1] = 0;
        piVar22[2] = 0;
        piVar22[3] = 0;
        uVar18 = *(ulong *)(piVar22 + 6);
        do {
          if (0xfffffffffffffffd < uVar18) goto LAB_006f0502;
          LOCK();
          uVar14 = *(ulong *)(piVar22 + 6);
          bVar30 = uVar18 == uVar14;
          if (bVar30) {
            *(ulong *)(piVar22 + 6) = 0xfffffffffffffffe;
          }
          else {
            uVar18 = uVar14;
          }
          UNLOCK();
        } while (!bVar30);
        piVar22[4] = -1;
        piVar22[5] = -1;
        piVar6 = (int *)*plVar28;
        plVar27 = plVar28;
        local_258 = piVar22;
        if (piVar6 == piVar22) {
LAB_006f0586:
          FUN_006d5b33(plVar27,local_260);
                    /* WARNING: Does not return */
          pcVar9 = (code *)invalidInstructionException();
          (*pcVar9)();
        }
        *(int **)(piVar22 + 2) = piVar6;
        piVar22[0] = 0;
        piVar22[1] = 0;
        if (piVar6 != (int *)0x0) {
          *(int **)piVar6 = piVar22;
        }
        *(int **)(param_1 + 6) = piVar22;
        if (*(long *)(param_1 + 8) == 0) {
          *(int **)(param_1 + 8) = piVar22;
        }
      } while (piVar25 != (int *)0x0);
    }
LAB_006f0420:
    if (puVar19 != (undefined *)0xffffffffffffffff) {
      puVar21 = *(undefined **)(param_1 + 4);
      local_278 = puVar26;
      if (puVar26 < puVar21) goto LAB_006f05b9;
      if (puVar21 < puVar26) {
        *(undefined **)(param_1 + 4) = puVar26;
      }
    }
  } while( true );
  piVar6 = piVar22 + 6;
  LOCK();
  puVar5 = *(undefined **)piVar6;
  bVar30 = puVar15 == puVar5;
  if (bVar30) {
    piVar6[0] = -2;
    piVar6[1] = -1;
  }
  else {
    puVar15 = puVar5;
  }
  UNLOCK();
  if (bVar30) goto code_r0x006f02c7;
  goto LAB_006f02b0;
code_r0x006f02c7:
  piVar22[4] = -1;
  piVar22[5] = -1;
  piVar6 = (int *)*plVar28;
  plVar27 = plVar28;
  local_258 = piVar22;
  if (piVar6 == piVar22) goto LAB_006f0586;
  *(int **)(piVar22 + 2) = piVar6;
  piVar22[0] = 0;
  piVar22[1] = 0;
  if (piVar6 != (int *)0x0) {
    *(int **)piVar6 = piVar22;
  }
  *(int **)(param_1 + 6) = piVar22;
  if (*(long *)(param_1 + 8) == 0) {
    *(int **)(param_1 + 8) = piVar22;
  }
LAB_006f0282:
  local_258 = piVar22;
  if (piVar25 == (int *)0x0) goto LAB_006f0420;
  goto LAB_006f028e;
LAB_006f0502:
  ppiVar20 = (int **)0x7f;
  goto LAB_006f0507;
}

