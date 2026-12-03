// FUN_0024b430

void FUN_0024b430(long *param_1)

{
  long lVar1;
  
  lVar1 = param_1[1];
                    /* try { // try from 0024b440 to 0024b447 has its CatchHandler @ 0024b462 */
  FUN_00284cd0(lVar1,param_1[2]);
  if (*param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

