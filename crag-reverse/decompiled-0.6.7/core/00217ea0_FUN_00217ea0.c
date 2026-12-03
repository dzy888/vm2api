// FUN_00217ea0

void FUN_00217ea0(undefined8 *param_1,ulong param_2)

{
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
  if (param_2 == 0) {
    *param_1 = 2;
    return;
  }
  pcStack_78 = FUN_0065fef0;
                    /* try { // try from 00217ecc to 00217f01 has its CatchHandler @ 00217fa4 */
  local_88 = param_2;
  FUN_00651c70(local_20,&DAT_00168480,&local_80);
  FUN_0021b680(&local_80,500,"rules_apply_failed",0x12,local_20);
  local_24 = 4;
  local_26 = 0x100;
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

