// FUN_002529b0

void FUN_002529b0(long param_1,long param_2)

{
  long *plVar1;
  ulong *puVar2;
  char cVar3;
  ulong uVar4;
  ulong uVar5;
  bool bVar6;
  long local_18;
  
  if (param_1 == 0) {
    LOCK();
    plVar1 = (long *)(param_2 + 0x200);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      uVar5 = *(ulong *)(param_2 + 0x80);
      do {
        LOCK();
        uVar4 = *(ulong *)(param_2 + 0x80);
        bVar6 = uVar5 == uVar4;
        if (bVar6) {
          *(ulong *)(param_2 + 0x80) = uVar5 | *(ulong *)(param_2 + 400);
        }
        else {
          uVar5 = uVar4;
        }
        UNLOCK();
      } while (!bVar6);
      if ((*(ulong *)(param_2 + 400) & uVar5) == 0) {
        FUN_004b94b0(param_2 + 0x140);
        LOCK();
        cVar3 = *(char *)(param_2 + 0x210);
        *(char *)(param_2 + 0x210) = '\x01';
        UNLOCK();
      }
      else {
        LOCK();
        cVar3 = *(char *)(param_2 + 0x210);
        *(char *)(param_2 + 0x210) = '\x01';
        UNLOCK();
      }
      if (cVar3 != '\0') {
                    /* try { // try from 00252a8b to 00252a92 has its CatchHandler @ 00252aa5 */
        FUN_0025b2b0(param_2);
LAB_00252a93:
        (*(code *)PTR_free_00713af8)(param_2);
        return;
      }
    }
  }
  else if (param_1 == 1) {
    LOCK();
    plVar1 = (long *)(param_2 + 0x180);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      LOCK();
      puVar2 = (ulong *)(param_2 + 0x80);
      uVar5 = *puVar2;
      *puVar2 = *puVar2 | 1;
      UNLOCK();
      if ((uVar5 & 1) == 0) {
        FUN_004b94b0(param_2 + 0x100);
      }
      LOCK();
      cVar3 = *(char *)(param_2 + 400);
      *(char *)(param_2 + 400) = '\x01';
      UNLOCK();
      if (cVar3 != '\0') {
        local_18 = param_2;
        FUN_0024bf30(&local_18);
        return;
      }
    }
  }
  else {
    LOCK();
    plVar1 = (long *)(param_2 + 0x70);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_004cc900(param_2);
      LOCK();
      cVar3 = *(char *)(param_2 + 0x80);
      *(char *)(param_2 + 0x80) = '\x01';
      UNLOCK();
      if (cVar3 != '\0') {
                    /* try { // try from 00252a69 to 00252a70 has its CatchHandler @ 00252aa3 */
        FUN_0025c4e0(param_2);
        goto LAB_00252a93;
      }
    }
  }
  return;
}

