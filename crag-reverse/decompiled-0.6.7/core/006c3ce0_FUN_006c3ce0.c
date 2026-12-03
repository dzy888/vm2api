// FUN_006c3ce0

void FUN_006c3ce0(long *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  code *pcVar4;
  long *plVar5;
  
  lVar1 = *param_1;
  uVar2 = *(undefined8 *)(lVar1 + 0x10);
  puVar3 = *(undefined8 **)(lVar1 + 0x18);
  pcVar4 = (code *)*puVar3;
  if (pcVar4 != (code *)0x0) {
                    /* try { // try from 006c3cff to 006c3d03 has its CatchHandler @ 006c3d59 */
    (*pcVar4)(uVar2);
  }
  if (puVar3[1] != 0) {
    (*(code *)PTR_free_00713af8)(uVar2);
  }
  plVar5 = *(long **)(lVar1 + 0x20);
  if (plVar5 != (long *)0x0) {
    LOCK();
    *plVar5 = *plVar5 + -1;
    UNLOCK();
    if (*plVar5 == 0) {
                    /* try { // try from 006c3d28 to 006c3d2c has its CatchHandler @ 006c3d54 */
      FUN_006c3ce0(lVar1 + 0x20);
    }
  }
  if (lVar1 != -1) {
    LOCK();
    plVar5 = (long *)(lVar1 + 8);
    *plVar5 = *plVar5 + -1;
    UNLOCK();
    if (*plVar5 == 0) {
      (*(code *)PTR_free_00713af8)(lVar1);
      return;
    }
  }
  return;
}

