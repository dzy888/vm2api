// FUN_004e38d0

undefined8 FUN_004e38d0(long param_1)

{
  long lVar1;
  byte bVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 local_18 [3];
  
  uVar3 = *(ulong *)(param_1 + 0x20);
  uVar4 = *(ulong *)(param_1 + 0x28);
  if (uVar4 < uVar3) {
    do {
      bVar2 = *(byte *)(*(long *)(param_1 + 0x18) + uVar4);
      uVar7 = (ulong)bVar2;
      if (0x2c < uVar7) {
LAB_004e3968:
        if (bVar2 == 0x5d) {
          *(ulong *)(param_1 + 0x28) = uVar4 + 1;
          return 0;
        }
        goto LAB_004e3996;
      }
      if ((0x100002600U >> (uVar7 & 0x3f) & 1) == 0) {
        if (uVar7 != 0x2c) goto LAB_004e3968;
        *(ulong *)(param_1 + 0x28) = uVar4 + 1;
        if (uVar3 <= uVar4 + 1) goto LAB_004e3996;
        lVar6 = uVar4 + 2;
        goto LAB_004e3941;
      }
      uVar4 = uVar4 + 1;
      *(ulong *)(param_1 + 0x28) = uVar4;
    } while (uVar3 != uVar4);
  }
  local_18[0] = 2;
  uVar5 = FUN_004e2700(param_1,local_18);
  return uVar5;
LAB_004e3941:
  bVar2 = *(byte *)(*(long *)(param_1 + 0x18) + -1 + lVar6);
  if ((0x20 < (ulong)bVar2) || ((0x100002600U >> ((ulong)bVar2 & 0x3f) & 1) == 0)) {
    if (bVar2 == 0x5d) {
      local_18[0] = 0x15;
      uVar5 = FUN_004e2700(param_1,local_18);
      return uVar5;
    }
    goto LAB_004e3996;
  }
  *(long *)(param_1 + 0x28) = lVar6;
  lVar1 = (1 - uVar3) + lVar6;
  lVar6 = lVar6 + 1;
  if (lVar1 == 1) {
LAB_004e3996:
    local_18[0] = 0x16;
    uVar5 = FUN_004e2700(param_1,local_18);
    return uVar5;
  }
  goto LAB_004e3941;
}

