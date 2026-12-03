// FUN_006705b0

void FUN_006705b0(long param_1)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  bool bVar5;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  long local_28;
  
  plVar2 = *(long **)(param_1 + 8);
  if (plVar2 != (long *)0x0) {
    uVar4 = plVar2[6];
    do {
      LOCK();
      uVar1 = plVar2[6];
      bVar5 = uVar4 == uVar1;
      if (bVar5) {
        plVar2[6] = uVar4 | 4;
      }
      else {
        uVar4 = uVar1;
      }
      UNLOCK();
    } while (!bVar5);
    if (((uint)uVar4 & 10) == 8) {
                    /* try { // try from 006705f1 to 0067065d has its CatchHandler @ 00670680 */
      (**(code **)(plVar2[2] + 0x10))(plVar2[3]);
    }
    if (((uint)uVar4 & 3) == 1) {
      LOCK();
      plVar2[6] = plVar2[6] & 0xfffffffffffffffe;
      UNLOCK();
      (**(code **)(plVar2[4] + 0x18))(plVar2[5]);
    }
    if ((uVar4 & 2) != 0) {
      local_28 = plVar2[0xd];
      lVar3 = plVar2[7];
      uStack_50 = (undefined4)plVar2[8];
      uStack_4c = *(undefined4 *)((long)plVar2 + 0x44);
      local_48 = (undefined4)plVar2[9];
      uStack_44 = *(undefined4 *)((long)plVar2 + 0x4c);
      uStack_40 = (undefined4)plVar2[10];
      uStack_3c = *(undefined4 *)((long)plVar2 + 0x54);
      local_38 = (undefined4)plVar2[0xb];
      uStack_34 = *(undefined4 *)((long)plVar2 + 0x5c);
      uStack_30 = (undefined4)plVar2[0xc];
      uStack_2c = *(undefined4 *)((long)plVar2 + 100);
      plVar2[7] = 0;
      if (lVar3 != 0) {
        FUN_00670140(&uStack_50);
      }
    }
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_006702a0(*(undefined8 *)(param_1 + 8));
      return;
    }
  }
  return;
}

