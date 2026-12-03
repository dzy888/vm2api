// FUN_00254d80

void FUN_00254d80(undefined8 *param_1)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  byte bVar6;
  ulong uVar7;
  bool bVar8;
  ulong local_70;
  long *local_68;
  long *local_60;
  byte local_58;
  undefined8 *local_50;
  long *local_48;
  long *local_40;
  long *local_38;
  
  plVar4 = (long *)*param_1;
  if ((char)plVar4[0x37] == '\0') {
    *(undefined1 *)(plVar4 + 0x37) = 1;
  }
  plVar1 = plVar4 + 0x38;
  local_50 = param_1;
                    /* try { // try from 00254dad to 00254e17 has its CatchHandler @ 0025500d */
  FUN_006f89e0(plVar1);
  LOCK();
  bVar8 = (int)plVar4[0x31] == 0;
  if (bVar8) {
    *(int *)(plVar4 + 0x31) = 1;
  }
  UNLOCK();
  if (!bVar8) {
    FUN_00694de0(plVar4 + 0x31);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    local_58 = 0;
  }
  else {
    local_58 = FUN_00694c00();
    local_58 = local_58 ^ 1;
  }
  local_70 = plVar4[0x30];
  local_68 = plVar4 + 0x30;
  local_60 = plVar4 + 0x31;
  FUN_006d9e00(&local_70);
  local_48 = plVar4 + 0x34;
  plVar2 = plVar4 + 0x10;
  uVar7 = plVar4[0x22];
  do {
    LOCK();
    uVar3 = plVar4[0x22];
    bVar8 = uVar7 == uVar3;
    if (bVar8) {
      plVar4[0x22] = uVar7 | 2;
    }
    else {
      uVar7 = uVar3;
    }
    UNLOCK();
  } while (!bVar8);
  local_40 = plVar2;
  local_38 = plVar1;
  if (uVar7 == 0) {
    lVar5 = plVar4[0x20];
    plVar4[0x20] = 0;
    LOCK();
    plVar4[0x22] = 0;
    UNLOCK();
    if (lVar5 != 0) {
                    /* try { // try from 00254e7e to 00254e80 has its CatchHandler @ 0025500b */
      (**(code **)(lVar5 + 0x18))(plVar4[0x21]);
    }
  }
                    /* try { // try from 00254e90 to 00254ea1 has its CatchHandler @ 0025503e */
  while (FUN_004b1de0(&local_70,plVar4 + 0x34,plVar2), uVar7 = local_70,
        local_70 < 0xfffffffffffffffe) {
    LOCK();
    bVar8 = (int)*plVar1 == 0;
    if (bVar8) {
      *(int *)plVar1 = 1;
    }
    UNLOCK();
    if (bVar8) {
      if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_00254f18;
LAB_00254ecc:
      bVar6 = 0;
    }
    else {
      FUN_00694de0(plVar1);
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_00254ecc;
LAB_00254f18:
      bVar6 = FUN_00694c00();
      bVar6 = bVar6 ^ 1;
    }
                    /* try { // try from 00254ed5 to 00254ee7 has its CatchHandler @ 00255024 */
    FUN_006e1790(plVar1,1,plVar1,bVar6);
    if (uVar7 != 0) {
      (*(code *)PTR_free_00713af8)(local_68);
    }
  }
  do {
                    /* try { // try from 00254f30 to 00254f41 has its CatchHandler @ 00255039 */
    FUN_004b1de0(&local_70,plVar4 + 0x34,plVar2);
    uVar7 = local_70;
    if (0xfffffffffffffffd < local_70) {
      LOCK();
      *plVar4 = *plVar4 + -1;
      UNLOCK();
      if (*plVar4 == 0) {
        FUN_005545b0(*local_50);
        return;
      }
      return;
    }
    LOCK();
    bVar8 = (int)*plVar1 == 0;
    if (bVar8) {
      *(int *)plVar1 = 1;
    }
    UNLOCK();
    if (bVar8) {
      if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_00254fb8;
LAB_00254f6c:
      bVar6 = 0;
    }
    else {
      FUN_00694de0(plVar1);
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_00254f6c;
LAB_00254fb8:
      bVar6 = FUN_00694c00();
      bVar6 = bVar6 ^ 1;
    }
                    /* try { // try from 00254f75 to 00254f87 has its CatchHandler @ 0025500f */
    FUN_006e1790(plVar1,1,plVar1,bVar6);
    if (uVar7 != 0) {
      (*(code *)PTR_free_00713af8)(local_68);
    }
  } while( true );
}

