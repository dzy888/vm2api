// FUN_00283770

void FUN_00283770(long param_1)

{
  undefined8 *puVar1;
  long *plVar2;
  
  puVar1 = (undefined8 *)(param_1 + 0x18);
                    /* try { // try from 0028377c to 00283783 has its CatchHandler @ 002837ac */
  FUN_006c3c10(puVar1);
  plVar2 = (long *)*puVar1;
  if (plVar2 != (long *)0x0) {
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
                    /* try { // try from 00283792 to 00283799 has its CatchHandler @ 002837a7 */
      FUN_006c3ce0(puVar1);
    }
  }
  FUN_002499e0(param_1);
  return;
}

