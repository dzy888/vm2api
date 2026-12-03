// FUN_00251190

long FUN_00251190(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined *puVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  
  lVar1 = *param_1;
  lVar2 = param_1[1];
  uVar6 = lVar2 - lVar1;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar6;
  auVar4 = auVar4 * ZEXT816(0xaaaaaaaaaaaaaaab);
  lVar7 = auVar4._0_8_;
  *param_1 = 8;
  param_1[1] = 8;
  puVar5 = PTR_free_00713af8;
  lVar3 = param_1[2];
  if (lVar2 != lVar1) {
    uVar6 = uVar6 / 0x18;
    puVar8 = (undefined8 *)(lVar1 + 8);
    do {
      if (puVar8[-1] != 0) {
        auVar4 = (*(code *)puVar5)(*puVar8);
      }
      lVar7 = auVar4._0_8_;
      puVar8 = puVar8 + 3;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  lVar1 = param_1[4];
  if (lVar1 != 0) {
    lVar2 = *(long *)(lVar3 + 0x10);
    lVar7 = param_1[3];
    if (lVar7 != lVar2) {
      lVar7 = (*(code *)PTR_memmove_00713b20)
                        (*(long *)(lVar3 + 8) + lVar2 * 0x18,*(long *)(lVar3 + 8) + lVar7 * 0x18,
                         lVar1 * 0x18);
    }
    *(long *)(lVar3 + 0x10) = lVar2 + lVar1;
  }
  return lVar7;
}

