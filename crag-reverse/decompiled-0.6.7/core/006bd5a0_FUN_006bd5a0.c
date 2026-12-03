// FUN_006bd5a0

undefined1  [16] FUN_006bd5a0(undefined8 param_1,undefined4 param_2)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  char local_50 [8];
  undefined8 local_48;
  uint local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined1 local_28 [12];
  
  local_28 = FUN_006bd480(1);
  local_38 = param_1;
  local_30 = param_2;
  FUN_006bd370(local_50,local_28,&local_38);
  uVar1 = (ulong)local_40;
  if (local_50[0] != '\0') {
    uVar1 = 0;
    local_48 = 0;
  }
  auVar2._8_8_ = uVar1;
  auVar2._0_8_ = local_48;
  return auVar2;
}

