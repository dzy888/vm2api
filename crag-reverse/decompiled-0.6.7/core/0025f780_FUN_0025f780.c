// FUN_0025f780

void FUN_0025f780(long param_1)

{
  long *plVar1;
  
                    /* try { // try from 0025f787 to 0025f78b has its CatchHandler @ 0025f7bc */
  FUN_002776b0();
                    /* try { // try from 0025f790 to 0025f794 has its CatchHandler @ 0025f7b7 */
  FUN_00283770(param_1 + 0x50);
  plVar1 = *(long **)(param_1 + 0x70);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_006d9470(*(undefined8 *)(param_1 + 0x70));
    return;
  }
  return;
}

