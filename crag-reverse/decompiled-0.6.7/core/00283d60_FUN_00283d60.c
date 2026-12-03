// FUN_00283d60

void FUN_00283d60(undefined8 *param_1)

{
  long *plVar1;
  
                    /* try { // try from 00283d67 to 00283d6b has its CatchHandler @ 00283d95 */
  FUN_006e4ba0();
  plVar1 = (long *)*param_1;
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
                    /* try { // try from 00283d78 to 00283d7c has its CatchHandler @ 00283d90 */
    FUN_006d7c90(*param_1);
  }
  FUN_00283dd0(param_1 + 1);
  return;
}

