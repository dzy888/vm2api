// FUN_006da2c0

void FUN_006da2c0(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  byte bVar7;
  char cVar8;
  undefined **ppuVar9;
  bool bVar10;
  
  if (*(char *)(param_1 + 2) != '\0') {
    return;
  }
  lVar3 = param_1[1];
  piVar1 = (int *)(lVar3 + 8);
  LOCK();
  bVar10 = *(int *)(lVar3 + 8) == 0;
  if (bVar10) {
    *(int *)(lVar3 + 8) = 1;
  }
  UNLOCK();
  if (!bVar10) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar7 = 0;
  }
  else {
    bVar7 = FUN_00694c00();
    bVar7 = bVar7 ^ 1;
  }
  plVar4 = (long *)*param_1;
  plVar5 = (long *)*plVar4;
  ppuVar9 = &PTR_s__work_vendor_tokio_1_54_1_src_ut_00712dd0;
  do {
    if (plVar5 == (long *)0x0) {
LAB_006da381:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006da381 to 006da385 has its CatchHandler @ 006da3fa */
      FUN_0065c8e0(ppuVar9);
    }
    if (plVar5 == plVar4) {
      if (((bVar7 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar8 = FUN_00694c00(&PTR_s__work_vendor_tokio_1_54_1_src_ut_00712dd0), cVar8 == '\0')) {
        *(undefined1 *)(lVar3 + 0xc) = 1;
      }
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = 0;
      UNLOCK();
      if (iVar2 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
        return;
      }
      return;
    }
    lVar6 = *plVar5;
    if (lVar6 == 0) {
      ppuVar9 = &PTR_s__work_vendor_tokio_1_54_1_src_ut_00712de8;
      goto LAB_006da381;
    }
    *plVar4 = lVar6;
    *(long **)(lVar6 + 8) = plVar4;
    *plVar5 = 0;
    plVar5[1] = 0;
    plVar5[4] = 2;
    plVar5 = (long *)*plVar4;
  } while( true );
}

