// FUN_006516a0

void FUN_006516a0(undefined1 (*param_1) [16],undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  
  auVar1 = aeskeygenassist(*param_2,0x40);
  *param_1 = auVar1;
  return;
}

