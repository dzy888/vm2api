// FUN_006d4f60

long FUN_006d4f60(undefined1 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  puVar4 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x18);
  if (puVar4 == (undefined8 *)0x0) {
                    /* try { // try from 006d4fd7 to 006d4fe5 has its CatchHandler @ 006d5012 */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x18);
  }
  *puVar4 = uVar1;
  puVar4[1] = uVar2;
  puVar4[2] = uVar3;
  puVar5 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x28);
  if (puVar5 == (undefined8 *)0x0) {
                    /* try { // try from 006d4fe8 to 006d4ff6 has its CatchHandler @ 006d4ff9 */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x28);
  }
  *puVar5 = puVar4;
  puVar5[1] = &PTR_LAB_007131b0;
  puVar5[2] = FUN_00651b50;
  puVar5[3] = &LAB_00651bb0;
  *(undefined1 *)(puVar5 + 4) = param_1;
  return (long)puVar5 + 1;
}

