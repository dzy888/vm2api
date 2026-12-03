// FUN_005023e0

void FUN_005023e0(long *param_1,undefined8 param_2)

{
  long lVar1;
  
  lVar1 = param_1[2];
  if (lVar1 == *param_1) {
                    /* try { // try from 005023f4 to 005023fb has its CatchHandler @ 00502411 */
    FUN_004ea1d0(param_1);
  }
  *(undefined8 *)(param_1[1] + lVar1 * 8) = param_2;
  param_1[2] = lVar1 + 1;
  return;
}

