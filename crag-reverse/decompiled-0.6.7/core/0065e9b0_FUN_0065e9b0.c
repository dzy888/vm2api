// FUN_0065e9b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0065e9b0(undefined1 *param_1,ulong *param_2,ulong param_3)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 uVar4;
  uint3 uVar5;
  ulong uVar6;
  long lVar7;
  byte bVar8;
  byte bVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  byte *pbVar20;
  long lVar21;
  ulong *puVar22;
  byte *pbVar23;
  int iVar24;
  ulong uVar25;
  byte bVar26;
  ulong *puVar27;
  ulong uVar28;
  bool bVar29;
  bool bVar30;
  double dVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [12];
  ulong local_670;
  ulong auStack_668 [96];
  int local_368;
  undefined1 local_364;
  undefined8 local_360;
  byte local_358 [768];
  uint local_58;
  char local_54;
  ulong *local_50;
  ulong local_48;
  uint local_3c;
  undefined1 *local_38;
  
  if (param_3 != 0) {
    bVar9 = (byte)*param_2;
    if ((bVar9 != 0x2d) && (bVar9 != 0x2b)) {
LAB_0065e9e6:
      local_3c = (uint)bVar9;
      uVar6 = param_3;
      puVar27 = param_2;
      if (param_3 < 8) {
        uVar17 = 0;
        goto LAB_0065ead0;
      }
      uVar17 = 0;
      do {
        uVar28 = *puVar27 + 0xcfcfcfcfcfcfcfd0;
        if (((*puVar27 + 0x4646464646464646 | uVar28) & 0x8080808080808080) != 0) goto LAB_0065ead0;
        uVar28 = (uVar28 >> 8) + uVar28 * 10;
        uVar17 = ((uVar28 >> 0x10 & 0xff000000ff) * 0x271000000001 +
                  (uVar28 & 0xff000000ff) * 0xf424000000064 >> 0x20) + uVar17 * 100000000;
        uVar6 = uVar6 - 8;
        puVar27 = puVar27 + 1;
      } while (7 < uVar6);
      while( true ) {
        if (uVar6 == 0) break;
LAB_0065ead0:
        bVar8 = (byte)*puVar27 - 0x30;
        if (9 < bVar8) {
          uVar28 = param_3 - uVar6;
          if ((byte)*puVar27 == 0x2e) {
            uVar13 = uVar6 - 1;
            puVar27 = (ulong *)((long)puVar27 + 1);
            uVar25 = uVar13;
            if ((long)uVar6 < 9) goto LAB_0065ebdd;
            goto LAB_0065eb60;
          }
          lVar12 = 0;
          uVar13 = uVar28;
          uVar25 = uVar6;
          uVar28 = local_48;
          goto joined_r0x0065ebd3;
        }
        puVar27 = (ulong *)((long)puVar27 + 1);
        uVar17 = (ulong)bVar8 + uVar17 * 10;
        uVar6 = uVar6 - 1;
      }
      bVar29 = true;
      lVar12 = 0;
      lVar21 = 0;
      uVar6 = 0;
      uVar13 = param_3;
      goto joined_r0x0065ec88;
    }
    param_3 = param_3 - 1;
    if (param_3 != 0) {
      param_2 = (ulong *)((long)param_2 + 1);
      goto LAB_0065e9e6;
    }
    goto LAB_0065f02c;
  }
  param_1[1] = 0;
  goto LAB_0065f030;
  while( true ) {
    uVar13 = uVar19 - 1;
    bVar9 = *(byte *)((long)puVar27 + uVar28 + uVar25 + 1);
    bVar8 = bVar9 - 0x30;
    uVar25 = uVar6;
    if (9 < bVar8) break;
LAB_0065f065:
    uVar19 = uVar13;
    if (uVar25 < 0x300) {
      *(byte *)((long)auStack_668 + uVar25) = bVar8;
    }
    uVar6 = uVar25 + 1;
    local_670 = uVar6;
    if (uVar18 == uVar25) {
      pbVar20 = (byte *)((long)puVar27 + uVar25 + uVar28 + 1);
      uVar13 = 0;
      goto LAB_0065f27f;
    }
  }
  pbVar20 = (byte *)((long)puVar27 + uVar6 + uVar28);
  if (bVar9 == 0x2e) {
    uVar19 = uVar19 - 2;
    pbVar23 = (byte *)((long)puVar27 + uVar6 + uVar28 + 1);
    uVar28 = uVar19;
    if (uVar6 == 0) {
LAB_0065f138:
      if (uVar19 == 0) {
        uVar19 = 0;
        uVar6 = 0;
        uVar13 = 0;
        pbVar20 = pbVar23;
      }
      else {
        pbVar20 = pbVar20 + uVar13;
        uVar6 = 0;
        uVar28 = 0;
        do {
          if (pbVar23[uVar28] != 0x30) {
            pbVar23 = pbVar23 + uVar28;
            uVar28 = uVar19 - uVar28;
            uVar6 = 0;
            goto LAB_0065f184;
          }
          uVar28 = uVar28 + 1;
        } while (uVar19 != uVar28);
        uVar13 = 0;
      }
    }
    else {
LAB_0065f184:
      uVar25 = uVar6;
      if (7 < uVar28) {
        do {
          uVar6 = uVar25 + 8;
          uVar13 = uVar28;
          if (0x2ff < uVar6) goto LAB_0065f20f;
          uVar18 = *(long *)pbVar23 + 0xcfcfcfcfcfcfcfd0;
          if (((*(long *)pbVar23 + 0x4646464646464646U | uVar18) & 0x8080808080808080) != 0)
          goto LAB_0065f20f;
          if (0x300 < uVar25) {
                    /* WARNING: Subroutine does not return */
            FUN_0065a8a0(uVar25,0x300,0x300,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070eba0);
          }
          *(ulong *)((long)auStack_668 + uVar25) = uVar18;
          uVar28 = uVar28 - 8;
          pbVar23 = pbVar23 + 8;
          uVar25 = uVar6;
        } while (7 < uVar28);
        local_670 = uVar6;
      }
      uVar25 = uVar6;
      uVar13 = uVar28;
      if (uVar28 == 0) {
        uVar13 = 0;
        pbVar20 = pbVar23;
      }
      else {
LAB_0065f20f:
        uVar6 = uVar25;
        bVar9 = *pbVar23 - 0x30;
        if (bVar9 < 10) {
          lVar12 = uVar13 - 1;
          lVar21 = 0;
          do {
            lVar11 = lVar21;
            if (lVar11 + uVar6 < 0x300) {
              *(byte *)((long)auStack_668 + lVar11 + uVar6) = bVar9;
            }
            if (lVar12 == lVar11) {
              uVar13 = 0;
              break;
            }
            bVar9 = pbVar23[lVar11 + 1] - 0x30;
            uVar13 = uVar13 - 1;
            lVar21 = lVar11 + 1;
          } while (bVar9 < 10);
          pbVar23 = pbVar23 + lVar11 + 1;
          uVar6 = uVar6 + lVar11 + 1;
        }
        pbVar20 = pbVar23;
        local_670 = uVar6;
      }
    }
    local_368 = (int)uVar13 - (int)uVar19;
  }
LAB_0065f27f:
  if (uVar6 == 0) {
LAB_0065f296:
    uVar6 = 0;
  }
  else {
    lVar12 = uVar17 - uVar13;
    if (uVar17 < uVar13) {
                    /* WARNING: Subroutine does not return */
      FUN_0065a8a0(0,lVar12,uVar17,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070ebb8);
    }
    if (lVar12 == 0) {
      lVar21 = 0;
    }
    else {
      lVar21 = 0;
      do {
        bVar9 = *(byte *)((long)puVar27 + lVar12 + -1);
        if (bVar9 != 0x2e) {
          if (bVar9 != 0x30) break;
          lVar21 = lVar21 + 1;
        }
        lVar12 = lVar12 + -1;
      } while (lVar12 != 0);
    }
    uVar6 = uVar6 - lVar21;
    local_368 = local_368 + (int)lVar21 + (int)uVar6;
    local_670 = uVar6;
    if (0x300 < uVar6) {
      local_364 = 1;
      local_670 = 0x300;
      uVar6 = 0x300;
    }
  }
  if ((uVar13 != 0) && ((*pbVar20 | 0x20) == 0x65)) {
    lVar12 = uVar13 - 1;
    if (lVar12 == 0) {
      iVar14 = 0;
    }
    else {
      pbVar23 = pbVar20 + 1;
      bVar9 = *pbVar23;
      if ((bVar9 == 0x2d) || (bVar9 == 0x2b)) {
        lVar12 = uVar13 - 2;
        if (lVar12 != 0) {
          pbVar23 = pbVar20 + 2;
          goto LAB_0065f32f;
        }
        iVar10 = 0;
      }
      else {
LAB_0065f32f:
        iVar10 = 0;
        lVar21 = 0;
        iVar14 = 0;
        do {
          if (9 < (byte)(pbVar23[lVar21] - 0x30)) break;
          iVar24 = (uint)(byte)(pbVar23[lVar21] - 0x30) + iVar14 * 10;
          if (iVar14 < 0x10000) {
            iVar14 = iVar24;
            iVar10 = iVar24;
          }
          lVar21 = lVar21 + 1;
        } while (lVar12 != lVar21);
      }
      iVar14 = -iVar10;
      if (bVar9 != 0x2d) {
        iVar14 = iVar10;
      }
    }
    local_368 = local_368 + iVar14;
  }
  if (uVar6 < 0x13) {
LAB_0065f385:
    (*(code *)PTR_memset_00713b30)((long)auStack_668 + uVar6,0,0x13 - uVar6);
  }
  (*(code *)PTR_memcpy_00713ae8)(&local_360,&local_670,0x310);
  if ((int)local_58 < -0x144 || local_360 == 0) {
LAB_0065f3d3:
    uVar6 = 0;
    goto LAB_0065f3d9;
  }
  uVar6 = 0x7ff;
  iVar14 = 0;
  if ((int)local_58 < 0x136) {
    if (0 < (int)local_58) {
      iVar14 = 0;
      do {
        uVar15 = 0x3c;
        if (local_58 < 0x13) {
          uVar15 = (uint)(byte)(&DAT_00179281)[local_58];
        }
        FUN_0065b8e0(&local_360,uVar15);
        if ((int)local_58 < -0x7ff) goto LAB_0065f3d3;
        iVar14 = iVar14 + uVar15;
      } while (0 < (int)local_58);
    }
    do {
      if (local_58 == 0) {
        if (4 < local_358[0]) break;
        uVar15 = (local_358[0] < 2) + 1;
      }
      else {
        uVar15 = 0x3c;
        if (-local_58 < 0x13) {
          uVar15 = (uint)(byte)(&DAT_00179281)[-local_58];
        }
      }
      FUN_0065b6b0(&local_360,uVar15);
      if (0x7ff < (int)local_58) goto LAB_0065f530;
      iVar14 = iVar14 - uVar15;
    } while ((int)local_58 < 1);
    uVar15 = iVar14 - 1;
    if ((int)uVar15 < -0x3fe) {
      do {
        uVar16 = -uVar15 - 0x3fe;
        if (0x3b < uVar16) {
          uVar16 = 0x3c;
        }
        FUN_0065b8e0(&local_360,uVar16);
        uVar15 = uVar16 + uVar15;
      } while (uVar15 < 0xfffffc02);
    }
    if ((int)(uVar15 + 0x3ff) < 0x7ff) {
      FUN_0065b6b0(&local_360,0x35);
      if ((local_360 != 0) && (uVar6 = (ulong)(int)local_58, -1 < (long)uVar6)) {
        if (local_58 < 0x13) {
          if (local_58 == 0) {
            uVar17 = 0;
          }
          else {
            if (local_58 == 1) {
              uVar17 = 0;
              uVar13 = 0;
            }
            else {
              uVar17 = 0;
              uVar28 = 0;
              do {
                uVar13 = uVar28;
                lVar12 = uVar17 * 10;
                if (uVar13 < local_360) {
                  lVar12 = lVar12 + (ulong)local_358[uVar13];
                }
                uVar17 = lVar12 * 10;
                if (uVar13 + 1 < local_360) {
                  uVar17 = uVar17 + local_358[uVar13 + 1];
                }
                uVar28 = uVar13 + 2;
              } while (uVar13 + 2 != (ulong)(local_58 & 0x1e));
              if ((uVar6 & 1) == 0) goto LAB_0065f5d1;
              uVar13 = uVar13 + 2;
            }
            uVar17 = uVar17 * 10;
            if (uVar13 < local_360) {
              uVar17 = uVar17 + local_358[uVar13];
            }
          }
LAB_0065f5d1:
          if (uVar6 < local_360) {
            if (uVar6 + 1 == local_360 && local_358[uVar6] == 5) {
              if ((local_54 != '\0') || ((local_58 != 0 && ((local_358[uVar6 - 1] & 1) != 0))))
              goto LAB_0065f619;
            }
            else if (4 < local_358[uVar6]) {
LAB_0065f619:
              uVar17 = uVar17 + 1;
            }
          }
          if (0x1fffffffffffff < uVar17) goto LAB_0065f62e;
        }
        else {
LAB_0065f62e:
          uVar6 = 0x7ff;
          FUN_0065b8e0(&local_360,1);
          uVar17 = FUN_0065bad0(&local_360);
          if (0x7fe < (int)(uVar15 + 0x400)) goto LAB_0065f3d9;
          uVar15 = uVar15 + 1;
        }
        uVar6 = (ulong)((0x3ff - (uint)(uVar17 < 0x10000000000000)) + uVar15);
        uVar17 = uVar17 & 0xfffffffffffff;
        goto LAB_0065f533;
      }
      uVar6 = (ulong)(uVar15 + 0x3fe);
    }
LAB_0065f3d9:
    uVar17 = 0;
  }
  else {
LAB_0065f530:
    uVar17 = 0;
  }
LAB_0065f533:
  auVar32._8_8_ = uVar6;
  auVar32._0_8_ = uVar17;
LAB_0065f536:
  dVar31 = (double)(auVar32._8_8_ << 0x34 | auVar32._0_8_);
  param_1 = local_38;
  bVar9 = (byte)local_3c;
joined_r0x0065f544:
  if (bVar9 == 0x2d) {
    dVar31 = (double)((ulong)dVar31 ^ s__001552c0._0_8_);
  }
  *(double *)(param_1 + 8) = dVar31;
  uVar4 = 0;
  goto LAB_0065f10f;
  while( true ) {
    uVar18 = (uVar18 >> 8) + uVar18 * 10;
    uVar17 = ((uVar18 >> 0x10 & 0xff000000ff) * 0x271000000001 +
              (uVar18 & 0xff000000ff) * 0xf424000000064 >> 0x20) + uVar17 * 100000000;
    uVar25 = uVar25 - 8;
    puVar27 = puVar27 + 1;
    if (uVar25 < 8) break;
LAB_0065eb60:
    uVar18 = *puVar27 + 0xcfcfcfcfcfcfcfd0;
    if (((*puVar27 + 0x4646464646464646 | uVar18) & 0x8080808080808080) != 0) goto LAB_0065ebe2;
  }
LAB_0065ebdd:
  if (uVar25 == 0) {
    uVar25 = 0;
  }
  else {
LAB_0065ebe2:
    puVar22 = (ulong *)((long)puVar27 + uVar25);
    do {
      bVar8 = (byte)*puVar27 - 0x30;
      if (9 < bVar8) goto LAB_0065ec23;
      puVar27 = (ulong *)((long)puVar27 + 1);
      uVar17 = (ulong)bVar8 + uVar17 * 10;
      uVar25 = uVar25 - 1;
    } while (uVar25 != 0);
    uVar25 = 0;
    puVar27 = puVar22;
  }
LAB_0065ec23:
  lVar12 = -(uVar13 - uVar25);
  uVar13 = (uVar13 - uVar25) + uVar28;
joined_r0x0065ebd3:
  if (uVar13 == 0) goto LAB_0065efce;
  local_48 = uVar28;
  if (uVar25 == 0) {
    bVar29 = true;
    lVar21 = 0;
joined_r0x0065ec88:
    local_38 = param_1;
    if ((long)uVar13 < 0x14) {
LAB_0065eddf:
      bVar30 = false;
    }
    else {
      lVar11 = uVar13 - 0x13;
      uVar28 = 0;
      do {
        bVar8 = *(byte *)((long)param_2 + uVar28);
        if ((bVar8 != 0x2e) && (bVar8 != 0x30)) break;
        bVar26 = bVar8 - 0x2f;
        if (bVar8 < 0x2f) {
          bVar26 = 0;
        }
        lVar11 = lVar11 - (ulong)bVar26;
        uVar28 = uVar28 + 1;
      } while (param_3 != uVar28);
      if (lVar11 < 1) goto LAB_0065eddf;
      uVar17 = 0;
      lVar11 = -param_3;
      puVar27 = param_2;
      do {
        lVar12 = lVar11;
        bVar8 = (byte)*puVar27 - 0x30;
        lVar11 = lVar12;
        if (9 < bVar8) goto joined_r0x0065ee9a;
        puVar27 = (ulong *)((long)puVar27 + 1);
        uVar17 = (ulong)bVar8 + uVar17 * 10;
        lVar11 = lVar12 + 1;
      } while ((uVar17 < 1000000000000000000) && (lVar11 != 0));
      if (uVar17 < 1000000000000000000) {
        if (lVar12 == -1) {
                    /* WARNING: Subroutine does not return */
          FUN_0065a8a0(1,0,0,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070ebe8);
        }
joined_r0x0065ee9a:
        lVar11 = -1 - lVar11;
        if (lVar11 == 0) {
          lVar12 = 0;
        }
        else {
          lVar7 = lVar11;
          while( true ) {
            puVar27 = (ulong *)((long)puVar27 + 1);
            if (9 < (byte)(*(byte *)puVar27 - 0x30)) break;
            lVar12 = lVar7 + -1;
            uVar17 = (ulong)(byte)(*(byte *)puVar27 - 0x30) + uVar17 * 10;
            if ((999999999999999999 < uVar17) || (bVar30 = lVar7 == 1, lVar7 = lVar12, bVar30))
            goto LAB_0065efbc;
          }
          lVar12 = lVar7;
        }
LAB_0065efbc:
        lVar12 = lVar12 - lVar11;
      }
      else {
        lVar12 = -(uVar6 + lVar11);
      }
      lVar12 = lVar12 + lVar21;
      bVar30 = true;
    }
    if (bVar29) {
      local_50 = param_2;
      local_48 = param_3;
      if ((lVar12 - 0x26U < 0xffffffffffffffc4 || bVar30) || 0x20000000000000 < uVar17) {
        auVar32 = FUN_0065f6e0(lVar12,uVar17);
        iVar14 = auVar32._8_4_;
        if ((bool)(bVar30 & -1 < iVar14)) {
          auVar33 = FUN_0065f6e0(lVar12,uVar17 + 1);
          if (auVar33 != auVar32._0_12_) goto LAB_0065ef52;
        }
        else {
joined_r0x0065eefc:
          if (iVar14 < 0) {
LAB_0065ef52:
            uVar6 = 0;
            (*(code *)PTR_memset_00713b30)(&local_670,0,0x30d);
            uVar17 = local_48;
            puVar27 = local_50;
            lVar12 = 0;
            uVar28 = 0;
            do {
              bVar9 = *(byte *)((long)local_50 + uVar28);
              if (bVar9 != 0x30) {
                uVar13 = lVar12 + local_48;
                bVar8 = bVar9 - 0x30;
                if (bVar8 < 10) {
                  uVar18 = ~uVar28 + local_48;
                  uVar25 = 0;
                  goto LAB_0065f065;
                }
                pbVar20 = (byte *)(uVar28 + (long)local_50);
                if (bVar9 != 0x2e) goto LAB_0065f296;
                uVar19 = uVar13 - 1;
                pbVar23 = pbVar20 + 1;
                goto LAB_0065f138;
              }
              uVar28 = uVar28 + 1;
              lVar12 = lVar12 + -1;
            } while (local_48 != uVar28);
            goto LAB_0065f385;
          }
        }
        goto LAB_0065f536;
      }
      if (lVar12 < 0x17) {
        if (lVar12 < 0) {
          dVar31 = (double)(long)uVar17 / (double)(&DAT_0017c7d0)[-lVar12];
        }
        else {
          dVar31 = (double)(long)uVar17 * (double)(&DAT_0017c7d0)[lVar12];
        }
      }
      else {
        auVar2._8_8_ = 0;
        auVar2._0_8_ = uVar17;
        auVar3._8_8_ = 0;
        auVar3._0_8_ = (&DAT_00179150)[lVar12];
        uVar6 = SUB168(auVar2 * auVar3,0);
        if (!(bool)(~(SUB168(auVar2 * auVar3,8) != 0) & uVar6 < 0x20000000000001)) {
          auVar33 = FUN_0065f6e0(lVar12,uVar17);
          iVar14 = auVar33._8_4_;
          auVar32._12_4_ = 0;
          auVar32._0_12_ = auVar33;
          goto joined_r0x0065eefc;
        }
        dVar31 = (double)(long)uVar6 * _DAT_00159478;
      }
      goto joined_r0x0065f544;
    }
  }
  else {
    if ((byte)((byte)*puVar27 | 0x20) != 0x65) {
      bVar29 = false;
      lVar21 = 0;
      goto joined_r0x0065ec88;
    }
    lVar11 = uVar25 - 1;
    if (lVar11 != 0) {
      bVar8 = *(byte *)((long)puVar27 + 1);
      if ((bVar8 == 0x2d) || (bVar8 == 0x2b)) {
        lVar11 = uVar25 - 2;
        if (lVar11 == 0) goto LAB_0065efce;
        pbVar20 = (byte *)((long)puVar27 + 2);
        bVar26 = *(byte *)((long)puVar27 + 2);
      }
      else {
        pbVar20 = (byte *)((long)puVar27 + 1);
        bVar26 = bVar8;
      }
      if ((byte)(bVar26 - 0x30) < 10) {
        lVar7 = 0;
        lVar21 = 0;
        do {
          bVar26 = *pbVar20;
          if (9 < (byte)(bVar26 - 0x30)) goto LAB_0065ed04;
          pbVar20 = pbVar20 + 1;
          lVar1 = (ulong)(byte)(bVar26 - 0x30) + lVar21 * 10;
          if (lVar21 < 0x10000) {
            lVar21 = lVar1;
            lVar7 = lVar1;
          }
          lVar11 = lVar11 + -1;
        } while (lVar11 != 0);
        lVar11 = 0;
LAB_0065ed04:
        lVar21 = -lVar7;
        if (bVar8 != 0x2d) {
          lVar21 = lVar7;
        }
        lVar12 = lVar12 + lVar21;
        bVar29 = lVar11 == 0;
        goto joined_r0x0065ec88;
      }
    }
  }
LAB_0065efce:
  dVar31 = _s__00159530;
  if (param_3 == 3) {
    uVar5 = (uint3)*param_2 & 0xdfdfdf;
    if ((uVar5 == 0x464e49) || (dVar31 = _s__00159760, uVar5 == 0x4e414e)) goto joined_r0x0065f544;
  }
  else if ((param_3 == 8) && ((*param_2 & 0xdfdfdfdfdfdfdfdf) == 0x5954494e49464e49))
  goto joined_r0x0065f544;
LAB_0065f02c:
  param_1[1] = 1;
LAB_0065f030:
  uVar4 = 1;
LAB_0065f10f:
  *param_1 = uVar4;
  return;
}

