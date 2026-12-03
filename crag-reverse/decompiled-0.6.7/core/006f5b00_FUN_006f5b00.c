// FUN_006f5b00

void FUN_006f5b00(undefined8 *param_1)

{
  bool bVar1;
  undefined8 local_30;
  undefined8 *local_28;
  undefined8 *local_20;
  byte local_18;
  
  LOCK();
  bVar1 = *(int *)(param_1 + 1) == 0;
  if (bVar1) {
    *(int *)(param_1 + 1) = 1;
  }
  UNLOCK();
  if (!bVar1) {
    FUN_00694de0(param_1 + 1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    local_18 = 0;
  }
  else {
    local_18 = FUN_00694c00();
    local_18 = local_18 ^ 1;
  }
  local_30 = *param_1;
  local_28 = param_1;
  local_20 = param_1 + 1;
  FUN_006d9e00(&local_30);
  return;
}

