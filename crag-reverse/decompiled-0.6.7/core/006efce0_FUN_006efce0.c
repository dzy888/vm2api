// FUN_006efce0

void FUN_006efce0(long *param_1,undefined8 param_2)

{
  LOCK();
  *param_1 = *param_1 + -1;
  UNLOCK();
  if (*param_1 == 0) {
                    /* try { // try from 006efced to 006efcf1 has its CatchHandler @ 006efd0a */
    FUN_006eb1d0();
  }
                    /* try { // try from 006efcf2 to 006efcf9 has its CatchHandler @ 006efd22 */
  FUN_006d8f80(param_2);
  (*(code *)PTR_free_00713af8)(param_2);
  return;
}

