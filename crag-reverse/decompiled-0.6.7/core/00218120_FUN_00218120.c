// FUN_00218120

undefined **** FUN_00218120(int *param_1,undefined8 param_2)

{
  int *piVar1;
  undefined ***pppuVar2;
  long lVar3;
  undefined *****pppppuVar4;
  undefined ***pppuVar5;
  undefined1 auVar6 [16];
  code *pcVar7;
  bool bVar8;
  undefined1 auVar9 [12];
  undefined1 auVar10 [12];
  undefined1 auVar11 [12];
  char cVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  long *plVar16;
  undefined *****pppppuVar17;
  undefined ****ppppuVar18;
  undefined ******ppppppuVar19;
  long lVar20;
  ulong uVar21;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  undefined **ppuVar22;
  char cVar23;
  int iVar24;
  undefined8 uVar25;
  undefined *puVar26;
  undefined ****ppppuVar27;
  long lVar28;
  int iVar29;
  long *plVar30;
  undefined ******ppppppuVar31;
  long *in_FS_OFFSET;
  undefined1 auVar32 [16];
  undefined1 auVar33 [12];
  undefined1 local_6c39;
  long local_6c38;
  long local_6c30;
  int *local_6c28;
  undefined **local_6c20;
  long *local_6c18;
  uint local_6c10;
  long local_6c08;
  long *local_6c00;
  long local_6bf8;
  undefined ****local_6bf0;
  undefined ****ppppuStack_6be8;
  undefined *****local_6be0;
  undefined8 uStack_6bd8;
  ulong local_6bd0;
  undefined8 uStack_6bc8;
  undefined8 local_6bc0;
  undefined8 uStack_6bb8;
  undefined ****local_6bb0;
  undefined ***local_6ba8;
  undefined ***local_6ba0;
  undefined8 local_6b98;
  undefined ****local_6b88;
  undefined1 local_6b80 [12];
  undefined *****local_6b70;
  int local_6b68;
  long local_6b60;
  ulong local_6b58;
  long local_6b50;
  int local_6b48;
  int local_6b44;
  undefined **local_6b40;
  undefined ****local_6b38;
  undefined8 local_6b30;
  int iStack_6b28;
  int iStack_6b24;
  int iStack_6b20;
  int iStack_6b1c;
  int iStack_6b18;
  int iStack_6b14;
  int iStack_6b10;
  int iStack_6b0c;
  int local_6b08;
  int iStack_6b04;
  int iStack_6b00;
  int iStack_6afc;
  int local_6af8;
  int iStack_6af4;
  int iStack_6af0;
  int iStack_6aec;
  undefined *****local_6ae8;
  undefined *****pppppuStack_6ae0;
  undefined ****local_6ad8;
  undefined ****ppppuStack_6ad0;
  undefined *****local_6ac8;
  undefined ******ppppppuStack_6ac0;
  ulong local_6ab8;
  undefined8 uStack_6ab0;
  undefined8 uStack_6aa8;
  uint uStack_6aa0;
  undefined4 uStack_6a9c;
  undefined ****local_6a98;
  undefined8 local_6030;
  undefined8 local_5030;
  undefined8 local_4030;
  undefined8 local_3030;
  undefined8 local_2030;
  undefined8 local_1030;
  
  local_1030 = 0;
  local_2030 = 0;
  local_3030 = 0;
  local_4030 = 0;
  local_5030 = 0;
  local_6030 = 0;
  (*(code *)PTR_memcpy_00713ae8)(&local_6ad8,param_2,0x6aa8);
  local_6c38 = (*(code *)PTR_malloc_00713ae0)(0x6aa8);
  if (local_6c38 == 0) {
                    /* try { // try from 00219787 to 00219795 has its CatchHandler @ 0021a082 */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x6aa8);
  }
  (*(code *)PTR_memcpy_00713ae8)(local_6c38,param_2,0x6aa8);
  local_6c30 = *in_FS_OFFSET + -0xf8;
  if ((char)in_FS_OFFSET[-0x16] == '\0') {
    lVar28 = in_FS_OFFSET[-0x1f];
  }
  else {
    if ((char)in_FS_OFFSET[-0x16] != '\x01') {
      local_6ad8 = (undefined ****)&PTR_DAT_00712328;
      ppppuStack_6ad0 = (undefined ****)&LAB_0062ad60;
                    /* try { // try from 00219940 to 0021995a has its CatchHandler @ 0021a070 */
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_00164205,&local_6ad8,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712338);
    }
                    /* try { // try from 002197c1 to 002197f6 has its CatchHandler @ 0021a070 */
    FUN_006bb7e0(local_6c30,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
    lVar28 = in_FS_OFFSET[-0x1f];
  }
  auVar33._8_4_ = local_6b80._8_4_;
  auVar33._0_8_ = local_6b80._0_8_;
  if (lVar28 == 0) {
    plVar30 = *(long **)(param_1 + 0xe);
    lVar3 = *(long *)(param_1 + 0xc);
    in_FS_OFFSET[-0x1f] = -1;
    lVar20 = 1;
    LOCK();
    lVar28 = *plVar30;
    *plVar30 = *plVar30 + 1;
    UNLOCK();
    if (lVar3 == 1) {
      local_6b80 = auVar33;
      if (lVar28 < 0) goto LAB_00219bea;
    }
    else {
      if (lVar28 < 0) goto LAB_00219bea;
      lVar20 = 0;
    }
    local_6c08 = in_FS_OFFSET[-0x1e];
    local_6c00 = (long *)in_FS_OFFSET[-0x1d];
    in_FS_OFFSET[-0x1e] = lVar20;
    in_FS_OFFSET[-0x1d] = (long)plVar30;
    in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + 1;
    if (in_FS_OFFSET[-0x1c] == -1) {
                    /* try { // try from 0021979b to 002197b2 has its CatchHandler @ 0021a05b */
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_0018e238,0x33,&PTR_s__work_vendor_tokio_1_54_1_src_ru_007125a8);
    }
    local_6bf8 = in_FS_OFFSET[-0x1c] + 1;
    in_FS_OFFSET[-0x1c] = local_6bf8;
    if (*param_1 == 1) {
      if ((char)in_FS_OFFSET[-0x16] == '\0') {
        cVar23 = *(char *)((long)in_FS_OFFSET + -0xb2);
      }
      else {
        if ((char)in_FS_OFFSET[-0x16] == '\x02') {
                    /* try { // try from 00219969 to 00219974 has its CatchHandler @ 00219ff2 */
          FUN_006c3be0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00711be0);
          goto LAB_00219bea;
        }
                    /* try { // try from 00219a3f to 00219a7f has its CatchHandler @ 00219ff2 */
        FUN_006bb7e0(local_6c30,&LAB_006d6cd0);
        *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
        cVar23 = *(char *)((long)in_FS_OFFSET + -0xb2);
      }
      if (cVar23 != '\x02') {
                    /* WARNING: Subroutine does not return */
        FUN_00658950(&DAT_0018dbf6,0x231,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00703b70);
      }
      *(undefined1 *)((long)in_FS_OFFSET + -0xb2) = 1;
                    /* try { // try from 002182e3 to 002182e7 has its CatchHandler @ 00219ff2 */
      uVar13 = FUN_006e4610(*(long *)(param_1 + 0xe) + *(long *)(param_1 + 0xc) * 0x100 + 0x220);
      if ((*(byte *)(in_FS_OFFSET + -0x18) & 1) == 0) {
                    /* try { // try from 00218371 to 00218375 has its CatchHandler @ 00219ff2 */
        iVar15 = FUN_006daae0();
        iVar29 = extraout_EDX_01;
      }
      else {
        iVar29 = (int)in_FS_OFFSET[-0x17];
        iVar15 = *(int *)((long)in_FS_OFFSET + -0xbc);
      }
      auVar9._8_4_ = local_6b80._8_4_;
      auVar9._0_8_ = local_6b80._0_8_;
      *(undefined4 *)(in_FS_OFFSET + -0x18) = 1;
      *(undefined4 *)((long)in_FS_OFFSET + -0xbc) = uVar13;
      *(undefined4 *)(in_FS_OFFSET + -0x17) = extraout_EDX;
      if (in_FS_OFFSET[-0x1f] == 0) {
        plVar30 = *(long **)(param_1 + 0xe);
        lVar3 = *(long *)(param_1 + 0xc);
        in_FS_OFFSET[-0x1f] = -1;
        lVar20 = 1;
        LOCK();
        lVar28 = *plVar30;
        *plVar30 = *plVar30 + 1;
        UNLOCK();
        if (lVar3 == 1) {
          if (lVar28 < 0) goto LAB_00219bea;
        }
        else {
          local_6b80 = auVar9;
          if (lVar28 < 0) goto LAB_00219bea;
          lVar20 = 0;
        }
        ppppuVar27 = (undefined ****)in_FS_OFFSET[-0x1e];
        ppppuStack_6be8 = (undefined ****)in_FS_OFFSET[-0x1d];
        in_FS_OFFSET[-0x1e] = lVar20;
        in_FS_OFFSET[-0x1d] = (long)plVar30;
        in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + 1;
        if (in_FS_OFFSET[-0x1c] == -1) {
                    /* try { // try from 0021985d to 00219874 has its CatchHandler @ 00219f76 */
                    /* WARNING: Subroutine does not return */
          FUN_00658950(&DAT_0018e238,0x33,&PTR_s__work_vendor_tokio_1_54_1_src_ru_007125a8);
        }
        local_6be0 = (undefined *****)(in_FS_OFFSET[-0x1c] + 1);
        in_FS_OFFSET[-0x1c] = (long)local_6be0;
        iVar24 = 1;
        if (iVar15 != 0 || iVar29 != 0) {
          iVar24 = iVar29;
        }
        uStack_6bd8 = (undefined ******)CONCAT44(iVar24,iVar15);
        plVar30 = (long *)(*in_FS_OFFSET + -0x38);
        plVar16 = plVar30;
        local_6bf0 = ppppuVar27;
                    /* try { // try from 00219897 to 0021989e has its CatchHandler @ 00219c1c */
        if (((char)in_FS_OFFSET[-6] != '\x01') &&
           (plVar16 = (long *)FUN_006e1ca0(plVar30), plVar16 == (long *)0x0)) {
          if (*(char *)(local_6c38 + 0x6aa4) == '\x03') {
                    /* try { // try from 002198c2 to 002198c6 has its CatchHandler @ 00219c01 */
            FUN_0025e7b0(local_6c38 + 0x2e0);
            *(undefined4 *)(local_6c38 + 0x6aa0) = 0;
          }
          (*(code *)PTR_free_00713af8)(local_6c38);
                    /* try { // try from 002198e1 to 00219904 has its CatchHandler @ 00219d64 */
                    /* WARNING: Subroutine does not return */
          FUN_0065c9e0("failed to park thread",0x15,&local_6c39,&DAT_007120d0,
                       &PTR_s__work_vendor_tokio_1_54_1_src_ru_007064c8);
        }
        plVar16 = (long *)*plVar16;
        LOCK();
        lVar28 = *plVar16;
        *plVar16 = *plVar16 + 1;
        UNLOCK();
        if (*plVar16 != 0 && SCARRY8(lVar28,1) == *plVar16 < 0) {
          local_6ba0 = (undefined ***)(plVar16 + 2);
          local_6ba8 = (undefined ***)&PTR_FUN_00712a58;
          local_6ad8 = &local_6ba8;
          local_6ac8 = (undefined *****)0x0;
          ppppuStack_6ad0 = local_6ad8;
          do {
            if ((char)in_FS_OFFSET[-0x16] == '\0') {
LAB_00218551:
              cVar23 = *(char *)((long)in_FS_OFFSET + -0xb4);
              ppppuVar27 = (undefined ****)(ulong)*(byte *)((long)in_FS_OFFSET + -0xb3);
              *(undefined2 *)((long)in_FS_OFFSET + -0xb4) = 0x8001;
            }
            else {
              cVar23 = '\x02';
              if ((char)in_FS_OFFSET[-0x16] != '\x02') {
                FUN_006bb7e0(local_6c30,&LAB_006d6cd0);
                *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
                goto LAB_00218551;
              }
            }
                    /* try { // try from 0021856f to 0021857b has its CatchHandler @ 00219ecd */
            auVar32 = FUN_00638230(local_6c38,&local_6ad8);
            ppppuVar18 = auVar32._8_8_;
            if (cVar23 != '\x02') {
              if ((char)in_FS_OFFSET[-0x16] != '\0') {
                if ((char)in_FS_OFFSET[-0x16] == '\x02') goto LAB_002185a5;
                FUN_006bb7e0(local_6c30,&LAB_006d6cd0);
                *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
              }
              *(char *)((long)in_FS_OFFSET + -0xb4) = cVar23;
              *(char *)((long)in_FS_OFFSET + -0xb3) = (char)ppppuVar27;
            }
LAB_002185a5:
            lVar28 = local_6c38;
            if (auVar32._0_8_ != 1) {
              if (*(char *)(local_6c38 + 0x6aa4) == '\x03') {
                    /* try { // try from 0021863e to 00218642 has its CatchHandler @ 00219d16 */
                FUN_0025e7b0(local_6c38 + 0x2e0);
                *(undefined4 *)(lVar28 + 0x6aa0) = 0;
              }
              (*(code *)PTR_free_00713af8)(lVar28);
                    /* try { // try from 00218666 to 00218668 has its CatchHandler @ 00219d64 */
              (*(code *)local_6ba8[3])(local_6ba0);
                    /* try { // try from 00218669 to 00218672 has its CatchHandler @ 00219d5c */
              FUN_00283c10(&local_6bf0);
              goto LAB_002196ed;
            }
            plVar16 = plVar30;
            if (((char)in_FS_OFFSET[-6] != '\x01') &&
               (plVar16 = (long *)FUN_006e1ca0(plVar30), plVar16 == (long *)0x0)) {
                    /* try { // try from 00219b3d to 00219b60 has its CatchHandler @ 00219e42 */
                    /* WARNING: Subroutine does not return */
              FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_6c39,
                           &DAT_007120d0,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712a40);
            }
                    /* try { // try from 002185c0 to 00218617 has its CatchHandler @ 00219ec8 */
            FUN_006e2490(*plVar16 + 0x10);
          } while( true );
        }
      }
      else {
                    /* try { // try from 0021983b to 00219846 has its CatchHandler @ 00219ff2 */
        FUN_0065c900(&PTR_s__work_vendor_tokio_1_54_1_src_ru_007125c0);
      }
    }
    else {
      if ((char)in_FS_OFFSET[-0x16] == '\0') {
        cVar23 = *(char *)((long)in_FS_OFFSET + -0xb2);
      }
      else {
        if ((char)in_FS_OFFSET[-0x16] == '\x02') {
                    /* try { // try from 00219983 to 0021998e has its CatchHandler @ 0021a009 */
          FUN_006c3be0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00711be0);
          goto LAB_00219bea;
        }
                    /* try { // try from 00219a85 to 00219ac5 has its CatchHandler @ 0021a009 */
        FUN_006bb7e0(local_6c30,&LAB_006d6cd0);
        *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
        cVar23 = *(char *)((long)in_FS_OFFSET + -0xb2);
      }
      if (cVar23 != '\x02') {
                    /* WARNING: Subroutine does not return */
        FUN_00658950(&DAT_0018dbf6,0x231,&PTR_s_src_main_rs_0070a138);
      }
      *(undefined1 *)((long)in_FS_OFFSET + -0xb2) = 0;
                    /* try { // try from 0021834a to 0021834e has its CatchHandler @ 0021a009 */
      uVar14 = FUN_006e4610(*(long *)(param_1 + 0xe) + *(long *)(param_1 + 0xc) * 0x100 + 0x220);
      ppppuVar18 = (undefined ****)(ulong)uVar14;
      if ((*(byte *)(in_FS_OFFSET + -0x18) & 1) == 0) {
                    /* try { // try from 002183d7 to 002183db has its CatchHandler @ 0021a009 */
        iVar15 = FUN_006daae0();
        iVar29 = extraout_EDX_02;
      }
      else {
        iVar29 = (int)in_FS_OFFSET[-0x17];
        iVar15 = *(int *)((long)in_FS_OFFSET + -0xbc);
      }
      auVar11._8_4_ = local_6b80._8_4_;
      auVar11._0_8_ = local_6b80._0_8_;
      *(undefined4 *)(in_FS_OFFSET + -0x18) = 1;
      *(uint *)((long)in_FS_OFFSET + -0xbc) = uVar14;
      *(undefined4 *)(in_FS_OFFSET + -0x17) = extraout_EDX_00;
      if (in_FS_OFFSET[-0x1f] == 0) {
        plVar30 = *(long **)(param_1 + 0xe);
        lVar3 = *(long *)(param_1 + 0xc);
        in_FS_OFFSET[-0x1f] = -1;
        lVar20 = 1;
        LOCK();
        lVar28 = *plVar30;
        *plVar30 = *plVar30 + 1;
        UNLOCK();
        if (lVar3 == 1) {
          local_6b80 = auVar11;
          if (lVar28 < 0) goto LAB_00219bea;
        }
        else {
          if (lVar28 < 0) goto LAB_00219bea;
          lVar20 = 0;
        }
        local_6b60 = in_FS_OFFSET[-0x1e];
        uVar21 = in_FS_OFFSET[-0x1d];
        in_FS_OFFSET[-0x1e] = lVar20;
        in_FS_OFFSET[-0x1d] = (long)plVar30;
        in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + 1;
        if (in_FS_OFFSET[-0x1c] == -1) {
                    /* try { // try from 0021987a to 00219891 has its CatchHandler @ 00219f5e */
                    /* WARNING: Subroutine does not return */
          FUN_00658950(&DAT_0018e238,0x33,&PTR_s__work_vendor_tokio_1_54_1_src_ru_007125a8);
        }
        local_6b50 = in_FS_OFFSET[-0x1c] + 1;
        local_6b44 = 1;
        if (iVar15 != 0 || iVar29 != 0) {
          local_6b44 = iVar29;
        }
        in_FS_OFFSET[-0x1c] = local_6b50;
        local_6b58 = uVar21;
        local_6b48 = iVar15;
        if ((char)param_1[0xc] != '\0') {
          ppuVar22 = &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712908;
          uVar25 = 0x35;
          puVar26 = &DAT_0018e3f7;
LAB_00219a13:
          local_6b80 = auVar11;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00219a13 to 00219a17 has its CatchHandler @ 0021a053 */
          FUN_00658950(puVar26,uVar25,ppuVar22);
        }
        local_6b88 = (undefined ****)(param_1 + 2);
        plVar30 = (long *)(*in_FS_OFFSET + -0x38);
        local_6c28 = param_1;
LAB_00218740:
        auVar10._8_4_ = local_6b80._8_4_;
        auVar10._0_8_ = local_6b80._0_8_;
        LOCK();
        piVar1 = local_6c28 + 10;
        ppppppuVar19 = *(undefined *******)piVar1;
        piVar1[0] = 0;
        piVar1[1] = 0;
        UNLOCK();
        if (ppppppuVar19 == (undefined ******)0x0) {
          ppppuStack_6ad0 = (undefined ****)((ulong)*local_6b88 >> 2);
          local_6ac8 = (undefined *****)0x0;
          ppppppuStack_6ac0 = (undefined ******)0x0;
          local_6ab8 = 0;
          local_6ad8 = local_6b88;
          uStack_6ab0 = 0;
          uStack_6aa8 = 0;
          uStack_6aa0 = uStack_6aa0 & 0xffffff00;
          plVar16 = plVar30;
                    /* try { // try from 002189b6 to 002189bd has its CatchHandler @ 00219ec0 */
          if (((char)in_FS_OFFSET[-6] != '\x01') &&
             (plVar16 = (long *)FUN_006e1ca0(plVar30), plVar16 == (long *)0x0)) {
                    /* try { // try from 002189c7 to 002189ea has its CatchHandler @ 00219c70 */
                    /* WARNING: Subroutine does not return */
            FUN_0065c9e0("Failed to `Enter::block_on`",0x1b,&local_6c39,&DAT_007120d0,
                         &PTR_s__work_vendor_tokio_1_54_1_src_ru_007064f8);
          }
          plVar16 = (long *)*plVar16;
          LOCK();
          lVar28 = *plVar16;
          *plVar16 = *plVar16 + 1;
          UNLOCK();
          if (*plVar16 != 0 && SCARRY8(lVar28,1) == *plVar16 < 0) {
            local_6c18 = plVar16 + 2;
            local_6c20 = &PTR_FUN_00712a58;
            local_6ba8 = &local_6c20;
            local_6b98 = 0;
            local_6ba0 = local_6ba8;
            do {
              if ((char)in_FS_OFFSET[-0x16] == '\0') {
LAB_00218801:
                cVar23 = *(char *)((long)in_FS_OFFSET + -0xb4);
                uVar21 = (ulong)*(byte *)((long)in_FS_OFFSET + -0xb3);
                *(undefined2 *)((long)in_FS_OFFSET + -0xb4) = 0x8001;
              }
              else {
                cVar23 = '\x02';
                if ((char)in_FS_OFFSET[-0x16] != '\x02') {
                  FUN_006bb7e0(local_6c30,&LAB_006d6cd0);
                  *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
                  goto LAB_00218801;
                }
              }
              local_6bf0 = local_6ad8;
              ppppuStack_6be8 = (undefined ****)&uStack_6aa0;
              local_6be0 = &ppppuStack_6ad0;
              uStack_6bd8 = &local_6ac8;
                    /* try { // try from 00218853 to 00218870 has its CatchHandler @ 0021a011 */
              cVar12 = FUN_006dacd0(&local_6bf0,&local_6ba8);
              if (cVar12 == '\0') {
                lVar28 = 0;
              }
              else {
                auVar32 = FUN_00638230(local_6c38,&local_6ba8);
                ppppuVar18 = auVar32._8_8_;
                lVar28 = auVar32._0_8_ + 1;
              }
              if (cVar23 != '\x02') {
                if ((char)in_FS_OFFSET[-0x16] != '\0') {
                  if ((char)in_FS_OFFSET[-0x16] == '\x02') goto LAB_002188b6;
                  FUN_006bb7e0(local_6c30,&LAB_006d6cd0);
                  *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
                }
                *(char *)((long)in_FS_OFFSET + -0xb4) = cVar23;
                *(char *)((long)in_FS_OFFSET + -0xb3) = (char)uVar21;
              }
LAB_002188b6:
              if (lVar28 != 2) goto LAB_00218940;
              plVar16 = plVar30;
              if (((char)in_FS_OFFSET[-6] != '\x01') &&
                 (plVar16 = (long *)FUN_006e1ca0(plVar30), plVar16 == (long *)0x0)) {
                    /* try { // try from 00219acb to 00219aee has its CatchHandler @ 00219f34 */
                    /* WARNING: Subroutine does not return */
                FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_6c39,
                             &DAT_007120d0,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712a40);
              }
                    /* try { // try from 002188d5 to 00218930 has its CatchHandler @ 00219f56 */
              FUN_006e2490(*plVar16 + 0x10);
            } while( true );
          }
          goto LAB_00219bea;
        }
        ppppuVar27 = *(undefined *****)(local_6c28 + 0xe);
        LOCK();
        pppuVar2 = *ppppuVar27;
        *ppppuVar27 = (undefined ***)((long)*ppppuVar27 + 1);
        UNLOCK();
        if (*ppppuVar27 != (undefined ***)0x0 && SCARRY8((long)pppuVar2,1) == (long)*ppppuVar27 < 0)
        {
          local_6bf0 = (undefined ****)0x0;
          local_6be0 = (undefined *****)0x0;
          local_6bd0 = 0;
          uStack_6bc8 = 0;
          local_6bc0 = 8;
          uStack_6bb8 = 0;
          local_6bb0 = local_6b88;
          lVar28 = *(long *)(local_6c28 + 0xe);
          uVar21 = in_FS_OFFSET[-9];
          ppppuStack_6be8 = ppppuVar27;
          uStack_6bd8 = ppppppuVar19;
          if (uVar21 < 3) {
                    /* try { // try from 00219994 to 0021999b has its CatchHandler @ 00219c14 */
            plVar30 = (long *)FUN_006bd950(uVar21);
          }
          else {
            LOCK();
            plVar30 = (long *)(uVar21 - 0x10);
            lVar3 = *plVar30;
            *plVar30 = *plVar30 + 1;
            UNLOCK();
            local_6b80 = auVar10;
            if (*plVar30 == 0 || SCARRY8(lVar3,1) != *plVar30 < 0) goto LAB_00219bea;
            plVar30 = (long *)(uVar21 - 0x10);
          }
                    /* try { // try from 00218a7d to 00218a84 has its CatchHandler @ 00219d2c */
          FUN_006e47a0(lVar28 + 0x80,plVar30[2]);
          LOCK();
          *plVar30 = *plVar30 + -1;
          UNLOCK();
          if (*plVar30 == 0) {
            FUN_006bbbf0(plVar30);
          }
          ppppppuVar19 = uStack_6bd8;
          local_6ad8 = local_6bf0;
          ppppuStack_6ad0 = ppppuStack_6be8;
          local_6a98 = local_6bb0;
          uStack_6aa8 = local_6bc0;
          uStack_6aa0 = (uint)uStack_6bb8;
          uStack_6a9c = uStack_6bb8._4_4_;
          local_6ab8 = local_6bd0;
          uStack_6ab0 = uStack_6bc8;
          local_6ac8 = local_6be0;
          ppppppuStack_6ac0 = uStack_6bd8;
          if (local_6bf0 == (undefined ****)0x1) {
                    /* try { // try from 002199a4 to 002199cc has its CatchHandler @ 00219f8b */
                    /* WARNING: Subroutine does not return */
            FUN_00658950(&DAT_0018e467,0x43,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711bf8);
          }
          if (local_6be0 == (undefined *****)0x0) {
            local_6ac8 = (undefined *****)0xffffffffffffffff;
            ppppppuStack_6ac0 = (undefined ******)0x0;
            if (uStack_6bd8 == (undefined ******)0x0) {
                    /* try { // try from 002199d2 to 002199e9 has its CatchHandler @ 00219f46 */
                    /* WARNING: Subroutine does not return */
              FUN_0065c9a0(&DAT_0018dbea,0xc,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711c10);
            }
            local_6ac8 = (undefined *****)0x0;
            if ((char)in_FS_OFFSET[-0x16] != '\0') {
              if ((char)in_FS_OFFSET[-0x16] == '\x02') {
                    /* try { // try from 00219a26 to 00219a39 has its CatchHandler @ 00219f2c */
                FUN_0024c060(uStack_6bd8);
                FUN_006c3be0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00711be0);
                goto LAB_00219bea;
              }
                    /* try { // try from 00219af4 to 00219b04 has its CatchHandler @ 00219bec */
              FUN_006bb7e0(local_6c30,&LAB_006d6cd0);
              *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
            }
            local_6c28 = (int *)in_FS_OFFSET[-0x1a];
            in_FS_OFFSET[-0x1a] = (long)&local_6ad8;
            *(undefined1 *)(ppppuStack_6ad0 + 0x3b) = 1;
            local_6b38 = ppppuStack_6ad0 + 0x10;
            local_6b40 = &PTR_LAB_00711d38;
            local_6ba8 = &local_6b40;
            local_6b98 = 0;
            local_6ba0 = local_6ba8;
                    /* try { // try from 00218bab to 00218bb4 has its CatchHandler @ 00219d27 */
            auVar33 = FUN_006bd480(1);
            *(undefined1 (*) [12])(ppppppuVar19 + 0x12) = auVar33;
            puVar26 = PTR_free_00713af8;
            do {
              LOCK();
              cVar23 = *(char *)(ppppuStack_6ad0 + 0x3b);
              *(char *)(ppppuStack_6ad0 + 0x3b) = '\0';
              UNLOCK();
              if (cVar23 != '\0') {
                if (local_6ac8 != (undefined *****)0x0) {
                    /* try { // try from 002197fc to 00219807 has its CatchHandler @ 00219fdd */
                  FUN_0065c900(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711bc8);
                  goto LAB_00219bea;
                }
                local_6ac8 = (undefined *****)0xffffffffffffffff;
                if (ppppppuStack_6ac0 == (undefined ******)0x0) {
                  local_6ac8 = (undefined *****)0x0;
                }
                else {
                    /* try { // try from 00218c0c to 00218c10 has its CatchHandler @ 00219d4c */
                  FUN_0024c060();
                  local_6ac8 = (undefined *****)((long)local_6ac8 + 1);
                }
                ppppppuStack_6ac0 = ppppppuVar19;
                if ((char)in_FS_OFFSET[-0x16] == '\0') {
LAB_00218c43:
                  cVar23 = *(char *)((long)in_FS_OFFSET + -0xb4);
                  ppppppuVar19 = (undefined ******)(ulong)*(byte *)((long)in_FS_OFFSET + -0xb3);
                  *(undefined2 *)((long)in_FS_OFFSET + -0xb4) = 0x8001;
                }
                else {
                  cVar23 = '\x02';
                  if ((char)in_FS_OFFSET[-0x16] != '\x02') {
                    /* try { // try from 0021955d to 00219595 has its CatchHandler @ 00219d8e */
                    FUN_006bb7e0(local_6c30,&LAB_006d6cd0);
                    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
                    goto LAB_00218c43;
                  }
                }
                    /* try { // try from 00218c61 to 00218c72 has its CatchHandler @ 00219d6c */
                auVar32 = FUN_00638230(local_6c38,&local_6ba8);
                ppppuVar18 = auVar32._8_8_;
                if (cVar23 != '\x02') {
                  if ((char)in_FS_OFFSET[-0x16] != '\0') {
                    if ((char)in_FS_OFFSET[-0x16] == '\x02') goto LAB_00218ca0;
                    FUN_006bb7e0(local_6c30,&LAB_006d6cd0);
                    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
                  }
                  *(char *)((long)in_FS_OFFSET + -0xb4) = cVar23;
                  *(char *)((long)in_FS_OFFSET + -0xb3) = (char)ppppppuVar19;
                }
LAB_00218ca0:
                ppppppuVar19 = ppppppuStack_6ac0;
                if (local_6ac8 != (undefined *****)0x0) {
                    /* try { // try from 0021980d to 00219818 has its CatchHandler @ 00219fa0 */
                  FUN_0065c900(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711bb0);
                  goto LAB_00219bea;
                }
                local_6ac8 = (undefined *****)0xffffffffffffffff;
                ppppppuStack_6ac0 = (undefined ******)0x0;
                if (ppppppuVar19 == (undefined ******)0x0) {
                    /* try { // try from 0021981e to 00219835 has its CatchHandler @ 00219f93 */
                    /* WARNING: Subroutine does not return */
                  FUN_0065c9a0(&DAT_0018dbea,0xc,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711b98);
                }
                local_6ac8 = (undefined *****)0x0;
                if ((auVar32._0_8_ & 1) == 0) {
                  in_FS_OFFSET[-0x1a] = (long)local_6c28;
                  bVar8 = true;
LAB_0021967c:
                  local_6ac8 = (undefined *****)0x0;
LAB_0021967e:
                    /* try { // try from 0021968e to 0021969a has its CatchHandler @ 00219cc2 */
                  ppppppuStack_6ac0 = ppppppuVar19;
                  FUN_006f2720(&local_6ad8);
                    /* try { // try from 0021969b to 002196a7 has its CatchHandler @ 0021a053 */
                  FUN_00283520(&local_6ad8);
                  if (bVar8) goto LAB_002196b0;
                  ppuVar22 = &PTR_s__work_vendor_tokio_1_54_1_src_ru_007064e0;
                  uVar25 = 0xab;
                  puVar26 = &DAT_00169e67;
                  auVar11 = local_6b80;
                  goto LAB_00219a13;
                }
              }
              ppppuVar27 = ppppuStack_6ad0;
              for (iVar29 = *(int *)(ppppuStack_6ad0 + 0x39); ppppuStack_6ad0 = ppppuVar27,
                  iVar29 != 0; iVar29 = iVar29 + -1) {
                if (*(char *)(ppppppuVar19 + 0x15) != '\0') {
                  in_FS_OFFSET[-0x1a] = (long)local_6c28;
                  if (local_6ac8 != (undefined *****)0x0) {
                    /* try { // try from 002199ef to 002199fa has its CatchHandler @ 00219f36 */
                    FUN_0065c900(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711c28);
                    goto LAB_00219bea;
                  }
                  bVar8 = false;
                  if (ppppppuStack_6ac0 == (undefined ******)0x0) goto LAB_0021967c;
                  bVar8 = false;
                  local_6ac8 = (undefined *****)0xffffffffffffffff;
                    /* try { // try from 0021963e to 00219642 has its CatchHandler @ 00219c7a */
                  FUN_0024c060();
                  local_6ac8 = (undefined *****)((long)local_6ac8 + 1);
                  goto LAB_0021967e;
                }
                iVar15 = *(int *)(ppppppuVar19 + 0x14);
                *(uint *)(ppppppuVar19 + 0x14) = iVar15 + 1U;
                if (*(uint *)((long)ppppppuVar19 + 0xa4) == 0) {
                    /* try { // try from 00219b2c to 00219b37 has its CatchHandler @ 00219e95 */
                  FUN_0065cd10(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712830);
                  goto LAB_00219bea;
                }
                if ((iVar15 + 1U) % *(uint *)((long)ppppppuVar19 + 0xa4) == 0) {
                  ppppuVar18 = (undefined ****)FUN_006f2a40(ppppuVar27 + 0x22);
                  if (ppppuVar18 == (undefined ****)0x0) {
                    if (ppppppuVar19[0xe] == (undefined *****)0x0) {
                      ppppuVar18 = (undefined ****)0x0;
                      ppppuVar27[0x13] = (undefined ***)0x0;
                    }
                    else {
                      pppppuVar4 = ppppppuVar19[0xd];
                      pppppuVar17 = (undefined *****)0x0;
                      if (ppppppuVar19[0xb] <= (undefined *****)((long)pppppuVar4 + 1U)) {
                        pppppuVar17 = ppppppuVar19[0xb];
                      }
                      ppppppuVar19[0xd] =
                           (undefined *****)((long)pppppuVar4 + (1 - (long)pppppuVar17));
                      pppppuVar17 = (undefined *****)((long)ppppppuVar19[0xe] - 1);
                      ppppppuVar19[0xe] = pppppuVar17;
                      ppppuVar18 = ppppppuVar19[0xc][(long)pppppuVar4];
                      ppppuVar27[0x13] = (undefined ***)pppppuVar17;
                      if (ppppuVar18 != (undefined ****)0x0) goto LAB_00218e46;
                    }
LAB_0021909f:
                    iVar29 = *(int *)(ppppppuVar19 + 0x13);
                    if (iVar29 != -1) {
                      pppppuVar4 = ppppppuVar19[0x12];
                      auVar33 = FUN_006bd480(1);
                      local_6b70 = pppppuVar4;
                      local_6b68 = iVar29;
                      local_6b80 = auVar33;
                      FUN_006bd370(&local_6c20,local_6b80,&local_6b70);
                      auVar32._8_8_ = 0;
                      auVar32._0_8_ = local_6c18;
                      auVar32 = ZEXT816(1000000000) * auVar32 + ZEXT416(local_6c10);
                      uVar21 = -(ulong)(auVar32._8_8_ != 0) | auVar32._0_8_;
                      if ((char)local_6c20 != '\0') {
                        uVar21 = 0;
                      }
                      ppppppuVar19[0xf] = (undefined *****)((long)ppppppuVar19[0xf] + uVar21);
                    }
                    ppppppuVar31 = ppppppuStack_6ac0;
                    ppppuVar27 = ppppuStack_6ad0;
                    if (ppppppuVar19[0xe] == (undefined *****)0x0) {
                      if (0x7ffffffffffffffe < local_6ab8) {
                    /* try { // try from 00219b1b to 00219b26 has its CatchHandler @ 00219f12 */
                        FUN_0065c950(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712698);
                        goto LAB_00219bea;
                      }
                      if ((CONCAT44(uStack_6a9c,uStack_6aa0) != 0) ||
                         (*(char *)(ppppuStack_6ad0 + 0x3b) != '\0')) goto LAB_00219167;
                      pppppuVar4 = *ppppppuVar19;
                      *ppppppuVar19 = (undefined *****)0xffffffffffffffff;
                      if (pppppuVar4 == (undefined *****)0xffffffffffffffff) {
                    /* try { // try from 00219b74 to 00219b8b has its CatchHandler @ 00219dfc */
                    /* WARNING: Subroutine does not return */
                        FUN_0065c9a0(&DAT_0018e43a,0xe,
                                     &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712968);
                      }
                      local_6ae8 = ppppppuVar19[9];
                      pppppuStack_6ae0 = ppppppuVar19[10];
                      iStack_6b28 = *(int *)(ppppppuVar19 + 1);
                      iStack_6b24 = *(int *)((long)ppppppuVar19 + 0xc);
                      iStack_6b20 = *(int *)(ppppppuVar19 + 2);
                      iStack_6b1c = *(int *)((long)ppppppuVar19 + 0x14);
                      iStack_6b18 = *(int *)(ppppppuVar19 + 3);
                      iStack_6b14 = *(int *)((long)ppppppuVar19 + 0x1c);
                      iStack_6b10 = *(int *)(ppppppuVar19 + 4);
                      iStack_6b0c = *(int *)((long)ppppppuVar19 + 0x24);
                      local_6b08 = *(int *)(ppppppuVar19 + 5);
                      iStack_6b04 = *(int *)((long)ppppppuVar19 + 0x2c);
                      iStack_6b00 = *(int *)(ppppppuVar19 + 6);
                      iStack_6afc = *(int *)((long)ppppppuVar19 + 0x34);
                      local_6af8 = *(int *)(ppppppuVar19 + 7);
                      iStack_6af4 = *(int *)((long)ppppppuVar19 + 0x3c);
                      iStack_6af0 = *(int *)(ppppppuVar19 + 8);
                      iStack_6aec = *(int *)((long)ppppppuVar19 + 0x44);
                      ppppuVar18 = (undefined ****)ppppuStack_6ad0[0x2f];
                      local_6b30 = pppppuVar4;
                      if (ppppuVar18 != (undefined ****)0x0) {
                        if (local_6ac8 == (undefined *****)0x0) {
                          pppuVar2 = ppppuStack_6ad0[0x30];
                          local_6ac8 = (undefined *****)0xffffffffffffffff;
                          if (ppppppuStack_6ac0 == (undefined ******)0x0) {
                            local_6ac8 = (undefined *****)0x0;
                          }
                          else {
                    /* try { // try from 00219245 to 00219249 has its CatchHandler @ 00219c48 */
                            FUN_006e4910(ppppppuStack_6ac0 + 0xb);
                            if (*(int *)ppppppuVar31 != -1) {
                              FUN_006d9210(ppppppuVar31 + 1);
                            }
                            (*(code *)puVar26)(ppppppuVar31);
                            local_6ac8 = (undefined *****)((long)local_6ac8 + 1);
                          }
                    /* try { // try from 00219291 to 00219366 has its CatchHandler @ 00219c75 */
                          ppppppuStack_6ac0 = ppppppuVar19;
                          (*(code *)pppuVar2[5])
                                    ((long)ppppuVar18 +
                                     ((long)pppuVar2[2] - 1U & 0xfffffffffffffff0) + 0x10);
                          ppppppuVar19 = ppppppuStack_6ac0;
                          if (local_6ac8 == (undefined *****)0x0) {
                            local_6ac8 = (undefined *****)0xffffffffffffffff;
                            ppppppuStack_6ac0 = (undefined ******)0x0;
                            if (ppppppuVar19 == (undefined ******)0x0) {
                    /* try { // try from 00219b9c to 00219bb3 has its CatchHandler @ 00219ddd */
                    /* WARNING: Subroutine does not return */
                              FUN_0065c9a0(&DAT_0018dbea,0xc,
                                           &PTR_s__work_vendor_tokio_1_54_1_src_ru_00711b98);
                            }
                            local_6ac8 = (undefined *****)0x0;
                            goto LAB_002192e0;
                          }
LAB_00219b66:
                    /* try { // try from 00219b66 to 00219b71 has its CatchHandler @ 00219e2d */
                          FUN_0065c900(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711bb0);
                        }
                        else {
                    /* try { // try from 00219b8e to 00219b99 has its CatchHandler @ 00219dea */
                          FUN_0065c900(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711bc8);
                        }
                        goto LAB_00219bea;
                      }
LAB_002192e0:
                      if (ppppppuVar19[0xe] == (undefined *****)0x0) {
                        if (0x7ffffffffffffffe < local_6ab8) {
                    /* try { // try from 00219bde to 00219be9 has its CatchHandler @ 00219d96 */
                          FUN_0065c950(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712698);
                          goto LAB_00219bea;
                        }
                        if ((CONCAT44(uStack_6a9c,uStack_6aa0) != 0) ||
                           (*(char *)(ppppuStack_6ad0 + 0x3b) != '\0')) goto LAB_00219322;
                        pppppuVar4 = ppppppuVar19[0x10];
                        ppppppuVar19[0x10] = (undefined *****)((long)pppppuVar4 + 1U);
                        pppppuVar17 = ppppppuVar19[0x11];
                        ppppppuVar19[0x11] = (undefined *****)((long)pppppuVar17 + 1U);
                        ppppuVar27[0x12] = (undefined ***)ppppppuVar19[0xf];
                        ppppuVar27[0x14] = (undefined ***)((long)pppppuVar4 + 1U);
                        ppppuVar27[0x15] = (undefined ***)((long)pppppuVar17 + 1U);
                        ppppppuVar19 = (undefined ******)
                                       FUN_006f4780(&ppppuStack_6ad0,ppppppuVar19,ppppuVar27 + 0x10,
                                                    &local_6b30,0xffffffff);
                        pppppuVar4 = ppppppuVar19[0x11];
                        ppppppuVar19[0x11] = (undefined *****)((long)pppppuVar4 + 1U);
                        ppppuVar27[0x12] = (undefined ***)ppppppuVar19[0xf];
                        ppppuVar27[0x14] = (undefined ***)ppppppuVar19[0x10];
                        ppppuVar27[0x15] = (undefined ***)((long)pppppuVar4 + 1U);
                        pppuVar2 = ppppuVar27[0x31];
                        ppppppuVar31 = ppppppuStack_6ac0;
                      }
                      else {
LAB_00219322:
                        ppppuVar27[0x12] = (undefined ***)ppppppuVar19[0xf];
                        ppppuVar27[0x14] = (undefined ***)ppppppuVar19[0x10];
                        ppppuVar27[0x15] = (undefined ***)ppppppuVar19[0x11];
                        ppppppuVar19 = (undefined ******)
                                       FUN_006f4780(&ppppuStack_6ad0,ppppppuVar19,ppppuVar27 + 0x10,
                                                    &local_6b30,0);
                        pppuVar2 = ppppuVar27[0x31];
                        ppppppuVar31 = ppppppuStack_6ac0;
                      }
                      ppppppuStack_6ac0 = ppppppuVar31;
                      if (pppuVar2 != (undefined ***)0x0) {
                        if (local_6ac8 != (undefined *****)0x0) {
                    /* try { // try from 00219bb6 to 00219bc1 has its CatchHandler @ 00219dcb */
                          FUN_0065c900(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711bc8);
                          goto LAB_00219bea;
                        }
                        pppuVar5 = ppppuVar27[0x32];
                        local_6ac8 = (undefined *****)0xffffffffffffffff;
                        if (ppppppuVar31 == (undefined ******)0x0) {
                          local_6ac8 = (undefined *****)0x0;
                        }
                        else {
                    /* try { // try from 002193ad to 002193b1 has its CatchHandler @ 00219c46 */
                          FUN_006e4910(ppppppuVar31 + 0xb);
                          if (*(int *)ppppppuVar31 != -1) {
                            FUN_006d9210(ppppppuVar31 + 1);
                          }
                          (*(code *)puVar26)(ppppppuVar31);
                          local_6ac8 = (undefined *****)((long)local_6ac8 + 1);
                        }
                    /* try { // try from 002193f9 to 00219505 has its CatchHandler @ 00219c75 */
                        ppppppuStack_6ac0 = ppppppuVar19;
                        (*(code *)pppuVar5[5])
                                  ((long)pppuVar2 +
                                   ((long)pppuVar5[2] - 1U & 0xfffffffffffffff0) + 0x10);
                        ppppppuVar19 = ppppppuStack_6ac0;
                        if (local_6ac8 != (undefined *****)0x0) goto LAB_00219b66;
                        local_6ac8 = (undefined *****)0xffffffffffffffff;
                        ppppppuStack_6ac0 = (undefined ******)0x0;
                        if (ppppppuVar19 == (undefined ******)0x0) {
                    /* try { // try from 00219bc4 to 00219bdb has its CatchHandler @ 00219dc9 */
                    /* WARNING: Subroutine does not return */
                          FUN_0065c9a0(&DAT_0018dbea,0xc,
                                       &PTR_s__work_vendor_tokio_1_54_1_src_ru_00711b98);
                        }
                        local_6ac8 = (undefined *****)0x0;
                      }
                      if (*(int *)ppppppuVar19 != -1) {
                        FUN_006d9210(ppppppuVar19 + 1);
                      }
                      ppppppuVar19[10] = pppppuStack_6ae0;
                      ppppppuVar19[8] = (undefined *****)CONCAT44(iStack_6aec,iStack_6af0);
                      ppppppuVar19[9] = local_6ae8;
                      ppppppuVar19[6] = (undefined *****)CONCAT44(iStack_6afc,iStack_6b00);
                      ppppppuVar19[7] = (undefined *****)CONCAT44(iStack_6af4,local_6af8);
                      ppppppuVar19[4] = (undefined *****)CONCAT44(iStack_6b0c,iStack_6b10);
                      ppppppuVar19[5] = (undefined *****)CONCAT44(iStack_6b04,local_6b08);
                      ppppppuVar19[2] = (undefined *****)CONCAT44(iStack_6b1c,iStack_6b20);
                      ppppppuVar19[3] = (undefined *****)CONCAT44(iStack_6b14,iStack_6b18);
                      *(int *)ppppppuVar19 = (int)local_6b30;
                      *(int *)((long)ppppppuVar19 + 4) = local_6b30._4_4_;
                      *(int *)(ppppppuVar19 + 1) = iStack_6b28;
                      *(int *)((long)ppppppuVar19 + 0xc) = iStack_6b24;
                    }
                    else {
LAB_00219167:
                    /* try { // try from 00219167 to 00219176 has its CatchHandler @ 00219d8e */
                      ppppppuVar19 = (undefined ******)
                                     FUN_006f4650(&ppppuStack_6ad0,ppppppuVar19,
                                                  ppppuStack_6ad0 + 0x10);
                    }
                    /* try { // try from 0021917a to 00219183 has its CatchHandler @ 00219dc4 */
                    auVar33 = FUN_006bd480(1);
                    goto LAB_0021908a;
                  }
                }
                else if (ppppppuVar19[0xe] == (undefined *****)0x0) {
                  ppppuVar27[0x13] = (undefined ***)0x0;
                  ppppuVar18 = (undefined ****)FUN_006f2a40(ppppuVar27 + 0x22);
                  if (ppppuVar18 == (undefined ****)0x0) goto LAB_0021909f;
                }
                else {
                  pppppuVar4 = ppppppuVar19[0xd];
                  pppppuVar17 = (undefined *****)0x0;
                  if (ppppppuVar19[0xb] <= (undefined *****)((long)pppppuVar4 + 1U)) {
                    pppppuVar17 = ppppppuVar19[0xb];
                  }
                  ppppppuVar19[0xd] = (undefined *****)((long)pppppuVar4 + (1 - (long)pppppuVar17));
                  pppppuVar17 = (undefined *****)((long)ppppppuVar19[0xe] - 1);
                  ppppppuVar19[0xe] = pppppuVar17;
                  ppppuVar18 = ppppppuVar19[0xc][(long)pppppuVar4];
                  ppppuVar27[0x13] = (undefined ***)pppppuVar17;
                }
LAB_00218e46:
                ppppppuVar31 = ppppppuStack_6ac0;
                if (local_6ac8 != (undefined *****)0x0) {
                    /* try { // try from 00219748 to 00219753 has its CatchHandler @ 0021a0c4 */
                  FUN_0065c900(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711bc8);
                  goto LAB_00219bea;
                }
                local_6ac8 = (undefined *****)0xffffffffffffffff;
                if (ppppppuStack_6ac0 == (undefined ******)0x0) {
                  local_6ac8 = (undefined *****)0x0;
                }
                else {
                    /* try { // try from 00218e72 to 00218e76 has its CatchHandler @ 00219e47 */
                  FUN_006e4910(ppppppuStack_6ac0 + 0xb);
                  if (*(int *)ppppppuVar31 != -1) {
                    FUN_006d9210(ppppppuVar31 + 1);
                  }
                  (*(code *)puVar26)(ppppppuVar31);
                  local_6ac8 = (undefined *****)((long)local_6ac8 + 1);
                }
                ppppppuStack_6ac0 = ppppppuVar19;
                if ((char)in_FS_OFFSET[-0x16] == '\0') {
LAB_00218ec3:
                  cVar23 = *(char *)((long)in_FS_OFFSET + -0xb4);
                  ppppppuVar31 = (undefined ******)(ulong)*(byte *)((long)in_FS_OFFSET + -0xb3);
                  *(undefined2 *)((long)in_FS_OFFSET + -0xb4) = 0x8001;
                }
                else {
                  cVar23 = '\x02';
                  if ((char)in_FS_OFFSET[-0x16] != '\x02') {
                    /* try { // try from 00218f84 to 00218f94 has its CatchHandler @ 00219c36 */
                    FUN_006bb7e0(local_6c30,&LAB_006d6cd0);
                    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
                    goto LAB_00218ec3;
                  }
                }
                    /* try { // try from 00218ee5 to 00218ee9 has its CatchHandler @ 00219e7c */
                (*(code *)*ppppuVar18[2])(ppppuVar18);
                if (cVar23 != '\x02') {
                  if ((char)in_FS_OFFSET[-0x16] != '\0') {
                    if ((char)in_FS_OFFSET[-0x16] == '\x02') goto LAB_00218f11;
                    /* try { // try from 00218fac to 00218fbc has its CatchHandler @ 00219c2e */
                    FUN_006bb7e0(local_6c30,&LAB_006d6cd0);
                    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
                  }
                  *(char *)((long)in_FS_OFFSET + -0xb4) = cVar23;
                  *(char *)((long)in_FS_OFFSET + -0xb3) = (char)ppppppuVar31;
                }
LAB_00218f11:
                ppppppuVar19 = ppppppuStack_6ac0;
                if (local_6ac8 != (undefined *****)0x0) {
                    /* try { // try from 00219759 to 00219764 has its CatchHandler @ 0021a0bf */
                  FUN_0065c900(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711bb0);
                  goto LAB_00219bea;
                }
                local_6ac8 = (undefined *****)0xffffffffffffffff;
                ppppppuStack_6ac0 = (undefined ******)0x0;
                if (ppppppuVar19 == (undefined ******)0x0) {
                    /* try { // try from 0021976a to 00219781 has its CatchHandler @ 0021a0b2 */
                    /* WARNING: Subroutine does not return */
                  FUN_0065c9a0(&DAT_0018dbea,0xc,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711b98);
                }
                local_6ac8 = (undefined *****)0x0;
                ppppuVar27 = ppppuStack_6ad0;
              }
              iVar29 = *(int *)(ppppppuVar19 + 0x13);
              if (iVar29 != -1) {
                pppppuVar4 = ppppppuVar19[0x12];
                    /* try { // try from 00218fe9 to 0021902a has its CatchHandler @ 00219dc4 */
                auVar33 = FUN_006bd480(1);
                local_6b70 = pppppuVar4;
                local_6b68 = iVar29;
                local_6b80 = auVar33;
                FUN_006bd370(&local_6c20,local_6b80,&local_6b70);
                auVar6._8_8_ = 0;
                auVar6._0_8_ = local_6c18;
                auVar32 = ZEXT816(1000000000) * auVar6 + ZEXT416(local_6c10);
                uVar21 = -(ulong)(auVar32._8_8_ != 0) | auVar32._0_8_;
                if ((char)local_6c20 != '\0') {
                  uVar21 = 0;
                }
                ppppppuVar19[0xf] = (undefined *****)((long)ppppppuVar19[0xf] + uVar21);
              }
                    /* try { // try from 0021906d to 0021907c has its CatchHandler @ 00219d8e */
              ppppppuVar19 = (undefined ******)
                             FUN_006f4650(&ppppuStack_6ad0,ppppppuVar19,ppppuStack_6ad0 + 0x10);
                    /* try { // try from 0021907d to 002190f9 has its CatchHandler @ 00219dc4 */
              auVar33 = FUN_006bd480(1);
LAB_0021908a:
              *(undefined1 (*) [12])(ppppppuVar19 + 0x12) = auVar33;
            } while( true );
          }
          FUN_0065c900(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711c40);
        }
      }
      else {
                    /* try { // try from 0021984c to 00219857 has its CatchHandler @ 0021a009 */
        FUN_0065c900(&PTR_s__work_vendor_tokio_1_54_1_src_ru_007125c0);
      }
    }
  }
  else {
    FUN_0065c900(&PTR_s__work_vendor_tokio_1_54_1_src_ru_007125c0);
  }
LAB_00219bea:
                    /* WARNING: Does not return */
  pcVar7 = (code *)invalidInstructionException();
  (*pcVar7)();
LAB_00218940:
                    /* try { // try from 0021894a to 0021894c has its CatchHandler @ 00219ec0 */
  (*(code *)local_6c20[3])(local_6c18);
  if (lVar28 == 1) {
    local_6bf0 = local_6ad8;
    ppppuStack_6be8 = (undefined ****)&uStack_6aa0;
    local_6be0 = &ppppuStack_6ad0;
    uStack_6bd8 = &local_6ac8;
                    /* try { // try from 002195d8 to 002195e1 has its CatchHandler @ 00219ced */
    FUN_006d99e0(&local_6bf0);
    if (local_6ab8 != 0) {
                    /* try { // try from 002195fb to 002195fd has its CatchHandler @ 0021a053 */
      (**(code **)(local_6ab8 + 0x18))(uStack_6ab0);
    }
    goto LAB_002196b0;
  }
  local_6bf0 = local_6ad8;
  ppppuStack_6be8 = (undefined ****)&uStack_6aa0;
  local_6be0 = &ppppuStack_6ad0;
  uStack_6bd8 = &local_6ac8;
                    /* try { // try from 0021898b to 00218994 has its CatchHandler @ 00219e97 */
  FUN_006d99e0(&local_6bf0);
  if (local_6ab8 != 0) {
                    /* try { // try from 002189ae to 002189b0 has its CatchHandler @ 00219e77 */
    (**(code **)(local_6ab8 + 0x18))(uStack_6ab0);
  }
  goto LAB_00218740;
LAB_002196b0:
                    /* try { // try from 002196b0 to 002196bc has its CatchHandler @ 0021a009 */
  FUN_00283c10(&local_6b60);
  lVar28 = local_6c38;
  if (*(char *)(local_6c38 + 0x6aa4) == '\x03') {
                    /* try { // try from 002196d5 to 002196d9 has its CatchHandler @ 00219cdc */
    FUN_0025e7b0(local_6c38 + 0x2e0);
    *(undefined4 *)(lVar28 + 0x6aa0) = 0;
  }
  (*(code *)PTR_free_00713af8)(lVar28);
LAB_002196ed:
                    /* try { // try from 002196ed to 002196f6 has its CatchHandler @ 00219da8 */
  FUN_006d7720(&local_6c08);
  if (local_6c08 != 2) {
    if (local_6c08 == 0) {
      LOCK();
      *local_6c00 = *local_6c00 + -1;
      UNLOCK();
      if (*local_6c00 == 0) {
        FUN_006d78f0(local_6c00);
      }
    }
    else {
      LOCK();
      *local_6c00 = *local_6c00 + -1;
      UNLOCK();
      if (*local_6c00 == 0) {
        FUN_006d7950(local_6c00);
      }
    }
  }
  return ppppuVar18;
}

