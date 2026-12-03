// FUN_00285bd0

void FUN_00285bd0(long param_1)

{
  undefined8 local_30;
  long local_28;
  long local_20;
  long local_18;
  
  local_30 = *(undefined8 *)(param_1 + 8);
  local_28 = param_1 + 0x40;
  local_20 = param_1 + 0x10;
  local_18 = param_1 + 0x18;
                    /* try { // try from 00285bfe to 00285c07 has its CatchHandler @ 00285d08 */
  FUN_006d99e0(&local_30);
  if (*(long *)(param_1 + 0x28) != 0) {
                    /* try { // try from 00285c15 to 00285c17 has its CatchHandler @ 00285cc9 */
    (**(code **)(*(long *)(param_1 + 0x28) + 0x18))(*(undefined8 *)(param_1 + 0x30));
  }
  local_30 = *(undefined8 *)(param_1 + 0x50);
  local_28 = param_1 + 0x88;
  local_20 = param_1 + 0x58;
  local_18 = param_1 + 0x60;
                    /* try { // try from 00285c3f to 00285c48 has its CatchHandler @ 00285cee */
  FUN_006d99e0(&local_30);
  if (*(long *)(param_1 + 0x70) != 0) {
                    /* try { // try from 00285c56 to 00285c58 has its CatchHandler @ 00285cc4 */
    (**(code **)(*(long *)(param_1 + 0x70) + 0x18))(*(undefined8 *)(param_1 + 0x78));
  }
  local_30 = *(undefined8 *)(param_1 + 0x98);
  local_28 = param_1 + 0xd0;
  local_20 = param_1 + 0xa0;
  local_18 = param_1 + 0xa8;
                    /* try { // try from 00285c89 to 00285c92 has its CatchHandler @ 00285cce */
  FUN_006d99e0(&local_30);
  if (*(long *)(param_1 + 0xb8) != 0) {
                    /* try { // try from 00285ca6 to 00285ca8 has its CatchHandler @ 00285cbf */
    (**(code **)(*(long *)(param_1 + 0xb8) + 0x18))(*(undefined8 *)(param_1 + 0xc0));
  }
  FUN_0024fc70(param_1 + 0xd8);
  return;
}

