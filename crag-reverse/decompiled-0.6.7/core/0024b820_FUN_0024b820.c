// FUN_0024b820

void FUN_0024b820(long param_1)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  uVar1 = *(ulong *)(param_1 + 0x50);
  if ((uVar1 & 1) != 0) {
                    /* try { // try from 0024b844 to 0024b857 has its CatchHandler @ 0024b8b2 */
    (**(code **)(*(long *)(param_1 + 0x40) + 0x18))(*(undefined8 *)(param_1 + 0x48));
  }
  if ((uVar1 & 8) != 0) {
    (**(code **)(*(long *)(param_1 + 0x30) + 0x18))(*(undefined8 *)(param_1 + 0x38));
  }
  lVar2 = *(long *)(param_1 + 0x10);
  if (lVar2 != -1) {
    lVar3 = *(long *)(param_1 + 0x18);
    lVar4 = lVar3;
    for (lVar5 = *(long *)(param_1 + 0x20) + 1; lVar5 != 1; lVar5 = lVar5 + -1) {
                    /* try { // try from 0024b87d to 0024b881 has its CatchHandler @ 0024b8ca */
      FUN_00281130(lVar4);
      lVar4 = lVar4 + 0x20;
    }
    if (lVar2 != 0) {
      (*(code *)PTR_free_00713af8)(lVar3);
      return;
    }
  }
  return;
}

