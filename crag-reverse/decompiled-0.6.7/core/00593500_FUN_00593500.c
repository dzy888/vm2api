// FUN_00593500

void FUN_00593500(long *param_1,long *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  long local_60;
  undefined1 *local_58;
  undefined1 *local_50;
  long *local_48;
  undefined1 *local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  long local_28;
  
  local_58 = (undefined1 *)&local_88;
  local_88 = *param_2;
  local_80 = param_2[1];
  lVar1 = *param_3;
  lVar2 = param_3[1];
  local_60 = param_3[2];
  if (local_88 != -1) {
    local_78 = param_2[2];
    if (lVar1 == -1) {
      if (local_78 == 0) goto LAB_00593617;
    }
    else {
      if (local_78 == 0) goto LAB_005935e5;
      if (local_60 != 0) {
        local_50 = &LAB_0064aec0;
        local_48 = &local_70;
        local_40 = &LAB_0064aec0;
                    /* try { // try from 0059358c to 005935a1 has its CatchHandler @ 0059365d */
        local_70 = lVar1;
        local_68 = lVar2;
        FUN_00651c70(&local_38,&DAT_00165cd1,&local_58);
        param_1[2] = local_28;
        *(undefined4 *)param_1 = local_38;
        *(undefined4 *)((long)param_1 + 4) = uStack_34;
        *(undefined4 *)(param_1 + 1) = uStack_30;
        *(undefined4 *)((long)param_1 + 0xc) = uStack_2c;
        if (local_70 != 0) {
          (*(code *)PTR_free_00713af8)(local_68);
        }
        if (local_88 == 0) {
          return;
        }
        (*(code *)PTR_free_00713af8)(local_80);
        return;
      }
    }
    *param_1 = local_88;
    param_1[1] = local_80;
    param_1[2] = local_78;
    bVar3 = 1;
    goto LAB_00593630;
  }
  if (lVar1 == -1) {
LAB_00593617:
    *param_1 = -1;
    bVar3 = 1;
  }
  else {
LAB_005935e5:
    if (local_60 == 0) goto LAB_00593617;
    *param_1 = lVar1;
    param_1[1] = lVar2;
    param_1[2] = local_60;
    bVar3 = 0;
  }
  if (local_88 - 1U < 0xfffffffffffffffe) {
    (*(code *)PTR_free_00713af8)();
  }
LAB_00593630:
  if ((bool)(lVar1 - 1U < 0xfffffffffffffffe & bVar3)) {
    (*(code *)PTR_free_00713af8)(lVar2);
    return;
  }
  return;
}

