// FUN_00261ae0

void FUN_00261ae0(long *param_1)

{
  long *plVar1;
  ulong uVar2;
  char cVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  bool bVar7;
  
  cVar3 = (char)param_1[0x14];
  if (cVar3 == '\0') {
                    /* try { // try from 00261c17 to 00261c1b has its CatchHandler @ 00261c3b */
    FUN_00281130(param_1 + 3);
    if (0 < *param_1) {
      (*(code *)PTR_free_00713af8)(param_1[1]);
      return;
    }
  }
  else {
    if (cVar3 == '\x03') {
                    /* try { // try from 00261b1a to 00261b1e has its CatchHandler @ 00261c5c */
      FUN_00262660(param_1 + 0x16);
    }
    else {
      if (cVar3 != '\x04') {
        return;
      }
                    /* try { // try from 00261b0c to 00261b10 has its CatchHandler @ 00261c5a */
      FUN_0024f240(param_1 + 0x15);
    }
    *(undefined1 *)((long)param_1 + 0xa5) = 0;
    plVar4 = (long *)param_1[0x13];
    LOCK();
    plVar1 = plVar4 + 0x3e;
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      LOCK();
      plVar1 = plVar4 + 0x11;
      lVar5 = *plVar1;
      *plVar1 = *plVar1 + 1;
      UNLOCK();
                    /* try { // try from 00261b50 to 00261bb0 has its CatchHandler @ 00261c74 */
      lVar5 = FUN_00497740(plVar4 + 0x10,lVar5);
      LOCK();
      *(ulong *)(lVar5 + 0xd10) = *(ulong *)(lVar5 + 0xd10) | 0x200000000;
      UNLOCK();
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
      if (uVar6 == 0) {
        lVar5 = plVar4[0x20];
        plVar4[0x20] = 0;
        LOCK();
        plVar4[0x22] = 0;
        UNLOCK();
        if (lVar5 != 0) {
          (**(code **)(lVar5 + 8))(plVar4[0x21]);
        }
      }
    }
    LOCK();
    *plVar4 = *plVar4 + -1;
    UNLOCK();
    if (*plVar4 == 0) {
                    /* try { // try from 00261bbe to 00261bc2 has its CatchHandler @ 00261c36 */
      FUN_00554610(param_1[0x13]);
    }
    if (*(char *)((long)param_1 + 0xa4) != '\0') {
                    /* try { // try from 00261bd3 to 00261bd7 has its CatchHandler @ 00261c31 */
      FUN_0024ecd0(param_1 + 0x15);
    }
    *(undefined1 *)((long)param_1 + 0xa4) = 0;
    *(undefined1 *)((long)param_1 + 0xa1) = 0;
    if (param_1[0x10] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[0x11]);
    }
    *(undefined2 *)((long)param_1 + 0xa2) = 0;
    *(undefined1 *)((long)param_1 + 0xa6) = 0;
  }
  return;
}

