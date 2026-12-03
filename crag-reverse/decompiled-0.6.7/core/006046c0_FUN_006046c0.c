// FUN_006046c0

void FUN_006046c0(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(8);
  if (puVar1 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,8);
  }
  *puVar1 = 0x657461636e757274;
  *param_1 = 8;
  param_1[1] = puVar1;
  param_1[2] = 8;
  return;
}

