// FUN_0048d9d0

void FUN_0048d9d0(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(10);
  if (puVar1 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,10);
  }
  *puVar1 = 0x6f6c61646e617473;
  *(undefined2 *)(puVar1 + 1) = 0x656e;
  *param_1 = 10;
  param_1[1] = puVar1;
  param_1[2] = 10;
  return;
}

