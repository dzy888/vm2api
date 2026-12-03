// FUN_006dedf0

void FUN_006dedf0(undefined8 *param_1)

{
  bool bVar1;
  undefined8 local_40;
  undefined8 *local_38;
  undefined8 *local_30;
  byte local_28;
  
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
    local_28 = 0;
  }
  else {
    local_28 = FUN_00694c00();
    local_28 = local_28 ^ 1;
  }
  local_40 = *param_1;
  local_38 = param_1;
  local_30 = param_1 + 1;
  FUN_006d9e00(&local_40);
  LOCK();
  bVar1 = *(int *)(param_1 + 5) == 0;
  if (bVar1) {
    *(int *)(param_1 + 5) = 1;
  }
  UNLOCK();
  if (!bVar1) {
    FUN_00694de0(param_1 + 5);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    local_28 = 0;
  }
  else {
    local_28 = FUN_00694c00();
    local_28 = local_28 ^ 1;
  }
  local_38 = param_1 + 4;
  local_40 = param_1[4];
  local_30 = param_1 + 5;
  FUN_006d9e00(&local_40);
  LOCK();
  bVar1 = *(int *)(param_1 + 9) == 0;
  if (bVar1) {
    *(int *)(param_1 + 9) = 1;
  }
  UNLOCK();
  if (!bVar1) {
    FUN_00694de0(param_1 + 9);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    local_28 = 0;
  }
  else {
    local_28 = FUN_00694c00();
    local_28 = local_28 ^ 1;
  }
  local_38 = param_1 + 8;
  local_40 = param_1[8];
  local_30 = param_1 + 9;
  FUN_006d9e00(&local_40);
  LOCK();
  bVar1 = *(int *)(param_1 + 0xd) == 0;
  if (bVar1) {
    *(int *)(param_1 + 0xd) = 1;
  }
  UNLOCK();
  if (!bVar1) {
    FUN_00694de0(param_1 + 0xd);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    local_28 = 0;
  }
  else {
    local_28 = FUN_00694c00();
    local_28 = local_28 ^ 1;
  }
  local_38 = param_1 + 0xc;
  local_40 = param_1[0xc];
  local_30 = param_1 + 0xd;
  FUN_006d9e00(&local_40);
  LOCK();
  bVar1 = *(int *)(param_1 + 0x11) == 0;
  if (bVar1) {
    *(int *)(param_1 + 0x11) = 1;
  }
  UNLOCK();
  if (!bVar1) {
    FUN_00694de0(param_1 + 0x11);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    local_28 = 0;
  }
  else {
    local_28 = FUN_00694c00();
    local_28 = local_28 ^ 1;
  }
  local_38 = param_1 + 0x10;
  local_40 = param_1[0x10];
  local_30 = param_1 + 0x11;
  FUN_006d9e00(&local_40);
  LOCK();
  bVar1 = *(int *)(param_1 + 0x15) == 0;
  if (bVar1) {
    *(int *)(param_1 + 0x15) = 1;
  }
  UNLOCK();
  if (!bVar1) {
    FUN_00694de0(param_1 + 0x15);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    local_28 = 0;
  }
  else {
    local_28 = FUN_00694c00();
    local_28 = local_28 ^ 1;
  }
  local_38 = param_1 + 0x14;
  local_40 = param_1[0x14];
  local_30 = param_1 + 0x15;
  FUN_006d9e00(&local_40);
  LOCK();
  bVar1 = *(int *)(param_1 + 0x19) == 0;
  if (bVar1) {
    *(int *)(param_1 + 0x19) = 1;
  }
  UNLOCK();
  if (!bVar1) {
    FUN_00694de0(param_1 + 0x19);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    local_28 = 0;
  }
  else {
    local_28 = FUN_00694c00();
    local_28 = local_28 ^ 1;
  }
  local_38 = param_1 + 0x18;
  local_40 = param_1[0x18];
  local_30 = param_1 + 0x19;
  FUN_006d9e00(&local_40);
  LOCK();
  bVar1 = *(int *)(param_1 + 0x1d) == 0;
  if (bVar1) {
    *(int *)(param_1 + 0x1d) = 1;
  }
  UNLOCK();
  if (!bVar1) {
    FUN_00694de0(param_1 + 0x1d);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    local_28 = 0;
  }
  else {
    local_28 = FUN_00694c00();
    local_28 = local_28 ^ 1;
  }
  local_38 = param_1 + 0x1c;
  local_40 = param_1[0x1c];
  local_30 = param_1 + 0x1d;
  FUN_006d9e00(&local_40);
  return;
}

