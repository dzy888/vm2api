// FUN_00668c00

void FUN_00668c00(long param_1,long param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 param_5)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  byte bVar6;
  undefined8 local_b8 [14];
  undefined8 local_48;
  undefined8 *local_40;
  int local_34;
  
  bVar6 = 0;
  local_48 = param_5;
  uVar5 = (ulong)*(ushort *)(param_1 + 0x532);
  local_34 = *(ushort *)(param_1 + 0x532) + 1;
  puVar3 = (undefined8 *)(param_1 + param_2 * 8 + 0x4d8);
  if (uVar5 < param_2 + 1U) {
    *puVar3 = param_3;
    puVar3 = local_b8;
    for (lVar1 = 0xe; lVar1 != 0; lVar1 = lVar1 + -1) {
      *puVar3 = *param_4;
      param_4 = param_4 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  else {
    local_40 = param_4;
    (*(code *)PTR_memmove_00713b20)
              (param_1 + 0x4d8 + (param_2 + 1U) * 8,puVar3,(uVar5 - param_2) * 8);
    *(undefined8 *)(param_1 + 0x4d8 + param_2 * 8) = param_3;
    puVar3 = local_40;
    puVar4 = local_b8;
    for (lVar1 = 0xe; lVar1 != 0; lVar1 = lVar1 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + (ulong)bVar6 * -2 + 1;
      puVar4 = puVar4 + (ulong)bVar6 * -2 + 1;
    }
    (*(code *)PTR_memmove_00713b20)
              ((param_2 + 1) * 0x70 + param_1,param_2 * 0x70 + param_1,(uVar5 - param_2) * 0x70);
  }
  puVar3 = local_b8;
  puVar4 = (undefined8 *)(param_2 * 0x70 + param_1);
  for (lVar1 = 0xe; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + (ulong)bVar6 * -2 + 1;
    puVar4 = puVar4 + (ulong)bVar6 * -2 + 1;
  }
  if (param_2 + 2U < uVar5 + 2) {
    (*(code *)PTR_memmove_00713b20)
              (param_1 + 0x538 + (param_2 + 2U) * 8,param_1 + 0x538 + (param_2 + 1U) * 8,
               (uVar5 - param_2) * 8);
  }
  *(undefined8 *)(param_1 + 0x540 + param_2 * 8) = local_48;
  *(short *)(param_1 + 0x532) = (short)local_34;
  if (param_2 + 1U < uVar5 + 2) {
    uVar2 = param_2 - 1;
    do {
      lVar1 = *(long *)(param_1 + 0x548 + uVar2 * 8);
      *(long *)(lVar1 + 0x4d0) = param_1;
      *(short *)(lVar1 + 0x530) = (short)uVar2 + 2;
      uVar2 = uVar2 + 1;
    } while (uVar5 != uVar2);
  }
  return;
}

