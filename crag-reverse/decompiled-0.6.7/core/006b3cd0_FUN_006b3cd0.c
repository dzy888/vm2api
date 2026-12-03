// FUN_006b3cd0

void FUN_006b3cd0(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  undefined *puVar3;
  
  puVar3 = PTR_free_00713af8;
  if (param_2 == 0) {
    return;
  }
  lVar2 = param_1;
  do {
    plVar1 = *(long **)(lVar2 + 0x170);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 006b3d1a to 006b3d1e has its CatchHandler @ 006b3da1 */
      FUN_006a4100(*(undefined8 *)(lVar2 + 0x170));
    }
    if (*(int *)(lVar2 + 0x60) != -2) {
      if (*(long *)(lVar2 + 0xb8) != 0) {
        (*(code *)puVar3)(*(undefined8 *)(lVar2 + 0xc0));
      }
      if (*(long *)(lVar2 + 0xd0) != 0) {
        (*(code *)puVar3)(*(undefined8 *)(lVar2 + 0xd8));
      }
      if (*(long *)(lVar2 + 0xe8) != 0) {
        (*(code *)puVar3)(*(undefined8 *)(lVar2 + 0xf0));
      }
      if (*(long *)(lVar2 + 0x100) != 0) {
        (*(code *)puVar3)(*(undefined8 *)(lVar2 + 0x108));
      }
    }
    param_2 = param_2 + -1;
    lVar2 = lVar2 + 0x1c8;
  } while (param_2 != 0);
  (*(code *)PTR_free_00713af8)(param_1);
  return;
}

