// FUN_00651630

void FUN_00651630(undefined1 (*param_1) [16],undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  
  auVar1 = aeskeygenassist(*param_2,1);
  *param_1 = auVar1;
  return;
}

