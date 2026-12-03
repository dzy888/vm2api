// FUN_004e4310

void FUN_004e4310(ulong *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  
  uVar1 = param_1[3];
  if (param_2 < uVar1) {
    uVar2 = *param_1;
    uVar5 = uVar2;
    if (param_1[2] < uVar2) {
      uVar5 = 0;
    }
    uVar4 = param_1[1];
    lVar3 = param_1[2] - uVar5;
    uVar5 = lVar3 + uVar1;
    if (uVar2 - lVar3 < uVar1) {
      uVar5 = uVar2;
    }
    uVar5 = uVar5 - lVar3;
    param_1[3] = param_2;
    if (param_2 < uVar5 || param_2 - uVar5 == 0) {
      lVar3 = param_2 * 0x38 + uVar4 + lVar3 * 0x38;
      for (lVar6 = (uVar5 - param_2) + 1; lVar6 != 1; lVar6 = lVar6 + -1) {
                    /* try { // try from 004e43cd to 004e43d1 has its CatchHandler @ 004e442b */
        FUN_0027acc0(lVar3);
        lVar3 = lVar3 + 0x38;
      }
      for (lVar3 = (uVar1 - uVar5) + 1; lVar3 != 1; lVar3 = lVar3 + -1) {
                    /* try { // try from 004e43ed to 004e43f1 has its CatchHandler @ 004e4406 */
        FUN_0027acc0(uVar4);
        uVar4 = uVar4 + 0x38;
      }
    }
    else {
      lVar3 = uVar4 + (param_2 - uVar5) * 0x38;
      for (lVar6 = (uVar1 - param_2) + 1; lVar6 != 1; lVar6 = lVar6 + -1) {
                    /* try { // try from 004e438d to 004e4391 has its CatchHandler @ 004e4464 */
        FUN_0027acc0(lVar3);
        lVar3 = lVar3 + 0x38;
      }
    }
  }
  return;
}

