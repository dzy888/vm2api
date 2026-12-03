// FUN_006b05e0

void FUN_006b05e0(long param_1,long param_2)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_free_00713af8;
  if (param_2 == 0) {
    return;
  }
  lVar2 = 0;
  do {
    if ((*(long *)(param_1 + lVar2) != 0) && (*(long *)(param_1 + 8 + lVar2) != 0)) {
      if (*(long *)(param_1 + 0x10 + lVar2) != 0) {
        (*(code *)puVar1)();
      }
      if (*(long *)(param_1 + 0x20 + lVar2) != 0) {
        (*(code *)puVar1)(*(undefined8 *)(param_1 + 0x18 + lVar2));
      }
    }
    lVar2 = lVar2 + 0x48;
  } while (param_2 * 0x48 != lVar2);
  (*(code *)PTR_free_00713af8)(param_1);
  return;
}

