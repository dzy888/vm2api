// FUN_00653210

void FUN_00653210(long *param_1)

{
  if (*param_1 != 0) {
                    /* try { // try from 0065322b to 0065322d has its CatchHandler @ 00653249 */
    (**(code **)(*param_1 + 0x20))(param_1[3],param_1[1],param_1[2]);
  }
  (**(code **)(param_1[4] + 0x20))(param_1[7],param_1[5],param_1[6]);
  return;
}

