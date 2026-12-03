// FUN_00552240

void FUN_00552240(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  puVar5 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x30);
  if (puVar5 == (undefined8 *)0x0) {
                    /* try { // try from 0055229c to 005522af has its CatchHandler @ 005522b2 */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x30);
  }
  puVar5[4] = uVar3;
  puVar5[5] = uVar4;
  puVar5[2] = uVar1;
  puVar5[3] = uVar2;
  *puVar5 = 1;
  puVar5[1] = 1;
  return;
}

