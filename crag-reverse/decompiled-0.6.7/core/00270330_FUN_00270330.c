// FUN_00270330

ulong FUN_00270330(undefined8 *param_1)

{
  byte bVar1;
  long *plVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  
  bVar1 = *(byte *)((long)param_1 + 0x152);
  if (bVar1 == 3) {
    if (*(char *)(param_1 + 0x2a6) == '\x03') {
                    /* try { // try from 002703a2 to 002703a6 has its CatchHandler @ 0027046b */
      FUN_00277490(param_1 + 0x32);
      plVar2 = (long *)param_1[0x31];
      LOCK();
      *plVar2 = *plVar2 + -1;
      UNLOCK();
      if (*plVar2 == 0) {
                    /* try { // try from 002703bb to 002703bf has its CatchHandler @ 0027045f */
        FUN_00554f70(param_1[0x31]);
      }
    }
  }
  else {
    if (bVar1 != 4) {
      return (ulong)bVar1;
    }
                    /* try { // try from 00270357 to 0027035b has its CatchHandler @ 0027048e */
    FUN_0026ce40(param_1 + 0x48);
    plVar2 = (long *)param_1[0x47];
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
                    /* try { // try from 00270370 to 00270374 has its CatchHandler @ 00270466 */
      FUN_00554d90(param_1[0x47]);
    }
    FUN_0027f8f0(param_1 + 0x2b);
    if (*(int *)(param_1 + 0xd) == 2) {
                    /* try { // try from 00270387 to 0027038f has its CatchHandler @ 00270461 */
      FUN_002484c0(param_1 + 0xd);
    }
  }
  *(undefined1 *)(param_1 + 0x2a) = 0;
  if (param_1[10] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[0xb]);
  }
  lVar3 = param_1[1];
  uVar6 = param_1[3] - lVar3;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar6;
  auVar4 = auVar4 * ZEXT816(0xaaaaaaaaaaaaaaab);
  *(undefined1 *)((long)param_1 + 0x151) = 0;
  puVar5 = PTR_free_00713af8;
  if (param_1[3] != lVar3) {
    uVar6 = uVar6 / 0x18;
    puVar7 = (undefined8 *)(lVar3 + 8);
    do {
      if (puVar7[-1] != 0) {
        auVar4 = (*(code *)puVar5)(*puVar7);
      }
      puVar7 = puVar7 + 3;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  if (param_1[2] == 0) {
    return auVar4._0_8_;
  }
  uVar6 = (*(code *)PTR_free_00713af8)(*param_1);
  return uVar6;
}

