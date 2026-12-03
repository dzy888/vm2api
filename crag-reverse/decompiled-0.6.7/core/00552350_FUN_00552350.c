// FUN_00552350

void FUN_00552350(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  
  uVar2 = *param_1;
  uVar3 = param_1[1];
  uVar4 = param_1[2];
  uVar5 = param_1[3];
  uVar6 = param_1[4];
  uVar7 = param_1[5];
  uVar1 = param_1[6];
  puVar8 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x48);
  if (puVar8 == (undefined8 *)0x0) {
                    /* try { // try from 005523cc to 005523da has its CatchHandler @ 005523dd */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x48);
  }
  puVar8[8] = uVar1;
  puVar8[6] = uVar6;
  puVar8[7] = uVar7;
  puVar8[4] = uVar4;
  puVar8[5] = uVar5;
  puVar8[2] = uVar2;
  puVar8[3] = uVar3;
  *puVar8 = 1;
  puVar8[1] = 1;
  return;
}

