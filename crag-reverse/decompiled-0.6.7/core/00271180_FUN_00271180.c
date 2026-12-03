// FUN_00271180

ulong FUN_00271180(long param_1)

{
  long lVar1;
  byte bVar2;
  long *plVar3;
  ulong *puVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar5 = *(byte *)(param_1 + 0x221) - 3;
  uVar7 = (ulong)uVar5;
  if (uVar5 < 4) {
    uVar6 = (long)&switchD_002711a8::switchdataD_001560a0 +
            (long)(int)(&switchD_002711a8::switchdataD_001560a0)[uVar7];
    switch(uVar7) {
    case 0:
      if (*(char *)(param_1 + 0x2f1) != '\x03') {
        return uVar6;
      }
      if (((*(char *)(param_1 + 0x2e8) == '\x03') && (*(char *)(param_1 + 0x2e0) == '\x03')) &&
         (*(char *)(param_1 + 0x2d8) == '\x03')) {
        bVar2 = *(byte *)(param_1 + 0x2d0);
        uVar6 = (ulong)bVar2;
        if (bVar2 == 3) {
          puVar4 = *(ulong **)(param_1 + 0x2c8);
          uVar6 = 0xcc;
          LOCK();
          uVar7 = *puVar4;
          if (uVar7 == 0xcc) {
            *puVar4 = 0x84;
          }
          else {
            uVar6 = uVar7;
          }
          UNLOCK();
          if (uVar7 != 0xcc) {
                    /* try { // try from 00271379 to 0027137b has its CatchHandler @ 0027138b */
            uVar6 = (**(code **)(puVar4[2] + 0x20))();
          }
        }
        else if ((bVar2 == 0) && (*(long *)(param_1 + 0x2a0) != 0)) {
          uVar6 = (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x2a8));
        }
      }
      *(undefined1 *)(param_1 + 0x2f0) = 0;
      return uVar6;
    case 1:
      if (*(char *)(param_1 + 0x248) == '\x03') {
        if (*(char *)(param_1 + 0x240) == '\x03') {
          plVar3 = *(long **)(param_1 + 0x238);
          LOCK();
          lVar1 = *plVar3;
          if (lVar1 == 0xcc) {
            *plVar3 = 0x84;
          }
          UNLOCK();
          if (lVar1 != 0xcc) {
                    /* try { // try from 00271358 to 0027135a has its CatchHandler @ 0027139d */
            (**(code **)(plVar3[2] + 0x20))();
          }
        }
        else if (*(char *)(param_1 + 0x240) == '\0') {
          plVar3 = *(long **)(param_1 + 0x230);
          LOCK();
          *plVar3 = *plVar3 + -1;
          UNLOCK();
          if (*plVar3 == 0) {
            FUN_006f5c50(*(undefined8 *)(param_1 + 0x230));
          }
        }
      }
      break;
    case 3:
      if (*(char *)(param_1 + 0x248) == '\x03') {
        if (*(char *)(param_1 + 0x240) == '\x03') {
          plVar3 = *(long **)(param_1 + 0x238);
          LOCK();
          lVar1 = *plVar3;
          if (lVar1 == 0xcc) {
            *plVar3 = 0x84;
          }
          UNLOCK();
          if (lVar1 != 0xcc) {
                    /* try { // try from 002712a6 to 002712a8 has its CatchHandler @ 002713a2 */
            (**(code **)(plVar3[2] + 0x20))();
          }
        }
        else if (*(char *)(param_1 + 0x240) == '\0') {
          plVar3 = *(long **)(param_1 + 0x230);
          LOCK();
          *plVar3 = *plVar3 + -1;
          UNLOCK();
          if (*plVar3 == 0) {
            FUN_006f5c50(*(undefined8 *)(param_1 + 0x230));
          }
        }
      }
    case 2:
      if (*(long *)(param_1 + 0x208) != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x210));
      }
      if (*(long *)(param_1 + 0xc0) != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 200));
      }
      *(undefined1 *)(param_1 + 0x220) = 0;
    }
    plVar3 = *(long **)(param_1 + 0x1a0);
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
      FUN_006f5c50(*(undefined8 *)(param_1 + 0x1a0));
    }
    uVar7 = *(ulong *)(param_1 + 0x1d0);
    puVar4 = *(ulong **)(param_1 + 0x1d8);
    if (uVar7 == 0xfffffffffffffffe) {
      uVar7 = 0xcc;
      LOCK();
      uVar6 = *puVar4;
      if (uVar6 == 0xcc) {
        *puVar4 = 0x84;
      }
      else {
        uVar7 = uVar6;
      }
      UNLOCK();
      if (uVar6 != 0xcc) {
                    /* WARNING: Could not recover jumptable at 0x00271327. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar7 = (**(code **)(puVar4[2] + 0x20))();
        return uVar7;
      }
    }
    else if (0 < (long)uVar7) {
      uVar7 = (*(code *)PTR_free_00713af8)();
      return uVar7;
    }
  }
  return uVar7;
}

