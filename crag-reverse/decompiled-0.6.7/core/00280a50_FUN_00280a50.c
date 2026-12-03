// FUN_00280a50

void FUN_00280a50(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  if (0 < *(long *)(param_1 + 0x10)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x18));
  }
  if (0 < *(long *)(param_1 + 0x28)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x30));
  }
  if (0 < *(long *)(param_1 + 0x40)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x48));
  }
  if (0 < *(long *)(param_1 + 0x58)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x60));
  }
  if (0 < *(long *)(param_1 + 0x70)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x78));
  }
  if (0 < *(long *)(param_1 + 0x88)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x90));
  }
  if (0 < *(long *)(param_1 + 0xa0)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xa8));
  }
  if (0 < *(long *)(param_1 + 0xb8)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xc0));
  }
  if (0 < *(long *)(param_1 + 0xd0)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xd8));
  }
  if (0 < *(long *)(param_1 + 0xe8)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xf0));
  }
  if (0 < *(long *)(param_1 + 0x100)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x108));
  }
  lVar1 = *(long *)(param_1 + 0x118);
  if (lVar1 != -1) {
    lVar2 = *(long *)(param_1 + 0x120);
    lVar4 = lVar2;
    for (lVar3 = *(long *)(param_1 + 0x128) + 1; lVar3 != 1; lVar3 = lVar3 + -1) {
                    /* try { // try from 00280b6d to 00280b71 has its CatchHandler @ 00280bd4 */
      FUN_00281130(lVar4);
      lVar4 = lVar4 + 0x20;
    }
    if (lVar1 != 0) {
      (*(code *)PTR_free_00713af8)(lVar2);
    }
  }
  if (*(char *)(param_1 + 0x150) != -1) {
                    /* try { // try from 00280b8e to 00280b99 has its CatchHandler @ 00280bce */
    FUN_00281130(param_1 + 0x150);
  }
  if (*(long *)(param_1 + 0x130) < 1) {
    return;
  }
  (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x138));
  return;
}

