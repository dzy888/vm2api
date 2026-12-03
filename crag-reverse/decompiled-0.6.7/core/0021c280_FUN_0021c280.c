// FUN_0021c280

void FUN_0021c280(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 *param_5)

{
  undefined1 local_61;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  char local_40;
  undefined7 uStack_3f;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 local_10;
  
  local_30 = *param_5;
  uStack_2c = param_5[1];
  uStack_28 = param_5[2];
  uStack_24 = param_5[3];
  local_20 = param_5[4];
  uStack_1c = param_5[5];
  uStack_18 = param_5[6];
  uStack_14 = param_5[7];
  local_10 = *(undefined8 *)(param_5 + 8);
  local_38 = param_2;
  FUN_00230200(&local_60,param_3,param_4,&local_38);
  if (local_40 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0(&DAT_00189d13,0x17,&local_61,&DAT_0070f1d8,
                 &PTR_s__work_vendor_http_1_5_0_src_head_0070e4c0);
  }
  param_1[4] = CONCAT71(uStack_3f,local_40);
  param_1[2] = local_50;
  param_1[3] = uStack_48;
  *param_1 = local_60;
  param_1[1] = uStack_58;
  return;
}

