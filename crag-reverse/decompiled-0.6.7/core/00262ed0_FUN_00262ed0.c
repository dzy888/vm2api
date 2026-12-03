// FUN_00262ed0

void FUN_00262ed0(long param_1)

{
  if (*(char *)(param_1 + 0x50) == '\x03') {
    FUN_006f74b0(param_1 + 0x10);
    if (*(long *)(param_1 + 0x28) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00262ef1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)(param_1 + 0x28) + 0x18))(*(undefined8 *)(param_1 + 0x30));
      return;
    }
  }
  return;
}

