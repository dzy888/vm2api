// FUN_00668bc7

void FUN_00668bc7(long param_1,undefined8 param_2,long param_3,long param_4)

{
  long *plVar1;
  long local_10;
  long local_8;
  
  if (param_1 == 0) {
    plVar1 = &local_10;
    param_1 = 0;
  }
  else {
    param_1 = param_1 * param_4;
    plVar1 = &local_8;
    local_10 = param_3;
  }
  *plVar1 = param_1;
  if ((local_10 == 0) || (local_8 == 0)) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_2);
  return;
}

