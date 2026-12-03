// FUN_0022c460

void FUN_0022c460(long param_1,long *param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  
  if (*(char *)(param_1 + 0x48) == '\0') {
                    /* WARNING: Could not recover jumptable at 0x0022c504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_00155b00 + *(int *)(&DAT_00155b00 + *param_2 * 4)))();
    return;
  }
  uVar12 = *(ulong *)(param_1 + 0x20);
  uVar10 = *(ulong *)(param_1 + 0x38);
  if (uVar10 == uVar12) {
                    /* try { // try from 0022c484 to 0022c48c has its CatchHandler @ 0022c5f9 */
    FUN_004e3d20(param_1 + 0x20);
    uVar12 = *(ulong *)(param_1 + 0x20);
    uVar10 = *(ulong *)(param_1 + 0x38);
  }
  *(ulong *)(param_1 + 0x38) = uVar10 + 1;
  uVar10 = uVar10 + *(long *)(param_1 + 0x30);
  uVar13 = 0;
  if (uVar12 <= uVar10) {
    uVar13 = uVar12;
  }
  lVar2 = *(long *)(param_1 + 0x28);
  lVar11 = (uVar10 - uVar13) * 0x50;
  lVar3 = param_2[9];
  plVar1 = (long *)(lVar2 + 0x40 + lVar11);
  *plVar1 = param_2[8];
  plVar1[1] = lVar3;
  lVar3 = *param_2;
  lVar4 = param_2[1];
  lVar5 = param_2[2];
  lVar6 = param_2[3];
  lVar7 = param_2[4];
  lVar8 = param_2[5];
  lVar9 = param_2[7];
  plVar1 = (long *)(lVar2 + 0x30 + lVar11);
  *plVar1 = param_2[6];
  plVar1[1] = lVar9;
  plVar1 = (long *)(lVar2 + 0x20 + lVar11);
  *plVar1 = lVar7;
  plVar1[1] = lVar8;
  plVar1 = (long *)(lVar2 + 0x10 + lVar11);
  *plVar1 = lVar5;
  plVar1[1] = lVar6;
  *(long *)(lVar2 + lVar11) = lVar3;
  ((long *)(lVar2 + lVar11))[1] = lVar4;
  return;
}

