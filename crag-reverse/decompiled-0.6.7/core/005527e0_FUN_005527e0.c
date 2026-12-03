// FUN_005527e0

void FUN_005527e0(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  
  uVar4 = *param_1;
  uVar5 = param_1[1];
  uVar6 = param_1[2];
  uVar7 = param_1[3];
  uVar8 = param_1[4];
  uVar9 = param_1[5];
  uVar2 = param_1[6];
  uVar3 = param_1[7];
  uVar1 = param_1[8];
  puVar10 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x58);
  if (puVar10 == (undefined8 *)0x0) {
                    /* try { // try from 00552870 to 00552883 has its CatchHandler @ 00552886 */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x58);
  }
  puVar10[10] = uVar1;
  puVar10[8] = uVar2;
  puVar10[9] = uVar3;
  puVar10[6] = uVar8;
  puVar10[7] = uVar9;
  puVar10[4] = uVar6;
  puVar10[5] = uVar7;
  puVar10[2] = uVar4;
  puVar10[3] = uVar5;
  *puVar10 = 1;
  puVar10[1] = 1;
  return;
}

