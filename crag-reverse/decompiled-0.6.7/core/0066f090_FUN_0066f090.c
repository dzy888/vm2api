// FUN_0066f090

long * FUN_0066f090(long *param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 *puVar2;
  code *pcVar3;
  undefined8 *puVar4;
  
  puVar4 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(8);
  if (puVar4 == (undefined8 *)0x0) {
                    /* try { // try from 0066f0fa to 0066f108 has its CatchHandler @ 0066f12e */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,8);
  }
  *puVar4 = param_2;
  lVar1 = *param_1;
  if (lVar1 != 0) {
    puVar2 = (undefined8 *)param_1[1];
    pcVar3 = (code *)*puVar2;
    if (pcVar3 != (code *)0x0) {
                    /* try { // try from 0066f0ca to 0066f0ce has its CatchHandler @ 0066f10b */
      (*pcVar3)(lVar1);
    }
    if (puVar2[1] != 0) {
      (*(code *)PTR_free_00713af8)(lVar1);
    }
  }
  *param_1 = (long)puVar4;
  param_1[1] = (long)&PTR_LAB_0070f820;
  return param_1;
}

