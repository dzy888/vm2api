// FUN_005543d0

void FUN_005543d0(long param_1)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  uVar2 = *(ulong *)(param_1 + 0x50);
  if ((uVar2 & 1) != 0) {
                    /* try { // try from 005543f4 to 00554407 has its CatchHandler @ 00554479 */
    (**(code **)(*(long *)(param_1 + 0x40) + 0x18))(*(undefined8 *)(param_1 + 0x48));
  }
  if ((uVar2 & 8) != 0) {
    (**(code **)(*(long *)(param_1 + 0x30) + 0x18))(*(undefined8 *)(param_1 + 0x38));
  }
  if (*(long *)(param_1 + 0x10) != -1) {
    lVar3 = *(long *)(param_1 + 0x18);
    lVar5 = lVar3;
    for (lVar4 = *(long *)(param_1 + 0x20) + 1; lVar4 != 1; lVar4 = lVar4 + -1) {
                    /* try { // try from 0055442d to 00554431 has its CatchHandler @ 00554492 */
      FUN_00281130(lVar5);
      lVar5 = lVar5 + 0x20;
    }
    if (*(long *)(param_1 + 0x10) != 0) {
      (*(code *)PTR_free_00713af8)(lVar3);
    }
  }
  if (param_1 != -1) {
    LOCK();
    plVar1 = (long *)(param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      (*(code *)PTR_free_00713af8)(param_1);
      return;
    }
  }
  return;
}

