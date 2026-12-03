// FUN_002ca600

void FUN_002ca600(ulong *param_1,ulong param_2,ulong param_3,undefined8 param_4,ulong param_5)

{
  ulong uVar1;
  ulong uVar2;
  int local_28 [2];
  ulong local_20;
  undefined8 local_18;
  
  if (CARRY8(param_2,param_3)) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(0);
  }
  uVar1 = *param_1 * 2;
  if (uVar1 < param_2 + param_3) {
    uVar1 = param_2 + param_3;
  }
  uVar2 = 8;
  if (param_5 != 1) {
    uVar2 = (ulong)(param_5 < 0x401) * 3 + 1;
  }
  if (uVar2 < uVar1) {
    uVar2 = uVar1;
  }
  FUN_004f3e60(local_28,*param_1,param_1[1],uVar2,param_4);
  if (local_28[0] == 1) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(local_20,local_18);
  }
  param_1[1] = local_20;
  *param_1 = uVar2;
  return;
}

