// FUN_002cc7d0

void FUN_002cc7d0(undefined1 (*param_1) [16],undefined1 (*param_2) [16],undefined1 (*param_3) [16])

{
  undefined1 auVar1 [16];
  
  auVar1 = aesenc(*param_2 ^ *param_1,param_1[1]);
  auVar1 = aesenc(auVar1,param_1[2]);
  auVar1 = aesenc(auVar1,param_1[3]);
  auVar1 = aesenc(auVar1,param_1[4]);
  auVar1 = aesenc(auVar1,param_1[5]);
  auVar1 = aesenc(auVar1,param_1[6]);
  auVar1 = aesenc(auVar1,param_1[7]);
  auVar1 = aesenc(auVar1,param_1[8]);
  auVar1 = aesenc(auVar1,param_1[9]);
  auVar1 = aesenc(auVar1,param_1[10]);
  auVar1 = aesenc(auVar1,param_1[0xb]);
  auVar1 = aesenc(auVar1,param_1[0xc]);
  auVar1 = aesenc(auVar1,param_1[0xd]);
  auVar1 = aesenclast(auVar1,param_1[0xe]);
  *param_3 = auVar1;
  return;
}

