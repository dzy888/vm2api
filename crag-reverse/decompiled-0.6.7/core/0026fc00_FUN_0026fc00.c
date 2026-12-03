// FUN_0026fc00

void FUN_0026fc00(long param_1)

{
  long *plVar1;
  
  if (*(char *)(param_1 + 0x38) == '\x03') {
                    /* try { // try from 0026fc37 to 0026fc3b has its CatchHandler @ 0026fc78 */
    FUN_002694d0(param_1 + 0x48);
    plVar1 = *(long **)(param_1 + 0x40);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 0026fc4a to 0026fc4e has its CatchHandler @ 0026fc71 */
      FUN_00554f70(*(undefined8 *)(param_1 + 0x40));
    }
  }
  else {
    if (*(char *)(param_1 + 0x38) != '\x04') {
      return;
    }
                    /* try { // try from 0026fc19 to 0026fc1d has its CatchHandler @ 0026fc90 */
    FUN_002694d0(param_1 + 0x48);
    plVar1 = *(long **)(param_1 + 0x40);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 0026fc2c to 0026fc30 has its CatchHandler @ 0026fc73 */
      FUN_00554f70(*(undefined8 *)(param_1 + 0x40));
    }
  }
  plVar1 = *(long **)(param_1 + 0x30);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_00554d90(*(undefined8 *)(param_1 + 0x30));
    return;
  }
  return;
}

