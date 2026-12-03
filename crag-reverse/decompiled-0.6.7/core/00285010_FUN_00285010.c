// FUN_00285010

void FUN_00285010(long *param_1,long *param_2)

{
  LOCK();
  *param_1 = *param_1 + -1;
  UNLOCK();
  if (*param_1 == 0) {
                    /* try { // try from 0028501d to 00285021 has its CatchHandler @ 0028503f */
    FUN_00554f70();
  }
  LOCK();
  *param_2 = *param_2 + -1;
  UNLOCK();
  if (*param_2 == 0) {
    FUN_00554d90(param_2);
    return;
  }
  return;
}

