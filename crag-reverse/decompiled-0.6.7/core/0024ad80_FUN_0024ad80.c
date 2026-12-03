// FUN_0024ad80

void FUN_0024ad80(long *param_1)

{
  long lVar1;
  
  lVar1 = param_1[1];
                    /* try { // try from 0024ad90 to 0024ad97 has its CatchHandler @ 0024adb2 */
  FUN_00284bf0(lVar1,param_1[2]);
  if (*param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

