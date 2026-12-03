// FUN_0025f710

void FUN_0025f710(long param_1)

{
  long *plVar1;
  
                    /* try { // try from 0025f717 to 0025f71b has its CatchHandler @ 0025f74c */
  FUN_002775c0();
                    /* try { // try from 0025f720 to 0025f724 has its CatchHandler @ 0025f747 */
  FUN_00283770(param_1 + 0x30);
  plVar1 = *(long **)(param_1 + 0x50);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_006d9470(*(undefined8 *)(param_1 + 0x50));
    return;
  }
  return;
}

