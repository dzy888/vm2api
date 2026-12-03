// FUN_002820c0

void FUN_002820c0(long *param_1)

{
  long lVar1;
  
  lVar1 = *param_1;
  if (lVar1 == -2) {
    if ((char)param_1[1] != -1) {
      FUN_00281130(param_1 + 1);
      return;
    }
  }
  else {
                    /* try { // try from 002820ec to 002820f0 has its CatchHandler @ 0028210b */
    FUN_00259310(param_1 + 3);
    if (0 < lVar1) {
      (*(code *)PTR_free_00713af8)(param_1[1]);
      return;
    }
  }
  return;
}

