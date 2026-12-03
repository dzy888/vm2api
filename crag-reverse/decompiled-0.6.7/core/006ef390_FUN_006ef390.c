// FUN_006ef390

void FUN_006ef390(long param_1,long *param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined8 *local_30;
  undefined1 *local_28;
  undefined8 local_20;
  
  LOCK();
  local_20 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = 3;
  UNLOCK();
  switch(local_20) {
  case 0:
  case 3:
    goto switchD_006ef3ba_caseD_0;
  case 1:
    piVar1 = (int *)(param_1 + 0x20);
    LOCK();
    bVar4 = *(int *)(param_1 + 0x20) == 0;
    if (bVar4) {
      *(int *)(param_1 + 0x20) = 1;
    }
    UNLOCK();
    if (!bVar4) {
      FUN_00694de0(piVar1);
    }
    if ((((DAT_00715f68 & 0x7fffffffffffffff) == 0) || (cVar3 = FUN_00694c00(), cVar3 != '\0')) &&
       ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
      cVar3 = FUN_00694c00();
      if (cVar3 == '\0') {
        *(undefined1 *)(param_1 + 0x24) = 1;
      }
    }
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = 0;
    UNLOCK();
    if (iVar2 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
    }
    LOCK();
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    UNLOCK();
    (*(code *)PTR_syscall_00713b00)(0xca,param_1 + 0x28,0x81,1);
    return;
  case 2:
    if (*(int *)((long)param_2 + 0x44) == -1) {
      FUN_006e2840(*param_2 + 0x10);
      return;
    }
    local_30 = (undefined8 *)FUN_0067d2d0((long)param_2 + 0x44);
    if (local_30 != (undefined8 *)0x0) {
                    /* try { // try from 006ef549 to 006ef56c has its CatchHandler @ 006ef56f */
                    /* WARNING: Subroutine does not return */
      FUN_0065c9e0(&DAT_0018e393,0x19,&local_30,&PTR_LAB_00712150,
                   &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712710);
    }
switchD_006ef3ba_caseD_0:
    return;
  default:
    local_30 = &local_20;
    local_28 = &LAB_00659a30;
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_00163e29,&local_30,&PTR_s__work_vendor_tokio_1_54_1_src_ru_007129e0);
  }
}

