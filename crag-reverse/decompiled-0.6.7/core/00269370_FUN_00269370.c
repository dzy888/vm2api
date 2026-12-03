// FUN_00269370

void FUN_00269370(long param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  
  if (*(char *)(param_1 + 0x2878) == '\0') {
    FUN_0027b630();
    return;
  }
  if (*(char *)(param_1 + 0x2878) != '\x03') {
    return;
  }
                    /* try { // try from 00269393 to 00269397 has its CatchHandler @ 002694ab */
  FUN_00263ed0(param_1 + 0x10c0);
  piVar2 = *(int **)(param_1 + 0x10b8);
  LOCK();
  iVar1 = *piVar2;
  if (iVar1 == 0) {
    *piVar2 = 1;
  }
  UNLOCK();
  if (iVar1 == 0) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_00269430;
LAB_002693be:
    *(ulong *)(piVar2 + 0x40) =
         *(long *)(piVar2 + 0x40) + -1 + (ulong)(*(long *)(piVar2 + 0x40) == 0);
  }
  else {
    FUN_00694de0(piVar2);
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_002693be;
LAB_00269430:
    cVar3 = FUN_00694c00();
    *(ulong *)(piVar2 + 0x40) =
         *(long *)(piVar2 + 0x40) + -1 + (ulong)(*(long *)(piVar2 + 0x40) == 0);
    if (cVar3 == '\0') goto LAB_002693f2;
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) {
    cVar3 = FUN_00694c00();
    if (cVar3 == '\0') {
      *(undefined1 *)(piVar2 + 1) = 1;
    }
  }
LAB_002693f2:
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = 0;
  UNLOCK();
  if (iVar1 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar2,0x81,1);
  }
  *(undefined1 *)(param_1 + 0x2879) = 0;
  return;
}

