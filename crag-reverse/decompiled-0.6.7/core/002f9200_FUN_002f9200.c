// FUN_002f9200

void FUN_002f9200(long *param_1,long param_2)

{
  byte bVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long local_20;
  long lStack_18;
  long local_10;
  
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
              if (uVar3 <= uVar5 + 2) goto LAB_002f92fa;
              cVar2 = *(char *)(lVar4 + 2 + uVar5);
              *(ulong *)(param_2 + 0x28) = uVar5 + 3;
              if (cVar2 == 'l') {
                if (uVar3 <= uVar5 + 3) goto LAB_002f92fa;
                cVar2 = *(char *)(lVar4 + 3 + uVar5);
                *(ulong *)(param_2 + 0x28) = uVar5 + 4;
                if (cVar2 == 'l') {
                  *param_1 = -1;
                  return;
                }
              }
            }
            local_20 = 9;
          }
          else {
LAB_002f92fa:
            local_20 = 5;
          }
          lStack_18 = FUN_004e3780(param_2,&local_20);
          goto LAB_002f92e9;
        }
        break;
      }
      uVar5 = uVar5 + 1;
      *(ulong *)(param_2 + 0x28) = uVar5;
    } while (uVar3 != uVar5);
  }
  FUN_003287a0(&local_20);
  if (local_20 != -1) {
    param_1[2] = local_10;
    *param_1 = local_20;
    param_1[1] = lStack_18;
    return;
  }
LAB_002f92e9:
  param_1[1] = lStack_18;
  *param_1 = -2;
  return;
}

