// FUN_0060e080

void FUN_0060e080(ulong *param_1,long param_2,ulong param_3)

{
  byte bVar1;
  long lVar2;
  byte *pbVar3;
  long lVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *unaff_RBP;
  byte *pbVar7;
  uint uVar8;
  undefined8 uVar9;
  uint uVar10;
  ulong unaff_R13;
  long lVar11;
  ulong uVar12;
  byte *pbVar13;
  byte bVar14;
  undefined1 auVar15 [16];
  byte *local_150;
  byte *local_148;
  ulong local_140;
  byte *local_138;
  byte *local_130;
  long local_120 [2];
  undefined *local_110;
  long local_108;
  undefined *local_100;
  undefined8 local_f8;
  undefined *local_f0;
  undefined8 local_e8;
  undefined *local_e0;
  undefined8 local_d8;
  undefined *local_d0;
  undefined8 local_c8;
  undefined *local_c0;
  undefined8 local_b8;
  int local_b0 [2];
  long local_a8;
  int local_98 [2];
  long local_90;
  
                    /* try { // try from 0060e0a0 to 0060e2a3 has its CatchHandler @ 0060ea1a */
  FUN_0065bc80(local_120,param_2,param_3,&DAT_0017746a,0x14);
  FUN_0064cee0(local_98,local_120);
  if (local_98[0] == 1) {
    uVar12 = local_90 + 0x14;
    if (uVar12 != 0) {
      if (uVar12 < param_3) {
        if (*(char *)(param_2 + uVar12) < -0x40) goto LAB_0060e36b;
      }
      else if (param_3 != uVar12) goto LAB_0060e36b;
    }
    pbVar13 = (byte *)(uVar12 + param_2);
    pbVar7 = pbVar13;
    pbVar5 = (byte *)0x0;
    while (unaff_RBP = (byte *)(param_3 - uVar12), pbVar7 != (byte *)(param_2 + param_3)) {
      bVar14 = *pbVar7;
      uVar8 = (uint)bVar14;
      if ((char)bVar14 < '\0') {
        if (bVar14 < 0xe0) {
          pbVar6 = pbVar7 + 2;
          uVar8 = (uVar8 & 0x1f) << 6 | pbVar7[1] & 0x3f;
        }
        else {
          uVar10 = pbVar7[2] & 0x3f | (pbVar7[1] & 0x3f) << 6;
          if (bVar14 < 0xf0) {
            pbVar6 = pbVar7 + 3;
            uVar8 = uVar10 | (uVar8 & 0x1f) << 0xc;
          }
          else {
            pbVar6 = pbVar7 + 4;
            uVar8 = pbVar7[3] & 0x3f | uVar10 << 6 | (uVar8 & 7) << 0x12;
          }
        }
      }
      else {
        pbVar6 = pbVar7 + 1;
      }
      unaff_RBP = pbVar5;
      if ((uVar8 < 0x21) && ((0x100003e00U >> ((ulong)uVar8 & 0x3f) & 1) != 0)) break;
      if (0x84 < uVar8) {
        uVar10 = uVar8 >> 8;
        if (uVar10 < 0x20) {
          if (uVar10 == 0) {
            bVar14 = (&DAT_0018d693)[uVar8 & 0xff];
          }
          else {
            if (uVar10 != 0x16) goto LAB_0060e275;
            bVar14 = uVar8 == 0x1680;
          }
        }
        else if (uVar10 == 0x20) {
          bVar14 = (byte)(&DAT_0018d693)[uVar8 & 0xff] >> 1;
        }
        else {
          if (uVar10 != 0x30) goto LAB_0060e275;
          bVar14 = uVar8 == 0x3000;
        }
        if ((bVar14 & 1) != 0) break;
      }
LAB_0060e275:
      if (((uVar8 - 0x22 < 0x3c) &&
          ((0x800000000000421U >> ((ulong)(uVar8 - 0x22) & 0x3f) & 1) != 0)) ||
         (lVar4 = (long)pbVar5 - (long)pbVar7, pbVar7 = pbVar6, pbVar5 = pbVar6 + lVar4,
         uVar8 == 0x7d)) break;
    }
    if ((unaff_RBP == (byte *)0x0) || (lVar4 = FUN_0060ea60(pbVar13,unaff_RBP), lVar4 != 1))
    goto LAB_0060e306;
    if ((long)unaff_RBP < 0) {
      uVar9 = 0;
      goto LAB_0060e552;
    }
    local_150 = (byte *)(*(code *)PTR_malloc_00713ae0)(unaff_RBP);
    if (local_150 == (byte *)0x0) {
      uVar9 = 1;
      goto LAB_0060e552;
    }
    (*(code *)PTR_memcpy_00713ae8)(local_150,pbVar13,unaff_RBP);
                    /* try { // try from 0060e2e3 to 0060e33e has its CatchHandler @ 0060ea1a */
    auVar15 = FUN_00609940(pbVar13,unaff_RBP);
    unaff_R13 = auVar15._8_8_;
    local_140 = auVar15._0_8_;
    local_148 = unaff_RBP;
    local_138 = unaff_RBP;
  }
  else {
LAB_0060e306:
    local_138 = (byte *)0xffffffffffffffff;
    local_140 = 0;
    local_148 = unaff_RBP;
  }
  FUN_0065bc80(local_120,param_2,param_3,&DAT_0017747e,0x16);
  FUN_0064cee0(local_98,local_120);
  if (local_98[0] == 1) {
    uVar12 = local_90 + 0x16;
    if (uVar12 != 0) {
      if (uVar12 < param_3) {
        if (*(char *)(param_2 + uVar12) < -0x40) {
LAB_0060e36b:
                    /* try { // try from 0060e36b to 0060e388 has its CatchHandler @ 0060ea3d */
                    /* WARNING: Subroutine does not return */
          FUN_0065c2e0(param_2,param_3,uVar12,param_3,&PTR_s_src_protocol_rs_0070d978);
        }
      }
      else if (param_3 != uVar12) goto LAB_0060e36b;
    }
    pbVar13 = (byte *)(uVar12 + param_2);
    pbVar7 = pbVar13;
    pbVar5 = (byte *)0x0;
    while (unaff_RBP = (byte *)(param_3 - uVar12), pbVar7 != (byte *)(param_2 + param_3)) {
      bVar14 = *pbVar7;
      uVar8 = (uint)bVar14;
      if ((char)bVar14 < '\0') {
        if (bVar14 < 0xe0) {
          pbVar6 = pbVar7 + 2;
          uVar8 = (uVar8 & 0x1f) << 6 | pbVar7[1] & 0x3f;
        }
        else {
          uVar10 = pbVar7[2] & 0x3f | (pbVar7[1] & 0x3f) << 6;
          if (bVar14 < 0xf0) {
            pbVar6 = pbVar7 + 3;
            uVar8 = uVar10 | (uVar8 & 0x1f) << 0xc;
          }
          else {
            pbVar6 = pbVar7 + 4;
            uVar8 = pbVar7[3] & 0x3f | uVar10 << 6 | (uVar8 & 7) << 0x12;
          }
        }
      }
      else {
        pbVar6 = pbVar7 + 1;
      }
      unaff_RBP = pbVar5;
      if ((uVar8 < 0x21) && ((0x100003e00U >> ((ulong)uVar8 & 0x3f) & 1) != 0)) break;
      if (0x84 < uVar8) {
        uVar10 = uVar8 >> 8;
        if (uVar10 < 0x20) {
          if (uVar10 == 0) {
            bVar14 = (&DAT_0018d693)[uVar8 & 0xff];
          }
          else {
            if (uVar10 != 0x16) goto LAB_0060e503;
            bVar14 = uVar8 == 0x1680;
          }
        }
        else if (uVar10 == 0x20) {
          bVar14 = (byte)(&DAT_0018d693)[uVar8 & 0xff] >> 1;
        }
        else {
          if (uVar10 != 0x30) goto LAB_0060e503;
          bVar14 = uVar8 == 0x3000;
        }
        if ((bVar14 & 1) != 0) break;
      }
LAB_0060e503:
      if (((uVar8 - 0x22 < 0x3c) &&
          ((0x800000000000421U >> ((ulong)(uVar8 - 0x22) & 0x3f) & 1) != 0)) ||
         (lVar4 = (long)pbVar5 - (long)pbVar7, pbVar7 = pbVar6, pbVar5 = pbVar6 + lVar4,
         uVar8 == 0x7d)) break;
    }
                    /* try { // try from 0060e524 to 0060e533 has its CatchHandler @ 0060ea1a */
    if ((unaff_RBP != (byte *)0x0) && (lVar4 = FUN_0060ea60(pbVar13,unaff_RBP), lVar4 == 1)) {
      if ((long)unaff_RBP < 0) {
        uVar9 = 0;
        unaff_RBP = local_150;
LAB_0060e552:
                    /* try { // try from 0060e552 to 0060e559 has its CatchHandler @ 0060ea3d */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(uVar9,unaff_RBP);
      }
      local_130 = (byte *)(*(code *)PTR_malloc_00713ae0)(unaff_RBP);
      if (local_130 == (byte *)0x0) {
        uVar9 = 1;
        goto LAB_0060e552;
      }
      (*(code *)PTR_memcpy_00713ae8)(local_130,pbVar13,unaff_RBP);
      if (0 < (long)local_138) {
        (*(code *)PTR_free_00713af8)(local_150);
      }
                    /* try { // try from 0060e595 to 0060e5ae has its CatchHandler @ 0060ea1a */
      auVar15 = FUN_00609940(pbVar13);
      uVar12 = auVar15._8_8_;
      if (auVar15._0_8_ == 1) {
        if (unaff_R13 < uVar12) {
          unaff_R13 = uVar12;
        }
        if ((local_140 & 1) == 0) {
          unaff_R13 = uVar12;
        }
        local_140 = 1;
      }
      local_148 = unaff_RBP;
      local_138 = unaff_RBP;
      goto LAB_0060e5fb;
    }
  }
  local_130 = local_150;
LAB_0060e5fb:
  local_120[1] = 6;
  local_110 = &DAT_001531e0;
  local_108 = 0x10;
  local_100 = &DAT_00177494;
  local_f8 = 0xb;
  local_f0 = &DAT_0017749f;
  local_e8 = 10;
  local_e0 = &DAT_001774a9;
  local_d8 = 10;
  local_d0 = &DAT_001774b3;
  local_c8 = 0xc;
  local_c0 = &DAT_001774bf;
  local_b8 = 0xc;
  lVar4 = 0;
  do {
    lVar11 = lVar4 + 1;
    lVar2 = local_120[lVar4 * 2 + 3];
    local_120[0] = lVar11;
                    /* try { // try from 0060e6d3 to 0060e979 has its CatchHandler @ 0060ea2e */
    FUN_0065bc80(local_98,param_2,param_3,local_120[lVar4 * 2 + 2],lVar2);
    FUN_0064cee0(local_b0,local_98);
    if (local_b0[0] == 1) {
      uVar12 = lVar2 + local_a8;
      if (uVar12 != 0) {
        if (uVar12 < param_3) {
          if (*(char *)(param_2 + uVar12) < -0x40) {
LAB_0060e9e1:
                    /* try { // try from 0060e9e1 to 0060e9fe has its CatchHandler @ 0060ea24 */
                    /* WARNING: Subroutine does not return */
            FUN_0065c2e0(param_2,param_3,uVar12,param_3,&PTR_s_src_protocol_rs_0070d960);
          }
        }
        else if (param_3 != uVar12) goto LAB_0060e9e1;
      }
      auVar15 = FUN_00212d70(uVar12 + param_2,param_3 - uVar12);
      pbVar13 = auVar15._0_8_;
      pbVar7 = pbVar13;
      pbVar5 = (byte *)0x0;
      while (pbVar7 != auVar15._8_8_ + (long)pbVar13) {
        bVar14 = *pbVar7;
        uVar8 = (uint)bVar14;
        if ((char)bVar14 < '\0') {
          if (bVar14 < 0xe0) {
            pbVar6 = pbVar7 + 2;
            uVar8 = (uVar8 & 0x1f) << 6 | pbVar7[1] & 0x3f;
          }
          else {
            uVar10 = pbVar7[2] & 0x3f | (pbVar7[1] & 0x3f) << 6;
            if (bVar14 < 0xf0) {
              pbVar6 = pbVar7 + 3;
              uVar8 = uVar10 | (uVar8 & 0x1f) << 0xc;
            }
            else {
              pbVar6 = pbVar7 + 4;
              uVar8 = pbVar7[3] & 0x3f | uVar10 << 6 | (uVar8 & 7) << 0x12;
            }
          }
        }
        else {
          pbVar6 = pbVar7 + 1;
        }
        pbVar3 = pbVar5;
        if ((uVar8 < 0x21) && ((0x100003e00U >> ((ulong)uVar8 & 0x3f) & 1) != 0)) goto LAB_0060e8fb;
        if (0x84 < uVar8) {
          uVar10 = uVar8 >> 8;
          if (uVar10 < 0x20) {
            if (uVar10 == 0) {
              bVar14 = (&DAT_0018d693)[uVar8 & 0xff];
joined_r0x0060e8be:
              if ((bVar14 & 1) != 0) goto LAB_0060e8fb;
            }
            else if ((uVar10 == 0x16) && (uVar8 == 0x1680)) goto LAB_0060e8fb;
          }
          else {
            if (uVar10 == 0x20) {
              bVar14 = (byte)(&DAT_0018d693)[uVar8 & 0xff] >> 1;
              goto joined_r0x0060e8be;
            }
            if ((uVar10 == 0x30) && (uVar8 == 0x3000)) goto LAB_0060e8fb;
          }
        }
        if (((uVar8 - 0x22 < 0x3c) &&
            ((0x800000002000421U >> ((ulong)(uVar8 - 0x22) & 0x3f) & 1) != 0)) ||
           (lVar4 = (long)pbVar5 - (long)pbVar7, pbVar7 = pbVar6, pbVar5 = pbVar6 + lVar4,
           uVar8 == 0x7d)) goto LAB_0060e8fb;
      }
      pbVar3 = auVar15._8_8_;
LAB_0060e8fb:
      do {
        pbVar7 = pbVar3;
        if (pbVar7 == (byte *)0x0) {
          pbVar7 = (byte *)0x0;
          break;
        }
        pbVar5 = pbVar7 + (long)pbVar13;
        uVar8 = (uint)(char)pbVar5[-1];
        if ((int)uVar8 < 0) {
          bVar14 = pbVar5[-2];
          if ((char)bVar14 < -0x40) {
            bVar1 = pbVar5[-3];
            if ((char)bVar1 < -0x40) {
              pbVar6 = pbVar5 + -4;
              uVar10 = bVar1 & 0x3f | (pbVar5[-4] & 7) << 6;
            }
            else {
              pbVar6 = pbVar5 + -3;
              uVar10 = bVar1 & 0xf;
            }
            uVar10 = bVar14 & 0x3f | uVar10 << 6;
          }
          else {
            pbVar6 = pbVar5 + -2;
            uVar10 = bVar14 & 0x1f;
          }
          pbVar3 = pbVar6 + -(long)pbVar13;
          if ((uVar8 & 0x3f | uVar10 << 6) != 0x2e) break;
          goto LAB_0060e8fb;
        }
        pbVar3 = pbVar5 + (-1 - (long)pbVar13);
      } while (uVar8 == 0x2e);
      auVar15 = FUN_00609940(pbVar13,pbVar7);
      uVar12 = auVar15._8_8_;
      if (auVar15._0_8_ == 1) {
        if (unaff_R13 < uVar12) {
          unaff_R13 = uVar12;
        }
        if ((local_140 & 1) == 0) {
          unaff_R13 = uVar12;
        }
        local_140 = 1;
      }
    }
    lVar4 = lVar11;
    if (lVar11 == 6) {
      *param_1 = local_140;
      param_1[1] = unaff_R13;
      param_1[2] = (ulong)local_138;
      param_1[3] = (ulong)local_130;
      param_1[4] = (ulong)local_148;
      return;
    }
  } while( true );
}

