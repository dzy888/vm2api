// FUN_00651650

void FUN_00651650(undefined1 (*param_1) [16],undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  
  auVar1 = aeskeygenassist(*param_2,2);
  *param_1 = auVar1;
  return;
}

