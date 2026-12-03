// FUN_0064cd60

void FUN_0064cd60(undefined8 *param_1,long param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  FUN_00647d50(&local_b8,*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 0x10));
  local_58 = *(undefined8 *)(param_2 + 0x48);
  uStack_50 = *(undefined8 *)(param_2 + 0x50);
  local_68 = *(undefined4 *)(param_2 + 0x58);
  uStack_64 = *(undefined4 *)(param_2 + 0x5c);
  uStack_60 = *(undefined4 *)(param_2 + 0x60);
  uStack_5c = *(undefined4 *)(param_2 + 100);
                    /* try { // try from 0064cda1 to 0064cdaa has its CatchHandler @ 0064ce94 */
  FUN_00647d50(&local_a0,*(undefined8 *)(param_2 + 0x20),*(undefined8 *)(param_2 + 0x28));
  local_78 = *(undefined8 *)(param_2 + 0x68);
  uStack_70 = *(undefined8 *)(param_2 + 0x70);
  local_88 = *(undefined4 *)(param_2 + 0x78);
  uStack_84 = *(undefined4 *)(param_2 + 0x7c);
  uStack_80 = *(undefined4 *)(param_2 + 0x80);
  uStack_7c = *(undefined4 *)(param_2 + 0x84);
  uVar3 = *(undefined8 *)(param_2 + 0x88);
  uVar1 = *(undefined1 *)(param_2 + 0xa0);
  uVar2 = *(undefined1 *)(param_2 + 0xa1);
                    /* try { // try from 0064cdde to 0064cde7 has its CatchHandler @ 0064ce77 */
  FUN_00647d50(&local_40,*(undefined8 *)(param_2 + 0x38),*(undefined8 *)(param_2 + 0x40));
  param_1[2] = local_a8;
  *param_1 = local_b8;
  param_1[1] = uStack_b0;
  param_1[9] = local_58;
  param_1[10] = uStack_50;
  param_1[0xb] = CONCAT44(uStack_64,local_68);
  param_1[0xc] = CONCAT44(uStack_5c,uStack_60);
  param_1[3] = local_a0;
  param_1[4] = uStack_98;
  param_1[5] = local_90;
  param_1[0xd] = local_78;
  param_1[0xe] = uStack_70;
  param_1[0xf] = CONCAT44(uStack_84,local_88);
  param_1[0x10] = CONCAT44(uStack_7c,uStack_80);
  param_1[0x11] = uVar3;
  *(undefined1 *)(param_1 + 0x14) = uVar1;
  *(undefined1 *)((long)param_1 + 0xa1) = uVar2;
  param_1[6] = local_40;
  param_1[7] = uStack_38;
  param_1[8] = local_30;
  uVar3 = *(undefined8 *)(param_2 + 0x98);
  param_1[0x12] = *(undefined8 *)(param_2 + 0x90);
  param_1[0x13] = uVar3;
  return;
}

