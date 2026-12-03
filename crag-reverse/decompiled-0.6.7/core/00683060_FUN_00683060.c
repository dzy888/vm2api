// FUN_00683060

long FUN_00683060(undefined1 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  
  puVar1 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(8);
  if (puVar1 == (undefined8 *)0x0) {
                    /* try { // try from 006830cc to 006830da has its CatchHandler @ 00683107 */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,8);
  }
  *puVar1 = param_2;
  plVar2 = (long *)(*(code *)PTR_malloc_00713ae0)(0x28);
  if (plVar2 == (long *)0x0) {
                    /* try { // try from 006830dd to 006830eb has its CatchHandler @ 006830ee */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x28);
  }
  *plVar2 = (long)puVar1;
  plVar2[1] = (long)&PTR_FUN_00710430;
  plVar2[2] = (long)FUN_00651b50;
  plVar2[3] = (long)&LAB_00651bb0;
  *(undefined1 *)(plVar2 + 4) = param_1;
  return (long)plVar2 + 1;
}

