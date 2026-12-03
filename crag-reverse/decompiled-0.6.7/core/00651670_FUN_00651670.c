// FUN_00651670

void FUN_00651670(undefined1 (*param_1) [16],undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  
  auVar1 = aeskeygenassist(*param_2,8);
  *param_1 = auVar1;
  return;
}

