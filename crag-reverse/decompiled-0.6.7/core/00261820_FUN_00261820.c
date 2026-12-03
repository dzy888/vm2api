// FUN_00261820

void FUN_00261820(long param_1)

{
  if (((*(char *)(param_1 + 0x88) == '\x03') && (*(char *)(param_1 + 0x80) == '\x03')) &&
     (*(char *)(param_1 + 0x78) == '\x03')) {
    FUN_006f74b0(param_1 + 0x38);
    if (*(long *)(param_1 + 0x50) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00261856. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)(param_1 + 0x50) + 0x18))(*(undefined8 *)(param_1 + 0x58));
      return;
    }
  }
  return;
}

