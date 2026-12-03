// FUN_00252060

void FUN_00252060(undefined8 *param_1)

{
                    /* try { // try from 00252084 to 00252088 has its CatchHandler @ 002520a8 */
  FUN_00284ab0(param_1[1],((ulong)(param_1[3] - param_1[1]) >> 3) * -0x3333333333333333);
  if (param_1[2] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(*param_1);
  return;
}

