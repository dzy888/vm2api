// FUN_00244920

void FUN_00244920(undefined8 *param_1)

{
  long *plVar1;
  long *plVar2;
  byte bVar3;
  bool bVar4;
  
  plVar2 = (long *)*param_1;
  if (plVar2 == (long *)0x0) {
    return;
  }
  plVar1 = plVar2 + 2;
  LOCK();
  bVar4 = (int)plVar2[2] == 0;
  if (bVar4) {
    *(int *)(plVar2 + 2) = 1;
  }
  UNLOCK();
  if (!bVar4) {
    FUN_00694de0(plVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar3 = 0;
  }
  else {
    bVar3 = FUN_00694c00();
    bVar3 = bVar3 ^ 1;
  }
                    /* try { // try from 00244959 to 0024496b has its CatchHandler @ 002449a5 */
  FUN_006e1790(plVar1,1,plVar1,bVar3);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_00553ed0(*param_1);
    return;
  }
  return;
}

