// FUN_006f2800

void FUN_006f2800(int *param_1)

{
                    /* try { // try from 006f280b to 006f280f has its CatchHandler @ 006f282e */
  FUN_006e4910(param_1 + 0x16);
  if (*param_1 != -1) {
    FUN_006d9210(param_1 + 2);
  }
  (*(code *)PTR_free_00713af8)(param_1);
  return;
}

