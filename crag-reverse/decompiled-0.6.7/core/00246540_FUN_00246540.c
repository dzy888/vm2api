// FUN_00246540

void FUN_00246540(long param_1,long *param_2)

{
  ulong uVar1;
  
  if (param_1 == 0) {
    return;
  }
  if (param_1 == -1) {
    if (*param_2 == 1) {
      uVar1 = param_2[1];
      if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* try { // try from 00246595 to 00246597 has its CatchHandler @ 002465a8 */
        (**(code **)(uVar1 + 0x17))(uVar1 - 1);
      }
    }
    else if ((*param_2 == 0) && (param_2[2] != 0)) {
      (*(code *)PTR_free_00713af8)(param_2[1]);
    }
  }
  (*(code *)PTR_free_00713af8)(param_2);
  return;
}

