// FUN_0025c6c0

void FUN_0025c6c0(undefined8 param_1,long *param_2)

{
                    /* try { // try from 0025c6cb to 0025c6cf has its CatchHandler @ 0025c6f2 */
  FUN_00244dc0();
  (*(code *)PTR_free_00713af8)(param_1);
  LOCK();
  *param_2 = *param_2 + -1;
  UNLOCK();
  if (*param_2 == 0) {
    FUN_00554f10(param_2);
    return;
  }
  return;
}

