// FUN_00244e80

void FUN_00244e80(undefined8 *param_1)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  char cVar4;
  
  lVar2 = param_1[10];
  if (lVar2 != -2) {
                    /* try { // try from 00244e96 to 00244e9a has its CatchHandler @ 00244f09 */
    FUN_00281130(param_1 + 5);
    if ((int)lVar2 != -1) {
                    /* try { // try from 00244ea5 to 00244eac has its CatchHandler @ 00244f04 */
      FUN_00252ac0(lVar2,param_1[0xb]);
    }
    piVar3 = (int *)*param_1;
    if ((*(char *)(param_1 + 1) == '\0') && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
      cVar4 = FUN_00694c00();
      if (cVar4 == '\0') {
        *(undefined1 *)(piVar3 + 1) = 1;
      }
    }
    LOCK();
    iVar1 = *piVar3;
    *piVar3 = 0;
    UNLOCK();
    if (iVar1 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,piVar3,0x81,1);
      return;
    }
  }
  return;
}

