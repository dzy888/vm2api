// FUN_004ea8d0

void FUN_004ea8d0(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  int local_28 [2];
  ulong local_20;
  undefined8 local_18;
  
  uVar1 = *param_1 * 2;
  uVar2 = 4;
  if (4 < uVar1) {
    uVar2 = uVar1;
  }
  FUN_004f3e60(local_28,*param_1,param_1[1],uVar2,8,0x128);
  if (local_28[0] == 1) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(local_20,local_18);
  }
  param_1[1] = local_20;
  *param_1 = uVar2;
  return;
}

