// FUN_00651730

void FUN_00651730(undefined8 *param_1,long param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  undefined8 uVar2;
  
  uVar2 = 1;
  if (param_4 < 0) {
    lVar1 = 8;
    param_4 = 0;
    goto LAB_006517a0;
  }
  if (param_2 == 0) {
    if (param_4 != 0) {
      lVar1 = (*(code *)PTR_malloc_00713ae0)(param_4);
      goto joined_r0x0065177e;
    }
    lVar1 = 1;
  }
  else {
    lVar1 = (*(code *)PTR_realloc_00713ba0)(param_3,param_4);
joined_r0x0065177e:
    if (lVar1 == 0) {
      param_1[1] = 1;
      lVar1 = 0x10;
      goto LAB_006517a0;
    }
  }
  param_1[1] = lVar1;
  lVar1 = 0x10;
  uVar2 = 0;
LAB_006517a0:
  *(long *)((long)param_1 + lVar1) = param_4;
  *param_1 = uVar2;
  return;
}

