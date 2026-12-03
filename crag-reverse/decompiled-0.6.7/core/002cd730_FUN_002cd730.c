// FUN_002cd730

void FUN_002cd730(undefined1 *param_1,long *param_2)

{
  byte bVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  bool bVar7;
  undefined8 local_20 [3];
  
  lVar2 = *param_2;
  uVar3 = *(ulong *)(lVar2 + 0x20);
  uVar5 = *(ulong *)(lVar2 + 0x28);
  if (uVar5 < uVar3) {
    do {
      bVar1 = *(byte *)(*(long *)(lVar2 + 0x18) + uVar5);
      if ((0x20 < (ulong)bVar1) || ((0x100002600U >> ((ulong)bVar1 & 0x3f) & 1) == 0)) {
        if (bVar1 == 0x7d) {
          param_1[1] = 0;
          goto LAB_002cd82b;
        }
        if ((char)param_2[1] != '\0') {
          *(undefined1 *)(param_2 + 1) = 0;
          if (bVar1 == 0x22) goto LAB_002cd827;
          local_20[0] = 0x11;
          goto LAB_002cd78e;
        }
        if (bVar1 != 0x2c) {
          local_20[0] = 8;
          goto LAB_002cd78e;
        }
        *(ulong *)(lVar2 + 0x28) = uVar5 + 1;
        if (uVar3 <= uVar5 + 1) goto LAB_002cd813;
        uVar5 = uVar5 + 2;
        goto LAB_002cd7ed;
      }
      uVar5 = uVar5 + 1;
      *(ulong *)(lVar2 + 0x28) = uVar5;
    } while (uVar3 != uVar5);
  }
  local_20[0] = 3;
  goto LAB_002cd78e;
LAB_002cd7ed:
  do {
    bVar1 = *(byte *)(*(long *)(lVar2 + 0x18) + -1 + uVar5);
    uVar6 = (ulong)bVar1;
    if (0x22 < uVar6) {
LAB_002cd835:
      if (bVar1 == 0x7d) {
        local_20[0] = 0x15;
      }
      else {
        local_20[0] = 0x11;
      }
      goto LAB_002cd78e;
    }
    if ((0x100002600U >> (uVar6 & 0x3f) & 1) == 0) {
      if (uVar6 == 0x22) {
LAB_002cd827:
        param_1[1] = 1;
LAB_002cd82b:
        *param_1 = 0;
        return;
      }
      goto LAB_002cd835;
    }
    *(ulong *)(lVar2 + 0x28) = uVar5;
    bVar7 = uVar5 != uVar3;
    uVar5 = uVar5 + 1;
  } while (bVar7);
LAB_002cd813:
  local_20[0] = 5;
LAB_002cd78e:
  uVar4 = FUN_004e1800(lVar2,local_20);
  *(undefined8 *)(param_1 + 8) = uVar4;
  *param_1 = 1;
  return;
}

