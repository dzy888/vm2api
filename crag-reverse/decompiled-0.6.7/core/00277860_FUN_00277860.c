// FUN_00277860

void FUN_00277860(long *param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[3];
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_00555140(param_1[3]);
    plVar2 = (long *)param_1[4];
    LOCK();
    *plVar2 = *plVar2 + -1;
    lVar1 = *plVar2;
    UNLOCK();
  }
  else {
    plVar2 = (long *)param_1[4];
    LOCK();
    *plVar2 = *plVar2 + -1;
    lVar1 = *plVar2;
    UNLOCK();
  }
  if (lVar1 == 0) {
    FUN_00553e40(param_1[4]);
    lVar1 = *param_1;
  }
  else {
    lVar1 = *param_1;
  }
  if (lVar1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_1[1]);
  return;
}

