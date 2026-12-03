// FUN_006fb4c0

void FUN_006fb4c0(int *param_1,byte param_2,int *param_3,byte param_4)

{
  int *piVar1;
  undefined8 *puVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  code *pcVar10;
  char cVar11;
  byte bVar12;
  long lVar13;
  long lVar14;
  undefined **ppuVar15;
  long *plVar16;
  bool bVar17;
  long *local_70;
  byte local_68;
  long *local_60;
  long *local_58;
  undefined8 local_50;
  long *local_48;
  long *local_40;
  int *local_38;
  
  if (param_4 == 2) {
    local_50 = *(undefined8 *)(param_1 + 2);
    local_60 = *(long **)(param_1 + 4);
    lVar14 = *(long *)(param_1 + 6);
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 8;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    local_48 = local_60 + lVar14;
    local_58 = local_60;
    if (lVar14 != 0) {
      lVar14 = lVar14 << 3;
      plVar4 = local_60;
      do {
        plVar16 = plVar4 + 1;
        plVar4 = (long *)*plVar4;
        plVar8 = plVar4 + 2;
        LOCK();
        bVar17 = (int)plVar4[2] == 0;
        if (bVar17) {
          *(int *)(plVar4 + 2) = 1;
        }
        UNLOCK();
        local_58 = plVar16;
        local_40 = plVar4;
        if (bVar17) {
          if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006fb62b;
LAB_006fb58d:
          local_68 = 0;
          cVar11 = *(char *)((long)plVar4 + 0x14);
        }
        else {
          FUN_00694de0(plVar8);
          if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006fb58d;
LAB_006fb62b:
          local_68 = FUN_00694c00();
          local_68 = local_68 ^ 1;
          cVar11 = *(char *)((long)plVar4 + 0x14);
        }
        if (cVar11 != '\0') {
                    /* try { // try from 006fb97c to 006fb99f has its CatchHandler @ 006fbde4 */
          local_70 = plVar8;
                    /* WARNING: Subroutine does not return */
          FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_70,
                       &PTR_FUN_007132b0,&PTR_s__work_vendor_tokio_util_0_7_20_s_00713348);
        }
        plVar4[7] = 0;
        plVar5 = (long *)plVar4[6];
        if (plVar5 != (long *)0x0) {
          LOCK();
          *plVar5 = *plVar5 + -1;
          UNLOCK();
          if (*plVar5 == 0) {
                    /* try { // try from 006fb5b7 to 006fb5be has its CatchHandler @ 006fbd10 */
            FUN_006fb280(plVar4 + 6);
          }
        }
        plVar4[6] = 0;
        if (((local_68 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
           (cVar11 = FUN_00694c00(), cVar11 == '\0')) {
          *(undefined1 *)((long)plVar4 + 0x14) = 1;
        }
        LOCK();
        lVar13 = *plVar8;
        *(int *)plVar8 = 0;
        UNLOCK();
        if ((int)lVar13 == 2) {
          (*(code *)PTR_syscall_00713b00)(0xca,plVar8,0x81,1);
          LOCK();
          *plVar4 = *plVar4 + -1;
          lVar13 = *plVar4;
          UNLOCK();
        }
        else {
          LOCK();
          *plVar4 = *plVar4 + -1;
          lVar13 = *plVar4;
          UNLOCK();
        }
        if (lVar13 == 0) {
                    /* try { // try from 006fb5fa to 006fb603 has its CatchHandler @ 006fbd56 */
          FUN_006fb280(&local_40);
        }
        lVar14 = lVar14 + -8;
        plVar4 = plVar16;
      } while (lVar14 != 0);
    }
                    /* try { // try from 006fb8a7 to 006fb8b0 has its CatchHandler @ 006fbcd7 */
    FUN_006fbeb0(&local_60);
    goto joined_r0x006fbb36;
  }
  local_38 = param_3 + 2;
  uVar6 = *(ulong *)(param_1 + 6);
  if ((ulong)(*(long *)(param_3 + 2) - *(long *)(param_3 + 6)) < uVar6) {
                    /* try { // try from 006fb9d8 to 006fb9e3 has its CatchHandler @ 006fbce3 */
    FUN_006fbe30(param_3 + 2,*(long *)(param_3 + 6),uVar6);
  }
  local_50 = *(undefined8 *)(param_1 + 2);
  local_60 = *(long **)(param_1 + 4);
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 8;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  local_48 = local_60 + uVar6;
  local_58 = local_60;
  if (uVar6 != 0) {
    lVar14 = uVar6 << 3;
    plVar4 = local_60;
    do {
      plVar16 = plVar4 + 1;
      plVar4 = (long *)*plVar4;
      plVar8 = plVar4 + 2;
      LOCK();
      bVar17 = (int)plVar4[2] == 0;
      if (bVar17) {
        *(int *)(plVar4 + 2) = 1;
      }
      UNLOCK();
      local_58 = plVar16;
      local_40 = plVar4;
      if (bVar17) {
        if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006fb854;
LAB_006fb75c:
        bVar12 = 0;
        cVar11 = *(char *)((long)plVar4 + 0x14);
      }
      else {
        FUN_00694de0(plVar8);
        if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006fb75c;
LAB_006fb854:
        bVar12 = FUN_00694c00();
        bVar12 = bVar12 ^ 1;
        cVar11 = *(char *)((long)plVar4 + 0x14);
      }
      if (cVar11 != '\0') {
                    /* try { // try from 006fb9af to 006fb9d2 has its CatchHandler @ 006fbd9a */
        local_70 = plVar8;
        local_68 = bVar12;
                    /* WARNING: Subroutine does not return */
        FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_70,&PTR_FUN_007132b0,
                     &PTR_s__work_vendor_tokio_util_0_7_20_s_00713360);
      }
      plVar5 = *(long **)(param_1 + 8);
      plVar7 = (long *)plVar4[6];
      if ((plVar7 == (long *)0x0) || (plVar5 == (long *)0x0)) {
        if (plVar5 != (long *)0x0) {
          LOCK();
          lVar13 = *plVar5;
          *plVar5 = *plVar5 + 1;
          UNLOCK();
          if (*plVar5 == 0 || SCARRY8(lVar13,1) != *plVar5 < 0) goto LAB_006fbc6f;
        }
        if (plVar7 != (long *)0x0) {
          LOCK();
          *plVar7 = *plVar7 + -1;
          UNLOCK();
          if (*plVar7 == 0) {
                    /* try { // try from 006fb7ba to 006fb7c2 has its CatchHandler @ 006fbcf3 */
            FUN_006fb280(plVar4 + 6);
          }
        }
      }
      else {
        LOCK();
        lVar13 = *plVar5;
        *plVar5 = *plVar5 + 1;
        UNLOCK();
        if (*plVar5 == 0 || SCARRY8(lVar13,1) != *plVar5 < 0) {
LAB_006fbc6f:
                    /* WARNING: Does not return */
          pcVar10 = (code *)invalidInstructionException();
          (*pcVar10)();
        }
        LOCK();
        *plVar7 = *plVar7 + -1;
        UNLOCK();
        if (*plVar7 == 0) {
                    /* try { // try from 006fb791 to 006fb799 has its CatchHandler @ 006fbcf5 */
          FUN_006fb280(plVar4 + 6);
        }
      }
      plVar4[6] = (long)plVar5;
      plVar4[7] = *(long *)(param_3 + 6);
      if (((bVar12 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar11 = FUN_00694c00(), cVar11 == '\0')) {
        *(undefined1 *)((long)plVar4 + 0x14) = 1;
      }
      LOCK();
      lVar13 = *plVar8;
      *(int *)plVar8 = 0;
      UNLOCK();
      if ((int)lVar13 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,plVar8,0x81,1);
      }
      lVar13 = *(long *)(param_3 + 6);
      local_70 = plVar4;
      if (lVar13 == *(long *)(param_3 + 2)) {
                    /* try { // try from 006fb823 to 006fb82c has its CatchHandler @ 006fbd2c */
        FUN_006fbf90(local_38);
      }
      *(long **)(*(long *)(param_3 + 4) + lVar13 * 8) = plVar4;
      *(long *)(param_3 + 6) = lVar13 + 1;
      lVar14 = lVar14 + -8;
      plVar4 = plVar16;
    } while (lVar14 != 0);
  }
                    /* try { // try from 006fb8c5 to 006fb8d2 has its CatchHandler @ 006fbce3 */
  FUN_006fbeb0(&local_60);
  plVar4 = *(long **)(param_1 + 8);
  uVar6 = *(ulong *)(param_1 + 10);
  piVar1 = param_1 + 8;
  if (plVar4 != (long *)0x0) {
    LOCK();
    *plVar4 = *plVar4 + -1;
    UNLOCK();
    if (*plVar4 == 0) {
                    /* try { // try from 006fb8ea to 006fb8f1 has its CatchHandler @ 006fbc93 */
      FUN_006fb280(piVar1);
    }
  }
  piVar1[0] = 0;
  piVar1[1] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  if (((param_2 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar11 = FUN_00694c00(), cVar11 == '\0')) {
    *(undefined1 *)(param_1 + 1) = 1;
  }
  LOCK();
  iVar3 = *param_1;
  *param_1 = 0;
  UNLOCK();
  if (iVar3 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,param_1,0x81,1);
    lVar14 = *(long *)(param_3 + 6);
    if (lVar14 == uVar6 + 1) goto LAB_006fb93a;
LAB_006fba15:
    if (lVar14 == 0) {
      ppuVar15 = &PTR_s__work_vendor_tokio_util_0_7_20_s_007132e8;
LAB_006fbbc5:
                    /* WARNING: Subroutine does not return */
      FUN_0065c8e0(ppuVar15);
    }
    *(long *)(param_3 + 6) = lVar14 + -1;
    plVar8 = *(long **)(*(long *)(param_3 + 4) + -8 + lVar14 * 8);
    plVar4 = plVar8 + 2;
    LOCK();
    bVar17 = (int)plVar8[2] == 0;
    if (bVar17) {
      *(int *)(plVar8 + 2) = 1;
    }
    UNLOCK();
    local_70 = plVar8;
    if (bVar17) {
      if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006fbbf1;
LAB_006fba65:
      bVar12 = 0;
      cVar11 = *(char *)((long)plVar8 + 0x14);
    }
    else {
      FUN_00694de0(plVar4);
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006fba65;
LAB_006fbbf1:
      bVar12 = FUN_00694c00();
      bVar12 = bVar12 ^ 1;
      cVar11 = *(char *)((long)plVar8 + 0x14);
    }
    if (cVar11 != '\0') {
      uVar6 = (ulong)local_58 >> 8;
      local_58 = (long *)CONCAT71((int7)uVar6,bVar12);
                    /* try { // try from 006fbc0e to 006fbc31 has its CatchHandler @ 006fbd5e */
      local_60 = plVar4;
                    /* WARNING: Subroutine does not return */
      FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_60,&PTR_FUN_007132b0,
                   &PTR_s__work_vendor_tokio_util_0_7_20_s_00713300);
    }
    plVar8[7] = uVar6;
    if (((bVar12 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar11 = FUN_00694c00(), cVar11 == '\0')) {
      *(undefined1 *)((long)plVar8 + 0x14) = 1;
    }
    LOCK();
    lVar14 = *plVar4;
    *(int *)plVar4 = 0;
    UNLOCK();
    if ((int)lVar14 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,plVar4,0x81,1);
      uVar9 = *(ulong *)(param_3 + 6);
    }
    else {
      uVar9 = *(ulong *)(param_3 + 6);
    }
    local_60 = plVar8;
    if (uVar9 <= uVar6) {
                    /* try { // try from 006fbc60 to 006fbc6e has its CatchHandler @ 006fbcb0 */
                    /* WARNING: Subroutine does not return */
      FUN_006599f3(uVar6,uVar9,&PTR_s__work_vendor_tokio_util_0_7_20_s_00713318);
    }
    puVar2 = (undefined8 *)(*(long *)(param_3 + 4) + uVar6 * 8);
    plVar4 = *(long **)(*(long *)(param_3 + 4) + uVar6 * 8);
    LOCK();
    *plVar4 = *plVar4 + -1;
    UNLOCK();
    if (*plVar4 == 0) {
                    /* try { // try from 006fbac8 to 006fbacf has its CatchHandler @ 006fbc88 */
      FUN_006fb280(puVar2);
    }
    *puVar2 = plVar8;
  }
  else {
    lVar14 = *(long *)(param_3 + 6);
    if (lVar14 != uVar6 + 1) goto LAB_006fba15;
LAB_006fb93a:
    if (lVar14 == 0) {
      ppuVar15 = &PTR_s__work_vendor_tokio_util_0_7_20_s_00713330;
      goto LAB_006fbbc5;
    }
    *(long *)(param_3 + 6) = lVar14 + -1;
    local_60 = *(long **)(*(long *)(param_3 + 4) + -8 + lVar14 * 8);
    LOCK();
    *local_60 = *local_60 + -1;
    UNLOCK();
    if (*local_60 == 0) {
                    /* try { // try from 006fb963 to 006fb96c has its CatchHandler @ 006fbd82 */
      FUN_006fb280(&local_60);
    }
  }
  lVar14 = *(long *)(param_3 + 6);
  if (((ulong)(lVar14 * 4) <= *(ulong *)(param_3 + 2)) &&
     ((ulong)(lVar14 * 2) < *(ulong *)(param_3 + 2))) {
    if (lVar14 == 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_3 + 4));
      lVar13 = 8;
    }
    else {
      lVar13 = (*(code *)PTR_realloc_00713ba0)(*(undefined8 *)(param_3 + 4),lVar14 << 4);
      if (lVar13 == 0) {
                    /* try { // try from 006fbb0c to 006fbbc9 has its CatchHandler @ 006fbd82 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(8,lVar14 << 4);
      }
    }
    *(long *)(param_3 + 4) = lVar13;
    *(long *)(param_3 + 2) = lVar14 * 2;
  }
  param_2 = param_4 & 1;
  param_1 = param_3;
joined_r0x006fbb36:
  if (((param_2 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar11 = FUN_00694c00(), cVar11 == '\0')) {
    *(undefined1 *)(param_1 + 1) = 1;
  }
  LOCK();
  iVar3 = *param_1;
  *param_1 = 0;
  UNLOCK();
  if (iVar3 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,param_1,0x81,1);
    return;
  }
  return;
}

