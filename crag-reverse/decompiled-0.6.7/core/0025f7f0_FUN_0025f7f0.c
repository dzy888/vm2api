// FUN_0025f7f0

void FUN_0025f7f0(long param_1)

{
  long *plVar1;
  
                    /* try { // try from 0025f7f7 to 0025f7fb has its CatchHandler @ 0025f835 */
  FUN_00277750();
                    /* try { // try from 0025f803 to 0025f807 has its CatchHandler @ 0025f830 */
  FUN_00283770(param_1 + 0x88);
  plVar1 = *(long **)(param_1 + 0xa8);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_006d9470(*(undefined8 *)(param_1 + 0xa8));
    return;
  }
  return;
}

