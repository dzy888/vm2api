// FUN_006a1180

void FUN_006a1180(long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x100);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 006a11a3 to 006a11a7 has its CatchHandler @ 006a11bb */
      FUN_006a10f0(param_1 + 0x100);
    }
  }
  FUN_006b36f0(param_1 + 0x108);
  return;
}

