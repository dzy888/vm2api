// FUN_006eb290

void FUN_006eb290(ulong *param_1)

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
  FUN_006db8e0(local_28,*param_1,param_1[1],uVar2,0x80,0x80);
  if (local_28[0] == 1) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(local_20,local_18);
  }
  param_1[1] = local_20;
  *param_1 = uVar2;
  return;
}

