// FUN_0064aa70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064aa70(undefined8 *param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long in_FS_OFFSET;
  undefined1 auVar5 [16];
  
  if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
    auVar5 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
  }
  else {
    auVar5 = FUN_006d1ac0();
    *(long *)(in_FS_OFFSET + -0x10) = auVar5._8_8_;
    *(undefined1 *)(in_FS_OFFSET + -8) = 1;
  }
  *(long *)(in_FS_OFFSET + -0x18) = auVar5._0_8_ + 2;
  uVar4 = DAT_00711c70;
  uVar3 = _DAT_00711c68;
  param_1[5] = _DAT_00711c68;
  param_1[6] = uVar4;
  uVar2 = _DAT_00711c60;
  puVar1 = PTR_DAT_00711c58;
  param_1[3] = PTR_DAT_00711c58;
  param_1[4] = uVar2;
  *(undefined1 (*) [16])(param_1 + 7) = auVar5;
  param_1[9] = puVar1;
  param_1[10] = uVar2;
  param_1[0xb] = uVar3;
  param_1[0xc] = uVar4;
  param_1[0xd] = auVar5._0_8_ + 1;
  param_1[0xe] = auVar5._8_8_;
  *param_1 = 0;
  param_1[1] = 8;
  param_1[2] = 0;
  return;
}

