// FUN_006d7e30

void FUN_006d7e30(char *param_1)

{
  long *plVar1;
  char *pcVar2;
  long lVar3;
  
  if (*param_1 == '\0') {
    lVar3 = 0x30;
                    /* try { // try from 006d7e79 to 006d7e7d has its CatchHandler @ 006d7f0e */
    FUN_006d7fe0(param_1 + 0x10);
  }
  else {
    pcVar2 = param_1 + 0x10;
    for (lVar3 = 0x11; lVar3 != 1; lVar3 = lVar3 + -1) {
                    /* try { // try from 006d7e5d to 006d7e61 has its CatchHandler @ 006d7f2b */
      FUN_006d7fe0(pcVar2);
      pcVar2 = pcVar2 + 0x30;
    }
    lVar3 = 0x310;
  }
                    /* try { // try from 006d7e81 to 006d7e88 has its CatchHandler @ 006d7f26 */
  FUN_006d81c0(param_1 + lVar3);
  plVar1 = *(long **)(param_1 + 0x3a8);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
                    /* try { // try from 006d7ea4 to 006d7ea8 has its CatchHandler @ 006d7f21 */
    FUN_006931f0(*(undefined8 *)(param_1 + 0x3a8),*(undefined8 *)(param_1 + 0x3b0));
  }
  plVar1 = *(long **)(param_1 + 0x3b8);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 006d7ec9 to 006d7ecd has its CatchHandler @ 006d7f06 */
      FUN_006d7d70(*(undefined8 *)(param_1 + 0x3b8),*(undefined8 *)(param_1 + 0x3c0));
    }
  }
  plVar1 = *(long **)(param_1 + 0x3c8);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d7d70(*(undefined8 *)(param_1 + 0x3c8),*(undefined8 *)(param_1 + 0x3d0));
      return;
    }
  }
  return;
}

