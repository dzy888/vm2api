// FUN_00286c70

void FUN_00286c70(long param_1)

{
  undefined8 local_30;
  long local_28;
  long local_20;
  long local_18;
  
  local_30 = *(undefined8 *)(param_1 + 8);
  local_28 = param_1 + 0x40;
  local_20 = param_1 + 0x10;
  local_18 = param_1 + 0x18;
                    /* try { // try from 00286c9e to 00286ca7 has its CatchHandler @ 00286d1b */
  FUN_006d99e0(&local_30);
  if (*(long *)(param_1 + 0x28) != 0) {
                    /* try { // try from 00286cb5 to 00286cb7 has its CatchHandler @ 00286d16 */
    (**(code **)(*(long *)(param_1 + 0x28) + 0x18))(*(undefined8 *)(param_1 + 0x30));
  }
  if ((((*(char *)(param_1 + 0x118) == '\x03') && (*(char *)(param_1 + 0x110) == '\x03')) &&
      (*(char *)(param_1 + 0x108) == '\x03')) &&
     ((*(char *)(param_1 + 0x100) == '\x03' && (*(char *)(param_1 + 0xf8) == '\x03')))) {
    FUN_006f74b0(param_1 + 0xb8);
    if (*(long *)(param_1 + 0xd0) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00286d0b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)(param_1 + 0xd0) + 0x18))(*(undefined8 *)(param_1 + 0xd8));
      return;
    }
  }
  return;
}

