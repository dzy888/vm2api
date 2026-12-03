// FUN_0027bdf0

long * FUN_0027bdf0(long *param_1)

{
  long lVar1;
  long *plVar2;
  byte bVar3;
  ulong *puVar4;
  undefined8 *puVar5;
  code *pcVar6;
  undefined *puVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  long *plVar11;
  long lVar12;
  undefined **ppuVar13;
  ulong uVar14;
  int iVar15;
  long *plVar16;
  long *in_FS_OFFSET;
  bool bVar17;
  bool bVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  long *local_4a0;
  ulong local_498;
  long local_490;
  long *local_488;
  undefined8 local_480;
  ulong uStack_478;
  undefined **local_470;
  long lStack_468;
  long *local_460;
  ulong local_458;
  undefined4 local_450;
  undefined1 local_44c [172];
  undefined1 local_3a0;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined4 local_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  long local_210;
  undefined1 local_208 [88];
  long local_1b0;
  int local_198 [2];
  undefined1 local_190 [32];
  undefined1 local_170;
  undefined8 local_168;
  
  bVar3 = *(byte *)(param_1 + 0x1d);
  *(int *)(param_1 + 0x1d) = 0;
  puVar7 = PTR_kill_00713b18;
  if ((1 < *(uint *)((long)param_1 + 0xec) & bVar3) == 1) {
    (*(code *)PTR_kill_00713b18)(-*(uint *)((long)param_1 + 0xec),9);
    (*(code *)puVar7)();
  }
  local_480 = *param_1;
  uStack_478 = param_1[1];
  local_470 = (undefined **)param_1[2];
  lStack_468 = param_1[3];
  *param_1 = 2;
  if (local_480 != 2) {
                    /* try { // try from 0027be7d to 0027bec1 has its CatchHandler @ 0027ca2a */
    FUN_00281320();
  }
  local_480 = param_1[4];
  uStack_478 = param_1[5];
  local_470 = (undefined **)param_1[6];
  lStack_468 = param_1[7];
  param_1[4] = 2;
  if (local_480 != 2) {
    FUN_00282350();
  }
  puVar4 = (ulong *)param_1[0x1f];
  param_1[0x1f] = 0;
  if (puVar4 != (ulong *)0x0) {
    uVar10 = *puVar4;
    do {
      if ((uVar10 & 0x22) != 0) {
        bVar18 = false;
        local_480 = 0;
        break;
      }
      if ((uVar10 & 1) == 0) {
        if ((uVar10 & 4) != 0) {
          local_168 = uVar10 | 0x20;
          goto LAB_0027bf51;
        }
        if ((long)uVar10 < 0) {
                    /* try { // try from 0027c7e7 to 0027c7fe has its CatchHandler @ 0027ca71 */
                    /* WARNING: Subroutine does not return */
          FUN_0065a970(&DAT_0018e5dd,0x2f,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712ce0);
        }
        local_168 = uVar10 + 100;
        bVar18 = true;
      }
      else {
        local_168 = uVar10 | 0x24;
LAB_0027bf51:
        bVar18 = false;
      }
      local_480 = 1;
      LOCK();
      uVar14 = *puVar4;
      bVar17 = uVar10 == uVar14;
      if (bVar17) {
        *puVar4 = local_168;
      }
      else {
        uVar10 = uVar14;
      }
      UNLOCK();
    } while (!bVar17);
    if (bVar18) {
                    /* try { // try from 0027bf78 to 0027bf7d has its CatchHandler @ 0027ca71 */
      (**(code **)(puVar4[2] + 8))(puVar4);
    }
    LOCK();
    uVar10 = *puVar4;
    if (uVar10 == 0xcc) {
      *puVar4 = 0x84;
    }
    UNLOCK();
    if (uVar10 != 0xcc) {
                    /* try { // try from 0027bf93 to 0027bf98 has its CatchHandler @ 0027ca2a */
      (**(code **)(puVar4[2] + 0x20))(puVar4);
    }
  }
  lVar12 = param_1[8];
  param_1[8] = -1;
  if (lVar12 == -1) goto LAB_0027c356;
  local_210 = lVar12;
  (*(code *)PTR_memcpy_00713ae8)(local_208,param_1 + 9,0xa0);
                    /* try { // try from 0027bfce to 0027c0b9 has its CatchHandler @ 0027ca6c */
  FUN_006f50c0(&local_480,&local_210);
  if (((int)local_480 != 0) || (local_480._4_4_ != 0)) {
    if ((((int)local_480 != 0) && (1 < ((uint)uStack_478 & 3) - 2)) && ((uStack_478 & 3) != 0)) {
      (**(code **)(uStack_478 + 0x17))(uStack_478 - 1);
    }
LAB_0027c2b2:
    if (local_1b0 == -2) {
LAB_0027c33a:
                    /* try { // try from 0027c33a to 0027c346 has its CatchHandler @ 0027ca2a */
      FUN_00281630(&local_210);
    }
    else {
      if ((int)local_1b0 == -1) {
        if (local_198[0] == 2) {
          ppuVar13 = &PTR_s__work_vendor_tokio_1_54_1_src_pr_00712b08;
LAB_0027c8ec:
                    /* WARNING: Subroutine does not return */
          FUN_0065c9a0(&DAT_0018e488,0x13,ppuVar13);
        }
      }
      else if ((int)local_1b0 == 2) {
        ppuVar13 = &PTR_s__work_vendor_tokio_1_54_1_src_pr_00712b20;
        goto LAB_0027c8ec;
      }
      if ((char)in_FS_OFFSET[-0x16] == '\0') {
        uVar14 = in_FS_OFFSET[-0x1f];
        uVar10 = local_498;
        lVar8 = local_490;
      }
      else {
        if ((char)in_FS_OFFSET[-0x16] == '\x02') goto LAB_0027c33a;
                    /* try { // try from 0027c81d to 0027c82d has its CatchHandler @ 0027ca6c */
        FUN_006bb7e0(*in_FS_OFFSET + -0xf8,&LAB_006d6cd0);
        *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
        uVar14 = in_FS_OFFSET[-0x1f];
        uVar10 = local_498;
        lVar8 = local_490;
      }
      local_498 = uVar10;
      local_490 = lVar8;
      if (0x7ffffffffffffffe < uVar14) goto LAB_0027c8ce;
      in_FS_OFFSET[-0x1f] = uVar14 + 1;
      local_498 = in_FS_OFFSET[-0x1e];
      if (local_498 == 2) {
        in_FS_OFFSET[-0x1f] = uVar14;
        local_498 = uVar10;
        goto LAB_0027c33a;
      }
      plVar11 = (long *)in_FS_OFFSET[-0x1d];
      local_490 = 1;
      LOCK();
      lVar12 = *plVar11;
      *plVar11 = *plVar11 + 1;
      UNLOCK();
      if (local_498 == 1) {
        if (lVar12 < 0) goto LAB_0027c94f;
      }
      else {
        if (lVar12 < 0) goto LAB_0027c94f;
        local_490 = 0;
      }
      in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + -1;
      do {
        uVar14 = DAT_00715e08;
        LOCK();
        uVar10 = DAT_00715e08 + 1;
        UNLOCK();
        bVar18 = DAT_00715e08 == 0;
        DAT_00715e08 = uVar10;
      } while (bVar18);
      LOCK();
      lVar12 = *plVar11;
      *plVar11 = *plVar11 + 1;
      UNLOCK();
      uVar10 = local_498;
      lVar8 = local_490;
      local_488 = plVar11;
      local_460 = plVar11;
      if (local_490 == 0) {
        if (lVar12 < 0) goto LAB_0027c94f;
        plVar2 = (long *)plVar11[0x42];
        uVar19 = 0;
        uVar20 = 0;
        uVar21 = 0;
        uVar22 = 0;
        if (plVar2 != (long *)0x0) {
          LOCK();
          lVar12 = *plVar2;
          *plVar2 = *plVar2 + 1;
          UNLOCK();
          if (*plVar2 == 0 || SCARRY8(lVar12,1) != *plVar2 < 0) goto LAB_0027c94f;
          uVar19 = (undefined4)plVar11[0x42];
          uVar20 = *(undefined4 *)((long)plVar11 + 0x214);
          uVar21 = (undefined4)plVar11[0x43];
          uVar22 = *(undefined4 *)((long)plVar11 + 0x21c);
        }
        puVar7 = PTR_memcpy_00713ae8;
        (*(code *)PTR_memcpy_00713ae8)((long)&local_168 + 4,&local_210,0xa8);
        local_480 = 0xcc;
        uStack_478 = 0;
        local_470 = &PTR_LAB_0070b500;
        lStack_468 = 0;
        local_458 = uVar14;
        local_450 = 0;
        (*(code *)puVar7)(local_44c,&local_168,0xac);
        local_3a0 = 0;
        local_308 = 0;
        uStack_300 = 0;
        local_2f8 = 0;
        local_4a0 = (long *)0x0;
        local_2e8 = uVar19;
        uStack_2e4 = uVar20;
        uStack_2e0 = uVar21;
        uStack_2dc = uVar22;
        iVar15 = (*(code *)PTR_posix_memalign_00713b28)(&local_4a0,0x80,0x200);
        plVar2 = local_4a0;
        plVar16 = (long *)0x0;
        if (iVar15 == 0) {
          plVar16 = local_4a0;
        }
        if (plVar16 == (long *)0x0) {
                    /* try { // try from 0027c875 to 0027c883 has its CatchHandler @ 0027ca2f */
                    /* WARNING: Subroutine does not return */
          FUN_006517b2(0x80,0x200);
        }
        (*(code *)PTR_memcpy_00713ae8)(local_4a0,&local_480,0x200);
                    /* try { // try from 0027c70f to 0027c726 has its CatchHandler @ 0027c9c4 */
        lVar12 = FUN_00497dc0(plVar11 + 0x27,plVar2,plVar2);
        local_480 = uVar14;
        if (plVar11[0x40] != 0) {
                    /* try { // try from 0027c755 to 0027c75f has its CatchHandler @ 0027c90c */
          (**(code **)(plVar11[0x41] + 0x28))
                    (plVar11[0x40] + (*(long *)(plVar11[0x41] + 0x10) - 1U & 0xfffffffffffffff0) +
                     0x10,&local_480);
        }
        if (lVar12 != 0) {
                    /* try { // try from 0027c76a to 0027c773 has its CatchHandler @ 0027c8ff */
          FUN_006f7100(&local_488);
        }
      }
      else {
        if (lVar12 < 0) goto LAB_0027c94f;
        plVar2 = (long *)plVar11[0x62];
        uVar19 = 0;
        uVar20 = 0;
        uVar21 = 0;
        uVar22 = 0;
        if (plVar2 != (long *)0x0) {
          LOCK();
          lVar12 = *plVar2;
          *plVar2 = *plVar2 + 1;
          UNLOCK();
          if (*plVar2 == 0 || SCARRY8(lVar12,1) != *plVar2 < 0) goto LAB_0027c94f;
          uVar19 = (undefined4)plVar11[0x62];
          uVar20 = *(undefined4 *)((long)plVar11 + 0x314);
          uVar21 = (undefined4)plVar11[99];
          uVar22 = *(undefined4 *)((long)plVar11 + 0x31c);
        }
        puVar7 = PTR_memcpy_00713ae8;
        (*(code *)PTR_memcpy_00713ae8)((long)&local_168 + 4,&local_210,0xa8);
        local_480 = 0xcc;
        uStack_478 = 0;
        local_470 = &PTR_LAB_0070b550;
        lStack_468 = 0;
        local_458 = uVar14;
        local_450 = 0;
        (*(code *)puVar7)(local_44c,&local_168,0xac);
        local_3a0 = 0;
        local_308 = 0;
        uStack_300 = 0;
        local_2f8 = 0;
        local_4a0 = (long *)0x0;
        local_2e8 = uVar19;
        uStack_2e4 = uVar20;
        uStack_2e0 = uVar21;
        uStack_2dc = uVar22;
        iVar15 = (*(code *)PTR_posix_memalign_00713b28)(&local_4a0,0x80,0x200);
        plVar2 = local_4a0;
        plVar16 = (long *)0x0;
        if (iVar15 == 0) {
          plVar16 = local_4a0;
        }
        if (plVar16 == (long *)0x0) {
                    /* try { // try from 0027c861 to 0027c86f has its CatchHandler @ 0027ca46 */
                    /* WARNING: Subroutine does not return */
          FUN_006517b2(0x80,0x200);
        }
        (*(code *)PTR_memcpy_00713ae8)(local_4a0,&local_480,0x200);
                    /* try { // try from 0027c56c to 0027c583 has its CatchHandler @ 0027c9e9 */
        lVar12 = FUN_00497dc0(plVar11 + 0x3e,plVar2,plVar2);
        local_480 = uVar14;
        if (plVar11[0x60] != 0) {
                    /* try { // try from 0027c5b5 to 0027c5bf has its CatchHandler @ 0027c986 */
          (**(code **)(plVar11[0x61] + 0x28))
                    (plVar11[0x60] + (*(long *)(plVar11[0x61] + 0x10) - 1U & 0xfffffffffffffff0) +
                     0x10,&local_480);
        }
        if (lVar12 != 0) {
                    /* try { // try from 0027c5d0 to 0027c5d9 has its CatchHandler @ 0027c904 */
          FUN_006f4c60(plVar11 + 0x10,lVar12,0);
        }
      }
      LOCK();
      lVar12 = *plVar16;
      if (lVar12 == 0xcc) {
        *plVar16 = 0x84;
      }
      UNLOCK();
      if (lVar12 != 0xcc) {
                    /* try { // try from 0027c789 to 0027c78e has its CatchHandler @ 0027c9bc */
        (**(code **)(plVar16[2] + 0x20))(plVar16);
      }
      LOCK();
      *plVar11 = *plVar11 + -1;
      UNLOCK();
      if ((local_498 & 1) == 0) {
        if (*plVar11 == 0) {
          FUN_006d78f0(plVar11);
        }
      }
      else if (*plVar11 == 0) {
                    /* try { // try from 0027c7a5 to 0027c7c1 has its CatchHandler @ 0027ca2a */
        FUN_006d7950(plVar11);
      }
    }
    if (param_1[8] != -1) {
                    /* try { // try from 0027c351 to 0027c355 has its CatchHandler @ 0027ca18 */
      FUN_00281630();
    }
LAB_0027c356:
    if ((int)*param_1 != 2) {
                    /* try { // try from 0027c35b to 0027c362 has its CatchHandler @ 0027ca20 */
      FUN_00281320(param_1);
    }
    plVar11 = (long *)param_1[0x1e];
    LOCK();
    *plVar11 = *plVar11 + -1;
    UNLOCK();
    if (*plVar11 == 0) {
      plVar11 = (long *)FUN_00694bc0(param_1[0x1e]);
    }
    puVar5 = (undefined8 *)param_1[0x1f];
    if (puVar5 != (undefined8 *)0x0) {
      plVar11 = (long *)0xcc;
      LOCK();
      plVar2 = (long *)*puVar5;
      if (plVar2 == (long *)0xcc) {
        *puVar5 = 0x84;
      }
      else {
        plVar11 = plVar2;
      }
      UNLOCK();
      if (plVar2 != (long *)0xcc) {
                    /* try { // try from 0027c39d to 0027c39f has its CatchHandler @ 0027ca10 */
        plVar11 = (long *)(**(code **)(puVar5[2] + 0x20))();
      }
    }
    if ((int)param_1[4] != 2) {
      plVar11 = (long *)FUN_00282350(param_1 + 4);
    }
    return plVar11;
  }
  if (local_1b0 != -2) {
    if ((int)local_1b0 == -1) {
      if (local_198[0] == 2) {
        ppuVar13 = &PTR_s__work_vendor_tokio_1_54_1_src_pr_00712b38;
        goto LAB_0027c8ec;
      }
      uVar10 = FUN_006c37c0(local_198);
    }
    else {
      if ((int)local_1b0 == 2) {
        ppuVar13 = &PTR_s__work_vendor_tokio_1_54_1_src_pr_00712b50;
        goto LAB_0027c8ec;
      }
      uVar10 = FUN_006c37c0(local_190);
    }
    if (uVar10 == 0) {
      local_170 = 0;
    }
    else if ((1 < ((uint)uVar10 & 3) - 2) && ((uVar10 & 3) != 0)) {
      (**(code **)(uVar10 + 0x17))(uVar10 - 1);
    }
  }
  FUN_006f50c0(&local_480,&local_210);
  if (((int)local_480 != 0) || (local_480._4_4_ != 0)) {
    if (((int)local_480 != 0) && ((1 < ((uint)uStack_478 & 3) - 2 && ((uStack_478 & 3) != 0)))) {
                    /* try { // try from 0027c232 to 0027c2b1 has its CatchHandler @ 0027ca6c */
      (**(code **)(uStack_478 + 0x17))(uStack_478 - 1);
    }
    goto LAB_0027c2b2;
  }
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    if ((char)in_FS_OFFSET[-0x16] != '\x02') {
                    /* try { // try from 0027c8a2 to 0027c8fc has its CatchHandler @ 0027ca6c */
      FUN_006bb7e0(*in_FS_OFFSET + -0xf8,&LAB_006d6cd0);
      *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
      uVar10 = in_FS_OFFSET[-0x1f];
      goto joined_r0x0027c8c8;
    }
LAB_0027c12d:
    puVar7 = PTR_clock_nanosleep_00713b90;
    iVar15 = 0;
    do {
      uVar10 = 2000000;
      uVar14 = 0;
      do {
        local_480 = 0x7fffffffffffffff;
        if (uVar14 < 0x7fffffffffffffff) {
          local_480 = uVar14;
        }
        uVar14 = uVar14 - local_480;
        uStack_478 = uVar10;
        iVar9 = (*(code *)puVar7)(1,0,&local_480,&local_480);
        local_168 = CONCAT44(local_168._4_4_,iVar9);
        if (iVar9 == 0) {
          uVar10 = 0;
        }
        else {
          if (iVar9 != 4) {
                    /* try { // try from 0027c7c7 to 0027c7e1 has its CatchHandler @ 0027ca91 */
            FUN_006bc967(&local_168,&DAT_00158a1c,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711498);
            uVar10 = local_498;
            lVar8 = local_490;
            goto LAB_0027c94f;
          }
          uVar14 = uVar14 + local_480;
          uVar10 = uStack_478;
        }
      } while (0 < (long)uVar10 || uVar14 != 0);
                    /* try { // try from 0027c1c0 to 0027c1cf has its CatchHandler @ 0027ca28 */
      FUN_006f50c0(&local_480);
      if (((int)local_480 != 0) || (local_480._4_4_ != 0)) {
        if (((int)local_480 != 0) && ((1 < ((uint)uStack_478 & 3) - 2 && ((uStack_478 & 3) != 0))))
        {
          (**(code **)(uStack_478 + 0x17))(uStack_478 - 1);
        }
        break;
      }
      iVar15 = iVar15 + 1;
    } while (iVar15 != 0x19);
    goto LAB_0027c2b2;
  }
  uVar10 = in_FS_OFFSET[-0x1f];
joined_r0x0027c8c8:
  if (uVar10 < 0x7fffffffffffffff) {
    in_FS_OFFSET[-0x1f] = uVar10 + 1;
    lVar12 = in_FS_OFFSET[-0x1e];
    if (lVar12 != 2) {
      plVar11 = (long *)in_FS_OFFSET[-0x1d];
      LOCK();
      lVar1 = *plVar11;
      *plVar11 = *plVar11 + 1;
      UNLOCK();
      uVar10 = local_498;
      lVar8 = local_490;
      if ((int)lVar12 == 1) {
        if (lVar1 < 0) goto LAB_0027c94f;
        in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + -1;
        LOCK();
        *plVar11 = *plVar11 + -1;
        UNLOCK();
        if (*plVar11 == 0) {
          FUN_006d7950();
        }
      }
      else {
        if (lVar1 < 0) goto LAB_0027c94f;
        in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + -1;
        LOCK();
        *plVar11 = *plVar11 + -1;
        UNLOCK();
        if (*plVar11 == 0) {
          FUN_006d78f0();
        }
      }
      goto LAB_0027c2b2;
    }
    in_FS_OFFSET[-0x1f] = uVar10;
    goto LAB_0027c12d;
  }
LAB_0027c8ce:
  FUN_0065c950(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711e08);
  uVar10 = local_498;
  lVar8 = local_490;
LAB_0027c94f:
  local_490 = lVar8;
  local_498 = uVar10;
                    /* WARNING: Does not return */
  pcVar6 = (code *)invalidInstructionException();
  (*pcVar6)();
}

