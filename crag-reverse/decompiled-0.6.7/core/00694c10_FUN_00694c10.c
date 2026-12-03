// FUN_00694c10

void FUN_00694c10(ulong *param_1,ulong param_2,ulong param_3,undefined8 param_4,long param_5)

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
  uVar2 = *param_1 * 2;
  if (uVar2 < param_2 + param_3) {
    uVar2 = param_2 + param_3;
  }
  uVar1 = (ulong)(param_5 == 1) * 4 + 4;
  if (uVar2 <= uVar1) {
    uVar2 = uVar1;
  }
  FUN_00694c90(local_30,*param_1,param_1[1],uVar2,param_4);
  if (local_30[0] == 1) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(local_28,local_20);
  }
  param_1[1] = local_28;
  *param_1 = uVar2;
  return;
}

