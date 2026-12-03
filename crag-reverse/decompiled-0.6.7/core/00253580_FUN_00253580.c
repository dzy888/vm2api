// FUN_00253580

void FUN_00253580(ulong *param_1)

{
  ulong *puVar1;
  ulong uVar2;
  undefined *puVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  bool bVar11;
  
  LOCK();
  puVar1 = param_1 + 0x41;
  *puVar1 = *puVar1 - 1;
  UNLOCK();
  if (*puVar1 == 0) {
    uVar4 = param_1[0x10];
    do {
      LOCK();
      uVar6 = param_1[0x10];
      bVar11 = uVar4 == uVar6;
      if (bVar11) {
        param_1[0x10] = uVar4 | param_1[0x32];
      }
      else {
        uVar4 = uVar6;
      }
      UNLOCK();
    } while (!bVar11);
    uVar6 = param_1[0x32];
    if ((uVar6 & uVar4) == 0) {
      FUN_004b94b0(param_1 + 0x20);
      uVar6 = param_1[0x32];
    }
    puVar3 = PTR_sched_yield_00713b68;
    uVar8 = ~uVar6;
    uVar10 = 0;
    uVar9 = *param_1;
    while( true ) {
      while( true ) {
        uVar6 = uVar6 - 1 & uVar9;
        uVar2 = *(ulong *)(param_1[0x33] + uVar6 * 8);
        if (uVar9 + 1 != uVar2) break;
        if (uVar6 + 1 < param_1[0x30]) {
          uVar6 = param_1[0x32];
          uVar9 = uVar2;
        }
        else {
          uVar9 = (uVar9 & -param_1[0x31]) + param_1[0x31];
          uVar6 = param_1[0x32];
        }
      }
      if ((uVar4 & uVar8) == uVar9) break;
      if (uVar10 < 7) {
        if (uVar10 != 0) {
          uVar7 = uVar10 * uVar10;
          uVar5 = uVar7 & 7;
          if (6 < uVar7 - 1) {
            uVar7 = uVar7 & 0xfffffff8;
            do {
              uVar7 = uVar7 - 8;
            } while (uVar7 != 0);
            if (uVar5 == 0) goto LAB_002536b9;
          }
          do {
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
      }
      else {
        (*(code *)puVar3)();
      }
LAB_002536b9:
      uVar10 = uVar10 + 1;
      uVar6 = param_1[0x32];
    }
    LOCK();
    uVar4 = param_1[0x42];
    *(char *)(param_1 + 0x42) = '\x01';
    UNLOCK();
    if ((char)uVar4 != '\0') {
                    /* try { // try from 002536d4 to 002536db has its CatchHandler @ 002536f8 */
      FUN_0025b2b0(param_1);
      (*(code *)PTR_free_00713af8)(param_1);
      return;
    }
  }
  return;
}

