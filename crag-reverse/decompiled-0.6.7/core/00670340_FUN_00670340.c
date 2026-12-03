// FUN_00670340

void FUN_00670340(long *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  
  uVar1 = param_1[3];
  if (uVar1 != 0) {
    uVar2 = param_1[2];
    if (*param_1 - uVar2 < param_2) {
      lVar3 = uVar2 - uVar1;
      if (uVar2 < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0065a8a0(0,uVar1,uVar2,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070f9a8);
      }
      param_1[2] = 0;
      if (lVar3 != 0) {
        (*(code *)PTR_memmove_00713b20)(param_1[1],uVar1 + param_1[1],lVar3);
        param_1[2] = lVar3;
      }
      param_1[3] = 0;
    }
  }
  return;
}

