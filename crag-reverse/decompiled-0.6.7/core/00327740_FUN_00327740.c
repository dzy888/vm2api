// FUN_00327740

void FUN_00327740(undefined4 *param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined1 local_31;
  undefined1 local_30 [8];
  ulong local_28;
  
  switch(*param_2) {
  case 1:
    uVar3 = (ulong)(byte)param_2[1];
    break;
  case 2:
    uVar3 = (ulong)*(ushort *)(param_2 + 2);
    break;
  case 3:
    uVar3 = (ulong)*(uint *)(param_2 + 4);
    if ((int)*(uint *)(param_2 + 4) < 0) {
      local_30[0] = 1;
                    /* try { // try from 00327798 to 0032780a has its CatchHandler @ 0032786d */
      local_28 = uVar3;
      uVar2 = FUN_00688280(local_30,&local_31,&DAT_00703e08);
LAB_0032780b:
      FUN_00283980(param_2);
      goto LAB_00327862;
    }
    break;
  case 4:
    uVar3 = *(ulong *)(param_2 + 8);
    if (0x7fffffff < uVar3) {
      local_30[0] = 1;
      local_28 = uVar3;
      uVar2 = FUN_00688280(local_30,&local_31,&DAT_00703e08);
      goto LAB_0032780b;
    }
    break;
  case 5:
    uVar3 = (ulong)(uint)(int)(char)param_2[1];
    break;
  case 6:
    uVar3 = (ulong)(uint)(int)*(short *)(param_2 + 2);
    break;
  case 7:
    uVar3 = (ulong)*(uint *)(param_2 + 4);
    break;
  case 8:
    uVar3 = *(ulong *)(param_2 + 8);
    if ((long)(int)uVar3 != uVar3) {
      local_30[0] = 2;
      local_28 = uVar3;
      uVar2 = FUN_00688280(local_30,&local_31,&DAT_00703e08);
      goto LAB_0032780b;
    }
    break;
  default:
    uVar2 = FUN_004cc4b0(param_2,&local_31,&DAT_00703e08);
LAB_00327862:
    *(undefined8 *)(param_1 + 2) = uVar2;
    uVar1 = 1;
    goto LAB_0032783f;
  }
  FUN_00283980(param_2);
  param_1[1] = 1;
  param_1[2] = (int)uVar3;
  uVar1 = 0;
LAB_0032783f:
  *param_1 = uVar1;
  return;
}

