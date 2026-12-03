// FUN_002868b0

void FUN_002868b0(long param_1)

{
  undefined8 local_30;
  long local_28;
  long local_20;
  long local_18;
  
  local_30 = *(undefined8 *)(param_1 + 8);
  local_28 = param_1 + 0x40;
  local_20 = param_1 + 0x10;
  local_18 = param_1 + 0x18;
                    /* try { // try from 002868de to 002868e7 has its CatchHandler @ 00286952 */
  FUN_006d99e0(&local_30);
  if (*(long *)(param_1 + 0x28) != 0) {
                    /* try { // try from 002868f5 to 002868f7 has its CatchHandler @ 0028694d */
    (**(code **)(*(long *)(param_1 + 0x28) + 0x18))(*(undefined8 *)(param_1 + 0x30));
  }
  if ((((*(char *)(param_1 + 0xf8) == '\x03') && (*(char *)(param_1 + 0x80) == '\x03')) &&
      (*(char *)(param_1 + 0xf0) == '\x03')) && (*(char *)(param_1 + 0xe8) == '\x03')) {
    FUN_006f74b0(param_1 + 0xa8);
    if (*(long *)(param_1 + 0xc0) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00286942. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)(param_1 + 0xc0) + 0x18))(*(undefined8 *)(param_1 + 200));
      return;
    }
  }
  return;
}

