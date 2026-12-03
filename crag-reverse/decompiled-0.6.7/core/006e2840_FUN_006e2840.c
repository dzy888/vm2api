// FUN_006e2840

void FUN_006e2840(long *param_1)

{
  long *plVar1;
  long lVar2;
  char cVar3;
  bool bVar4;
  
  LOCK();
  lVar2 = *param_1;
  *param_1 = 2;
  UNLOCK();
  if (lVar2 != 0) {
    if (lVar2 == 1) {
      plVar1 = param_1 + 1;
      LOCK();
      bVar4 = (int)param_1[1] == 0;
      if (bVar4) {
        *(int *)(param_1 + 1) = 1;
      }
      UNLOCK();
      if (!bVar4) {
        FUN_00694de0(plVar1);
      }
      if ((((DAT_00715f68 & 0x7fffffffffffffff) == 0) || (cVar3 = FUN_00694c00(), cVar3 != '\0')) &&
         ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
        cVar3 = FUN_00694c00();
        if (cVar3 == '\0') {
          *(undefined1 *)((long)param_1 + 0xc) = 1;
        }
      }
      LOCK();
      lVar2 = *plVar1;
      *(int *)plVar1 = 0;
      UNLOCK();
      if ((int)lVar2 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,plVar1,0x81,1);
      }
      LOCK();
      *(int *)(param_1 + 2) = (int)param_1[2] + 1;
      UNLOCK();
      (*(code *)PTR_syscall_00713b00)(0xca,param_1 + 2,0x81,1);
      return;
    }
    if (lVar2 != 2) {
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_0018e4ae,0x39,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712cb0);
    }
  }
  return;
}

