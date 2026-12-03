// FUN_00285460

void FUN_00285460(long param_1)

{
  long *plVar1;
  undefined8 local_30;
  long local_28;
  long local_20;
  long local_18;
  
  if (*(char *)(param_1 + 0x148) == '\x03') {
                    /* try { // try from 0028549c to 002854a0 has its CatchHandler @ 002855c3 */
    FUN_002606e0(param_1 + 0xe0);
  }
  else if (*(char *)(param_1 + 0x148) == '\0') {
    plVar1 = *(long **)(param_1 + 0xd8);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_00553ed0(*(undefined8 *)(param_1 + 0xd8));
    }
  }
  local_30 = *(undefined8 *)(param_1 + 8);
  local_28 = param_1 + 0x40;
  local_20 = param_1 + 0x10;
  local_18 = param_1 + 0x18;
                    /* try { // try from 002854c5 to 002854ce has its CatchHandler @ 00285635 */
  FUN_006d99e0(&local_30);
  if (*(long *)(param_1 + 0x28) != 0) {
                    /* try { // try from 002854dc to 002854de has its CatchHandler @ 002855f6 */
    (**(code **)(*(long *)(param_1 + 0x28) + 0x18))(*(undefined8 *)(param_1 + 0x30));
  }
  local_30 = *(undefined8 *)(param_1 + 0x50);
  local_28 = param_1 + 0x88;
  local_20 = param_1 + 0x58;
  local_18 = param_1 + 0x60;
                    /* try { // try from 00285506 to 0028550f has its CatchHandler @ 0028561b */
  FUN_006d99e0(&local_30);
  if (*(long *)(param_1 + 0x70) != 0) {
                    /* try { // try from 0028551d to 0028551f has its CatchHandler @ 002855f1 */
    (**(code **)(*(long *)(param_1 + 0x70) + 0x18))(*(undefined8 *)(param_1 + 0x78));
  }
  local_30 = *(undefined8 *)(param_1 + 0x98);
  local_28 = param_1 + 0xd0;
  local_20 = param_1 + 0xa0;
  local_18 = param_1 + 0xa8;
                    /* try { // try from 00285550 to 00285559 has its CatchHandler @ 002855fb */
  FUN_006d99e0(&local_30);
  if (*(long *)(param_1 + 0xb8) != 0) {
                    /* try { // try from 0028556d to 0028556f has its CatchHandler @ 002855ec */
    (**(code **)(*(long *)(param_1 + 0xb8) + 0x18))(*(undefined8 *)(param_1 + 0xc0));
  }
  if (*(char *)(param_1 + 0x150) == '\0') {
    plVar1 = *(long **)(param_1 + 0x158);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d78f0(*(undefined8 *)(param_1 + 0x158));
    }
  }
  else {
    plVar1 = *(long **)(param_1 + 0x158);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 0028558d to 002855ac has its CatchHandler @ 002855d0 */
      FUN_006d7950(*(undefined8 *)(param_1 + 0x158));
    }
  }
  FUN_00245620(param_1 + 0x160);
  return;
}

