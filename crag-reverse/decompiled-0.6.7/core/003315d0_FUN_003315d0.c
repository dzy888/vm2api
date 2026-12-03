// FUN_003315d0

void FUN_003315d0(undefined8 param_1,undefined4 *param_2)

{
  long *plVar1;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  char local_28;
  undefined3 local_27;
  undefined1 uStack_24;
  undefined3 uStack_23;
  
  plVar1 = (long *)FUN_006bd840();
  local_28 = *(char *)(param_2 + 8);
  *(undefined1 *)(param_2 + 8) = 2;
  if (local_28 == '\x02') {
                    /* WARNING: Subroutine does not return */
    FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00706510);
  }
  local_48 = *param_2;
  uStack_44 = param_2[1];
  uStack_40 = param_2[2];
  uStack_3c = param_2[3];
  local_38 = param_2[4];
  uStack_34 = param_2[5];
  uStack_30 = param_2[6];
  uStack_2c = param_2[7];
  local_27 = (undefined3)*(undefined4 *)((long)param_2 + 0x21);
  uStack_24 = (undefined1)param_2[9];
  uStack_23 = (undefined3)((uint)param_2[9] >> 8);
                    /* try { // try from 0033161b to 00331655 has its CatchHandler @ 00331658 */
  FUN_00366ac0(param_1,&local_48,plVar1);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_006d9690(plVar1);
    return;
  }
  return;
}

