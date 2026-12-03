// FUN_00261950

void FUN_00261950(long param_1)

{
  if ((((*(char *)(param_1 + 0xb0) == '\x03') && (*(char *)(param_1 + 0x38) == '\x03')) &&
      (*(char *)(param_1 + 0xa8) == '\x03')) && (*(char *)(param_1 + 0xa0) == '\x03')) {
    FUN_006f74b0(param_1 + 0x60);
    if (*(long *)(param_1 + 0x78) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00261992. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)(param_1 + 0x78) + 0x18))(*(undefined8 *)(param_1 + 0x80));
      return;
    }
  }
  return;
}

