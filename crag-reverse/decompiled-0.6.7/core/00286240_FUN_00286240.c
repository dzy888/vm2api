// FUN_00286240

void FUN_00286240(char *param_1)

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
                    /* try { // try from 00286277 to 00286280 has its CatchHandler @ 002863f0 */
  FUN_006d99e0(&local_30);
  if (*(long *)(param_1 + 0x98) != 0) {
                    /* try { // try from 00286294 to 00286296 has its CatchHandler @ 002863a6 */
    (**(code **)(*(long *)(param_1 + 0x98) + 0x18))(*(undefined8 *)(param_1 + 0xa0));
  }
  local_30 = *(undefined8 *)(param_1 + 0xc0);
  local_28 = param_1 + 0xf8;
  local_20 = param_1 + 200;
  local_18 = param_1 + 0xd0;
                    /* try { // try from 002862c7 to 002862d0 has its CatchHandler @ 002863d0 */
  FUN_006d99e0(&local_30);
  if (*(long *)(param_1 + 0xe0) != 0) {
                    /* try { // try from 002862e4 to 002862e6 has its CatchHandler @ 002863a1 */
    (**(code **)(*(long *)(param_1 + 0xe0) + 0x18))(*(undefined8 *)(param_1 + 0xe8));
  }
  local_30 = *(undefined8 *)(param_1 + 0x108);
  local_28 = param_1 + 0x140;
  local_20 = param_1 + 0x110;
  local_18 = param_1 + 0x118;
                    /* try { // try from 00286317 to 00286320 has its CatchHandler @ 002863b0 */
  FUN_006d99e0(&local_30);
  if (*(long *)(param_1 + 0x128) != 0) {
                    /* try { // try from 00286334 to 00286336 has its CatchHandler @ 00286399 */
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
                    /* try { // try from 0028634a to 00286363 has its CatchHandler @ 00286383 */
      FUN_006d7950(*(undefined8 *)(param_1 + 8));
    }
  }
                    /* try { // try from 00286368 to 0028636c has its CatchHandler @ 002863ab */
  FUN_00245620(param_1 + 0x10);
  FUN_00261610(param_1 + 0x148);
  return;
}

