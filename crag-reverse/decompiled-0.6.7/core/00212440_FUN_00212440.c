// FUN_00212440

long * FUN_00212440(long *param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 *puVar2;
  code *pcVar3;
  undefined8 *puVar4;
  
  puVar4 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(8);
  if (puVar4 == (undefined8 *)0x0) {
                    /* try { // try from 002124b7 to 002124c5 has its CatchHandler @ 002124eb */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,8);
  }
  *puVar4 = param_2;
  lVar1 = *param_1;
  if (lVar1 != 0) {
    puVar2 = (undefined8 *)param_1[1];
    pcVar3 = (code *)*puVar2;
    if (pcVar3 != (code *)0x0) {
                    /* try { // try from 00212483 to 00212487 has its CatchHandler @ 002124c8 */
      (*pcVar3)(lVar1);
    }
    if (puVar2[1] != 0) {
      (*(code *)PTR_free_00713af8)(lVar1);
    }
  }
  *param_1 = (long)puVar4;
  param_1[1] = (long)&PTR_LAB_0070e018;
  return param_1;
}

