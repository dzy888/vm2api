// FUN_0024e770

void FUN_0024e770(undefined8 *param_1)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  bool bVar4;
  long local_170 [43];
  
  plVar2 = (long *)*param_1;
  if (plVar2 != (long *)0x0) {
    uVar3 = plVar2[6];
    do {
      LOCK();
      uVar1 = plVar2[6];
      bVar4 = uVar3 == uVar1;
      if (bVar4) {
        plVar2[6] = uVar3 | 4;
      }
      else {
        uVar3 = uVar1;
      }
      UNLOCK();
    } while (!bVar4);
    if (((uint)uVar3 & 10) == 8) {
                    /* try { // try from 0024e7b1 to 0024e7da has its CatchHandler @ 0024e834 */
      (**(code **)(plVar2[2] + 0x10))(plVar2[3]);
    }
    if (((uint)uVar3 & 3) == 1) {
      LOCK();
      plVar2[6] = plVar2[6] & 0xfffffffffffffffe;
      UNLOCK();
      (**(code **)(plVar2[4] + 0x18))(plVar2[5]);
    }
    if ((uVar3 & 2) != 0) {
      (*(code *)PTR_memcpy_00713ae8)(local_170,plVar2 + 7,0x158);
      plVar2[7] = -2;
      if (local_170[0] != -2) {
                    /* try { // try from 0024e803 to 0024e80c has its CatchHandler @ 0024e834 */
        FUN_00247fa0(local_170);
      }
    }
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_00554040(*param_1);
      return;
    }
  }
  return;
}

