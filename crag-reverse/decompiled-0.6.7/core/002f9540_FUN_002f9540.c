// FUN_002f9540

void FUN_002f9540(undefined8 *param_1,long param_2)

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
              if (uVar3 <= uVar5 + 2) goto LAB_002f963e;
              cVar2 = *(char *)(lVar4 + 2 + uVar5);
              *(ulong *)(param_2 + 0x28) = uVar5 + 3;
              if (cVar2 == 'l') {
                if (uVar3 <= uVar5 + 3) goto LAB_002f963e;
                cVar2 = *(char *)(lVar4 + 3 + uVar5);
                *(ulong *)(param_2 + 0x28) = uVar5 + 4;
                if (cVar2 == 'l') {
                  *param_1 = 0;
                  return;
                }
              }
            }
            local_20 = 9;
          }
          else {
LAB_002f963e:
            local_20 = 5;
          }
          uVar6 = FUN_004e3780(param_2,&local_20);
          param_1[1] = uVar6;
          *(undefined4 *)param_1 = 1;
          return;
        }
        break;
      }
      uVar5 = uVar5 + 1;
      *(ulong *)(param_2 + 0x28) = uVar5;
    } while (uVar3 != uVar5);
  }
  FUN_002f2ae0(&local_20);
  if ((int)local_20 == 1) {
    param_1[1] = local_18;
    *(undefined4 *)param_1 = 1;
    return;
  }
  *(undefined4 *)((long)param_1 + 4) = 1;
  *(undefined4 *)(param_1 + 1) = local_20._4_4_;
  *(undefined4 *)param_1 = 0;
  return;
}

