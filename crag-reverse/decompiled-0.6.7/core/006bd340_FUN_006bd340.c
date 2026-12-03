// FUN_006bd340

void FUN_006bd340(undefined8 param_1,undefined8 param_2)

{
  code *pcVar1;
  
  FUN_006bd360(param_2,param_1);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

