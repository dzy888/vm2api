// FUN_002798f0

void FUN_002798f0(long *param_1)

{
  if ((char)param_1[3] != -1) {
                    /* try { // try from 002798fd to 00279905 has its CatchHandler @ 00279925 */
    FUN_00281130(param_1 + 3);
  }
  if (*param_1 < 1) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_1[1]);
  return;
}

