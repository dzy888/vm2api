// FUN_004b00d0

/* WARNING: Restarted to delay deadcode elimination for space: stack */

ulong FUN_004b00d0(byte *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  byte bVar8;
  ulong uVar9;
  undefined8 local_60;
  ulong local_58;
  ulong uStack_48;
  undefined8 local_40;
  ulong local_38;
  ulong local_30;
  ulong local_28;
  
  uVar1 = *(undefined8 *)(param_1 + 0x48);
  uVar2 = *(undefined8 *)(param_1 + 0x50);
  uVar3 = FUN_00615ca0(uVar1,uVar2);
  FUN_00615dd0(&local_60,uVar1,uVar2);
  uVar4 = *(ulong *)(param_1 + 8);
  local_30 = (ulong)(uVar3 != 0);
  if ((uVar4 != 0 & *param_1) == 1) {
    local_40 = local_60;
    local_38 = local_58;
    local_28 = uVar3;
    iVar5 = 1;
    lVar6 = 0x10;
    local_40._0_4_ = (int)local_60;
    if ((int)local_40 == 1) {
LAB_004b014f:
      uVar9 = *(ulong *)((long)&uStack_48 + lVar6);
      uVar7 = uVar9;
      if (uVar4 < uVar9) {
        uVar7 = uVar4;
      }
      if (uVar9 != 0) {
        uVar4 = uVar7;
      }
    }
LAB_004b016b:
    if (iVar5 != 2) {
      uVar9 = uVar3;
      if (uVar4 < uVar3) {
        uVar9 = uVar4;
      }
      if (uVar3 != 0) {
        uVar4 = uVar9;
      }
    }
  }
  else {
    bVar8 = local_58 != 0 & (byte)local_60;
    uVar4 = uVar3;
    if (bVar8 != 0) {
      uVar4 = local_58;
    }
    uVar9 = 0x80000000;
    if ((uVar3 != 0 | bVar8) != 1) goto LAB_004b01ef;
    local_40 = local_60;
    local_38 = local_58;
    local_28 = uVar3;
    if (bVar8 == 1) {
      iVar5 = 2;
      lVar6 = 0x20;
      if (uVar3 != 0) goto LAB_004b014f;
      goto LAB_004b016b;
    }
  }
  uVar9 = 0x20000000;
  if (0x20000000 < uVar4 >> 3) {
    uVar9 = uVar4 >> 3;
  }
  if (0xffffffff < uVar9) {
    uVar9 = 0x100000000;
  }
LAB_004b01ef:
  uVar4 = 0x4000000;
  if (0x4000000 < *(ulong *)(param_1 + 0x18)) {
    uVar4 = *(ulong *)(param_1 + 0x18);
  }
  if (param_1[0x10] == 0) {
    uVar4 = uVar9;
  }
  return uVar4;
}

