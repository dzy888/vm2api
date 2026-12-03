// FUN_002552f0

void FUN_002552f0(undefined8 *param_1)

{
  ulong *puVar1;
  long *plVar2;
  long *plVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  bool bVar8;
  long local_68;
  long *local_60;
  long *local_58;
  byte local_50;
  long *local_48;
  long *local_40;
  ulong *local_38;
  
  plVar5 = (long *)*param_1;
  if ((char)plVar5[0x37] == '\0') {
    *(undefined1 *)(plVar5 + 0x37) = 1;
  }
  LOCK();
  plVar5[0x38] = plVar5[0x38] | 1;
  UNLOCK();
  LOCK();
  bVar8 = (int)plVar5[0x31] == 0;
  if (bVar8) {
    *(int *)(plVar5 + 0x31) = 1;
  }
  UNLOCK();
  if (!bVar8) {
    FUN_00694de0(plVar5 + 0x31);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    local_50 = 0;
  }
  else {
    local_50 = FUN_00694c00();
    local_50 = local_50 ^ 1;
  }
  local_68 = plVar5[0x30];
  local_60 = plVar5 + 0x30;
  local_58 = plVar5 + 0x31;
                    /* try { // try from 00255379 to 00255380 has its CatchHandler @ 002554a2 */
  FUN_006d9e00(&local_68);
  puVar1 = (ulong *)(plVar5 + 0x38);
  plVar2 = plVar5 + 0x34;
  plVar3 = plVar5 + 0x10;
  uVar7 = plVar5[0x22];
  do {
    LOCK();
    uVar4 = plVar5[0x22];
    bVar8 = uVar7 == uVar4;
    if (bVar8) {
      plVar5[0x22] = uVar7 | 2;
    }
    else {
      uVar7 = uVar4;
    }
    UNLOCK();
  } while (!bVar8);
  local_48 = plVar2;
  local_40 = plVar3;
  local_38 = puVar1;
  if (uVar7 == 0) {
    lVar6 = plVar5[0x20];
    plVar5[0x20] = 0;
    LOCK();
    plVar5[0x22] = 0;
    UNLOCK();
    if (lVar6 != 0) {
                    /* try { // try from 002553ee to 002553f0 has its CatchHandler @ 002554a0 */
      (**(code **)(lVar6 + 0x18))(plVar5[0x21]);
    }
  }
  while( true ) {
                    /* try { // try from 00255400 to 00255423 has its CatchHandler @ 002554a9 */
    FUN_004b1a80(&local_68,plVar2,plVar3);
    if (0xfd < (byte)local_68) break;
    LOCK();
    uVar7 = *puVar1;
    *puVar1 = *puVar1 - 2;
    UNLOCK();
    if (uVar7 < 2) goto LAB_00255482;
    FUN_00281130(&local_68);
  }
  while( true ) {
                    /* try { // try from 00255430 to 00255453 has its CatchHandler @ 002554a4 */
    FUN_004b1a80(&local_68,plVar2,plVar3);
    if (0xfd < (byte)local_68) {
      LOCK();
      *plVar5 = *plVar5 + -1;
      UNLOCK();
      if (*plVar5 == 0) {
        FUN_00554670(*param_1);
        return;
      }
      return;
    }
    LOCK();
    uVar7 = *puVar1;
    *puVar1 = *puVar1 - 2;
    UNLOCK();
    if (uVar7 < 2) break;
    FUN_00281130(&local_68);
  }
LAB_00255482:
                    /* WARNING: Subroutine does not return */
  FUN_006949b0();
}

