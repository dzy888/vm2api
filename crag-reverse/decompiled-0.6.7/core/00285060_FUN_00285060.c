// FUN_00285060

void FUN_00285060(long param_1)

{
  long *plVar1;
  undefined8 local_30;
  long local_28;
  long local_20;
  long local_18;
  
                    /* try { // try from 00285071 to 00285075 has its CatchHandler @ 00285217 */
  FUN_0024e670(param_1 + 0xd8);
  local_30 = *(undefined8 *)(param_1 + 8);
  local_28 = param_1 + 0x40;
  local_20 = param_1 + 0x10;
  local_18 = param_1 + 0x18;
                    /* try { // try from 0028509a to 002850a3 has its CatchHandler @ 002851fd */
  FUN_006d99e0(&local_30);
  if (*(long *)(param_1 + 0x28) != 0) {
                    /* try { // try from 002850b1 to 002850b3 has its CatchHandler @ 002851be */
    (**(code **)(*(long *)(param_1 + 0x28) + 0x18))(*(undefined8 *)(param_1 + 0x30));
  }
  local_30 = *(undefined8 *)(param_1 + 0x50);
  local_28 = param_1 + 0x88;
  local_20 = param_1 + 0x58;
  local_18 = param_1 + 0x60;
                    /* try { // try from 002850db to 002850e4 has its CatchHandler @ 002851e3 */
  FUN_006d99e0(&local_30);
  if (*(long *)(param_1 + 0x70) != 0) {
                    /* try { // try from 002850f2 to 002850f4 has its CatchHandler @ 002851b9 */
    (**(code **)(*(long *)(param_1 + 0x70) + 0x18))(*(undefined8 *)(param_1 + 0x78));
  }
  local_30 = *(undefined8 *)(param_1 + 0x98);
  local_28 = param_1 + 0xd0;
  local_20 = param_1 + 0xa0;
  local_18 = param_1 + 0xa8;
                    /* try { // try from 00285125 to 0028512e has its CatchHandler @ 002851c3 */
  FUN_006d99e0(&local_30);
  if (*(long *)(param_1 + 0xb8) != 0) {
                    /* try { // try from 00285142 to 00285144 has its CatchHandler @ 002851b4 */
    (**(code **)(*(long *)(param_1 + 0xb8) + 0x18))(*(undefined8 *)(param_1 + 0xc0));
  }
  if (*(char *)(param_1 + 0xe0) == '\0') {
    plVar1 = *(long **)(param_1 + 0xe8);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d78f0(*(undefined8 *)(param_1 + 0xe8));
    }
  }
  else {
    plVar1 = *(long **)(param_1 + 0xe8);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 00285162 to 00285181 has its CatchHandler @ 00285198 */
      FUN_006d7950(*(undefined8 *)(param_1 + 0xe8));
    }
  }
  FUN_00245620(param_1 + 0xf0);
  return;
}

