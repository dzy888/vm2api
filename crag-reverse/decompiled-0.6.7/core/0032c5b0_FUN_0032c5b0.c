// FUN_0032c5b0

ulong FUN_0032c5b0(ulong param_1,ulong param_2,char *param_3,ulong param_4)

{
  char cVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong local_80;
  ulong local_78;
  ulong local_70;
  ulong local_68;
  ulong local_60;
  ulong local_58;
  long local_50;
  ulong uStack_48;
  undefined8 local_40;
  ulong local_38;
  
  local_80 = param_1 ^ 0x736f6d6570736575;
  local_70 = param_2 ^ 0x646f72616e646f6d;
  local_78 = param_1 ^ 0x6c7967656e657261;
  local_68 = param_2 ^ 0x7465646279746573;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  uVar3 = 0;
  uVar6 = 0;
  local_60 = param_1;
  local_58 = param_2;
  if (param_4 == 0) goto LAB_0032c7d6;
  if (param_4 == 1) {
    uVar2 = 1;
    uVar6 = 0;
    uVar3 = 0;
    if (*param_3 != '/') goto LAB_0032c7d6;
    goto LAB_0032c7ce;
  }
  if (param_4 == 2) {
    lVar7 = 1;
    uVar5 = 0;
    uVar6 = 0;
    uVar3 = 0;
    if (*param_3 != '/') goto LAB_0032c74e;
LAB_0032c732:
    cVar1 = param_3[lVar7];
    if (param_4 - lVar7 == 1) {
      lVar4 = 1;
      if (cVar1 != '.') {
LAB_0032c76a:
        lVar4 = 0;
      }
    }
    else if ((cVar1 != '.') || (lVar4 = 1, param_3[lVar7 + 1] != '/')) goto LAB_0032c76a;
    uVar3 = lVar4 + lVar7;
  }
  else {
    uVar3 = 0;
    uVar6 = 0;
    uVar5 = 0;
    do {
      if (param_3[uVar5] == '/') {
        if (uVar3 < uVar5) {
          uVar6 = (uVar6 - uVar3) + uVar5;
          uVar6 = uVar6 << 0x3e | uVar6 >> 2;
          FUN_0062c7b0(&local_80,param_3 + uVar3);
        }
        if (param_4 - 2 == uVar5) {
          lVar7 = 1;
          if (param_3[uVar5 + 1] != '.') {
LAB_0032c6a0:
            lVar7 = 0;
          }
        }
        else if ((param_3[uVar5 + 1] != '.') || (lVar7 = 1, param_3[uVar5 + 2] != '/'))
        goto LAB_0032c6a0;
        uVar3 = lVar7 + uVar5 + 1;
      }
      uVar5 = uVar5 + 1;
    } while (param_4 - 2 != uVar5);
    lVar7 = param_4 - 1;
    if (param_3[uVar5] == '/') {
      if (uVar3 <= param_4 - 3) {
        uVar6 = uVar6 + (uVar5 - uVar3);
        uVar6 = uVar6 << 0x3e | uVar6 >> 2;
        FUN_0062c7b0(&local_80);
      }
      goto LAB_0032c732;
    }
LAB_0032c74e:
    cVar1 = param_3[lVar7];
  }
  if (cVar1 != '/') goto LAB_0032c7d6;
  uVar2 = uVar5 + 2;
  if (uVar3 <= uVar5) {
    uVar6 = uVar6 + (lVar7 - uVar3);
    uVar6 = uVar6 << 0x3e | uVar6 >> 2;
    FUN_0062c7b0(&local_80,param_3 + uVar3,lVar7 - uVar3);
  }
  if (param_4 - uVar2 == 1) {
    lVar7 = 1;
    if (param_3[uVar2] != '.') goto LAB_0032c7ce;
  }
  else {
    if (param_4 == uVar2) {
      uVar2 = param_4;
    }
    else if ((param_3[uVar2] == '.') && (lVar7 = 1, param_3[uVar5 + 3] == '/')) goto LAB_0032c7d0;
LAB_0032c7ce:
    lVar7 = 0;
  }
LAB_0032c7d0:
  uVar3 = uVar2 + lVar7;
LAB_0032c7d6:
  lVar7 = param_4 - uVar3;
  if (uVar3 <= param_4 && lVar7 != 0) {
    uVar6 = uVar6 + lVar7 << 0x3e | uVar6 + lVar7 >> 2;
    FUN_0062c7b0(&local_80,param_3 + uVar3,lVar7);
  }
  local_38 = uVar6;
  FUN_0062c7b0(&local_80,&local_38,8);
  uStack_48 = local_50 << 0x38 | uStack_48;
  local_68 = local_68 ^ uStack_48;
  local_80 = local_80 + local_70;
  uVar2 = (local_70 << 0xd | local_70 >> 0x33) ^ local_80;
  uVar6 = (local_68 << 0x10 | local_68 >> 0x30) ^ local_78 + local_68;
  uVar5 = local_78 + local_68 + uVar2;
  uVar3 = (local_80 << 0x20 | local_80 >> 0x20) + uVar6;
  uVar2 = (uVar2 << 0x11 | uVar2 >> 0x2f) ^ uVar5;
  uVar6 = (uVar6 << 0x15 | uVar6 >> 0x2b) ^ uVar3;
  uVar3 = (uVar3 ^ uStack_48) + uVar2;
  uVar5 = ((uVar5 << 0x20 | uVar5 >> 0x20) ^ 0xff) + uVar6;
  uVar2 = (uVar2 << 0xd | uVar2 >> 0x33) ^ uVar3;
  uVar6 = (uVar6 << 0x10 | uVar6 >> 0x30) ^ uVar5;
  uVar5 = uVar5 + uVar2;
  uVar3 = (uVar3 << 0x20 | uVar3 >> 0x20) + uVar6;
  uVar2 = (uVar2 << 0x11 | uVar2 >> 0x2f) ^ uVar5;
  uVar6 = (uVar6 << 0x15 | uVar6 >> 0x2b) ^ uVar3;
  uVar3 = uVar3 + uVar2;
  uVar5 = (uVar5 << 0x20 | uVar5 >> 0x20) + uVar6;
  uVar2 = (uVar2 << 0xd | uVar2 >> 0x33) ^ uVar3;
  uVar6 = (uVar6 << 0x10 | uVar6 >> 0x30) ^ uVar5;
  uVar5 = uVar5 + uVar2;
  uVar3 = (uVar3 << 0x20 | uVar3 >> 0x20) + uVar6;
  uVar2 = (uVar2 << 0x11 | uVar2 >> 0x2f) ^ uVar5;
  uVar6 = (uVar6 << 0x15 | uVar6 >> 0x2b) ^ uVar3;
  uVar5 = (uVar5 << 0x20 | uVar5 >> 0x20) + uVar6;
  uVar2 = (uVar2 << 0xd | uVar2 >> 0x33) ^ uVar3 + uVar2;
  uVar3 = (uVar6 << 0x10 | uVar6 >> 0x30) ^ uVar5;
  uVar5 = uVar5 + uVar2;
  return (uVar5 << 0x20 | uVar5 >> 0x20) ^ (uVar2 << 0x11 | uVar2 >> 0x2f) ^
         (uVar3 << 0x15 | uVar3 >> 0x2b) ^ uVar5;
}

