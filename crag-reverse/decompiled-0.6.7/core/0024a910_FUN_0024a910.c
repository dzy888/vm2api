// FUN_0024a910

void FUN_0024a910(long *param_1)

{
  long lVar1;
  
  lVar1 = param_1[1];
                    /* try { // try from 0024a920 to 0024a927 has its CatchHandler @ 0024a942 */
  FUN_00284ab0(lVar1,param_1[2]);
  if (*param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

