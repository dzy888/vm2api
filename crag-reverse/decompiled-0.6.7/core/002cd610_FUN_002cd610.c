// FUN_002cd610

void FUN_002cd610(undefined1 *param_1,long *param_2)

{
  long lVar1;
  byte bVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 local_20 [3];
  
  lVar3 = *param_2;
  uVar4 = *(ulong *)(lVar3 + 0x20);
  uVar5 = *(ulong *)(lVar3 + 0x28);
  if (uVar5 < uVar4) {
    do {
      bVar2 = *(byte *)(*(long *)(lVar3 + 0x18) + uVar5);
      if ((0x20 < (ulong)bVar2) || ((0x100002600U >> ((ulong)bVar2 & 0x3f) & 1) == 0)) {
        if (bVar2 == 0x5d) {
          param_1[1] = 0;
          goto LAB_002cd706;
        }
        if ((char)param_2[1] != '\0') {
          *(undefined1 *)(param_2 + 1) = 0;
          param_1[1] = 1;
          goto LAB_002cd706;
        }
        if (bVar2 != 0x2c) {
          local_20[0] = 7;
          goto LAB_002cd66e;
        }
        *(ulong *)(lVar3 + 0x28) = uVar5 + 1;
        if (uVar4 <= uVar5 + 1) goto LAB_002cd6e7;
        lVar7 = uVar5 + 2;
        goto LAB_002cd6c2;
      }
      uVar5 = uVar5 + 1;
      *(ulong *)(lVar3 + 0x28) = uVar5;
    } while (uVar4 != uVar5);
  }
  local_20[0] = 2;
  goto LAB_002cd66e;
  while( true ) {
    *(long *)(lVar3 + 0x28) = lVar7;
    lVar1 = (1 - uVar4) + lVar7;
    lVar7 = lVar7 + 1;
    if (lVar1 == 1) break;
LAB_002cd6c2:
    bVar2 = *(byte *)(*(long *)(lVar3 + 0x18) + -1 + lVar7);
    if ((0x20 < (ulong)bVar2) || ((0x100002600U >> ((ulong)bVar2 & 0x3f) & 1) == 0)) {
      if (bVar2 != 0x5d) {
        param_1[1] = 1;
LAB_002cd706:
        *param_1 = 0;
        return;
      }
      local_20[0] = 0x15;
      goto LAB_002cd66e;
    }
  }
LAB_002cd6e7:
  local_20[0] = 5;
LAB_002cd66e:
  uVar6 = FUN_004e2700(lVar3,local_20);
  *(undefined8 *)(param_1 + 8) = uVar6;
  *param_1 = 1;
  return;
}

