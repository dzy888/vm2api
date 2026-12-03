// FUN_006517b2

void FUN_006517b2(undefined8 param_1,undefined8 param_2)

{
  code *pcVar1;
  
  FUN_006bd340(param_2,param_1);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

