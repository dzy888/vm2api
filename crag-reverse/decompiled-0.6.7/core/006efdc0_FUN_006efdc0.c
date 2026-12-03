// FUN_006efdc0

void FUN_006efdc0(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
                    /* try { // try from 006efdd0 to 006efdd4 has its CatchHandler @ 006efdfb */
  FUN_006e4910(param_1 + 0x16);
  if (*param_1 != -1) {
    FUN_006d9210(param_1 + 2);
  }
  (*(code *)PTR_free_00713af8)(param_1);
  return;
}

