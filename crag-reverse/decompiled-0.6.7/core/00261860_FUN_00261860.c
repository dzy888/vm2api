// FUN_00261860

void FUN_00261860(long param_1)

{
  if ((((*(char *)(param_1 + 0x98) == '\x03') && (*(char *)(param_1 + 0x90) == '\x03')) &&
      (*(char *)(param_1 + 0x88) == '\x03')) && (*(char *)(param_1 + 0x80) == '\x03')) {
    FUN_006f74b0(param_1 + 0x40);
    if (*(long *)(param_1 + 0x58) != 0) {
                    /* WARNING: Could not recover jumptable at 0x002618a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)(param_1 + 0x58) + 0x18))(*(undefined8 *)(param_1 + 0x60));
      return;
    }
  }
  return;
}

