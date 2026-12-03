// FUN_006bd2e0

void FUN_006bd2e0(undefined4 *param_1)

{
  code *pcVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 *local_10;
  
  local_20 = *param_1;
  uStack_1c = param_1[1];
  uStack_18 = param_1[2];
  uStack_14 = param_1[3];
  local_10 = param_1;
  FUN_006bcde0(&local_20);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

