// FUN_0025c270

void FUN_0025c270(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  if (*(long *)(param_1 + 8) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x10));
  }
  lVar1 = *(long *)(param_1 + 0x28);
  lVar2 = *(long *)(param_1 + 0x30);
  if (lVar2 != 0) {
    lVar3 = lVar1;
    do {
      FUN_0027e190(lVar3);
      lVar3 = lVar3 + 0xd8;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
  }
  if (*(long *)(param_1 + 0x20) == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

