// FUN_00216b60

void FUN_00216b60(long *param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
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
  
  if (*param_2 != -1) {
    param_1[0xc] = param_2[0xc];
    lVar1 = param_2[0xb];
    param_1[10] = param_2[10];
    param_1[0xb] = lVar1;
    lVar1 = param_2[9];
    param_1[8] = param_2[8];
    param_1[9] = lVar1;
    lVar1 = *param_2;
    lVar2 = param_2[1];
    lVar3 = param_2[2];
    lVar4 = param_2[3];
    lVar5 = param_2[4];
    lVar6 = param_2[5];
    lVar7 = param_2[7];
    param_1[6] = param_2[6];
    param_1[7] = lVar7;
    param_1[4] = lVar5;
    param_1[5] = lVar6;
    param_1[2] = lVar3;
    param_1[3] = lVar4;
    *param_1 = lVar1;
    param_1[1] = lVar2;
    return;
  }
  local_a8 = param_2[1];
                    /* try { // try from 00216bb8 to 00216c73 has its CatchHandler @ 00216d0b */
  uVar8 = FUN_006ce970(param_3,param_4);
  if (uVar8 != 0) {
    if ((1 < ((uint)uVar8 & 3) - 2) && ((uVar8 & 3) != 0)) {
      (**(code **)(uVar8 + 0x17))(uVar8 - 1);
    }
  }
  local_90 = (undefined1 *)&local_a8;
  local_a0 = "failed to create slot file SHM";
  local_98 = 0x1e;
  local_88 = &PTR_LAB_00706c18;
  local_80 = &local_a0;
  puStack_78 = &LAB_0062ad60;
  local_70 = &local_90;
  puStack_68 = &LAB_0062acf0;
  FUN_00651c70(local_20,&DAT_001611c6,&local_80);
  FUN_0021b680(&local_80,500,"slot_shm_error",0xe,local_20);
  local_24 = 2;
  if ((1 < ((uint)local_a8 & 3) - 2) && ((local_a8 & 3) != 0)) {
    (**(code **)(local_a8 + 0x17))(local_a8 - 1);
  }
  param_1[0xb] = local_30;
  *(undefined4 *)(param_1 + 0xc) = local_28;
  *(undefined1 *)((long)param_1 + 100) = local_24;
  *(undefined2 *)((long)param_1 + 0x65) = local_23;
  *(undefined1 *)((long)param_1 + 0x67) = local_21;
  param_1[9] = local_40;
  param_1[10] = lStack_38;
  param_1[7] = local_50;
  param_1[8] = lStack_48;
  param_1[5] = local_60;
  param_1[6] = lStack_58;
  param_1[3] = (long)local_70;
  param_1[4] = (long)puStack_68;
  param_1[1] = (long)local_80;
  param_1[2] = (long)puStack_78;
  *param_1 = -1;
  return;
}

