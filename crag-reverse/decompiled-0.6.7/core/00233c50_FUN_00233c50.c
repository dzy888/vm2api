// FUN_00233c50

void FUN_00233c50(undefined1 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  long local_30;
  undefined8 *local_28;
  long local_20;
  
  FUN_002cad10(&local_30,"",param_2,param_3);
  if (local_30 != -1) {
    if (local_20 == 0xc) {
      uVar2 = *local_28;
      uVar1 = *(undefined4 *)(local_28 + 1);
      if (local_30 != 0) {
        (*(code *)PTR_free_00713af8)();
      }
      *(undefined8 *)(param_1 + 1) = uVar2;
      *(undefined4 *)(param_1 + 9) = uVar1;
      uVar3 = 0;
      goto LAB_00233cb7;
    }
    if (local_30 != 0) {
      (*(code *)PTR_free_00713af8)();
    }
  }
  param_1[1] = 3;
  uVar3 = 1;
LAB_00233cb7:
  *param_1 = uVar3;
  return;
}

