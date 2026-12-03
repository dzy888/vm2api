// FUN_00331740

ulong FUN_00331740(undefined4 *param_1)

{
  long *plVar1;
  ulong uVar2;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  char local_18;
  undefined3 local_17;
  undefined1 uStack_14;
  undefined3 uStack_13;
  
  plVar1 = (long *)FUN_006bd840();
  local_18 = *(char *)(param_1 + 8);
  *(undefined1 *)(param_1 + 8) = 2;
  if (local_18 == '\x02') {
                    /* WARNING: Subroutine does not return */
    FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00706510);
  }
  local_38 = *param_1;
  uStack_34 = param_1[1];
  uStack_30 = param_1[2];
  uStack_2c = param_1[3];
  local_28 = param_1[4];
  uStack_24 = param_1[5];
  uStack_20 = param_1[6];
  uStack_1c = param_1[7];
  local_17 = (undefined3)*(undefined4 *)((long)param_1 + 0x21);
  uStack_14 = (undefined1)param_1[9];
  uStack_13 = (undefined3)((uint)param_1[9] >> 8);
                    /* try { // try from 00331786 to 003317b6 has its CatchHandler @ 003317b9 */
  uVar2 = FUN_00367f70(&local_38,plVar1);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    uVar2 = uVar2 & 0xffffffff;
    FUN_006d9690(plVar1);
  }
  return uVar2;
}

