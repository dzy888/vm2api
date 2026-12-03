// FUN_0021a140

long FUN_0021a140(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  
  puVar4 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(0x18);
  if (puVar4 == (undefined4 *)0x0) {
                    /* try { // try from 0021a1ab to 0021a1b9 has its CatchHandler @ 0021a1e6 */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x18);
  }
  *(undefined8 *)(puVar4 + 4) = *(undefined8 *)(param_1 + 4);
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  *puVar4 = *param_1;
  puVar4[1] = uVar1;
  puVar4[2] = uVar2;
  puVar4[3] = uVar3;
  puVar5 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x28);
  if (puVar5 == (undefined8 *)0x0) {
                    /* try { // try from 0021a1bc to 0021a1ca has its CatchHandler @ 0021a1cd */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x28);
  }
  *puVar5 = puVar4;
  puVar5[1] = &PTR_FUN_0070e090;
  puVar5[2] = FUN_00651b50;
  puVar5[3] = &LAB_00651bb0;
  *(undefined1 *)(puVar5 + 4) = 0x29;
  return (long)puVar5 + 1;
}

