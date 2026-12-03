// FUN_002f8eb0

void FUN_002f8eb0(undefined2 *param_1,long param_2)

{
  byte bVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 local_20;
  undefined8 local_18;
  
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
              if (uVar3 <= uVar5 + 2) goto LAB_002f8f9f;
              cVar2 = *(char *)(lVar4 + 2 + uVar5);
              *(ulong *)(param_2 + 0x28) = uVar5 + 3;
              if (cVar2 == 'l') {
                if (uVar3 <= uVar5 + 3) goto LAB_002f8f9f;
                cVar2 = *(char *)(lVar4 + 3 + uVar5);
                *(ulong *)(param_2 + 0x28) = uVar5 + 4;
                if (cVar2 == 'l') {
                  *param_1 = 0xff00;
                  return;
                }
              }
            }
            local_20 = 9;
          }
          else {
LAB_002f8f9f:
            local_20 = 5;
          }
          uVar6 = FUN_004e3780(param_2,&local_20);
          *(undefined8 *)(param_1 + 4) = uVar6;
          *(undefined1 *)param_1 = 1;
          return;
        }
        break;
      }
      uVar5 = uVar5 + 1;
      *(ulong *)(param_2 + 0x28) = uVar5;
    } while (uVar3 != uVar5);
  }
  FUN_002d15e0(&local_20);
  if ((char)local_20 == '\x01') {
    *(undefined8 *)(param_1 + 4) = local_18;
    *(undefined1 *)param_1 = 1;
    return;
  }
  *(undefined1 *)((long)param_1 + 1) = local_20._1_1_;
  *(undefined1 *)param_1 = 0;
  return;
}

