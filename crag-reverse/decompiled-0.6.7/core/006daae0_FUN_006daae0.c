// FUN_006daae0

int FUN_006daae0(void)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long in_FS_OFFSET;
  int local_54;
  ulong local_50;
  ulong local_48;
  ulong local_40;
  ulong local_38;
  undefined1 local_30 [16];
  long local_20;
  ulong uStack_18;
  undefined8 local_10;
  
  if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
    local_30 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
  }
  else {
    local_30 = FUN_006d1ac0();
    *(long *)(in_FS_OFFSET + -0x10) = local_30._8_8_;
    *(undefined1 *)(in_FS_OFFSET + -8) = 1;
  }
  local_48 = local_30._0_8_;
  *(ulong *)(in_FS_OFFSET + -0x18) = local_48 + 1;
  LOCK();
  UNLOCK();
  local_50 = local_48 ^ 0x736f6d6570736575;
  local_40 = local_30._8_8_ ^ 0x646f72616e646f6d;
  local_48 = local_48 ^ 0x6c7967656e657261;
  local_38 = local_30._8_8_ ^ 0x7465646279746573;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  local_54 = DAT_00715df8;
  DAT_00715df8 = DAT_00715df8 + 1;
  FUN_006d5780(&local_50,&local_54,4);
  uStack_18 = local_20 << 0x38 | uStack_18;
  local_38 = local_38 ^ uStack_18;
  local_50 = local_50 + local_40;
  uVar4 = (local_40 << 0xd | local_40 >> 0x33) ^ local_50;
  uVar2 = (local_38 << 0x10 | local_38 >> 0x30) ^ local_48 + local_38;
  uVar5 = local_48 + local_38 + uVar4;
  uVar6 = (local_50 << 0x20 | local_50 >> 0x20) + uVar2;
  uVar4 = (uVar4 << 0x11 | uVar4 >> 0x2f) ^ uVar5;
  uVar2 = (uVar2 << 0x15 | uVar2 >> 0x2b) ^ uVar6;
  uVar6 = (uVar6 ^ uStack_18) + uVar4;
  uVar5 = ((uVar5 << 0x20 | uVar5 >> 0x20) ^ 0xff) + uVar2;
  uVar4 = (uVar4 << 0xd | uVar4 >> 0x33) ^ uVar6;
  uVar2 = (uVar2 << 0x10 | uVar2 >> 0x30) ^ uVar5;
  uVar5 = uVar5 + uVar4;
  uVar6 = (uVar6 << 0x20 | uVar6 >> 0x20) + uVar2;
  uVar4 = (uVar4 << 0x11 | uVar4 >> 0x2f) ^ uVar5;
  uVar2 = (uVar2 << 0x15 | uVar2 >> 0x2b) ^ uVar6;
  uVar6 = uVar6 + uVar4;
  uVar5 = (uVar5 << 0x20 | uVar5 >> 0x20) + uVar2;
  uVar4 = (uVar4 << 0xd | uVar4 >> 0x33) ^ uVar6;
  uVar2 = (uVar2 << 0x10 | uVar2 >> 0x30) ^ uVar5;
  uVar5 = uVar5 + uVar4;
  uVar6 = (uVar6 << 0x20 | uVar6 >> 0x20) + uVar2;
  uVar4 = (uVar4 << 0x11 | uVar4 >> 0x2f) ^ uVar5;
  uVar2 = (uVar2 << 0x15 | uVar2 >> 0x2b) ^ uVar6;
  uVar5 = (uVar5 << 0x20 | uVar5 >> 0x20) + uVar2;
  uVar4 = (uVar4 << 0xd | uVar4 >> 0x33) ^ uVar6 + uVar4;
  uVar2 = (uVar2 << 0x10 | uVar2 >> 0x30) ^ uVar5;
  uVar5 = uVar5 + uVar4;
  uVar5 = (uVar5 << 0x20 | uVar5 >> 0x20) ^ (uVar4 << 0x11 | uVar4 >> 0x2f) ^
          (uVar2 << 0x15 | uVar2 >> 0x2b) ^ uVar5;
  iVar3 = (int)(uVar5 >> 0x20);
  iVar1 = 0;
  if (uVar5 >> 0x20 != 0 || iVar3 != (int)uVar5) {
    iVar1 = iVar3;
  }
  return iVar1;
}

