// FUN_0027f480

void FUN_0027f480(undefined8 *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)*param_1;
                    /* try { // try from 0027f48b to 0027f492 has its CatchHandler @ 0027f4e7 */
  FUN_006facb0(plVar1);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
                    /* try { // try from 0027f499 to 0027f4a0 has its CatchHandler @ 0027f4ca */
    FUN_006fb280(param_1);
  }
  plVar1 = (long *)param_1[1];
                    /* try { // try from 0027f4a9 to 0027f4b0 has its CatchHandler @ 0027f4cf */
  FUN_006facb0(plVar1);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_006fb280(param_1 + 1);
    return;
  }
  return;
}

