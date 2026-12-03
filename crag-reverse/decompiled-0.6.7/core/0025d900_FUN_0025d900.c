// FUN_0025d900

void FUN_0025d900(long param_1)

{
  if (((*(char *)(param_1 + 0x50) == '\x03') && (*(char *)(param_1 + 0xc0) == '\x03')) &&
     (*(char *)(param_1 + 0xb8) == '\x03')) {
    FUN_006f74b0(param_1 + 0x78);
    if (*(long *)(param_1 + 0x90) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0025d93c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)(param_1 + 0x90) + 0x18))(*(undefined8 *)(param_1 + 0x98));
      return;
    }
  }
  return;
}

