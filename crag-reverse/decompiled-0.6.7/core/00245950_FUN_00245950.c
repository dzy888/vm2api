// FUN_00245950

void FUN_00245950(long param_1,long *param_2)

{
  if (param_1 == 0) {
    LOCK();
    *param_2 = *param_2 + -1;
    UNLOCK();
    if (*param_2 == 0) {
      FUN_006d78f0(param_2);
      return;
    }
  }
  else if (param_1 != 2) {
    LOCK();
    *param_2 = *param_2 + -1;
    UNLOCK();
    if (*param_2 == 0) {
      FUN_006d7950(param_2);
      return;
    }
  }
  return;
}

