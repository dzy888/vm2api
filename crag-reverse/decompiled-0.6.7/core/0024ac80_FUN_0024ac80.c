// FUN_0024ac80

void FUN_0024ac80(long *param_1)

{
  long lVar1;
  
  lVar1 = param_1[1];
                    /* try { // try from 0024ac90 to 0024ac97 has its CatchHandler @ 0024acb2 */
  FUN_00284b50(lVar1,param_1[2]);
  if (*param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

