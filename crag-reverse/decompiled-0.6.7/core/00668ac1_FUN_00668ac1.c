// FUN_00668ac1

void FUN_00668ac1(long *param_1,long *param_2,undefined8 param_3,undefined8 *param_4)

{
  ushort uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  byte bVar8;
  undefined8 local_b8 [14];
  long *local_48;
  undefined8 *local_40;
  undefined8 local_38;
  
  bVar8 = 0;
  lVar2 = *param_2;
  lVar3 = param_2[2];
  uVar1 = *(ushort *)(lVar2 + 0x532);
  puVar6 = (undefined8 *)(lVar2 + lVar3 * 8 + 0x4d8);
  local_48 = param_1;
  if ((ulong)uVar1 < lVar3 + 1U) {
    *puVar6 = param_3;
    puVar6 = local_b8;
    for (lVar4 = 0xe; lVar4 != 0; lVar4 = lVar4 + -1) {
      *puVar6 = *param_4;
      param_4 = param_4 + 1;
      puVar6 = puVar6 + 1;
    }
  }
  else {
    lVar5 = (ulong)uVar1 - lVar3;
    local_40 = param_4;
    local_38 = param_3;
    (*(code *)PTR_memmove_00713b20)(lVar2 + 0x4d8 + (lVar3 + 1U) * 8,puVar6,lVar5 * 8);
    *(undefined8 *)(lVar2 + 0x4d8 + lVar3 * 8) = local_38;
    puVar6 = local_40;
    puVar7 = local_b8;
    for (lVar4 = 0xe; lVar4 != 0; lVar4 = lVar4 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + (ulong)bVar8 * -2 + 1;
      puVar7 = puVar7 + (ulong)bVar8 * -2 + 1;
    }
    (*(code *)PTR_memmove_00713b20)((lVar3 + 1) * 0x70 + lVar2,lVar3 * 0x70 + lVar2,lVar5 * 0x70);
  }
  puVar6 = local_b8;
  puVar7 = (undefined8 *)(lVar3 * 0x70 + lVar2);
  for (lVar4 = 0xe; lVar4 != 0; lVar4 = lVar4 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + (ulong)bVar8 * -2 + 1;
    puVar7 = puVar7 + (ulong)bVar8 * -2 + 1;
  }
  *(ushort *)(lVar2 + 0x532) = uVar1 + 1;
  lVar4 = param_2[1];
  *local_48 = lVar2;
  local_48[1] = lVar4;
  local_48[2] = lVar3;
  return;
}

