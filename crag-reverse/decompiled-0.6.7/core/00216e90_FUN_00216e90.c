// FUN_00216e90

void FUN_00216e90(undefined8 *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long local_98;
  undefined8 local_90;
  undefined1 *local_88;
  undefined1 *puStack_80;
  undefined8 *local_78;
  undefined1 *puStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined2 local_30;
  undefined2 local_2b;
  undefined1 local_29;
  undefined1 local_28 [24];
  
  local_88 = (undefined1 *)&local_98;
  if (*param_2 != -1) {
    param_1[7] = param_2[6];
    lVar1 = *param_2;
    lVar2 = param_2[1];
    lVar3 = param_2[2];
    lVar4 = param_2[3];
    lVar5 = param_2[5];
    param_1[5] = param_2[4];
    param_1[6] = lVar5;
    param_1[3] = lVar3;
    param_1[4] = lVar4;
    param_1[1] = lVar1;
    param_1[2] = lVar2;
    *param_1 = 2;
    return;
  }
  local_98 = param_2[1];
  local_90 = 0x400000;
  if (DAT_007153bc != '\0') {
    local_90 = DAT_007153a0;
  }
  puStack_80 = &LAB_00659a30;
  local_78 = &local_90;
  puStack_70 = &LAB_00659a30;
  FUN_00651c70(local_28,&DAT_00162712,&local_88);
  FUN_0021b680(&local_88,400,&DAT_0016ca2b,0x14,local_28);
  param_1[10] = local_38;
  *(undefined2 *)(param_1 + 0xb) = local_30;
  *(undefined2 *)((long)param_1 + 0x5a) = 0;
  *(undefined1 *)((long)param_1 + 0x5c) = 7;
  *(undefined2 *)((long)param_1 + 0x5d) = local_2b;
  *(undefined1 *)((long)param_1 + 0x5f) = local_29;
  param_1[8] = local_48;
  param_1[9] = uStack_40;
  param_1[6] = local_58;
  param_1[7] = uStack_50;
  param_1[4] = local_68;
  param_1[5] = uStack_60;
  param_1[2] = 1;
  param_1[3] = local_98;
  *param_1 = 1;
  param_1[1] = local_90;
  return;
}

