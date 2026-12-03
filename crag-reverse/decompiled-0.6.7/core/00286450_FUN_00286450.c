// FUN_00286450

void FUN_00286450(long param_1)

{
  long *plVar1;
  undefined8 local_30;
  long local_28;
  long local_20;
  long local_18;
  
  local_30 = *(undefined8 *)(param_1 + 8);
  local_28 = param_1 + 0x40;
  local_20 = param_1 + 0x10;
  local_18 = param_1 + 0x18;
                    /* try { // try from 0028647e to 00286487 has its CatchHandler @ 00286569 */
  FUN_006d99e0(&local_30);
  if (*(long *)(param_1 + 0x28) != 0) {
                    /* try { // try from 00286495 to 00286497 has its CatchHandler @ 0028654a */
    (**(code **)(*(long *)(param_1 + 0x28) + 0x18))(*(undefined8 *)(param_1 + 0x30));
  }
  local_30 = *(undefined8 *)(param_1 + 0x50);
  local_28 = param_1 + 0x88;
  local_20 = param_1 + 0x58;
  local_18 = param_1 + 0x60;
                    /* try { // try from 002864bf to 002864c8 has its CatchHandler @ 0028654f */
  FUN_006d99e0(&local_30);
  if (*(long *)(param_1 + 0x70) != 0) {
                    /* try { // try from 002864d6 to 002864d8 has its CatchHandler @ 00286545 */
    (**(code **)(*(long *)(param_1 + 0x70) + 0x18))(*(undefined8 *)(param_1 + 0x78));
  }
  if (*(char *)(param_1 + 0x90) == '\0') {
    plVar1 = *(long **)(param_1 + 0x98);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d78f0(*(undefined8 *)(param_1 + 0x98));
    }
  }
  else {
    plVar1 = *(long **)(param_1 + 0x98);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 002864f6 to 00286515 has its CatchHandler @ 0028652c */
      FUN_006d7950(*(undefined8 *)(param_1 + 0x98));
    }
  }
  FUN_00245620(param_1 + 0xa0);
  return;
}

