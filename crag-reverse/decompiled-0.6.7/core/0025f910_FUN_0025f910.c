// FUN_0025f910

void FUN_0025f910(long param_1)

{
  long *plVar1;
  
                    /* try { // try from 0025f917 to 0025f91b has its CatchHandler @ 0025f94c */
  FUN_002778b0();
                    /* try { // try from 0025f920 to 0025f924 has its CatchHandler @ 0025f947 */
  FUN_00283770(param_1 + 0x58);
  plVar1 = *(long **)(param_1 + 0x78);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_006d9470(*(undefined8 *)(param_1 + 0x78));
    return;
  }
  return;
}

