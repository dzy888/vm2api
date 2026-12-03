// FUN_00286a30

void FUN_00286a30(long param_1)

{
  undefined8 local_30;
  long local_28;
  long local_20;
  long local_18;
  
  local_30 = *(undefined8 *)(param_1 + 8);
  local_28 = param_1 + 0x40;
  local_20 = param_1 + 0x10;
  local_18 = param_1 + 0x18;
                    /* try { // try from 00286a5e to 00286a67 has its CatchHandler @ 00286b4d */
  FUN_006d99e0(&local_30);
  if (*(long *)(param_1 + 0x28) != 0) {
                    /* try { // try from 00286a75 to 00286a77 has its CatchHandler @ 00286b28 */
    (**(code **)(*(long *)(param_1 + 0x28) + 0x18))(*(undefined8 *)(param_1 + 0x30));
  }
  if ((((*(char *)(param_1 + 0x60) == '\x03') && (*(char *)(param_1 + 0x118) == '\x03')) &&
      (*(char *)(param_1 + 0x110) == '\x03')) &&
     ((*(char *)(param_1 + 0x108) == '\x03' && (*(char *)(param_1 + 0x100) == '\x03')))) {
    FUN_006f74b0(param_1 + 0xc0);
    if (*(long *)(param_1 + 0xd8) != 0) {
                    /* try { // try from 00286ac1 to 00286ac3 has its CatchHandler @ 00286b23 */
      (**(code **)(*(long *)(param_1 + 0xd8) + 0x18))(*(undefined8 *)(param_1 + 0xe0));
    }
  }
  local_30 = *(undefined8 *)(param_1 + 0x160);
  local_28 = param_1 + 0x198;
  local_20 = param_1 + 0x168;
  local_18 = param_1 + 0x170;
                    /* try { // try from 00286af4 to 00286afd has its CatchHandler @ 00286b2d */
  FUN_006d99e0(&local_30);
  if (*(long *)(param_1 + 0x180) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00286b18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(param_1 + 0x180) + 0x18))(*(undefined8 *)(param_1 + 0x188));
  return;
}

