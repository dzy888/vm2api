// FUN_0046fe80

void FUN_0046fe80(undefined8 param_1,undefined8 param_2)

{
  undefined8 local_c0;
  undefined1 *local_b8;
  undefined8 local_b0;
  undefined1 *local_a8;
  undefined2 local_56;
  undefined1 local_54;
  undefined1 local_50 [24];
  undefined1 local_38 [24];
  
  local_a8 = &LAB_00659a30;
  local_b0 = param_2;
  FUN_00651c70(local_38,&DAT_0016798e,&local_b0);
  FUN_0021b680(&local_b0,400,&DAT_00155690,0x10,local_38);
  local_54 = 7;
  local_56 = 0;
  local_b8 = &LAB_00659a30;
                    /* try { // try from 0046fef5 to 0046ff0a has its CatchHandler @ 0046ff2c */
  local_c0 = param_2;
  FUN_00651c70(local_50,&DAT_00164810,&local_c0);
  FUN_004ac570(param_1,&local_b0,local_50);
  return;
}

