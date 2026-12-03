// FUN_0026c7a0

ulong FUN_0026c7a0(undefined8 *param_1)

{
  byte bVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  
  bVar1 = *(byte *)((long)param_1 + 0xe1);
  if (bVar1 == 3) {
    if (*(char *)(param_1 + 0x254) == '\x03') {
                    /* try { // try from 0026c7e5 to 0026c7e9 has its CatchHandler @ 0026c89d */
      FUN_002631e0(param_1 + 0x22);
    }
  }
  else {
    if (bVar1 != 4) {
      return (ulong)bVar1;
    }
                    /* try { // try from 0026c7c7 to 0026c7cb has its CatchHandler @ 0026c8a2 */
    FUN_00269370(param_1 + 0x128);
    *(undefined1 *)(param_1 + 0x1c) = 0;
  }
  if (param_1[0x15] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[0x16]);
  }
  if (param_1[0x12] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[0x13]);
  }
  puVar4 = PTR_free_00713af8;
  lVar2 = param_1[1];
  uVar5 = (ulong)(param_1[3] - lVar2) >> 3;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar5;
  auVar3 = auVar3 * ZEXT816(0x2492492492492493);
  uVar5 = uVar5 / 7;
  if (param_1[3] != lVar2) {
    puVar6 = (undefined8 *)(lVar2 + 0x20);
    do {
      if (puVar6[-4] != 0) {
        auVar3 = (*(code *)puVar4)(puVar6[-3]);
      }
      if (puVar6[-1] != 0) {
        auVar3 = (*(code *)puVar4)(*puVar6);
      }
      puVar6 = puVar6 + 7;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  if (param_1[2] == 0) {
    return auVar3._0_8_;
  }
  uVar5 = (*(code *)PTR_free_00713af8)(*param_1);
  return uVar5;
}

