// FUN_00331680

void FUN_00331680(undefined8 param_1,undefined4 *param_2)

{
  long lVar1;
  long *plVar2;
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
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  plVar2 = (long *)FUN_006bd840();
  local_28 = param_2[0x14];
  uStack_24 = param_2[0x15];
  uStack_20 = param_2[0x16];
  uStack_1c = param_2[0x17];
  lVar1 = *(long *)(param_2 + 0x14);
  *(undefined8 *)(param_2 + 0x14) = 0xfffffffffffffffe;
  if (lVar1 == -2) {
                    /* WARNING: Subroutine does not return */
    FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00706510);
  }
  local_38 = *(undefined8 *)(param_2 + 0x10);
  uStack_30 = *(undefined8 *)(param_2 + 0x12);
  local_78 = *param_2;
  uStack_74 = param_2[1];
  uStack_70 = param_2[2];
  uStack_6c = param_2[3];
  local_68 = param_2[4];
  uStack_64 = param_2[5];
  uStack_60 = param_2[6];
  uStack_5c = param_2[7];
  local_58 = param_2[8];
  uStack_54 = param_2[9];
  uStack_50 = param_2[10];
  uStack_4c = param_2[0xb];
  local_48 = param_2[0xc];
  uStack_44 = param_2[0xd];
  uStack_40 = param_2[0xe];
  uStack_3c = param_2[0xf];
                    /* try { // try from 003316e3 to 0033171d has its CatchHandler @ 00331720 */
  FUN_003674f0(param_1,&local_78,plVar2);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_006d9690(plVar2);
    return;
  }
  return;
}

