// FUN_004ea7f0

void FUN_004ea7f0(long *param_1)

{
  long lVar1;
  long lVar2;
  int local_28 [2];
  long local_20;
  undefined8 local_18;
  
  lVar1 = *param_1;
  lVar2 = 1;
  if (lVar1 != 0) {
    lVar2 = lVar1 * 2;
  }
  FUN_004f3e60(local_28,lVar1,param_1[1],lVar2,8,0x518);
  if (local_28[0] == 1) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(local_20,local_18);
  }
  param_1[1] = local_20;
  *param_1 = lVar2;
  return;
}

