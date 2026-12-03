// FUN_0062b0f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0062b0f0(long param_1,ulong *param_2,long param_3,ulong param_4,uint *param_5,byte *param_6
                 )

{
  uint *puVar1;
  long lVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  char cVar22;
  uint uVar23;
  ulong uVar24;
  bool bVar25;
  byte local_148;
  byte bStack_147;
  byte bStack_146;
  byte bStack_145;
  byte bStack_144;
  byte bStack_143;
  byte bStack_142;
  byte bStack_141;
  byte bStack_140;
  byte bStack_13f;
  byte bStack_13e;
  byte bStack_13d;
  byte bStack_13c;
  byte bStack_13b;
  byte bStack_13a;
  byte bStack_139;
  undefined8 local_138;
  undefined8 uStack_130;
  uint *local_128;
  undefined8 local_120;
  ulong local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  uint local_d8;
  uint uStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  uint *local_c0;
  long local_b8;
  ulong uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  long local_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint local_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  bVar25 = true;
  if (param_4 < 0x1000000001) {
    uStack_90 = (undefined4)*param_2;
    uStack_8c = *(undefined4 *)((long)param_2 + 4);
    uStack_88 = (undefined4)param_2[1];
    uStack_84 = _UNK_00153a48;
    uStack_80 = _UNK_00153a4c;
    local_138 = (ulong *)0x0;
    uStack_130 = (uint *)0x0;
    local_98 = param_1;
    if (DAT_007153c8 == '\x01') {
      FUN_002cc850(param_1,&uStack_90,&local_138);
    }
    else {
      uStack_80 = 1;
      local_e8 = 0;
      uStack_e0 = 0;
      local_f8 = 0;
      uStack_f0 = 0;
      local_108 = 0;
      uStack_100 = 0;
      local_110 = CONCAT44(0x1000000,(int)param_2[1]);
      local_118 = *param_2;
      FUN_00650250(&local_78,param_1,&local_118);
      local_138 = (ulong *)CONCAT44(uStack_74,local_78);
      uStack_130 = (uint *)CONCAT44(uStack_6c,uStack_70);
    }
    bVar6 = (byte)local_138;
    bVar7 = local_138._1_1_;
    bVar8 = local_138._2_1_;
    bVar9 = local_138._3_1_;
    bVar10 = local_138._4_1_;
    bVar11 = local_138._5_1_;
    bVar12 = local_138._6_1_;
    bVar13 = local_138._7_1_;
    bVar14 = (byte)uStack_130;
    bVar15 = uStack_130._1_1_;
    bVar16 = uStack_130._2_1_;
    bVar17 = uStack_130._3_1_;
    bVar18 = uStack_130._4_1_;
    _local_d8 = CONCAT71(stack0xffffffffffffff29,uStack_130._5_1_);
    bVar20 = uStack_130._6_1_;
    bVar21 = uStack_130._7_1_;
    uStack_b0 = CONCAT44(uStack_8c,uStack_90);
    local_a8 = CONCAT44(uStack_84,uStack_88);
    uStack_a0 = CONCAT44(uStack_7c,uStack_80);
    local_b8 = local_98;
    local_78 = *(uint *)(param_1 + 0x3c0);
    uStack_74 = *(uint *)(param_1 + 0x3c4);
    uStack_70 = *(uint *)(param_1 + 0x3c8);
    uStack_6c = *(uint *)(param_1 + 0x3cc);
    local_68 = *(undefined4 *)(param_1 + 0x3d0);
    uStack_64 = *(undefined4 *)(param_1 + 0x3d4);
    uStack_60 = *(undefined4 *)(param_1 + 0x3d8);
    uStack_5c = *(undefined4 *)(param_1 + 0x3dc);
    FUN_002f4640(&local_78,param_3,param_4 >> 4);
    uVar24 = param_4 & 0xf;
    local_c0 = param_5;
    if (uVar24 != 0) {
      (*(code *)PTR_memset_00713b30)((long)&local_118 + uVar24,0,0x10 - uVar24);
      (*(code *)PTR_memcpy_00713ae8)(&local_118,param_3 + (param_4 & 0x1ffffffff0),uVar24);
      param_5 = local_c0;
      FUN_002f4640(&local_78,&local_118,1);
    }
    FUN_002f4640(&local_78,param_5,2);
    uVar24 = param_4 << 3;
    local_118 = (param_4 & 0x1fffffffffffffff) >> 0x35 | (uVar24 & 0xff000000000000) >> 0x28 |
                (uVar24 & 0xff0000000000) >> 0x18 | (uVar24 & 0xff00000000) >> 8 |
                (uVar24 & 0xff000000) << 8 | (uVar24 & 0xff0000) << 0x18 | (uVar24 & 0xff00) << 0x28
                | param_4 << 0x3b;
    local_110 = 0x1000000000000;
    FUN_002f4640(&local_78,&local_118,1);
    bStack_139 = (byte)((uint)uStack_5c >> 0x18);
    bStack_13a = (byte)((uint)uStack_5c >> 0x10);
    bStack_13b = (byte)((uint)uStack_5c >> 8);
    bStack_13c = (byte)uStack_5c;
    bStack_13d = (byte)((uint)uStack_60 >> 0x18);
    bStack_13e = (byte)((uint)uStack_60 >> 0x10);
    bStack_13f = (byte)((uint)uStack_60 >> 8);
    bStack_140 = (byte)uStack_60;
    bStack_141 = (byte)((uint)uStack_64 >> 0x18);
    bStack_142 = (byte)((uint)uStack_64 >> 0x10);
    bStack_143 = (byte)((uint)uStack_64 >> 8);
    bStack_144 = (byte)uStack_64;
    bStack_145 = (byte)((uint)local_68 >> 0x18);
    bStack_146 = (byte)((uint)local_68 >> 0x10);
    _local_d8 = CONCAT71(stack0xffffffffffffff29,(byte)local_d8 ^ bStack_146);
    bStack_147 = (byte)((uint)local_68 >> 8);
    local_148 = (byte)local_68;
    bVar6 = FUN_00660d10((bVar6 ^ bStack_139) == *param_6);
    bVar7 = FUN_00660d10((bVar7 ^ bStack_13a) == param_6[1]);
    bVar8 = FUN_00660d10((bVar8 ^ bStack_13b) == param_6[2]);
    bVar9 = FUN_00660d10((bVar9 ^ bStack_13c) == param_6[3]);
    bVar10 = FUN_00660d10((bVar10 ^ bStack_13d) == param_6[4]);
    bVar11 = FUN_00660d10((bVar11 ^ bStack_13e) == param_6[5]);
    bVar12 = FUN_00660d10((bVar12 ^ bStack_13f) == param_6[6]);
    bVar13 = FUN_00660d10((bVar13 ^ bStack_140) == param_6[7]);
    bVar14 = FUN_00660d10((bVar14 ^ bStack_141) == param_6[8]);
    bVar15 = FUN_00660d10((bVar15 ^ bStack_142) == param_6[9]);
    bVar16 = FUN_00660d10((bVar16 ^ bStack_143) == param_6[10]);
    bVar17 = FUN_00660d10((bVar17 ^ bStack_144) == param_6[0xb]);
    bVar18 = FUN_00660d10((bVar18 ^ bStack_145) == param_6[0xc]);
    bVar19 = FUN_00660d10((byte)local_d8 == param_6[0xd]);
    bVar20 = FUN_00660d10((bVar20 ^ bStack_147) == param_6[0xe]);
    bVar21 = FUN_00660d10((bVar21 ^ local_148) == param_6[0xf]);
    cVar22 = FUN_00660d10(bVar21 & bVar20 & bVar19 & bVar18 & bVar17 &
                          bVar16 & bVar15 & bVar14 & bVar13 &
                          bVar12 & bVar11 & bVar10 & bVar9 & bVar8 & bVar7 & bVar6 & 1);
    uVar24 = uStack_b0;
    lVar2 = local_b8;
    puVar1 = local_c0;
    bVar25 = cVar22 == '\0';
    if (!bVar25) {
      local_138 = &uStack_b0;
      uStack_130 = local_c0;
      local_128 = local_c0;
      local_120 = 2;
      if (DAT_007153c8 == '\x01') {
        FUN_002cc8e0(local_b8,&local_138);
      }
      else {
        iVar5 = (int)uStack_a0;
        uVar3 = (undefined4)local_a8;
        iVar4 = local_a8._4_4_;
        uVar23 = local_a8._4_4_ + (int)uStack_a0;
        local_e8 = 0;
        uStack_e0 = 0;
        local_f8 = 0;
        uStack_f0 = 0;
        local_108 = 0;
        uStack_100 = 0;
        local_118 = uStack_b0;
        local_110 = CONCAT44(uVar23 >> 0x18 | (uVar23 & 0xff0000) >> 8 | (uVar23 & 0xff00) << 8 |
                             uVar23 * 0x1000000,(undefined4)local_a8);
        uStack_a0._0_4_ = (int)uStack_a0 + 1;
        FUN_00650250(&local_78,local_b8,&local_118);
        uVar23 = iVar4 + iVar5 + 1;
        local_d8 = local_78;
        uStack_d4 = uStack_74;
        uStack_d0 = uStack_70;
        uStack_cc = uStack_6c;
        uStack_a0 = CONCAT44(uStack_a0._4_4_,iVar5 + 2);
        local_e8 = 0;
        uStack_e0 = 0;
        local_f8 = 0;
        uStack_f0 = 0;
        local_108 = 0;
        uStack_100 = 0;
        local_118 = uVar24;
        local_110 = CONCAT44(uVar23 >> 0x18 | (uVar23 & 0xff0000) >> 8 | (uVar23 & 0xff00) << 8 |
                             uVar23 * 0x1000000,uVar3);
        FUN_00650250(&local_78,lVar2,&local_118);
        *puVar1 = *puVar1 ^ local_d8;
        puVar1[1] = puVar1[1] ^ uStack_d4;
        puVar1[2] = puVar1[2] ^ uStack_d0;
        puVar1[3] = puVar1[3] ^ uStack_cc;
        puVar1[4] = puVar1[4] ^ local_78;
        puVar1[5] = puVar1[5] ^ uStack_74;
        puVar1[6] = puVar1[6] ^ uStack_70;
        puVar1[7] = puVar1[7] ^ uStack_6c;
      }
    }
  }
  return bVar25;
}

