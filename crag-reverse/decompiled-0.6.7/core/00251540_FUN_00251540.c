// FUN_00251540

void FUN_00251540(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  
  lVar1 = param_1[1];
  lVar2 = param_1[3];
  if (lVar2 - lVar1 != 0) {
    uVar4 = 0;
    do {
      plVar3 = *(long **)(lVar1 + uVar4 * 8);
      LOCK();
      *plVar3 = *plVar3 + -1;
      UNLOCK();
      if (*plVar3 == 0) {
        FUN_00554c00(*(undefined8 *)(lVar1 + uVar4 * 8));
      }
      uVar4 = uVar4 + 1;
    } while ((ulong)(lVar2 - lVar1) >> 3 != uVar4);
  }
  if (param_1[2] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(*param_1);
  return;
}

