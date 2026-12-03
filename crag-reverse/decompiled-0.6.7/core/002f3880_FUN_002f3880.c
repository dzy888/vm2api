// FUN_002f3880

undefined1  [16] FUN_002f3880(undefined1 *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 local_31;
  undefined1 local_30 [8];
  ulong local_28;
  
  switch(*param_1) {
  case 1:
    uVar1 = (ulong)(byte)param_1[1];
    break;
  case 2:
    uVar1 = (ulong)*(ushort *)(param_1 + 2);
    break;
  case 3:
    uVar1 = (ulong)*(uint *)(param_1 + 4);
    break;
  case 4:
    uVar1 = *(ulong *)(param_1 + 8);
    break;
  case 5:
    uVar1 = (ulong)(char)param_1[1];
    if (-1 < (long)uVar1) break;
    local_30[0] = 2;
                    /* try { // try from 002f38cb to 002f3954 has its CatchHandler @ 002f39c5 */
    local_28 = uVar1;
    uVar1 = FUN_00688280(local_30,&local_31,&DAT_00703de8);
LAB_002f39b7:
    uVar2 = 1;
    goto LAB_002f3963;
  case 6:
    uVar1 = (ulong)*(short *)(param_1 + 2);
    if ((long)uVar1 < 0) {
      local_30[0] = 2;
      local_28 = uVar1;
      uVar1 = FUN_00688280(local_30,&local_31,&DAT_00703de8);
      goto LAB_002f39b7;
    }
    break;
  case 7:
    uVar1 = (ulong)*(int *)(param_1 + 4);
    if ((long)uVar1 < 0) {
      local_30[0] = 2;
                    /* try { // try from 002f39a1 to 002f39b6 has its CatchHandler @ 002f39c5 */
      local_28 = uVar1;
      uVar1 = FUN_00688280(local_30,&local_31,&DAT_00703de8);
      goto LAB_002f39b7;
    }
    break;
  case 8:
    uVar1 = *(ulong *)(param_1 + 8);
    if ((long)uVar1 < 0) {
      local_30[0] = 2;
      local_28 = uVar1;
      uVar1 = FUN_00688280(local_30,&local_31,&DAT_00703de8);
      goto LAB_002f39b7;
    }
    break;
  default:
    uVar1 = FUN_004cc4b0(param_1,&local_31,&DAT_00703de8);
    uVar2 = 1;
    goto LAB_002f3968;
  }
  uVar2 = 0;
LAB_002f3963:
  FUN_00283980(param_1);
LAB_002f3968:
  auVar3._8_8_ = uVar1;
  auVar3._0_8_ = uVar2;
  return auVar3;
}

