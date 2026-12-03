// FUN_0067da43

void FUN_0067da43(undefined8 *param_1,int *param_2,ulong param_3)

{
  byte *pbVar1;
  char *pcVar2;
  char *pcVar3;
  undefined1 auVar4 [16];
  char cVar5;
  short *psVar6;
  ulong uVar7;
  byte bVar8;
  long lVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined **ppuVar13;
  uint uVar14;
  byte bVar15;
  uint uVar16;
  ulong uVar17;
  long lVar18;
  short *psVar19;
  undefined8 uVar20;
  ulong uVar21;
  long local_d8;
  ulong local_d0;
  short *local_c0;
  ulong local_b8;
  ulong local_b0;
  undefined8 local_a8;
  ulong local_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  ulong local_88;
  long local_78;
  ulong local_70;
  long local_68;
  ulong local_60;
  undefined8 *local_58;
  ulong local_50;
  ulong local_48;
  ulong local_40;
  undefined1 local_31;
  
  local_58 = param_1;
  FUN_0065bc80(&local_c0,param_2,param_3,".llvm.",6);
  if ((char)local_c0 == '\0') {
    do {
      FUN_0067d701(&local_d8);
    } while (local_d8 == 1);
    if (local_d8 != 0) goto LAB_0067dc63;
LAB_0067dc70:
    uVar21 = local_d0 + 6;
    if (uVar21 != 0) {
      if (uVar21 < param_3) {
        if (*(char *)((long)param_2 + uVar21) < -0x40) goto LAB_0067dc84;
      }
      else if (uVar21 != param_3) {
LAB_0067dc84:
        ppuVar13 = &PTR_s__rust_deps_rustc_demangle_0_1_27_0070fd80;
        goto LAB_0067e3d1;
      }
    }
    pbVar12 = (byte *)(uVar21 + (long)param_2);
    do {
      if (pbVar12 == (byte *)((long)param_2 + param_3)) {
        if (local_d0 == 0) {
          uVar20 = 2;
          goto LAB_0067e333;
        }
        if (local_d0 < param_3) {
          if (-0x41 < *(char *)((long)param_2 + local_d0)) {
            param_3 = local_d0;
            break;
          }
        }
        else if (local_d0 == param_3) break;
                    /* WARNING: Subroutine does not return */
        FUN_0065c2e0(param_2,param_3,0,local_d0,&PTR_s__rust_deps_rustc_demangle_0_1_27_0070fd98);
      }
      bVar15 = *pbVar12;
      uVar16 = (uint)bVar15;
      if ((char)bVar15 < '\0') {
        uVar14 = bVar15 & 0x1f;
        pbVar10 = pbVar12 + 1;
        if (bVar15 < 0xe0) {
          pbVar12 = pbVar12 + 2;
          uVar16 = uVar14 << 6 | *pbVar10 & 0x3f;
        }
        else {
          uVar16 = pbVar12[2] & 0x3f | (*pbVar10 & 0x3f) << 6;
          if (bVar15 < 0xf0) {
            pbVar12 = pbVar12 + 3;
            uVar16 = uVar16 | uVar14 << 0xc;
          }
          else {
            pbVar10 = pbVar12 + 3;
            pbVar12 = pbVar12 + 4;
            uVar16 = *pbVar10 & 0x3f | uVar16 << 6 | (bVar15 & 7) << 0x12;
          }
        }
      }
      else {
        pbVar12 = pbVar12 + 1;
      }
    } while (0xfffffff8 < uVar16 - 0x47 || 0xfffffff5 < uVar16 - 0x3a);
  }
  else {
    lVar9 = local_60 - 1;
    if (local_88 == 0xffffffffffffffff) {
      local_d0 = CONCAT44(uStack_94,local_98);
      uVar21 = local_d0 + lVar9;
      if (uVar21 < local_70) {
        local_48 = local_a8;
        local_50 = local_a0;
LAB_0067dbe4:
        if ((local_a0 >> ((ulong)*(byte *)(local_78 + uVar21) & 0x3f) & 1) == 0) {
          local_d0 = local_d0 + local_60;
        }
        else {
          uVar21 = local_b8;
          do {
            uVar17 = uVar21;
            if (local_60 <= uVar17) {
              uVar21 = local_b8 - 1;
              goto LAB_0067dc34;
            }
            uVar21 = uVar17 + 1;
          } while (*(char *)(local_68 + uVar17) == *(char *)(local_78 + local_d0 + uVar17));
          local_d0 = (local_d0 - local_b8) + uVar17 + 1;
        }
        goto LAB_0067dc5a;
      }
    }
    else {
      local_d0 = CONCAT44(uStack_94,local_98);
      uVar21 = local_d0 + lVar9;
      if (uVar21 < local_70) {
        local_50 = local_a8;
        local_48 = local_60 - local_a8;
LAB_0067dae4:
        if ((local_a0 >> ((ulong)*(byte *)(local_78 + uVar21) & 0x3f) & 1) == 0) {
          local_d0 = local_d0 + local_60;
          local_88 = 0;
        }
        else {
          uVar21 = local_b8;
          if (local_b8 < local_88) {
            uVar21 = local_88;
          }
          do {
            uVar7 = uVar21;
            uVar17 = local_b8;
            if (local_60 <= uVar7) goto LAB_0067db2e;
            uVar21 = uVar7 + 1;
          } while (*(char *)(local_68 + uVar7) == *(char *)(local_78 + local_d0 + uVar7));
          local_d0 = (local_d0 - local_b8) + uVar7 + 1;
          local_88 = 0;
        }
        goto LAB_0067db5d;
      }
    }
LAB_0067dc63:
    local_40 = param_3;
  }
  if (param_3 < 3) {
    uVar20 = 2;
    if (param_3 != 2) goto LAB_0067e333;
    if ((short)*param_2 == 0x4e5a) {
      lVar18 = -2;
      param_3 = 2;
      lVar9 = 2;
      goto LAB_0067de0c;
    }
LAB_0067e09b:
    uVar21 = 2;
    uVar20 = 2;
    if ((char)*param_2 != 'R') goto LAB_0067e333;
LAB_0067e0b0:
    cVar5 = *(char *)((long)param_2 + 1);
    if (cVar5 < -0x40) {
      ppuVar13 = &PTR_s__rust_deps_rustc_demangle_0_1_27_0070fed8;
      uVar20 = 1;
LAB_0067e3a9:
                    /* WARNING: Subroutine does not return */
      FUN_0065c2e0(param_2,uVar21,uVar20,uVar21,ppuVar13);
    }
    psVar19 = (short *)((long)param_2 + 1);
    lVar9 = -1;
  }
  else {
    if (*(char *)((long)param_2 + 2) == 'N' && (short)*param_2 == 0x5a5f) {
      lVar18 = -3;
      lVar9 = 3;
      if (param_3 == 3) {
        param_3 = 3;
      }
      else if (*(char *)((long)param_2 + 3) < -0x40) {
        ppuVar13 = &PTR_s__rust_deps_rustc_demangle_0_1_27_0070ff80;
        uVar21 = 3;
        goto LAB_0067e3d1;
      }
LAB_0067de0c:
      psVar19 = (short *)(lVar18 + param_3);
      pbVar10 = (byte *)(lVar9 + (long)param_2);
      pbVar12 = pbVar10 + (long)psVar19;
      psVar6 = (short *)0x0;
      do {
        if (psVar19 == psVar6) {
          if (psVar19 != (short *)0x0) {
            bVar15 = *pbVar10;
            uVar16 = (uint)bVar15;
            if ((char)bVar15 < '\0') {
              uVar14 = bVar15 & 0x1f;
              if (bVar15 < 0xe0) {
                pbVar11 = pbVar10 + 2;
                uVar16 = uVar14 << 6 | pbVar10[1] & 0x3f;
              }
              else {
                uVar16 = pbVar10[2] & 0x3f | (pbVar10[1] & 0x3f) << 6;
                if (bVar15 < 0xf0) {
                  pbVar11 = pbVar10 + 3;
                  uVar16 = uVar16 | uVar14 << 0xc;
                }
                else {
                  pbVar11 = pbVar10 + 4;
                  uVar16 = pbVar10[3] & 0x3f | uVar16 << 6 | (bVar15 & 7) << 0x12;
                }
              }
            }
            else {
              pbVar11 = pbVar10 + 1;
            }
            uVar17 = 0;
            if (uVar16 == 0x45) goto LAB_0067deea;
            goto LAB_0067def8;
          }
          break;
        }
        pbVar11 = pbVar10 + (long)psVar6;
        psVar6 = (short *)((long)psVar6 + 1);
      } while (-1 < (char)*pbVar11);
LAB_0067e049:
      uVar21 = param_3;
      if (param_3 < 3) goto LAB_0067e09b;
    }
    else {
      if ((short)*param_2 == 0x4e5a) {
        if (*(char *)((long)param_2 + 2) < -0x40) {
          ppuVar13 = &PTR_s__rust_deps_rustc_demangle_0_1_27_0070ff68;
          uVar21 = 2;
LAB_0067e3d1:
                    /* WARNING: Subroutine does not return */
          FUN_0065c2e0(param_2,param_3,uVar21,param_3,ppuVar13);
        }
        lVar9 = 2;
        lVar18 = -2;
        goto LAB_0067de0c;
      }
      uVar21 = 3;
      if (param_3 != 3) {
        if (*param_2 == 0x4e5a5f5f) {
          lVar18 = -4;
          lVar9 = 4;
          if (param_3 < 5) {
            param_3 = 4;
          }
          else if ((char)param_2[1] < -0x40) {
            ppuVar13 = &PTR_s__rust_deps_rustc_demangle_0_1_27_0070ff50;
            uVar21 = 4;
            goto LAB_0067e3d1;
          }
          goto LAB_0067de0c;
        }
        uVar21 = param_3;
      }
    }
    if ((short)*param_2 == 0x525f) {
      cVar5 = *(char *)((long)param_2 + 2);
      if (cVar5 < -0x40) {
        ppuVar13 = &PTR_s__rust_deps_rustc_demangle_0_1_27_0070fef0;
        uVar20 = 2;
        goto LAB_0067e3a9;
      }
      psVar19 = (short *)((long)param_2 + 2);
      lVar9 = -2;
    }
    else {
      if ((char)*param_2 == 'R') goto LAB_0067e0b0;
      uVar20 = 2;
      if ((uVar21 == 3) || (*(char *)((long)param_2 + 2) != 'R' || (short)*param_2 != 0x5f5f))
      goto LAB_0067e333;
      cVar5 = *(char *)((long)param_2 + 3);
      if (cVar5 < -0x40) {
        ppuVar13 = &PTR_s__rust_deps_rustc_demangle_0_1_27_0070fec0;
        uVar20 = 3;
        goto LAB_0067e3a9;
      }
      psVar19 = (short *)((long)param_2 + 3);
      lVar9 = -3;
    }
  }
  uVar20 = 2;
  if ((byte)(cVar5 + 0xbfU) < 0x1a) {
    uVar17 = lVar9 + uVar21;
    uVar7 = 0;
    do {
      if (uVar17 == uVar7) {
        local_b0 = 0;
        local_a8 = (ulong)local_a8._4_4_ << 0x20;
        local_a0 = 0;
        local_98 = 0;
        local_c0 = psVar19;
        local_b8 = uVar17;
        cVar5 = FUN_0067e3ed();
        if (cVar5 != '\0') {
LAB_0067e34c:
                    /* WARNING: Subroutine does not return */
          FUN_0065c9e0("`fmt::Error`s should be impossible without a `fmt::Formatter`",0x3d,
                       &local_31,&DAT_0070fe10,&PTR_s__rust_deps_rustc_demangle_0_1_27_0070ff08);
        }
        if (local_c0 == (short *)0x0) break;
        if ((local_b0 < local_b8) && ((byte)(*(char *)((long)local_c0 + local_b0) + 0xbfU) < 0x1a))
        {
          local_a0 = 0;
          local_98 = 0;
          cVar5 = FUN_0067e3ed(&local_c0);
          if (cVar5 != '\0') goto LAB_0067e34c;
          if (local_c0 == (short *)0x0) break;
        }
        if (local_b0 != 0) {
          if (local_b0 < local_b8) {
            if (*(char *)((long)local_c0 + local_b0) < -0x40) goto LAB_0067e1f3;
          }
          else if (local_b8 != local_b0) {
LAB_0067e1f3:
                    /* WARNING: Subroutine does not return */
            FUN_0065c2e0(local_c0,local_b8,local_b0,local_b8,
                         &PTR_s__rust_deps_rustc_demangle_0_1_27_0070ff20);
          }
        }
        pbVar11 = (byte *)((long)local_c0 + local_b0);
        lVar9 = local_b8 - local_b0;
        pbVar10 = (byte *)0x0;
        param_3 = uVar21;
        goto LAB_0067e20c;
      }
      pcVar3 = (char *)((long)psVar19 + uVar7);
      uVar7 = uVar7 + 1;
    } while (-1 < *pcVar3);
  }
LAB_0067e333:
  *local_58 = uVar20;
  return;
  while( true ) {
    if (local_60 <= local_b8 - 1) goto LAB_0067e36f;
    pcVar3 = (char *)(local_68 + uVar21);
    pcVar2 = (char *)(local_78 + local_d0 + uVar21);
    uVar21 = uVar21 - 1;
    if (*pcVar3 != *pcVar2) break;
LAB_0067dc34:
    local_40 = param_3;
    if (uVar21 == 0xffffffffffffffff) goto LAB_0067dc70;
  }
  local_d0 = local_d0 + local_a8;
LAB_0067dc5a:
  uVar21 = local_d0 + lVar9;
  if (local_70 <= uVar21) goto LAB_0067dc63;
  goto LAB_0067dbe4;
LAB_0067db2e:
  do {
    uVar21 = uVar17 - 1;
    if (uVar17 <= local_88) {
      local_40 = param_3;
      goto LAB_0067dc70;
    }
    if (local_60 <= uVar21) {
LAB_0067e36f:
      local_40 = param_3;
                    /* WARNING: Subroutine does not return */
      FUN_006599f3(uVar21,local_60,&PTR_s__rustc_48a229ceaefd4985c50990b14_007107d8);
    }
    uVar17 = uVar21;
  } while (*(char *)(local_68 + uVar21) == *(char *)(local_78 + local_d0 + uVar21));
  local_d0 = local_d0 + local_a8;
  local_88 = local_48;
LAB_0067db5d:
  uVar21 = local_d0 + lVar9;
  if (local_70 <= uVar21) goto LAB_0067dc63;
  goto LAB_0067dae4;
  while( true ) {
    uVar21 = 0;
    do {
      auVar4._8_8_ = 0;
      auVar4._0_8_ = uVar21;
      uVar7 = SUB168(auVar4 * ZEXT816(10),0);
      if (((SUB168(auVar4 * ZEXT816(10),8) != 0) ||
          (uVar21 = uVar7 + uVar14, CARRY8(uVar7,(ulong)uVar14))) || (pbVar11 == pbVar12))
      goto LAB_0067e049;
      bVar15 = *pbVar11;
      uVar16 = (uint)bVar15;
      if ((char)bVar15 < '\0') {
        uVar14 = bVar15 & 0x1f;
        pbVar1 = pbVar11 + 1;
        if (bVar15 < 0xe0) {
          pbVar11 = pbVar11 + 2;
          uVar16 = uVar14 << 6 | *pbVar1 & 0x3f;
        }
        else {
          uVar16 = pbVar11[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
          if (bVar15 < 0xf0) {
            pbVar11 = pbVar11 + 3;
            uVar16 = uVar16 | uVar14 << 0xc;
          }
          else {
            pbVar1 = pbVar11 + 3;
            pbVar11 = pbVar11 + 4;
            uVar16 = *pbVar1 & 0x3f | uVar16 << 6 | (bVar15 & 7) << 0x12;
          }
        }
      }
      else {
        pbVar11 = pbVar11 + 1;
      }
      uVar14 = uVar16 - 0x30;
    } while (uVar14 < 10);
    for (; uVar21 != 0; uVar21 = uVar21 - 1) {
      if (pbVar11 == pbVar12) goto LAB_0067e049;
      bVar15 = *pbVar11;
      uVar16 = (uint)bVar15;
      if ((char)bVar15 < '\0') {
        uVar14 = bVar15 & 0x1f;
        pbVar1 = pbVar11 + 1;
        if (bVar15 < 0xe0) {
          pbVar11 = pbVar11 + 2;
          uVar16 = uVar14 << 6 | *pbVar1 & 0x3f;
        }
        else {
          uVar16 = pbVar11[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
          if (bVar15 < 0xf0) {
            pbVar11 = pbVar11 + 3;
            uVar16 = uVar16 | uVar14 << 0xc;
          }
          else {
            pbVar1 = pbVar11 + 3;
            pbVar11 = pbVar11 + 4;
            uVar16 = *pbVar1 & 0x3f | uVar16 << 6 | (bVar15 & 7) << 0x12;
          }
        }
      }
      else {
        pbVar11 = pbVar11 + 1;
      }
    }
    uVar17 = uVar17 + 1;
    if (uVar16 == 0x45) break;
LAB_0067def8:
    uVar14 = uVar16 - 0x30;
    if (9 < uVar14) goto LAB_0067e049;
  }
LAB_0067deea:
  lVar9 = (long)pbVar12 - (long)pbVar11;
LAB_0067e20c:
  if (lVar9 == 0) {
    lVar9 = 0;
  }
  else {
    uVar20 = 2;
    if (*pbVar11 != 0x2e) goto LAB_0067e333;
    bVar15 = 0x2e;
    pbVar12 = pbVar11;
    while( true ) {
      if ((char)bVar15 < '\0') {
        bVar8 = bVar15 & 0x1f;
        pbVar1 = pbVar12 + 1;
        if (bVar15 < 0xe0) {
          pbVar12 = pbVar12 + 2;
          uVar16 = (uint)bVar8 << 6 | *pbVar1 & 0x3f;
        }
        else {
          uVar16 = pbVar12[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
          if (bVar15 < 0xf0) {
            pbVar12 = pbVar12 + 3;
            uVar16 = uVar16 | (uint)bVar8 << 0xc;
          }
          else {
            pbVar1 = pbVar12 + 3;
            pbVar12 = pbVar12 + 4;
            uVar16 = *pbVar1 & 0x3f | uVar16 << 6 | (bVar8 & 7) << 0x12;
          }
        }
      }
      else {
        pbVar12 = pbVar12 + 1;
        uVar16 = (uint)bVar15;
      }
      if (((0xe < uVar16 - 0x21 && 9 < uVar16 - 0x30) && 0x19 < (uVar16 & 0x1fffdf) - 0x41) &&
         (((0x26 < uVar16 - 0x3a || ((0x7e0000007fU >> ((ulong)(uVar16 - 0x3a) & 0x3f) & 1) == 0))
          && (uVar16 - 0x7f < 0xfffffffc)))) goto LAB_0067e333;
      if (pbVar12 == pbVar11 + lVar9) break;
      bVar15 = *pbVar12;
    }
  }
  local_58[1] = pbVar10;
  local_58[2] = psVar19;
  local_58[3] = uVar17;
  local_58[4] = param_2;
  local_58[5] = param_3;
  local_58[6] = pbVar11;
  local_58[7] = lVar9;
  uVar20 = 1;
  goto LAB_0067e333;
}

