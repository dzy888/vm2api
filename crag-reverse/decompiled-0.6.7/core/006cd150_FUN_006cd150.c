// FUN_006cd150

void FUN_006cd150(undefined4 *param_1,undefined8 param_2,undefined8 param_3,ulong param_4)

{
  ulong uVar1;
  undefined4 uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong local_1c0 [48];
  undefined8 local_40;
  int local_38;
  undefined4 local_34;
  undefined **local_30;
  
  local_40 = param_2;
  if (param_4 < 0x180) {
    (*(code *)PTR_memcpy_00713ae8)(local_1c0,param_3,param_4);
    *(undefined1 *)((long)local_1c0 + param_4) = 0;
    uVar1 = param_4 + 1;
    if (param_4 < 0xf) {
      uVar4 = 0;
      do {
        if (*(char *)((long)local_1c0 + uVar4) == '\0') goto LAB_006cd283;
        uVar4 = uVar4 + 1;
      } while (uVar1 != uVar4);
    }
    else {
      uVar3 = (long)local_1c0 - (long)local_1c0;
      if (uVar3 == 0) {
        uVar3 = 0;
LAB_006cd1e1:
        do {
          uVar4 = *(ulong *)((long)local_1c0 + uVar3 + 8);
          if (((0x101010101010100 - *(ulong *)((long)local_1c0 + uVar3) |
               *(ulong *)((long)local_1c0 + uVar3)) & 0x8080808080808080 &
              (0x101010101010100 - uVar4 | uVar4)) != 0x8080808080808080) break;
          uVar3 = uVar3 + 0x10;
        } while (uVar3 <= param_4 - 0xf);
      }
      else {
        uVar4 = 0;
        do {
          if (*(char *)((long)local_1c0 + uVar4) == '\0') goto LAB_006cd283;
          uVar4 = uVar4 + 1;
        } while (uVar3 != uVar4);
        if (uVar3 <= param_4 - 0xf) goto LAB_006cd1e1;
      }
      if (uVar1 != uVar3) {
        lVar5 = 0;
LAB_006cd270:
        if (*(char *)((long)local_1c0 + lVar5 + uVar3) != '\0') goto code_r0x006cd276;
        uVar4 = lVar5 + uVar3;
LAB_006cd283:
        if (uVar4 != param_4) goto LAB_006cd2a3;
        FUN_00699ef0(&local_38,local_1c0,param_2);
        goto joined_r0x006cd29f;
      }
    }
LAB_006cd2a3:
    local_30 = &PTR_s_file_name_contained_an_unexpecte_00710a00;
  }
  else {
    FUN_006b95b0(&local_38,param_3,param_4,&local_40);
joined_r0x006cd29f:
    if (local_38 != 1) {
      param_1[1] = local_34;
      uVar2 = 0;
      goto LAB_006cd2eb;
    }
  }
  *(undefined ***)(param_1 + 2) = local_30;
  uVar2 = 1;
LAB_006cd2eb:
  *param_1 = uVar2;
  return;
code_r0x006cd276:
  lVar5 = lVar5 + 1;
  if (uVar1 - uVar3 == lVar5) goto LAB_006cd2a3;
  goto LAB_006cd270;
}

