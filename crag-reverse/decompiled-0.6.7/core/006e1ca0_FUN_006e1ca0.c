// FUN_006e1ca0

undefined8 * FUN_006e1ca0(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  if (*(char *)(param_1 + 1) != '\0') {
    if (*(char *)(param_1 + 1) != '\x01') {
      param_1 = (undefined8 *)0x0;
    }
    return param_1;
  }
  puVar1 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x28);
  if (puVar1 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x28);
  }
  *puVar1 = 1;
  puVar1[1] = 1;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *(undefined4 *)(puVar1 + 4) = 0;
  *param_1 = puVar1;
  *(undefined1 *)(param_1 + 1) = 1;
  FUN_006bb7e0(param_1,&LAB_006e29a0);
  return param_1;
}

