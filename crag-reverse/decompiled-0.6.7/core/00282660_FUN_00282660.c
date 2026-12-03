// FUN_00282660

void FUN_00282660(ulong *param_1)

{
  ulong *puVar1;
  undefined8 *puVar2;
  code *pcVar3;
  int iVar4;
  int *piVar5;
  ulong uVar6;
  int local_8c;
  uint local_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int local_78;
  int local_74;
  int local_70;
  undefined8 local_60;
  ulong uStack_58;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  ulong uStack_40;
  int local_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  ulong local_28;
  int local_20 [2];
  
  uVar6 = *param_1;
  if (uVar6 == 0xffffffffffffffff) {
    puVar1 = param_1 + 3;
    if ((int)param_1[3] == 2) {
                    /* try { // try from 00282980 to 002829a5 has its CatchHandler @ 002829de */
                    /* WARNING: Subroutine does not return */
      FUN_0065c9a0(&DAT_0018e488,0x13,&PTR_s__work_vendor_tokio_1_54_1_src_pr_00712b38);
    }
                    /* try { // try from 0028272f to 0028273b has its CatchHandler @ 002829de */
    FUN_006c3890(&local_60,puVar1);
    if (((int)local_60 == 0) && (local_60._4_1_ != '\0')) {
      if ((int)*puVar1 != 2) {
        if (*(int *)((long)param_1 + 0x24) != -1) {
          (*(code *)PTR_close_00713b10)();
        }
        if ((int)param_1[5] != -1) {
          (*(code *)PTR_close_00713b10)();
        }
        if (*(int *)((long)param_1 + 0x2c) != -1) {
          (*(code *)PTR_close_00713b10)();
        }
        if ((int)param_1[6] != -1) {
          (*(code *)PTR_close_00713b10)();
        }
      }
    }
    else {
      if (((int)local_60 != 0) && ((1 < ((uint)uStack_58 & 3) - 2 && ((uStack_58 & 3) != 0)))) {
                    /* try { // try from 002827ea to 0028281f has its CatchHandler @ 002829de */
        (**(code **)(uStack_58 + 0x17))(uStack_58 - 1);
      }
      uVar6 = *puVar1;
      *(int *)puVar1 = 2;
      if ((int)uVar6 == 2) {
                    /* WARNING: Subroutine does not return */
        FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_pr_00712fe0);
      }
      uStack_58 = param_1[4];
      iStack_50 = (int)param_1[5];
      local_60 = CONCAT44(*(int *)((long)param_1 + 0x1c),(int)uVar6);
      uStack_4c = (undefined4)*(undefined8 *)((long)param_1 + 0x2c);
      uStack_48 = (undefined4)((ulong)*(undefined8 *)((long)param_1 + 0x2c) >> 0x20);
      FUN_006f5550(&local_60);
    }
    uVar6 = param_1[1];
    puVar2 = (undefined8 *)param_1[2];
    pcVar3 = (code *)*puVar2;
    if (pcVar3 != (code *)0x0) {
                    /* try { // try from 00282830 to 00282834 has its CatchHandler @ 002829b4 */
      (*pcVar3)(uVar6);
    }
    if (puVar2[1] == 0) {
      return;
    }
    (*(code *)PTR_free_00713af8)(uVar6);
    return;
  }
  *param_1 = 2;
  if ((int)uVar6 == 2) {
                    /* try { // try from 00282966 to 0028297d has its CatchHandler @ 002829fd */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9a0(&DAT_0018e488,0x13,&PTR_s__work_vendor_tokio_1_54_1_src_pr_00713058);
  }
  uStack_58 = param_1[1];
  uStack_40 = param_1[4];
  local_38 = (int)param_1[5];
  iStack_34 = *(int *)((long)param_1 + 0x2c);
  iStack_30 = (int)param_1[6];
  iStack_2c = *(int *)((long)param_1 + 0x34);
  iStack_50 = (int)param_1[2];
  uStack_4c = (undefined4)(param_1[2] >> 0x20);
  uStack_48 = (undefined4)param_1[3];
  uStack_44 = (undefined4)(param_1[3] >> 0x20);
  local_28 = param_1[7];
  local_88 = (uint)param_1[4];
  iStack_84 = *(int *)((long)param_1 + 0x24);
  iStack_80 = (int)param_1[5];
  iStack_7c = *(int *)((long)param_1 + 0x2c);
  local_78 = (int)param_1[6];
  local_74 = *(int *)((long)param_1 + 0x34);
  local_70 = (int)param_1[7];
                    /* try { // try from 002826c7 to 002826d0 has its CatchHandler @ 002829cf */
  local_60 = uVar6;
  FUN_0024dab0(&local_60);
  if ((local_88 & 1) == 0) {
    if (iStack_7c == -1) {
      local_60 = local_60 & 0xffffffff00000000;
      iVar4 = (*(code *)PTR_waitpid_00713b70)(iStack_80,&local_60,1);
      if (iVar4 == 0) {
        piVar5 = &local_8c;
        iVar4 = 0;
      }
      else {
        if (iVar4 == -1) {
          piVar5 = (int *)(*(code *)PTR___errno_location_00713b48)();
          if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
            PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
          }
          uVar6 = (long)*piVar5 << 0x20 | 2;
          goto LAB_002828a2;
        }
        local_88 = 1;
        iStack_84 = (int)local_60;
        local_8c = 1;
        piVar5 = local_20;
        iVar4 = (int)local_60;
      }
      *piVar5 = iVar4;
      if ((char)local_8c != '\0') goto LAB_002826dc;
    }
    else {
                    /* try { // try from 002827a7 to 002827b5 has its CatchHandler @ 002829cf */
      FUN_006bd690(&local_60,iStack_7c,5);
      if ((char)local_60 == '\0') {
        if (local_60._4_4_ == 1) {
          local_88 = 1;
          iStack_84 = (int)uStack_58;
          goto LAB_002826dc;
        }
      }
      else {
        uVar6 = uStack_58;
LAB_002828a2:
        if ((1 < ((uint)uVar6 & 3) - 2) && ((uVar6 & 3) != 0)) {
                    /* try { // try from 002828b8 to 002828ba has its CatchHandler @ 002829cf */
          (**(code **)(uVar6 + 0x17))(uVar6 - 1);
        }
      }
    }
                    /* try { // try from 0028290a to 00282913 has its CatchHandler @ 002829fd */
    FUN_006f5550(&local_88);
    if ((int)*param_1 != 2) {
      if (*(int *)((long)param_1 + 0x2c) != -1) {
        (*(code *)PTR_close_00713b10)();
      }
      if ((int)param_1[6] != -1) {
        (*(code *)PTR_close_00713b10)();
      }
      if (*(int *)((long)param_1 + 0x34) != -1) {
        (*(code *)PTR_close_00713b10)();
      }
      if ((int)param_1[7] != -1) {
        (*(code *)PTR_close_00713b10)();
      }
      FUN_0024dab0(param_1);
    }
  }
  else {
LAB_002826dc:
    if (iStack_7c != -1) {
      (*(code *)PTR_close_00713b10)();
    }
    if (local_78 != -1) {
      (*(code *)PTR_close_00713b10)();
    }
    if (local_74 != -1) {
      (*(code *)PTR_close_00713b10)();
    }
    if (local_70 != -1) {
      (*(code *)PTR_close_00713b10)();
    }
  }
  return;
}

