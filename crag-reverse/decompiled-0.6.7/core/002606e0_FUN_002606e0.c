// FUN_002606e0

void FUN_002606e0(undefined8 *param_1)

{
  long *plVar1;
  
  if (*(char *)(param_1 + 0xc) != '\0') {
    if (*(char *)(param_1 + 0xc) != '\x03') {
      return;
    }
    if (*(char *)(param_1 + 3) == '\x04') {
                    /* try { // try from 002606fe to 00260702 has its CatchHandler @ 00260738 */
      FUN_006e1d10(param_1 + 4);
      if (param_1[5] != 0) {
                    /* try { // try from 00260710 to 00260712 has its CatchHandler @ 00260733 */
        (**(code **)(param_1[5] + 0x18))(param_1[6]);
      }
    }
  }
  plVar1 = (long *)*param_1;
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_00553ed0(*param_1);
    return;
  }
  return;
}

