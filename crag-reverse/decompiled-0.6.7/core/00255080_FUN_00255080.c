// FUN_00255080

void FUN_00255080(undefined8 *param_1,undefined8 param_2)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  undefined8 extraout_RDX;
  bool bVar7;
  long *local_48;
  long *local_40;
  long *local_38;
  byte local_30;
  
  plVar4 = (long *)*param_1;
  if ((char)plVar4[0x37] == '\0') {
    *(undefined1 *)(plVar4 + 0x37) = 1;
  }
  plVar1 = plVar4 + 0x38;
                    /* try { // try from 002550af to 0025511d has its CatchHandler @ 002551fb */
  FUN_006f89e0(plVar1);
  LOCK();
  bVar7 = (int)plVar4[0x31] == 0;
  if (bVar7) {
    *(int *)(plVar4 + 0x31) = 1;
  }
  UNLOCK();
  if (!bVar7) {
    FUN_00694de0(plVar4 + 0x31);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    local_30 = 0;
  }
  else {
    local_30 = FUN_00694c00();
    local_30 = local_30 ^ 1;
  }
  local_48 = (long *)plVar4[0x30];
  local_40 = plVar4 + 0x30;
  local_38 = plVar4 + 0x31;
  FUN_006d9e00(&local_48);
  local_48 = plVar4 + 0x34;
  local_40 = plVar4 + 0x10;
  uVar6 = plVar4[0x22];
  do {
    LOCK();
    uVar2 = plVar4[0x22];
    bVar7 = uVar6 == uVar2;
    if (bVar7) {
      plVar4[0x22] = uVar6 | 2;
    }
    else {
      uVar6 = uVar2;
    }
    UNLOCK();
  } while (!bVar7);
  local_38 = plVar1;
  if (uVar6 == 0) {
    lVar5 = plVar4[0x20];
    plVar4[0x20] = 0;
    LOCK();
    lVar3 = plVar4[0x22];
    plVar4[0x22] = 0;
    UNLOCK();
    if (lVar5 != 0) {
                    /* try { // try from 00255193 to 0025519d has its CatchHandler @ 002551e9 */
      (**(code **)(lVar5 + 0x18))(plVar4[0x21],param_2,extraout_RDX,lVar3);
    }
  }
  FUN_00492ab0(&local_48);
                    /* try { // try from 0025519e to 002551a5 has its CatchHandler @ 002551fb */
  FUN_00492ab0(&local_48);
  LOCK();
  *plVar4 = *plVar4 + -1;
  UNLOCK();
  if (*plVar4 == 0) {
    FUN_005547d0(*param_1);
    return;
  }
  return;
}

