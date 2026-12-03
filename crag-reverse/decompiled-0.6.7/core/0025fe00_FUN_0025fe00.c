// FUN_0025fe00

void FUN_0025fe00(long param_1)

{
  if ((((*(char *)(param_1 + 0x1018) == '\x03') || (*(char *)(param_1 + 0x1018) == '\x04')) &&
      (*(char *)(param_1 + 0x10f0) == '\x03')) &&
     (((*(char *)(param_1 + 0x10e8) == '\x03' && (*(char *)(param_1 + 0x10e0) == '\x03')) &&
      ((*(char *)(param_1 + 0x10d8) == '\x03' && (*(char *)(param_1 + 0x10d0) == '\x03')))))) {
    FUN_006f74b0(param_1 + 0x1090);
    if (*(long *)(param_1 + 0x10a8) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0025fe68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)(param_1 + 0x10a8) + 0x18))(*(undefined8 *)(param_1 + 0x10b0));
      return;
    }
  }
  return;
}

