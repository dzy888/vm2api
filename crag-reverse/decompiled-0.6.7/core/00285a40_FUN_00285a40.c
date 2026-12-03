// FUN_00285a40

void FUN_00285a40(long param_1)

{
  undefined8 local_30;
  long local_28;
  long local_20;
  long local_18;
  
  local_30 = *(undefined8 *)(param_1 + 8);
  local_28 = param_1 + 0x40;
  local_20 = param_1 + 0x10;
  local_18 = param_1 + 0x18;
                    /* try { // try from 00285a6e to 00285a77 has its CatchHandler @ 00285b78 */
  FUN_006d99e0(&local_30);
  if (*(long *)(param_1 + 0x28) != 0) {
                    /* try { // try from 00285a85 to 00285a87 has its CatchHandler @ 00285b39 */
    (**(code **)(*(long *)(param_1 + 0x28) + 0x18))(*(undefined8 *)(param_1 + 0x30));
  }
  local_30 = *(undefined8 *)(param_1 + 0x50);
  local_28 = param_1 + 0x88;
  local_20 = param_1 + 0x58;
  local_18 = param_1 + 0x60;
                    /* try { // try from 00285aaf to 00285ab8 has its CatchHandler @ 00285b5e */
  FUN_006d99e0(&local_30);
  if (*(long *)(param_1 + 0x70) != 0) {
                    /* try { // try from 00285ac6 to 00285ac8 has its CatchHandler @ 00285b34 */
    (**(code **)(*(long *)(param_1 + 0x70) + 0x18))(*(undefined8 *)(param_1 + 0x78));
  }
  local_30 = *(undefined8 *)(param_1 + 0x98);
  local_28 = param_1 + 0xd0;
  local_20 = param_1 + 0xa0;
  local_18 = param_1 + 0xa8;
                    /* try { // try from 00285af9 to 00285b02 has its CatchHandler @ 00285b3e */
  FUN_006d99e0(&local_30);
  if (*(long *)(param_1 + 0xb8) != 0) {
                    /* try { // try from 00285b16 to 00285b18 has its CatchHandler @ 00285b2f */
    (**(code **)(*(long *)(param_1 + 0xb8) + 0x18))(*(undefined8 *)(param_1 + 0xc0));
  }
  FUN_0024fb00(param_1 + 0xd8);
  return;
}

