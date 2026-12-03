// FUN_006dd050

void FUN_006dd050(ulong *param_1,undefined4 param_2,ulong param_3,long *param_4,undefined8 param_5)

{
  long *plVar1;
  long *plVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  int *piVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  bool bVar11;
  undefined1 auVar12 [16];
  undefined4 local_4c;
  long *local_48;
  ulong local_40;
  long *local_38;
  
  plVar10 = param_4 + 0x48;
  if ((param_3 & 1) != 0) {
    plVar10 = param_4 + 0x67;
  }
  local_40 = param_3;
  local_38 = param_4;
  if (*(int *)((long)plVar10 + 0x44) == -1) {
                    /* try { // try from 006dd23f to 006dd390 has its CatchHandler @ 006dd44e */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9a0(&DAT_0018e4ca,0x68,param_5);
  }
  plVar1 = plVar10 + 1;
  LOCK();
  bVar11 = (int)plVar10[1] == 0;
  if (bVar11) {
    *(int *)(plVar10 + 1) = 1;
  }
  UNLOCK();
  if (!bVar11) {
    FUN_00694de0(plVar10 + 1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar4 = 0;
  }
  else {
    bVar4 = FUN_00694c00();
    bVar4 = bVar4 ^ 1;
  }
                    /* try { // try from 006dd0d1 to 006dd0d5 has its CatchHandler @ 006dd43b */
  auVar12 = FUN_006df440(plVar10 + 2);
  plVar9 = auVar12._8_8_;
  if (auVar12._0_8_ == 1) {
    if (((bVar4 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar3 = FUN_00694c00(), cVar3 == '\0')) {
      *(undefined1 *)((long)plVar10 + 0xc) = 1;
    }
    LOCK();
    lVar8 = *plVar1;
    *(int *)plVar1 = 0;
    UNLOCK();
    if ((int)lVar8 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,plVar1,0x81,1);
    }
    goto LAB_006dd394;
  }
  if (((bVar4 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar3 = FUN_00694c00(), cVar3 == '\0')) {
    *(undefined1 *)((long)plVar10 + 0xc) = 1;
  }
  plVar2 = plVar10 + 1;
  LOCK();
  lVar8 = *plVar2;
  *(int *)plVar2 = 0;
  UNLOCK();
  if ((int)lVar8 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,plVar2,0x81,1);
  }
  plVar2 = plVar9 + 0x10;
  local_4c = 0x80002001;
  local_48 = plVar2;
  iVar5 = (*(code *)PTR_epoll_ctl_00713b60)((int)plVar10[8],1,param_2,&local_4c);
  if (-1 < iVar5) {
    *param_1 = param_3;
    param_1[1] = (ulong)param_4;
    param_1[2] = (ulong)plVar9;
    return;
  }
  piVar6 = (int *)(*(code *)PTR___errno_location_00713b48)();
  iVar5 = *piVar6;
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
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006dd1ea;
LAB_006dd2f6:
    bVar4 = FUN_00694c00();
    bVar4 = bVar4 ^ 1;
    lVar8 = *plVar2;
    if (lVar8 == 0) goto LAB_006dd31f;
LAB_006dd1fd:
    plVar7 = (long *)plVar9[0x11];
    *(long **)(lVar8 + 8) = plVar7;
    if (plVar7 != (long *)0x0) goto LAB_006dd211;
LAB_006dd339:
    if ((long *)plVar10[6] == plVar2) {
      plVar10[6] = *plVar2;
      *plVar2 = 0;
      plVar9[0x11] = 0;
      LOCK();
      *plVar9 = *plVar9 + -1;
      lVar8 = *plVar9;
      UNLOCK();
      goto joined_r0x006dd222;
    }
  }
  else {
    FUN_00694de0(plVar10 + 1);
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006dd2f6;
LAB_006dd1ea:
    bVar4 = 0;
    lVar8 = *plVar2;
    if (lVar8 != 0) goto LAB_006dd1fd;
LAB_006dd31f:
    if ((long *)plVar10[5] != plVar2) goto LAB_006dd357;
    plVar7 = (long *)plVar9[0x11];
    plVar10[5] = (long)plVar7;
    if (plVar7 == (long *)0x0) goto LAB_006dd339;
LAB_006dd211:
    *plVar7 = *plVar2;
    *plVar2 = 0;
    plVar9[0x11] = 0;
    LOCK();
    *plVar9 = *plVar9 + -1;
    lVar8 = *plVar9;
    UNLOCK();
joined_r0x006dd222:
    if (lVar8 == 0) {
                    /* try { // try from 006dd228 to 006dd239 has its CatchHandler @ 006dd414 */
      FUN_006d8690(plVar9);
    }
  }
LAB_006dd357:
  if (((bVar4 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar3 = FUN_00694c00(), cVar3 == '\0')) {
    *(undefined1 *)((long)plVar10 + 0xc) = 1;
  }
  LOCK();
  lVar8 = *plVar1;
  *(int *)plVar1 = 0;
  UNLOCK();
  if ((int)lVar8 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,plVar1,0x81,1);
    LOCK();
    *plVar9 = *plVar9 + -1;
    lVar8 = *plVar9;
    UNLOCK();
  }
  else {
    LOCK();
    *plVar9 = *plVar9 + -1;
    lVar8 = *plVar9;
    UNLOCK();
  }
  if (lVar8 == 0) {
    FUN_006d8690(plVar9);
  }
  plVar9 = (long *)((long)iVar5 << 0x20 | 2);
LAB_006dd394:
  param_1[1] = (ulong)plVar9;
  *param_1 = 2;
  LOCK();
  *param_4 = *param_4 + -1;
  UNLOCK();
  if (param_3 == 0) {
    if (*param_4 == 0) {
      FUN_006d78f0(param_4);
    }
  }
  else if (*param_4 == 0) {
    FUN_006d7950(param_4);
  }
  return;
}

