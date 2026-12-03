// FUN_006f3000

/* WARNING: Type propagation algorithm not settling */

void FUN_006f3000(undefined1 (*param_1) [16],undefined4 param_2)

{
  long *plVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  bool bVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  byte local_5c;
  undefined4 local_4c;
  long *local_48;
  undefined1 local_40 [16];
  
                    /* try { // try from 006f3013 to 006f301e has its CatchHandler @ 006f343c */
  auVar12 = FUN_006dcf10(&PTR_s__work_vendor_tokio_1_54_1_src_ne_007123f8);
  plVar8 = auVar12._8_8_;
  plVar10 = plVar8 + 0x48;
  if ((auVar12._0_8_ & 1) != 0) {
    plVar10 = plVar8 + 0x67;
  }
  local_40 = auVar12;
  if (*(int *)((long)plVar10 + 0x44) == -1) {
                    /* try { // try from 006f31ff to 006f3365 has its CatchHandler @ 006f344f */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9a0(&DAT_0018e4ca,0x68,&PTR_s__work_vendor_tokio_1_54_1_src_ne_007123f8);
  }
  plVar1 = plVar10 + 1;
  LOCK();
  bVar11 = (int)plVar10[1] == 0;
  if (bVar11) {
    *(int *)(plVar10 + 1) = 1;
  }
  UNLOCK();
  if (bVar11) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006f3081;
LAB_006f3235:
    bVar2 = FUN_00694c00();
    bVar2 = bVar2 ^ 1;
  }
  else {
    FUN_00694de0(plVar10 + 1);
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006f3235;
LAB_006f3081:
    bVar2 = 0;
  }
                    /* try { // try from 006f308b to 006f308f has its CatchHandler @ 006f342a */
  auVar13 = FUN_006df440(plVar10 + 2);
  plVar9 = auVar13._8_8_;
  if (auVar13._0_8_ == 1) {
    if ((bVar2 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
      cVar3 = FUN_00694c00();
      if (cVar3 == '\0') {
        *(undefined1 *)((long)plVar10 + 0xc) = 1;
      }
    }
    LOCK();
    lVar7 = *plVar1;
    *(int *)plVar1 = 0;
    UNLOCK();
    if ((int)lVar7 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,plVar1,0x81,1);
    }
    goto LAB_006f3369;
  }
  if ((bVar2 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
    cVar3 = FUN_00694c00();
    if (cVar3 == '\0') {
      *(undefined1 *)((long)plVar10 + 0xc) = 1;
    }
  }
  LOCK();
  lVar7 = plVar10[1];
  *(int *)(plVar10 + 1) = 0;
  UNLOCK();
  if ((int)lVar7 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,plVar10 + 1,0x81,1);
  }
  local_48 = plVar9 + 0x10;
  local_4c = 0x80002005;
  iVar4 = (*(code *)PTR_epoll_ctl_00713b60)((int)plVar10[8],1,param_2,&local_4c);
  if (-1 < iVar4) {
    *param_1 = auVar12;
    *(long **)param_1[1] = plVar9;
    *(undefined4 *)(param_1[1] + 8) = param_2;
    return;
  }
  piVar5 = (int *)(*(code *)PTR___errno_location_00713b48)();
  iVar4 = *piVar5;
  if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_0070fca8) {
    PTR_PTR_00715df0 = (undefined *)&PTR_LAB_0070fca8;
  }
  LOCK();
  bVar11 = (int)plVar10[1] == 0;
  if (bVar11) {
    *(int *)(plVar10 + 1) = 1;
  }
  UNLOCK();
  if (bVar11) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006f31a5;
LAB_006f32c6:
    local_5c = FUN_00694c00();
    local_5c = local_5c ^ 1;
    lVar7 = plVar9[0x10];
    bVar2 = local_5c;
    if (lVar7 == 0) goto LAB_006f32f2;
LAB_006f31bd:
    local_5c = bVar2;
    plVar6 = (long *)plVar9[0x11];
    *(long **)(lVar7 + 8) = plVar6;
    if (plVar6 != (long *)0x0) goto LAB_006f31d1;
LAB_006f330c:
    plVar6 = plVar9 + 0x10;
    if ((long *)plVar10[6] == plVar6) {
      plVar10[6] = *plVar6;
      *plVar6 = 0;
      plVar9[0x11] = 0;
      LOCK();
      *plVar9 = *plVar9 + -1;
      lVar7 = *plVar9;
      UNLOCK();
      goto joined_r0x006f31e2;
    }
  }
  else {
    FUN_00694de0(plVar10 + 1);
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006f32c6;
LAB_006f31a5:
    local_5c = 0;
    bVar2 = local_5c;
    local_5c = 0;
    lVar7 = plVar9[0x10];
    if (lVar7 != 0) goto LAB_006f31bd;
LAB_006f32f2:
    if ((long *)plVar10[5] != plVar9 + 0x10) goto LAB_006f332a;
    plVar6 = (long *)plVar9[0x11];
    plVar10[5] = (long)plVar6;
    if (plVar6 == (long *)0x0) goto LAB_006f330c;
LAB_006f31d1:
    *plVar6 = plVar9[0x10];
    plVar9[0x10] = 0;
    plVar9[0x11] = 0;
    LOCK();
    *plVar9 = *plVar9 + -1;
    lVar7 = *plVar9;
    UNLOCK();
joined_r0x006f31e2:
    if (lVar7 == 0) {
                    /* try { // try from 006f31e8 to 006f31f9 has its CatchHandler @ 006f33ed */
      FUN_006d8690(plVar9);
    }
  }
LAB_006f332a:
  if ((local_5c == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
    cVar3 = FUN_00694c00();
    if (cVar3 == '\0') {
      *(undefined1 *)((long)plVar10 + 0xc) = 1;
    }
  }
  LOCK();
  lVar7 = *plVar1;
  *(int *)plVar1 = 0;
  UNLOCK();
  if ((int)lVar7 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,plVar1,0x81,1);
    LOCK();
    *plVar9 = *plVar9 + -1;
    lVar7 = *plVar9;
    UNLOCK();
  }
  else {
    LOCK();
    *plVar9 = *plVar9 + -1;
    lVar7 = *plVar9;
    UNLOCK();
  }
  if (lVar7 == 0) {
    FUN_006d8690(plVar9);
  }
  plVar9 = (long *)((long)iVar4 << 0x20 | 2);
LAB_006f3369:
  LOCK();
  *plVar8 = *plVar8 + -1;
  UNLOCK();
  if (auVar12._0_8_ == 0) {
    if (*plVar8 == 0) {
      FUN_006d78f0(plVar8);
    }
  }
  else if (*plVar8 == 0) {
                    /* try { // try from 006f3379 to 006f338e has its CatchHandler @ 006f3415 */
    FUN_006d7950(plVar8);
  }
  *(long **)(*param_1 + 8) = plVar9;
  *(undefined8 *)*param_1 = 2;
  (*(code *)PTR_close_00713b10)(param_2);
  return;
}

