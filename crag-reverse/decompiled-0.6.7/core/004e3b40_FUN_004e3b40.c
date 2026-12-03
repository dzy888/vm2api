// FUN_004e3b40

long FUN_004e3b40(long *param_1,long *param_2)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  byte bVar5;
  char cVar6;
  long lVar7;
  bool bVar8;
  
  param_2[1] = param_2[1] + -1;
  lVar3 = *param_2;
  piVar1 = (int *)(lVar3 + 0x10);
  LOCK();
  bVar8 = *(int *)(lVar3 + 0x10) == 0;
  if (bVar8) {
    *(int *)(lVar3 + 0x10) = 1;
  }
  UNLOCK();
  if (bVar8) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_004e3c7a;
LAB_004e3b7b:
    bVar5 = 0;
  }
  else {
    FUN_00694de0(piVar1);
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_004e3b7b;
LAB_004e3c7a:
    bVar5 = FUN_00694c00();
    bVar5 = bVar5 ^ 1;
  }
  lVar4 = param_1[6];
  *(undefined1 *)(param_1 + 6) = 2;
  lVar7 = 0x18;
  if ((char)lVar4 != '\0') {
    if ((char)lVar4 != '\x01') {
                    /* try { // try from 004e3cb0 to 004e3cec has its CatchHandler @ 004e3cef */
                    /* WARNING: Subroutine does not return */
      FUN_0065a970(&DAT_0018dbc2,0x28,&PTR_s__work_vendor_tokio_1_54_1_src_ut_0070b8b0);
    }
    lVar7 = 0x28;
  }
  if (param_1[3] == 0) {
    if (*(long **)(lVar3 + lVar7) != param_1 + 2) goto LAB_004e3ce1;
    lVar4 = param_1[4];
    *(long *)(lVar3 + lVar7) = lVar4;
  }
  else {
    lVar4 = param_1[4];
    *(long *)(param_1[3] + 0x10) = lVar4;
  }
  if (lVar4 == 0) {
    if (*(long **)(lVar3 + 8 + lVar7) != param_1 + 2) {
LAB_004e3ce1:
                    /* WARNING: Subroutine does not return */
      FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_ut_0070b898);
    }
    *(long *)(lVar3 + 8 + lVar7) = param_1[3];
    param_1[3] = 0;
    param_1[4] = 0;
    LOCK();
    *param_1 = *param_1 + -1;
    lVar4 = *param_1;
    UNLOCK();
  }
  else {
    *(long *)(lVar4 + 8) = param_1[3];
    param_1[3] = 0;
    param_1[4] = 0;
    LOCK();
    *param_1 = *param_1 + -1;
    lVar4 = *param_1;
    UNLOCK();
  }
  if (lVar4 == 0) {
                    /* try { // try from 004e3c0e to 004e3c15 has its CatchHandler @ 004e3cef */
    FUN_005544f0(param_1);
  }
  if (((bVar5 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar6 = FUN_00694c00(), cVar6 == '\0')) {
    *(undefined1 *)(lVar3 + 0x14) = 1;
  }
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
    lVar4 = param_1[5];
    LOCK();
    *param_1 = *param_1 + -1;
    lVar3 = *param_1;
    UNLOCK();
  }
  else {
    lVar4 = param_1[5];
    LOCK();
    *param_1 = *param_1 + -1;
    lVar3 = *param_1;
    UNLOCK();
  }
  if (lVar3 == 0) {
    FUN_005544f0(param_1);
  }
  return lVar4;
}

