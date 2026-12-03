// FUN_00268550

void FUN_00268550(long param_1)

{
  if (((*(char *)(param_1 + 0x70) == '\x03') && (*(char *)(param_1 + 0x68) == '\x03')) &&
     (*(char *)(param_1 + 0x20) == '\x04')) {
                    /* try { // try from 0026856d to 00268571 has its CatchHandler @ 00268591 */
    FUN_006e1d10(param_1 + 0x28);
    if (*(long *)(param_1 + 0x30) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00268586. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)(param_1 + 0x30) + 0x18))(*(undefined8 *)(param_1 + 0x38));
      return;
    }
  }
  return;
}

