// FUN_004e2580

undefined8 FUN_004e2580(long param_1)

{
  byte bVar1;
  ulong uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 local_18 [3];
  
  uVar2 = *(ulong *)(param_1 + 0x28);
  if (uVar2 < *(ulong *)(param_1 + 0x20)) {
    do {
      bVar1 = *(byte *)(*(long *)(param_1 + 0x18) + uVar2);
      uVar4 = (ulong)bVar1;
      if (0x2c < uVar4) {
LAB_004e25ec:
        if (bVar1 == 0x7d) {
          *(ulong *)(param_1 + 0x28) = uVar2 + 1;
          return 0;
        }
        local_18[0] = 0x16;
        uVar3 = FUN_004e1800(param_1,local_18);
        return uVar3;
      }
      if ((0x100002600U >> (uVar4 & 0x3f) & 1) == 0) {
        if (uVar4 == 0x2c) {
          local_18[0] = 0x15;
          uVar3 = FUN_004e1800(param_1,local_18);
          return uVar3;
        }
        goto LAB_004e25ec;
      }
      uVar2 = uVar2 + 1;
      *(ulong *)(param_1 + 0x28) = uVar2;
    } while (*(ulong *)(param_1 + 0x20) != uVar2);
  }
  local_18[0] = 3;
  uVar3 = FUN_004e1800(param_1,local_18);
  return uVar3;
}

