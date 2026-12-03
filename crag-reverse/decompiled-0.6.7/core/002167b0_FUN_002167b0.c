// FUN_002167b0

void FUN_002167b0(undefined8 *param_1,int *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  
  if (*param_2 == -1) {
    *param_1 = 0xffffffffffffffff;
    return;
  }
  uVar2 = param_3;
  if (param_3 < 2) {
    uVar2 = param_2[0x3b];
  }
  iVar6 = 1;
  if (param_3 < 2) {
    iVar6 = param_2[0x3a];
  }
  iVar1 = param_2[0x3d];
  iVar3 = param_2[0x3e];
  iVar4 = param_2[0x3f];
  *(int *)(param_1 + 0x1e) = param_2[0x3c];
  *(int *)((long)param_1 + 0xf4) = iVar1;
  *(int *)(param_1 + 0x1f) = iVar3;
  *(int *)((long)param_1 + 0xfc) = iVar4;
  puVar5 = PTR_close_00713b10;
  iVar1 = param_2[0x41];
  (*(code *)PTR_close_00713b10)(param_2[0x40]);
  (*(code *)puVar5)(iVar1);
  (*(code *)PTR_memcpy_00713ae8)(param_1,param_2,0xe8);
  *(int *)(param_1 + 0x1d) = iVar6;
  *(uint *)((long)param_1 + 0xec) = uVar2;
  return;
}

