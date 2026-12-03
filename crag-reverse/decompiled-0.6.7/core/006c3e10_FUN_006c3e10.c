// FUN_006c3e10

void FUN_006c3e10(undefined8 *param_1)

{
                    /* try { // try from 006c3e29 to 006c3e2d has its CatchHandler @ 006c3e47 */
  FUN_006c3e70(param_1[1],(ulong)(param_1[3] - param_1[1]) >> 4);
  if (param_1[2] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(*param_1);
  return;
}

