// FUN_00678e60

void FUN_00678e60(long *param_1)

{
                    /* try { // try from 00678e67 to 00678e6b has its CatchHandler @ 00678e89 */
  FUN_0066fa50();
  LOCK();
  *param_1 = *param_1 + -1;
  UNLOCK();
  if (*param_1 == 0) {
    FUN_0066fc10(param_1);
    return;
  }
  return;
}

