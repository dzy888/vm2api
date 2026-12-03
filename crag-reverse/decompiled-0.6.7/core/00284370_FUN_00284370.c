// FUN_00284370

void FUN_00284370(long *param_1)

{
  long *plVar1;
  long *plVar2;
  
  if ((*param_1 == 1) || ((int)*param_1 == 2)) {
    if (param_1[7] != 0 && *(uint *)(param_1 + 1) < 2) {
      plVar2 = (long *)param_1[10];
      if (((ulong)plVar2 & 1) == 0) {
        LOCK();
        plVar1 = plVar2 + 4;
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        if (*plVar1 == 0) {
          if (*plVar2 != 0) {
            (*(code *)PTR_free_00713af8)(plVar2[1]);
            (*(code *)PTR_free_00713af8)(plVar2);
            return;
          }
          goto LAB_002843b2;
        }
      }
      else if (param_1[9] + ((ulong)plVar2 >> 5) != 0) {
        plVar2 = (long *)(param_1[7] - ((ulong)plVar2 >> 5));
LAB_002843b2:
        (*(code *)PTR_free_00713af8)(plVar2);
        return;
      }
    }
  }
  return;
}

