// FUN_006634a0

void FUN_006634a0(long param_1,undefined8 param_2)

{
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined1 local_2f8 [40];
  undefined1 local_2d0 [40];
  undefined1 local_2a8 [40];
  undefined1 local_280 [40];
  undefined1 local_258 [40];
  undefined1 local_230 [40];
  undefined1 local_208 [40];
  undefined1 local_1e0 [40];
  undefined1 local_1b8 [40];
  undefined1 local_190 [40];
  undefined1 local_168 [40];
  undefined1 local_140 [40];
  undefined1 local_118 [40];
  undefined1 local_f0 [40];
  undefined1 local_c8 [40];
  undefined1 local_a0 [40];
  undefined1 local_78 [40];
  undefined1 local_50 [40];
  
  FUN_00663270(local_2d0,param_2,1);
  FUN_00663270(local_2f8,local_2d0,1);
  FUN_00663270(local_2a8,local_2f8,1);
  FUN_006616f0(local_280,param_2,local_2a8);
  FUN_006616f0(&local_320,local_2d0,local_280);
  FUN_00663270(local_258,&local_320,1);
  FUN_006616f0(local_230,local_280,local_258);
  FUN_00663270(local_208,local_230,5);
  FUN_006616f0(local_1e0,local_208,local_230);
  FUN_00663270(local_1b8,local_1e0,10);
  FUN_006616f0(local_190,local_1b8,local_1e0);
  FUN_00663270(local_168,local_190,0x14);
  FUN_006616f0(local_140,local_168,local_190);
  FUN_00663270(local_118,local_140,10);
  FUN_006616f0(local_f0,local_118,local_1e0);
  FUN_00663270(local_c8,local_f0,0x32);
  FUN_006616f0(local_a0,local_c8,local_f0);
  FUN_00663270(local_78,local_a0,100);
  FUN_006616f0(local_50,local_78,local_a0);
  FUN_00663270(local_2f8,local_50,0x32);
  FUN_006616f0(param_1,local_2f8,local_f0);
  *(undefined8 *)(param_1 + 0x48) = local_300;
  *(undefined8 *)(param_1 + 0x38) = local_310;
  *(undefined8 *)(param_1 + 0x40) = uStack_308;
  *(undefined8 *)(param_1 + 0x28) = local_320;
  *(undefined8 *)(param_1 + 0x30) = uStack_318;
  return;
}

