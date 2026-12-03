// FUN_00255e30

void FUN_00255e30(long param_1)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  code *pcVar5;
  
  plVar1 = *(long **)(param_1 + 0x20);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 00255e52 to 00255e56 has its CatchHandler @ 00255f44 */
      FUN_006d7d70(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28));
    }
  }
  if (*(int *)(param_1 + 0x38) == 1) {
    if (*(long *)(param_1 + 0x40) == -1) {
      lVar3 = *(long *)(param_1 + 0x50);
      if (lVar3 != 0) {
        puVar4 = *(undefined8 **)(param_1 + 0x58);
        pcVar5 = (code *)*puVar4;
        if (pcVar5 != (code *)0x0) {
                    /* try { // try from 00255ec1 to 00255ec5 has its CatchHandler @ 00255f2e */
          (*pcVar5)(lVar3);
        }
        if (puVar4[1] != 0) {
          (*(code *)PTR_free_00713af8)(lVar3);
        }
      }
    }
    else if ((int)*(long *)(param_1 + 0x40) == 2) {
      uVar2 = *(ulong *)(param_1 + 0x48);
      if ((1 < ((uint)uVar2 & 3) - 2) && ((uVar2 & 3) != 0)) {
                    /* try { // try from 00255ea6 to 00255ea8 has its CatchHandler @ 00255f29 */
        (**(code **)(uVar2 + 0x17))(uVar2 - 1);
      }
    }
  }
  else if ((*(int *)(param_1 + 0x38) == 0) &&
          (plVar1 = *(long **)(param_1 + 0x40), plVar1 != (long *)0x0)) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006f5c50(*(undefined8 *)(param_1 + 0x40));
    }
  }
  if (*(long *)(param_1 + 0x100) != 0) {
                    /* try { // try from 00255eea to 00255eec has its CatchHandler @ 00255f6b */
    (**(code **)(*(long *)(param_1 + 0x100) + 0x18))(*(undefined8 *)(param_1 + 0x108));
  }
  plVar1 = *(long **)(param_1 + 0x110);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d7d70(*(undefined8 *)(param_1 + 0x110),*(undefined8 *)(param_1 + 0x118));
      return;
    }
  }
  return;
}

