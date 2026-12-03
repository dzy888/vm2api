// FUN_0025d8c0

void FUN_0025d8c0(long param_1)

{
  if (((*(char *)(param_1 + 0x30) == '\x03') && (*(char *)(param_1 + 0xa0) == '\x03')) &&
     (*(char *)(param_1 + 0x98) == '\x03')) {
    FUN_006f74b0(param_1 + 0x58);
    if (*(long *)(param_1 + 0x70) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0025d8f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)(param_1 + 0x70) + 0x18))(*(undefined8 *)(param_1 + 0x78));
      return;
    }
  }
  return;
}

