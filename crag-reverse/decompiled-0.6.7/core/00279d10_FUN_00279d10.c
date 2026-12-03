// FUN_00279d10

void FUN_00279d10(long param_1)

{
  long *plVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  bool bVar8;
  
                    /* try { // try from 00279d22 to 00279d26 has its CatchHandler @ 00279e58 */
  FUN_00249d70(param_1 + 0x68);
  plVar3 = *(long **)(param_1 + 0x98);
  if (plVar3 != (long *)0x0) {
    LOCK();
    plVar1 = plVar3 + 0x3e;
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      LOCK();
      plVar1 = plVar3 + 0x11;
      lVar4 = *plVar1;
      *plVar1 = *plVar1 + 1;
      UNLOCK();
                    /* try { // try from 00279d5a to 00279dc0 has its CatchHandler @ 00279e3c */
      lVar4 = FUN_00497740(plVar3 + 0x10,lVar4);
      LOCK();
      *(ulong *)(lVar4 + 0xd10) = *(ulong *)(lVar4 + 0xd10) | 0x200000000;
      UNLOCK();
      uVar5 = plVar3[0x22];
      do {
        LOCK();
        uVar2 = plVar3[0x22];
        bVar8 = uVar5 == uVar2;
        if (bVar8) {
          plVar3[0x22] = uVar5 | 2;
        }
        else {
          uVar5 = uVar2;
        }
        UNLOCK();
      } while (!bVar8);
      if (uVar5 == 0) {
        lVar4 = plVar3[0x20];
        plVar3[0x20] = 0;
        LOCK();
        plVar3[0x22] = 0;
        UNLOCK();
        if (lVar4 != 0) {
          (**(code **)(lVar4 + 8))(plVar3[0x21]);
        }
      }
    }
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
                    /* try { // try from 00279dce to 00279dd2 has its CatchHandler @ 00279e37 */
      FUN_00554610(*(undefined8 *)(param_1 + 0x98));
    }
  }
  lVar4 = *(long *)(param_1 + 0x88);
  lVar6 = lVar4;
  for (lVar7 = *(long *)(param_1 + 0x90) + 1; lVar7 != 1; lVar7 = lVar7 + -1) {
                    /* try { // try from 00279dfd to 00279e01 has its CatchHandler @ 00279e7a */
    FUN_00279bf0(lVar6);
    lVar6 = lVar6 + 0x50;
  }
  if (*(long *)(param_1 + 0x80) == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar4);
  return;
}

