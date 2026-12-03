// FUN_00262750

void FUN_00262750(long *param_1)

{
  if (*(char *)((long)param_1 + 0xd1) == '\0') {
                    /* WARNING: Could not recover jumptable at 0x002627b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1[4] + 0x20))(param_1[7],param_1[5],param_1[6]);
    return;
  }
  if (*(char *)((long)param_1 + 0xd1) == '\x03') {
    if ((char)param_1[0x18] == '\x03') {
                    /* try { // try from 00262774 to 00262778 has its CatchHandler @ 002627b7 */
      FUN_00262560(param_1 + 10);
    }
                    /* try { // try from 00262788 to 0026278a has its CatchHandler @ 002627d3 */
    (**(code **)(*param_1 + 0x20))(param_1[3],param_1[1],param_1[2]);
    *(undefined1 *)(param_1 + 0x1a) = 0;
  }
  return;
}

