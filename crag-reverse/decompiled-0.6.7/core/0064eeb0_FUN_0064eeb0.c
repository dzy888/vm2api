// FUN_0064eeb0

void FUN_0064eeb0(undefined8 *param_1,long param_2,ulong param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined *puVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  
  puVar7 = *(undefined8 **)(param_2 + 8);
  puVar2 = *(undefined8 **)(param_2 + 0x18);
  uVar6 = ((ulong)((long)puVar2 - (long)puVar7) >> 3) * -0x5555555555555555;
  uVar5 = uVar6;
  if (param_3 < uVar6) {
    uVar5 = param_3;
  }
  puVar1 = puVar7 + uVar5 * 3;
  *(undefined8 **)(param_2 + 8) = puVar1;
  puVar4 = PTR_free_00713af8;
  if (puVar2 != puVar7) {
    puVar7 = puVar7 + 1;
    do {
      if (puVar7[-1] != 0) {
        (*(code *)puVar4)(*puVar7);
      }
      puVar7 = puVar7 + 3;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  if ((uVar6 < param_3) || (puVar1 == puVar2)) {
    *param_1 = 0xffffffffffffffff;
  }
  else {
    *(undefined8 **)(param_2 + 8) = puVar1 + 3;
    param_1[2] = puVar1[2];
    uVar3 = puVar1[1];
    *param_1 = *puVar1;
    param_1[1] = uVar3;
  }
  return;
}

