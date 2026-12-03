// FUN_004e21c0

undefined8 FUN_004e21c0(long param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  uint6 uVar5;
  undefined8 uVar6;
  int *piVar7;
  long local_68;
  undefined8 local_60;
  undefined8 local_58;
  int local_50 [2];
  undefined8 local_48;
  int local_40 [2];
  undefined8 local_38;
  int local_30 [2];
  undefined8 local_28;
  undefined8 local_20;
  
  uVar2 = *(ulong *)(param_1 + 0x20);
  uVar3 = *(ulong *)(param_1 + 0x28);
  if (uVar2 <= uVar3) {
LAB_004e2497:
    local_68 = 10;
    uVar6 = FUN_004e1800(param_1,&local_68);
    goto LAB_004e24aa;
  }
  lVar4 = *(long *)(param_1 + 0x18);
  cVar1 = *(char *)(lVar4 + uVar3);
  uVar5 = local_68._2_6_;
  switch(cVar1) {
  case '[':
    local_68 = CONCAT71(local_68._1_7_,10);
    break;
  case '\\':
  case ']':
  case '^':
  case '_':
  case '`':
  case 'a':
  case 'b':
  case 'c':
  case 'd':
  case 'e':
  case 'g':
  case 'h':
  case 'i':
  case 'j':
  case 'k':
  case 'l':
  case 'm':
  case 'o':
  case 'p':
  case 'q':
  case 'r':
  case 's':
  case 'u':
  case 'v':
  case 'w':
  case 'x':
  case 'y':
  case 'z':
switchD_004e2205_caseD_5c:
    if (9 < (byte)(cVar1 - 0x30U)) goto LAB_004e2497;
    FUN_004e1bb0(local_40,param_1,1);
    if (local_40[0] == -1) {
      return local_38;
    }
    piVar7 = local_40;
LAB_004e2454:
    uVar6 = FUN_00683b10(piVar7,param_2,param_3);
    goto LAB_004e24aa;
  case 'f':
    *(ulong *)(param_1 + 0x28) = uVar3 + 1;
    if (uVar3 + 1 < uVar2) {
      cVar1 = *(char *)(lVar4 + 1 + uVar3);
      *(ulong *)(param_1 + 0x28) = uVar3 + 2;
      if (cVar1 == 'a') {
        if (uVar2 <= uVar3 + 2) goto LAB_004e23e3;
        cVar1 = *(char *)(lVar4 + 2 + uVar3);
        *(ulong *)(param_1 + 0x28) = uVar3 + 3;
        if (cVar1 == 'l') {
          if (uVar2 <= uVar3 + 3) goto LAB_004e23e3;
          cVar1 = *(char *)(lVar4 + 3 + uVar3);
          *(ulong *)(param_1 + 0x28) = uVar3 + 4;
          if (cVar1 == 's') {
            if (uVar2 <= uVar3 + 4) goto LAB_004e23e3;
            cVar1 = *(char *)(lVar4 + 4 + uVar3);
            *(ulong *)(param_1 + 0x28) = uVar3 + 5;
            if (cVar1 == 'e') {
              local_68 = (ulong)uVar5 << 0x10;
              break;
            }
          }
        }
      }
LAB_004e2433:
      local_68 = 9;
      goto LAB_004e23eb;
    }
    goto LAB_004e23e3;
  case 'n':
    *(ulong *)(param_1 + 0x28) = uVar3 + 1;
    if (uVar3 + 1 < uVar2) {
      cVar1 = *(char *)(lVar4 + 1 + uVar3);
      *(ulong *)(param_1 + 0x28) = uVar3 + 2;
      if (cVar1 == 'u') {
        if (uVar2 <= uVar3 + 2) goto LAB_004e23e3;
        cVar1 = *(char *)(lVar4 + 2 + uVar3);
        *(ulong *)(param_1 + 0x28) = uVar3 + 3;
        if (cVar1 == 'l') {
          if (uVar2 <= uVar3 + 3) goto LAB_004e23e3;
          cVar1 = *(char *)(lVar4 + 3 + uVar3);
          *(ulong *)(param_1 + 0x28) = uVar3 + 4;
          if (cVar1 == 'l') {
            local_68 = CONCAT71(local_68._1_7_,7);
            break;
          }
        }
      }
      goto LAB_004e2433;
    }
    goto LAB_004e23e3;
  case 't':
    *(ulong *)(param_1 + 0x28) = uVar3 + 1;
    if (uVar3 + 1 < uVar2) {
      cVar1 = *(char *)(lVar4 + 1 + uVar3);
      *(ulong *)(param_1 + 0x28) = uVar3 + 2;
      if (cVar1 == 'r') {
        if (uVar2 <= uVar3 + 2) goto LAB_004e23e3;
        cVar1 = *(char *)(lVar4 + 2 + uVar3);
        *(ulong *)(param_1 + 0x28) = uVar3 + 3;
        if (cVar1 == 'u') {
          if (uVar2 <= uVar3 + 3) goto LAB_004e23e3;
          cVar1 = *(char *)(lVar4 + 3 + uVar3);
          *(ulong *)(param_1 + 0x28) = uVar3 + 4;
          if (cVar1 == 'e') {
            local_68 = CONCAT62(uVar5,0x100);
            break;
          }
        }
      }
      goto LAB_004e2433;
    }
LAB_004e23e3:
    local_68 = 5;
LAB_004e23eb:
    uVar6 = FUN_004e24d0(param_1,&local_68);
    return uVar6;
  case '{':
    local_68 = CONCAT71(local_68._1_7_,0xb);
    break;
  default:
    if (cVar1 != '\"') {
      if (cVar1 != '-') goto switchD_004e2205_caseD_5c;
      *(ulong *)(param_1 + 0x28) = uVar3 + 1;
      FUN_004e1bb0(local_50,param_1,0);
      if (local_50[0] == -1) {
        return local_48;
      }
      piVar7 = local_50;
      goto LAB_004e2454;
    }
    *(ulong *)(param_1 + 0x28) = uVar3 + 1;
    *(undefined8 *)(param_1 + 0x10) = 0;
    FUN_00686fa0(local_30,(long *)(param_1 + 0x18));
    if (local_30[0] == 2) {
      return local_28;
    }
    local_60 = local_28;
    local_58 = local_20;
    local_68 = CONCAT71(local_68._1_7_,5);
  }
  uVar6 = FUN_00683b80(&local_68,param_2,param_3);
LAB_004e24aa:
  uVar6 = FUN_0021b870(uVar6,param_1);
  return uVar6;
}

