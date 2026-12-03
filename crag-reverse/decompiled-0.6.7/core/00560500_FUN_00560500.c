// FUN_00560500

void FUN_00560500(long *param_1,undefined8 param_2,long param_3)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auVar7 [16];
  undefined *puVar8;
  char cVar9;
  int iVar10;
  byte *pbVar11;
  long lVar12;
  undefined8 uVar13;
  byte bVar14;
  ulong uVar15;
  byte bVar16;
  uint uVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  uint uVar21;
  ulong uVar22;
  byte *unaff_R14;
  byte *pbVar23;
  long lVar24;
  undefined8 uVar25;
  bool bVar26;
  bool bVar27;
  undefined1 auVar28 [16];
  byte *local_180;
  byte *local_178;
  byte *local_170;
  byte *local_160;
  long local_150;
  byte *local_138;
  byte *pbStack_130;
  byte *local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  ulong local_f8;
  long lStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  byte *local_d0;
  byte *local_c8;
  undefined2 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  byte *local_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  ulong local_78;
  long lStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  byte *local_50;
  ulong local_48;
  byte *local_40;
  byte *local_38;
  
  if (param_3 == 0) {
    *param_1 = -1;
    return;
  }
  local_b8 = (byte *)0x0;
  uStack_b0 = &DAT_00000008;
  local_a8 = (byte *)0x0;
                    /* try { // try from 00560549 to 0056055d has its CatchHandler @ 0056161c */
  cVar9 = FUN_00558d60(param_2,param_3,0,&local_b8);
  pbVar20 = local_a8;
  pbVar19 = uStack_b0;
  puVar8 = PTR_free_00713af8;
  if (cVar9 != '\0') {
    if (local_a8 != (byte *)0x0) {
      pbVar23 = (byte *)0x0;
      do {
        uVar13 = *(undefined8 *)(pbVar19 + (long)pbVar23 * 0x18 + 8);
        auVar28 = FUN_00212ad0(uVar13,*(undefined8 *)(pbVar19 + (long)pbVar23 * 0x18 + 0x10));
        uVar22 = auVar28._8_8_;
        lVar24 = auVar28._0_8_;
        if (uVar22 < 0x25) {
          if (uVar22 == 0x24) {
LAB_00560616:
            lVar12 = 0;
            do {
              bVar3 = *(byte *)(lVar24 + lVar12);
              if ((lVar12 == 8) || (lVar12 == 0x12)) {
                if (bVar3 != 0x2d) break;
              }
              else if ((9 < (byte)(bVar3 - 0x30)) && (5 < (byte)((bVar3 & 0xdf) + 0xbf))) break;
              bVar3 = *(byte *)(lVar24 + 1 + lVar12);
              if ((lVar12 == 0x16) || (lVar12 == 0xc)) {
                if (bVar3 != 0x2d) break;
              }
              else if ((9 < (byte)(bVar3 - 0x30)) && (5 < (byte)((bVar3 & 0xdf) + 0xbf))) break;
              lVar12 = lVar12 + 2;
              if (lVar12 == 0x24) {
                if (*(long *)(pbVar19 + (long)pbVar23 * 0x18) != 0) {
                  (*(code *)PTR_free_00713af8)(uVar13);
                }
                pbVar11 = pbVar23 + 1;
                if (pbVar20 <= pbVar11) goto LAB_0056074e;
                goto LAB_005607f0;
              }
            } while( true );
          }
        }
        else if ((-0x41 < *(char *)(lVar24 + 0x24)) &&
                (uVar15 = uVar22 - 0x24, *(char *)(lVar24 + 0x24) == '-' && 1 < uVar15)) {
          if (*(char *)(lVar24 + 0x25) < -0x40) {
                    /* try { // try from 00561510 to 00561526 has its CatchHandler @ 0056161c */
                    /* WARNING: Subroutine does not return */
            FUN_0065c2e0(lVar24 + 0x24,uVar15,1,uVar15,&PTR_s_src_acp_backend_rs_0070c6b0);
          }
          uVar15 = 0x25;
          do {
            if (uVar22 == uVar15) goto LAB_00560616;
            pcVar2 = (char *)(lVar24 + uVar15);
            uVar15 = uVar15 + 1;
          } while (0xf5 < (byte)(*pcVar2 - 0x3aU));
        }
        pbVar23 = pbVar23 + 1;
      } while (pbVar23 != pbVar20);
      goto LAB_00560762;
    }
    local_178 = (byte *)0xffffffffffffffff;
    goto joined_r0x005614cc;
  }
  if (local_a8 != (byte *)0x0) {
    pbVar20 = uStack_b0 + 8;
    pbVar23 = local_a8;
    do {
      if (*(long *)(pbVar20 + -8) != 0) {
        (*(code *)puVar8)(*(undefined8 *)pbVar20);
      }
      pbVar20 = pbVar20 + 0x18;
      pbVar23 = pbVar23 + -1;
    } while (pbVar23 != (byte *)0x0);
  }
  unaff_R14 = (byte *)0x0;
  if (local_b8 != (byte *)0x0) {
    local_178 = (byte *)0xffffffffffffffff;
    goto LAB_0056092b;
  }
LAB_00560940:
  FUN_006517f0(&local_b8,param_2,param_3);
  pbVar20 = local_a8;
  pbVar19 = local_b8;
  local_178 = (byte *)0x4000;
  if (local_a8 < (byte *)0x4000) {
    local_178 = local_a8;
  }
  if (local_a8 == (byte *)0x0) {
    local_180 = (byte *)0x1;
    unaff_R14 = (byte *)0x0;
    pbVar23 = uStack_b0;
  }
  else {
    pbVar11 = (byte *)(*(code *)PTR_malloc_00713ae0)(local_178);
    pbVar23 = uStack_b0;
    if (pbVar11 == (byte *)0x0) {
                    /* try { // try from 00561529 to 00561535 has its CatchHandler @ 005615e7 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,local_178);
    }
    local_128 = (byte *)0x0;
    pbVar20 = pbVar20 + (long)uStack_b0;
    bVar27 = true;
    unaff_R14 = (byte *)0x0;
    pbVar18 = uStack_b0;
    local_138 = local_178;
    pbStack_130 = pbVar11;
    do {
      bVar3 = *pbVar18;
      uVar22 = (ulong)bVar3;
      if ((char)bVar3 < '\0') {
        uVar17 = bVar3 & 0x1f;
        pbVar1 = pbVar18 + 1;
        if (bVar3 < 0xe0) {
          pbVar18 = pbVar18 + 2;
          uVar22 = (ulong)(uVar17 << 6 | *pbVar1 & 0x3f);
          goto LAB_00560a7b;
        }
        uVar21 = pbVar18[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
        if (bVar3 < 0xf0) {
          pbVar18 = pbVar18 + 3;
          uVar21 = uVar21 | uVar17 << 0xc;
        }
        else {
          pbVar1 = pbVar18 + 3;
          pbVar18 = pbVar18 + 4;
          uVar21 = *pbVar1 & 0x3f | uVar21 << 6 | (bVar3 & 7) << 0x12;
        }
        if (uVar21 != 0xfffd) {
          uVar22 = (ulong)uVar21;
          goto LAB_00560a7b;
        }
        bVar26 = !bVar27;
        bVar27 = true;
        if (bVar26) {
          if (local_138 == unaff_R14) {
            FUN_002ca600(&local_138,unaff_R14,1,1);
            pbVar11 = pbStack_130;
          }
          pbVar11[(long)unaff_R14] = 10;
          goto LAB_00560bb0;
        }
      }
      else {
        pbVar18 = pbVar18 + 1;
LAB_00560a7b:
        uVar17 = (uint)uVar22;
        uVar15 = 1;
        bVar26 = true;
        if (uVar17 - 9 < 2) {
LAB_00560a8d:
          if ((ulong)((long)local_138 - (long)unaff_R14) < uVar15) {
                    /* try { // try from 00560bfc to 00560c5c has its CatchHandler @ 00561564 */
            FUN_002ca600(&local_138,unaff_R14,uVar15,1);
          }
          if (bVar26) {
            pbStack_130[(long)unaff_R14] = (byte)uVar22;
          }
          else {
            bVar14 = (byte)uVar22 & 0x3f | 0x80;
            bVar3 = (byte)(uVar17 >> 6);
            if (uVar17 < 0x800) {
              pbStack_130[(long)unaff_R14] = bVar3 | 0xc0;
              (pbStack_130 + 1)[(long)unaff_R14] = bVar14;
            }
            else {
              bVar16 = bVar3 & 0x3f | 0x80;
              bVar3 = (byte)(uVar22 >> 0xc);
              if (uVar17 < 0x10000) {
                pbStack_130[(long)unaff_R14] = bVar3 | 0xe0;
                (pbStack_130 + 1)[(long)unaff_R14] = bVar16;
                (pbStack_130 + 2)[(long)unaff_R14] = bVar14;
              }
              else {
                pbStack_130[(long)unaff_R14] = (byte)(uVar22 >> 0x12) | 0xf0;
                (pbStack_130 + 1)[(long)unaff_R14] = bVar3 & 0x3f | 0x80;
                (pbStack_130 + 2)[(long)unaff_R14] = bVar16;
                (pbStack_130 + 3)[(long)unaff_R14] = bVar14;
              }
            }
          }
          bVar27 = uVar17 == 10;
          unaff_R14 = unaff_R14 + uVar15;
          pbVar11 = pbStack_130;
        }
        else {
          if (0x20 < uVar17 - 0x7f && 0x1f < uVar17) {
            if (0x7f < uVar17) {
              if (uVar17 < 0x800) {
                uVar15 = 2;
              }
              else {
                uVar15 = 4 - (ulong)(uVar17 < 0x10000);
              }
              bVar26 = false;
            }
            goto LAB_00560a8d;
          }
          if (bVar27) {
            bVar27 = true;
            goto LAB_005609e7;
          }
          if (local_138 == unaff_R14) {
            FUN_002ca600(&local_138,unaff_R14,1,1);
          }
          pbStack_130[(long)unaff_R14] = 10;
          pbVar11 = pbStack_130;
LAB_00560bb0:
          bVar27 = true;
          unaff_R14 = unaff_R14 + 1;
        }
        local_128 = unaff_R14;
      }
LAB_005609e7:
    } while (pbVar18 != pbVar20);
    local_178 = local_138;
    local_180 = pbStack_130;
  }
  if (0 < (long)pbVar19) {
    (*(code *)PTR_free_00713af8)(pbVar23);
  }
  goto LAB_00560c96;
LAB_00560ee3:
  local_48 = (ulong)*(ushort *)(local_40 + 0x272);
  lVar24 = (ulong)((uint)*(ushort *)(local_40 + 0x272) * 8) * 3;
  uVar22 = 0xffffffffffffffff;
  pbVar19 = local_40 + 0x168;
  do {
    if (lVar24 == 0) {
      uVar22 = local_48;
      goto LAB_00560f99;
    }
    uVar15 = *(ulong *)(pbVar19 + 0x10);
    lVar12 = uVar15 - 5;
    if (4 < uVar15) {
      uVar15 = 5;
    }
    iVar10 = (*(code *)PTR_memcmp_00713af0)(&DAT_0017c9b0,*(undefined8 *)(pbVar19 + 8),uVar15);
    lVar12 = -lVar12;
    if (iVar10 != 0) {
      lVar12 = (long)iVar10;
    }
    uVar22 = uVar22 + 1;
    lVar24 = lVar24 + -0x18;
    pbVar19 = pbVar19 + 0x18;
  } while ((char)((0 < lVar12) - (lVar12 < 0)) == '\x01');
  if (0 < lVar12 == lVar12 < 0) {
    if (pbVar11 == (byte *)0x0) {
      local_170 = (byte *)0x1;
    }
    else {
      local_170 = (byte *)(*(code *)PTR_malloc_00713ae0)(pbVar11);
      if (local_170 == (byte *)0x0) {
                    /* try { // try from 00561538 to 00561544 has its CatchHandler @ 005615d0 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,pbVar11);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_170,local_38,pbVar11);
    }
    if (0 < (long)local_160) {
      (*(code *)PTR_free_00713af8)(local_150);
    }
                    /* try { // try from 00561050 to 0056105c has its CatchHandler @ 00561608 */
    FUN_00281130(&local_b8);
    local_160 = pbVar11;
    local_150 = (long)local_170;
    local_50 = pbVar11;
    goto LAB_00560cf0;
  }
LAB_00560f99:
  bVar27 = local_170 == (byte *)0x0;
  local_170 = local_170 + -1;
  if (bVar27) goto LAB_00560cd1;
  local_40 = *(byte **)(local_40 + uVar22 * 8 + 0x278);
  goto LAB_00560ee3;
LAB_00560cd1:
                    /* try { // try from 00560cd1 to 00560ce7 has its CatchHandler @ 00561608 */
  FUN_00281130(&local_b8);
LAB_00560cf0:
  pbVar19 = (byte *)0x0;
  if (pbVar20 != (byte *)0xffffffffffffffff) {
LAB_00560cf8:
    pbVar19 = pbVar20 + 1;
    if (pbVar19 < unaff_R14) {
      if ((char)local_180[(long)pbVar19] < -0x40) goto LAB_005614f0;
    }
    else if (unaff_R14 != pbVar19) {
LAB_005614f0:
                    /* WARNING: Subroutine does not return */
      FUN_0065c2e0(local_180,unaff_R14,pbVar19,unaff_R14,&PTR_s_src_acp_backend_rs_0070c6f8);
    }
  }
  goto LAB_00560d16;
  while( true ) {
    lVar12 = lVar24 + -1;
    auVar7._8_8_ = lVar12;
    auVar7._0_8_ = uVar22;
    if (lVar24 == 0) {
      auVar28._8_8_ = 0;
      auVar28._0_8_ = uVar22;
    }
    else if (*(char *)(uVar22 + lVar12) == '\n') {
      if ((lVar12 == 0) || (*(char *)(uVar22 + lVar24 + -2) != '\r')) {
        uVar22 = 0;
      }
      auVar28._8_8_ = lVar24 + -2;
      auVar28._0_8_ = uVar22;
      if (uVar22 == 0) {
        auVar28 = auVar7;
      }
    }
    auVar28 = FUN_00212ad0(auVar28._0_8_,auVar28._8_8_);
    lVar24 = auVar28._8_8_;
    uVar13 = auVar28._0_8_;
    cVar9 = FUN_0064c760("Error ",6,uVar13,lVar24);
    if (((cVar9 != '\0') && (cVar9 = FUN_0064c760(", Message:",10,uVar13,lVar24), cVar9 != '\0')) ||
       ((cVar9 = FUN_0064c760(" (code ",7,uVar13,lVar24), cVar9 != '\0' &&
        (cVar9 = FUN_0064c760("):",2,uVar13,lVar24), cVar9 != '\0')))) break;
LAB_00561170:
                    /* try { // try from 00561170 to 00561225 has its CatchHandler @ 00561634 */
    auVar28 = FUN_00552920(&local_138);
    lVar24 = auVar28._8_8_;
    uVar22 = auVar28._0_8_;
    if (uVar22 == 0) {
      FUN_0065bc80(&local_b8,local_180,unaff_R14,"goroutine ",10);
      local_d8 = local_58;
      local_e8 = local_68;
      uStack_e0 = uStack_60;
      local_f8 = local_78;
      lStack_f0 = lStack_70;
      local_108 = CONCAT44(uStack_84,local_88);
      uStack_100 = uStack_80;
      uStack_fc = uStack_7c;
      local_118 = (byte *)CONCAT44(uStack_94,local_98);
      uStack_110 = (byte *)CONCAT44(uStack_8c,uStack_90);
      local_128 = local_a8;
      uStack_120 = (byte *)CONCAT44(uStack_9c,uStack_a0);
      local_138 = local_b8;
      pbStack_130 = uStack_b0;
      local_d0 = (byte *)0x0;
      local_c0 = 1;
      local_c8 = unaff_R14;
      FUN_0064cee0(&local_b8,&local_138);
      if ((int)local_b8 == 1) {
        pbVar19 = local_d0 + lStack_70;
      }
      else if ((local_c0._1_1_ == '\0') && (((char)local_c0 == '\x01' || (local_c8 != local_d0)))) {
        pbVar19 = local_d0 + lStack_f0;
      }
      else {
        pbVar19 = (byte *)0x0;
      }
      if (pbVar19 == (byte *)0x0) {
        pbVar19 = local_180;
      }
      auVar28 = FUN_00212ad0(pbVar19);
      if (auVar28._8_8_ < 8) goto LAB_0056145e;
      pbStack_130 = auVar28._0_8_ + auVar28._8_8_;
      local_128 = (byte *)0x1000;
                    /* try { // try from 0056142e to 0056143f has its CatchHandler @ 00561650 */
      local_138 = auVar28._0_8_;
      FUN_00321b00(&local_b8,&local_138);
      param_1[2] = (long)local_a8;
      *(int *)param_1 = (int)local_b8;
      *(undefined4 *)((long)param_1 + 4) = local_b8._4_4_;
      *(undefined4 *)(param_1 + 1) = (undefined4)uStack_b0;
      *(undefined4 *)((long)param_1 + 0xc) = uStack_b0._4_4_;
      goto LAB_0056146a;
    }
  }
  if (lVar24 < 0) {
    uVar25 = 0;
LAB_0056123a:
                    /* try { // try from 0056123a to 00561337 has its CatchHandler @ 00561650 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(uVar25,lVar24);
  }
  if (lVar24 == 0) {
    lVar12 = 1;
    lVar24 = 0;
  }
  else {
    uVar25 = 1;
    lVar12 = FUN_0064f820(lVar24,1);
    if (lVar12 == 0) goto LAB_0056123a;
    (*(code *)PTR_memcpy_00713ae8)(lVar12,uVar13,lVar24);
  }
  *param_1 = lVar24;
  param_1[1] = lVar12;
  param_1[2] = lVar24;
  goto LAB_0056146a;
LAB_005607f0:
  do {
    pbVar18 = pbVar19 + (long)pbVar11 * 0x18;
    local_180 = *(byte **)(pbVar19 + (long)pbVar11 * 0x18 + 8);
    auVar28 = FUN_00212ad0(local_180,*(undefined8 *)(pbVar19 + (long)pbVar11 * 0x18 + 0x10));
    uVar22 = auVar28._8_8_;
    lVar24 = auVar28._0_8_;
    if (uVar22 < 0x25) {
      if (uVar22 != 0x24) goto LAB_005607cc;
LAB_00560871:
      lVar12 = 0;
      do {
        bVar3 = *(byte *)(lVar24 + lVar12);
        if ((lVar12 == 8) || (lVar12 == 0x12)) {
          if (bVar3 != 0x2d) goto LAB_005607cc;
        }
        else if ((9 < (byte)(bVar3 - 0x30)) && (5 < (byte)((bVar3 & 0xdf) + 0xbf)))
        goto LAB_005607cc;
        bVar3 = *(byte *)(lVar24 + 1 + lVar12);
        if ((lVar12 == 0x16) || (lVar12 == 0xc)) {
          if (bVar3 != 0x2d) goto LAB_005607cc;
        }
        else if ((9 < (byte)(bVar3 - 0x30)) && (5 < (byte)((bVar3 & 0xdf) + 0xbf)))
        goto LAB_005607cc;
        lVar12 = lVar12 + 2;
      } while (lVar12 != 0x24);
      if (*(long *)pbVar18 != 0) {
        (*(code *)PTR_free_00713af8)(local_180);
      }
    }
    else {
      if ((-0x41 < *(char *)(lVar24 + 0x24)) &&
         (uVar15 = uVar22 - 0x24, *(char *)(lVar24 + 0x24) == '-' && 1 < uVar15)) {
        if (*(char *)(lVar24 + 0x25) < -0x40) {
                    /* try { // try from 0056154b to 00561561 has its CatchHandler @ 0056158d */
                    /* WARNING: Subroutine does not return */
          FUN_0065c2e0(lVar24 + 0x24,uVar15,1,uVar15,&PTR_s_src_acp_backend_rs_0070c6b0);
        }
        uVar15 = 0x25;
        do {
          if (uVar22 == uVar15) goto LAB_00560871;
          pcVar2 = (char *)(lVar24 + uVar15);
          uVar15 = uVar15 + 1;
        } while (0xf5 < (byte)(*pcVar2 - 0x3aU));
      }
LAB_005607cc:
      *(undefined8 *)(pbVar19 + (long)pbVar23 * 0x18 + 0x10) = *(undefined8 *)(pbVar18 + 0x10);
      uVar4 = *(undefined4 *)(pbVar18 + 4);
      uVar5 = *(undefined4 *)(pbVar18 + 8);
      uVar6 = *(undefined4 *)(pbVar18 + 0xc);
      pbVar1 = pbVar19 + (long)pbVar23 * 0x18;
      *(undefined4 *)pbVar1 = *(undefined4 *)pbVar18;
      *(undefined4 *)(pbVar1 + 4) = uVar4;
      *(undefined4 *)(pbVar1 + 8) = uVar5;
      *(undefined4 *)(pbVar1 + 0xc) = uVar6;
      pbVar23 = pbVar23 + 1;
    }
    pbVar11 = pbVar11 + 1;
  } while (pbVar11 != pbVar20);
LAB_0056074e:
  pbVar20 = pbVar23;
  local_a8 = pbVar20;
  if (pbVar20 == (byte *)0x0) {
    local_178 = (byte *)0xffffffffffffffff;
    unaff_R14 = (byte *)0x0;
  }
  else {
LAB_00560762:
                    /* try { // try from 00560762 to 0056077e has its CatchHandler @ 0056161c */
    FUN_00242c80(&local_138,pbVar19,pbVar20,&DAT_0018d314);
    unaff_R14 = local_128;
    local_180 = pbStack_130;
    local_178 = local_138;
    puVar8 = PTR_free_00713af8;
    pbVar23 = pbVar19 + 8;
    do {
      if (*(long *)(pbVar23 + -8) != 0) {
        (*(code *)puVar8)(*(undefined8 *)pbVar23);
      }
      pbVar23 = pbVar23 + 0x18;
      pbVar20 = pbVar20 + -1;
    } while (pbVar20 != (byte *)0x0);
  }
joined_r0x005614cc:
  if (local_b8 != (byte *)0x0) {
LAB_0056092b:
    (*(code *)PTR_free_00713af8)(pbVar19);
  }
  if (local_178 == (byte *)0xffffffffffffffff) goto LAB_00560940;
LAB_00560c96:
  if (unaff_R14 != (byte *)0x0) {
    local_160 = (byte *)0xffffffffffffffff;
    pbVar19 = (byte *)0x0;
LAB_00560d16:
    pbStack_130 = unaff_R14 + -(long)pbVar19;
    local_138 = local_180 + (long)pbVar19;
    local_128 = (byte *)0x0;
    uStack_110 = (byte *)CONCAT71(uStack_110._1_7_,1);
    local_118 = (byte *)0x7b0000007b;
    uStack_120 = pbStack_130;
                    /* try { // try from 00560d46 to 00560e9e has its CatchHandler @ 00561636 */
    FUN_006367b0();
    if ((int)local_b8 == 1) {
      pbVar20 = pbVar19 + (long)uStack_b0;
      if (unaff_R14 < pbVar20) {
                    /* try { // try from 005614a0 to 00561509 has its CatchHandler @ 00561638 */
                    /* WARNING: Subroutine does not return */
        FUN_0065a8a0(pbVar20,unaff_R14,unaff_R14,&PTR_s_src_acp_backend_rs_0070c728);
      }
      if (pbVar20 != unaff_R14) {
        pbVar19 = local_180 + (long)pbVar20;
        bVar26 = false;
        lVar12 = 0;
        bVar27 = false;
        lVar24 = 0;
        pbVar23 = pbVar19;
        do {
          bVar3 = *pbVar23;
          pbVar23 = pbVar23 + 1;
          if (bVar26) {
            bVar26 = true;
            if (!bVar27) {
              if (bVar3 == 0x22) {
                bVar27 = false;
                goto LAB_00560d93;
              }
              if (bVar3 == 0x5c) {
                bVar27 = true;
                bVar26 = true;
                goto LAB_00560d96;
              }
            }
            bVar27 = false;
          }
          else if (bVar3 == 0x22) {
            bVar26 = true;
          }
          else {
            if (bVar3 == 0x7b) {
              lVar12 = lVar12 + 1;
            }
            else if ((bVar3 == 0x7d) &&
                    (bVar26 = lVar12 == 0, lVar12 = lVar12 + -1, bVar26 || lVar12 == 0)) {
              pbVar23 = pbVar20 + lVar24;
              if (pbVar23 < unaff_R14) {
                pbVar23 = pbVar23 + 1;
                pbVar11 = pbVar23 + -(long)pbVar20;
                if ((pbVar20 <= pbVar23) &&
                   ((((pbVar20 == (byte *)0x0 || (unaff_R14 <= pbVar20)) || (-0x41 < (char)*pbVar19)
                     ) && ((unaff_R14 <= pbVar23 || (-0x41 < (char)local_180[(long)pbVar23])))))) {
                  local_38 = pbVar19;
                  cVar9 = FUN_0064c760("\"error\"",7,pbVar19,pbVar11);
                  if (cVar9 != '\0') {
                    local_138 = local_180 + (long)pbVar20;
                    local_128 = (byte *)0x0;
                    uStack_120 = (byte *)0x0;
                    pbStack_130 = pbVar11;
                    local_118 = local_138;
                    uStack_110 = pbVar11;
                    FUN_00235020(&local_b8,&local_138);
                    pbVar19 = uStack_b0;
                    if ((char)local_b8 != -1) {
                      if (uStack_b0 == (byte *)0x0 || (char)local_b8 != '\x05') goto LAB_00560cd1;
                      local_170 = local_a8;
                      local_40 = uStack_b0;
                      goto LAB_00560ee3;
                    }
                    if (*(long *)uStack_b0 == 1) {
                      uVar22 = *(ulong *)(uStack_b0 + 8);
                      if ((1 < ((uint)uVar22 & 3) - 2) && ((uVar22 & 3) != 0)) {
                    /* try { // try from 00561093 to 00561095 has its CatchHandler @ 0056157c */
                        (**(code **)(uVar22 + 0x17))(uVar22 - 1);
                      }
                    }
                    else if ((*(long *)uStack_b0 == 0) && (*(long *)(uStack_b0 + 0x10) != 0)) {
                      (*(code *)PTR_free_00713af8)(*(undefined8 *)(uStack_b0 + 8));
                    }
                    (*(code *)PTR_free_00713af8)(pbVar19);
                    if (pbVar20 != (byte *)0xffffffffffffffff) goto LAB_00560cf8;
                    pbVar19 = (byte *)0x0;
                    goto LAB_00560d16;
                  }
                  break;
                }
              }
                    /* WARNING: Subroutine does not return */
              FUN_0065c2e0(local_180,unaff_R14,pbVar20,pbVar23,&PTR_s_src_acp_backend_rs_0070c710);
            }
LAB_00560d93:
            bVar26 = false;
          }
LAB_00560d96:
          lVar24 = lVar24 + 1;
        } while (pbVar23 != local_180 + (long)unaff_R14);
      }
      goto LAB_00560cf0;
    }
    *param_1 = (long)local_160;
    param_1[1] = local_150;
    param_1[2] = (long)local_50;
    if (local_160 != (byte *)0xffffffffffffffff) goto LAB_0056146a;
    local_138 = (byte *)0x0;
    local_128 = local_180;
    local_118 = (byte *)0x0;
    local_108 = 0xa0000000a;
    uStack_100 = CONCAT31(uStack_100._1_3_,1);
    local_f8 = local_f8 & 0xffffffffffff0000;
    pbStack_130 = unaff_R14;
    uStack_120 = unaff_R14;
    uStack_110 = unaff_R14;
    goto LAB_00561170;
  }
LAB_0056145e:
  *param_1 = -1;
LAB_0056146a:
  if (local_178 == (byte *)0x0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(local_180);
  return;
}

