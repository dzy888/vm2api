// FUN_0062bac0

void FUN_0062bac0(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  long local_18;
  
  local_40 = 0;
  uStack_38 = 1;
  local_30 = 0;
                    /* try { // try from 0062bae3 to 0062bafe has its CatchHandler @ 0062bb4c */
  FUN_002ca600(&local_40,0,0x1c,1,1);
  uVar2 = s_rse_header_value_0018955a._8_8_;
  puVar1 = (undefined8 *)(uStack_38 + 0xc + local_30);
  *puVar1 = CONCAT44(s_rse_header_value_0018955a._4_4_,s_rse_header_value_0018955a._0_4_);
  puVar1[1] = uVar2;
  uVar2 = CONCAT44(s_rse_header_value_0018955a._0_4_,s_failed_to_pa_0018954e._8_4_);
  *(undefined8 *)(uStack_38 + local_30) = s_failed_to_pa_0018954e._0_8_;
  *(undefined8 *)((char *)(uStack_38 + local_30) + 8) = uVar2;
  local_18 = local_30 + 0x1c;
  local_28 = (undefined4)local_40;
  uStack_24 = local_40._4_4_;
  uStack_20 = (undefined4)uStack_38;
  uStack_1c = uStack_38._4_4_;
  FUN_00655690(param_1,&local_28);
  *(undefined2 *)(param_1 + 0x68) = 500;
  return;
}

