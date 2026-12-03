// FUN_003221e0

void FUN_003221e0(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 local_30;
  long local_28;
  undefined8 local_20;
  
  lVar1 = (*(code *)PTR_malloc_00713ae0)(param_2);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,param_2);
  }
  (*(code *)PTR_memcpy_00713ae8)(lVar1,param_1,param_2);
  local_30 = param_2;
  local_28 = lVar1;
  local_20 = param_2;
  FUN_00683f50(&local_30);
  return;
}

