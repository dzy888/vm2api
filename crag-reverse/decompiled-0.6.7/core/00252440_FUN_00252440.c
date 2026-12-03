// FUN_00252440

undefined8 FUN_00252440(undefined8 *param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  
  puVar3 = PTR_free_00713af8;
  lVar1 = param_1[1];
  uVar4 = (ulong)(param_1[3] - lVar1) >> 3;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar4;
  auVar2 = auVar2 * ZEXT816(0x2492492492492493);
  uVar4 = uVar4 / 7;
  if (param_1[3] != lVar1) {
    puVar6 = (undefined8 *)(lVar1 + 0x20);
    do {
      if (puVar6[-4] != 0) {
        auVar2 = (*(code *)puVar3)(puVar6[-3]);
      }
      if (puVar6[-1] != 0) {
        auVar2 = (*(code *)puVar3)(*puVar6);
      }
      puVar6 = puVar6 + 7;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  if (param_1[2] == 0) {
    return auVar2._0_8_;
  }
  uVar5 = (*(code *)PTR_free_00713af8)(*param_1);
  return uVar5;
}

