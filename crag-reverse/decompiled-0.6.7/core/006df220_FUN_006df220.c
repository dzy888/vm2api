// FUN_006df220

void FUN_006df220(char *param_1)

{
  long *plVar1;
  
                    /* try { // try from 006df22c to 006df233 has its CatchHandler @ 006df288 */
  FUN_006df2b0(*(undefined8 *)(param_1 + 0x10));
  if (*param_1 == '\0') {
    plVar1 = *(long **)(param_1 + 8);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d78f0(*(undefined8 *)(param_1 + 8));
    }
  }
  else {
    plVar1 = *(long **)(param_1 + 8);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 006df247 to 006df260 has its CatchHandler @ 006df27f */
      FUN_006d7950(*(undefined8 *)(param_1 + 8));
    }
  }
  plVar1 = *(long **)(param_1 + 0x10);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_006d8690(*(undefined8 *)(param_1 + 0x10));
    return;
  }
  return;
}

