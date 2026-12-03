// FUN_006b3b10

void FUN_006b3b10(undefined8 param_1)

{
  long *plVar1;
  long lVar2;
  long local_30 [2];
  long local_20;
  
  while( true ) {
    FUN_006b37b0(local_30,param_1);
    if (local_30[0] == 0) break;
    if (*(char *)(local_30[0] + local_20 * 0x10) == -1) {
      lVar2 = local_30[0] + local_20 * 0x10;
      plVar1 = *(long **)(lVar2 + 8);
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
        FUN_006a4100(*(undefined8 *)(lVar2 + 8));
      }
    }
  }
  return;
}

