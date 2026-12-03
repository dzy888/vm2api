// FUN_006c3890

void FUN_006c3890(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  ulong uVar4;
  int local_30;
  int local_2c;
  int local_28;
  undefined4 uStack_24;
  int local_20;
  int local_1c;
  
  if (*param_2 == 1) {
    local_28 = param_2[1];
LAB_006c38a6:
    local_1c = 1;
  }
  else if (param_2[3] == -1) {
    local_30 = 0;
    iVar2 = (*(code *)PTR_waitpid_00713b70)(param_2[2],&local_30,1);
    if (iVar2 == 0) {
      piVar3 = &local_1c;
      local_30 = 0;
    }
    else {
      if (iVar2 == -1) {
        piVar3 = (int *)(*(code *)PTR___errno_location_00713b48)();
        if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
          PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
        }
        uVar4 = (long)*piVar3 << 0x20 | 2;
        goto LAB_006c3925;
      }
      *param_2 = 1;
      param_2[1] = local_30;
      local_1c = 1;
      piVar3 = &local_20;
    }
    *piVar3 = local_30;
    local_28 = local_20;
  }
  else {
    FUN_006bd690(&local_30,param_2[3],5);
    if ((char)local_30 != '\0') {
      uVar4 = CONCAT44(uStack_24,local_28);
LAB_006c3925:
      *(ulong *)(param_1 + 2) = uVar4;
      uVar1 = 1;
      goto LAB_006c392e;
    }
    local_1c = 0;
    if (local_2c == 1) {
      *param_2 = 1;
      param_2[1] = local_28;
      goto LAB_006c38a6;
    }
  }
  param_1[1] = local_1c;
  param_1[2] = local_28;
  uVar1 = 0;
LAB_006c392e:
  *param_1 = uVar1;
  return;
}

