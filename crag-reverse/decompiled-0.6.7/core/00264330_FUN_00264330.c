// FUN_00264330

ulong FUN_00264330(long *param_1)

{
  byte bVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined1 auVar7 [16];
  
  bVar1 = *(byte *)((long)param_1 + 0x1c91);
  uVar3 = (ulong)bVar1;
  if (bVar1 == 0) {
    lVar5 = param_1[1];
    lVar4 = param_1[2];
    if (lVar4 != 0) {
      lVar6 = lVar5;
      do {
        uVar3 = FUN_0027fc70(lVar6);
        lVar6 = lVar6 + 0x230;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
    }
    if (*param_1 != 0) {
      uVar3 = (*(code *)PTR_free_00713af8)(lVar5);
      return uVar3;
    }
  }
  else if (bVar1 == 3) {
                    /* try { // try from 0026435a to 0026435e has its CatchHandler @ 002644a4 */
    FUN_002644d0(param_1 + 0x68);
    puVar2 = PTR_free_00713af8;
    lVar5 = param_1[0xc];
    uVar3 = (ulong)(param_1[0xe] - lVar5) >> 3;
    auVar7._8_8_ = 0;
    auVar7._0_8_ = uVar3;
    auVar7 = auVar7 * ZEXT816(0x2e05c0b81702e05d);
    if (param_1[0xe] != lVar5) {
      uVar3 = uVar3 / 0x59;
      do {
        auVar7 = FUN_0027fc70(lVar5);
        if (*(long *)(lVar5 + 0x230) != 0) {
          auVar7 = (*(code *)puVar2)(*(undefined8 *)(lVar5 + 0x238));
        }
        if (0 < *(long *)(lVar5 + 0x278)) {
          auVar7 = (*(code *)puVar2)(*(undefined8 *)(lVar5 + 0x280));
        }
        if (0 < *(long *)(lVar5 + 0x290)) {
          auVar7 = (*(code *)puVar2)(*(undefined8 *)(lVar5 + 0x298));
        }
        if (*(long *)(lVar5 + 0x248) != 0) {
          auVar7 = (*(code *)puVar2)(*(undefined8 *)(lVar5 + 0x250));
        }
        if (*(long *)(lVar5 + 0x260) != 0) {
          auVar7 = (*(code *)puVar2)(*(undefined8 *)(lVar5 + 0x268));
        }
        if (*(long *)(lVar5 + 0x2b0) != 0) {
          auVar7 = (*(code *)puVar2)(*(undefined8 *)(lVar5 + 0x2b8));
        }
        lVar5 = lVar5 + 0x2c8;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
    uVar3 = auVar7._0_8_;
    if (param_1[0xd] != 0) {
      uVar3 = (*(code *)PTR_free_00713af8)(param_1[0xb]);
    }
    *(undefined2 *)((long)param_1 + 0x1c93) = 0;
  }
  return uVar3;
}

