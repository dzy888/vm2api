// FUN_0032d220

ulong FUN_0032d220(ulong param_1,ulong param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 local_51;
  ulong local_50;
  ulong local_48;
  ulong local_40;
  ulong local_38;
  ulong local_30;
  ulong local_28;
  long local_20;
  ulong uStack_18;
  undefined8 local_10;
  
  local_50 = param_1 ^ 0x736f6d6570736575;
  local_40 = param_2 ^ 0x646f72616e646f6d;
  local_48 = param_1 ^ 0x6c7967656e657261;
  local_38 = param_2 ^ 0x7465646279746573;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  local_30 = param_1;
  local_28 = param_2;
  FUN_0062c7b0(&local_50,param_3,param_4);
  local_51 = 0xff;
  FUN_0062c7b0(&local_50,&local_51,1);
  uStack_18 = local_20 << 0x38 | uStack_18;
  local_38 = local_38 ^ uStack_18;
  local_50 = local_50 + local_40;
  uVar3 = (local_40 << 0xd | local_40 >> 0x33) ^ local_50;
  uVar2 = (local_38 << 0x10 | local_38 >> 0x30) ^ local_48 + local_38;
  uVar4 = local_48 + local_38 + uVar3;
  uVar1 = (local_50 << 0x20 | local_50 >> 0x20) + uVar2;
  uVar3 = (uVar3 << 0x11 | uVar3 >> 0x2f) ^ uVar4;
  uVar2 = (uVar2 << 0x15 | uVar2 >> 0x2b) ^ uVar1;
  uVar1 = (uVar1 ^ uStack_18) + uVar3;
  uVar4 = ((uVar4 << 0x20 | uVar4 >> 0x20) ^ 0xff) + uVar2;
  uVar3 = (uVar3 << 0xd | uVar3 >> 0x33) ^ uVar1;
  uVar2 = (uVar2 << 0x10 | uVar2 >> 0x30) ^ uVar4;
  uVar4 = uVar4 + uVar3;
  uVar1 = (uVar1 << 0x20 | uVar1 >> 0x20) + uVar2;
  uVar3 = (uVar3 << 0x11 | uVar3 >> 0x2f) ^ uVar4;
  uVar2 = (uVar2 << 0x15 | uVar2 >> 0x2b) ^ uVar1;
  uVar1 = uVar1 + uVar3;
  uVar4 = (uVar4 << 0x20 | uVar4 >> 0x20) + uVar2;
  uVar3 = (uVar3 << 0xd | uVar3 >> 0x33) ^ uVar1;
  uVar2 = (uVar2 << 0x10 | uVar2 >> 0x30) ^ uVar4;
  uVar4 = uVar4 + uVar3;
  uVar1 = (uVar1 << 0x20 | uVar1 >> 0x20) + uVar2;
  uVar3 = (uVar3 << 0x11 | uVar3 >> 0x2f) ^ uVar4;
  uVar2 = (uVar2 << 0x15 | uVar2 >> 0x2b) ^ uVar1;
  uVar4 = (uVar4 << 0x20 | uVar4 >> 0x20) + uVar2;
  uVar3 = (uVar3 << 0xd | uVar3 >> 0x33) ^ uVar1 + uVar3;
  uVar1 = (uVar2 << 0x10 | uVar2 >> 0x30) ^ uVar4;
  uVar4 = uVar4 + uVar3;
  return (uVar4 << 0x20 | uVar4 >> 0x20) ^ (uVar3 << 0x11 | uVar3 >> 0x2f) ^
         (uVar1 << 0x15 | uVar1 >> 0x2b) ^ uVar4;
}

