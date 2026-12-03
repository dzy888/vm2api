// FUN_004713b0

void FUN_004713b0(undefined8 *param_1,ulong *param_2,uint param_3,undefined8 param_4,
                 undefined8 param_5)

{
  ulong uVar1;
  ulong local_e0;
  ulong *local_d8;
  undefined1 *local_d0;
  undefined **local_c8;
  undefined1 *local_c0;
  ulong *local_b8;
  undefined1 *local_b0;
  undefined *local_a8;
  ulong local_a0;
  undefined1 local_98 [32];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined2 local_40;
  undefined2 local_3b;
  undefined1 local_39;
  undefined1 local_38 [24];
  
  FUN_005617a0(&local_d8,param_4,param_5);
  local_e0 = (ulong)local_c8;
  if (local_d8 != (ulong *)0x0) {
    (*(code *)PTR_free_00713af8)(local_d0);
  }
  if (*param_2 < local_c8) {
    local_a8 = &DAT_0016f7e2;
    if ((param_3 & 1) != 0) {
      local_a8 = &DAT_0016f7f7;
    }
    local_a0 = (ulong)(param_3 & 0xff) ^ 0x15;
    local_d8 = &local_e0;
    local_d0 = &LAB_00659a30;
    local_c8 = &local_a8;
    local_c0 = &LAB_0062ad60;
    local_b0 = &LAB_00659a30;
    local_b8 = param_2;
    FUN_00651c70(local_38,&DAT_00163661,&local_d8);
    FUN_0021b680(local_98,400,&DAT_0016ca2b,0x14,local_38);
    uVar1 = *param_2;
    param_1[4] = local_78;
    param_1[5] = uStack_70;
    param_1[6] = local_68;
    param_1[7] = uStack_60;
    param_1[8] = local_58;
    param_1[9] = uStack_50;
    param_1[10] = local_48;
    *(undefined2 *)(param_1 + 0xb) = local_40;
    *(undefined2 *)((long)param_1 + 0x5a) = 0;
    *(undefined1 *)((long)param_1 + 0x5c) = 7;
    *(undefined2 *)((long)param_1 + 0x5d) = local_3b;
    *(undefined1 *)((long)param_1 + 0x5f) = local_39;
    *param_1 = 1;
    param_1[1] = uVar1;
    param_1[2] = 1;
    param_1[3] = local_e0;
  }
  else {
    *param_1 = 2;
  }
  return;
}

