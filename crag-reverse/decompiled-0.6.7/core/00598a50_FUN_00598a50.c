// FUN_00598a50

/* WARNING: Type propagation algorithm not settling */

void FUN_00598a50(ulong *param_1)

{
  char cVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  int iVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  byte bVar9;
  byte bVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined8 uVar20;
  byte bVar21;
  ulong uVar22;
  uint uVar23;
  uint uVar24;
  ulong uVar25;
  bool bVar26;
  bool bVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  ulong local_150;
  undefined1 (*local_138) [16];
  byte local_130;
  long local_118;
  undefined1 (*local_110) [16];
  long local_108;
  long local_100;
  ulong local_f8;
  ulong uStack_f0;
  ulong local_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  ulong local_a8;
  ulong local_a0;
  ulong local_98;
  ulong *local_90;
  ulong local_88;
  ulong uStack_80;
  ulong local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  byte local_48;
  byte bStack_47;
  undefined6 uStack_46;
  ulong local_40;
  long local_38;
  
  FUN_006517f0(&local_88);
  if ((long)local_78 < 0) {
    uVar20 = 0;
LAB_00598a95:
                    /* try { // try from 00598a95 to 00598a9c has its CatchHandler @ 00599b56 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(uVar20,local_78);
  }
  local_90 = param_1;
  if (local_78 != 0) {
    uVar6 = (*(code *)PTR_malloc_00713ae0)(local_78);
    if (uVar6 != 0) {
      local_f8 = local_78;
      local_e8 = 0;
      uVar15 = 0;
      uVar11 = 0;
      uStack_f0 = uVar6;
LAB_00598af8:
      bVar9 = *(byte *)(uStack_80 + uVar11);
      uVar23 = (uint)bVar9;
      uVar24 = (uint)bVar9;
      if (uVar24 == 0x1b) {
        uVar8 = uVar11 + 1;
        if (local_78 <= uVar8) goto LAB_00598aec;
        if (*(char *)(uStack_80 + uVar8) == ']') {
          uVar11 = uVar11 + 2;
          if (uVar11 < local_78) {
            do {
              uVar8 = uVar11 + 1;
              if (*(char *)(uStack_80 + uVar11) == '\x1b') {
                if ((uVar8 < local_78) && (*(char *)(uStack_80 + 1 + uVar11) == '\\'))
                goto code_r0x00598c80;
              }
              else if (*(char *)(uStack_80 + uVar11) == '\a') goto LAB_00598aec;
              uVar11 = uVar8;
              if (local_78 == uVar8) goto LAB_00598e01;
            } while( true );
          }
        }
        else {
          if (*(char *)(uStack_80 + uVar8) != '[') goto LAB_00598aec;
          uVar11 = uVar11 + 2;
          if (uVar11 < local_78) {
            do {
              if ((byte)(*(char *)(uStack_80 + uVar11) - 0x40U) < 0x3f) {
                lVar16 = 1;
                goto LAB_00598da4;
              }
              uVar11 = uVar11 + 1;
            } while (local_78 != uVar11);
            uVar11 = local_78;
          }
          lVar16 = 0;
LAB_00598da4:
          uVar11 = uVar11 + lVar16;
        }
        goto LAB_00598da7;
      }
      if ((uVar11 != 0) && ((char)bVar9 < -0x40)) {
                    /* try { // try from 00599a43 to 00599a57 has its CatchHandler @ 00599b0e */
                    /* WARNING: Subroutine does not return */
        FUN_0065c2e0(uStack_80,local_78,uVar11,local_78,&PTR_s_src_oauth_rs_0070cda8);
      }
      if ((char)bVar9 < '\0') {
        uVar23 = *(byte *)(uStack_80 + 1 + uVar11) & 0x3f;
        if (bVar9 < 0xe0) {
          uVar23 = (uVar24 & 0x1f) << 6 | uVar23;
        }
        else {
          uVar23 = *(byte *)(uStack_80 + 2 + uVar11) & 0x3f | uVar23 << 6;
          if (bVar9 < 0xf0) {
            uVar23 = uVar23 | (uVar24 & 0x1f) << 0xc;
          }
          else {
            uVar23 = *(byte *)(uStack_80 + 3 + uVar11) & 0x3f | uVar23 << 6 | (uVar24 & 7) << 0x12;
          }
        }
        if (uVar23 < 0x80) goto LAB_00598b74;
        if (uVar23 < 0x800) {
          lVar16 = 2;
        }
        else {
          lVar16 = 4 - (ulong)(uVar23 < 0x10000);
        }
        bVar26 = false;
        uVar8 = lVar16 + uVar11;
        if (1 < uVar23 - 9) goto LAB_00598b8c;
LAB_00598ce0:
        uVar6 = 1;
        if ((!bVar26) && (uVar6 = 2, 0x7ff < uVar23)) {
          uVar6 = 4 - (ulong)(uVar23 < 0x10000);
        }
        if (local_f8 - uVar15 < uVar6) {
                    /* try { // try from 00598daf to 00598df0 has its CatchHandler @ 00599aa2 */
          FUN_002ca600(&local_f8,uVar15,uVar6,1,1);
        }
        if (bVar26) {
          *(byte *)(uStack_f0 + uVar15) = (byte)uVar23;
        }
        else {
          bVar9 = (byte)uVar23 & 0x3f | 0x80;
          bVar10 = (byte)(uVar23 >> 6);
          if (uVar23 < 0x800) {
            *(byte *)(uStack_f0 + uVar15) = bVar10 | 0xc0;
            *(byte *)(uStack_f0 + 1 + uVar15) = bVar9;
          }
          else {
            bVar10 = bVar10 & 0x3f | 0x80;
            bVar21 = (byte)(uVar23 >> 0xc);
            if (uVar23 < 0x10000) {
              *(byte *)(uStack_f0 + uVar15) = bVar21 | 0xe0;
              *(byte *)(uStack_f0 + 1 + uVar15) = bVar10;
              *(byte *)(uStack_f0 + 2 + uVar15) = bVar9;
            }
            else {
              *(byte *)(uStack_f0 + uVar15) = (byte)(uVar23 >> 0x12) | 0xf0;
              *(byte *)(uStack_f0 + 1 + uVar15) = bVar21 & 0x3f | 0x80;
              *(byte *)(uStack_f0 + 2 + uVar15) = bVar10;
              *(byte *)(uStack_f0 + 3 + uVar15) = bVar9;
            }
          }
        }
        uVar15 = uVar15 + uVar6;
        uVar6 = uStack_f0;
      }
      else {
LAB_00598b74:
        bVar26 = true;
        uVar8 = uVar11 + 1;
        if (uVar23 - 9 < 2) goto LAB_00598ce0;
LAB_00598b8c:
        if (0x20 < uVar23 - 0x7f && 0x1f < uVar23) goto LAB_00598ce0;
        if (uVar23 != 0xd) goto LAB_00598aec;
        if (local_f8 == uVar15) {
          FUN_002ca600(&local_f8,uVar15,1,1,1);
          uVar6 = uStack_f0;
        }
        *(undefined1 *)(uVar6 + uVar15) = 10;
        uVar15 = uVar15 + 1;
      }
      local_e8 = uVar15;
      goto LAB_00598aec;
    }
    uVar20 = 1;
    goto LAB_00598a95;
  }
  bVar26 = true;
  uVar6 = 1;
  uVar15 = 0;
  goto joined_r0x00598e16;
code_r0x00598c80:
  uVar11 = uVar11 + 2;
LAB_00598da7:
  uVar8 = uVar11;
LAB_00598aec:
  uVar11 = uVar8;
  if (local_78 <= uVar11) goto LAB_00598e01;
  goto LAB_00598af8;
LAB_00598e01:
  bVar26 = local_f8 == 0;
  uVar6 = uStack_f0;
joined_r0x00598e16:
  if (0 < (long)local_88) {
    (*(code *)PTR_free_00713af8)(uStack_80);
  }
  local_88 = 0;
  local_68 = 0;
  local_58 = 0xa0000000a;
  uStack_50 = CONCAT31(uStack_50._1_3_,1);
  local_48 = 0;
  bStack_47 = 0;
  uStack_80 = uVar15;
  local_78 = uVar6;
  uStack_70 = uVar15;
  uStack_60 = uVar15;
  do {
    uVar15 = local_78;
    if (bStack_47 != 0) {
LAB_0059908a:
      *local_90 = 0xffffffffffffffff;
      goto LAB_00599099;
    }
                    /* try { // try from 00598ea6 to 00598eb0 has its CatchHandler @ 00599b26 */
    FUN_006367b0(&local_f8,&local_78);
    if ((int)local_f8 != 1) {
      if (bStack_47 == 0) {
        bStack_47 = 1;
        lVar16 = uStack_80 - local_88;
        uVar11 = local_88;
        uVar15 = local_78;
        if ((lVar16 != 0 | local_48) == 1) goto joined_r0x00598f2a;
      }
      goto LAB_0059908a;
    }
    lVar16 = local_e8 - local_88;
    uVar11 = local_e8;
joined_r0x00598f2a:
    lVar18 = local_88 + uVar15;
    if (lVar16 != 0) {
      lVar7 = lVar16 + -1;
      if (*(char *)(lVar18 + lVar7) == '\n') {
        lVar16 = lVar16 + -2;
        if ((lVar7 == 0) || (lVar12 = lVar18, *(char *)(lVar18 + lVar16) != '\r')) {
          lVar12 = 0;
        }
        if (lVar12 == 0) {
          lVar16 = lVar7;
        }
        else {
          lVar18 = lVar12;
        }
      }
    }
    local_88 = uVar11;
    if (lVar18 == 0) goto LAB_0059908a;
    auVar28 = FUN_00212ad0(lVar18,lVar16);
  } while ((auVar28._8_8_ == 0) || (auVar28._0_8_ == 0));
  local_98 = uVar6;
  local_138 = (undefined1 (*) [16])(*(code *)PTR_malloc_00713ae0)(0x40);
  bVar9 = local_48;
  uVar15 = uStack_60;
  uVar6 = local_78;
  if (local_138 == (undefined1 (*) [16])0x0) {
                    /* try { // try from 00599a64 to 00599a72 has its CatchHandler @ 00599b0c */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(8,0x40);
  }
  *local_138 = auVar28;
  local_118 = 4;
  local_108 = 1;
  local_e8 = local_78;
  uStack_e0 = (undefined4)uStack_70;
  uStack_dc = uStack_70._4_4_;
  local_d8 = (undefined4)local_68;
  uStack_d4 = local_68._4_4_;
  uStack_d0 = (undefined4)uStack_60;
  uStack_cc = uStack_60._4_4_;
  local_c8 = (undefined4)local_58;
  uStack_c4 = local_58._4_4_;
  uStack_c0 = uStack_50;
  uStack_bc = uStack_4c;
  local_f8 = local_88;
  uStack_f0 = uStack_80;
  local_b8 = CONCAT62(uStack_46,CONCAT11(bStack_47,local_48));
  local_a8 = uStack_70;
  local_110 = local_138;
  if (uStack_70 < uStack_60) {
    lVar16 = uStack_80 - local_88;
    if ((local_48 & 1) == 0 && lVar16 == 0) {
      lVar12 = 1;
    }
    else {
      lVar18 = local_78 + local_88;
      if (uStack_80 == local_88) {
        lVar12 = 1;
        if ((bStack_47 & 1) == 0) {
          auVar28 = FUN_00212ad0(lVar18,lVar16,1);
joined_r0x005994f3:
          if ((auVar28._8_8_ != 0) && (auVar28._0_8_ != 0)) {
            local_138[1] = auVar28;
            lVar12 = 2;
            bVar27 = false;
            goto LAB_0059976b;
          }
          goto LAB_00599754;
        }
      }
      else {
        lVar7 = lVar16 + -1;
        lVar12 = 1;
        if (lVar7 == 0) {
          if ((bStack_47 & 1) == 0) {
            if (*(char *)(lVar18 + -1 + lVar16) == '\n') {
              lVar16 = 0;
            }
            goto LAB_005994eb;
          }
        }
        else if ((bStack_47 & 1) == 0) {
          if (*(char *)(lVar18 + lVar7) == '\n') {
            lVar12 = lVar16 + -2;
            lVar16 = lVar7;
            if (*(char *)(lVar18 + lVar12) == '\r') {
              lVar16 = lVar12;
            }
          }
          if (lVar18 == 0) goto LAB_00599754;
LAB_005994eb:
          auVar28 = FUN_00212ad0(lVar18,lVar16);
          goto joined_r0x005994f3;
        }
      }
    }
  }
  else {
    local_a0 = uStack_80;
    uStack_c0._0_1_ = (byte)uStack_50;
    uVar11 = (ulong)(byte)uStack_c0;
    local_150 = local_68;
    if ((byte)uStack_c0 < 5) {
      local_38 = local_78 + 8;
      local_100 = 1;
      local_40 = local_88;
      local_130 = bStack_47;
      uVar8 = local_88;
      bVar10 = bStack_47;
      while ((bVar10 & 1) == 0) {
        if (local_150 <= uVar15) {
          bVar10 = *(byte *)((long)&uStack_cc + uVar11 + 3);
          do {
            uVar25 = uVar15 - local_150;
            lVar16 = uVar6 + local_150;
            if (uVar25 < 0x10) {
              if (uVar15 == local_150) goto LAB_00599350;
              uVar13 = 0;
              while (*(byte *)(lVar16 + uVar13) != bVar10) {
                uVar13 = uVar13 + 1;
                if (uVar25 == uVar13) goto LAB_00599350;
              }
            }
            else {
              uVar14 = (lVar16 + 7U & 0xfffffffffffffff8) - lVar16;
              if (uVar14 == 0) {
                uVar14 = 0;
LAB_00599223:
                do {
                  uVar13 = *(ulong *)(local_150 + local_38 + -8 + uVar14) ^
                           (ulong)bVar10 * 0x101010101010101;
                  uVar22 = *(ulong *)(local_150 + local_38 + uVar14) ^
                           (ulong)bVar10 * 0x101010101010101;
                  if (((0x101010101010100 - uVar13 | uVar13) & 0x8080808080808080 &
                      (0x101010101010100 - uVar22 | uVar22)) != 0x8080808080808080) break;
                  uVar14 = uVar14 + 0x10;
                } while (uVar14 <= uVar25 - 0x10);
              }
              else {
                uVar13 = 0;
                do {
                  if (*(byte *)(lVar16 + uVar13) == bVar10) goto LAB_005992d6;
                  uVar13 = uVar13 + 1;
                } while (uVar14 != uVar13);
                if (uVar14 <= uVar25 - 0x10) goto LAB_00599223;
              }
              if (uVar25 == uVar14) {
LAB_00599350:
                local_150 = uVar15;
                break;
              }
              lVar18 = 0;
              while (*(byte *)(lVar16 + uVar14 + lVar18) != bVar10) {
                lVar18 = lVar18 + 1;
                if ((uVar15 - uVar14) - local_150 == lVar18) goto LAB_00599350;
              }
              uVar13 = lVar18 + uVar14;
            }
LAB_005992d6:
            local_150 = local_150 + uVar13 + 1;
            if ((local_150 <= local_a8 && uVar11 <= local_150) &&
               (iVar5 = (*(code *)PTR_bcmp_00713b08)((local_150 - uVar11) + uVar6,&local_c8,uVar11),
               iVar5 == 0)) {
              bVar10 = 0;
              lVar16 = local_150 - uVar8;
              uVar25 = local_150;
              local_40 = local_150;
              goto joined_r0x00599345;
            }
          } while (local_150 <= uVar15);
        }
        local_b8._0_2_ = CONCAT11(1,(undefined1)local_b8);
        local_130 = 1;
        if (((bVar9 & 1) == 0) && (local_a0 == uVar8)) break;
        lVar16 = local_a0 - uVar8;
        bVar10 = 1;
        uVar25 = uVar8;
joined_r0x00599345:
        lVar18 = uVar6 + uVar8;
        if (lVar16 != 0) {
          lVar12 = uVar6 + uVar8;
          lVar7 = lVar16 + -1;
          lVar18 = lVar12;
          if (*(char *)(lVar12 + lVar7) == '\n') {
            lVar16 = lVar16 + -2;
            if (lVar7 == 0) {
              lVar18 = 0;
            }
            else {
              lVar18 = 0;
              if (*(char *)(lVar12 + lVar16) == '\r') {
                lVar18 = lVar12;
              }
            }
            if (lVar18 == 0) {
              lVar16 = lVar7;
              lVar18 = lVar12;
            }
          }
        }
        if (lVar18 == 0) break;
        auVar28 = FUN_00212ad0(lVar18,lVar16);
        lVar16 = local_100;
        uVar8 = uVar25;
        if ((auVar28._8_8_ != 0) && (auVar28._0_8_ != 0)) {
          if (local_100 == local_118) {
                    /* try { // try from 00599426 to 00599442 has its CatchHandler @ 00599aa6 */
            FUN_002ca600(&local_118,local_100,1,8,0x10);
            local_138 = local_110;
          }
          *(long *)local_138[lVar16] = auVar28._0_8_;
          *(long *)(local_138[lVar16] + 8) = auVar28._8_8_;
          local_108 = lVar16 + 1;
          uVar8 = local_40;
          local_100 = local_108;
          bVar10 = local_130;
        }
      }
      lVar12 = local_100;
    }
    else {
      lVar16 = uStack_80 - local_88;
      if ((local_48 & 1) == 0 && lVar16 == 0) {
        if (((bStack_47 & 1) == 0) && (local_68 <= uStack_60)) {
          cVar1 = *(char *)((long)&uStack_cc + uVar11 + 3);
          uVar8 = local_68;
          do {
            uVar25 = uVar15 - uVar8;
            if (uVar25 < 0x10) {
              uVar14 = 0;
              if (uVar25 == 0) {
                auVar28 = ZEXT816(0);
              }
              else {
                do {
                  if (*(char *)(uVar6 + uVar8 + uVar14) == cVar1) {
                    auVar28._8_8_ = uVar14;
                    auVar28._0_8_ = 1;
                    goto LAB_00599720;
                  }
                  uVar14 = uVar14 + 1;
                } while (uVar25 != uVar14);
                auVar3._8_8_ = 0;
                auVar3._0_8_ = uVar25;
                auVar28 = auVar3 << 0x40;
              }
            }
            else {
              auVar28 = FUN_0065cae0(cVar1,uVar6 + uVar8,uVar25);
            }
LAB_00599720:
            if (auVar28._0_8_ != 1) break;
            uVar8 = uVar8 + auVar28._8_8_ + 1;
            if (uVar11 <= uVar8 && uVar8 <= local_a8) {
LAB_00599a84:
                    /* try { // try from 00599a84 to 00599a9b has its CatchHandler @ 00599aa4 */
                    /* WARNING: Subroutine does not return */
              FUN_0065a8a0(0,uVar11,4,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711748);
            }
          } while (uVar8 <= uVar15);
        }
LAB_00599754:
        lVar12 = 1;
      }
      else {
        lVar18 = local_78 + local_88;
        if (uStack_80 == local_88) {
          bVar9 = bStack_47;
          while (lVar12 = local_108, (bVar9 & 1) == 0) {
            if (uVar15 < local_150) {
            }
            else {
              cVar1 = *(char *)((long)&uStack_cc + uVar11 + 3);
              do {
                uVar8 = uVar15 - local_150;
                if (uVar8 < 0x10) {
                  uVar25 = 0;
                  if (uVar8 != 0) {
                    do {
                      if (*(char *)(local_150 + uVar6 + uVar25) == cVar1) {
                        auVar29._8_8_ = uVar25;
                        auVar29._0_8_ = 1;
                        goto LAB_0059960b;
                      }
                      uVar25 = uVar25 + 1;
                    } while (uVar8 != uVar25);
                    uVar25 = uVar8;
                  }
                  auVar2._8_8_ = 0;
                  auVar2._0_8_ = uVar25;
                  auVar29 = auVar2 << 0x40;
                }
                else {
                  auVar29 = FUN_0065cae0(cVar1,local_150 + uVar6,uVar8);
                }
LAB_0059960b:
                if (auVar29._0_8_ != 1) {
                  local_150 = uVar15;
                  break;
                }
                local_150 = local_150 + auVar29._8_8_ + 1;
                if (uVar11 <= local_150 && local_150 <= local_a8) goto LAB_00599a84;
              } while (local_150 <= uVar15);
            }
            local_b8._0_2_ = CONCAT11(1,(undefined1)local_b8);
            auVar28 = FUN_00212ad0(lVar18,lVar16);
            if ((auVar28._8_8_ == 0) || (auVar28._0_8_ == 0)) break;
            if (lVar12 == local_118) {
                    /* try { // try from 00599686 to 005996a0 has its CatchHandler @ 00599aa0 */
              FUN_002ca600(&local_118,lVar12,1,8,0x10);
              local_138 = local_110;
            }
            *(long *)local_138[lVar12] = auVar28._0_8_;
            *(long *)(local_138[lVar12] + 8) = auVar28._8_8_;
            local_108 = lVar12 + 1;
            bVar9 = 1;
          }
        }
        else {
          lVar7 = lVar16 + -1;
          bVar9 = bStack_47;
          while (lVar12 = local_108, (bVar9 & 1) == 0) {
            if (uVar15 < local_150) {
            }
            else {
              cVar1 = *(char *)((long)&uStack_cc + uVar11 + 3);
              do {
                uVar8 = uVar15 - local_150;
                if (uVar8 < 0x10) {
                  uVar25 = 0;
                  if (uVar8 != 0) {
                    do {
                      if (*(char *)(local_150 + uVar6 + uVar25) == cVar1) {
                        auVar30._8_8_ = uVar25;
                        auVar30._0_8_ = 1;
                        goto LAB_0059994c;
                      }
                      uVar25 = uVar25 + 1;
                    } while (uVar8 != uVar25);
                    uVar25 = uVar8;
                  }
                  auVar4._8_8_ = 0;
                  auVar4._0_8_ = uVar25;
                  auVar30 = auVar4 << 0x40;
                }
                else {
                  auVar30 = FUN_0065cae0(cVar1,local_150 + uVar6,uVar8);
                }
LAB_0059994c:
                if (auVar30._0_8_ != 1) {
                  local_150 = uVar15;
                  break;
                }
                local_150 = auVar30._8_8_ + local_150 + 1;
                if (uVar11 <= local_150 && local_150 <= local_a8) goto LAB_00599a84;
              } while (local_150 <= uVar15);
            }
            local_b8._0_2_ = CONCAT11(1,(undefined1)local_b8);
            lVar17 = lVar16;
            lVar19 = lVar18;
            if (*(char *)(lVar18 + lVar7) == '\n') {
              if (lVar7 == 0) {
                lVar19 = 0;
              }
              else {
                lVar19 = 0;
                if (*(char *)(lVar18 + lVar16 + -2) == '\r') {
                  lVar19 = lVar18;
                }
              }
              lVar17 = lVar16 + -2;
              if (lVar19 == 0) {
                lVar19 = lVar18;
                lVar17 = lVar7;
              }
            }
            if (lVar19 == 0) break;
            auVar28 = FUN_00212ad0(lVar19,lVar17);
            if ((auVar28._8_8_ == 0) || (auVar28._0_8_ == 0)) break;
            if (lVar12 == local_118) {
                    /* try { // try from 00599a09 to 00599a25 has its CatchHandler @ 00599a9e */
              FUN_002ca600(&local_118,lVar12,1,8,0x10);
              local_138 = local_110;
            }
            *(long *)local_138[lVar12] = auVar28._0_8_;
            *(long *)(local_138[lVar12] + 8) = auVar28._8_8_;
            local_108 = lVar12 + 1;
            bVar9 = 1;
          }
        }
      }
    }
  }
  bVar27 = local_118 == 0;
  local_138 = local_110;
LAB_0059976b:
                    /* try { // try from 0059976b to 00599784 has its CatchHandler @ 00599af0 */
  FUN_00242f90(&local_f8,local_138,lVar12," | ",3);
  uVar11 = uStack_f0;
  uVar15 = local_f8;
                    /* try { // try from 00599799 to 005997a5 has its CatchHandler @ 00599ad5 */
  FUN_0060c150(&local_f8,uStack_f0,local_e8);
  uVar8 = uStack_f0;
  uVar6 = local_f8;
  if (local_e8 < 0x801) {
    *local_90 = local_f8;
    local_90[1] = uStack_f0;
    local_90[2] = local_e8;
  }
  else {
    uVar25 = local_e8 - 0x800;
    do {
      if (-0x41 < *(char *)(uStack_f0 + uVar25)) {
        uVar14 = local_e8 - uVar25;
        if (uVar14 == 0) {
          uVar14 = 0;
          uVar13 = 1;
        }
        else {
          uVar13 = FUN_0064f820(uVar14,1);
          if (uVar13 == 0) {
                    /* try { // try from 00599a75 to 00599a81 has its CatchHandler @ 00599ac2 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,uVar14);
          }
          (*(code *)PTR_memcpy_00713ae8)(uVar13,uVar25 + uVar8,uVar14);
        }
        goto LAB_00599847;
      }
      uVar25 = uVar25 + 1;
    } while (uVar25 < local_e8);
    uVar13 = 1;
    uVar14 = 0;
LAB_00599847:
    *local_90 = uVar14;
    local_90[1] = uVar13;
    local_90[2] = uVar14;
    if (uVar6 != 0) {
      (*(code *)PTR_free_00713af8)(uVar8);
    }
  }
  uVar6 = local_98;
  if (uVar15 != 0) {
    (*(code *)PTR_free_00713af8)(uVar11);
  }
  if (!bVar27) {
    (*(code *)PTR_free_00713af8)(local_138);
  }
LAB_00599099:
  if (!bVar26) {
    (*(code *)PTR_free_00713af8)(uVar6);
    return;
  }
  return;
}

