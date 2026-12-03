// FUN_006c6260

void FUN_006c6260(long *param_1,char *param_2,ulong param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ulong uVar4;
  char *pcVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  undefined4 uVar9;
  undefined8 unaff_R14;
  ulong uVar10;
  long lVar11;
  long local_60;
  long *plStack_58;
  long local_50;
  undefined4 local_40;
  undefined4 local_3c;
  char *local_38;
  
  if (param_3 != 0) {
    uVar10 = CONCAT71((int7)((ulong)unaff_R14 >> 8),2);
    uVar9 = (undefined4)uVar10;
    if (*param_2 == '/') goto LAB_006c6376;
    if (param_3 < 0x10) {
      uVar4 = 0;
      do {
        if (param_2[uVar4] == '/') goto LAB_006c6373;
        uVar4 = uVar4 + 1;
      } while (param_3 != uVar4);
      goto LAB_006c6350;
    }
    uVar4 = ((ulong)(param_2 + 7) & 0xfffffffffffffff8) - (long)param_2;
    if (uVar4 == 0) {
      uVar4 = 0;
LAB_006c62ca:
      do {
        uVar10 = (0x101010101010100 - (*(ulong *)(param_2 + uVar4) ^ 0x2f2f2f2f2f2f2f2f) |
                 *(ulong *)(param_2 + uVar4)) & 0x8080808080808080 &
                 (0x101010101010100 - (*(ulong *)(param_2 + uVar4 + 8) ^ 0x2f2f2f2f2f2f2f2f) |
                 *(ulong *)(param_2 + uVar4 + 8) ^ 0x2f2f2f2f2f2f2f2f);
        if (uVar10 != 0x8080808080808080) break;
        uVar4 = uVar4 + 0x10;
      } while (uVar4 <= param_3 - 0x10);
    }
    else {
      uVar8 = 0;
      do {
        if (param_2[uVar8] == '/') goto LAB_006c6373;
        uVar8 = uVar8 + 1;
      } while (uVar4 != uVar8);
      if (uVar4 <= param_3 - 0x10) goto LAB_006c62ca;
    }
    if (param_3 != uVar4) {
      do {
        if (param_2[uVar4] == '/') goto LAB_006c6373;
        uVar4 = uVar4 + 1;
        uVar10 = 0;
        uVar9 = 0;
      } while (param_3 != uVar4);
      goto LAB_006c6376;
    }
  }
LAB_006c6350:
  uVar9 = 0;
LAB_006c6376:
  FUN_00652250(&local_60);
  local_38 = (char *)plStack_58;
  if (local_60 == -1) {
    local_3c = 0;
    plVar6 = (long *)(*(code *)PTR_malloc_00713ae0)(0x10);
    lVar11 = local_50;
    pcVar5 = local_38;
  }
  else {
    lVar11 = 0x12;
    pcVar5 = (char *)(*(code *)PTR_malloc_00713ae0)(0x12);
    uVar3 = s_<string_with_nul>_0016878f._12_4_;
    uVar2 = s_<string_with_nul>_0016878f._8_4_;
    uVar1 = s_<string_with_nul>_0016878f._4_4_;
    if (pcVar5 == (char *)0x0) {
                    /* try { // try from 006c654e to 006c655c has its CatchHandler @ 006c6581 */
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(1,0x12);
    }
    *(undefined4 *)pcVar5 = s_<string_with_nul>_0016878f._0_4_;
    *(undefined4 *)(pcVar5 + 4) = uVar1;
    *(undefined4 *)(pcVar5 + 8) = uVar2;
    *(undefined4 *)(pcVar5 + 0xc) = uVar3;
    pcVar5[0x10] = '>';
    pcVar5[0x11] = '\0';
    local_3c = (undefined4)CONCAT71((int7)((ulong)pcVar5 >> 8),1);
    if (local_60 != 0) {
      (*(code *)PTR_free_00713af8)(local_38);
    }
    local_38 = pcVar5;
    plVar6 = (long *)(*(code *)PTR_malloc_00713ae0)(0x10);
    pcVar5 = local_38;
  }
  local_38 = pcVar5;
  if (plVar6 == (long *)0x0) {
                    /* try { // try from 006c6456 to 006c6464 has its CatchHandler @ 006c658b */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(8,0x10);
  }
  *plVar6 = 0;
  local_60 = 2;
  local_50 = 1;
  plStack_58 = plVar6;
  local_40 = uVar9;
  if (lVar11 == 0) {
    lVar7 = 1;
  }
  else {
    lVar7 = (*(code *)PTR_malloc_00713ae0)(lVar11);
    pcVar5 = local_38;
    if (lVar7 == 0) {
                    /* try { // try from 006c655f to 006c656b has its CatchHandler @ 006c656e */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar11);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar7,local_38,lVar11);
  }
  plVar6[1] = 0;
  *plVar6 = lVar7;
  param_1[2] = 2;
  *param_1 = local_60;
  param_1[1] = (long)plStack_58;
  param_1[0x10] = (long)pcVar5;
  param_1[0x11] = lVar11;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  *(undefined2 *)(param_1 + 0xf) = 0;
  *(char *)((long)param_1 + 0xc3) = (char)local_40;
  param_1[0x12] = 0;
  param_1[0x14] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  *(char *)(param_1 + 0x18) = (char)local_3c;
  param_1[3] = 0;
  param_1[4] = 8;
  param_1[5] = 0;
  param_1[0x16] = 0;
  *(undefined4 *)(param_1 + 9) = 0xffffffff;
  *(undefined4 *)(param_1 + 10) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xb) = 0xffffffff;
  *(undefined1 *)((long)param_1 + 0xc1) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined1 *)((long)param_1 + 0xc2) = 0;
  return;
LAB_006c6373:
  uVar9 = (undefined4)CONCAT71((int7)(uVar10 >> 8),1);
  goto LAB_006c6376;
}

