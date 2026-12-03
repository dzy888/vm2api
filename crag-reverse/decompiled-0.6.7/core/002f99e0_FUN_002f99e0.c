// FUN_002f99e0

void FUN_002f99e0(long *param_1,long param_2)

{
  byte bVar1;
  char cVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined8 local_20 [3];
  
  uVar3 = *(ulong *)(param_2 + 0x20);
  uVar4 = *(ulong *)(param_2 + 0x28);
  if (uVar4 < uVar3) {
    lVar5 = *(long *)(param_2 + 0x18);
    do {
      bVar1 = *(byte *)(lVar5 + uVar4);
      if ((0x20 < (ulong)bVar1) || ((0x100002600U >> ((ulong)bVar1 & 0x3f) & 1) == 0)) {
        if (bVar1 == 0x6e) {
          *(ulong *)(param_2 + 0x28) = uVar4 + 1;
          if (uVar4 + 1 < uVar3) {
            cVar2 = *(char *)(lVar5 + 1 + uVar4);
            *(ulong *)(param_2 + 0x28) = uVar4 + 2;
            if (cVar2 == 'u') {
              if (uVar3 <= uVar4 + 2) goto LAB_002f9aa9;
              cVar2 = *(char *)(lVar5 + 2 + uVar4);
              *(ulong *)(param_2 + 0x28) = uVar4 + 3;
              if (cVar2 == 'l') {
                if (uVar3 <= uVar4 + 3) goto LAB_002f9aa9;
                cVar2 = *(char *)(lVar5 + 3 + uVar4);
                *(ulong *)(param_2 + 0x28) = uVar4 + 4;
                if (cVar2 == 'l') {
                  *param_1 = 0;
                  return;
                }
              }
            }
            local_20[0] = 9;
          }
          else {
LAB_002f9aa9:
            local_20[0] = 5;
          }
          lVar5 = FUN_004e3780(param_2,local_20);
          param_1[1] = lVar5;
          *param_1 = 2;
          return;
        }
        break;
      }
      uVar4 = uVar4 + 1;
      *(ulong *)(param_2 + 0x28) = uVar4;
    } while (uVar3 != uVar4);
  }
  auVar6 = FUN_002f2db0(param_2);
  param_1[1] = auVar6._8_8_;
  *param_1 = auVar6._0_8_ + 1;
  return;
}

