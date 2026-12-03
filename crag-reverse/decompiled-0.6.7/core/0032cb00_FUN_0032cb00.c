// FUN_0032cb00

ulong FUN_0032cb00(ulong param_1,ulong param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 local_60;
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
  local_60 = *(undefined8 *)(param_3 + 0x18);
  local_38 = param_1;
  local_30 = param_2;
  FUN_0062c7b0(&local_58,&local_60,8);
  local_60 = *(undefined8 *)(param_3 + 0x20);
  FUN_0062c7b0(&local_58,&local_60,8);
  local_60 = *(undefined8 *)(param_3 + 0x28);
  FUN_0062c7b0(&local_58,&local_60,8);
  local_60 = *(undefined8 *)(param_3 + 0x30);
  FUN_0062c7b0(&local_58,&local_60,8);
  local_60 = *(undefined8 *)(param_3 + 0x38);
  FUN_0062c7b0(&local_58,&local_60,8);
  local_60 = *(undefined8 *)(param_3 + 0x40);
  FUN_0062c7b0(&local_58,&local_60,8);
  local_60 = *(undefined8 *)(param_3 + 0x48);
  FUN_0062c7b0(&local_58,&local_60,8);
  FUN_0062c7b0(&local_58,*(undefined8 *)(param_3 + 8),*(undefined8 *)(param_3 + 0x10));
  local_60 = CONCAT71(local_60._1_7_,0xff);
  FUN_0062c7b0(&local_58,&local_60,1);
  uStack_20 = local_28 << 0x38 | uStack_20;
  local_40 = local_40 ^ uStack_20;
  local_58 = local_58 + local_48;
  uVar3 = (local_48 << 0xd | local_48 >> 0x33) ^ local_58;
  uVar2 = (local_40 << 0x10 | local_40 >> 0x30) ^ local_50 + local_40;
  uVar4 = local_50 + local_40 + uVar3;
  uVar1 = (local_58 << 0x20 | local_58 >> 0x20) + uVar2;
  uVar3 = (uVar3 << 0x11 | uVar3 >> 0x2f) ^ uVar4;
  uVar2 = (uVar2 << 0x15 | uVar2 >> 0x2b) ^ uVar1;
  uVar1 = (uVar1 ^ uStack_20) + uVar3;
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

