// FUN_00608e30

void FUN_00608e30(long *param_1,long param_2,ulong param_3)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  byte *pbVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  byte *pbVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined **ppuVar12;
  uint uVar13;
  byte *pbVar14;
  long lVar15;
  uint uVar16;
  ulong uVar17;
  long lVar18;
  byte *pbVar19;
  byte bVar20;
  undefined1 auVar21 [16];
  int local_ec;
  long local_e8;
  long local_e0;
  int local_d0 [2];
  ulong local_c8;
  long local_c0;
  long *local_b8;
  undefined8 local_b0;
  long local_a8;
  ulong local_a0;
  long local_98;
  long local_90;
  byte *local_88;
  long local_80;
  undefined8 local_78;
  long local_70;
  undefined8 local_68;
  undefined1 local_60;
  undefined2 local_58;
  
  uVar17 = 0;
  local_b8 = param_1;
LAB_00608e60:
  if (uVar17 != 0) {
    if (uVar17 < param_3) {
      if (*(char *)(param_2 + uVar17) < -0x40) goto LAB_006097fa;
    }
    else if (param_3 != uVar17) {
LAB_006097fa:
      ppuVar12 = &PTR_s_src_protocol_rs_0070d690;
      goto LAB_0060981c;
    }
  }
  FUN_0065bc80(&local_98,param_2 + uVar17,param_3 - uVar17,"Error ",6);
  FUN_0064cee0(local_d0,&local_98);
  if ((char)local_d0[0] == '\0') {
    uVar17 = 0;
    goto LAB_00609240;
  }
  uVar17 = uVar17 + local_c8 + 6;
  if (uVar17 != 0) {
    if (uVar17 < param_3) {
      if (*(char *)(param_2 + uVar17) < -0x40) goto LAB_00609803;
    }
    else if (param_3 != uVar17) goto LAB_00609803;
  }
  uVar10 = param_3 - uVar17;
  if ((((0xd < uVar10) && (pbVar19 = (byte *)(param_2 + uVar17), (byte)(*pbVar19 - 0x30) < 10)) &&
      ((byte)(pbVar19[1] - 0x30) < 10)) && ((byte)(pbVar19[2] - 0x30) < 10)) {
    if ((char)pbVar19[3] < -0x40) {
                    /* WARNING: Subroutine does not return */
      FUN_0065c2e0(pbVar19,uVar10,3,uVar10,&PTR_s_src_protocol_rs_0070d6c0);
    }
    if (*(long *)(pbVar19 + 6) == 0x203a656761737365 && *(long *)(pbVar19 + 3) == 0x67617373654d202c
       ) {
      local_ec = 0x101;
      if (((*pbVar19 - 0x30 < 10) && (pbVar19[1] - 0x30 < 10)) && (pbVar19[2] - 0x30 < 10)) {
        local_ec = ((pbVar19[2] - 0x30) + ((pbVar19[1] - 0x30) + (*pbVar19 - 0x30) * 10) * 10) *
                   0x10000;
      }
      if ((uVar10 != 0xe) && ((char)pbVar19[0xe] < -0x40)) {
                    /* WARNING: Subroutine does not return */
        FUN_0065c2e0(pbVar19,uVar10,0xe,uVar10,&PTR_s_src_protocol_rs_0070d6d8);
      }
      uVar10 = uVar10 - 0xe;
      pbVar19 = pbVar19 + 0xe;
      FUN_0065bc80(&local_98,pbVar19,uVar10,&DAT_00177437,10);
      FUN_0064cee0(local_d0,&local_98);
      if ((char)local_d0[0] != '\0') {
        if (local_c8 != 0) {
          if (local_c8 < uVar10) {
            if ((char)pbVar19[local_c8] < -0x40) goto LAB_006098a1;
          }
          else if (local_c8 != uVar10) {
LAB_006098a1:
                    /* WARNING: Subroutine does not return */
            FUN_0065c2e0(pbVar19,uVar10,0,local_c8,&PTR_s_src_protocol_rs_0070d6f0);
          }
        }
        local_a0 = local_c8;
        auVar21 = FUN_00212ad0(pbVar19,local_c8);
        lVar18 = auVar21._8_8_;
        if (lVar18 < 0) goto LAB_006096fe;
        if (lVar18 == 0) {
          local_e8 = 1;
        }
        else {
          local_b0 = auVar21._0_8_;
          local_e8 = (*(code *)PTR_malloc_00713ae0)(lVar18);
          if (local_e8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,lVar18);
          }
          (*(code *)PTR_memcpy_00713ae8)(local_e8,local_b0,lVar18);
        }
        uVar9 = local_a0 + 10;
        if (uVar9 < uVar10) {
          if ((char)pbVar19[uVar9] < -0x40) goto LAB_006098b5;
        }
        else if (uVar10 != uVar9) {
LAB_006098b5:
                    /* try { // try from 006098b5 to 006098ce has its CatchHandler @ 00609918 */
                    /* WARNING: Subroutine does not return */
          FUN_0065c2e0(pbVar19,uVar10,uVar9,uVar10,&PTR_s_src_protocol_rs_0070d708);
        }
        auVar21 = FUN_00212ad0(pbVar19 + uVar9);
        lVar6 = local_a8;
        pbVar4 = auVar21._0_8_;
        pbVar19 = pbVar4;
        pbVar8 = (byte *)0x0;
        do {
          pbVar14 = pbVar8;
          if (pbVar19 == pbVar4 + auVar21._8_8_) {
            auVar21 = FUN_00212ad0(pbVar4,auVar21._8_8_);
            if (auVar21._8_8_ != 0) goto LAB_00609189;
            goto LAB_006091b2;
          }
          bVar20 = *pbVar19;
          uVar16 = (uint)bVar20;
          if ((char)bVar20 < '\0') {
            uVar13 = bVar20 & 0x1f;
            if (bVar20 < 0xe0) {
              pbVar8 = pbVar19 + 2;
              uVar16 = uVar13 << 6 | pbVar19[1] & 0x3f;
            }
            else {
              uVar16 = pbVar19[2] & 0x3f | (pbVar19[1] & 0x3f) << 6;
              if (bVar20 < 0xf0) {
                pbVar8 = pbVar19 + 3;
                uVar16 = uVar16 | uVar13 << 0xc;
              }
              else {
                pbVar8 = pbVar19 + 4;
                uVar16 = pbVar19[3] & 0x3f | uVar16 << 6 | (bVar20 & 7) << 0x12;
              }
            }
          }
          else {
            pbVar8 = pbVar19 + 1;
          }
          lVar15 = (long)pbVar14 - (long)pbVar19;
          pbVar19 = pbVar8;
          pbVar8 = pbVar8 + lVar15;
        } while ((0x2c < uVar16) || ((0x100000002400U >> ((ulong)uVar16 & 0x3f) & 1) == 0));
        auVar21 = FUN_00212ad0(pbVar4,pbVar14);
        if (auVar21._8_8_ != 0) {
LAB_00609189:
          lVar15 = auVar21._8_8_;
          lVar7 = 0;
          do {
            if (lVar15 == lVar7) {
              if (lVar15 < 0) {
                uVar11 = 0;
              }
              else {
                local_e0 = (*(code *)PTR_malloc_00713ae0)(lVar15);
                if (local_e0 != 0) {
                  (*(code *)PTR_memcpy_00713ae8)(local_e0,auVar21._0_8_,lVar15);
                  local_a8 = lVar15;
                  goto joined_r0x0060921f;
                }
                uVar11 = 1;
                local_e0 = lVar15;
              }
                    /* try { // try from 0060972c to 0060973a has its CatchHandler @ 00609918 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(uVar11,local_e0);
            }
            cVar2 = *(char *)(auVar21._0_8_ + lVar7);
            lVar7 = lVar7 + 1;
          } while (cVar2 == '_' || 0xe5 < (byte)(cVar2 + 0xa5U));
        }
LAB_006091b2:
        lVar15 = -1;
        local_a8 = lVar6;
joined_r0x0060921f:
        if (lVar18 != 0) {
LAB_006097bd:
          *local_b8 = lVar15;
          local_b8[1] = local_e0;
          local_b8[2] = local_a8;
          *(ushort *)(local_b8 + 3) = ~(ushort)local_ec & 1;
          *(short *)((long)local_b8 + 0x1a) = (short)((uint)local_ec >> 0x10);
          local_b8[4] = lVar18;
          local_b8[5] = local_e8;
          lVar6 = 0x30;
          goto LAB_00609714;
        }
        if (lVar15 != -1) {
          (*(code *)PTR_free_00713af8)(local_e0);
        }
      }
    }
  }
  goto LAB_00608e60;
LAB_00609240:
  if (uVar17 != 0) {
    if (uVar17 < param_3) {
      if (*(char *)(param_2 + uVar17) < -0x40) goto LAB_0060980c;
    }
    else if (param_3 != uVar17) {
LAB_0060980c:
      ppuVar12 = &PTR_s_src_protocol_rs_0070d720;
      goto LAB_0060981c;
    }
  }
  FUN_0065bc80(&local_98,param_2 + uVar17,param_3 - uVar17," (code ",7);
  FUN_0064cee0(local_d0,&local_98);
  if ((char)local_d0[0] == '\0') goto LAB_00609703;
  uVar17 = uVar17 + local_c8;
  if (uVar17 != 0) {
    if (uVar17 < param_3) {
      if (*(char *)(param_2 + uVar17) < -0x40) goto LAB_0060982d;
    }
    else if (uVar17 != param_3) {
LAB_0060982d:
                    /* WARNING: Subroutine does not return */
      FUN_0065c2e0(param_2,param_3,0,uVar17,&PTR_s_src_protocol_rs_0070d738);
    }
    lVar6 = param_2 + uVar17;
    do {
      uVar16 = (uint)*(char *)(lVar6 + -1);
      if ((int)uVar16 < 0) {
        bVar20 = *(byte *)(lVar6 + -2);
        if ((char)bVar20 < -0x40) {
          bVar3 = *(byte *)(lVar6 + -3);
          if ((char)bVar3 < -0x40) {
            lVar15 = lVar6 + -4;
            uVar13 = bVar3 & 0x3f | (*(byte *)(lVar6 + -4) & 7) << 6;
          }
          else {
            lVar15 = lVar6 + -3;
            uVar13 = bVar3 & 0xf;
          }
          uVar13 = bVar20 & 0x3f | uVar13 << 6;
        }
        else {
          lVar15 = lVar6 + -2;
          uVar13 = bVar20 & 0x1f;
        }
        uVar16 = uVar16 & 0x3f | uVar13 << 6;
      }
      else {
        lVar15 = lVar6 + -1;
      }
      if ((4 < uVar16 - 9) && (uVar16 != 0x20)) {
        if (0x84 < uVar16) {
          uVar13 = uVar16 >> 8;
          if (uVar13 < 0x20) {
            if (uVar13 == 0) {
              bVar20 = (&DAT_0018d693)[(ulong)uVar16 & 0xff];
            }
            else {
              if (uVar13 != 0x16) goto LAB_00609678;
              bVar20 = uVar16 == 0x1680;
            }
          }
          else if (uVar13 == 0x20) {
            bVar20 = (byte)(&DAT_0018d693)[(ulong)uVar16 & 0xff] >> 1;
          }
          else {
            if (uVar13 != 0x30) goto LAB_00609678;
            bVar20 = uVar16 == 0x3000;
          }
          if ((bVar20 & 1) != 0) goto LAB_006092f0;
        }
LAB_00609678:
        uVar10 = lVar6 - param_2;
        goto LAB_006093f2;
      }
LAB_006092f0:
      lVar6 = lVar15;
    } while (param_2 != lVar15);
  }
  uVar10 = 0;
LAB_006093f2:
  lVar6 = param_2 + uVar10;
  do {
    if (param_2 == lVar6) goto LAB_0060948c;
    uVar16 = (uint)*(char *)(lVar6 + -1);
    if ((int)uVar16 < 0) {
      bVar20 = *(byte *)(lVar6 + -2);
      if ((char)bVar20 < -0x40) {
        bVar3 = *(byte *)(lVar6 + -3);
        if ((char)bVar3 < -0x40) {
          pbVar19 = (byte *)(lVar6 + -4);
          lVar6 = lVar6 + -4;
          uVar13 = bVar3 & 0x3f | (*pbVar19 & 7) << 6;
        }
        else {
          lVar6 = lVar6 + -3;
          uVar13 = bVar3 & 0xf;
        }
        uVar13 = bVar20 & 0x3f | uVar13 << 6;
      }
      else {
        lVar6 = lVar6 + -2;
        uVar13 = bVar20 & 0x1f;
      }
      uVar16 = uVar16 & 0x3f | uVar13 << 6;
    }
    else {
      lVar6 = lVar6 + -1;
    }
  } while (uVar16 == 0x5f || 0xffffffe5 < uVar16 - 0x5b);
  uVar9 = (lVar6 - param_2) + 1;
  if (uVar9 == 0) {
LAB_0060948c:
    uVar5 = 0;
  }
  else if (uVar9 < uVar10) {
    if (*(char *)(param_2 + uVar9) < -0x40) goto LAB_00609844;
    uVar5 = uVar9;
  }
  else {
    uVar5 = uVar10;
    if (uVar9 != uVar10) {
LAB_00609844:
                    /* WARNING: Subroutine does not return */
      FUN_0065c2e0(param_2,uVar10,uVar9,uVar10,&PTR_s_src_protocol_rs_0070d750);
    }
  }
  uVar17 = uVar17 + 7;
  if (uVar17 != 0) {
    if (uVar17 < param_3) {
      if (*(char *)(param_2 + uVar17) < -0x40) goto LAB_00609815;
    }
    else if (param_3 != uVar17) {
LAB_00609815:
      ppuVar12 = &PTR_s_src_protocol_rs_0070d768;
      goto LAB_0060981c;
    }
  }
  lVar6 = param_2 + uVar5;
  uVar9 = param_3 - uVar17;
  pbVar19 = (byte *)(param_2 + uVar17);
  lVar15 = uVar10 - uVar5;
  if (lVar15 != 0) {
    do {
      if (uVar10 == uVar5) {
        if ((((4 < uVar9) && ((byte)(*pbVar19 - 0x30) < 10)) && ((byte)(pbVar19[1] - 0x30) < 10)) &&
           ((byte)(pbVar19[2] - 0x30) < 10)) {
          if ((char)pbVar19[3] < -0x40) {
                    /* WARNING: Subroutine does not return */
            FUN_0065c2e0(pbVar19,uVar9,3,uVar9,&PTR_s_src_protocol_rs_0070d780);
          }
          if (*(short *)(pbVar19 + 3) == 0x3a29) {
            local_ec = 0x101;
            if (((*pbVar19 - 0x30 < 10) && (pbVar19[1] - 0x30 < 10)) && (pbVar19[2] - 0x30 < 10)) {
              local_ec = ((pbVar19[2] - 0x30) + ((pbVar19[1] - 0x30) + (*pbVar19 - 0x30) * 10) * 10)
                         * 0x10000;
            }
            if ((uVar9 != 5) && ((char)pbVar19[5] < -0x40)) {
                    /* WARNING: Subroutine does not return */
              FUN_0065c2e0(pbVar19,uVar9,5,uVar9,&PTR_s_src_protocol_rs_0070d798);
            }
            local_90 = uVar9 - 5;
            local_98 = 0;
            local_78 = 0;
            local_68 = 0xa0000000a;
            local_60 = 1;
            local_58 = 0;
            local_88 = pbVar19 + 5;
            local_80 = local_90;
            local_70 = local_90;
            FUN_006367b0(local_d0,&local_88);
            if (local_d0[0] == 1) {
              lVar18 = local_c0 - local_98;
              pbVar19 = pbVar19 + 5 + local_98;
              if (lVar18 == 0) goto LAB_006096cf;
LAB_0060962d:
              lVar7 = lVar18 + -1;
              if (pbVar19[lVar7] != 10) goto LAB_006096cf;
              lVar18 = lVar18 + -2;
              if (lVar7 == 0) {
                pbVar8 = (byte *)0x0;
              }
              else {
                pbVar8 = pbVar19;
                if (pbVar19[lVar18] != 0xd) {
                  pbVar8 = (byte *)0x0;
                }
              }
              if (pbVar8 == (byte *)0x0) {
                pbVar8 = pbVar19;
                lVar18 = lVar7;
              }
              auVar21 = FUN_00212ad0(pbVar8,lVar18);
            }
            else {
              if (local_58._1_1_ == '\0') {
                lVar18 = local_90 - local_98;
                if ((lVar18 != 0 | (byte)local_58) == 1) {
                  pbVar19 = local_88 + local_98;
                  if (lVar18 != 0) goto LAB_0060962d;
                  goto LAB_006096cf;
                }
              }
              pbVar19 = (byte *)0x1;
              lVar18 = 0;
LAB_006096cf:
              auVar21 = FUN_00212ad0(pbVar19,lVar18);
            }
            lVar18 = auVar21._8_8_;
            if (lVar18 < 0) goto LAB_006096fe;
            if (lVar18 != 0) {
              local_e8 = FUN_0064f820(lVar18,1);
              if (local_e8 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(1,lVar18);
              }
              (*(code *)PTR_memcpy_00713ae8)(local_e8,auVar21._0_8_,lVar18);
              if (lVar15 < 0) {
                uVar11 = 0;
              }
              else {
                uVar11 = 1;
                local_e0 = FUN_0064f820(lVar15,1);
                if (local_e0 != 0) {
                  (*(code *)PTR_memcpy_00713ae8)(local_e0,lVar6,lVar15);
                  local_a8 = lVar15;
                  goto LAB_006097bd;
                }
              }
                    /* try { // try from 0060977b to 0060978a has its CatchHandler @ 00609913 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(uVar11,lVar15);
            }
          }
        }
        break;
      }
      pcVar1 = (char *)(param_2 + uVar5);
      uVar5 = uVar5 + 1;
    } while (*pcVar1 == '_' || 0xe5 < (byte)(*pcVar1 + 0xa5U));
  }
  goto LAB_00609240;
LAB_006096fe:
  FUN_006517d0();
LAB_00609703:
  lVar18 = -1;
  lVar6 = 0x20;
LAB_00609714:
  *(long *)((long)local_b8 + lVar6) = lVar18;
  return;
LAB_00609803:
  ppuVar12 = &PTR_s_src_protocol_rs_0070d6a8;
LAB_0060981c:
                    /* WARNING: Subroutine does not return */
  FUN_0065c2e0(param_2,param_3,uVar17,param_3,ppuVar12);
}

