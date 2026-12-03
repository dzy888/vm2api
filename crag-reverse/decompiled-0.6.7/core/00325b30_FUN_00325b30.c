// FUN_00325b30

void FUN_00325b30(undefined1 *param_1,long *param_2)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 local_20 [3];
  
  lVar1 = *param_2;
  uVar2 = *(ulong *)(lVar1 + 0x28);
  if (uVar2 < *(ulong *)(lVar1 + 0x20)) {
    do {
      uVar4 = (ulong)*(byte *)(*(long *)(lVar1 + 0x18) + uVar2);
      if (0x3a < uVar4) {
LAB_00325bb0:
        local_20[0] = 6;
        goto LAB_00325b7c;
      }
      if ((0x100002600U >> (uVar4 & 0x3f) & 1) == 0) {
        if (uVar4 == 0x3a) {
          *(ulong *)(lVar1 + 0x28) = uVar2 + 1;
          FUN_002cdba0();
          return;
        }
        goto LAB_00325bb0;
      }
      uVar2 = uVar2 + 1;
      *(ulong *)(lVar1 + 0x28) = uVar2;
    } while (*(ulong *)(lVar1 + 0x20) != uVar2);
  }
  local_20[0] = 3;
LAB_00325b7c:
  uVar3 = FUN_004e2700(lVar1,local_20);
  *(undefined8 *)(param_1 + 8) = uVar3;
  *param_1 = 0xff;
  return;
}

