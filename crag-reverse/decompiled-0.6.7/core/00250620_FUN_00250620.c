// FUN_00250620

void FUN_00250620(ulong *param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  
  uVar1 = *param_1;
  uVar5 = param_1[3];
  if (uVar5 == 0) {
    lVar4 = 0;
    uVar5 = 0;
    lVar2 = 0;
  }
  else {
    uVar3 = 0;
    if (uVar1 <= param_1[2]) {
      uVar3 = uVar1;
    }
    lVar2 = param_1[2] - uVar3;
    lVar4 = uVar5 - (uVar1 - lVar2);
    if (uVar5 < uVar1 - lVar2 || lVar4 == 0) {
      uVar5 = uVar5 + lVar2;
      lVar4 = 0;
    }
    else {
      uVar5 = uVar1;
    }
  }
  uVar3 = param_1[1];
  lVar6 = (uVar5 - lVar2) + 1;
  lVar2 = lVar2 * 0x68 + uVar3;
  for (; lVar6 != 1; lVar6 = lVar6 + -1) {
                    /* try { // try from 0025068d to 00250691 has its CatchHandler @ 0025070c */
    FUN_0027a820(lVar2);
    lVar2 = lVar2 + 0x68;
  }
  uVar5 = uVar3;
  for (lVar4 = lVar4 + 1; lVar4 != 1; lVar4 = lVar4 + -1) {
                    /* try { // try from 002506ad to 002506b1 has its CatchHandler @ 002506e2 */
    FUN_0027a820(uVar5);
    uVar5 = uVar5 + 0x68;
  }
  if (uVar1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(uVar3);
  return;
}

