// FUN_006c3f20

void FUN_006c3f20(long *param_1)

{
  long lVar1;
  
  lVar1 = param_1[1];
                    /* try { // try from 006c3f35 to 006c3f3c has its CatchHandler @ 006c3f61 */
  FUN_006c3e70(lVar1,param_1[2]);
  if (*param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

