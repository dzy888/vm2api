// FUN_0054b500

void FUN_0054b500(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  long *plVar1;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  plVar1 = (long *)FUN_004f3790(*(long *)(param_2 + 0x180) + 0x10,param_3,param_4);
  if (plVar1 == (long *)0x0) {
    *param_1 = 0;
    param_1[2] = 0;
    param_1[4] = 0xffffffffffffffff;
    param_1[5] = "account_not_found";
    param_1[6] = 0x11;
    param_1[7] = 0xffffffffffffffff;
    param_1[8] = "bound account not found";
    param_1[9] = 0x17;
    param_1[10] = 0;
    *(undefined4 *)(param_1 + 0xb) = 0x2020194;
    *(undefined1 *)((long)param_1 + 0x5c) = 6;
  }
  else {
                    /* try { // try from 0054b53f to 0054b546 has its CatchHandler @ 0054b5d8 */
    FUN_004bb350(&local_38,*(long *)(param_2 + 0x188) + 0x10,plVar1 + 2);
    *(undefined4 *)(param_1 + 3) = local_28;
    *(undefined4 *)((long)param_1 + 0x1c) = uStack_24;
    *(undefined4 *)(param_1 + 4) = uStack_20;
    *(undefined4 *)((long)param_1 + 0x24) = uStack_1c;
    *(undefined4 *)(param_1 + 1) = local_38;
    *(undefined4 *)((long)param_1 + 0xc) = uStack_34;
    *(undefined4 *)(param_1 + 2) = uStack_30;
    *(undefined4 *)((long)param_1 + 0x14) = uStack_2c;
    *param_1 = 2;
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_00554f70(plVar1);
      return;
    }
  }
  return;
}

