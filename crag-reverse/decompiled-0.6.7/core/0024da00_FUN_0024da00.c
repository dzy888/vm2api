// FUN_0024da00

void FUN_0024da00(long *param_1)

{
  long lVar1;
  
  lVar1 = param_1[1] - *param_1;
  if (lVar1 != 0) {
    param_1 = param_1 + *param_1 * 6 + 0xb;
    do {
      lVar1 = lVar1 + -1;
      if (param_1[-9] != 0) {
                    /* try { // try from 0024da62 to 0024da64 has its CatchHandler @ 0024da67 */
        (**(code **)(param_1[-9] + 0x20))(param_1[-6],param_1[-8],param_1[-7]);
      }
      param_1 = param_1 + 6;
    } while (lVar1 != 0);
  }
  return;
}

