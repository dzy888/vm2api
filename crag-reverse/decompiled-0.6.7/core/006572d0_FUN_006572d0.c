// FUN_006572d0

void FUN_006572d0(long *param_1)

{
  long *plVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[3];
  if (((ulong)plVar2 & 1) == 0) {
    LOCK();
    plVar1 = plVar2 + 4;
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 != 0) {
      return;
    }
    if (*plVar2 != 0) {
      (*(code *)PTR_free_00713af8)(plVar2[1]);
      (*(code *)PTR_free_00713af8)(plVar2);
      return;
    }
  }
  else {
    if (param_1[2] + ((ulong)plVar2 >> 5) == 0) {
      return;
    }
    plVar2 = (long *)(*param_1 - ((ulong)plVar2 >> 5));
  }
  (*(code *)PTR_free_00713af8)(plVar2);
  return;
}

