// FUN_006c3550

void FUN_006c3550(long param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  
  if (param_2 != 0) {
    uVar1 = *(ulong *)(param_1 + 0x10);
    uVar2 = uVar1 - param_2;
    if (uVar1 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0065a8a0(param_2,uVar1,uVar1,&PTR_s__rustc_48a229ceaefd4985c50990b14_007113a8);
    }
    (*(code *)PTR_memmove_00713b20)(*(long *)(param_1 + 8),param_2 + *(long *)(param_1 + 8),uVar2);
    if (uVar2 <= *(ulong *)(param_1 + 0x10)) {
      *(ulong *)(param_1 + 0x10) = uVar2;
    }
  }
  return;
}

