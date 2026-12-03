// FUN_004970e0

/* WARNING: Type propagation algorithm not settling */

void FUN_004970e0(undefined1 (*param_1) [16],undefined4 param_2,undefined8 param_3)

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
  
                    /* try { // try from 004970f6 to 004970fd has its CatchHandler @ 00497535 */
  auVar12 = FUN_006dcf10(param_3);
  plVar8 = auVar12._8_8_;
  plVar10 = plVar8 + 0x48;
  if ((auVar12._0_8_ & 1) != 0) {
    plVar10 = plVar8 + 0x67;
  }
  local_40 = auVar12;
  if (*(int *)((long)plVar10 + 0x44) == -1) {
                    /* try { // try from 004972eb to 00497471 has its CatchHandler @ 00497548 */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9a0(&DAT_0018e4ca,0x68,param_3);
  }
  plVar1 = plVar10 + 1;
  LOCK();
  bVar11 = (int)plVar10[1] == 0;
  if (bVar11) {
    *(int *)(plVar10 + 1) = 1;
  }
  UNLOCK();
  if (bVar11) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_00497160;
LAB_00497321:
    bVar2 = FUN_00694c00();
    bVar2 = bVar2 ^ 1;
  }
  else {
    FUN_00694de0(plVar10 + 1);
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_00497321;
LAB_00497160:
    bVar2 = 0;
  }
                    /* try { // try from 0049716a to 0049716e has its CatchHandler @ 0049751f */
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
    LOCK();
    *plVar8 = *plVar8 + -1;
    lVar7 = *plVar8;
    UNLOCK();
    goto joined_r0x0049747f;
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
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_00497291;
LAB_004973ce:
    local_5c = FUN_00694c00();
    local_5c = local_5c ^ 1;
    lVar7 = plVar9[0x10];
    bVar2 = local_5c;
    if (lVar7 == 0) goto LAB_004973fa;
LAB_004972a9:
    local_5c = bVar2;
    plVar6 = (long *)plVar9[0x11];
    *(long **)(lVar7 + 8) = plVar6;
    if (plVar6 != (long *)0x0) goto LAB_004972bd;
LAB_00497414:
    plVar6 = plVar9 + 0x10;
    if ((long *)plVar10[6] == plVar6) {
      plVar10[6] = *plVar6;
      *plVar6 = 0;
      plVar9[0x11] = 0;
      LOCK();
      *plVar9 = *plVar9 + -1;
      lVar7 = *plVar9;
      UNLOCK();
      goto joined_r0x004972ce;
    }
  }
  else {
    FUN_00694de0(plVar10 + 1);
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_004973ce;
LAB_00497291:
    local_5c = 0;
    bVar2 = local_5c;
    local_5c = 0;
    lVar7 = plVar9[0x10];
    if (lVar7 != 0) goto LAB_004972a9;
LAB_004973fa:
    if ((long *)plVar10[5] != plVar9 + 0x10) goto LAB_00497432;
    plVar6 = (long *)plVar9[0x11];
    plVar10[5] = (long)plVar6;
    if (plVar6 == (long *)0x0) goto LAB_00497414;
LAB_004972bd:
    *plVar6 = plVar9[0x10];
    plVar9[0x10] = 0;
    plVar9[0x11] = 0;
    LOCK();
    *plVar9 = *plVar9 + -1;
    lVar7 = *plVar9;
    UNLOCK();
joined_r0x004972ce:
    if (lVar7 == 0) {
                    /* try { // try from 004972d4 to 004972e5 has its CatchHandler @ 004974ed */
      FUN_006d8690(plVar9);
    }
  }
LAB_00497432:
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
  LOCK();
  *plVar8 = *plVar8 + -1;
  lVar7 = *plVar8;
  UNLOCK();
joined_r0x0049747f:
  if (auVar12._0_8_ == 0) {
    if (lVar7 == 0) {
                    /* try { // try from 00497489 to 00497490 has its CatchHandler @ 00497535 */
      FUN_006d78f0(plVar8);
    }
  }
  else if (lVar7 == 0) {
                    /* try { // try from 004971c4 to 004971cb has its CatchHandler @ 00497535 */
    FUN_006d7950(plVar8);
  }
  *(long **)(*param_1 + 8) = plVar9;
  *(undefined4 *)param_1[1] = param_2;
  *(undefined8 *)*param_1 = 2;
  return;
}

