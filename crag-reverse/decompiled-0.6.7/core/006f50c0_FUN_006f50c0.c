// FUN_006f50c0

void FUN_006f50c0(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  ulong uVar8;
  undefined4 *puVar9;
  undefined4 local_ac;
  uint local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  int local_98;
  int local_94;
  int local_90;
  undefined8 local_80;
  ulong uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30 [2];
  
  if (*(long *)(param_2 + 0x60) == -2) {
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0x68);
    *param_1 = 0x100000000;
    return;
  }
  iVar5 = (int)*(long *)(param_2 + 0x60);
  if (iVar5 == -1) {
    if (*(int *)(param_2 + 0x78) == 2) {
                    /* WARNING: Subroutine does not return */
      FUN_0065c9a0(&DAT_0018e488,0x13,&PTR_s__work_vendor_tokio_1_54_1_src_pr_00712b38);
    }
    FUN_006c3890(&local_40,param_2 + 0x78);
    uVar4 = uStack_38;
  }
  else {
    if (iVar5 == 2) {
                    /* WARNING: Subroutine does not return */
      FUN_0065c9a0(&DAT_0018e488,0x13,&PTR_s__work_vendor_tokio_1_54_1_src_pr_00712b50);
    }
    FUN_006c3890(&local_40,param_2 + 0x80);
    uVar4 = uStack_38;
  }
  uStack_38 = uVar4;
  if (((char)local_40 != '\0') || ((char)uStack_3c == '\0')) goto LAB_006f543a;
  *(undefined1 *)(param_2 + 0xa0) = 0;
  uVar8 = *(ulong *)(param_2 + 0x60);
  if (uVar8 != 0xfffffffffffffffe) {
    if ((int)uVar8 == -1) {
      piVar7 = (int *)(param_2 + 0x78);
      if (*(int *)(param_2 + 0x78) == 2) {
                    /* try { // try from 006f549d to 006f54c2 has its CatchHandler @ 006f5507 */
                    /* WARNING: Subroutine does not return */
        FUN_0065c9a0(&DAT_0018e488,0x13,&PTR_s__work_vendor_tokio_1_54_1_src_pr_00712b38);
      }
                    /* try { // try from 006f5239 to 006f5245 has its CatchHandler @ 006f5507 */
      FUN_006c3890(&local_80,piVar7);
      if (((int)local_80 == 0) && (local_80._4_1_ != '\0')) {
        if (*piVar7 != 2) {
          if (*(int *)(param_2 + 0x84) != -1) {
            (*(code *)PTR_close_00713b10)();
          }
          if (*(int *)(param_2 + 0x88) != -1) {
            (*(code *)PTR_close_00713b10)();
          }
          if (*(int *)(param_2 + 0x8c) != -1) {
            (*(code *)PTR_close_00713b10)();
          }
          if (*(int *)(param_2 + 0x90) != -1) {
            (*(code *)PTR_close_00713b10)();
          }
        }
      }
      else {
        if (((int)local_80 != 0) && ((1 < ((uint)uStack_78 & 3) - 2 && ((uStack_78 & 3) != 0)))) {
                    /* try { // try from 006f5304 to 006f533c has its CatchHandler @ 006f5507 */
          (**(code **)(uStack_78 + 0x17))(uStack_78 - 1);
        }
        iVar5 = *piVar7;
        *piVar7 = 2;
        if (iVar5 == 2) {
                    /* WARNING: Subroutine does not return */
          FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_pr_00712fe0);
        }
        uStack_78 = *(ulong *)(param_2 + 0x80);
        uStack_70 = *(undefined4 *)(param_2 + 0x88);
        local_80 = CONCAT44(*(undefined4 *)(param_2 + 0x7c),iVar5);
        uStack_6c = (undefined4)*(undefined8 *)(param_2 + 0x8c);
        uStack_68 = (undefined4)((ulong)*(undefined8 *)(param_2 + 0x8c) >> 0x20);
        FUN_006f5550(&local_80);
      }
      uVar1 = *(undefined8 *)(param_2 + 0x68);
      puVar2 = *(undefined8 **)(param_2 + 0x70);
      pcVar3 = (code *)*puVar2;
      if (pcVar3 != (code *)0x0) {
                    /* try { // try from 006f534e to 006f5352 has its CatchHandler @ 006f54d1 */
        (*pcVar3)(uVar1);
      }
      if (puVar2[1] != 0) {
        (*(code *)PTR_free_00713af8)(uVar1);
      }
    }
    else {
      *(undefined8 *)(param_2 + 0x60) = 2;
      if ((int)uVar8 == 2) {
                    /* try { // try from 006f5483 to 006f549a has its CatchHandler @ 006f5526 */
                    /* WARNING: Subroutine does not return */
        FUN_0065c9a0(&DAT_0018e488,0x13,&PTR_s__work_vendor_tokio_1_54_1_src_pr_00713058);
      }
      uStack_78 = *(ulong *)(param_2 + 0x68);
      uStack_60 = *(undefined8 *)(param_2 + 0x80);
      local_58 = *(undefined4 *)(param_2 + 0x88);
      uStack_54 = *(undefined4 *)(param_2 + 0x8c);
      uStack_50 = *(undefined4 *)(param_2 + 0x90);
      uStack_4c = *(undefined4 *)(param_2 + 0x94);
      uStack_70 = (undefined4)*(undefined8 *)(param_2 + 0x70);
      uStack_6c = (undefined4)((ulong)*(undefined8 *)(param_2 + 0x70) >> 0x20);
      uStack_68 = (undefined4)*(undefined8 *)(param_2 + 0x78);
      uStack_64 = (undefined4)((ulong)*(undefined8 *)(param_2 + 0x78) >> 0x20);
      local_48 = *(undefined8 *)(param_2 + 0x98);
      local_a8 = *(uint *)(param_2 + 0x80);
      uStack_a4 = *(undefined4 *)(param_2 + 0x84);
      uStack_a0 = *(undefined4 *)(param_2 + 0x88);
      iStack_9c = *(int *)(param_2 + 0x8c);
      local_98 = *(int *)(param_2 + 0x90);
      local_94 = *(int *)(param_2 + 0x94);
      local_90 = *(int *)(param_2 + 0x98);
                    /* try { // try from 006f51d1 to 006f51da has its CatchHandler @ 006f54f8 */
      local_80 = uVar8;
      FUN_006f56a0(&local_80);
      if ((local_a8 & 1) == 0) {
        if (iStack_9c == -1) {
          local_80 = local_80 & 0xffffffff00000000;
          iVar5 = (*(code *)PTR_waitpid_00713b70)(uStack_a0,&local_80,1);
          if (iVar5 == 0) {
            puVar9 = &local_ac;
            uVar6 = 0;
          }
          else {
            if (iVar5 == -1) {
              piVar7 = (int *)(*(code *)PTR___errno_location_00713b48)();
              if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
                PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
              }
              uVar8 = (long)*piVar7 << 0x20 | 2;
              goto LAB_006f53ba;
            }
            local_a8 = 1;
            uStack_a4 = (int)local_80;
            local_ac = 1;
            puVar9 = local_30;
            uVar6 = (int)local_80;
          }
          *puVar9 = uVar6;
          if ((char)local_ac != '\0') goto LAB_006f51e6;
        }
        else {
                    /* try { // try from 006f52c1 to 006f52cf has its CatchHandler @ 006f54f8 */
          FUN_006bd690(&local_80,iStack_9c,5);
          if ((char)local_80 == '\0') {
            if (local_80._4_4_ == 1) {
              local_a8 = 1;
              uStack_a4 = (undefined4)uStack_78;
              goto LAB_006f51e6;
            }
          }
          else {
            uVar8 = uStack_78;
LAB_006f53ba:
            if ((1 < ((uint)uVar8 & 3) - 2) && ((uVar8 & 3) != 0)) {
                    /* try { // try from 006f53d0 to 006f53d2 has its CatchHandler @ 006f54f8 */
              (**(code **)(uVar8 + 0x17))(uVar8 - 1);
            }
          }
        }
                    /* try { // try from 006f5425 to 006f542e has its CatchHandler @ 006f5526 */
        FUN_006f5550(&local_a8);
      }
      else {
LAB_006f51e6:
        if (iStack_9c != -1) {
          (*(code *)PTR_close_00713b10)();
        }
        if (local_98 != -1) {
          (*(code *)PTR_close_00713b10)();
        }
        if (local_94 != -1) {
          (*(code *)PTR_close_00713b10)();
        }
        if (local_90 != -1) {
          (*(code *)PTR_close_00713b10)();
        }
      }
    }
  }
  *(undefined8 *)(param_2 + 0x60) = 0xfffffffffffffffe;
  *(undefined4 *)(param_2 + 0x68) = uVar4;
LAB_006f543a:
  *param_1 = CONCAT44(uStack_3c,local_40);
  param_1[1] = CONCAT44(uStack_34,uStack_38);
  return;
}

