// FUN_006f57a0

ulong FUN_006f57a0(long *param_1,long *param_2,undefined8 param_3)

{
  long *plVar1;
  code *pcVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  long lVar7;
  bool bVar8;
  long local_30;
  
  iVar5 = (*(code *)PTR_epoll_ctl_00713b60)((int)param_1[8],2,param_3,0);
  if (iVar5 < 0) {
    piVar6 = (int *)(*(code *)PTR___errno_location_00713b48)();
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_0070fca8) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_0070fca8;
    }
    return (long)*piVar6 << 0x20 | 2;
  }
  plVar1 = param_1 + 1;
  LOCK();
  bVar8 = (int)param_1[1] == 0;
  if (bVar8) {
    *(int *)(param_1 + 1) = 1;
  }
  UNLOCK();
  if (!bVar8) {
    FUN_00694de0(plVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar3 = 0;
    LOCK();
    lVar7 = *param_2;
    *param_2 = *param_2 + 1;
    UNLOCK();
    if (*param_2 == 0 || SCARRY8(lVar7,1) != *param_2 < 0) {
LAB_006f5901:
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
  }
  else {
    bVar3 = FUN_00694c00();
    bVar3 = bVar3 ^ 1;
    LOCK();
    lVar7 = *param_2;
    *param_2 = *param_2 + 1;
    UNLOCK();
    if (*param_2 == 0 || SCARRY8(lVar7,1) != *param_2 < 0) goto LAB_006f5901;
  }
  lVar7 = param_1[4];
  if (lVar7 == param_1[2]) {
                    /* try { // try from 006f580f to 006f5817 has its CatchHandler @ 006f59a3 */
    FUN_006df3d0(param_1 + 2);
  }
  *(long **)(param_1[3] + lVar7 * 8) = param_2;
  lVar7 = lVar7 + 1;
  param_1[4] = lVar7;
  *param_1 = lVar7;
  if (lVar7 == 0x10) {
    if (((bVar3 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar4 = FUN_00694c00(), cVar4 == '\0')) {
      *(undefined1 *)((long)param_1 + 0xc) = 1;
    }
    LOCK();
    lVar7 = *plVar1;
    *(int *)plVar1 = 0;
    UNLOCK();
    if ((int)lVar7 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,plVar1,0x81,1);
    }
    local_30 = FUN_0067d2d0((long)param_1 + 0x44);
    if (local_30 != 0) {
                    /* try { // try from 006f5930 to 006f5953 has its CatchHandler @ 006f59cd */
                    /* WARNING: Subroutine does not return */
      FUN_0065c9e0(&DAT_0018e393,0x19,&local_30,&PTR_LAB_00712150,
                   &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712710);
    }
  }
  else {
    if (((bVar3 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar4 = FUN_00694c00(), cVar4 == '\0')) {
      *(undefined1 *)((long)param_1 + 0xc) = 1;
    }
    LOCK();
    lVar7 = *plVar1;
    *(int *)plVar1 = 0;
    UNLOCK();
    if ((int)lVar7 != 2) {
      return 0;
    }
    (*(code *)PTR_syscall_00713b00)(0xca,plVar1,0x81,1);
  }
  return 0;
}

