// FUN_00282d00

void FUN_00282d00(int *param_1)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  code *pcVar8;
  int *piVar9;
  char cVar10;
  byte bVar11;
  char cVar12;
  undefined *puVar13;
  long lVar14;
  undefined **ppuVar15;
  undefined8 uVar16;
  long *in_FS_OFFSET;
  bool bVar17;
  long local_e0;
  long *local_d8;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  long local_b8;
  int *piStack_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int *local_88;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  int *piStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  int *local_38;
  
  if (*param_1 != 1) {
    lVar3 = *in_FS_OFFSET;
    if ((char)in_FS_OFFSET[-0x16] == '\0') {
      lVar4 = in_FS_OFFSET[-0x1f];
joined_r0x00282e26:
      if (lVar4 != 0) {
        FUN_0065c900(&PTR_s__work_vendor_tokio_1_54_1_src_ru_007125c0);
        goto LAB_002833a1;
      }
      plVar7 = *(long **)(param_1 + 0xe);
      lVar5 = *(long *)(param_1 + 0xc);
      in_FS_OFFSET[-0x1f] = -1;
      lVar14 = 1;
      LOCK();
      lVar4 = *plVar7;
      *plVar7 = *plVar7 + 1;
      UNLOCK();
      if (lVar5 == 1) {
        if (lVar4 < 0) goto LAB_002833a1;
      }
      else {
        if (lVar4 < 0) goto LAB_002833a1;
        lVar14 = 0;
      }
      local_e0 = in_FS_OFFSET[-0x1e];
      local_d8 = (long *)in_FS_OFFSET[-0x1d];
      in_FS_OFFSET[-0x1e] = lVar14;
      in_FS_OFFSET[-0x1d] = (long)plVar7;
      in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + 1;
      if (in_FS_OFFSET[-0x1c] == -1) {
                    /* try { // try from 00283252 to 00283269 has its CatchHandler @ 002834ab */
                    /* WARNING: Subroutine does not return */
        FUN_00658950(&DAT_0018e238,0x33,&PTR_s__work_vendor_tokio_1_54_1_src_ru_007125a8);
      }
      in_FS_OFFSET[-0x1c] = in_FS_OFFSET[-0x1c] + 1;
      cVar10 = (char)param_1[0xc];
    }
    else {
      if ((char)in_FS_OFFSET[-0x16] == '\x01') {
                    /* try { // try from 00283278 to 002832ab has its CatchHandler @ 002834d9 */
        FUN_006bb7e0(lVar3 + -0xf8,&LAB_006d6cd0);
        *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
        lVar4 = in_FS_OFFSET[-0x1f];
        goto joined_r0x00282e26;
      }
      local_e0 = -1;
      cVar10 = (char)param_1[0xc];
    }
    if (cVar10 != '\0') {
      ppuVar15 = &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712908;
      uVar16 = 0x35;
      puVar13 = &DAT_0018e3f7;
LAB_00283393:
                    /* try { // try from 00283393 to 002833a0 has its CatchHandler @ 002834c5 */
                    /* WARNING: Subroutine does not return */
      FUN_00658950(puVar13,uVar16,ppuVar15);
    }
    LOCK();
    piVar1 = *(int **)(param_1 + 10);
    *(long *)(param_1 + 10) = 0;
    UNLOCK();
    if (piVar1 == (int *)0x0) {
      ppuVar15 = &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712650;
      uVar16 = 0x69;
      puVar13 = &DAT_0018e329;
      if (((DAT_00715f68 & 0x7fffffffffffffff) == 0) || (cVar10 = FUN_00694c00(), cVar10 != '\0'))
      goto LAB_00283393;
    }
    else {
      plVar7 = *(long **)(param_1 + 0xe);
      LOCK();
      lVar4 = *plVar7;
      *plVar7 = *plVar7 + 1;
      UNLOCK();
      if (*plVar7 == 0 || SCARRY8(lVar4,1) != *plVar7 < 0) goto LAB_002833a1;
      local_38 = param_1 + 2;
      local_58 = 0;
      uStack_50 = 0;
      local_78 = 0;
      local_68 = 0;
      local_48 = 8;
      uStack_40 = 0;
      if ((char)in_FS_OFFSET[-0x16] == '\0') {
        uVar6 = in_FS_OFFSET[-0x1f];
        lVar3 = local_78;
        uStack_70 = plVar7;
        piVar9 = piVar1;
joined_r0x002832eb:
        local_78 = lVar3;
        piStack_60 = piVar9;
        if (0x7ffffffffffffffe < uVar6) {
          FUN_0065c950(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711e08);
          goto LAB_002833a1;
        }
        if ((int)in_FS_OFFSET[-0x1e] != 2) {
          local_78._0_4_ = (undefined4)lVar3;
          local_78._4_4_ = (undefined4)((ulong)lVar3 >> 0x20);
          uStack_70._4_4_ = (undefined4)((ulong)uStack_70 >> 0x20);
          local_58._4_4_ = (undefined4)((ulong)local_58 >> 0x20);
          uStack_50._4_4_ = (undefined4)((ulong)uStack_50 >> 0x20);
          local_48._4_4_ = (undefined4)((ulong)local_48 >> 0x20);
          uStack_40._4_4_ = (undefined4)((ulong)uStack_40 >> 0x20);
          local_c8 = (undefined4)local_78;
          uStack_c4 = local_78._4_4_;
          uStack_c0 = (undefined4)uStack_70;
          uStack_bc = uStack_70._4_4_;
          local_98 = (undefined4)local_48;
          uStack_94 = local_48._4_4_;
          uStack_90 = (undefined4)uStack_40;
          uStack_8c = uStack_40._4_4_;
          local_a8 = (undefined4)local_58;
          uStack_a4 = local_58._4_4_;
          uStack_a0 = (undefined4)uStack_50;
          uStack_9c = uStack_50._4_4_;
          local_b8 = local_68;
          piStack_b0 = piVar9;
          local_88 = local_38;
          if (lVar3 == 1) {
                    /* try { // try from 0028331c to 00283341 has its CatchHandler @ 00283488 */
                    /* WARNING: Subroutine does not return */
            FUN_00658950(&DAT_0018e467,0x43,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711bf8);
          }
          if (local_68 != 0) {
            FUN_0065c900(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711c40);
LAB_002833a1:
                    /* WARNING: Does not return */
            pcVar8 = (code *)invalidInstructionException();
            (*pcVar8)();
          }
          piStack_b0 = (int *)0x0;
          if (piVar9 == (int *)0x0) {
                    /* try { // try from 00283344 to 0028335b has its CatchHandler @ 0028347a */
                    /* WARNING: Subroutine does not return */
            FUN_0065c9a0(&DAT_0018dbea,0xc,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711c10);
          }
          local_b8 = 0;
          lVar3 = in_FS_OFFSET[-0x1a];
          in_FS_OFFSET[-0x1a] = (long)&local_c8;
                    /* try { // try from 0028304c to 00283053 has its CatchHandler @ 002833ee */
          FUN_006f22f0(piVar9,plVar7 + 0x10);
          piVar1 = piStack_b0;
          in_FS_OFFSET[-0x1a] = lVar3;
          if (local_b8 != 0) {
                    /* try { // try from 0028335e to 00283369 has its CatchHandler @ 0028346d */
            FUN_0065c900(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711c28);
            goto LAB_002833a1;
          }
          local_b8 = -1;
          if (piStack_b0 == (int *)0x0) {
            local_b8 = 0;
          }
          else {
                    /* try { // try from 00283081 to 00283085 has its CatchHandler @ 002833a3 */
            FUN_006e4910(piStack_b0 + 0x16);
            if (*piVar1 != -1) {
              FUN_006d9210(piVar1 + 2);
            }
            (*(code *)PTR_free_00713af8)(piVar1);
            local_b8 = local_b8 + 1;
          }
                    /* try { // try from 002830b6 to 002830bf has its CatchHandler @ 002833d7 */
          piStack_b0 = piVar9;
          FUN_006f2720(&local_c8);
                    /* try { // try from 002830c0 to 002830c9 has its CatchHandler @ 002834c5 */
          FUN_006ef9a0();
          goto LAB_002830ca;
        }
      }
      else {
        uStack_70 = plVar7;
        if ((char)in_FS_OFFSET[-0x16] != '\x02') {
          piStack_60 = piVar1;
                    /* try { // try from 002832ba to 002832fc has its CatchHandler @ 00283497 */
          FUN_006bb7e0(lVar3 + -0xf8,&LAB_006d6cd0);
          *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
          uVar6 = in_FS_OFFSET[-0x1f];
          lVar3 = local_78;
          piVar9 = piStack_60;
          goto joined_r0x002832eb;
        }
      }
      local_68 = 0;
      piStack_60 = (int *)0x0;
                    /* try { // try from 00282f86 to 00282f8d has its CatchHandler @ 00283416 */
      FUN_006f22f0(piVar1,plVar7 + 0x10);
      local_68 = 0;
                    /* try { // try from 00282fa2 to 00282fab has its CatchHandler @ 002833ff */
      piStack_60 = piVar1;
      FUN_006f2720(&local_78);
                    /* try { // try from 00282fac to 00282fb5 has its CatchHandler @ 002834c5 */
      FUN_006ef9a0();
    }
LAB_002830ca:
                    /* try { // try from 002830d1 to 002830da has its CatchHandler @ 00283418 */
    if (((int)local_e0 != -1) && (FUN_006d7720(), local_e0 != 2)) {
      if (local_e0 == 0) {
        LOCK();
        *local_d8 = *local_d8 + -1;
        UNLOCK();
        if (*local_d8 == 0) {
          FUN_006d78f0();
        }
      }
      else {
        LOCK();
        *local_d8 = *local_d8 + -1;
        UNLOCK();
        if (*local_d8 == 0) {
                    /* try { // try from 002830fb to 00283116 has its CatchHandler @ 002834d9 */
          FUN_006d7950();
        }
      }
    }
    goto LAB_00283117;
  }
  if ((char)param_1[0xc] == '\0') {
                    /* try { // try from 002831cd to 002831e4 has its CatchHandler @ 002834d9 */
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_0018e30b,0x3d,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712638);
  }
  lVar3 = *(long *)(param_1 + 0xe);
  piVar1 = (int *)(lVar3 + 0x80);
  LOCK();
  bVar17 = *(int *)(lVar3 + 0x80) == 0;
  if (bVar17) {
    *(int *)(lVar3 + 0x80) = 1;
  }
  UNLOCK();
  if (bVar17) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_00282d5b;
LAB_00283205:
    bVar11 = FUN_00694c00();
    bVar11 = bVar11 ^ 1;
    cVar10 = *(char *)(lVar3 + 0x98);
  }
  else {
    FUN_00694de0();
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_00283205;
LAB_00282d5b:
    bVar11 = 0;
    cVar10 = *(char *)(lVar3 + 0x98);
  }
  if (cVar10 == '\0') {
    *(undefined1 *)(lVar3 + 0x98) = 1;
  }
  if (((bVar11 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar12 = FUN_00694c00(), cVar12 == '\0')) {
    *(undefined1 *)(lVar3 + 0x84) = 1;
  }
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
  }
  if ((cVar10 == '\0') && (lVar4 = *(long *)(lVar3 + 0x1c8), lVar4 != 0)) {
    lVar5 = *(long *)(lVar3 + 0x1c0);
    lVar14 = 0;
    do {
                    /* try { // try from 00282de5 to 00282dec has its CatchHandler @ 0028346b */
      FUN_006ef390(*(undefined8 *)(lVar5 + 8 + lVar14),lVar3 + 0x338);
      lVar14 = lVar14 + 0x10;
    } while (lVar4 * 0x10 != lVar14);
  }
LAB_00283117:
  if ((char)*param_1 == '\0') {
    LOCK();
    lVar3 = *(long *)(param_1 + 10);
    *(long *)(param_1 + 10) = 0;
    UNLOCK();
    if (lVar3 != 0) {
                    /* try { // try from 00283127 to 0028312b has its CatchHandler @ 002833cf */
      FUN_0024c060();
    }
  }
  if ((char)param_1[0xc] == '\0') {
    plVar7 = *(long **)(param_1 + 0xe);
    LOCK();
    *plVar7 = *plVar7 + -1;
    UNLOCK();
    if (*plVar7 == 0) {
      FUN_006d78f0(*(undefined8 *)(param_1 + 0xe));
    }
  }
  else {
    plVar7 = *(long **)(param_1 + 0xe);
    LOCK();
    *plVar7 = *plVar7 + -1;
    UNLOCK();
    if (*plVar7 == 0) {
                    /* try { // try from 00283140 to 00283159 has its CatchHandler @ 00283439 */
      FUN_006d7950(*(undefined8 *)(param_1 + 0xe));
    }
  }
  piVar1 = param_1 + 0x10;
                    /* try { // try from 0028315e to 00283165 has its CatchHandler @ 00283441 */
  FUN_006e4ba0(piVar1);
  plVar7 = *(long **)piVar1;
  LOCK();
  *plVar7 = *plVar7 + -1;
  UNLOCK();
  if (*plVar7 == 0) {
                    /* try { // try from 00283172 to 00283176 has its CatchHandler @ 00283434 */
    FUN_006d7c90(*(undefined8 *)piVar1);
  }
  FUN_00283dd0(param_1 + 0x12);
  return;
}

