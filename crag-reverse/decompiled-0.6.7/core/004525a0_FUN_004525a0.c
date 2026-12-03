// FUN_004525a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004525a0(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x2b);
  uVar1 = _UNK_0016f571;
  if (puVar2 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x2b);
  }
  *(ulong *)((long)puVar2 + 0x1b) = CONCAT35(_UNK_0016f56e,_DAT_0016f569);
  *(undefined8 *)((long)puVar2 + 0x23) = uVar1;
  uVar1 = CONCAT53(_DAT_0016f569,_UNK_0016f566);
  puVar2[2] = _DAT_0016f55e;
  puVar2[3] = uVar1;
  uVar1 = _UNK_0016f556;
  *puVar2 = _DAT_0016f54e;
  puVar2[1] = uVar1;
  *param_1 = 0x2b;
  param_1[1] = puVar2;
  param_1[2] = 0x2b;
  return;
}

