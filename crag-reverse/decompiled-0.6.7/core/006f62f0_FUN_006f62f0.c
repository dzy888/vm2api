// FUN_006f62f0

void FUN_006f62f0(long *param_1)

{
  long lVar1;
  ulong uVar2;
  
  lVar1 = *param_1;
  if (lVar1 == -1) {
    return;
  }
  if ((lVar1 == 0) || ((int)lVar1 != 1)) {
    if (param_1[1] == 0) goto LAB_006f6339;
    uVar2 = param_1[2];
  }
  else {
    uVar2 = param_1[1];
    if (uVar2 == 0) goto LAB_006f6339;
  }
  if ((1 < ((uint)uVar2 & 3) - 2) && ((uVar2 & 3) != 0)) {
                    /* try { // try from 006f6336 to 006f6338 has its CatchHandler @ 006f6359 */
    (**(code **)(uVar2 + 0x17))(uVar2 - 1);
  }
LAB_006f6339:
  if (param_1[3] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_1[4]);
  return;
}

