// FUN_006839d0

void FUN_006839d0(undefined8 param_1)

{
  undefined8 *puVar1;
  undefined8 uStack_20;
  
  puVar1 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x28);
  if (puVar1 == (undefined8 *)0x0) {
                    /* try { // try from 00683a1b to 00683a29 has its CatchHandler @ 00683a2c */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x28);
  }
  puVar1[4] = 0;
  puVar1[2] = uStack_20;
  puVar1[3] = 0;
  *puVar1 = 1;
  puVar1[1] = param_1;
  return;
}

