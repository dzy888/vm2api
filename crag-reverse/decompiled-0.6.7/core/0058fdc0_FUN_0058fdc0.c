// FUN_0058fdc0

void FUN_0058fdc0(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xe);
  if (puVar1 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0xe);
  }
  *(undefined8 *)((long)puVar1 + 6) = 0x65636170736b726f;
  *puVar1 = 0x726f772f706d742f;
  *param_1 = 0xe;
  param_1[1] = puVar1;
  param_1[2] = 0xe;
  return;
}

