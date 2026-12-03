// FUN_0065ca60

void FUN_0065ca60(undefined8 param_1,undefined8 param_2,undefined1 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 *local_20;
  undefined8 local_18;
  undefined1 local_10;
  undefined1 local_f;
  
  local_20 = &local_30;
  local_10 = 0;
                    /* try { // try from 0065ca83 to 0065ca8b has its CatchHandler @ 0065ca8e */
  local_30 = param_1;
  local_28 = param_2;
  local_18 = param_4;
  local_f = param_3;
  FUN_006bd2e0(&local_20);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}

