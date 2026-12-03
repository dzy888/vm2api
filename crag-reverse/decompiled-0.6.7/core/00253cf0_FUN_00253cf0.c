// FUN_00253cf0

void FUN_00253cf0(long param_1)

{
  long *plVar1;
  
  if (*(char *)(param_1 + 0x10) != '\x02') {
    plVar1 = *(long **)(param_1 + 8);
                    /* try { // try from 00253d02 to 00253d09 has its CatchHandler @ 00253d24 */
    FUN_00677520(plVar1);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_0066fc10(*(undefined8 *)(param_1 + 8));
      return;
    }
  }
  return;
}

