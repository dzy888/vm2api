// FUN_00331b60

void FUN_00331b60(undefined8 *param_1)

{
  unkuint10 Var1;
  bool bVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined7 uVar9;
  undefined **ppuVar7;
  undefined **ppuVar8;
  undefined **unaff_RBX;
  undefined **ppuVar10;
  undefined **ppuVar11;
  undefined8 uVar12;
  long lVar13;
  undefined **unaff_R14;
  undefined **ppuVar14;
  undefined **ppuVar15;
  bool bVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar21 [16];
  undefined1 auVar20 [16];
  undefined1 auVar19 [16];
  undefined2 uVar23;
  undefined1 auVar22 [16];
  undefined1 auVar24 [16];
  undefined **local_1e8;
  undefined **local_1d0;
  undefined **local_1c8;
  undefined **local_1c0;
  undefined8 *local_1b8;
  int local_1b0;
  uint uStack_1ac;
  undefined **local_1a8;
  undefined **local_1a0;
  uint local_178;
  
  local_1b8 = *(undefined8 **)*param_1;
  *(undefined8 *)*param_1 = 0;
  if (local_1b8 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00711dd8);
  }
  uVar5 = FUN_006d1930(&local_1b0,"CRAGGEMINI_BWRAP_BIN",0x14);
  ppuVar11 = local_1a8;
  lVar13 = CONCAT44(uStack_1ac,local_1b0);
  if (lVar13 == -1) {
LAB_00331bdc:
    local_1b0 = 0x48544150;
    uStack_1ac = uStack_1ac & 0xffffff00;
    auVar18._8_4_ = 0xffffffff;
    auVar18._0_8_ = 0xffffffffffffffff;
    auVar18._12_4_ = 0xffffffff;
    Var1 = CONCAT91(CONCAT81((long)(CONCAT72((int7)(CONCAT63((int6)(CONCAT54((int5)(CONCAT45((int)(
                                                  CONCAT36((int3)(CONCAT27((short)(CONCAT18(0xff,
                                                  0xff00000000000000) >> 0x38),0xff000000000000) >>
                                                  0x30),0xff0000000000) >> 0x28),0xff00000000) >>
                                                  0x20),0xff000000) >> 0x18),0xff0000) >> 0x10),
                                             0xffff) >> 8),0xff),0xff);
    auVar24._10_6_ = 0;
    auVar24._0_10_ = Var1;
    auVar18 = auVar18 ^ auVar24 << 0x30;
    auVar17 = pshuflw(ZEXT416(0x485441),auVar18,0x50);
    auVar21._0_12_ = auVar18._0_12_;
    auVar21._12_2_ = auVar18._6_2_;
    auVar21._14_2_ = auVar18._6_2_;
    auVar20._12_4_ = auVar21._12_4_;
    auVar20._0_10_ = auVar18._0_10_;
    auVar20._10_2_ = auVar18._4_2_;
    auVar19._10_6_ = auVar20._10_6_;
    auVar19._0_8_ = auVar18._0_8_;
    auVar19._8_2_ = auVar18._4_2_;
    uVar23 = (undefined2)Var1;
    auVar22._0_12_ = SUB1612(auVar24 << 0x30,0);
    auVar22._12_2_ = uVar23;
    auVar22._14_2_ = uVar23;
    auVar17._8_4_ = auVar19._8_4_;
    auVar17._12_4_ = auVar22._12_4_;
    iVar6 = movmskps(uVar5,auVar17);
    if (iVar6 == 0xf) {
      FUN_006bbc40(&local_1d0,&local_1b0);
      ppuVar11 = local_1c8;
      ppuVar8 = local_1d0;
      if (local_1d0 == (undefined **)0xfffffffffffffffe) goto LAB_00331d77;
      if (local_1d0 != (undefined **)0xffffffffffffffff) {
        ppuVar7 = local_1d0;
        unaff_RBX = (undefined **)0x0;
        ppuVar10 = local_1c0;
        ppuVar14 = local_1c8;
        while (((ulong)unaff_RBX & 1) == 0) {
          lVar13 = 1;
          uVar9 = (undefined7)((ulong)ppuVar7 >> 8);
          if (ppuVar10 == (undefined **)0x0) {
            local_1e8 = (undefined **)CONCAT71(uVar9,1);
            bVar2 = true;
            unaff_RBX = (undefined **)0x0;
            ppuVar10 = (undefined **)0x0;
          }
          else {
            unaff_RBX = (undefined **)0x0;
            do {
              if (*(char *)((long)ppuVar14 + (long)unaff_RBX) == ':') {
                ppuVar10 = (undefined **)((long)ppuVar10 - (long)((long)unaff_RBX + 1));
                local_1e8 = (undefined **)0x0;
                ppuVar7 = (undefined **)((undefined1 *)((long)ppuVar14 + (long)unaff_RBX) + 1);
                goto joined_r0x00331e3d;
              }
              unaff_RBX = (undefined **)((long)unaff_RBX + 1);
            } while (ppuVar10 != unaff_RBX);
            local_1e8 = (undefined **)CONCAT71(uVar9,1);
            ppuVar7 = ppuVar14;
            unaff_RBX = ppuVar10;
joined_r0x00331e3d:
            bVar2 = unaff_RBX == (undefined **)0x0;
            if (bVar2) {
              ppuVar14 = ppuVar7;
            }
            else {
              lVar13 = (*(code *)PTR_malloc_00713ae0)(unaff_RBX);
              if (lVar13 == 0) {
                    /* try { // try from 0033222f to 0033223b has its CatchHandler @ 00332281 */
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(1,unaff_RBX);
              }
              (*(code *)PTR_memcpy_00713ae8)(lVar13,ppuVar14,unaff_RBX);
              ppuVar14 = ppuVar7;
              if (unaff_RBX == (undefined **)0xffffffffffffffff) break;
            }
          }
                    /* try { // try from 00331e75 to 00331e91 has its CatchHandler @ 00332298 */
          FUN_006c1ed0(&local_1d0,lVar13,unaff_RBX,"bwrap",5);
          unaff_RBX = local_1c0;
          unaff_R14 = local_1c8;
                    /* try { // try from 00331e9c to 00331ed0 has its CatchHandler @ 0033229d */
          FUN_0069cdd0(&local_1b0,local_1c8,local_1c0);
          ppuVar15 = local_1d0;
          if (local_1b0 == 2) {
            ppuVar7 = local_1a8;
            if ((1 < ((uint)local_1a8 & 3) - 2) && (((ulong)local_1a8 & 3) != 0)) {
              ppuVar7 = (undefined **)
                        (**(code **)((long)local_1a8 + 0x17))((undefined1 *)((long)local_1a8 + -1));
            }
          }
          else {
            ppuVar7 = (undefined **)(ulong)(local_178 & 0xf000);
            if ((local_178 & 0xf000) == 0x8000) {
              if (!bVar2) {
                (*(code *)PTR_free_00713af8)(lVar13);
              }
              if (ppuVar8 != (undefined **)0x0) goto LAB_00332044;
              goto LAB_0033204a;
            }
          }
          if (local_1d0 != (undefined **)0x0) {
            ppuVar7 = (undefined **)(*(code *)PTR_free_00713af8)(unaff_R14);
          }
          unaff_RBX = local_1e8;
          if (!bVar2) {
            ppuVar7 = (undefined **)(*(code *)PTR_free_00713af8)(lVar13);
          }
        }
        if (ppuVar8 != (undefined **)0x0) {
          (*(code *)PTR_free_00713af8)(ppuVar11);
        }
      }
    }
    else {
      local_1c8 = &PTR_s_file_name_contained_an_unexpecte_00710a00;
      local_1d0 = (undefined **)0xfffffffffffffffe;
LAB_00331d77:
      if ((1 < ((uint)local_1c8 & 3) - 2) && (((ulong)local_1c8 & 3) != 0)) {
        (**(code **)((long)local_1c8 + 0x17))((undefined1 *)((long)local_1c8 + -1));
      }
    }
    unaff_R14 = (undefined **)(*(code *)PTR_malloc_00713ae0)(0xe);
    if (unaff_R14 == (undefined **)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,0xe);
    }
    *(undefined8 *)((long)unaff_R14 + 6) = 0x70617277622f6e69;
    *unaff_R14 = (undefined *)0x6e69622f7273752f;
                    /* try { // try from 0033209c to 0033215f has its CatchHandler @ 00332290 */
    FUN_0069cdd0(&local_1b0,unaff_R14,0xe);
    if (local_1b0 == 2) {
      if ((1 < ((uint)local_1a8 & 3) - 2) && (((ulong)local_1a8 & 3) != 0)) {
        (**(code **)((long)local_1a8 + 0x17))((undefined1 *)((long)local_1a8 + -1));
      }
    }
    else {
      unaff_RBX = (undefined **)&DAT_0000000e;
      if ((local_178 & 0xf000) == 0x8000) {
        ppuVar15 = (undefined **)&DAT_0000000e;
        goto LAB_0033217d;
      }
    }
    (*(code *)PTR_free_00713af8)(unaff_R14);
    unaff_R14 = (undefined **)(*(code *)PTR_malloc_00713ae0)(10);
    if (unaff_R14 == (undefined **)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,10);
    }
    *unaff_R14 = (undefined *)0x7277622f6e69622f;
    *(undefined2 *)(unaff_R14 + 1) = 0x7061;
    FUN_0069cdd0(&local_1b0,unaff_R14,10);
    if (local_1b0 == 2) {
      if ((1 < ((uint)local_1a8 & 3) - 2) && (((ulong)local_1a8 & 3) != 0)) {
        (**(code **)((long)local_1a8 + 0x17))((undefined1 *)((long)local_1a8 + -1));
      }
    }
    else {
      unaff_RBX = (undefined **)&DAT_0000000a;
      if ((local_178 & 0xf000) == 0x8000) {
        ppuVar15 = (undefined **)&DAT_0000000a;
        goto LAB_0033217d;
      }
    }
    (*(code *)PTR_free_00713af8)(unaff_R14);
LAB_003321b7:
    ppuVar15 = (undefined **)0xffffffffffffffff;
    cVar3 = '\0';
  }
  else {
    uVar5 = FUN_0065a6a0(&local_1b0,local_1a8,local_1a0);
    if ((char)local_1b0 != '\0') {
      unaff_RBX = local_1a0;
      if (0 < lVar13) {
        uVar5 = (*(code *)PTR_free_00713af8)(ppuVar11);
      }
      goto LAB_00331bdc;
    }
    auVar24 = FUN_00212ad0(ppuVar11,local_1a0);
    unaff_RBX = auVar24._8_8_;
    auVar24._0_8_ = auVar24._0_8_;
    ppuVar15 = (undefined **)0xffffffffffffffff;
    if (unaff_RBX != (undefined **)0x0) {
      if (unaff_RBX == (undefined **)&DAT_00000004) {
        if (((((byte)(((byte)(*auVar24._0_8_ + 0xbf) < 0x1a) << 5 | *auVar24._0_8_) != 0x6e) ||
             ((byte)(((byte)(auVar24._0_8_[1] + 0xbf) < 0x1a) << 5 | auVar24._0_8_[1]) != 0x6f)) ||
            ((byte)(((byte)(auVar24._0_8_[2] + 0xbf) < 0x1a) << 5 | auVar24._0_8_[2]) != 0x6e)) ||
           ((byte)(((byte)(auVar24._0_8_[3] + 0xbf) < 0x1a) << 5 | auVar24._0_8_[3]) != 0x65)) {
LAB_00331f8b:
          unaff_R14 = (undefined **)(*(code *)PTR_malloc_00713ae0)(unaff_RBX);
          if (unaff_R14 == (undefined **)0x0) {
            uVar12 = 1;
LAB_00331ffe:
                    /* try { // try from 00331ffe to 00332005 has its CatchHandler @ 003322ce */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(uVar12,unaff_RBX);
          }
          bVar2 = false;
          goto LAB_00331fa7;
        }
      }
      else if (unaff_RBX == (undefined **)&DAT_00000008) {
        if ((((((byte)(((byte)(*auVar24._0_8_ + 0xbf) < 0x1a) << 5 | *auVar24._0_8_) != 100) ||
              ((byte)(((byte)(auVar24._0_8_[1] + 0xbf) < 0x1a) << 5 | auVar24._0_8_[1]) != 0x69)) ||
             (((byte)(((byte)(auVar24._0_8_[2] + 0xbf) < 0x1a) << 5 | auVar24._0_8_[2]) != 0x73 ||
              (((byte)(((byte)(auVar24._0_8_[3] + 0xbf) < 0x1a) << 5 | auVar24._0_8_[3]) != 0x61 ||
               ((byte)(((byte)(auVar24._0_8_[4] + 0xbf) < 0x1a) << 5 | auVar24._0_8_[4]) != 0x62))))
             )) || ((byte)(((byte)(auVar24._0_8_[5] + 0xbf) < 0x1a) << 5 | auVar24._0_8_[5]) != 0x6c
                   )) ||
           (((byte)(((byte)(auVar24._0_8_[6] + 0xbf) < 0x1a) << 5 | auVar24._0_8_[6]) != 0x65 ||
            ((byte)(((byte)(auVar24._0_8_[7] + 0xbf) < 0x1a) << 5 | auVar24._0_8_[7]) != 100))))
        goto LAB_00331f8b;
      }
      else {
        if ((long)unaff_RBX < 0) {
          uVar12 = 0;
          goto LAB_00331ffe;
        }
        if (unaff_RBX != (undefined **)0x0) goto LAB_00331f8b;
        unaff_R14 = (undefined **)0x1;
        bVar2 = true;
LAB_00331fa7:
        (*(code *)PTR_memcpy_00713ae8)(unaff_R14,auVar24._0_8_,unaff_RBX);
                    /* try { // try from 00331fb6 to 00331fea has its CatchHandler @ 0033226d */
        FUN_0069cdd0(&local_1b0,unaff_R14,unaff_RBX);
        if (local_1b0 == 2) {
          if ((1 < ((uint)local_1a8 & 3) - 2) && (((ulong)local_1a8 & 3) != 0)) {
            (**(code **)((long)local_1a8 + 0x17))((undefined1 *)((long)local_1a8 + -1));
          }
          if (!bVar2) goto LAB_00332033;
        }
        else {
          bVar16 = (local_178 & 0xf000) == 0x8000;
          ppuVar8 = (undefined **)0xffffffffffffffff;
          if (bVar16) {
            ppuVar8 = unaff_RBX;
          }
          if (!bVar2 && !bVar16) {
LAB_00332033:
            (*(code *)PTR_free_00713af8)(unaff_R14);
          }
          else {
            ppuVar15 = ppuVar8;
          }
        }
      }
    }
    if (lVar13 != 0) {
LAB_00332044:
      (*(code *)PTR_free_00713af8)(ppuVar11);
    }
LAB_0033204a:
    if (ppuVar15 == (undefined **)0xffffffffffffffff) goto LAB_003321b7;
LAB_0033217d:
                    /* try { // try from 0033217d to 003321ab has its CatchHandler @ 00332286 */
    cVar3 = FUN_005677b0(unaff_R14,unaff_RBX,8,0);
    if (cVar3 != '\0') {
      uVar4 = FUN_005677b0(unaff_R14,unaff_RBX,&PTR_s___unshare_uts__hostnamecrag_prob_00709710,3);
      goto LAB_003321c2;
    }
  }
  uVar4 = 0;
LAB_003321c2:
  *local_1b8 = ppuVar15;
  local_1b8[1] = unaff_R14;
  local_1b8[2] = unaff_RBX;
  *(char *)(local_1b8 + 3) = cVar3;
  *(undefined1 *)((long)local_1b8 + 0x19) = uVar4;
  return;
}

