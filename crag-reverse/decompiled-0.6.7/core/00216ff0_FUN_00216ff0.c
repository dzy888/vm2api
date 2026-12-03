// FUN_00216ff0

void FUN_00216ff0(undefined8 *param_1,char *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined4 local_10;
  undefined2 local_b;
  undefined1 local_9;
  
  if (*param_2 == -1) {
    FUN_0021b680(&local_68,0x194,&DAT_0016c9f4,0x16,param_2 + 8);
    param_1[8] = local_28;
    param_1[9] = uStack_20;
    param_1[6] = local_38;
    param_1[7] = uStack_30;
    param_1[4] = local_48;
    param_1[5] = uStack_40;
    param_1[2] = local_58;
    param_1[3] = uStack_50;
    *param_1 = local_68;
    param_1[1] = uStack_60;
    param_1[10] = local_18;
    *(undefined4 *)(param_1 + 0xb) = local_10;
    *(undefined1 *)((long)param_1 + 0x5c) = 6;
    *(undefined2 *)((long)param_1 + 0x5d) = local_b;
    *(undefined1 *)((long)param_1 + 0x5f) = local_9;
    return;
  }
  uVar1 = *(undefined8 *)param_2;
  uVar2 = *(undefined8 *)(param_2 + 8);
  uVar3 = *(undefined8 *)(param_2 + 0x18);
  param_1[3] = *(undefined8 *)(param_2 + 0x10);
  param_1[4] = uVar3;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  *param_1 = 2;
  return;
}

