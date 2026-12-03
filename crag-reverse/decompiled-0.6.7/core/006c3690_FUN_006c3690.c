// FUN_006c3690

void FUN_006c3690(undefined4 *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int local_40;
  char local_3c;
  int local_38;
  undefined4 uStack_34;
  
  if (*param_2 == 1) {
    local_40 = param_2[1];
LAB_006c36b0:
    param_1[1] = local_40;
    *param_1 = 0;
  }
  else if (param_2[3] == -1) {
    local_40 = 0;
    iVar1 = param_2[2];
    do {
      iVar3 = (*(code *)PTR_waitpid_00713b70)(iVar1,&local_40,0);
      if (iVar3 != -1) {
        *param_2 = 1;
        param_2[1] = local_40;
        goto LAB_006c36b0;
      }
      piVar4 = (int *)(*(code *)PTR___errno_location_00713b48)();
      iVar3 = *piVar4;
      if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
      }
      cVar2 = (**(code **)(PTR_PTR_00715df0 + 0x10))(iVar3);
    } while (cVar2 != '\0');
    *(ulong *)(param_1 + 2) = (long)iVar3 << 0x20 | 2;
    *param_1 = 1;
  }
  else {
    FUN_006bd690(&local_40,param_2[3],4);
    if ((char)local_40 == '\0') {
      if (local_3c == '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_00658950(&DAT_0018cfec,0xa9,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710ec8);
      }
      *param_2 = 1;
      param_2[1] = local_38;
      param_1[1] = local_38;
      *param_1 = 0;
    }
    else {
      *(ulong *)(param_1 + 2) = CONCAT44(uStack_34,local_38);
      *param_1 = 1;
    }
  }
  return;
}

