// FUN_00251140

void FUN_00251140(undefined8 *param_1)

{
  undefined8 uVar1;
  long lVar2;
  
  uVar1 = *param_1;
  lVar2 = param_1[2];
                    /* try { // try from 00251150 to 00251157 has its CatchHandler @ 00251171 */
  FUN_00284bf0(uVar1,param_1[1]);
  if (lVar2 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(uVar1);
  return;
}

