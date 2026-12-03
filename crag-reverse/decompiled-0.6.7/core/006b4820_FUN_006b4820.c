// FUN_006b4820

void FUN_006b4820(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  int local_30 [2];
  ulong local_28;
  undefined8 local_20;
  
  uVar1 = *param_1 * 2;
  uVar2 = 4;
  if (4 < uVar1) {
    uVar2 = uVar1;
  }
  FUN_00694c90(local_30,*param_1,param_1[1],uVar2,8,0x1c8);
  if (local_30[0] == 1) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(local_28,local_20);
  }
  param_1[1] = local_28;
  *param_1 = uVar2;
  return;
}

