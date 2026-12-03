// FUN_00656c70

void FUN_00656c70(undefined8 *param_1,undefined8 *param_2,ulong param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong local_48;
  ulong local_40;
  undefined1 *local_38;
  undefined1 *local_30;
  ulong *local_28;
  undefined1 *local_20;
  
  local_38 = (undefined1 *)&local_48;
  local_40 = param_2[2];
  if (param_3 == local_40) {
    param_1[1] = param_3 + param_2[1];
    param_1[2] = 0;
    param_1[3] = 0;
    *param_1 = &PTR_LAB_0070e640;
  }
  else if (param_3 == 0) {
    uVar1 = param_2[1];
    uVar2 = param_2[3];
    param_1[2] = param_2[2];
    param_1[3] = uVar2;
    uVar2 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = uVar2;
    *param_2 = &PTR_LAB_0070e640;
    param_2[1] = uVar1;
    param_2[2] = 0;
    param_2[3] = 0;
  }
  else {
    local_48 = param_3;
    if (local_40 < param_3) {
      local_30 = &LAB_00633290;
      local_28 = &local_40;
      local_20 = &LAB_00633290;
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_001682d9,&local_38,&PTR_s__work_vendor_bytes_1_12_1_src_by_0070e6b0);
    }
    (**(code **)*param_2)(param_1,param_2 + 3,param_2[1]);
    param_1[2] = param_1[2] - param_3;
    param_2[2] = param_3;
    param_1[1] = param_1[1] + param_3;
  }
  return;
}

