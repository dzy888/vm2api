// FUN_002524d0

void FUN_002524d0(undefined8 *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  
  puVar1 = PTR_free_00713af8;
  uVar3 = param_1[3] - param_1[1];
  if (uVar3 != 0) {
    uVar3 = uVar3 >> 5;
    puVar2 = (undefined8 *)(param_1[1] + 8);
    do {
      if (puVar2[-1] != 0) {
        (*(code *)puVar1)(*puVar2);
      }
      puVar2 = puVar2 + 4;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  if (param_1[2] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(*param_1);
  return;
}

