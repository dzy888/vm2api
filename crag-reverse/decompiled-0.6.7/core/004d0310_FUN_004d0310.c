// FUN_004d0310

void FUN_004d0310(long param_1,undefined8 param_2)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  undefined8 local_100;
  uint uStack_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined1 local_94 [12];
  undefined4 local_88;
  undefined4 uStack_84;
  uint uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  lVar3 = FUN_004dbc20(*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x40),param_2);
  if (lVar3 != 0) {
    local_28 = *(undefined8 *)(lVar3 + 0x1b8);
    local_38 = *(undefined8 *)(lVar3 + 0x1a8);
    uStack_30 = *(undefined8 *)(lVar3 + 0x1b0);
    local_48 = *(undefined8 *)(lVar3 + 0x198);
    uStack_40 = *(undefined8 *)(lVar3 + 0x1a0);
    local_88 = *(undefined4 *)(lVar3 + 0x158);
    uStack_84 = *(undefined4 *)(lVar3 + 0x15c);
    uVar5 = *(ulong *)(lVar3 + 0x158);
    uStack_80 = *(uint *)(lVar3 + 0x160);
    uStack_7c = *(undefined4 *)(lVar3 + 0x164);
    local_78 = *(undefined4 *)(lVar3 + 0x168);
    uStack_74 = *(undefined4 *)(lVar3 + 0x16c);
    uStack_70 = *(undefined4 *)(lVar3 + 0x170);
    uStack_6c = *(undefined4 *)(lVar3 + 0x174);
    local_68 = *(undefined4 *)(lVar3 + 0x178);
    uStack_64 = *(undefined4 *)(lVar3 + 0x17c);
    uStack_60 = *(undefined4 *)(lVar3 + 0x180);
    uStack_5c = *(undefined4 *)(lVar3 + 0x184);
    local_58 = *(undefined4 *)(lVar3 + 0x188);
    uStack_54 = *(undefined4 *)(lVar3 + 0x18c);
    uStack_50 = *(undefined4 *)(lVar3 + 400);
    uStack_4c = *(undefined4 *)(lVar3 + 0x194);
    *(undefined8 *)(lVar3 + 0x158) = 0xffffffffffffffff;
    if (uVar5 != 0xffffffffffffffff) {
                    /* try { // try from 004d03cc to 004d041a has its CatchHandler @ 004d05d4 */
      FUN_00657e90(local_94);
      FUN_004956f0(&local_100,local_94);
      if (*(long *)(lVar3 + 0x60) != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar3 + 0x68));
      }
      *(ulong *)(lVar3 + 0x70) = CONCAT44(uStack_ec,local_f0);
      *(uint *)(lVar3 + 0x60) = (uint)local_100;
      *(undefined4 *)(lVar3 + 100) = local_100._4_4_;
      *(uint *)(lVar3 + 0x68) = uStack_f8;
      *(undefined4 *)(lVar3 + 0x6c) = uStack_f4;
      FUN_00657e90(&local_100);
      iVar9 = (int)(uint)local_100 >> 0xd;
      iVar8 = iVar9 + -1;
      iVar6 = 0;
      if (iVar9 < 1) {
        iVar6 = (1U - iVar9) / 400 + 1;
        iVar8 = iVar8 + iVar6 * 400;
        iVar6 = iVar6 * -0x23ab1;
      }
      lVar7 = (ulong)uStack_f8 / 1000000 +
              ((long)(int)(((((uint)local_100 >> 4 & 0x1ff) + iVar6) - iVar8 / 100) +
                           (iVar8 * 0x5b5 >> 2) + (iVar8 / 100 >> 2) + -0xaf93b) * 0x15180 +
              (local_100 >> 0x20)) * 1000;
      lVar4 = 0;
      if (0 < lVar7) {
        lVar4 = lVar7;
      }
      *(long *)(lVar3 + 0x260) = lVar4;
      local_a8 = uStack_30;
      uStack_a0 = local_28;
      local_b8 = uStack_40;
      uStack_b0 = local_38;
      local_c8 = uStack_50;
      uStack_c4 = uStack_4c;
      uStack_c0 = (undefined4)local_48;
      uStack_bc = local_48._4_4_;
      uStack_d8 = uStack_60;
      uStack_d4 = uStack_5c;
      uStack_d0 = local_58;
      uStack_cc = uStack_54;
      uStack_e8 = uStack_70;
      uStack_e4 = uStack_6c;
      uStack_e0 = local_68;
      uStack_dc = uStack_64;
      uStack_f8 = uStack_80;
      uStack_f4 = uStack_7c;
      local_f0 = local_78;
      uStack_ec = uStack_74;
      lVar3 = *(long *)(param_1 + 0x58);
      local_100 = uVar5;
      if (lVar3 == *(long *)(param_1 + 0x48)) {
                    /* try { // try from 004d051d to 004d0525 has its CatchHandler @ 004d05bf */
        FUN_004ea320(param_1 + 0x48);
      }
      lVar4 = *(long *)(param_1 + 0x50);
      lVar7 = lVar3 * 0x68;
      *(undefined8 *)(lVar4 + 0x60 + lVar7) = uStack_a0;
      puVar2 = (undefined8 *)(lVar4 + 0x50 + lVar7);
      *puVar2 = uStack_b0;
      puVar2[1] = local_a8;
      puVar2 = (undefined8 *)(lVar4 + 0x40 + lVar7);
      *puVar2 = CONCAT44(uStack_bc,uStack_c0);
      puVar2[1] = local_b8;
      puVar2 = (undefined8 *)(lVar4 + 0x30 + lVar7);
      *puVar2 = CONCAT44(uStack_cc,uStack_d0);
      puVar2[1] = CONCAT44(uStack_c4,local_c8);
      puVar2 = (undefined8 *)(lVar4 + 0x20 + lVar7);
      *puVar2 = CONCAT44(uStack_dc,uStack_e0);
      puVar2[1] = CONCAT44(uStack_d4,uStack_d8);
      puVar2 = (undefined8 *)(lVar4 + 0x10 + lVar7);
      *puVar2 = CONCAT44(uStack_ec,local_f0);
      puVar2[1] = CONCAT44(uStack_e4,uStack_e8);
      puVar1 = (undefined4 *)(lVar4 + lVar7);
      *puVar1 = (uint)local_100;
      puVar1[1] = local_100._4_4_;
      puVar1[2] = uStack_f8;
      puVar1[3] = uStack_f4;
      *(long *)(param_1 + 0x58) = lVar3 + 1;
    }
  }
  uVar5 = FUN_004db9e0(param_1);
  if (uVar5 != 0) {
    if ((1 < ((uint)uVar5 & 3) - 2) && ((uVar5 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x004d05bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar5 + 0x17))(uVar5 - 1);
      return;
    }
  }
  return;
}

