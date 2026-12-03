// FUN_006f0cd0

void FUN_006f0cd0(int *param_1,ulong *param_2)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  byte bVar4;
  char cVar5;
  
  LOCK();
  iVar1 = *param_1;
  if (iVar1 == 0) {
    *param_1 = 1;
  }
  UNLOCK();
  if (iVar1 != 0) {
    FUN_00694de0(param_1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar4 = 0;
    cVar5 = (char)param_1[6];
  }
  else {
    bVar4 = FUN_00694c00();
    bVar4 = bVar4 ^ 1;
    cVar5 = (char)param_1[6];
  }
  if (cVar5 == '\0') {
    lVar3 = *(long *)(param_1 + 8);
    if (*(long *)(param_1 + 4) == 0) {
      *(ulong **)(param_1 + 2) = param_2;
    }
    else {
      *(ulong **)(*(long *)(param_1 + 4) + 8) = param_2;
    }
    *(ulong **)(param_1 + 4) = param_2;
    *(long *)(param_1 + 8) = lVar3 + 1;
  }
  else {
    LOCK();
    uVar2 = *param_2;
    *param_2 = *param_2 - 0x40;
    UNLOCK();
    if (uVar2 >> 6 == 1) {
      (**(code **)(param_2[2] + 0x10))(param_2);
    }
    else if (uVar2 >> 6 == 0) {
                    /* try { // try from 006f0d1e to 006f0d41 has its CatchHandler @ 006f0df4 */
                    /* WARNING: Subroutine does not return */
      FUN_0065a970(&DAT_0018e1ec,0x27,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712548);
    }
  }
  if (((bVar4 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar5 = FUN_00694c00(), cVar5 == '\0')) {
    *(undefined1 *)(param_1 + 1) = 1;
  }
  LOCK();
  iVar1 = *param_1;
  *param_1 = 0;
  UNLOCK();
  if (iVar1 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,param_1,0x81,1);
    return;
  }
  return;
}

