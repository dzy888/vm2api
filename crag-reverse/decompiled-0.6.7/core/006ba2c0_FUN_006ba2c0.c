// FUN_006ba2c0

long FUN_006ba2c0(undefined1 param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  
  if (param_3 == 0) {
    lVar1 = 1;
    plVar2 = (long *)(*(code *)PTR_malloc_00713ae0)(0x18);
  }
  else {
    lVar1 = (*(code *)PTR_malloc_00713ae0)(param_3);
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,param_3);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar1,param_2,param_3);
    plVar2 = (long *)(*(code *)PTR_malloc_00713ae0)(0x18);
  }
  if (plVar2 == (long *)0x0) {
                    /* try { // try from 006ba377 to 006ba385 has its CatchHandler @ 006ba3bf */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x18);
  }
  *plVar2 = param_3;
  plVar2[1] = lVar1;
  plVar2[2] = param_3;
  plVar3 = (long *)(*(code *)PTR_malloc_00713ae0)(0x28);
  if (plVar3 == (long *)0x0) {
                    /* try { // try from 006ba388 to 006ba396 has its CatchHandler @ 006ba3a6 */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x28);
  }
  *plVar3 = (long)plVar2;
  plVar3[1] = (long)&PTR_LAB_00711890;
  plVar3[2] = (long)FUN_00651b50;
  plVar3[3] = (long)&LAB_00651bb0;
  *(undefined1 *)(plVar3 + 4) = param_1;
  return (long)plVar3 + 1;
}

