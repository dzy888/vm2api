// FUN_0069430e

/* WARNING: Removing unreachable block (ram,0x00694402) */

void FUN_0069430e(long param_1,long param_2,long *param_3,char param_4,char param_5)

{
  code *pcVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined1 *puVar8;
  undefined *puVar9;
  ulong unaff_R12;
  undefined8 *puVar10;
  code *unaff_R14;
  long *unaff_R15;
  long in_FS_OFFSET;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 local_a8 [16];
  long *local_98;
  long *local_90;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  undefined1 local_68 [9];
  char cStack_5f;
  char cStack_5e;
  char cStack_5d;
  char cStack_5c;
  char cStack_5b;
  char cStack_5a;
  char cStack_59;
  long *local_58;
  undefined8 local_50;
  long *local_40;
  undefined1 local_31;
  
  lVar7 = DAT_00715f68;
  LOCK();
  DAT_00715f68 = DAT_00715f68 + 1;
  UNLOCK();
  local_78 = param_1;
  local_70 = param_2;
  local_40 = param_3;
  if (DAT_00715f68 == 0 || lVar7 < -1) {
    local_58 = &local_78;
    local_50 = &LAB_00658940;
    puVar9 = &DAT_001673b0;
  }
  else {
    if (*(char *)(in_FS_OFFSET + -0x50) == '\0') {
      *(long *)(in_FS_OFFSET + -0x58) = *(long *)(in_FS_OFFSET + -0x58) + 1;
      *(undefined1 *)(in_FS_OFFSET + -0x50) = 1;
      if (DAT_00715e90 < 0x3ffffffe) {
        DAT_00715e90 = DAT_00715e90 + 1;
        LOCK();
        UNLOCK();
      }
      else {
        FUN_006946b0(&DAT_00715e90);
      }
      if (DAT_00715e98 != 0) {
        local_88 = local_78;
        local_80 = local_70;
        _local_68 = (**(code **)(local_70 + 0x28))();
        local_58 = local_40;
        local_50._0_2_ = CONCAT11(param_5,param_4);
        (**(code **)(DAT_00715ea0 + 0x28))(DAT_00715e98);
        goto LAB_0069447f;
      }
                    /* try { // try from 00694422 to 0069447e has its CatchHandler @ 0069468e */
      local_88 = local_78;
      local_80 = local_70;
      auVar13 = (**(code **)(local_70 + 0x28))();
      unaff_R15 = local_40;
      if (param_5 == '\0') goto LAB_006944a2;
      cVar3 = -1;
LAB_006944b9:
      puVar10 = auVar13._0_8_;
      pcVar1 = *(code **)(auVar13._8_8_ + 0x18);
      local_98 = unaff_R15;
      (*pcVar1)(local_68,puVar10);
      auVar11[0] = -(local_68[0] == DAT_00153c30);
      auVar11[1] = -(local_68[1] == UNK_00153c31);
      auVar11[2] = -(local_68[2] == UNK_00153c32);
      auVar11[3] = -(local_68[3] == UNK_00153c33);
      auVar11[4] = -(local_68[4] == UNK_00153c34);
      auVar11[5] = -(local_68[5] == UNK_00153c35);
      auVar11[6] = -(local_68[6] == UNK_00153c36);
      auVar11[7] = -(local_68[7] == UNK_00153c37);
      auVar11[8] = -(local_68[8] == UNK_00153c38);
      auVar11[9] = -(cStack_5f == UNK_00153c39);
      auVar11[10] = -(cStack_5e == UNK_00153c3a);
      auVar11[0xb] = -(cStack_5d == UNK_00153c3b);
      auVar11[0xc] = -(cStack_5c == UNK_00153c3c);
      auVar11[0xd] = -(cStack_5b == UNK_00153c3d);
      auVar11[0xe] = -(cStack_5a == UNK_00153c3e);
      auVar11[0xf] = -(cStack_59 == UNK_00153c3f);
      if ((ushort)((ushort)(SUB161(auVar11 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar11 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar11 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar11 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar11 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar11 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar11 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar11 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar11 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar11 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar11 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar11 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar11 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar11 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar11 >> 0x77,0) & 1) << 0xe |
                  (ushort)(auVar11[0xf] >> 7) << 0xf) == 0xffff) {
        lVar7 = 8;
        puVar6 = puVar10;
LAB_006944ec:
        local_a8._0_8_ = *puVar6;
        local_a8._8_8_ = *(undefined8 *)((long)puVar10 + lVar7);
      }
      else {
                    /* try { // try from 00694557 to 00694560 has its CatchHandler @ 0069468e */
        (*pcVar1)(local_68,puVar10);
        auVar12[0] = -(local_68[0] == DAT_00153380);
        auVar12[1] = -(local_68[1] == UNK_00153381);
        auVar12[2] = -(local_68[2] == UNK_00153382);
        auVar12[3] = -(local_68[3] == UNK_00153383);
        auVar12[4] = -(local_68[4] == UNK_00153384);
        auVar12[5] = -(local_68[5] == UNK_00153385);
        auVar12[6] = -(local_68[6] == UNK_00153386);
        auVar12[7] = -(local_68[7] == UNK_00153387);
        auVar12[8] = -(local_68[8] == UNK_00153388);
        auVar12[9] = -(cStack_5f == UNK_00153389);
        auVar12[10] = -(cStack_5e == UNK_0015338a);
        auVar12[0xb] = -(cStack_5d == UNK_0015338b);
        auVar12[0xc] = -(cStack_5c == UNK_0015338c);
        auVar12[0xd] = -(cStack_5b == UNK_0015338d);
        auVar12[0xe] = -(cStack_5a == UNK_0015338e);
        auVar12[0xf] = -(cStack_59 == UNK_0015338f);
        if ((ushort)((ushort)(SUB161(auVar12 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar12 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar12 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar12 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar12 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar12 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar12 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar12 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar12 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar12 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar12 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar12 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar12 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar12 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar12 >> 0x77,0) & 1) << 0xe |
                    (ushort)(auVar12[0xf] >> 7) << 0xf) == 0xffff) {
          puVar6 = puVar10 + 1;
          lVar7 = 0x10;
          goto LAB_006944ec;
        }
        local_a8._0_8_ = &DAT_0018d456;
        local_a8._8_8_ = 0xc;
      }
      unaff_R14 = (code *)local_a8;
      uVar4 = FUN_00694ed0();
      unaff_R12 = (ulong)uVar4 & 0xffffffffffffff01;
      local_68._0_8_ = &local_98;
      local_58 = (long *)&local_31;
      local_50 = &DAT_00711288;
      unique0x10000637 = unaff_R14;
      if (*(ulong *)(in_FS_OFFSET + -0x48) < 3) {
                    /* try { // try from 00694586 to 0069463f has its CatchHandler @ 00694679 */
        FUN_00694f30(local_68,0);
      }
      else {
        local_90 = (long *)(*(ulong *)(in_FS_OFFSET + -0x48) - 0x10);
                    /* try { // try from 0069454c to 00694554 has its CatchHandler @ 00694679 */
        FUN_00694f30(local_68);
      }
      cVar2 = DAT_007153f8;
      if (cVar3 == '\0') {
        local_68._0_8_ = &local_90;
        local_90 = (long *)((ulong)local_90._1_7_ << 8);
        stack0xffffffffffffffa0 = FUN_00695260;
        uVar5 = FUN_006948c0(&local_31,&DAT_00164205);
LAB_00694638:
        FUN_00694980(uVar5);
      }
      else {
        if (cVar3 == '\x01') {
          local_68._0_8_ = &local_90;
          local_90 = (long *)CONCAT71(local_90._1_7_,1);
          stack0xffffffffffffffa0 = FUN_00695260;
          uVar5 = FUN_006948c0(&local_31,&DAT_00164205);
          goto LAB_00694638;
        }
        if (cVar3 == '\x02') {
          LOCK();
          DAT_007153f8 = '\0';
          UNLOCK();
          if (cVar2 != '\0') {
            uVar5 = FUN_006948c0(&local_31,
                                 "note: run with `RUST_BACKTRACE=1` environment variable to display a backtrace\n"
                                 ,0x9d);
            goto LAB_00694638;
          }
        }
      }
      FUN_00695200(&DAT_00715f40,(ulong)uVar4 & 1);
LAB_0069447f:
      auVar13._8_8_ = unaff_R14;
      auVar13._0_8_ = unaff_R12;
      FUN_006949c0();
      *(undefined1 *)(in_FS_OFFSET + -0x50) = 0;
      if (param_4 != '\0') {
        FUN_006949f0(local_88,local_80);
LAB_006944a2:
        cVar3 = '\x01';
        if (*(ulong *)(in_FS_OFFSET + -0x58) < 2) {
                    /* try { // try from 006944b1 to 006944cd has its CatchHandler @ 0069468e */
          cVar3 = FUN_00694a40();
        }
        goto LAB_006944b9;
      }
      puVar9 = &DAT_0018d462;
      puVar8 = (undefined1 *)0x5b;
      goto LAB_006943c5;
    }
    local_a8 = (**(code **)(param_2 + 0x30))();
    if (local_a8._0_8_ == 0) {
      local_a8 = ZEXT816(1);
    }
    local_58 = (long *)local_a8;
    local_50 = &LAB_00658900;
    puVar9 = &DAT_001687a1;
  }
  local_68._0_8_ = &local_40;
  unique0x1000049e = (code *)&LAB_00694850;
  puVar8 = local_68;
LAB_006943c5:
  uVar5 = FUN_006948c0(&local_31,puVar9,puVar8);
  FUN_00694980(uVar5);
                    /* WARNING: Subroutine does not return */
  FUN_006949b0();
}

