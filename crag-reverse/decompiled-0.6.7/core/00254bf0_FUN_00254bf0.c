// FUN_00254bf0

void FUN_00254bf0(long *param_1,undefined8 param_2)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 extraout_RDX;
  bool bVar6;
  long *local_40;
  long *local_38;
  long *local_30;
  byte local_28;
  
  if ((char)param_1[0x37] == '\0') {
    *(undefined1 *)(param_1 + 0x37) = 1;
  }
  plVar1 = param_1 + 0x38;
                    /* try { // try from 00254c15 to 00254c7f has its CatchHandler @ 00254d57 */
  FUN_006f89e0(plVar1);
  LOCK();
  bVar6 = (int)param_1[0x31] == 0;
  if (bVar6) {
    *(int *)(param_1 + 0x31) = 1;
  }
  UNLOCK();
  if (!bVar6) {
    FUN_00694de0(param_1 + 0x31);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    local_28 = 0;
  }
  else {
    local_28 = FUN_00694c00();
    local_28 = local_28 ^ 1;
  }
  local_40 = (long *)param_1[0x30];
  local_38 = param_1 + 0x30;
  local_30 = param_1 + 0x31;
  FUN_006d9e00(&local_40);
  local_40 = param_1 + 0x34;
  local_38 = param_1 + 0x10;
  uVar5 = param_1[0x22];
  do {
    LOCK();
    uVar2 = param_1[0x22];
    bVar6 = uVar5 == uVar2;
    if (bVar6) {
      param_1[0x22] = uVar5 | 2;
    }
    else {
      uVar5 = uVar2;
    }
    UNLOCK();
  } while (!bVar6);
  local_30 = plVar1;
  if (uVar5 == 0) {
    lVar4 = param_1[0x20];
    param_1[0x20] = 0;
    LOCK();
    lVar3 = param_1[0x22];
    param_1[0x22] = 0;
    UNLOCK();
    if (lVar4 != 0) {
                    /* try { // try from 00254cee to 00254cfa has its CatchHandler @ 00254d43 */
      (**(code **)(lVar4 + 0x18))(param_1[0x21],param_2,extraout_RDX,lVar3);
    }
  }
  FUN_00492990(&local_40);
                    /* try { // try from 00254cfb to 00254d04 has its CatchHandler @ 00254d57 */
  FUN_00492990(&local_40);
  LOCK();
  *param_1 = *param_1 + -1;
  UNLOCK();
  if (*param_1 == 0) {
    FUN_00554770(param_1);
    return;
  }
  return;
}

