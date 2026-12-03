// FUN_00285d60

void FUN_00285d60(char *param_1)

{
  long *plVar1;
  undefined8 local_30;
  char *local_28;
  char *local_20;
  char *local_18;
  
  local_30 = *(undefined8 *)(param_1 + 0x78);
  local_28 = param_1 + 0xb0;
  local_20 = param_1 + 0x80;
  local_18 = param_1 + 0x88;
                    /* try { // try from 00285d97 to 00285da0 has its CatchHandler @ 00285f7a */
  FUN_006d99e0(&local_30);
  if (*(long *)(param_1 + 0x98) != 0) {
                    /* try { // try from 00285db4 to 00285db6 has its CatchHandler @ 00285f30 */
    (**(code **)(*(long *)(param_1 + 0x98) + 0x18))(*(undefined8 *)(param_1 + 0xa0));
  }
  local_30 = *(undefined8 *)(param_1 + 0xc0);
  local_28 = param_1 + 0xf8;
  local_20 = param_1 + 200;
  local_18 = param_1 + 0xd0;
                    /* try { // try from 00285de7 to 00285df0 has its CatchHandler @ 00285f5a */
  FUN_006d99e0(&local_30);
  if (*(long *)(param_1 + 0xe0) != 0) {
                    /* try { // try from 00285e04 to 00285e06 has its CatchHandler @ 00285f2b */
    (**(code **)(*(long *)(param_1 + 0xe0) + 0x18))(*(undefined8 *)(param_1 + 0xe8));
  }
  local_30 = *(undefined8 *)(param_1 + 0x108);
  local_28 = param_1 + 0x140;
  local_20 = param_1 + 0x110;
  local_18 = param_1 + 0x118;
                    /* try { // try from 00285e37 to 00285e40 has its CatchHandler @ 00285f3a */
  FUN_006d99e0(&local_30);
  if (*(long *)(param_1 + 0x128) != 0) {
                    /* try { // try from 00285e54 to 00285e56 has its CatchHandler @ 00285f23 */
    (**(code **)(*(long *)(param_1 + 0x128) + 0x18))(*(undefined8 *)(param_1 + 0x130));
  }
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
                    /* try { // try from 00285e6a to 00285e83 has its CatchHandler @ 00285f0d */
      FUN_006d7950(*(undefined8 *)(param_1 + 8));
    }
  }
                    /* try { // try from 00285e88 to 00285e8c has its CatchHandler @ 00285f35 */
  FUN_00245620(param_1 + 0x10);
  if (param_1[0x150] != '\x03') {
    return;
  }
  if (param_1[0x158] == '\0') {
    plVar1 = *(long **)(param_1 + 0x160);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d78f0(*(undefined8 *)(param_1 + 0x160));
    }
  }
  else {
    plVar1 = *(long **)(param_1 + 0x160);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 00285eb3 to 00285eda has its CatchHandler @ 00285ef1 */
      FUN_006d7950(*(undefined8 *)(param_1 + 0x160));
    }
  }
  FUN_00245620(param_1 + 0x168);
  return;
}

