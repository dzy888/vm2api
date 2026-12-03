// FUN_0066f210

void FUN_0066f210(undefined8 param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x18);
  if (puVar1 == (undefined8 *)0x0) {
                    /* try { // try from 0066f244 to 0066f252 has its CatchHandler @ 0066f255 */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x18);
  }
  *puVar1 = 0;
  *(undefined1 *)(puVar1 + 2) = 6;
  FUN_0066f090(puVar1,param_1);
  return;
}

