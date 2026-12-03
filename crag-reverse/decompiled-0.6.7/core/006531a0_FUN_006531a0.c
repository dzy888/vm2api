// FUN_006531a0

void FUN_006531a0(long *param_1)

{
  ulong uVar1;
  
  if (*param_1 == 1) {
    uVar1 = param_1[1];
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* try { // try from 006531e2 to 006531e4 has its CatchHandler @ 006531f5 */
      (**(code **)(uVar1 + 0x17))(uVar1 - 1);
    }
  }
  else if ((*param_1 == 0) && (param_1[2] != 0)) {
    (*(code *)PTR_free_00713af8)(param_1[1]);
  }
  (*(code *)PTR_free_00713af8)(param_1);
  return;
}

