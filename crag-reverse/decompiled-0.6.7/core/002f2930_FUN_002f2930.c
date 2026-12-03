// FUN_002f2930

void FUN_002f2930(undefined4 *param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined1 local_29;
  undefined1 local_28 [8];
  ulong local_20;
  
  switch(*param_2) {
  case 1:
    param_1[1] = (uint)(byte)param_2[1];
    goto LAB_002f2a57;
  case 2:
    param_1[1] = (uint)*(ushort *)(param_2 + 2);
    goto LAB_002f2a57;
  case 3:
    param_1[1] = *(undefined4 *)(param_2 + 4);
    goto LAB_002f2a57;
  case 4:
    uVar2 = *(ulong *)(param_2 + 8);
    if (uVar2 >> 0x20 != 0) {
      local_28[0] = 1;
      local_20 = uVar2;
      uVar3 = FUN_00688280(local_28,&local_29,&DAT_00703da8);
LAB_002f2ab8:
      *(undefined8 *)(param_1 + 2) = uVar3;
      uVar1 = 1;
      goto LAB_002f2a59;
    }
    break;
  case 5:
    uVar2 = (ulong)(char)param_2[1];
    if ((long)uVar2 < 0) {
      local_28[0] = 2;
                    /* try { // try from 002f297f to 002f2a48 has its CatchHandler @ 002f2ac6 */
      local_20 = uVar2;
      uVar3 = FUN_00688280(local_28,&local_29,&DAT_00703da8);
      goto LAB_002f2ab8;
    }
    break;
  case 6:
    uVar2 = (ulong)*(short *)(param_2 + 2);
    if ((long)uVar2 < 0) {
      local_28[0] = 2;
      local_20 = uVar2;
      uVar3 = FUN_00688280(local_28,&local_29,&DAT_00703da8);
      goto LAB_002f2ab8;
    }
    break;
  case 7:
    uVar2 = (ulong)*(int *)(param_2 + 4);
    if ((long)uVar2 < 0) {
      local_28[0] = 2;
                    /* try { // try from 002f2aa2 to 002f2ab7 has its CatchHandler @ 002f2ac6 */
      local_20 = uVar2;
      uVar3 = FUN_00688280(local_28,&local_29,&DAT_00703da8);
      goto LAB_002f2ab8;
    }
    break;
  case 8:
    uVar2 = *(ulong *)(param_2 + 8);
    if (uVar2 >> 0x20 != 0) {
      local_28[0] = 2;
      local_20 = uVar2;
      uVar3 = FUN_00688280(local_28,&local_29,&DAT_00703da8);
      goto LAB_002f2ab8;
    }
    break;
  default:
    uVar3 = FUN_004cc4b0(param_2,&local_29,&DAT_00703da8);
    *(undefined8 *)(param_1 + 2) = uVar3;
    *param_1 = 1;
    return;
  }
  param_1[1] = (int)uVar2;
LAB_002f2a57:
  uVar1 = 0;
LAB_002f2a59:
  *param_1 = uVar1;
  FUN_00283980(param_2);
  return;
}

