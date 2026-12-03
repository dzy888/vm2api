// FUN_002537b0

void FUN_002537b0(undefined8 *param_1)

{
  long *plVar1;
  
  (*(code *)PTR_pthread_detach_00713b58)(param_1[2]);
  plVar1 = (long *)*param_1;
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_006bbbf0(*param_1);
  }
  plVar1 = (long *)param_1[1];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_006d9470(param_1[1]);
    return;
  }
  return;
}

