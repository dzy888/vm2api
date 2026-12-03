// FUN_00566400

void FUN_00566400(long *param_1,undefined8 param_2,long param_3,char param_4)

{
  long lVar1;
  long extraout_RDX;
  undefined1 uVar2;
  
  if (DAT_007153c0 != 0) {
    FUN_0021a45a();
  }
  if ((param_4 == '\0') || (DAT_007153bd != '\0')) {
    FUN_00564c60();
    return;
  }
  uVar2 = param_3 == 0;
  if (param_3 < 0) {
    FUN_006517d0();
    param_3 = extraout_RDX;
  }
  if ((bool)uVar2) {
    lVar1 = 1;
  }
  else {
    lVar1 = (*(code *)PTR_malloc_00713ae0)(param_3);
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,param_3);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar1,param_2,param_3);
  }
  *param_1 = param_3;
  param_1[1] = lVar1;
  param_1[2] = param_3;
  param_1[3] = 0;
  return;
}

