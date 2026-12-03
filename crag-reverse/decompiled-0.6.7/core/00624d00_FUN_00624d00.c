// FUN_00624d00

void FUN_00624d00(long *param_1)

{
  long lVar1;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_50;
  long lStack_48;
  long lStack_40;
  long local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  FUN_00624dd0(&local_50);
  lVar1 = lStack_40;
  FUN_0065a6a0(&local_38,lStack_48,lStack_40);
  uStack_14 = uStack_24;
  uStack_18 = uStack_28;
  uStack_1c = uStack_2c;
  local_20 = local_30;
  if ((char)local_38 == '\0') {
    local_68 = local_50;
    uStack_60 = lStack_48;
  }
  else {
    lVar1 = CONCAT44(uStack_2c,local_30);
    local_68 = lStack_48;
    uStack_60 = lStack_40;
    if (local_50 != -1) {
      local_38 = local_50;
      local_68._0_4_ = (undefined4)lStack_48;
      local_68._4_4_ = (undefined4)((ulong)lStack_48 >> 0x20);
      uStack_60._0_4_ = (undefined4)lStack_40;
      uStack_60._4_4_ = (undefined4)((ulong)lStack_40 >> 0x20);
      local_30 = (undefined4)local_68;
      uStack_2c = local_68._4_4_;
      uStack_28 = (undefined4)uStack_60;
      uStack_24 = uStack_60._4_4_;
                    /* try { // try from 00624d66 to 00624d89 has its CatchHandler @ 00624da8 */
                    /* WARNING: Subroutine does not return */
      FUN_0065c9e0("encoded text is valid UTF-8",0x1b,&local_38,&PTR_LAB_0070a4a8,
                   &PTR_s_src_license_obfuscate_rs_0070dbd8);
    }
  }
  *param_1 = local_68;
  param_1[1] = uStack_60;
  param_1[2] = lVar1;
  return;
}

