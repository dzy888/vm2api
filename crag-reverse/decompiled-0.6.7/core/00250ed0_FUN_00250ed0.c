// FUN_00250ed0

undefined8 FUN_00250ed0(long param_1,long param_2)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  
  puVar2 = PTR_free_00713af8;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_2 - param_1;
  auVar1 = auVar1 * ZEXT816(0xaaaaaaaaaaaaaaab);
  uVar3 = auVar1._0_8_;
  if (param_2 != param_1) {
    uVar5 = (ulong)(param_2 - param_1) / 0x18;
    puVar4 = (undefined8 *)(param_1 + 8);
    do {
      if (puVar4[-1] != 0) {
        auVar1 = (*(code *)puVar2)(*puVar4);
      }
      uVar3 = auVar1._0_8_;
      puVar4 = puVar4 + 3;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  return uVar3;
}

