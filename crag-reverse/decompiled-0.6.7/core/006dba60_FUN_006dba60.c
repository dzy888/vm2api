// FUN_006dba60

/* WARNING: Type propagation algorithm not settling */

void FUN_006dba60(long *param_1,long *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  char cVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  long *plVar11;
  int *piVar12;
  long lVar13;
  int iVar14;
  undefined1 (*pauVar15) [16];
  long *plVar16;
  long *plVar17;
  long *plVar18;
  long *plVar19;
  bool bVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined1 auVar23 [16];
  undefined8 local_1e8;
  int iStack_1e0;
  int iStack_1dc;
  int local_1d8;
  int iStack_1d4;
  int iStack_1d0;
  undefined4 uStack_1cc;
  long *local_1c0;
  int local_1b8;
  undefined8 uStack_1b4;
  undefined4 uStack_1ac;
  long local_1a8;
  long *plStack_1a0;
  long *local_198;
  long *local_190;
  long *local_188;
  int iStack_180;
  undefined4 uStack_17c;
  long local_178;
  long lStack_170;
  long *local_168;
  long *local_158;
  long lStack_150;
  long local_148;
  long local_138;
  long *plStack_130;
  long *local_128;
  long *local_118;
  long *local_110;
  long lStack_108;
  long lStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  long *local_e8;
  long lStack_e0;
  long *local_d8;
  long lStack_d0;
  long local_c8;
  long local_b8;
  long lStack_b0;
  long *local_a8;
  long *local_58;
  long lStack_50;
  
  iVar9 = *(int *)(param_3 + 2);
  *(undefined4 *)(param_3 + 2) = 0xffffffff;
  if (iVar9 == -1) {
    plVar18 = (long *)0x2;
    local_188 = param_2;
    plVar16 = param_1;
LAB_006dbc49:
    iVar8 = *(int *)((long)param_3 + 0x14);
    *(undefined4 *)((long)param_3 + 0x14) = 0xffffffff;
    plVar11 = local_188;
    plVar17 = (long *)0x2;
    local_198 = plVar18;
    local_190 = plVar16;
    iStack_180 = iVar9;
    plVar19 = uStack_1b4;
    if (iVar8 != -1) {
      uVar7 = (*(code *)PTR_fcntl_00713bf0)(iVar8,3);
      if (uVar7 == 0xffffffff) {
LAB_006dbcd6:
        puVar10 = (uint *)(*(code *)PTR___errno_location_00713b48)();
        if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_00711d58) {
          PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00711d58;
        }
        plVar11 = (long *)((ulong)*puVar10 << 0x20 | 2);
        (*(code *)PTR_close_00713b10)(iVar8);
      }
      else {
        iVar9 = (*(code *)PTR_fcntl_00713bf0)(iVar8,4,uVar7 | 0x800);
        if (iVar9 == -1) goto LAB_006dbcd6;
                    /* try { // try from 006dbca7 to 006dbcb9 has its CatchHandler @ 006dc6d3 */
        FUN_006dc780(&local_1e8,iVar8,&PTR_s__work_vendor_tokio_1_54_1_src_pr_00713088);
        plVar11 = (long *)CONCAT44(iStack_1dc,iStack_1e0);
        if (local_1e8 != (long *)0x2) {
          local_1b8 = local_1d8;
          plVar19 = (long *)CONCAT44(iStack_1d0,iStack_1d4);
          uStack_1ac = uStack_1cc;
          plVar17 = local_1e8;
          goto LAB_006dbd27;
        }
      }
      if (plVar18 != (long *)0x2) {
                    /* try { // try from 006dbd18 to 006dbd21 has its CatchHandler @ 006dc6dc */
        FUN_006dcc00(&local_198);
      }
      goto LAB_006dbbe0;
    }
LAB_006dbd27:
    uStack_1b4._4_4_ = (undefined4)((ulong)plVar19 >> 0x20);
    uStack_1b4._0_4_ = SUB84(plVar19,0);
    lStack_108 = CONCAT44((undefined4)uStack_1b4,local_1b8);
    lStack_100 = CONCAT44(uStack_1ac,uStack_1b4._4_4_);
    iVar9 = *(int *)(param_3 + 3);
    *(undefined4 *)(param_3 + 3) = 0xffffffff;
    local_1c0 = plVar17;
    local_118 = plVar17;
    local_110 = plVar11;
    if (iVar9 == -1) {
      plVar19 = (long *)0x2;
LAB_006dbf91:
      local_1a8 = local_138;
      plStack_1a0 = plStack_130;
      local_1b8 = (int)plVar19;
      iVar8 = local_1b8;
      uStack_1b4._0_4_ = (undefined4)((ulong)plVar19 >> 0x20);
      uStack_1b4._4_4_ = SUB84(plVar11,0);
      uStack_1ac = (undefined4)((ulong)plVar11 >> 0x20);
      local_1e8 = (long *)*param_3;
      iStack_1e0 = (int)param_3[1];
      iVar9 = iStack_1e0;
      iStack_1dc = (int)*(undefined8 *)((long)param_3 + 0xc);
      local_1d8 = (int)((ulong)*(undefined8 *)((long)param_3 + 0xc) >> 0x20);
      iStack_1d4 = (int)*(undefined8 *)((long)param_3 + 0x14);
      iStack_1d0 = (int)((ulong)*(undefined8 *)((long)param_3 + 0x14) >> 0x20);
      if (DAT_00715f58 == '\0') {
        plVar11 = (long *)(*(code *)PTR_syscall_00713b00)(0x1b2,param_3[1] & 0xffffffff,0x800);
        if (plVar11 == (long *)0xffffffffffffffff) {
          piVar12 = (int *)(*(code *)PTR___errno_location_00713b48)();
          if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_00711d58) {
            PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00711d58;
          }
          if (*piVar12 == 0x26) {
            DAT_00715f58 = '\x01';
          }
          goto LAB_006dbfd6;
        }
        if ((int)plVar11 == -1) {
                    /* try { // try from 006dc668 to 006dc67f has its CatchHandler @ 006dc6f9 */
                    /* WARNING: Subroutine does not return */
          FUN_0065c9a0(&DAT_00159480,8,&PTR_s__rustc_48a229ceaefd4985c50990b14_00712428);
        }
                    /* try { // try from 006dc207 to 006dc212 has its CatchHandler @ 006dc6b3 */
        auVar23 = FUN_006dcf10(&PTR_s__work_vendor_tokio_1_54_1_src_pr_00712aa8);
                    /* try { // try from 006dc213 to 006dc231 has its CatchHandler @ 006dc6b1 */
        FUN_006dd050(&local_138,(ulong)plVar11 & 0xffffffff,auVar23._0_8_,auVar23._8_8_,
                     &PTR_s__work_vendor_tokio_1_54_1_src_pr_00712aa8);
        if (local_138 == 2) {
          (*(code *)PTR_close_00713b10)((ulong)plVar11 & 0xffffffff);
          iVar4 = iStack_1d0;
          iVar14 = iStack_1d4;
          iVar9 = local_1d8;
          if (iStack_1dc != -1) {
            (*(code *)PTR_close_00713b10)();
          }
          if (iVar9 != -1) {
            (*(code *)PTR_close_00713b10)(iVar9);
          }
          if (iVar14 != -1) {
            (*(code *)PTR_close_00713b10)(iVar14);
          }
          if (iVar4 != -1) {
            (*(code *)PTR_close_00713b10)();
          }
          iVar14 = -1;
          bVar20 = false;
          plVar16 = plStack_130;
          if (iVar8 != 2) {
                    /* try { // try from 006dc2b2 to 006dc352 has its CatchHandler @ 006dc6c0 */
            FUN_006dcc00(&local_1b8);
            plVar16 = plStack_130;
          }
          goto LAB_006dc353;
        }
        uVar21 = CONCAT44(local_1d8,iStack_1dc);
        uVar22 = CONCAT44(iStack_1d0,iStack_1d4);
        lStack_e0 = CONCAT44(uStack_17c,iStack_180);
        local_e8 = local_188;
        local_158 = local_110;
        lStack_150 = lStack_108;
        local_148 = lStack_100;
        local_178 = CONCAT44(uStack_1ac,uStack_1b4._4_4_);
        lStack_170 = local_1a8;
        local_168 = plStack_1a0;
        local_f8._0_4_ = local_1e8._4_4_;
      }
      else {
LAB_006dbfd6:
        plVar11 = local_1e8;
        local_f8 = CONCAT44(local_1d8,iStack_1dc);
        uStack_f0 = CONCAT44(iStack_1d0,iStack_1d4);
        *param_3 = local_1e8;
        *(int *)(param_3 + 1) = iVar9;
        *(undefined8 *)((long)param_3 + 0xc) = local_f8;
        *(undefined8 *)((long)param_3 + 0x14) = uStack_f0;
                    /* try { // try from 006dbff9 to 006dc00e has its CatchHandler @ 006dc6c9 */
        FUN_006dd470(&local_1e8,0x11,&PTR_s__work_vendor_tokio_1_54_1_src_pr_00712ed0);
        local_128 = (long *)CONCAT44(iStack_1dc,iStack_1e0);
        iVar14 = local_f8._4_4_;
        if (local_1e8 == (long *)0x0) {
          bVar20 = true;
          plVar16 = local_128;
          if (iVar8 != 2) {
            bVar20 = true;
            FUN_006dcc00(&local_1b8);
          }
LAB_006dc353:
          if ((int)local_1c0 != 2) {
                    /* try { // try from 006dc35a to 006dc366 has its CatchHandler @ 006dc6d3 */
            FUN_006dcc00(&local_118);
          }
          goto LAB_006dc367;
        }
        lStack_e0 = CONCAT44(uStack_17c,iStack_180);
        uVar21 = *(undefined8 *)((long)param_3 + 0x14);
        uVar22 = 0;
        local_e8 = local_188;
        local_158 = local_110;
        lStack_150 = lStack_108;
        local_148 = lStack_100;
        local_178 = CONCAT44(uStack_1ac,uStack_1b4._4_4_);
        lStack_170 = local_1a8;
        local_168 = plStack_1a0;
        local_138 = -1;
        plStack_130 = local_1e8;
        plStack_1a0 = (long *)((ulong)plVar11 >> 0x20);
        local_1e8._0_4_ = iVar9;
        iVar9 = local_f8._4_4_;
      }
      if (plVar18 != (long *)0xffffffffffffffff) {
        if (plVar18 != (long *)0x2) {
          local_58 = local_e8;
          lStack_50 = lStack_e0;
        }
        if ((int)local_1c0 == 2) {
          uVar3 = (undefined1)param_2[0x19];
          local_148 = local_c8;
          local_158 = local_d8;
          lStack_150 = lStack_d0;
        }
        else {
          uVar3 = (undefined1)param_2[0x19];
        }
        if (iVar8 != 2) {
          local_a8 = local_168;
          local_b8 = local_178;
          lStack_b0 = lStack_170;
        }
        *param_1 = (long)plVar18;
        param_1[1] = (long)plVar16;
        param_1[2] = (long)local_58;
        param_1[3] = lStack_50;
        param_1[4] = (long)local_1c0;
        param_1[5] = (long)local_158;
        param_1[6] = lStack_150;
        param_1[7] = local_148;
        param_1[8] = (long)plVar19;
        param_1[9] = local_b8;
        param_1[10] = lStack_b0;
        param_1[0xb] = (long)local_a8;
        param_1[0xc] = local_138;
        param_1[0xd] = (long)plStack_130;
        param_1[0xe] = (long)local_128;
        *(int *)(param_1 + 0xf) = (int)plVar11;
        *(int *)((long)param_1 + 0x7c) = (int)plStack_1a0;
        *(int *)(param_1 + 0x10) = (int)local_1e8;
        *(undefined4 *)((long)param_1 + 0x84) = (undefined4)local_f8;
        *(int *)(param_1 + 0x11) = iVar9;
        *(undefined8 *)((long)param_1 + 0x8c) = uVar21;
        *(undefined8 *)((long)param_1 + 0x94) = uVar22;
        *(undefined1 *)(param_1 + 0x14) = uVar3;
        return;
      }
      goto LAB_006dbc1c;
    }
    uStack_1b4 = plVar19;
    uVar7 = (*(code *)PTR_fcntl_00713bf0)(iVar9,3);
    if (uVar7 == 0xffffffff) {
LAB_006dbe51:
      puVar10 = (uint *)(*(code *)PTR___errno_location_00713b48)();
      uVar7 = *puVar10;
      if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_00711d58) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00711d58;
      }
      (*(code *)PTR_close_00713b10)(iVar9);
      plVar16 = (long *)((ulong)uVar7 << 0x20 | 2);
    }
    else {
      iVar8 = (*(code *)PTR_fcntl_00713bf0)(iVar9,4,uVar7 | 0x800);
      if (iVar8 == -1) goto LAB_006dbe51;
                    /* try { // try from 006dbd9d to 006dbdaf has its CatchHandler @ 006dc6c0 */
      FUN_006dc780(&local_1e8,iVar9,&PTR_s__work_vendor_tokio_1_54_1_src_pr_007130d0);
      plVar11 = (long *)CONCAT44(iStack_1dc,iStack_1e0);
      if (local_1e8 != (long *)0x2) {
        local_138 = CONCAT44(iStack_1d4,local_1d8);
        plStack_130 = (long *)CONCAT44(uStack_1cc,iStack_1d0);
        plVar19 = local_1e8;
        goto LAB_006dbf91;
      }
      local_1e8 = (long *)0x2;
      plVar16 = plVar11;
    }
    bVar20 = true;
    iVar14 = -1;
    if ((int)local_1c0 != 2) {
      iVar14 = -1;
      bVar20 = true;
                    /* try { // try from 006dbe97 to 006dbea3 has its CatchHandler @ 006dc6d3 */
      FUN_006dcc00(&local_118);
    }
LAB_006dc367:
    if (plVar18 != (long *)0x2) {
                    /* try { // try from 006dc372 to 006dc37b has its CatchHandler @ 006dc6dc */
      FUN_006dcc00(&local_198);
    }
    if (!bVar20) goto LAB_006dbc1c;
  }
  else {
    uVar7 = (*(code *)PTR_fcntl_00713bf0)(iVar9,3);
    if ((uVar7 == 0xffffffff) ||
       (iVar8 = (*(code *)PTR_fcntl_00713bf0)(iVar9,4,uVar7 | 0x800), iVar8 == -1)) {
      puVar10 = (uint *)(*(code *)PTR___errno_location_00713b48)();
      if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_00711d58) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00711d58;
      }
      plVar16 = (long *)((ulong)*puVar10 << 0x20 | 2);
    }
    else {
                    /* try { // try from 006dbaca to 006dbad5 has its CatchHandler @ 006dc6f4 */
      auVar23 = FUN_006dcf10(&PTR_s__work_vendor_tokio_1_54_1_src_pr_00713070);
      plVar11 = auVar23._8_8_;
      plVar18 = auVar23._0_8_;
      iStack_1e0 = auVar23._8_4_;
      iStack_1dc = auVar23._12_4_;
      plVar19 = plVar11 + 0x48;
      if (((ulong)plVar18 & 1) != 0) {
        plVar19 = plVar11 + 0x67;
      }
      local_1e8 = plVar18;
      if (*(int *)((long)plVar19 + 0x44) == -1) {
                    /* try { // try from 006dc446 to 006dc5d1 has its CatchHandler @ 006dc74a */
                    /* WARNING: Subroutine does not return */
        FUN_0065c9a0(&DAT_0018e4ca,0x68,&PTR_s__work_vendor_tokio_1_54_1_src_pr_00713070);
      }
      plVar17 = plVar19 + 1;
      LOCK();
      bVar20 = (int)plVar19[1] == 0;
      if (bVar20) {
        *(int *)(plVar19 + 1) = 1;
      }
      UNLOCK();
      if (!bVar20) {
        FUN_00694de0(plVar19 + 1);
      }
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
        bVar6 = 0;
      }
      else {
        bVar6 = FUN_00694c00();
        bVar6 = bVar6 ^ 1;
      }
                    /* try { // try from 006dbb4d to 006dbb51 has its CatchHandler @ 006dc6e1 */
      auVar23 = FUN_006df440(plVar19 + 2);
      plVar16 = auVar23._8_8_;
      if (auVar23._0_8_ == 1) {
        if (((bVar6 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
           (cVar5 = FUN_00694c00(), cVar5 == '\0')) {
          *(undefined1 *)((long)plVar19 + 0xc) = 1;
        }
        LOCK();
        lVar13 = *plVar17;
        *(int *)plVar17 = 0;
        UNLOCK();
        if ((int)lVar13 == 2) {
          (*(code *)PTR_syscall_00713b00)(0xca,plVar17,0x81,1);
        }
      }
      else {
        if (((bVar6 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
           (cVar5 = FUN_00694c00(), cVar5 == '\0')) {
          *(undefined1 *)((long)plVar19 + 0xc) = 1;
        }
        LOCK();
        lVar13 = plVar19[1];
        *(int *)(plVar19 + 1) = 0;
        UNLOCK();
        if ((int)lVar13 == 2) {
          (*(code *)PTR_syscall_00713b00)(0xca,plVar19 + 1,0x81,1);
        }
        uStack_1b4 = plVar16 + 0x10;
        local_1b8 = -0x7ffffffc;
        iVar8 = (*(code *)PTR_epoll_ctl_00713b60)((int)plVar19[8],1,iVar9,&local_1b8);
        if (-1 < iVar8) {
          if (plVar18 != (long *)0x2) {
            local_188 = plVar16;
            plVar16 = plVar11;
            goto LAB_006dbc49;
          }
          goto LAB_006dbbe0;
        }
        piVar12 = (int *)(*(code *)PTR___errno_location_00713b48)();
        iVar8 = *piVar12;
        if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_0070fca8) {
          PTR_PTR_00715df0 = (undefined *)&PTR_LAB_0070fca8;
        }
        LOCK();
        bVar20 = (int)plVar19[1] == 0;
        if (bVar20) {
          *(int *)(plVar19 + 1) = 1;
        }
        UNLOCK();
        if (bVar20) {
          if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006dbf0f;
LAB_006dc52d:
          bVar6 = FUN_00694c00();
          bVar6 = bVar6 ^ 1;
          lVar13 = plVar16[0x10];
          bVar2 = bVar6;
          if (lVar13 == 0) goto LAB_006dc55b;
LAB_006dbf28:
          puVar1 = (undefined8 *)plVar16[0x11];
          *(undefined8 **)(lVar13 + 8) = puVar1;
          bVar6 = bVar2;
joined_r0x006dc570:
          if (puVar1 == (undefined8 *)0x0) {
            pauVar15 = (undefined1 (*) [16])(plVar16 + 0x10);
            if ((undefined1 (*) [16])plVar19[6] != pauVar15) goto LAB_006dc596;
            plVar19[6] = *(long *)*pauVar15;
            *pauVar15 = (undefined1  [16])0x0;
            LOCK();
            *plVar16 = *plVar16 + -1;
            lVar13 = *plVar16;
            UNLOCK();
          }
          else {
            *puVar1 = *(undefined8 *)*(undefined1 (*) [16])(plVar16 + 0x10);
            *(undefined1 (*) [16])(plVar16 + 0x10) = (undefined1  [16])0x0;
            LOCK();
            *plVar16 = *plVar16 + -1;
            lVar13 = *plVar16;
            UNLOCK();
          }
          if (lVar13 == 0) {
                    /* try { // try from 006dbf56 to 006dbf67 has its CatchHandler @ 006dc682 */
            FUN_006d8690(plVar16);
          }
        }
        else {
          FUN_00694de0(plVar19 + 1);
          if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006dc52d;
LAB_006dbf0f:
          bVar6 = 0;
          lVar13 = plVar16[0x10];
          bVar2 = 0;
          if (lVar13 != 0) goto LAB_006dbf28;
LAB_006dc55b:
          if ((long *)plVar19[5] == plVar16 + 0x10) {
            puVar1 = (undefined8 *)plVar16[0x11];
            plVar19[5] = (long)puVar1;
            goto joined_r0x006dc570;
          }
        }
LAB_006dc596:
        if ((bVar6 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
          cVar5 = FUN_00694c00();
          if (cVar5 == '\0') {
            *(undefined1 *)((long)plVar19 + 0xc) = 1;
          }
        }
        LOCK();
        lVar13 = *plVar17;
        *(int *)plVar17 = 0;
        UNLOCK();
        if ((int)lVar13 == 2) {
          (*(code *)PTR_syscall_00713b00)(0xca,plVar17,0x81,1);
          LOCK();
          *plVar16 = *plVar16 + -1;
          lVar13 = *plVar16;
          UNLOCK();
        }
        else {
          LOCK();
          *plVar16 = *plVar16 + -1;
          lVar13 = *plVar16;
          UNLOCK();
        }
        if (lVar13 == 0) {
          FUN_006d8690(plVar16);
        }
        plVar16 = (long *)((long)iVar8 << 0x20 | 2);
      }
      LOCK();
      *plVar11 = *plVar11 + -1;
      UNLOCK();
      if (plVar18 == (long *)0x0) {
        if (*plVar11 == 0) {
          FUN_006d78f0(plVar11);
        }
      }
      else if (*plVar11 == 0) {
                    /* try { // try from 006dc5f2 to 006dc612 has its CatchHandler @ 006dc6d1 */
        FUN_006d7950(plVar11);
      }
    }
    plVar11 = plVar16;
    (*(code *)PTR_close_00713b10)(iVar9);
LAB_006dbbe0:
    iVar14 = -1;
    plVar16 = plVar11;
  }
  if (*(int *)((long)param_3 + 0xc) != -1) {
    (*(code *)PTR_close_00713b10)();
  }
  if (iVar14 != -1) {
    (*(code *)PTR_close_00713b10)(iVar14);
  }
  if (*(int *)((long)param_3 + 0x14) != -1) {
    (*(code *)PTR_close_00713b10)();
  }
  if (*(int *)(param_3 + 3) != -1) {
    (*(code *)PTR_close_00713b10)();
  }
LAB_006dbc1c:
  param_1[1] = (long)plVar16;
  *param_1 = -1;
  return;
}

