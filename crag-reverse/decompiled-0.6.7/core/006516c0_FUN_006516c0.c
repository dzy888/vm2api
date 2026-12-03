// FUN_006516c0

void FUN_006516c0(ulong *param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  int local_30 [2];
  ulong local_28;
  undefined8 local_20;
  
  if (CARRY8(param_2,param_3)) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(0);
  }
  uVar1 = *param_1 * 2;
  if (uVar1 < param_2 + param_3) {
    uVar1 = param_2 + param_3;
  }
  uVar2 = 8;
  if (8 < uVar1) {
    uVar2 = uVar1;
  }
  FUN_00651730(local_30,*param_1,param_1[1],uVar2);
  if (local_30[0] == 1) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(local_28,local_20);
  }
  param_1[1] = local_28;
  *param_1 = uVar2;
  return;
}

