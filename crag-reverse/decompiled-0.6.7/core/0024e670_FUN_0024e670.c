// FUN_0024e670

void FUN_0024e670(undefined8 *param_1)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  bool bVar4;
  int local_880 [536];
  
  plVar2 = (long *)*param_1;
  if (plVar2 != (long *)0x0) {
    uVar3 = plVar2[0x112];
    do {
      LOCK();
      uVar1 = plVar2[0x112];
      bVar4 = uVar3 == uVar1;
      if (bVar4) {
        plVar2[0x112] = uVar3 | 4;
      }
      else {
        uVar3 = uVar1;
      }
      UNLOCK();
    } while (!bVar4);
    if (((uint)uVar3 & 10) == 8) {
                    /* try { // try from 0024e6ca to 0024e6fc has its CatchHandler @ 0024e749 */
      (**(code **)(plVar2[0x10e] + 0x10))(plVar2[0x10f]);
    }
    if (((uint)uVar3 & 3) == 1) {
      LOCK();
      plVar2[0x112] = plVar2[0x112] & 0xfffffffffffffffe;
      UNLOCK();
      (**(code **)(plVar2[0x110] + 0x18))(plVar2[0x111]);
    }
    if ((uVar3 & 2) != 0) {
      (*(code *)PTR_memcpy_00713ae8)(local_880,plVar2 + 2,0x860);
      plVar2[2] = -2;
      if (local_880[0] != -2) {
                    /* try { // try from 0024e722 to 0024e72b has its CatchHandler @ 0024e749 */
        FUN_002472f0(local_880);
      }
    }
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_00553f90(*param_1);
    }
  }
  return;
}

