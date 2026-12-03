// FUN_002448e0

void FUN_002448e0(long param_1)

{
  if (param_1 == 0) {
    return;
  }
                    /* try { // try from 002448e9 to 002448f0 has its CatchHandler @ 00244909 */
  FUN_00280a50();
  (*(code *)PTR_free_00713af8)(param_1);
  return;
}

