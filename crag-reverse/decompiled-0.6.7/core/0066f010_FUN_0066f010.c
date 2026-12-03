// FUN_0066f010

void FUN_0066f010(undefined8 param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x18);
  if (puVar1 == (undefined8 *)0x0) {
                    /* try { // try from 0066f044 to 0066f052 has its CatchHandler @ 0066f055 */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x18);
  }
  *puVar1 = 0;
  *(undefined1 *)(puVar1 + 2) = 10;
  FUN_0066f090(puVar1,param_1);
  return;
}

