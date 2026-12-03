// FUN_00217c00

void FUN_00217c00(long *param_1,ulong param_2)

{
  ulong local_a8;
  char *local_a0;
  undefined8 local_98;
  undefined1 *local_90;
  undefined **local_88;
  char **local_80;
  undefined1 *puStack_78;
  undefined1 **local_70;
  undefined1 *puStack_68;
  long local_60;
  long lStack_58;
  long local_50;
  long lStack_48;
  long local_40;
  long lStack_38;
  long local_30;
  undefined4 local_28;
  undefined1 local_24;
  undefined2 local_23;
  undefined1 local_21;
  undefined1 local_20 [24];
  
  local_90 = (undefined1 *)&local_a8;
  if (param_2 == 0) {
    *param_1 = 2;
    return;
  }
  local_a0 = "failed to prepare account s";
  local_98 = 0x23;
  local_88 = &PTR_LAB_00706c18;
  local_80 = &local_a0;
  puStack_78 = &LAB_0062ad60;
  local_70 = &local_90;
  puStack_68 = &LAB_0062acf0;
                    /* try { // try from 00217c6d to 00217ca8 has its CatchHandler @ 00217d48 */
  local_a8 = param_2;
  FUN_00651c70(local_20,&DAT_001611c6,&local_80);
  FUN_0021b680(&local_80,500,"slot_dir_error",0xe,local_20);
  local_24 = 2;
  if ((1 < ((uint)local_a8 & 3) - 2) && ((local_a8 & 3) != 0)) {
    (**(code **)(local_a8 + 0x17))(local_a8 - 1);
  }
  param_1[10] = local_30;
  *(undefined4 *)(param_1 + 0xb) = local_28;
  *(undefined1 *)((long)param_1 + 0x5c) = local_24;
  *(undefined2 *)((long)param_1 + 0x5d) = local_23;
  *(undefined1 *)((long)param_1 + 0x5f) = local_21;
  param_1[8] = local_40;
  param_1[9] = lStack_38;
  param_1[6] = local_50;
  param_1[7] = lStack_48;
  param_1[4] = local_60;
  param_1[5] = lStack_58;
  param_1[2] = (long)local_70;
  param_1[3] = (long)puStack_68;
  *param_1 = (long)local_80;
  param_1[1] = (long)puStack_78;
  return;
}

