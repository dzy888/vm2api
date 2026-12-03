// FUN_00268ae0

void FUN_00268ae0(long param_1)

{
  if ((((*(char *)(param_1 + 0x18) == '\x03') && (*(char *)(param_1 + 0xd0) == '\x03')) &&
      (*(char *)(param_1 + 200) == '\x03')) &&
     ((*(char *)(param_1 + 0xc0) == '\x03' && (*(char *)(param_1 + 0xb8) == '\x03')))) {
    FUN_006f74b0(param_1 + 0x78);
    if (*(long *)(param_1 + 0x90) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00268b2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)(param_1 + 0x90) + 0x18))(*(undefined8 *)(param_1 + 0x98));
      return;
    }
  }
  return;
}

