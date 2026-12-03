// FUN_00552310

void FUN_00552310(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x20);
  if (puVar2 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x20);
  }
  *puVar2 = 1;
  puVar2[1] = 1;
  uVar1 = param_1[1];
  puVar2[2] = *param_1;
  puVar2[3] = uVar1;
  return;
}

