// FUN_00452540

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00452540(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x28);
  uVar1 = _UNK_0016f53e;
  if (puVar2 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x28);
  }
  puVar2[2] = _DAT_0016f536;
  puVar2[3] = uVar1;
  uVar1 = _UNK_0016f52e;
  *puVar2 = _DAT_0016f526;
  puVar2[1] = uVar1;
  puVar2[4] = 0x27656d616e272067;
  *param_1 = 0x28;
  param_1[1] = puVar2;
  param_1[2] = 0x28;
  return;
}

