// FUN_006c3fd0

bool FUN_006c3fd0(ulong *param_1,undefined8 param_2,ulong param_3)

{
  long lVar1;
  ulong uVar2;
  int *piVar3;
  bool bVar4;
  
  uVar2 = *param_1;
  if (uVar2 - param_1[2] < param_3) {
    lVar1 = FUN_006c33d0(param_1);
    if (lVar1 != 0) {
      return true;
    }
    uVar2 = *param_1;
  }
  if (param_3 < uVar2) {
    uVar2 = param_1[2];
    (*(code *)PTR_memcpy_00713ae8)(param_1[1] + uVar2,param_2,param_3);
    param_1[2] = uVar2 + param_3;
    bVar4 = false;
  }
  else {
    *(undefined1 *)(param_1 + 3) = 1;
    lVar1 = (*(code *)PTR_write_00713ba8)(1,param_2,param_3);
    if (lVar1 == -1) {
      piVar3 = (int *)(*(code *)PTR___errno_location_00713b48)();
      if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
      }
      bVar4 = *piVar3 != 9;
      if (bVar4) {
      }
    }
    else {
      bVar4 = false;
    }
    *(undefined1 *)(param_1 + 3) = 0;
  }
  return bVar4;
}

