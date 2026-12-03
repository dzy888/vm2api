// FUN_00252540

undefined8 FUN_00252540(undefined8 *param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
  puVar1 = PTR_free_00713af8;
  lVar4 = param_1[1];
  uVar2 = (ulong)(param_1[3] - lVar4) >> 3;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar2;
  auVar5 = auVar5 * ZEXT816(0x2e05c0b81702e05d);
  if (param_1[3] != lVar4) {
    uVar2 = uVar2 / 0x59;
    do {
      auVar5 = FUN_0027fc70(lVar4);
      if (*(long *)(lVar4 + 0x230) != 0) {
        auVar5 = (*(code *)puVar1)(*(undefined8 *)(lVar4 + 0x238));
      }
      if (0 < *(long *)(lVar4 + 0x278)) {
        auVar5 = (*(code *)puVar1)(*(undefined8 *)(lVar4 + 0x280));
      }
      if (0 < *(long *)(lVar4 + 0x290)) {
        auVar5 = (*(code *)puVar1)(*(undefined8 *)(lVar4 + 0x298));
      }
      if (*(long *)(lVar4 + 0x248) != 0) {
        auVar5 = (*(code *)puVar1)(*(undefined8 *)(lVar4 + 0x250));
      }
      if (*(long *)(lVar4 + 0x260) != 0) {
        auVar5 = (*(code *)puVar1)(*(undefined8 *)(lVar4 + 0x268));
      }
      if (*(long *)(lVar4 + 0x2b0) != 0) {
        auVar5 = (*(code *)puVar1)(*(undefined8 *)(lVar4 + 0x2b8));
      }
      lVar4 = lVar4 + 0x2c8;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  if (param_1[2] == 0) {
    return auVar5._0_8_;
  }
  uVar3 = (*(code *)PTR_free_00713af8)(*param_1);
  return uVar3;
}

