// FUN_006c3360

void FUN_006c3360(long *param_1)

{
  ulong uVar1;
  
  if ((char)param_1[3] == '\0') {
                    /* try { // try from 006c3370 to 006c3397 has its CatchHandler @ 006c33b1 */
    uVar1 = FUN_006c33d0(param_1);
    if (uVar1 != 0) {
      if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
        (**(code **)(uVar1 + 0x17))(uVar1 - 1);
      }
    }
  }
  if (*param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_1[1]);
  return;
}

