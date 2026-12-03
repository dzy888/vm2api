// FUN_00648420

undefined8 FUN_00648420(long param_1)

{
  byte bVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined1 local_21;
  undefined8 local_20 [3];
  
  uVar3 = *(ulong *)(param_1 + 0x20);
  uVar5 = *(ulong *)(param_1 + 0x28);
  if (uVar5 < uVar3) {
    lVar4 = *(long *)(param_1 + 0x18);
    do {
      bVar1 = *(byte *)(lVar4 + uVar5);
      if ((0x20 < (ulong)bVar1) || ((0x100002600U >> ((ulong)bVar1 & 0x3f) & 1) == 0)) {
        if (bVar1 != 0x6e) {
          uVar6 = FUN_004e30e0(param_1,&local_21,&DAT_00705918);
          uVar6 = FUN_0021b8c0(uVar6,param_1);
          return uVar6;
        }
        *(ulong *)(param_1 + 0x28) = uVar5 + 1;
        if (uVar5 + 1 < uVar3) {
          cVar2 = *(char *)(lVar4 + 1 + uVar5);
          *(ulong *)(param_1 + 0x28) = uVar5 + 2;
          if (cVar2 == 'u') {
            if (uVar3 <= uVar5 + 2) goto LAB_006484d5;
            cVar2 = *(char *)(lVar4 + 2 + uVar5);
            *(ulong *)(param_1 + 0x28) = uVar5 + 3;
            if (cVar2 == 'l') {
              if (uVar3 <= uVar5 + 3) goto LAB_006484d5;
              cVar2 = *(char *)(lVar4 + 3 + uVar5);
              *(ulong *)(param_1 + 0x28) = uVar5 + 4;
              if (cVar2 == 'l') {
                return 0;
              }
            }
          }
          local_20[0] = 9;
        }
        else {
LAB_006484d5:
          local_20[0] = 5;
        }
        uVar6 = FUN_004e3780(param_1,local_20);
        return uVar6;
      }
      uVar5 = uVar5 + 1;
      *(ulong *)(param_1 + 0x28) = uVar5;
    } while (uVar3 != uVar5);
  }
  local_20[0] = 5;
  uVar6 = FUN_004e2700(param_1,local_20);
  return uVar6;
}

