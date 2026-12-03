// FUN_006eb150

void FUN_006eb150(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)*param_1;
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
                    /* try { // try from 006eb164 to 006eb168 has its CatchHandler @ 006eb191 */
    FUN_006d7950(*param_1);
  }
  LOCK();
  lVar1 = param_1[2];
  param_1[2] = 0;
  UNLOCK();
  if (lVar1 == 0) {
    return;
  }
                    /* try { // try from 006eb175 to 006eb17c has its CatchHandler @ 006eb1ad */
  FUN_006d8f80(lVar1);
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

