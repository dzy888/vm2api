// FUN_00270c70

void FUN_00270c70(long param_1)

{
  if ((((*(char *)(param_1 + 0xd0) == '\x03') && (*(char *)(param_1 + 200) == '\x03')) &&
      (*(char *)(param_1 + 0xc0) == '\x03')) &&
     ((*(char *)(param_1 + 0xb8) == '\x03' && (*(char *)(param_1 + 0xb0) == '\x03')))) {
    FUN_006f74b0(param_1 + 0x70);
    if (*(long *)(param_1 + 0x88) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00270cc1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)(param_1 + 0x88) + 0x18))(*(undefined8 *)(param_1 + 0x90));
      return;
    }
  }
  return;
}

