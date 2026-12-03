// FUN_004e1d30

undefined8 FUN_004e1d30(long param_1)

{
  char cVar1;
  byte bVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  bool bVar8;
  undefined8 local_18 [3];
  
  uVar3 = *(ulong *)(param_1 + 0x20);
  uVar6 = *(ulong *)(param_1 + 0x28);
  if (uVar3 <= uVar6) {
LAB_004e1f4b:
    local_18[0] = 0xd;
    uVar5 = FUN_004e24d0(param_1,local_18);
    return uVar5;
  }
  lVar4 = *(long *)(param_1 + 0x18);
  cVar1 = *(char *)(lVar4 + uVar6);
  uVar6 = uVar6 + 1;
  *(ulong *)(param_1 + 0x28) = uVar6;
  if (cVar1 == '0') {
    if ((uVar6 < uVar3) && ((byte)(*(char *)(lVar4 + uVar6) - 0x30U) < 10)) goto LAB_004e1d67;
  }
  else {
    if (8 < (byte)(cVar1 - 0x31U)) goto LAB_004e1f4b;
    if (uVar6 < uVar3) {
      while ((byte)(*(char *)(lVar4 + uVar6) - 0x30U) < 10) {
        uVar6 = uVar6 + 1;
        *(ulong *)(param_1 + 0x28) = uVar6;
        if (uVar3 == uVar6) {
          return 0;
        }
      }
    }
  }
  if (uVar6 < uVar3) {
    cVar1 = *(char *)(lVar4 + uVar6);
    if ((cVar1 == 'e') || (cVar1 == 'E')) {
      uVar7 = uVar6 + 1;
      *(ulong *)(param_1 + 0x28) = uVar7;
      if ((uVar7 < uVar3) &&
         ((*(char *)(lVar4 + uVar7) == '+' || (*(char *)(lVar4 + uVar7) == '-')))) {
        uVar7 = uVar6 + 2;
        *(ulong *)(param_1 + 0x28) = uVar7;
      }
      if (uVar7 < uVar3) {
        cVar1 = *(char *)(lVar4 + uVar7);
        *(ulong *)(param_1 + 0x28) = uVar7 + 1;
        if ((byte)(cVar1 - 0x30U) < 10) {
          if (uVar3 <= uVar7 + 1) {
            return 0;
          }
          uVar6 = uVar7 + 2;
          do {
            if (9 < (byte)(*(char *)(lVar4 + -1 + uVar6) - 0x30U)) {
              return 0;
            }
            *(ulong *)(param_1 + 0x28) = uVar6;
            bVar8 = uVar6 != uVar3;
            uVar6 = uVar6 + 1;
          } while (bVar8);
          return 0;
        }
      }
      goto LAB_004e1f4b;
    }
    if (cVar1 == '.') {
      uVar7 = uVar6 + 1;
      *(ulong *)(param_1 + 0x28) = uVar7;
      if ((uVar3 <= uVar7) || (9 < (byte)(*(char *)(lVar4 + uVar7) - 0x30U))) {
LAB_004e1d67:
        local_18[0] = 0xd;
        uVar5 = FUN_004e1800(param_1,local_18);
        return uVar5;
      }
      do {
        uVar7 = uVar6;
        if (uVar3 - 2 == uVar7) {
          *(ulong *)(param_1 + 0x28) = uVar3;
          return 0;
        }
        bVar2 = *(byte *)(lVar4 + 2 + uVar7);
        uVar6 = uVar7 + 1;
      } while ((byte)(bVar2 - 0x30) < 10);
      *(ulong *)(param_1 + 0x28) = uVar7 + 2;
      if ((bVar2 | 0x20) == 0x65) {
        uVar6 = uVar7 + 3;
        *(ulong *)(param_1 + 0x28) = uVar6;
        if ((uVar6 < uVar3) &&
           ((*(char *)(lVar4 + uVar6) == '+' || (*(char *)(lVar4 + uVar6) == '-')))) {
          uVar6 = uVar7 + 4;
          *(ulong *)(param_1 + 0x28) = uVar6;
        }
        if (uVar6 < uVar3) {
          cVar1 = *(char *)(lVar4 + uVar6);
          *(ulong *)(param_1 + 0x28) = uVar6 + 1;
          if ((byte)(cVar1 - 0x30U) < 10) {
            if (uVar3 <= uVar6 + 1) {
              return 0;
            }
            uVar6 = uVar6 + 2;
            do {
              if (9 < (byte)(*(char *)(lVar4 + -1 + uVar6) - 0x30U)) {
                return 0;
              }
              *(ulong *)(param_1 + 0x28) = uVar6;
              bVar8 = uVar6 != uVar3;
              uVar6 = uVar6 + 1;
            } while (bVar8);
            return 0;
          }
        }
        goto LAB_004e1f4b;
      }
    }
  }
  return 0;
}

