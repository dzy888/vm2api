// FUN_002f8fd0

void FUN_002f8fd0(undefined8 *param_1,long param_2)

{
  byte bVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  uVar3 = *(ulong *)(param_2 + 0x20);
  uVar5 = *(ulong *)(param_2 + 0x28);
  if (uVar5 < uVar3) {
    lVar4 = *(long *)(param_2 + 0x18);
    do {
      bVar1 = *(byte *)(lVar4 + uVar5);
      if ((0x20 < (ulong)bVar1) || ((0x100002600U >> ((ulong)bVar1 & 0x3f) & 1) == 0)) {
        if (bVar1 == 0x6e) {
          *(ulong *)(param_2 + 0x28) = uVar5 + 1;
          if (uVar5 + 1 < uVar3) {
            cVar2 = *(char *)(lVar4 + 1 + uVar5);
            *(ulong *)(param_2 + 0x28) = uVar5 + 2;
            if (cVar2 == 'u') {
              if (uVar3 <= uVar5 + 2) goto LAB_002f90bd;
              cVar2 = *(char *)(lVar4 + 2 + uVar5);
              *(ulong *)(param_2 + 0x28) = uVar5 + 3;
              if (cVar2 == 'l') {
                if (uVar3 <= uVar5 + 3) goto LAB_002f90bd;
                cVar2 = *(char *)(lVar4 + 3 + uVar5);
                *(ulong *)(param_2 + 0x28) = uVar5 + 4;
                if (cVar2 == 'l') {
                  *(undefined1 *)param_1 = 0xff;
                  return;
                }
              }
            }
            local_28 = 9;
          }
          else {
LAB_002f90bd:
            local_28 = 5;
          }
          uStack_20 = FUN_004e3780(param_2,&local_28);
          goto LAB_002f90b0;
        }
        break;
      }
      uVar5 = uVar5 + 1;
      *(ulong *)(param_2 + 0x28) = uVar5;
    } while (uVar3 != uVar5);
  }
  FUN_002cdba0(&local_28);
  if ((char)local_28 != -1) {
    param_1[2] = local_18;
    param_1[3] = uStack_10;
    *param_1 = local_28;
    param_1[1] = uStack_20;
    return;
  }
LAB_002f90b0:
  param_1[1] = uStack_20;
  *(undefined1 *)param_1 = 0xfe;
  return;
}

