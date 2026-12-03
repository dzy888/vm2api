// FUN_0032bd10

undefined8 FUN_0032bd10(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  uint *puVar4;
  uint uVar5;
  
  if (param_1 == param_2) {
    return 0;
  }
  uVar2 = *(uint *)(param_1 + 8);
  if (param_1 + 0x10 != param_2) {
    uVar3 = (ulong)(param_2 - (param_1 + 0x10)) >> 4;
    puVar4 = (uint *)(param_1 + 0x18);
    do {
      uVar5 = 0;
      if ((uVar2 != 0) && (uVar1 = *puVar4, uVar1 != 0)) {
        uVar5 = uVar2 + uVar1;
        if (CARRY4(uVar2,uVar1)) {
          uVar5 = 0xffffffff;
        }
        if (0x7ffffffe < uVar5) {
          uVar5 = 0x7fffffff;
        }
      }
      uVar2 = uVar5;
      puVar4 = puVar4 + 4;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return 1;
}

