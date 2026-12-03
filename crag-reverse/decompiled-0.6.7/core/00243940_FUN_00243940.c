// FUN_00243940

void FUN_00243940(long *param_1)

{
  long *plVar1;
  byte bVar2;
  bool bVar3;
  
  if (param_1 == (long *)0x0) {
    return;
  }
  plVar1 = param_1 + 2;
  LOCK();
  bVar3 = (int)param_1[2] == 0;
  if (bVar3) {
    *(int *)(param_1 + 2) = 1;
  }
  UNLOCK();
  if (!bVar3) {
    FUN_00694de0(plVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar2 = 0;
  }
  else {
    bVar2 = FUN_00694c00();
    bVar2 = bVar2 ^ 1;
  }
                    /* try { // try from 00243973 to 00243985 has its CatchHandler @ 002439c3 */
  FUN_006e1790(plVar1,1,plVar1,bVar2);
  LOCK();
  *param_1 = *param_1 + -1;
  UNLOCK();
  if (*param_1 == 0) {
    FUN_00553ed0(param_1);
    return;
  }
  return;
}

