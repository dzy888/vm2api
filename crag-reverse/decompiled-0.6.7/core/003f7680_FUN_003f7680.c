// FUN_003f7680

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003f7680(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x22);
  uVar1 = _UNK_0016e929;
  if (puVar2 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x22);
  }
  puVar2[2] = _DAT_0016e921;
  puVar2[3] = uVar1;
  uVar1 = _UNK_0016e919;
  *puVar2 = _DAT_0016e911;
  puVar2[1] = uVar1;
  *(undefined2 *)(puVar2 + 4) = 0x7961;
  *param_1 = 0x22;
  param_1[1] = puVar2;
  param_1[2] = 0x22;
  return;
}

