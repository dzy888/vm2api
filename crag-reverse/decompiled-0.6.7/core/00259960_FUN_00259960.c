// FUN_00259960

void FUN_00259960(long *param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong *puVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  
  uVar1 = param_1[4];
  if (uVar1 != 0) {
    uVar2 = param_1[2];
    if (CARRY8(uVar2,uVar1)) {
                    /* try { // try from 00259a3e to 00259a4c has its CatchHandler @ 00259aae */
                    /* WARNING: Subroutine does not return */
      FUN_0065a8a0(uVar2,uVar2 + uVar1,uVar2 + uVar1,
                   &PTR_s__rustc_48a229ceaefd4985c50990b14_007113a8);
    }
    puVar3 = (ulong *)*param_1;
    uVar4 = *puVar3;
    uVar6 = 0;
    if (uVar4 <= puVar3[2] + uVar2) {
      uVar6 = uVar4;
    }
    uVar9 = puVar3[1];
    lVar5 = (puVar3[2] + uVar2) - uVar6;
    uVar6 = lVar5 + uVar1;
    if (uVar4 - lVar5 < uVar1) {
      uVar6 = uVar4;
    }
    lVar7 = uVar6 - lVar5;
    param_1[2] = uVar2 + lVar7;
    param_1[4] = uVar1 - lVar7;
    lVar5 = lVar5 * 0x518 + uVar9;
    for (lVar8 = lVar7 + 1; lVar8 != 1; lVar8 = lVar8 + -1) {
                    /* try { // try from 002599f0 to 002599f4 has its CatchHandler @ 00259a7e */
      FUN_0027eee0(lVar5);
      lVar5 = lVar5 + 0x518;
    }
    param_1[4] = 0;
    for (lVar5 = (uVar1 - lVar7) + 1; lVar5 != 1; lVar5 = lVar5 + -1) {
                    /* try { // try from 00259a20 to 00259a27 has its CatchHandler @ 00259a4f */
      FUN_0027eee0(uVar9);
      uVar9 = uVar9 + 0x518;
    }
  }
  FUN_0025d140(param_1);
  return;
}

