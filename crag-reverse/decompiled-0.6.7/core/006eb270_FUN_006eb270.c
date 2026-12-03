// FUN_006eb270

void FUN_006eb270(long *param_1,long *param_2)

{
  LOCK();
  *param_1 = *param_1 + -1;
  UNLOCK();
  if (*param_1 == 0) {
    FUN_006d8d50();
  }
  LOCK();
  *param_2 = *param_2 + -1;
  UNLOCK();
  if (*param_2 == 0) {
    FUN_006d8d80(param_2);
    return;
  }
  return;
}

