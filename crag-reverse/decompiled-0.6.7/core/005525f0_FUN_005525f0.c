// FUN_005525f0

void FUN_005525f0(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  uVar2 = *param_1;
  uVar3 = param_1[1];
  uVar1 = param_1[2];
  puVar4 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x40);
  if (puVar4 == (undefined8 *)0x0) {
                    /* try { // try from 00552649 to 00552657 has its CatchHandler @ 0055265a */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x40);
  }
  *puVar4 = 1;
  puVar4[1] = 1;
  puVar4[2] = uVar2;
  puVar4[3] = uVar3;
  puVar4[4] = uVar1;
  uVar1 = param_1[4];
  puVar4[5] = param_1[3];
  puVar4[6] = uVar1;
  puVar4[7] = param_1[5];
  return;
}

