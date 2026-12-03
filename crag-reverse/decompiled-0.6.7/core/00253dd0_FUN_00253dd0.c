// FUN_00253dd0

void FUN_00253dd0(undefined8 *param_1)

{
                    /* try { // try from 00253df4 to 00253df8 has its CatchHandler @ 00253e18 */
  FUN_00284cd0(param_1[1],((ulong)(param_1[3] - param_1[1]) >> 3) * -0x5555555555555555);
  if (param_1[2] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(*param_1);
  return;
}

