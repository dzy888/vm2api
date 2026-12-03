// FUN_002870d0

void FUN_002870d0(char *param_1)

{
  long *plVar1;
  undefined8 local_30;
  char *local_28;
  char *local_20;
  char *local_18;
  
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
                    /* try { // try from 002870ed to 00287106 has its CatchHandler @ 0028716f */
      FUN_006d7950(*(undefined8 *)(param_1 + 8));
    }
  }
                    /* try { // try from 0028710b to 0028710f has its CatchHandler @ 002871a2 */
  FUN_00245620(param_1 + 0x10);
  local_30 = *(undefined8 *)(param_1 + 0x80);
  local_28 = param_1 + 0xb8;
  local_20 = param_1 + 0x88;
  local_18 = param_1 + 0x90;
                    /* try { // try from 00287140 to 00287149 has its CatchHandler @ 00287182 */
  FUN_006d99e0(&local_30);
  if (*(long *)(param_1 + 0xa0) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00287164. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(param_1 + 0xa0) + 0x18))(*(undefined8 *)(param_1 + 0xa8));
  return;
}

