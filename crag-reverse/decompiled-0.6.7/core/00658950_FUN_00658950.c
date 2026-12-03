// FUN_00658950

void FUN_00658950(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  undefined8 *local_30;
  undefined8 local_28;
  undefined2 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  local_30 = &local_18;
  local_20 = 1;
  local_28 = param_3;
  local_18 = param_1;
  local_10 = param_2;
  FUN_006bd2e0(&local_30);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

