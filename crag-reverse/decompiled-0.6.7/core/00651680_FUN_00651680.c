// FUN_00651680

void FUN_00651680(undefined1 (*param_1) [16],undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  
  auVar1 = aeskeygenassist(*param_2,0x10);
  *param_1 = auVar1;
  return;
}

