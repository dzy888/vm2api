// FUN_00312be0

void FUN_00312be0(undefined2 *param_1,undefined1 *param_2)

{
  undefined2 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined1 local_29;
  undefined1 local_28 [8];
  ulong local_20;
  
  switch(*param_2) {
  case 1:
    param_1[1] = (ushort)(byte)param_2[1];
    goto LAB_00312d37;
  case 2:
    param_1[1] = *(undefined2 *)(param_2 + 2);
    goto LAB_00312d37;
  case 3:
    uVar2 = (ulong)*(uint *)(param_2 + 4);
    if (0xffff < uVar2) {
      local_28[0] = 1;
      local_20 = uVar2;
      uVar3 = FUN_00688280(local_28,&local_29,&DAT_00703d88);
LAB_00312d6f:
      *(undefined8 *)(param_1 + 4) = uVar3;
      uVar1 = 1;
      goto LAB_00312d39;
    }
    break;
  case 4:
    uVar2 = *(ulong *)(param_2 + 8);
    if (0xffff < uVar2) {
      local_28[0] = 1;
      local_20 = uVar2;
      uVar3 = FUN_00688280(local_28,&local_29,&DAT_00703d88);
      goto LAB_00312d6f;
    }
    break;
  case 5:
    uVar2 = (ulong)(char)param_2[1];
    if ((long)uVar2 < 0) {
      local_28[0] = 2;
                    /* try { // try from 00312c30 to 00312d24 has its CatchHandler @ 00312da5 */
      local_20 = uVar2;
      uVar3 = FUN_00688280(local_28,&local_29,&DAT_00703d88);
      goto LAB_00312d6f;
    }
    break;
  case 6:
    uVar2 = (ulong)*(short *)(param_2 + 2);
    if ((long)uVar2 < 0) {
      local_28[0] = 2;
      local_20 = uVar2;
      uVar3 = FUN_00688280(local_28,&local_29,&DAT_00703d88);
      goto LAB_00312d6f;
    }
    break;
  case 7:
    uVar2 = (ulong)*(int *)(param_2 + 4);
    if (0xffff < uVar2) {
      local_28[0] = 2;
                    /* try { // try from 00312d59 to 00312d6e has its CatchHandler @ 00312da5 */
      local_20 = uVar2;
      uVar3 = FUN_00688280(local_28,&local_29,&DAT_00703d88);
      goto LAB_00312d6f;
    }
    break;
  case 8:
    uVar2 = *(ulong *)(param_2 + 8);
    if (0xffff < uVar2) {
      local_28[0] = 2;
      local_20 = uVar2;
      uVar3 = FUN_00688280(local_28,&local_29,&DAT_00703d88);
      goto LAB_00312d6f;
    }
    break;
  default:
    uVar3 = FUN_004cc4b0(param_2,&local_29,&DAT_00703d88);
    *(undefined8 *)(param_1 + 4) = uVar3;
    *param_1 = 1;
    return;
  }
  param_1[1] = (short)uVar2;
LAB_00312d37:
  uVar1 = 0;
LAB_00312d39:
  *param_1 = uVar1;
  FUN_00283980(param_2);
  return;
}

