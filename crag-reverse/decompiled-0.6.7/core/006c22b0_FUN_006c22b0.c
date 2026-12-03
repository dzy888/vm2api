// FUN_006c22b0

void FUN_006c22b0(long *param_1,ulong param_2)

{
  int iVar1;
  int *piVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  undefined1 local_178 [16];
  undefined1 local_168 [144];
  long local_d8;
  ulong uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  
  uVar3 = param_2 & 0xffffffff;
  FUN_006b81c0(&local_d8,param_2,"",0x1000);
  uVar4 = uStack_d0;
  lVar5 = local_d8;
  if (local_d8 == -1) {
    local_58 = 0;
    uStack_50 = 0;
    local_68 = 0;
    uStack_60 = 0;
    local_78 = 0;
    uStack_70 = 0;
    local_88 = 0;
    uStack_80 = 0;
    local_98 = 0;
    uStack_90 = 0;
    local_a8 = 0;
    uStack_a0 = 0;
    local_b8 = 0;
    uStack_b0 = 0;
    local_c8 = 0;
    uStack_c0 = 0;
    local_d8 = 0;
    uStack_d0 = 0;
    iVar1 = (*(code *)PTR_fstat64_00713bb8)(uVar3,&local_d8);
    if (iVar1 != -1) {
      (*(code *)PTR_memcpy_00713ae8)(local_168,&local_d8,0x90);
      lVar5 = 0;
      goto LAB_006c237d;
    }
    piVar2 = (int *)(*(code *)PTR___errno_location_00713b48)();
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
    }
    uVar4 = (long)*piVar2 << 0x20 | 2;
  }
  else {
    (*(code *)PTR_memcpy_00713ae8)(local_178,&local_c8,0xa0);
    uVar3 = uVar4;
    if ((int)lVar5 != 2) {
LAB_006c237d:
      (*(code *)PTR_memcpy_00713ae8)(param_1 + 2,local_178,0xa0);
      *param_1 = lVar5;
      param_1[1] = uVar3;
      return;
    }
  }
  param_1[1] = uVar4;
  *param_1 = 2;
  return;
}

