// FUN_00255bd0

void FUN_00255bd0(long param_1)

{
  long *plVar1;
  ulong uVar2;
  undefined8 *puVar3;
  code *pcVar4;
  long lVar5;
  
  plVar1 = *(long **)(param_1 + 0x20);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 00255bf2 to 00255bf6 has its CatchHandler @ 00255cd9 */
      FUN_006d7d70(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28));
    }
  }
  if (*(int *)(param_1 + 0x38) == 1) {
    if (*(long *)(param_1 + 0x40) != -1) {
      if ((int)*(long *)(param_1 + 0x40) == 2) {
        uVar2 = *(ulong *)(param_1 + 0x48);
        if ((1 < ((uint)uVar2 & 3) - 2) && ((uVar2 & 3) != 0)) {
                    /* try { // try from 00255c3f to 00255c41 has its CatchHandler @ 00255cbe */
          (**(code **)(uVar2 + 0x17))(uVar2 - 1);
        }
      }
      goto LAB_00255c6c;
    }
    lVar5 = *(long *)(param_1 + 0x50);
    if (lVar5 == 0) goto LAB_00255c6c;
    puVar3 = *(undefined8 **)(param_1 + 0x58);
    pcVar4 = (code *)*puVar3;
    if (pcVar4 != (code *)0x0) {
                    /* try { // try from 00255c5a to 00255c5e has its CatchHandler @ 00255cc3 */
      (*pcVar4)(lVar5);
    }
    if (puVar3[1] == 0) goto LAB_00255c6c;
  }
  else {
    if ((*(int *)(param_1 + 0x38) != 0) || (*(long *)(param_1 + 0x40) < 1)) goto LAB_00255c6c;
    lVar5 = *(long *)(param_1 + 0x48);
  }
  (*(code *)PTR_free_00713af8)(lVar5);
LAB_00255c6c:
  if (*(long *)(param_1 + 0x100) != 0) {
                    /* try { // try from 00255c7f to 00255c81 has its CatchHandler @ 00255d00 */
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

