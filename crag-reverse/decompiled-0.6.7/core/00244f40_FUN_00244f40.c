// FUN_00244f40

void FUN_00244f40(long *param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  char cVar5;
  bool bVar6;
  
  lVar2 = *param_1;
  if (lVar2 == -1) {
    return;
  }
  plVar3 = (long *)param_1[3];
  plVar1 = plVar3 + 0x7b;
  LOCK();
  bVar6 = (int)plVar3[0x7b] == 0;
  if (bVar6) {
    *(int *)(plVar3 + 0x7b) = 1;
  }
  UNLOCK();
  if (!bVar6) {
    FUN_00694de0(plVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    if (*(char *)((long)plVar3 + 0x3dc) == '\0') {
      FUN_0021e950(plVar3 + 0x7c,param_1[1],param_1[2]);
    }
  }
  else {
    cVar5 = FUN_00694c00();
    if (*(char *)((long)plVar3 + 0x3dc) == '\0') {
      FUN_0021e950(plVar3 + 0x7c,param_1[1],param_1[2]);
    }
    if (cVar5 == '\0') goto LAB_00244fd5;
  }
  if (((DAT_00715f68 & 0x7fffffffffffffff) != 0) && (cVar5 = FUN_00694c00(), cVar5 == '\0')) {
    *(undefined1 *)((long)plVar3 + 0x3dc) = 1;
  }
LAB_00244fd5:
  LOCK();
  lVar4 = *plVar1;
  *(int *)plVar1 = 0;
  UNLOCK();
  if ((int)lVar4 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,plVar1,0x81,1);
    LOCK();
    *plVar3 = *plVar3 + -1;
    lVar4 = *plVar3;
    UNLOCK();
  }
  else {
    LOCK();
    *plVar3 = *plVar3 + -1;
    lVar4 = *plVar3;
    UNLOCK();
  }
  if (lVar4 == 0) {
                    /* try { // try from 00244fea to 00244fee has its CatchHandler @ 002450b6 */
    FUN_00554ca0(param_1[3]);
  }
  if (lVar2 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_1[1]);
  return;
}

