// FUN_00670780

void FUN_00670780(long param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  
  if ((*(long *)(param_1 + 0x90) == 1) || ((int)*(long *)(param_1 + 0x90) == 2)) {
    if (*(long *)(param_1 + 200) != 0 && *(uint *)(param_1 + 0x98) < 2) {
      plVar3 = *(long **)(param_1 + 0xe0);
      if (((ulong)plVar3 & 1) == 0) {
        LOCK();
        plVar1 = plVar3 + 4;
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        if (*plVar1 != 0) goto LAB_00670803;
        if (*plVar3 != 0) {
          (*(code *)PTR_free_00713af8)(plVar3[1]);
        }
      }
      else {
        if (*(long *)(param_1 + 0xd8) + ((ulong)plVar3 >> 5) == 0) goto LAB_00670803;
        plVar3 = (long *)(*(long *)(param_1 + 200) - ((ulong)plVar3 >> 5));
      }
      (*(code *)PTR_free_00713af8)(plVar3);
    }
  }
LAB_00670803:
  *(undefined8 *)(param_1 + 0x90) = 4;
  lVar2 = *(long *)(param_1 + 0xf8);
  if (((3 < lVar2 + 0x7ffffffffffffffeU || lVar2 + 0x7ffffffffffffffeU == 1) &&
      (-0x7fffffffffffffff < lVar2)) && (lVar2 != -1)) {
                    /* try { // try from 0067084e to 00670862 has its CatchHandler @ 00670877 */
    FUN_00670450(param_1 + 0xf8);
  }
  *(undefined8 *)(param_1 + 0xf8) = 0x8000000000000005;
  *(undefined1 *)(param_1 + 0x187) = 2;
  return;
}

