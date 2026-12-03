// FUN_00261da0

void FUN_00261da0(long param_1)

{
  if ((*(char *)(param_1 + 0x68) == '\x03') && (*(char *)(param_1 + 0x60) == '\x03')) {
    FUN_006f74b0(param_1 + 0x20);
    if (*(long *)(param_1 + 0x38) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00261dca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)(param_1 + 0x38) + 0x18))(*(undefined8 *)(param_1 + 0x40));
      return;
    }
  }
  return;
}

