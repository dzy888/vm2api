// FUN_0053e610

void FUN_0053e610(undefined8 *param_1,long param_2,long param_3,long param_4,long param_5,
                 long param_6)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ulong uVar7;
  byte bVar8;
  char cVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  long unaff_R14;
  undefined1 uVar13;
  long unaff_R15;
  bool bVar14;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Db;
  undefined4 extraout_XMM0_Dc;
  undefined4 extraout_XMM0_Dd;
  long local_1a0;
  long local_198;
  long local_190;
  undefined1 *local_180;
  long local_178;
  long local_168;
  long local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  long local_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  long lStack_f0;
  undefined1 local_e8;
  undefined7 uStack_e7;
  int local_e0;
  undefined4 uStack_dc;
  ulong local_d8;
  undefined8 local_d0;
  uint local_a8;
  
  if (param_3 == 0) goto LAB_0053e69b;
  piVar1 = (int *)(param_2 + 0x160);
  LOCK();
  bVar14 = *(int *)(param_2 + 0x160) == 0;
  if (bVar14) {
    *(int *)(param_2 + 0x160) = 1;
  }
  UNLOCK();
  if (!bVar14) {
    FUN_00694de0(piVar1);
    unaff_R14 = param_3;
    unaff_R15 = param_4;
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    if (*(char *)(param_2 + 0x164) != '\0') {
LAB_0053e67c:
      if (((DAT_00715f68 & 0x7fffffffffffffff) != 0) && (cVar9 = FUN_00694c00(), cVar9 == '\0')) {
        *(undefined1 *)(param_2 + 0x164) = 1;
      }
LAB_0053e68c:
      LOCK();
      iVar10 = *piVar1;
      *piVar1 = 0;
      UNLOCK();
      if (iVar10 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
      }
      goto LAB_0053e69b;
    }
    bVar8 = 0;
  }
  else {
    bVar8 = FUN_00694c00();
    if (*(char *)(param_2 + 0x164) != '\0') {
      if (bVar8 != 0) goto LAB_0053e67c;
      goto LAB_0053e68c;
    }
    bVar8 = bVar8 ^ 1;
    unaff_R14 = param_3;
    unaff_R15 = param_4;
  }
  local_180 = (undefined1 *)(param_2 + 0x164);
  lVar11 = FUN_004db810(*(undefined8 *)(param_2 + 0x1a0),*(undefined8 *)(param_2 + 0x1a8),param_3,
                        param_4);
  lVar12 = -1;
  if ((lVar11 == 0) || (unaff_R15 = lVar11, *(long *)(lVar11 + 0x158) == -1)) {
    uVar13 = (undefined1)unaff_R15;
    uVar3 = extraout_XMM0_Da;
    uVar4 = extraout_XMM0_Db;
    uVar5 = extraout_XMM0_Dc;
    uVar6 = extraout_XMM0_Dd;
  }
  else {
    lVar12 = *(long *)(lVar11 + 0x168);
    local_198 = 1;
    local_190 = 1;
    if (lVar12 != 0) {
      uVar2 = *(undefined8 *)(lVar11 + 0x160);
      local_190 = (*(code *)PTR_malloc_00713ae0)(lVar12);
      if (local_190 == 0) {
                    /* try { // try from 0053eb88 to 0053eb94 has its CatchHandler @ 0053ebe5 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar12);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_190,uVar2,lVar12);
    }
    local_178 = *(long *)(lVar11 + 0x180);
    if (local_178 != 0) {
      uVar2 = *(undefined8 *)(lVar11 + 0x178);
      local_198 = (*(code *)PTR_malloc_00713ae0)(local_178);
      if (local_198 == 0) {
                    /* try { // try from 0053eb97 to 0053eba3 has its CatchHandler @ 0053ebcd */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_178);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_198,uVar2,local_178);
    }
    local_168 = *(long *)(lVar11 + 0x198);
    if (local_168 == 0) {
      local_1a0 = 1;
    }
    else {
      uVar2 = *(undefined8 *)(lVar11 + 400);
      local_1a0 = (*(code *)PTR_malloc_00713ae0)(local_168);
      if (local_1a0 == 0) {
                    /* try { // try from 0053eba6 to 0053ebb2 has its CatchHandler @ 0053ebb5 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_168);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_1a0,uVar2,local_168);
    }
    uVar3 = *(undefined4 *)(lVar11 + 0x1a0);
    uVar4 = *(undefined4 *)(lVar11 + 0x1a4);
    uVar5 = *(undefined4 *)(lVar11 + 0x1a8);
    uVar6 = *(undefined4 *)(lVar11 + 0x1ac);
    unaff_R14 = *(long *)(lVar11 + 0x1b0);
    uVar13 = *(undefined1 *)(lVar11 + 0x1b8);
  }
  if (((bVar8 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar9 = FUN_00694c00(), cVar9 == '\0')) {
    *local_180 = 1;
  }
  LOCK();
  iVar10 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar10 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
  }
  if (lVar12 != -1) {
                    /* try { // try from 0053e8ce to 0053e8e7 has its CatchHandler @ 0053ec29 */
    local_148 = lVar12;
    uStack_140 = local_190;
    local_138 = lVar12;
    uStack_130 = local_178;
    local_128 = local_198;
    uStack_120 = local_178;
    local_118 = local_168;
    uStack_110 = local_1a0;
    local_108 = local_168;
    uStack_100 = uVar3;
    uStack_fc = uVar4;
    uStack_f8 = uVar5;
    uStack_f4 = uVar6;
    lStack_f0 = unaff_R14;
    local_e8 = uVar13;
    FUN_006c1ed0(&local_e0,*(undefined8 *)(param_2 + 0x20),*(undefined8 *)(param_2 + 0x28),"cuts",4)
    ;
    uVar7 = local_d8;
                    /* try { // try from 0053e8f8 to 0053e90a has its CatchHandler @ 0053ebfd */
    FUN_006c1ed0(&local_160,local_d8,local_d0,local_198,local_178);
    if (CONCAT44(uStack_dc,local_e0) != 0) {
      (*(code *)PTR_free_00713af8)(uVar7);
    }
                    /* try { // try from 0053e92e to 0053e972 has its CatchHandler @ 0053ec41 */
    FUN_0069cdd0(&local_e0,local_158,local_150);
    if (local_e0 == 2) {
      if ((1 < ((uint)local_d8 & 3) - 2) && ((local_d8 & 3) != 0)) {
        (**(code **)(local_d8 + 0x17))(local_d8 - 1);
      }
    }
    else if (((local_a8 & 0xf000) == 0x4000) &&
            (((param_5 == 0 || (param_6 == 0)) ||
             ((local_168 == 0 ||
              ((local_168 == param_6 &&
               (iVar10 = (*(code *)PTR_bcmp_00713b08)(local_1a0), iVar10 == 0)))))))) {
      param_1[0xc] = CONCAT71(uStack_e7,local_e8);
      param_1[10] = CONCAT44(uStack_f4,uStack_f8);
      param_1[0xb] = lStack_f0;
      param_1[8] = local_108;
      param_1[9] = CONCAT44(uStack_fc,uStack_100);
      *(undefined4 *)(param_1 + 6) = (undefined4)local_118;
      *(undefined4 *)((long)param_1 + 0x34) = local_118._4_4_;
      *(undefined4 *)(param_1 + 7) = (undefined4)uStack_110;
      *(undefined4 *)((long)param_1 + 0x3c) = uStack_110._4_4_;
      *(undefined4 *)(param_1 + 4) = (undefined4)local_128;
      *(undefined4 *)((long)param_1 + 0x24) = local_128._4_4_;
      *(undefined4 *)(param_1 + 5) = (undefined4)uStack_120;
      *(undefined4 *)((long)param_1 + 0x2c) = uStack_120._4_4_;
      *(undefined4 *)(param_1 + 2) = (undefined4)local_138;
      *(undefined4 *)((long)param_1 + 0x14) = local_138._4_4_;
      *(undefined4 *)(param_1 + 3) = (undefined4)uStack_130;
      *(undefined4 *)((long)param_1 + 0x1c) = uStack_130._4_4_;
      *(undefined4 *)param_1 = (undefined4)local_148;
      *(undefined4 *)((long)param_1 + 4) = local_148._4_4_;
      *(undefined4 *)(param_1 + 1) = (undefined4)uStack_140;
      *(undefined4 *)((long)param_1 + 0xc) = uStack_140._4_4_;
      if (local_160 == 0) {
        return;
      }
      (*(code *)PTR_free_00713af8)(local_158);
      return;
    }
    *param_1 = 0xffffffffffffffff;
    if (local_160 != 0) {
      (*(code *)PTR_free_00713af8)(local_158);
    }
    if (lVar12 != 0) {
      (*(code *)PTR_free_00713af8)(local_190);
    }
    if (local_178 != 0) {
      (*(code *)PTR_free_00713af8)(local_198);
    }
    if (local_168 == 0) {
      return;
    }
    (*(code *)PTR_free_00713af8)(local_1a0);
    return;
  }
LAB_0053e69b:
  *param_1 = 0xffffffffffffffff;
  return;
}

