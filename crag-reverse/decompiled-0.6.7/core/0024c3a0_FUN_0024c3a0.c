// FUN_0024c3a0

void FUN_0024c3a0(long param_1)

{
  long *plVar1;
  
                    /* try { // try from 0024c3a8 to 0024c3ac has its CatchHandler @ 0024c3fe */
  FUN_00281bf0();
  if (*(char *)(param_1 + 0xf0) != '\x02') {
    plVar1 = *(long **)(param_1 + 0xe8);
                    /* try { // try from 0024c3bd to 0024c3c4 has its CatchHandler @ 0024c3e2 */
    FUN_00677520(plVar1);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_0066fc10(*(undefined8 *)(param_1 + 0xe8));
      return;
    }
  }
  return;
}

