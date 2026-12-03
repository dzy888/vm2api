// FUN_00251e80

undefined8 FUN_00251e80(undefined8 *param_1)

{
  undefined1 auVar1 [16];
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  
  lVar4 = param_1[1];
  uVar2 = (ulong)(param_1[3] - lVar4) >> 3;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar2;
  auVar1 = auVar1 * ZEXT816(0x28f5c28f5c28f5c3);
  if (param_1[3] != lVar4) {
    uVar2 = uVar2 / 0x19;
    do {
      auVar1 = FUN_00280f50(lVar4);
      lVar4 = lVar4 + 200;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  if (param_1[2] == 0) {
    return auVar1._0_8_;
  }
  uVar3 = (*(code *)PTR_free_00713af8)(*param_1);
  return uVar3;
}

