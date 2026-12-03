// FUN_00683130

void FUN_00683130(long *param_1)

{
  ulong uVar1;
  
  param_1 = (long *)*param_1;
  if (*param_1 == 1) {
    uVar1 = param_1[1];
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* try { // try from 00683172 to 00683174 has its CatchHandler @ 00683185 */
      (**(code **)(uVar1 + 0x17))(uVar1 - 1);
    }
  }
  else if ((*param_1 == 0) && (param_1[2] != 0)) {
    (*(code *)PTR_free_00713af8)(param_1[1]);
  }
  (*(code *)PTR_free_00713af8)(param_1);
  return;
}

