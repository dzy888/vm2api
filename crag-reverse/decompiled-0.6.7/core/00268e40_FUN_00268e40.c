// FUN_00268e40

void FUN_00268e40(long param_1)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  long *plVar4;
  char cVar5;
  
  if (*(char *)(param_1 + 0x2020) == '\0') {
    plVar4 = *(long **)(param_1 + 0x858);
    LOCK();
    *plVar4 = *plVar4 + -1;
    UNLOCK();
    if (*plVar4 == 0) {
                    /* try { // try from 00268f15 to 00268f19 has its CatchHandler @ 00268fcf */
      FUN_00554d90(*(undefined8 *)(param_1 + 0x858));
    }
    FUN_0027b630(param_1);
    return;
  }
  if (*(char *)(param_1 + 0x2020) != '\x03') {
    return;
  }
                    /* try { // try from 00268e67 to 00268e6b has its CatchHandler @ 00268fdc */
  FUN_00263ed0(param_1 + 0x868);
  piVar3 = *(int **)(param_1 + 0x860);
  LOCK();
  iVar1 = *piVar3;
  if (iVar1 == 0) {
    *piVar3 = 1;
  }
  UNLOCK();
  if (iVar1 == 0) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_00268f42;
LAB_00268e98:
    *(ulong *)(piVar3 + 0x40) =
         *(long *)(piVar3 + 0x40) + -1 + (ulong)(*(long *)(piVar3 + 0x40) == 0);
  }
  else {
    FUN_00694de0(piVar3);
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_00268e98;
LAB_00268f42:
    cVar5 = FUN_00694c00();
    *(ulong *)(piVar3 + 0x40) =
         *(long *)(piVar3 + 0x40) + -1 + (ulong)(*(long *)(piVar3 + 0x40) == 0);
    if (cVar5 == '\0') goto LAB_00268ed1;
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) {
    cVar5 = FUN_00694c00();
    if (cVar5 == '\0') {
      *(undefined1 *)(piVar3 + 1) = 1;
    }
  }
LAB_00268ed1:
  LOCK();
  iVar1 = *piVar3;
  *piVar3 = 0;
  UNLOCK();
  if (iVar1 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar3,0x81,1);
    plVar4 = *(long **)(param_1 + 0x858);
    LOCK();
    *plVar4 = *plVar4 + -1;
    lVar2 = *plVar4;
    UNLOCK();
  }
  else {
    plVar4 = *(long **)(param_1 + 0x858);
    LOCK();
    *plVar4 = *plVar4 + -1;
    lVar2 = *plVar4;
    UNLOCK();
  }
  if (lVar2 == 0) {
    FUN_00554d90(*(undefined8 *)(param_1 + 0x858));
    return;
  }
  return;
}

