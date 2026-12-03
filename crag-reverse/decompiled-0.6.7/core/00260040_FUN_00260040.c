// FUN_00260040

void FUN_00260040(long param_1)

{
  if (*(char *)(param_1 + 0x39) == '\x03') {
    if ((((*(char *)(param_1 + 0xf0) == '\x03') && (*(char *)(param_1 + 0x78) == '\x03')) &&
        (*(char *)(param_1 + 0xe8) == '\x03')) && (*(char *)(param_1 + 0xe0) == '\x03')) {
      FUN_006f74b0(param_1 + 0xa0);
      if (*(long *)(param_1 + 0xb8) != 0) {
                    /* WARNING: Could not recover jumptable at 0x002600b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*(long *)(param_1 + 0xb8) + 0x18))(*(undefined8 *)(param_1 + 0xc0));
        return;
      }
    }
  }
  else if (*(char *)(param_1 + 0x39) == '\x04') {
                    /* try { // try from 0026005c to 00260060 has its CatchHandler @ 002600d1 */
    FUN_0025d950(param_1 + 0x198);
                    /* try { // try from 00260065 to 00260069 has its CatchHandler @ 002600c2 */
    FUN_0027d700(param_1 + 0x40);
    *(undefined1 *)(param_1 + 0x38) = 0;
  }
  return;
}

