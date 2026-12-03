// FUN_00261900

void FUN_00261900(long param_1)

{
  if ((((*(char *)(param_1 + 0xe0) == '\x03') && (*(char *)(param_1 + 0x68) == '\x03')) &&
      (*(char *)(param_1 + 0xd8) == '\x03')) && (*(char *)(param_1 + 0xd0) == '\x03')) {
    FUN_006f74b0(param_1 + 0x90);
    if (*(long *)(param_1 + 0xa8) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00261948. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)(param_1 + 0xa8) + 0x18))(*(undefined8 *)(param_1 + 0xb0));
      return;
    }
  }
  return;
}

