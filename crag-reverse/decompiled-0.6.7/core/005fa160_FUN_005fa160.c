// FUN_005fa160

void FUN_005fa160(long param_1,long param_2,ulong param_3)

{
  long lVar1;
  undefined *puVar2;
  ulong uVar3;
  uint uVar4;
  char cVar5;
  ulong uVar6;
  ulong local_48;
  long local_40;
  undefined8 local_38;
  
  puVar2 = PTR_memcpy_00713ae8;
  lVar1 = param_1 + 0x28;
  uVar3 = (ulong)*(byte *)(param_1 + 0x68);
  local_48 = param_3;
  if (uVar3 < 0x38) {
    *(ulong *)(lVar1 + uVar3) = param_3;
    uVar6 = uVar3 + 8;
  }
  else {
    local_38 = (long)register0x00000020 + (-8 - uVar3);
    uVar6 = uVar3 - 0x38;
    local_40 = param_2;
    (*(code *)PTR_memcpy_00713ae8)(lVar1 + uVar3,&local_48);
    *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + 1;
    FUN_0068b910(param_1,lVar1,1);
    (*(code *)puVar2)(lVar1,(uVar6 & 0x7fffffffffffffc0) + local_38,uVar6);
    param_2 = local_40;
  }
  *(char *)(param_1 + 0x68) = (char)uVar6;
  uVar3 = 0x40 - uVar6;
  if (param_3 < uVar3) {
    (*(code *)PTR_memcpy_00713ae8)(lVar1 + uVar6,param_2,param_3);
    cVar5 = (char)uVar6 + (char)param_3;
  }
  else {
    if (uVar6 != 0) {
      param_2 = param_2 + uVar3;
      (*(code *)PTR_memcpy_00713ae8)(uVar6 + lVar1);
      *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + 1;
      FUN_0068b910(param_1,lVar1,1);
      param_3 = param_3 - uVar3;
    }
    uVar4 = (uint)param_3 & 0x3f;
    cVar5 = (char)uVar4;
    if (param_3 >> 6 != 0) {
      *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + (param_3 >> 6);
      FUN_0068b910(param_1);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar1,(param_3 & 0x7fffffffffffffc0) + param_2,uVar4);
  }
  *(char *)(param_1 + 0x68) = cVar5;
  return;
}

