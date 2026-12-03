// FUN_002685c0

void FUN_002685c0(long param_1)

{
  if (*(char *)(param_1 + 0x10) == '\x04') {
                    /* try { // try from 002685d1 to 002685d5 has its CatchHandler @ 002685f5 */
    FUN_006e1d10(param_1 + 0x18);
    if (*(long *)(param_1 + 0x20) != 0) {
                    /* WARNING: Could not recover jumptable at 0x002685ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)(param_1 + 0x20) + 0x18))(*(undefined8 *)(param_1 + 0x28));
      return;
    }
  }
  return;
}

