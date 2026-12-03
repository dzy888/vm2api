// FUN_00683a90

void FUN_00683a90(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  uVar1 = param_1[2];
  uVar2 = *param_1;
  uVar3 = param_1[1];
  puVar4 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x28);
  if (puVar4 == (undefined8 *)0x0) {
                    /* try { // try from 00683ade to 00683aec has its CatchHandler @ 00683aef */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x28);
  }
  puVar4[4] = param_3;
  puVar4[2] = uVar1;
  puVar4[3] = param_2;
  *puVar4 = uVar2;
  puVar4[1] = uVar3;
  return;
}

