// FUN_0024ea70

void FUN_0024ea70(undefined8 *param_1)

{
  long *plVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  bool bVar6;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  long local_48;
  long lStack_40;
  long local_38;
  long lStack_30;
  
  plVar3 = (long *)*param_1;
  if (plVar3 != (long *)0x0) {
    plVar1 = plVar3 + 2;
    uVar5 = plVar3[0x12];
    do {
      LOCK();
      uVar2 = plVar3[0x12];
      bVar6 = uVar5 == uVar2;
      if (bVar6) {
        plVar3[0x12] = uVar5 | 4;
      }
      else {
        uVar5 = uVar2;
      }
      UNLOCK();
    } while (!bVar6);
    if (((uint)uVar5 & 10) == 8) {
                    /* try { // try from 0024eac4 to 0024eb4a has its CatchHandler @ 0024eb70 */
      (**(code **)(plVar3[0xe] + 0x10))(plVar3[0xf]);
    }
    if (((uint)uVar5 & 3) == 1) {
      LOCK();
      plVar3[0x12] = plVar3[0x12] & 0xfffffffffffffffe;
      UNLOCK();
      (**(code **)(plVar3[0x10] + 0x18))(plVar3[0x11]);
    }
    if ((uVar5 & 2) != 0) {
      local_38 = plVar3[0xc];
      lStack_30 = plVar3[0xd];
      local_48 = plVar3[10];
      lStack_40 = plVar3[0xb];
      local_88 = (undefined4)*plVar1;
      uStack_84 = *(undefined4 *)((long)plVar3 + 0x14);
      lVar4 = *plVar1;
      uStack_80 = (undefined4)plVar3[3];
      uStack_7c = *(undefined4 *)((long)plVar3 + 0x1c);
      local_78 = (undefined4)plVar3[4];
      uStack_74 = *(undefined4 *)((long)plVar3 + 0x24);
      uStack_70 = (undefined4)plVar3[5];
      uStack_6c = *(undefined4 *)((long)plVar3 + 0x2c);
      local_68 = (undefined4)plVar3[6];
      uStack_64 = *(undefined4 *)((long)plVar3 + 0x34);
      uStack_60 = (undefined4)plVar3[7];
      uStack_5c = *(undefined4 *)((long)plVar3 + 0x3c);
      local_58 = (undefined4)plVar3[8];
      uStack_54 = *(undefined4 *)((long)plVar3 + 0x44);
      uStack_50 = (undefined4)plVar3[9];
      uStack_4c = *(undefined4 *)((long)plVar3 + 0x4c);
      *plVar1 = -1;
      if (lVar4 != -1) {
        FUN_00248cd0(&local_88);
      }
    }
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
      FUN_00554230(*param_1);
      return;
    }
  }
  return;
}

