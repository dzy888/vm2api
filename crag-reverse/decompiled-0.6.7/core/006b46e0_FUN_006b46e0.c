// FUN_006b46e0

void FUN_006b46e0(long *param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined *puVar4;
  long lVar5;
  
  puVar4 = PTR_free_00713af8;
  lVar1 = param_1[1];
  lVar3 = lVar1;
  for (lVar5 = param_1[2]; lVar5 != 0; lVar5 = lVar5 + -1) {
    plVar2 = *(long **)(lVar3 + 0x170);
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
                    /* try { // try from 006b473a to 006b473e has its CatchHandler @ 006b47c7 */
      FUN_006a4100(*(undefined8 *)(lVar3 + 0x170));
    }
    if (*(int *)(lVar3 + 0x60) != -2) {
      if (*(long *)(lVar3 + 0xb8) != 0) {
        (*(code *)puVar4)(*(undefined8 *)(lVar3 + 0xc0));
      }
      if (*(long *)(lVar3 + 0xd0) != 0) {
        (*(code *)puVar4)(*(undefined8 *)(lVar3 + 0xd8));
      }
      if (*(long *)(lVar3 + 0xe8) != 0) {
        (*(code *)puVar4)(*(undefined8 *)(lVar3 + 0xf0));
      }
      if (*(long *)(lVar3 + 0x100) != 0) {
        (*(code *)puVar4)(*(undefined8 *)(lVar3 + 0x108));
      }
    }
    lVar3 = lVar3 + 0x1c8;
  }
  if (*param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

