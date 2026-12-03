// FUN_0025cb30

void FUN_0025cb30(long *param_1)

{
  ulong uVar1;
  ulong *puVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  
  uVar1 = param_1[4];
  if (uVar1 != 0) {
    uVar4 = param_1[2];
    if (CARRY8(uVar4,uVar1)) {
                    /* WARNING: Subroutine does not return */
      FUN_0065a8a0(uVar4,uVar4 + uVar1,uVar4 + uVar1,
                   &PTR_s__rustc_48a229ceaefd4985c50990b14_007113a8);
    }
    puVar2 = (ulong *)*param_1;
    uVar3 = *puVar2;
    uVar9 = 0;
    if (uVar3 <= uVar4 + puVar2[2]) {
      uVar9 = uVar3;
    }
    uVar8 = puVar2[1];
    lVar5 = (uVar4 + puVar2[2]) - uVar9;
    uVar4 = lVar5 + uVar1;
    if (uVar3 - lVar5 < uVar1) {
      uVar4 = uVar3;
    }
    lVar6 = lVar5 * 0x68 + uVar8;
    for (lVar7 = (uVar4 - lVar5) + 1; lVar7 != 1; lVar7 = lVar7 + -1) {
                    /* try { // try from 0025cbad to 0025cbb1 has its CatchHandler @ 0025cc7b */
      FUN_0027a820(lVar6);
      lVar6 = lVar6 + 0x68;
    }
    for (lVar5 = (uVar1 - (uVar4 - lVar5)) + 1; lVar5 != 1; lVar5 = lVar5 + -1) {
                    /* try { // try from 0025cbcd to 0025cbd4 has its CatchHandler @ 0025cc5a */
      FUN_0027a820(uVar8);
      uVar8 = uVar8 + 0x68;
    }
  }
  puVar2 = (ulong *)*param_1;
  lVar5 = param_1[1];
  uVar1 = puVar2[3];
  uVar4 = param_1[3];
  if ((uVar1 != 0) && (uVar4 != 0)) {
    FUN_002cbaa0(puVar2,lVar5,uVar1);
  }
  if (uVar4 + uVar1 == 0) {
    puVar2[2] = 0;
  }
  else if (uVar1 < uVar4) {
    uVar9 = lVar5 + puVar2[2];
    uVar3 = 0;
    if (*puVar2 <= uVar9) {
      uVar3 = *puVar2;
    }
    puVar2[2] = uVar9 - uVar3;
  }
  puVar2[3] = uVar4 + uVar1;
  return;
}

