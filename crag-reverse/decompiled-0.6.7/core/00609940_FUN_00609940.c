// FUN_00609940

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00609940(long param_1)

{
  short *psVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined8 *puVar6;
  bool bVar7;
  ulong uVar8;
  char *pcVar9;
  ulong uVar10;
  char cVar11;
  ulong uVar12;
  undefined1 *puVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  uint uVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  double dVar26;
  byte *pbVar27;
  long lVar28;
  long lVar29;
  bool bVar30;
  byte bVar31;
  double dVar32;
  undefined1 auVar33 [16];
  byte *local_d0;
  long local_b0;
  undefined8 *local_a8;
  long local_a0;
  undefined8 *local_98;
  undefined8 local_90;
  undefined8 *local_88;
  undefined8 local_80;
  undefined1 local_78;
  undefined2 local_70;
  undefined8 *local_68;
  long local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  long local_50;
  undefined8 *local_48;
  undefined1 local_40 [12];
  
  if (param_1 == 0) {
    return 0;
  }
  auVar33 = FUN_00212ad0();
  lVar25 = auVar33._8_8_;
  auVar33._0_8_ = auVar33._0_8_;
  if (lVar25 - 0x81U < 0xffffffffffffff80) {
    return 0;
  }
  FUN_0065e9b0(&local_b0,auVar33._0_8_);
  if ((char)local_b0 != '\x01') {
    if ((undefined1 *)0xffffffffffffe < (undefined1 *)((long)local_a8 + -1) &&
        ((long)local_a8 < 0 ||
        0x3fe < (uint)(((ulong)local_a8 & 0x7fffffffffffffff) + 0xfff0000000000000 >> 0x35))) {
      return 0;
    }
    dVar32 = (double)local_a8 * _s__00159860;
LAB_00609d61:
    (*(code *)PTR_FUN_00713d58)(dVar32);
    return 1;
  }
  dVar32 = 0.0;
  do {
    pbVar4 = auVar33._8_8_;
    pbVar18 = auVar33._0_8_;
    bVar30 = false;
    pbVar21 = (byte *)0x0;
    pbVar5 = (byte *)0x0;
    pbVar19 = pbVar18;
    do {
      bVar31 = *pbVar19;
      if ((char)bVar31 < '\0') {
        uVar17 = bVar31 & 0x1f;
        if (bVar31 < 0xe0) {
          pbVar27 = pbVar19 + 2;
          uVar15 = uVar17 << 6 | pbVar19[1] & 0x3f;
        }
        else {
          uVar15 = pbVar19[2] & 0x3f | (pbVar19[1] & 0x3f) << 6;
          if (bVar31 < 0xf0) {
            pbVar27 = pbVar19 + 3;
            uVar15 = uVar15 | uVar17 << 0xc;
          }
          else {
            pbVar27 = pbVar19 + 4;
            uVar15 = pbVar19[3] & 0x3f | uVar15 << 6 | (bVar31 & 7) << 0x12;
          }
        }
      }
      else {
        pbVar27 = pbVar19 + 1;
        uVar15 = (uint)bVar31;
      }
      if ((9 < uVar15 - 0x30) && (bVar7 = uVar15 != 0x2e || bVar30, bVar30 = true, bVar7)) break;
      pbVar21 = pbVar5 + 1;
      pbVar5 = pbVar27 + ((long)pbVar5 - (long)pbVar19);
      pbVar19 = pbVar27;
    } while (pbVar27 != pbVar18 + (long)pbVar4);
    if (pbVar21 == (byte *)0x0) goto LAB_00609e30;
    if (pbVar21 < pbVar4) {
      if ((char)pbVar18[(long)pbVar21] < -0x40) goto LAB_0060a998;
    }
    else if (pbVar4 != pbVar21) {
LAB_0060a998:
                    /* WARNING: Subroutine does not return */
      FUN_0065c2e0(pbVar18,pbVar4,0,pbVar21,&PTR_s_src_protocol_rs_0070d7b0);
    }
    FUN_0065e9b0(&local_b0,pbVar18,pbVar21);
    if (((char)local_b0 != '\0') ||
       (uVar8 = (ulong)local_a8 & 0x7fffffffffffffff,
       (uint)(uVar8 + 0xfff0000000000000 >> 0x35) < 0x3ff && (long)local_a8 < 0 ||
       (0x7fefffffffffffff < uVar8 || uVar8 - 1 < 0xfffffffffffff && (long)local_a8 < 0)))
    goto LAB_00609e30;
    uVar8 = (long)pbVar4 - (long)pbVar21;
    if (pbVar4 < pbVar21 || uVar8 == 0) {
      if (uVar8 != 0) goto LAB_0060a9af;
    }
    else if ((char)pbVar18[(long)pbVar21] < -0x40) {
LAB_0060a9af:
                    /* WARNING: Subroutine does not return */
      FUN_0065c2e0(pbVar18,pbVar4,pbVar21,pbVar4,&PTR_s_src_protocol_rs_0070d7c8);
    }
    pbVar18 = pbVar18 + (long)pbVar21;
    if (uVar8 < 2) {
      if (pbVar4 == pbVar21) goto LAB_00609e30;
LAB_00609bd8:
      bVar31 = *pbVar18;
      uVar12 = 1;
      dVar26 = _s__001595a0;
      if (((bVar31 != 0x68) && (dVar26 = _s__00159860, bVar31 != 0x73)) &&
         (dVar26 = DAT_001594b0, bVar31 != 0x6d)) goto LAB_00609e30;
      bVar30 = uVar8 == 1;
      if (uVar8 < 2) goto LAB_00609cf9;
LAB_006099c0:
      if ((char)pbVar18[uVar12] < -0x40) {
LAB_0060a9c7:
                    /* WARNING: Subroutine does not return */
        FUN_0065c2e0(pbVar18,uVar8,uVar12,uVar8,&PTR_s_src_protocol_rs_0070d7e0);
      }
    }
    else {
      uVar12 = 2;
      if (*(short *)pbVar18 == 0x736e) {
        bVar30 = uVar8 == 2;
        dVar26 = _DAT_00159570;
        if (uVar8 < 3) goto LAB_00609cf9;
        goto LAB_006099c0;
      }
      dVar26 = DAT_00159878;
      if (*(short *)pbVar18 != 0x7375) {
        if (uVar8 != 2) {
          uVar12 = 3;
          if (pbVar18[2] == 0x73 && *(short *)pbVar18 == -0x4a3e) {
            bVar30 = uVar8 == 3;
            if (uVar8 < 4) goto LAB_00609cf9;
            goto LAB_006099c0;
          }
          if (pbVar18[2] == 0x73 && *(short *)pbVar18 == -0x4332) goto LAB_00609cf0;
        }
        uVar12 = 2;
        dVar26 = _s__001595e0;
        if (*(short *)pbVar18 != 0x736d) goto LAB_00609bd8;
      }
LAB_00609cf0:
      bVar30 = uVar8 == uVar12;
      if (uVar12 < uVar8) goto LAB_006099c0;
LAB_00609cf9:
      if (!bVar30) goto LAB_0060a9c7;
    }
    dVar32 = dVar32 + (double)local_a8 * dVar26;
    auVar33._8_8_ = uVar8 - uVar12;
    auVar33._0_8_ = pbVar18 + uVar12;
  } while (uVar8 - uVar12 != 0);
  dVar26 = ABS(dVar32);
  if ((0x3fe < (uint)((ulong)((long)dVar26 + -0x10000000000000) >> 0x35) || -1 < (long)dVar32) &&
      (((dVar26 != INFINITY && dVar26 != 0.0) && (ulong)dVar26 < 0x7ff0000000000001) &&
      (0xffffffffffffe < (long)dVar26 - 1U || -1 < (long)dVar32))) goto LAB_00609d61;
LAB_00609e30:
  pbVar18 = auVar33._0_8_ + lVar25;
  pbVar19 = (byte *)0x0;
  bVar30 = false;
  local_d0 = (byte *)0x0;
  bVar7 = false;
  pbVar4 = auVar33._0_8_;
  pbVar21 = (byte *)0x0;
  pbVar5 = auVar33._0_8_;
  while (pbVar27 = pbVar21, !bVar7) {
    pbVar21 = pbVar19;
    if (pbVar4 == pbVar18) {
    }
    else {
      do {
        bVar31 = *pbVar4;
        uVar8 = (ulong)bVar31;
        if ((char)bVar31 < '\0') {
          uVar17 = bVar31 & 0x1f;
          if (bVar31 < 0xe0) {
            pbVar5 = pbVar4 + 2;
            uVar8 = (ulong)(uVar17 << 6 | pbVar4[1] & 0x3f);
          }
          else {
            uVar15 = pbVar4[2] & 0x3f | (pbVar4[1] & 0x3f) << 6;
            if (bVar31 < 0xf0) {
              pbVar5 = pbVar4 + 3;
              uVar8 = (ulong)(uVar15 | uVar17 << 0xc);
            }
            else {
              pbVar5 = pbVar4 + 4;
              uVar8 = (ulong)(pbVar4[3] & 0x3f | uVar15 << 6 | (bVar31 & 7) << 0x12);
            }
          }
        }
        else {
          pbVar5 = pbVar4 + 1;
        }
        pbVar19 = pbVar5 + ((long)pbVar21 - (long)pbVar4);
        uVar17 = (uint)uVar8;
        pbVar4 = pbVar5;
        if ((uVar17 < 0x21) && ((0x100003e00U >> (uVar8 & 0x3f) & 1) != 0)) {
LAB_00609e60:
          bVar7 = false;
          lVar22 = (long)pbVar21 - (long)pbVar27;
          pbVar21 = pbVar19;
          local_d0 = pbVar19;
          goto joined_r0x00609e70;
        }
        if (0x84 < uVar17) {
          uVar15 = (uint)(uVar8 >> 8);
          if (uVar15 < 0x20) {
            if ((uVar8 & 0xffffff00) == 0) {
              bVar31 = (&DAT_0018d693)[uVar8 & 0xff];
            }
            else {
              if (uVar15 != 0x16) goto LAB_00609eba;
              bVar31 = uVar17 == 0x1680;
            }
          }
          else if (uVar15 == 0x20) {
            bVar31 = (byte)(&DAT_0018d693)[uVar8 & 0xff] >> 1;
          }
          else {
            if (uVar15 != 0x30) goto LAB_00609eba;
            bVar31 = uVar17 == 0x3000;
          }
          if ((bVar31 & 1) != 0) goto LAB_00609e60;
        }
LAB_00609eba:
        pbVar21 = pbVar19;
      } while (pbVar5 != pbVar18);
      pbVar5 = pbVar18;
    }
    bVar30 = true;
    bVar7 = true;
    lVar22 = lVar25 - (long)pbVar27;
    pbVar21 = pbVar27;
    pbVar4 = pbVar18;
joined_r0x00609e70:
    if (lVar22 != 0) {
      puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x40);
      if (puVar6 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(8,0x40);
      }
      *puVar6 = auVar33._0_8_ + (long)pbVar27;
      puVar6[1] = lVar22;
      local_b0 = 4;
      local_a0 = 1;
      local_a8 = puVar6;
      do {
        lVar14 = local_a0;
        puVar2 = local_a8;
        lVar22 = local_b0;
        pbVar21 = local_d0;
        bVar7 = bVar30;
        do {
          pbVar4 = pbVar21;
          if (bVar30) {
            if (((local_a0 != 6) || (local_a8[0xb] != 3)) ||
               (((char)((short *)local_a8[10])[1] != 'T' || *(short *)local_a8[10] != 0x4d47 ||
                (uVar8 = local_a8[3], uVar8 == 0)))) goto LAB_0060a244;
            pcVar9 = (char *)local_a8[2];
            if (uVar8 == 1) {
              cVar11 = *pcVar9;
              if ((cVar11 == '+') || (cVar11 == '-')) goto LAB_0060a244;
            }
            else {
              cVar11 = *pcVar9;
            }
            if (cVar11 == '-') {
              if (0x10 < uVar8) {
                uVar12 = 1;
                lVar14 = 0;
                goto LAB_0060a3f1;
              }
              if (uVar8 == 1) {
                lVar14 = 0;
                goto LAB_0060a422;
              }
              uVar12 = 1;
              lVar14 = 0;
              goto LAB_0060a392;
            }
            if (cVar11 == '+') {
              pcVar9 = pcVar9 + 1;
              uVar8 = uVar8 - 1;
            }
            lVar14 = 0;
            if (0xf < uVar8) {
              uVar12 = 0;
              goto LAB_0060a3bb;
            }
            if (uVar8 == 0) goto LAB_0060a422;
            uVar12 = 0;
            goto LAB_0060a34b;
          }
          bVar30 = true;
          pbVar27 = pbVar5;
          do {
            while( true ) {
              while( true ) {
                do {
                  pbVar20 = pbVar19;
                  if (pbVar27 == pbVar18) {
                    bVar7 = true;
                    lVar23 = lVar25 - (long)pbVar4;
                    pbVar21 = pbVar4;
                    pbVar19 = pbVar20;
                    pbVar5 = pbVar27;
                    goto joined_r0x0060a1b2;
                  }
                  bVar31 = *pbVar27;
                  uVar8 = (ulong)bVar31;
                  if ((char)bVar31 < '\0') {
                    uVar17 = bVar31 & 0x1f;
                    if (bVar31 < 0xe0) {
                      pbVar5 = pbVar27 + 2;
                      uVar8 = (ulong)(uVar17 << 6 | pbVar27[1] & 0x3f);
                    }
                    else {
                      uVar15 = pbVar27[2] & 0x3f | (pbVar27[1] & 0x3f) << 6;
                      if (bVar31 < 0xf0) {
                        pbVar5 = pbVar27 + 3;
                        uVar8 = (ulong)(uVar15 | uVar17 << 0xc);
                      }
                      else {
                        pbVar5 = pbVar27 + 4;
                        uVar8 = (ulong)(pbVar27[3] & 0x3f | uVar15 << 6 | (bVar31 & 7) << 0x12);
                      }
                    }
                  }
                  else {
                    pbVar5 = pbVar27 + 1;
                  }
                  pbVar21 = pbVar5 + ((long)pbVar20 - (long)pbVar27);
                  uVar17 = (uint)uVar8;
                  pbVar19 = pbVar21;
                  if ((uVar17 < 0x21) && ((0x100003e00U >> (uVar8 & 0x3f) & 1) != 0))
                  goto LAB_0060a030;
                  pbVar27 = pbVar5;
                } while (uVar17 < 0x85);
                uVar15 = (uint)(uVar8 >> 8);
                if (0x1f < uVar15) break;
                if ((uVar8 & 0xffffff00) == 0) {
                  if (((&DAT_0018d693)[uVar8 & 0xff] & 1) != 0) goto LAB_0060a030;
                }
                else if ((uVar15 == 0x16) && (uVar17 == 0x1680)) goto LAB_0060a030;
              }
              if (uVar15 == 0x20) break;
              if ((uVar15 == 0x30) && (uVar17 == 0x3000)) goto LAB_0060a030;
            }
          } while (((byte)(&DAT_0018d693)[uVar8 & 0xff] >> 1 & 1) == 0);
LAB_0060a030:
          bVar30 = false;
          lVar23 = (long)pbVar20 - (long)pbVar4;
          local_d0 = pbVar21;
joined_r0x0060a1b2:
        } while (lVar23 == 0);
        if (local_a0 == local_b0) {
                    /* try { // try from 0060a1bf to 0060a1db has its CatchHandler @ 0060a9f2 */
          FUN_002ca600(&local_b0,local_a0,1,8,0x10);
          puVar6 = local_a8;
        }
        puVar6[lVar14 * 2] = auVar33._0_8_ + (long)pbVar4;
        puVar6[lVar14 * 2 + 1] = lVar23;
        local_a0 = lVar14 + 1;
        bVar30 = bVar7;
      } while( true );
    }
  }
  goto LAB_0060a24f;
  while (uVar12 = uVar12 + 1, uVar8 != uVar12) {
LAB_0060a3f1:
    lVar23 = lVar14 * 10;
    if (((SEXT816(lVar23) != SEXT816(lVar14) * SEXT816(10)) ||
        (uVar17 = (byte)pcVar9[uVar12] - 0x30, 9 < uVar17)) ||
       (lVar14 = lVar23 - (ulong)uVar17, SBORROW8(lVar23,(ulong)uVar17))) goto LAB_0060a244;
  }
  goto LAB_0060a422;
  while( true ) {
    lVar14 = lVar14 * 10 - (ulong)((byte)pcVar9[uVar12] - 0x30);
    uVar12 = uVar12 + 1;
    if (uVar8 == uVar12) break;
LAB_0060a392:
    if (9 < (byte)pcVar9[uVar12] - 0x30) goto LAB_0060a244;
  }
  goto LAB_0060a422;
  while (uVar12 = uVar12 + 1, uVar8 != uVar12) {
LAB_0060a3bb:
    lVar23 = lVar14 * 10;
    if (((SEXT816(lVar23) != SEXT816(lVar14) * SEXT816(10)) ||
        (uVar17 = (byte)pcVar9[uVar12] - 0x30, 9 < uVar17)) ||
       (lVar14 = lVar23 + (ulong)uVar17, SCARRY8(lVar23,(ulong)uVar17))) goto LAB_0060a244;
  }
  goto LAB_0060a422;
  while( true ) {
    lVar14 = (ulong)((byte)pcVar9[uVar12] - 0x30) + lVar14 * 10;
    uVar12 = uVar12 + 1;
    if (uVar8 == uVar12) break;
LAB_0060a34b:
    if (9 < (byte)pcVar9[uVar12] - 0x30) goto LAB_0060a244;
  }
LAB_0060a422:
  if (local_a8[5] == 3) {
    psVar1 = (short *)local_a8[4];
    lVar23 = 9;
    lVar24 = -1;
    if ((char)psVar1[1] == 'n' && *psVar1 == 0x614a) {
      lVar16 = 1;
    }
    else if ((char)psVar1[1] == 'b' && *psVar1 == 0x6546) {
      lVar16 = 2;
    }
    else {
      lVar23 = -3;
      if ((char)psVar1[1] == 'r' && *psVar1 == 0x614d) {
        lVar16 = 3;
        lVar24 = 0;
      }
      else if ((char)psVar1[1] == 'r' && *psVar1 == 0x7041) {
        lVar16 = 4;
        lVar24 = 0;
      }
      else if ((char)psVar1[1] == 'y' && *psVar1 == 0x614d) {
        lVar16 = 5;
        lVar24 = 0;
      }
      else {
        if ((char)psVar1[1] == 'n' && *psVar1 == 0x754a) {
          lVar16 = 6;
        }
        else if ((char)psVar1[1] == 'l' && *psVar1 == 0x754a) {
          lVar16 = 7;
        }
        else if ((char)psVar1[1] == 'g' && *psVar1 == 0x7541) {
          lVar16 = 8;
        }
        else if ((char)psVar1[1] == 'p' && *psVar1 == 0x6553) {
          lVar16 = 9;
        }
        else if ((char)psVar1[1] == 't' && *psVar1 == 0x634f) {
          lVar16 = 10;
        }
        else {
          if ((char)psVar1[1] != 'v' || *psVar1 != 0x6f4e) {
            if ((char)psVar1[1] != 'c' || *psVar1 != 0x6544) goto LAB_0060a244;
            lVar24 = 0;
            lVar16 = 0xc;
            goto LAB_0060a5f0;
          }
          lVar16 = 0xb;
        }
        lVar24 = 0;
      }
    }
LAB_0060a5f0:
    uVar8 = local_a8[7];
    if (uVar8 != 0) {
      pcVar9 = (char *)local_a8[6];
      if (uVar8 == 1) {
        cVar11 = *pcVar9;
        if ((cVar11 == '+') || (cVar11 == '-')) goto LAB_0060a244;
      }
      else {
        cVar11 = *pcVar9;
      }
      if (cVar11 == '-') {
        if (uVar8 < 0x11) {
          if (uVar8 == 1) {
            lVar29 = 0;
          }
          else {
            uVar12 = 1;
            lVar29 = 0;
            do {
              if (9 < (byte)pcVar9[uVar12] - 0x30) goto LAB_0060a244;
              lVar29 = lVar29 * 10 - (ulong)((byte)pcVar9[uVar12] - 0x30);
              uVar12 = uVar12 + 1;
            } while (uVar8 != uVar12);
          }
        }
        else {
          uVar12 = 1;
          lVar29 = 0;
          do {
            lVar28 = lVar29 * 10;
            if (((SEXT816(lVar28) != SEXT816(lVar29) * SEXT816(10)) ||
                (uVar17 = (byte)pcVar9[uVar12] - 0x30, 9 < uVar17)) ||
               (lVar29 = lVar28 - (ulong)uVar17, SBORROW8(lVar28,(ulong)uVar17))) goto LAB_0060a244;
            uVar12 = uVar12 + 1;
          } while (uVar8 != uVar12);
        }
      }
      else {
        if (cVar11 == '+') {
          pcVar9 = pcVar9 + 1;
          uVar8 = uVar8 - 1;
        }
        lVar29 = 0;
        if (uVar8 < 0x10) {
          if (uVar8 != 0) {
            uVar12 = 0;
            do {
              if (9 < (byte)pcVar9[uVar12] - 0x30) goto LAB_0060a244;
              lVar29 = (ulong)((byte)pcVar9[uVar12] - 0x30) + lVar29 * 10;
              uVar12 = uVar12 + 1;
            } while (uVar8 != uVar12);
          }
        }
        else {
          uVar12 = 0;
          do {
            lVar28 = lVar29 * 10;
            if (((SEXT816(lVar28) != SEXT816(lVar29) * SEXT816(10)) ||
                (uVar17 = (byte)pcVar9[uVar12] - 0x30, 9 < uVar17)) ||
               (lVar29 = lVar28 + (ulong)uVar17, SCARRY8(lVar28,(ulong)uVar17))) goto LAB_0060a244;
            uVar12 = uVar12 + 1;
          } while (uVar8 != uVar12);
        }
      }
      local_a0 = local_a8[8];
      local_a8 = (undefined8 *)local_a8[9];
      local_b0 = 0;
      local_90 = 0;
      local_80 = 0x3a0000003a;
      local_78 = 1;
      local_70 = 1;
                    /* try { // try from 0060a76d to 0060a77b has its CatchHandler @ 0060a9e8 */
      local_98 = local_a8;
      local_88 = local_a8;
      FUN_00626b90(&local_60,&local_b0);
      if (local_50 == 3) {
        puVar6 = (undefined8 *)CONCAT44(uStack_54,local_58);
        FUN_005551f0(&local_b0,*puVar6,puVar6[1]);
        puVar3 = local_a8;
        if ((char)local_b0 != '\x01') {
          FUN_005551f0(&local_b0,puVar6[2],puVar6[3]);
          if ((char)local_b0 != '\x01') {
            local_68 = local_a8;
            FUN_005551f0(&local_b0,puVar6[4],puVar6[5]);
            if ((char)local_b0 != '\x01') {
              local_48 = local_a8;
              if ((local_a8 < (undefined8 *)0x3d &&
                  (local_68 < (undefined8 *)0x3c && (puVar3 <= &DAT_00000017 && lVar14 - 1U < 0x1f))
                  ) && lVar29 - 0x7b2U < 0x83) {
                lVar29 = lVar29 + lVar24;
                lVar25 = (lVar29 % 400 >> 0x3f) + lVar29 / 400;
                uVar8 = lVar25 * -400 + lVar29;
                if (local_60 != 0) {
                  (*(code *)PTR_free_00713af8)(puVar6);
                }
                uVar10 = SUB168(SEXT816((long)uVar8) * SEXT816(0x5c28f5c28f5c28f5),8) - uVar8;
                uVar12 = uVar8 + 3;
                if (-1 < (long)uVar8) {
                  uVar12 = uVar8;
                }
                puVar13 = (undefined1 *)
                          ((long)local_48 +
                          (((lVar16 + lVar23) * 0x99 + 2) / 5 + (lVar14 - 1U) + lVar25 * 0x23ab1 +
                           uVar8 * 0x16d + (uVar12 >> 2) + ((uVar10 >> 6) - ((long)uVar10 >> 0x3f)))
                          * 0x15180 + (long)local_68 * 0x3c + (long)puVar3 * 0xe10 + -0xe79256200);
                if (lVar22 != 0) {
                  (*(code *)PTR_free_00713af8)(puVar2);
                }
                goto LAB_0060a269;
              }
            }
          }
        }
      }
      if (local_60 != 0) {
        (*(code *)PTR_free_00713af8)(CONCAT44(uStack_54,local_58));
      }
    }
  }
LAB_0060a244:
  if (lVar22 != 0) {
    (*(code *)PTR_free_00713af8)(puVar2);
  }
LAB_0060a24f:
  auVar33 = FUN_0060ea60(auVar33._0_8_,lVar25);
  puVar13 = auVar33._8_8_;
  if (auVar33._0_8_ != 1) {
    return 0;
  }
LAB_0060a269:
  local_40 = FUN_006bd480(0);
  local_60 = 0;
  local_58 = 0;
  FUN_006bd370(&local_b0,local_40,&local_60);
  if ((char)local_b0 != '\0') {
    return 0;
  }
  if ((long)puVar13 - (long)local_a8 < 1) {
    return 0;
  }
  return 1;
}

