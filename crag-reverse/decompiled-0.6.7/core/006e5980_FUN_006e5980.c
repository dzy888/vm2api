// FUN_006e5980

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006e5980(undefined8 *param_1,undefined8 *param_2)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long in_FS_OFFSET;
  undefined1 auVar11 [16];
  
  if (*(char *)(param_2 + 0xb) != '\0') {
    param_1[3] = 0;
    return;
  }
  *(undefined1 *)(param_2 + 0xb) = 1;
  plVar1 = (long *)param_2[6];
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 006e59ba to 006e59be has its CatchHandler @ 006e5acb */
      FUN_006d7660(param_2[6]);
    }
  }
  param_2[6] = 0;
  uVar2 = param_2[9];
  uVar8 = param_2[7];
  uVar9 = param_2[8];
  param_2[7] = 0;
  if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
    auVar11 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
  }
  else {
                    /* try { // try from 006e5a96 to 006e5a9a has its CatchHandler @ 006e5ab2 */
    auVar11 = FUN_006d1ac0();
    *(long *)(in_FS_OFFSET + -0x10) = auVar11._8_8_;
    *(undefined1 *)(in_FS_OFFSET + -8) = 1;
  }
  *(long *)(in_FS_OFFSET + -0x18) = auVar11._0_8_ + 1;
  uVar10 = _DAT_00711c60;
  uVar3 = *param_2;
  uVar4 = param_2[1];
  uVar5 = param_2[2];
  uVar6 = param_2[3];
  uVar7 = param_2[4];
  *param_2 = PTR_DAT_00711c58;
  param_2[1] = uVar10;
  uVar10 = DAT_00711c70;
  param_2[2] = _DAT_00711c68;
  param_2[3] = uVar10;
  *(undefined1 (*) [16])(param_2 + 4) = auVar11;
  param_1[8] = param_2[5];
  param_1[6] = uVar6;
  param_1[7] = uVar7;
  param_1[4] = uVar4;
  param_1[5] = uVar5;
  *param_1 = uVar8;
  param_1[1] = uVar9;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  return;
}

