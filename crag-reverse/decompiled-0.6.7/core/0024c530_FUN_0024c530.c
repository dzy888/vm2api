// FUN_0024c530

void FUN_0024c530(long param_1,long param_2)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  
  puVar2 = PTR_free_00713af8;
  if (param_1 != 0) {
    plVar4 = (long *)(param_2 + -0x30);
    lVar3 = 0;
    do {
      if (-1 < *(char *)(param_2 + lVar3)) {
        if (plVar4[-10] != 0) {
          (*(code *)puVar2)(plVar4[-9]);
        }
        lVar1 = *plVar4;
        if ((lVar1 != 0) && (lVar1 * 0x21 != -0x31)) {
          (*(code *)puVar2)(plVar4[-1] + lVar1 * -0x20 + -0x20);
        }
        if (0 < plVar4[-7]) {
          (*(code *)puVar2)(plVar4[-6]);
        }
        if (0 < plVar4[-4]) {
          (*(code *)puVar2)(plVar4[-3]);
        }
      }
      lVar3 = lVar3 + 1;
      plVar4 = plVar4 + -0x10;
    } while (param_1 != lVar3);
  }
  return;
}

