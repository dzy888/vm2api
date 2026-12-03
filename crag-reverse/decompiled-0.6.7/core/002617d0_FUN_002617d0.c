// FUN_002617d0

void FUN_002617d0(long param_1)

{
  long lVar1;
  long *plVar2;
  
  if (*(char *)(param_1 + 0x20) == '\x03') {
    if (*(char *)(param_1 + 0x18) == '\x03') {
      plVar2 = *(long **)(param_1 + 0x10);
      LOCK();
      lVar1 = *plVar2;
      if (lVar1 == 0xcc) {
        *plVar2 = 0x84;
      }
      UNLOCK();
      if (lVar1 != 0xcc) {
                    /* WARNING: Could not recover jumptable at 0x00261810. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(plVar2[2] + 0x20))();
        return;
      }
    }
    else if (*(char *)(param_1 + 0x18) == '\0') {
      plVar2 = *(long **)(param_1 + 8);
      LOCK();
      *plVar2 = *plVar2 + -1;
      UNLOCK();
      if (*plVar2 == 0) {
        FUN_006f5c50(*(undefined8 *)(param_1 + 8));
        return;
      }
    }
  }
  return;
}

