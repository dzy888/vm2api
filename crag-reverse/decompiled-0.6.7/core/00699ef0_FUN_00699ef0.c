// FUN_00699ef0

void FUN_00699ef0(undefined4 *param_1,undefined8 param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  byte bVar9;
  undefined8 uVar10;
  uint uVar11;
  undefined *puVar12;
  
  puVar12 = PTR_open64_00713d80;
  cVar4 = *(char *)((long)param_3 + 10);
  if ((char)param_3[2] == '\0') {
    if (*(char *)((long)param_3 + 9) == '\0') {
      uVar5 = 0x401;
      if (cVar4 != '\0') goto LAB_00699f69;
      if ((((char)param_3[3] != '\0') || (*(char *)((long)param_3 + 0xd) != '\0')) ||
         (*(char *)((long)param_3 + 0xb) != '\0')) goto LAB_0069a086;
      puVar12 = &DAT_0018d367;
      uVar10 = 0x3a;
      goto LAB_0069a092;
    }
    uVar11 = 1;
    uVar5 = 0x401;
    if (cVar4 == '\0') goto LAB_00699f3e;
LAB_00699f69:
    uVar11 = uVar5;
    bVar3 = *(byte *)((long)param_3 + 0xb);
    bVar9 = *(byte *)((long)param_3 + 0xd);
    if (((~bVar3 | bVar9) & 1) == 0) goto LAB_0069a086;
  }
  else {
    if (*(char *)((long)param_3 + 9) == '\0') {
      if (cVar4 != '\0') {
        uVar5 = 0x402;
        goto LAB_00699f69;
      }
      if ((*(char *)((long)param_3 + 0xb) == '\0') && ((char)param_3[3] == '\0')) {
        uVar11 = 0;
        bVar9 = 0;
        bVar3 = 0;
        if (*(char *)((long)param_3 + 0xd) == '\0') goto LAB_00699f83;
      }
LAB_0069a086:
      puVar12 = &DAT_0018d3a1;
      uVar10 = 0x3d;
LAB_0069a092:
      uVar10 = FUN_006ba2c0(0x14,puVar12,uVar10);
      *(undefined8 *)(param_1 + 2) = uVar10;
      goto LAB_0069a0a0;
    }
    uVar11 = 2;
    uVar5 = 0x402;
    if (cVar4 != '\0') goto LAB_00699f69;
LAB_00699f3e:
    bVar3 = *(byte *)((long)param_3 + 0xb);
    bVar9 = *(byte *)((long)param_3 + 0xd);
  }
LAB_00699f83:
  if ((char)param_3[3] == '\0') {
    if ((bVar9 & 1) != 0) goto LAB_00699fa2;
    uVar5 = (uint)bVar3 << 9;
  }
  else if (bVar9 == 1) {
LAB_00699fa2:
    uVar5 = 0xc0;
  }
  else {
    uVar5 = (uint)bVar3 << 9 | 0x40;
  }
  uVar1 = *param_3;
  uVar2 = param_3[1];
  do {
    iVar6 = (*(code *)puVar12)(param_2,uVar11 | uVar1 & 0xfff7fffc | uVar5 | 0x80000,uVar2);
    if (iVar6 != -1) {
      param_1[1] = iVar6;
      uVar7 = 0;
      goto LAB_0069a0a5;
    }
    piVar8 = (int *)(*(code *)PTR___errno_location_00713b48)();
    iVar6 = *piVar8;
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
    }
    cVar4 = (**(code **)(PTR_PTR_00715df0 + 0x10))(iVar6);
  } while (cVar4 != '\0');
  *(ulong *)(param_1 + 2) = (long)iVar6 << 0x20 | 2;
LAB_0069a0a0:
  uVar7 = 1;
LAB_0069a0a5:
  *param_1 = uVar7;
  return;
}

