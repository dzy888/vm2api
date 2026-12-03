// FUN_006703b0

void FUN_006703b0(long param_1)

{
  long *plVar1;
  long *plVar2;
  
  if (((*(long *)(param_1 + 0x90) == 1) || ((int)*(long *)(param_1 + 0x90) == 2)) &&
     (*(long *)(param_1 + 200) != 0 && *(uint *)(param_1 + 0x98) < 2)) {
    plVar2 = *(long **)(param_1 + 0xe0);
    if (((ulong)plVar2 & 1) == 0) {
      LOCK();
      plVar1 = plVar2 + 4;
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 != 0) goto LAB_00670439;
      if (*plVar2 != 0) {
        (*(code *)PTR_free_00713af8)(plVar2[1]);
      }
    }
    else {
      if (*(long *)(param_1 + 0xd8) + ((ulong)plVar2 >> 5) == 0) goto LAB_00670439;
      plVar2 = (long *)(*(long *)(param_1 + 200) - ((ulong)plVar2 >> 5));
    }
    (*(code *)PTR_free_00713af8)(plVar2);
  }
LAB_00670439:
  *(undefined8 *)(param_1 + 0x90) = 4;
  *(undefined1 *)(param_1 + 0x187) = 2;
  return;
}

