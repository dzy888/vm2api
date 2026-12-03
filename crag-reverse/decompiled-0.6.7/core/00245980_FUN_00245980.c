// FUN_00245980

void FUN_00245980(long *param_1,char param_2)

{
  if (param_2 != '\x02') {
                    /* try { // try from 0024598a to 00245991 has its CatchHandler @ 002459af */
    FUN_0066fa50();
    LOCK();
    *param_1 = *param_1 + -1;
    UNLOCK();
    if (*param_1 == 0) {
      FUN_0066fc10(param_1);
      return;
    }
  }
  return;
}

