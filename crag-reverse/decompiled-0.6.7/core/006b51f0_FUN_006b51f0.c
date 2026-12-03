// FUN_006b51f0

void FUN_006b51f0(undefined8 *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)*param_1;
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
                    /* try { // try from 006b5203 to 006b520a has its CatchHandler @ 006b5225 */
    FUN_006a10f0(param_1);
  }
                    /* try { // try from 006b520f to 006b5213 has its CatchHandler @ 006b5233 */
  FUN_006b3c20(param_1 + 1);
  FUN_006b3cd0(param_1[5],param_1[6]);
  return;
}

