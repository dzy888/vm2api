// FUN_0066f1e0

void FUN_0066f1e0(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x18);
  if (puVar1 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x18);
  }
  *puVar1 = 0;
  *(undefined1 *)(puVar1 + 2) = 2;
  return;
}

