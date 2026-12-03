// FUN_006d9e00

void FUN_006d9e00(ulong *param_1)

{
  long *plVar1;
  long *plVar2;
  undefined8 *******pppppppuVar3;
  undefined8 *******pppppppuVar4;
  undefined8 ******ppppppuVar5;
  long lVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  ulong uVar12;
  byte bVar13;
  char cVar14;
  long *plVar15;
  long lVar16;
  undefined **ppuVar17;
  undefined8 *puVar18;
  bool bVar19;
  undefined8 *******local_288;
  undefined8 *******pppppppuStack_280;
  long local_278;
  undefined8 local_270;
  undefined8 local_268;
  long *local_258;
  undefined8 *******local_250;
  long *local_248;
  undefined1 local_240;
  undefined8 local_238;
  undefined8 local_230;
  ulong local_38;
  
  local_248 = (long *)param_1[1];
  plVar15 = (long *)param_1[2];
  bVar13 = (byte)param_1[3];
  if ((*param_1 & 1) == 0) {
    LOCK();
    *local_248 = *local_248 + 4;
    UNLOCK();
    if (((bVar13 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar14 = FUN_00694c00(), cVar14 == '\0')) {
      *(undefined1 *)((long)plVar15 + 4) = 1;
    }
    LOCK();
    lVar16 = *plVar15;
    *(int *)plVar15 = 0;
    UNLOCK();
    if ((int)lVar16 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,plVar15,0x81,1);
      return;
    }
    return;
  }
  *local_248 = (*param_1 & 0xfffffffffffffffc) + 4;
  local_268 = 0;
  local_288 = (undefined8 *******)0x0;
  local_278 = 0;
  pppppppuStack_280 = (undefined8 *******)plVar15[1];
  pppppppuVar3 = (undefined8 *******)plVar15[2];
  plVar15[1] = 0;
  plVar15[2] = 0;
  if (pppppppuStack_280 == (undefined8 *******)0x0) {
    local_288 = &local_288;
    pppppppuStack_280 = &local_288;
  }
  else {
    *pppppppuStack_280 = &local_288;
    if (pppppppuVar3 == (undefined8 *******)0x0) {
                    /* try { // try from 006da1bb to 006da1c6 has its CatchHandler @ 006da248 */
                    /* WARNING: Subroutine does not return */
      FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_ut_00712db8);
    }
    pppppppuVar3[1] = &local_288;
    local_288 = pppppppuVar3;
  }
  local_250 = &local_288;
  local_240 = 0;
  local_38 = 0;
  plVar1 = local_248 + 1;
  do {
    while (pppppppuVar3 = local_288, 0x1f < local_38) {
      if ((((bVar13 & 1) == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar14 = FUN_00694c00(), cVar14 == '\0')) {
        *(undefined1 *)((long)plVar15 + 4) = 1;
      }
      LOCK();
      lVar16 = *plVar15;
      *(int *)plVar15 = 0;
      UNLOCK();
      if ((int)lVar16 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,plVar15,0x81,1);
      }
      local_258 = plVar15;
      lVar16 = local_38 * 0x10;
      local_38 = 0;
      plVar15 = &local_238;
      for (; lVar16 != 0; lVar16 = lVar16 + -0x10) {
        lVar6 = *plVar15;
        plVar2 = plVar15 + 1;
        plVar15 = plVar15 + 2;
                    /* try { // try from 006d9ff5 to 006d9ff7 has its CatchHandler @ 006da24d */
        (**(code **)(lVar6 + 8))(*plVar2);
      }
      LOCK();
      bVar19 = (int)*plVar1 == 0;
      if (bVar19) {
        *(int *)plVar1 = 1;
      }
      UNLOCK();
      plVar15 = plVar1;
      if (bVar19) {
        if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006da025;
LAB_006da071:
        bVar13 = FUN_00694c00();
        bVar13 = bVar13 ^ 1;
      }
      else {
        FUN_00694de0(plVar1);
        if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006da071;
LAB_006da025:
        bVar13 = 0;
      }
    }
    if (local_288 == (undefined8 *******)0x0) {
      ppuVar17 = &PTR_s__work_vendor_tokio_1_54_1_src_ut_00712dd0;
      goto LAB_006da17c;
    }
    if ((undefined8 ********)local_288 == &local_288) {
      local_240 = 1;
      if ((((bVar13 & 1) == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar14 = FUN_00694c00(), cVar14 == '\0')) {
        *(undefined1 *)((long)plVar15 + 4) = 1;
      }
      LOCK();
      lVar16 = *plVar15;
      *(int *)plVar15 = 0;
      UNLOCK();
      if ((int)lVar16 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,plVar15,0x81,1);
      }
      lVar16 = local_38 << 4;
      local_38 = 0;
      plVar15 = &local_238;
      for (; lVar16 != 0; lVar16 = lVar16 + -0x10) {
        lVar6 = *plVar15;
        plVar1 = plVar15 + 1;
        plVar15 = plVar15 + 2;
                    /* try { // try from 006da106 to 006da108 has its CatchHandler @ 006da22d */
        (**(code **)(lVar6 + 8))(*plVar1);
      }
      puVar18 = &local_230;
      for (lVar16 = local_38 + 1; lVar16 != 1; lVar16 = lVar16 + -1) {
        plVar15 = puVar18 + -1;
        uVar7 = *puVar18;
        puVar18 = puVar18 + 2;
                    /* try { // try from 006da136 to 006da138 has its CatchHandler @ 006da1f2 */
        (**(code **)(*plVar15 + 0x18))(uVar7);
      }
                    /* try { // try from 006da13e to 006da147 has its CatchHandler @ 006da248 */
      FUN_006da2c0(&local_250);
      if (local_278 == 0) {
        return;
      }
      (**(code **)(local_278 + 0x18))(local_270);
      return;
    }
    pppppppuVar4 = (undefined8 *******)*local_288;
    if (pppppppuVar4 == (undefined8 *******)0x0) {
      ppuVar17 = &PTR_s__work_vendor_tokio_1_54_1_src_ut_00712de8;
LAB_006da17c:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006da17c to 006da180 has its CatchHandler @ 006da26e */
      FUN_0065c8e0(ppuVar17);
    }
    local_288 = pppppppuVar4;
    pppppppuVar4[1] = &local_288;
    *pppppppuVar3 = (undefined8 ******)0x0;
    pppppppuVar3[1] = (undefined8 ******)0x0;
    uVar8 = *(undefined4 *)(pppppppuVar3 + 2);
    uVar9 = *(undefined4 *)((long)pppppppuVar3 + 0x14);
    uVar10 = *(undefined4 *)(pppppppuVar3 + 3);
    uVar11 = *(undefined4 *)((long)pppppppuVar3 + 0x1c);
    ppppppuVar5 = pppppppuVar3[2];
    pppppppuVar3[2] = (undefined8 ******)0x0;
    uVar12 = local_38;
    if (ppppppuVar5 != (undefined8 ******)0x0) {
      if (0x1f < local_38) {
                    /* try { // try from 006da1df to 006da1ef has its CatchHandler @ 006da26e */
                    /* WARNING: Subroutine does not return */
        FUN_006599f3(local_38,0x20,&PTR_s__work_vendor_tokio_1_54_1_src_ut_00712280);
      }
      lVar16 = local_38 * 0x10;
      *(undefined4 *)(&local_238 + local_38 * 2) = uVar8;
      *(undefined4 *)((long)&local_238 + lVar16 + 4) = uVar9;
      *(undefined4 *)(&local_230 + uVar12 * 2) = uVar10;
      *(undefined4 *)((long)&local_230 + lVar16 + 4) = uVar11;
      local_38 = local_38 + 1;
    }
    pppppppuVar3[4] = (undefined8 ******)0x2;
  } while( true );
}

