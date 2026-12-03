// FUN_0032d060

ulong FUN_0032d060(ulong param_1,ulong param_2,long *param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong local_60;
  ulong local_58;
  ulong local_50;
  ulong local_48;
  ulong local_40;
  ulong local_38;
  ulong local_30;
  long local_28;
  ulong uStack_20;
  undefined8 local_18;
  
  local_58 = param_1 ^ 0x736f6d6570736575;
  local_48 = param_2 ^ 0x646f72616e646f6d;
  local_50 = param_1 ^ 0x6c7967656e657261;
  local_40 = param_2 ^ 0x7465646279746573;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  lVar3 = *param_3;
  local_60 = (ulong)(lVar3 != 0);
  local_38 = param_1;
  local_30 = param_2;
  FUN_0062c7b0(&local_58,&local_60,8);
  if (lVar3 == 0) {
    local_60 = (ulong)*(byte *)(param_3 + 1);
    puVar5 = &local_60;
    lVar3 = 8;
  }
  else {
    puVar5 = (ulong *)param_3[1];
    lVar3 = param_3[2];
  }
  FUN_0062c7b0(&local_58,puVar5,lVar3);
  uStack_20 = local_28 << 0x38 | uStack_20;
  local_40 = local_40 ^ uStack_20;
  local_58 = local_58 + local_48;
  uVar4 = (local_48 << 0xd | local_48 >> 0x33) ^ local_58;
  uVar2 = (local_40 << 0x10 | local_40 >> 0x30) ^ local_50 + local_40;
  uVar6 = local_50 + local_40 + uVar4;
  uVar1 = (local_58 << 0x20 | local_58 >> 0x20) + uVar2;
  uVar4 = (uVar4 << 0x11 | uVar4 >> 0x2f) ^ uVar6;
  uVar2 = (uVar2 << 0x15 | uVar2 >> 0x2b) ^ uVar1;
  uVar1 = (uVar1 ^ uStack_20) + uVar4;
  uVar6 = ((uVar6 << 0x20 | uVar6 >> 0x20) ^ 0xff) + uVar2;
  uVar4 = (uVar4 << 0xd | uVar4 >> 0x33) ^ uVar1;
  uVar2 = (uVar2 << 0x10 | uVar2 >> 0x30) ^ uVar6;
  uVar6 = uVar6 + uVar4;
  uVar1 = (uVar1 << 0x20 | uVar1 >> 0x20) + uVar2;
  uVar4 = (uVar4 << 0x11 | uVar4 >> 0x2f) ^ uVar6;
  uVar2 = (uVar2 << 0x15 | uVar2 >> 0x2b) ^ uVar1;
  uVar1 = uVar1 + uVar4;
  uVar6 = (uVar6 << 0x20 | uVar6 >> 0x20) + uVar2;
  uVar4 = (uVar4 << 0xd | uVar4 >> 0x33) ^ uVar1;
  uVar2 = (uVar2 << 0x10 | uVar2 >> 0x30) ^ uVar6;
  uVar6 = uVar6 + uVar4;
  uVar1 = (uVar1 << 0x20 | uVar1 >> 0x20) + uVar2;
  uVar4 = (uVar4 << 0x11 | uVar4 >> 0x2f) ^ uVar6;
  uVar2 = (uVar2 << 0x15 | uVar2 >> 0x2b) ^ uVar1;
  uVar6 = (uVar6 << 0x20 | uVar6 >> 0x20) + uVar2;
  uVar4 = (uVar4 << 0xd | uVar4 >> 0x33) ^ uVar1 + uVar4;
  uVar1 = (uVar2 << 0x10 | uVar2 >> 0x30) ^ uVar6;
  uVar6 = uVar6 + uVar4;
  return (uVar6 << 0x20 | uVar6 >> 0x20) ^ (uVar4 << 0x11 | uVar4 >> 0x2f) ^
         (uVar1 << 0x15 | uVar1 >> 0x2b) ^ uVar6;
}

