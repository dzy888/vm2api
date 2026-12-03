// FUN_0068b690

void FUN_0068b690(ulong *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  
  uVar2 = param_2 << 5;
  if (param_2 >> 0x3b != 0 || 0x7ffffffffffffff8 < uVar2) {
    FUN_006517d0();
  }
  if (uVar2 == 0) {
    uVar1 = 8;
    param_2 = 0;
  }
  else {
    uVar1 = (*(code *)PTR_malloc_00713ae0)(uVar2);
    if (uVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(8,uVar2);
    }
  }
  *param_1 = param_2;
  param_1[1] = uVar1;
  param_1[2] = 0;
  return;
}

