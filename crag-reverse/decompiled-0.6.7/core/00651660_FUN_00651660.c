// FUN_00651660

void FUN_00651660(undefined1 (*param_1) [16],undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  
  auVar1 = aeskeygenassist(*param_2,4);
  *param_1 = auVar1;
  return;
}

