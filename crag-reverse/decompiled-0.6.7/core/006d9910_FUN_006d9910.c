// FUN_006d9910

void FUN_006d9910(undefined8 *param_1)

{
  long *plVar1;
  long *plVar2;
  bool bVar3;
  long local_40;
  long *local_38;
  long *local_30;
  byte local_28;
  
  plVar2 = (long *)*param_1;
  LOCK();
  plVar1 = plVar2 + 0x27;
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    LOCK();
    bVar3 = (int)plVar2[0x23] == 0;
    if (bVar3) {
      *(int *)(plVar2 + 0x23) = 1;
    }
    UNLOCK();
    if (!bVar3) {
      FUN_00694de0(plVar2 + 0x23);
    }
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
      local_28 = 0;
    }
    else {
      local_28 = FUN_00694c00();
      local_28 = local_28 ^ 1;
    }
    local_40 = plVar2[0x22];
                    /* try { // try from 006d997e to 006d9987 has its CatchHandler @ 006d99c0 */
    local_38 = plVar2 + 0x22;
    local_30 = plVar2 + 0x23;
    FUN_006d9e00(&local_40);
  }
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_00553ed0(*param_1);
    return;
  }
  return;
}

