// FUN_00216d40

void FUN_00216d40(undefined8 *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong local_88;
  undefined1 *local_80;
  code *pcStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined2 local_28;
  undefined2 local_26;
  undefined1 local_24;
  undefined2 local_23;
  undefined1 local_21;
  undefined1 local_20 [24];
  
  local_80 = (undefined1 *)&local_88;
  if (*param_2 != -1) {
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
  local_88 = param_2[1];
  pcStack_78 = FUN_0065fef0;
                    /* try { // try from 00216d94 to 00216dc9 has its CatchHandler @ 00216e5c */
  FUN_00651c70(local_20,&DAT_00161a4c,&local_80);
  FUN_0021b680(&local_80,400,&DAT_0016c8b5,0xd,local_20);
  local_24 = 7;
  local_26 = 0;
  if ((1 < ((uint)local_88 & 3) - 2) && ((local_88 & 3) != 0)) {
    (**(code **)(local_88 + 0x17))(local_88 - 1);
  }
  param_1[10] = local_30;
  *(undefined2 *)(param_1 + 0xb) = local_28;
  *(undefined2 *)((long)param_1 + 0x5a) = local_26;
  *(undefined1 *)((long)param_1 + 0x5c) = local_24;
  *(undefined2 *)((long)param_1 + 0x5d) = local_23;
  *(undefined1 *)((long)param_1 + 0x5f) = local_21;
  param_1[8] = local_40;
  param_1[9] = uStack_38;
  param_1[6] = local_50;
  param_1[7] = uStack_48;
  param_1[4] = local_60;
  param_1[5] = uStack_58;
  param_1[2] = local_70;
  param_1[3] = uStack_68;
  *param_1 = local_80;
  param_1[1] = pcStack_78;
  return;
}

