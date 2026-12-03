// FUN_006d5bc0

/* WARNING: Removing unreachable block (ram,0x006d63db) */
/* WARNING: Removing unreachable block (ram,0x006d63ec) */
/* WARNING: Removing unreachable block (ram,0x006d63f6) */
/* WARNING: Removing unreachable block (ram,0x006d6401) */
/* WARNING: Removing unreachable block (ram,0x006d62d9) */
/* WARNING: Removing unreachable block (ram,0x006d62ea) */
/* WARNING: Removing unreachable block (ram,0x006d62f4) */
/* WARNING: Removing unreachable block (ram,0x006d62ff) */

void FUN_006d5bc0(ulong *param_1)

{
  undefined **ppuVar1;
  int *piVar2;
  byte bVar3;
  undefined4 uVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  code *pcVar9;
  byte bVar10;
  byte bVar11;
  char cVar12;
  char cVar13;
  long lVar14;
  long *plVar15;
  ulong *puVar16;
  undefined8 *puVar17;
  long lVar18;
  int iVar19;
  char extraout_DL;
  char extraout_DL_00;
  ulong uVar20;
  undefined **ppuVar21;
  long *in_FS_OFFSET;
  bool bVar22;
  undefined1 auVar23 [16];
  byte local_b0;
  undefined8 local_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  undefined **local_88;
  undefined8 uStack_80;
  byte local_78;
  undefined7 uStack_77;
  long local_70;
  long *local_68;
  long local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  long *local_40;
  ulong local_38;
  
  if ((char)in_FS_OFFSET[-0x16] == '\0') {
    lVar18 = in_FS_OFFSET[-0x1f];
  }
  else {
    if ((char)in_FS_OFFSET[-0x16] != '\x01') {
      local_88 = &PTR_DAT_00712328;
      uStack_80 = &LAB_0062ad60;
                    /* try { // try from 006d69be to 006d69d5 has its CatchHandler @ 006d6bf8 */
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_00164205,&local_88,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712338);
    }
                    /* try { // try from 006d68cf to 006d6902 has its CatchHandler @ 006d6bf8 */
    FUN_006bb7e0(*in_FS_OFFSET + -0xf8,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
    lVar18 = in_FS_OFFSET[-0x1f];
  }
  if (lVar18 == 0) {
    uVar20 = *param_1;
    plVar5 = (long *)param_1[1];
    in_FS_OFFSET[-0x1f] = -1;
    lVar14 = 1;
    LOCK();
    lVar18 = *plVar5;
    *plVar5 = *plVar5 + 1;
    UNLOCK();
    if (uVar20 == 1) {
      if (-1 < lVar18) goto LAB_006d5c3a;
    }
    else if (-1 < lVar18) {
      lVar14 = 0;
LAB_006d5c3a:
      local_70 = in_FS_OFFSET[-0x1e];
      local_68 = (long *)in_FS_OFFSET[-0x1d];
      in_FS_OFFSET[-0x1e] = lVar14;
      in_FS_OFFSET[-0x1d] = (long)plVar5;
      in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + 1;
      if (in_FS_OFFSET[-0x1c] == -1) {
                    /* try { // try from 006d6879 to 006d6890 has its CatchHandler @ 006d6bdd */
                    /* WARNING: Subroutine does not return */
        FUN_00658950(&DAT_0018e238,0x33,&PTR_s__work_vendor_tokio_1_54_1_src_ru_007125a8);
      }
      local_60 = in_FS_OFFSET[-0x1c] + 1;
      in_FS_OFFSET[-0x1c] = local_60;
      plVar15 = plVar5 + 0x47;
      if ((uVar20 & 1) != 0) {
        plVar15 = plVar5 + 0x66;
      }
      lVar18 = *plVar15;
      uVar6 = param_1[3];
      local_40 = plVar5;
      local_38 = uVar20;
      if (*(long *)(lVar18 + 0x3c8) != 0) {
                    /* try { // try from 006d5cee to 006d5cf0 has its CatchHandler @ 006d6b83 */
        (**(code **)(*(long *)(lVar18 + 0x3d0) + 0x28))
                  (*(long *)(lVar18 + 0x3c8) +
                   (*(long *)(*(long *)(lVar18 + 0x3d0) + 0x10) - 1U & 0xfffffffffffffff0) + 0x10);
      }
      uVar7 = *(undefined8 *)(lVar18 + 0x3a8);
      uVar4 = *(undefined4 *)(lVar18 + 0x3b0);
      ppuVar21 = (undefined **)(lVar18 + 0x18);
      if (*(int *)(lVar18 + 0x10) == 1) {
        local_a8 = (undefined **)0x0;
        do {
          while (puVar16 = (ulong *)FUN_006d6d50(ppuVar21,uVar6), extraout_DL != '\x02') {
            LOCK();
            *(long *)(lVar18 + 0x408) = *(long *)(lVar18 + 0x408) + -1;
            UNLOCK();
                    /* try { // try from 006d5e30 to 006d5e34 has its CatchHandler @ 006d6b6c */
            (**(code **)puVar16[2])(puVar16);
            LOCK();
            uVar20 = *puVar16;
            *puVar16 = *puVar16 - 0x40;
            UNLOCK();
            if (uVar20 >> 6 == 1) {
                    /* try { // try from 006d5d24 to 006d5d29 has its CatchHandler @ 006d6b34 */
              (**(code **)(puVar16[2] + 0x10))(puVar16);
            }
            else if (uVar20 >> 6 == 0) {
                    /* try { // try from 006d685c to 006d6873 has its CatchHandler @ 006d6c00 */
                    /* WARNING: Subroutine does not return */
              FUN_0065a970(&DAT_0018e1ec,0x27,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712548);
            }
          }
          LOCK();
          bVar22 = *(int *)(lVar18 + 0x318) == 0;
          if (bVar22) {
            *(int *)(lVar18 + 0x318) = 1;
          }
          UNLOCK();
          if (bVar22) {
            if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006d5f60;
LAB_006d5d71:
            local_b0 = 0;
          }
          else {
            FUN_00694de0();
            if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006d5d71;
LAB_006d5f60:
            local_b0 = FUN_00694c00();
            local_b0 = local_b0 ^ 1;
          }
          puVar16 = (ulong *)FUN_006d6d50(ppuVar21,uVar6);
          if (extraout_DL_00 == '\x02') {
            LOCK();
            *(long *)(lVar18 + 0x400) = *(long *)(lVar18 + 0x400) + 1;
            UNLOCK();
            bVar11 = *(byte *)(lVar18 + 0x378);
            ppuVar1 = (undefined **)(lVar18 + 0x318);
LAB_006d5dc0:
            if ((bVar11 & 1) != 0) {
              if (((local_b0 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
                 (cVar13 = FUN_00694c00(), cVar13 == '\0')) {
                *(undefined1 *)(lVar18 + 0x31c) = 1;
              }
              LOCK();
              iVar19 = *(int *)ppuVar1;
              *(int *)ppuVar1 = 0;
              UNLOCK();
              if (iVar19 == 2) {
                (*(code *)PTR_syscall_00713b00)(0xca,ppuVar1,0x81,1);
              }
                    /* try { // try from 006d626f to 006d6281 has its CatchHandler @ 006d6c00 */
              FUN_006d7130(ppuVar21,lVar18 + 0x3f8,uVar6);
              LOCK();
              iVar19 = *(int *)ppuVar1;
              if (iVar19 == 0) {
                *(int *)ppuVar1 = 1;
              }
              UNLOCK();
              if (iVar19 == 0) {
                if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006d6a1c;
LAB_006d62ad:
                local_b0 = 0;
              }
              else {
                FUN_00694de0(ppuVar1);
                if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006d62ad;
LAB_006d6a1c:
                local_b0 = FUN_00694c00();
                local_b0 = local_b0 ^ 1;
              }
              goto LAB_006d6321;
            }
                    /* try { // try from 006d5dc9 to 006d5dde has its CatchHandler @ 006d6bb4 */
            bVar10 = FUN_006be270(lVar18 + 0x390,ppuVar1,uVar7,uVar4);
            if (*(char *)(lVar18 + 0x31c) != '\0') {
              local_78 = bVar10 ^ 1;
              uStack_80 = (undefined1 *)CONCAT71(uStack_80._1_7_,local_b0);
                    /* try { // try from 006d67bc to 006d67df has its CatchHandler @ 006d6c58 */
              local_88 = ppuVar1;
                    /* WARNING: Subroutine does not return */
              FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_88,
                           &PTR_FUN_00712190,&PTR_s__work_vendor_tokio_1_54_1_src_ru_007125f0);
            }
            if (*(int *)(lVar18 + 0x380) == 0) goto code_r0x006d5e00;
            *(int *)(lVar18 + 0x380) = *(int *)(lVar18 + 0x380) + -1;
            if (((local_b0 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
               (cVar13 = FUN_00694c00(), cVar13 == '\0')) {
              *(undefined1 *)(lVar18 + 0x31c) = 1;
            }
            LOCK();
            iVar19 = *(int *)ppuVar1;
            *(int *)ppuVar1 = 0;
            UNLOCK();
            if (iVar19 == 2) {
              (*(code *)PTR_syscall_00713b00)(0xca,lVar18 + 0x318,0x81,1);
            }
          }
          else {
            LOCK();
            *(long *)(lVar18 + 0x408) = *(long *)(lVar18 + 0x408) + -1;
            UNLOCK();
            if (((local_b0 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
               (cVar13 = FUN_00694c00(), cVar13 == '\0')) {
              *(undefined1 *)(lVar18 + 0x31c) = 1;
            }
            LOCK();
            iVar19 = *(int *)(lVar18 + 0x318);
            *(int *)(lVar18 + 0x318) = 0;
            UNLOCK();
            if (iVar19 == 2) {
              (*(code *)PTR_syscall_00713b00)(0xca,lVar18 + 0x318,0x81,1);
            }
                    /* try { // try from 006d5ea6 to 006d5eaa has its CatchHandler @ 006d6b39 */
            (**(code **)puVar16[2])(puVar16);
            LOCK();
            uVar20 = *puVar16;
            *puVar16 = *puVar16 - 0x40;
            UNLOCK();
            if (uVar20 >> 6 == 1) {
                    /* try { // try from 006d5ed7 to 006d5edc has its CatchHandler @ 006d6b09 */
              (**(code **)(puVar16[2] + 0x10))(puVar16);
            }
            else if (uVar20 >> 6 == 0) {
                    /* try { // try from 006d6896 to 006d68ad has its CatchHandler @ 006d6bdb */
                    /* WARNING: Subroutine does not return */
              FUN_0065a970(&DAT_0018e1ec,0x27,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712548);
            }
          }
        } while( true );
      }
      LOCK();
      iVar19 = *(int *)ppuVar21;
      if (iVar19 == 0) {
        *(int *)ppuVar21 = 1;
      }
      UNLOCK();
      if (iVar19 != 0) {
        FUN_00694de0(ppuVar21);
      }
      bVar11 = 0;
      if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) {
        bVar11 = FUN_00694c00();
        bVar11 = bVar11 ^ 1;
      }
      local_a8 = (undefined **)0x0;
      do {
        while (*(long *)(lVar18 + 0x38) != 0) {
          lVar14 = *(long *)(lVar18 + 0x30);
          uVar20 = *(ulong *)(lVar18 + 0x20);
          if (lVar14 + 1U < uVar20) {
            uVar20 = 0;
          }
          *(ulong *)(lVar18 + 0x30) = (lVar14 - uVar20) + 1;
          *(long *)(lVar18 + 0x38) = *(long *)(lVar18 + 0x38) + -1;
          puVar16 = *(ulong **)(*(long *)(lVar18 + 0x28) + lVar14 * 0x10);
          LOCK();
          *(long *)(lVar18 + 0x408) = *(long *)(lVar18 + 0x408) + -1;
          UNLOCK();
          if ((((bVar11 & 1) == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
             (cVar13 = FUN_00694c00(), cVar13 == '\0')) {
            *(undefined1 *)(lVar18 + 0x1c) = 1;
          }
          LOCK();
          iVar19 = *(int *)ppuVar21;
          *(int *)ppuVar21 = 0;
          UNLOCK();
          if (iVar19 == 2) {
            (*(code *)PTR_syscall_00713b00)(0xca,ppuVar21,0x81,1);
          }
                    /* try { // try from 006d6167 to 006d616b has its CatchHandler @ 006d6a99 */
          (**(code **)puVar16[2])(puVar16);
          LOCK();
          uVar20 = *puVar16;
          *puVar16 = *puVar16 - 0x40;
          UNLOCK();
          if (uVar20 >> 6 == 1) {
                    /* try { // try from 006d6194 to 006d6199 has its CatchHandler @ 006d6a94 */
            (**(code **)(puVar16[2] + 0x10))(puVar16);
          }
          else if (uVar20 >> 6 == 0) {
                    /* try { // try from 006d6a7a to 006d6a91 has its CatchHandler @ 006d6bbe */
                    /* WARNING: Subroutine does not return */
            FUN_0065a970(&DAT_0018e1ec,0x27,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712548);
          }
          LOCK();
          iVar19 = *(int *)ppuVar21;
          if (iVar19 == 0) {
            *(int *)ppuVar21 = 1;
          }
          UNLOCK();
          if (iVar19 != 0) {
            FUN_00694de0(ppuVar21);
          }
          if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
            bVar11 = 0;
          }
          else {
            bVar11 = FUN_00694c00();
            bVar11 = bVar11 ^ 1;
          }
        }
        LOCK();
        *(long *)(lVar18 + 0x400) = *(long *)(lVar18 + 0x400) + 1;
        UNLOCK();
        bVar22 = true;
        if (*(char *)(lVar18 + 0x98) != '\0') goto LAB_006d6432;
                    /* try { // try from 006d6051 to 006d6066 has its CatchHandler @ 006d6b81 */
        bVar10 = FUN_006be270(lVar18 + 0xa8,ppuVar21,uVar7,uVar4);
        if (*(char *)(lVar18 + 0x1c) != '\0') {
LAB_006d67e5:
          local_78 = bVar10 ^ 1;
          uStack_80 = (undefined1 *)CONCAT71(uStack_80._1_7_,bVar11);
                    /* try { // try from 006d67f9 to 006d681c has its CatchHandler @ 006d6c1c */
          local_88 = ppuVar21;
                    /* WARNING: Subroutine does not return */
          FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_88,
                       &PTR_FUN_00712170,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712b98);
        }
        iVar19 = *(int *)(lVar18 + 0xa0);
        if (iVar19 == 0) {
          bVar3 = *(byte *)(lVar18 + 0x98);
          if ((bVar10 | bVar3) != 1) {
LAB_006d63bf:
            FUN_006d6ff0(&local_88,lVar18 + 0x40,uVar6);
            local_98 = CONCAT71(uStack_77,local_78);
            local_a8 = local_88;
            uStack_a0 = (undefined4)uStack_80;
            uStack_9c = uStack_80._4_4_;
            LOCK();
            *(long *)(lVar18 + 0x3f8) = *(long *)(lVar18 + 0x3f8) + -1;
            UNLOCK();
            goto LAB_006d65f3;
          }
          while( true ) {
            if ((bVar3 & 1) != 0) goto LAB_006d6432;
                    /* try { // try from 006d60a9 to 006d60be has its CatchHandler @ 006d6ba2 */
            bVar10 = FUN_006be270(lVar18 + 0xa8,ppuVar21,uVar7,uVar4);
            if (*(char *)(lVar18 + 0x1c) != '\0') goto LAB_006d67e5;
            iVar19 = *(int *)(lVar18 + 0xa0);
            if (iVar19 != 0) break;
            bVar3 = *(byte *)(lVar18 + 0x98);
            if (bVar10 == 0 && bVar3 == 0) goto LAB_006d63bf;
          }
        }
        *(int *)(lVar18 + 0xa0) = iVar19 + -1;
      } while (*(char *)(lVar18 + 0x98) != '\x01');
      bVar22 = false;
LAB_006d6432:
      lVar14 = *(long *)(lVar18 + 0x38);
joined_r0x006d643a:
      if (lVar14 != 0) {
        do {
          lVar8 = *(long *)(lVar18 + 0x30);
          uVar20 = *(ulong *)(lVar18 + 0x20);
          if (lVar8 + 1U < uVar20) {
            uVar20 = 0;
          }
          *(ulong *)(lVar18 + 0x30) = (lVar8 - uVar20) + 1;
          *(long *)(lVar18 + 0x38) = lVar14 + -1;
          puVar16 = *(ulong **)(*(long *)(lVar18 + 0x28) + lVar8 * 0x10);
          cVar13 = *(char *)(*(long *)(lVar18 + 0x28) + 8 + lVar8 * 0x10);
          LOCK();
          *(long *)(lVar18 + 0x408) = *(long *)(lVar18 + 0x408) + -1;
          UNLOCK();
          if ((((bVar11 & 1) == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
             (cVar12 = FUN_00694c00(), cVar12 == '\0')) {
            *(undefined1 *)(lVar18 + 0x1c) = 1;
          }
          LOCK();
          iVar19 = *(int *)ppuVar21;
          *(int *)ppuVar21 = 0;
          UNLOCK();
          if (iVar19 == 2) {
            (*(code *)PTR_syscall_00713b00)(0xca,ppuVar21,0x81,1);
            if (cVar13 != '\0') goto LAB_006d64cd;
LAB_006d6510:
                    /* try { // try from 006d6514 to 006d6518 has its CatchHandler @ 006d6b8b */
            (**(code **)puVar16[2])(puVar16);
            LOCK();
            uVar20 = *puVar16;
            *puVar16 = *puVar16 - 0x40;
            UNLOCK();
            if (uVar20 >> 6 == 1) {
              puVar17 = (undefined8 *)(puVar16[2] + 0x10);
              goto LAB_006d6548;
            }
            if (uVar20 >> 6 == 0) {
                    /* try { // try from 006d683f to 006d6856 has its CatchHandler @ 006d6c05 */
                    /* WARNING: Subroutine does not return */
              FUN_0065a970(&DAT_0018e1ec,0x27,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712548);
            }
          }
          else {
            if (cVar13 == '\0') goto LAB_006d6510;
LAB_006d64cd:
            LOCK();
            uVar20 = *puVar16;
            *puVar16 = *puVar16 - 0x40;
            UNLOCK();
            if (uVar20 < 0x40) {
                    /* try { // try from 006d6822 to 006d6839 has its CatchHandler @ 006d6c0a */
                    /* WARNING: Subroutine does not return */
              FUN_0065a970(&DAT_0018e1ec,0x27,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712548);
            }
            puVar17 = (undefined8 *)(puVar16[2] + 0x30);
LAB_006d6548:
                    /* try { // try from 006d6548 to 006d654c has its CatchHandler @ 006d6ba0 */
            (*(code *)*puVar17)(puVar16);
          }
          LOCK();
          iVar19 = *(int *)ppuVar21;
          if (iVar19 == 0) {
            *(int *)ppuVar21 = 1;
          }
          UNLOCK();
          if (iVar19 != 0) {
            FUN_00694de0(ppuVar21);
          }
          if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006d656c;
          bVar11 = FUN_00694c00();
          bVar11 = bVar11 ^ 1;
          lVar14 = *(long *)(lVar18 + 0x38);
          if (lVar14 == 0) break;
        } while( true );
      }
      LOCK();
      *(long *)(lVar18 + 0x3f8) = *(long *)(lVar18 + 0x3f8) + -1;
      UNLOCK();
      if (!bVar22) {
LAB_006d6612:
        if ((*(char *)(lVar18 + 0x98) != '\0') && (*(long *)(lVar18 + 0x3f8) == 0)) {
          piVar2 = (int *)(lVar18 + 0xa8);
          LOCK();
          *piVar2 = *piVar2 + 1;
          UNLOCK();
          (*(code *)PTR_syscall_00713b00)(0xca,piVar2,0x81,1);
        }
        if ((((bVar11 & 1) == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
           (cVar13 = FUN_00694c00(), cVar13 == '\0')) {
          *(undefined1 *)(lVar18 + 0x1c) = 1;
        }
        LOCK();
        iVar19 = *(int *)ppuVar21;
        *(int *)ppuVar21 = 0;
        UNLOCK();
        if (iVar19 == 2) {
LAB_006d695d:
          (*(code *)PTR_syscall_00713b00)(0xca,ppuVar21,0x81,1);
        }
LAB_006d667e:
        local_48 = local_98;
        local_58 = (undefined4)local_a8;
        uStack_54 = local_a8._4_4_;
        uStack_50 = uStack_a0;
        uStack_4c = uStack_9c;
        if (*(long *)(lVar18 + 0x3d8) != 0) {
                    /* try { // try from 006d66ba to 006d66bc has its CatchHandler @ 006d6b0e */
          (**(code **)(*(long *)(lVar18 + 0x3e0) + 0x28))
                    (*(long *)(lVar18 + 0x3d8) +
                     (*(long *)(*(long *)(lVar18 + 0x3e0) + 0x10) - 1U & 0xfffffffffffffff0) + 0x10)
          ;
        }
        if (CONCAT44(uStack_54,local_58) != 0) {
                    /* try { // try from 006d66c8 to 006d66d1 has its CatchHandler @ 006d6b83 */
          auVar23 = FUN_006d7460(&local_58);
          lVar18 = auVar23._0_8_;
          if (lVar18 != 0) {
            pcVar9 = (code *)*auVar23._8_8_;
            if (pcVar9 != (code *)0x0) {
                    /* try { // try from 006d66e5 to 006d66e9 has its CatchHandler @ 006d6aea */
              (*pcVar9)(lVar18);
            }
            if (auVar23._8_8_[1] != 0) {
              (*(code *)PTR_free_00713af8)(lVar18);
            }
          }
        }
        plVar5 = (long *)param_1[2];
        LOCK();
        *plVar5 = *plVar5 + -1;
        UNLOCK();
        if (*plVar5 == 0) {
                    /* try { // try from 006d670b to 006d670f has its CatchHandler @ 006d6b83 */
          FUN_006d7660();
        }
                    /* try { // try from 006d6710 to 006d6719 has its CatchHandler @ 006d6b4e */
        FUN_006d7720(&local_70);
        if (local_70 != 2) {
          if (local_70 == 0) {
            LOCK();
            *local_68 = *local_68 + -1;
            UNLOCK();
            if (*local_68 == 0) {
              FUN_006d78f0(local_68);
            }
          }
          else {
            LOCK();
            *local_68 = *local_68 + -1;
            UNLOCK();
            if (*local_68 == 0) {
                    /* try { // try from 006d673c to 006d6759 has its CatchHandler @ 006d6bf8 */
              FUN_006d7950(local_68);
            }
          }
        }
        LOCK();
        *local_40 = *local_40 + -1;
        UNLOCK();
        if (local_38 == 0) {
          if (*local_40 == 0) {
            FUN_006d78f0(param_1[1]);
          }
        }
        else if (*local_40 == 0) {
          FUN_006d7950(param_1[1]);
        }
        return;
      }
LAB_006d65f3:
      LOCK();
      plVar5 = (long *)(lVar18 + 0x400);
      local_88 = (undefined **)*plVar5;
      *plVar5 = *plVar5 + -1;
      UNLOCK();
      if (local_88 != (undefined **)0x0) goto LAB_006d6612;
                    /* try { // try from 006d6974 to 006d699d has its CatchHandler @ 006d6bc0 */
      FUN_00659de2(1,&local_88,&DAT_00159630,&DAT_0018e251,0x5b,
                   &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712bb0);
    }
  }
  else {
    FUN_0065c900(&PTR_s__work_vendor_tokio_1_54_1_src_ru_007125c0);
  }
LAB_006d6a92:
                    /* WARNING: Does not return */
  pcVar9 = (code *)invalidInstructionException();
  (*pcVar9)();
code_r0x006d5e00:
  bVar11 = *(byte *)(lVar18 + 0x378);
  if (bVar10 == 0 && bVar11 == 0) {
    FUN_006d6ff0(&local_88,lVar18 + 800,uVar6);
    local_98 = CONCAT71(uStack_77,local_78);
    local_a8 = local_88;
    uStack_a0 = (undefined4)uStack_80;
    uStack_9c = uStack_80._4_4_;
LAB_006d6321:
    LOCK();
    *(long *)(lVar18 + 0x3f8) = *(long *)(lVar18 + 0x3f8) + -1;
    UNLOCK();
    LOCK();
    plVar5 = (long *)(lVar18 + 0x400);
    local_88 = (undefined **)*plVar5;
    *plVar5 = *plVar5 + -1;
    UNLOCK();
    if (local_88 == (undefined **)0x0) {
                    /* try { // try from 006d6926 to 006d694f has its CatchHandler @ 006d6bc7 */
      FUN_00659de2(1,&local_88,&DAT_00159630,&DAT_0018e251,0x5b,
                   &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712608);
      goto LAB_006d6a92;
    }
    if ((*(char *)(lVar18 + 0x378) != '\0') && (*(long *)(lVar18 + 0x3f8) == 0)) {
      piVar2 = (int *)(lVar18 + 0x390);
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
      (*(code *)PTR_syscall_00713b00)(0xca,piVar2,0x81,1);
    }
    if (((local_b0 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar13 = FUN_00694c00(), cVar13 == '\0')) {
      *(undefined1 *)(lVar18 + 0x31c) = 1;
    }
    LOCK();
    iVar19 = *(int *)ppuVar1;
    *(int *)ppuVar1 = 0;
    UNLOCK();
    if (iVar19 != 2) goto LAB_006d667e;
    ppuVar21 = ppuVar1;
    goto LAB_006d695d;
  }
  goto LAB_006d5dc0;
LAB_006d656c:
  bVar11 = 0;
  lVar14 = *(long *)(lVar18 + 0x38);
  goto joined_r0x006d643a;
}

