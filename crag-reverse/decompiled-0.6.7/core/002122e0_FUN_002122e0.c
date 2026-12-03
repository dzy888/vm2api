// FUN_002122e0

long FUN_002122e0(long param_1,undefined4 *param_2)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  puVar6 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(0x10);
  if (puVar6 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(4,0x10);
  }
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  uVar5 = param_2[3];
  *puVar6 = *param_2;
  puVar6[1] = uVar3;
  puVar6[2] = uVar4;
  puVar6[3] = uVar5;
  lVar1 = *(long *)(param_1 + 0x28);
  if (lVar1 == *(long *)(param_1 + 0x18)) {
                    /* try { // try from 0021230f to 00212317 has its CatchHandler @ 00212352 */
    FUN_006c2510(param_1 + 0x18);
  }
  lVar2 = *(long *)(param_1 + 0x20);
  *(undefined4 **)(lVar2 + lVar1 * 0x10) = puVar6;
  *(undefined **)(lVar2 + 8 + lVar1 * 0x10) = &DAT_007041c0;
  *(long *)(param_1 + 0x28) = lVar1 + 1;
  return param_1;
}

