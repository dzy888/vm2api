// FUN_004d3480

void FUN_004d3480(ulong *param_1,long param_2)

{
  ulong *puVar1;
  undefined1 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  int iVar15;
  ulong uVar16;
  int iVar17;
  long lVar18;
  ulong local_b0;
  ulong local_a8;
  ulong local_a0;
  long local_98;
  ulong local_90;
  ulong local_88;
  undefined8 local_80;
  undefined8 local_78;
  long local_70;
  undefined8 local_68;
  long local_60;
  long local_58;
  ulong *local_50;
  undefined8 local_48;
  long local_40;
  ulong local_38;
  
  FUN_00657e90(&local_b0);
  iVar17 = (int)(uint)local_b0 >> 0xd;
  iVar15 = iVar17 + -1;
  iVar11 = 0;
  if (iVar17 < 1) {
    iVar11 = (1U - iVar17) / 400 + 1;
    iVar15 = iVar15 + iVar11 * 400;
    iVar11 = iVar11 * -0x23ab1;
  }
  uVar12 = (local_a8 & 0xffffffff) / 1000000 +
           ((long)(int)(((((uint)local_b0 >> 4 & 0x1ff) + iVar11) - iVar15 / 100) +
                        (iVar15 * 0x5b5 >> 2) + (iVar15 / 100 >> 2) + -0xaf93b) * 0x15180 +
           (local_b0 >> 0x20)) * 1000;
  local_90 = 0;
  if (0 < (long)uVar12) {
    local_90 = uVar12;
  }
  FUN_00657e90(&local_b0);
  FUN_004956f0(&local_70,&local_b0);
  local_b0 = 0;
  local_a8 = 8;
  local_a0 = 0;
  if (*(long *)(param_2 + 0x40) != 0) {
    lVar3 = *(long *)(param_2 + 0x38);
    lVar13 = *(long *)(param_2 + 0x40) * 0x280;
    local_48 = local_68;
    local_98 = local_60;
    local_88 = 8;
    lVar18 = 0;
    uVar16 = 0;
    uVar12 = local_90;
    local_58 = param_2;
    local_50 = param_1;
    local_40 = lVar13;
    do {
      if (*(char *)(lVar3 + 0x27a + lVar18) == '\x01') {
        iVar15 = 1;
        if (*(long *)(lVar3 + 0x1d8 + lVar18) != -1) {
          puVar1 = (ulong *)(lVar3 + 0x208 + lVar18);
          uVar14 = 0;
          if (*puVar1 <= uVar12) {
            uVar14 = uVar12 - *puVar1;
          }
          if ((uVar14 < 0x493e1) && (iVar15 = *(int *)(lVar3 + 0x210 + lVar18) + 1, iVar15 == 0)) {
            iVar15 = -1;
          }
        }
        *(undefined1 *)(lVar3 + 0x27a + lVar18) = 3;
        local_78 = *(undefined8 *)(lVar3 + 0x1c0 + lVar18);
        local_80 = *(undefined8 *)(lVar3 + 0x1c8 + lVar18);
        uVar4 = *(undefined8 *)(lVar3 + 0x1d0 + lVar18);
        *(undefined8 *)(lVar3 + 0x1c0 + lVar18) = 0xffffffffffffffff;
        local_38 = uVar16;
        pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(0x10);
        uVar7 = s_daemon_restartedClaude_Haiku_4_5_00154aa0._12_4_;
        uVar6 = s_daemon_restartedClaude_Haiku_4_5_00154aa0._8_4_;
        uVar5 = s_daemon_restartedClaude_Haiku_4_5_00154aa0._4_4_;
        if (pcVar8 == (char *)0x0) {
                    /* try { // try from 004d38da to 004d38e8 has its CatchHandler @ 004d3916 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,0x10);
        }
        *(undefined4 *)pcVar8 = s_daemon_restartedClaude_Haiku_4_5_00154aa0._0_4_;
        *(undefined4 *)(pcVar8 + 4) = uVar5;
        *(undefined4 *)(pcVar8 + 8) = uVar6;
        *(undefined4 *)(pcVar8 + 0xc) = uVar7;
        uVar2 = *(undefined1 *)(lVar3 + 0x279 + lVar18);
        lVar13 = *(long *)(lVar3 + 0x1d8 + lVar18);
        if (lVar13 != -1) {
          if (0 < *(long *)(lVar3 + 0x1f0 + lVar18)) {
            (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar3 + 0x1f8 + lVar18));
          }
          if (lVar13 != 0) {
            (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar3 + 0x1e0 + lVar18));
          }
        }
        uVar12 = local_90;
        lVar13 = local_98;
        *(undefined8 *)(lVar3 + 0x1d8 + lVar18) = 0x10;
        *(char **)(lVar3 + 0x1e0 + lVar18) = pcVar8;
        *(undefined8 *)(lVar3 + 0x1e8 + lVar18) = 0x10;
        *(undefined8 *)(lVar3 + 0x1f0 + lVar18) = local_78;
        *(undefined8 *)(lVar3 + 0x1f8 + lVar18) = local_80;
        *(undefined8 *)(lVar3 + 0x200 + lVar18) = uVar4;
        *(ulong *)(lVar3 + 0x208 + lVar18) = local_90;
        *(int *)(lVar3 + 0x210 + lVar18) = iVar15;
        *(undefined1 *)(lVar3 + 0x214 + lVar18) = uVar2;
        *(undefined2 *)(lVar3 + 0x278 + lVar18) = 0;
        if (local_98 == 0) {
          lVar9 = 1;
          lVar10 = *(long *)(lVar3 + 0x60 + lVar18);
        }
        else {
          lVar9 = (*(code *)PTR_malloc_00713ae0)(local_98);
          if (lVar9 == 0) goto LAB_004d38f0;
          (*(code *)PTR_memcpy_00713ae8)(lVar9,local_48,lVar13);
          lVar10 = *(long *)(lVar3 + 0x60 + lVar18);
        }
        if (lVar10 != 0) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar3 + 0x68 + lVar18));
        }
        *(long *)(lVar3 + 0x60 + lVar18) = lVar13;
        *(long *)(lVar3 + 0x68 + lVar18) = lVar9;
        *(long *)(lVar3 + 0x70 + lVar18) = lVar13;
        *(ulong *)(lVar3 + 0x260 + lVar18) = uVar12;
        lVar13 = *(long *)(lVar3 + 0x10 + lVar18);
        if (lVar13 == 0) {
          lVar10 = 1;
          uVar16 = local_38;
          if (local_38 == local_b0) {
LAB_004d35d0:
                    /* try { // try from 004d3847 to 004d3850 has its CatchHandler @ 004d3903 */
            uVar16 = local_38;
            FUN_006b2570(&local_b0);
            local_88 = local_a8;
          }
        }
        else {
          uVar4 = *(undefined8 *)(lVar3 + 8 + lVar18);
          lVar10 = (*(code *)PTR_malloc_00713ae0)(lVar13);
          if (lVar10 == 0) {
            local_98 = lVar13;
LAB_004d38f0:
                    /* try { // try from 004d38f0 to 004d38fe has its CatchHandler @ 004d3934 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,local_98);
          }
          (*(code *)PTR_memcpy_00713ae8)(lVar10,uVar4,lVar13);
          uVar16 = local_38;
          if (local_38 == local_b0) goto LAB_004d35d0;
        }
        *(long *)(local_88 + uVar16 * 0x18) = lVar13;
        *(long *)(local_88 + 8 + uVar16 * 0x18) = lVar10;
        *(long *)(local_88 + 0x10 + uVar16 * 0x18) = lVar13;
        uVar16 = uVar16 + 1;
        lVar13 = local_40;
        local_a0 = uVar16;
      }
      param_1 = local_50;
      lVar18 = lVar18 + 0x280;
    } while (lVar13 != lVar18);
                    /* try { // try from 004d3865 to 004d3889 has its CatchHandler @ 004d3901 */
    if ((((uVar16 != 0) && (uVar12 = FUN_004db9e0(local_58), uVar12 != 0)) &&
        (1 < ((uint)uVar12 & 3) - 2)) && ((uVar12 & 3) != 0)) {
      (**(code **)(uVar12 + 0x17))(uVar12 - 1);
    }
  }
  param_1[2] = local_a0;
  *param_1 = local_b0;
  param_1[1] = local_a8;
  if (local_70 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(local_68);
  return;
}

