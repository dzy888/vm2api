// FUN_00547ce0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00547ce0(ulong *param_1,long param_2,long param_3)

{
  char cVar1;
  long lVar2;
  short sVar3;
  undefined1 auVar4 [15];
  undefined1 auVar5 [15];
  undefined1 auVar6 [15];
  undefined1 auVar7 [15];
  undefined1 auVar8 [15];
  undefined1 auVar9 [15];
  undefined1 auVar10 [15];
  undefined1 auVar11 [15];
  undefined1 auVar12 [15];
  undefined1 auVar13 [15];
  undefined1 auVar14 [15];
  undefined1 auVar15 [15];
  undefined1 auVar16 [15];
  undefined1 auVar17 [15];
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  uint uVar23;
  undefined1 auVar24 [15];
  undefined1 auVar25 [15];
  undefined1 auVar26 [15];
  undefined1 auVar27 [15];
  undefined1 auVar28 [15];
  undefined1 auVar29 [15];
  char cVar30;
  char cVar31;
  int iVar32;
  ulong uVar33;
  ulong uVar34;
  byte *pbVar35;
  undefined8 uVar36;
  ulong uVar37;
  char *pcVar38;
  undefined4 *puVar39;
  long lVar40;
  byte bVar41;
  byte bVar42;
  long lVar43;
  ulong uVar44;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  char local_148;
  char cStack_147;
  char cStack_146;
  char cStack_145;
  char cStack_144;
  char cStack_143;
  char cStack_142;
  char cStack_140;
  char cStack_13f;
  char cStack_13e;
  char cStack_13d;
  char cStack_13c;
  char cStack_13b;
  char cStack_13a;
  char cStack_138;
  char cStack_137;
  char cStack_136;
  char cStack_135;
  char cStack_134;
  char cStack_133;
  char cStack_132;
  char cStack_131;
  char cStack_130;
  char cStack_12f;
  char cStack_12e;
  char cStack_12d;
  char cStack_12c;
  char cStack_12b;
  char cStack_12a;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined7 uStack_120;
  char cStack_119;
  undefined7 local_118;
  undefined8 uStack_111;
  char cStack_109;
  undefined1 local_108 [16];
  undefined8 local_f8;
  ulong local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  ulong local_c8;
  undefined1 local_c0 [16];
  undefined1 local_b0 [16];
  undefined1 local_a0 [16];
  undefined1 local_90 [16];
  undefined1 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  char local_58;
  char cStack_57;
  char cStack_56;
  char cStack_55;
  char cStack_54;
  char cStack_53;
  char cStack_52;
  char cStack_51;
  char cStack_50;
  char cStack_4f;
  char cStack_4e;
  char cStack_4d;
  char cStack_4c;
  char cStack_4b;
  char cStack_4a;
  char cStack_49;
  char local_48;
  char cStack_47;
  char cStack_46;
  char cStack_45;
  char cStack_44;
  char cStack_43;
  char cStack_42;
  char cStack_41;
  char cStack_40;
  char cStack_3f;
  char cStack_3e;
  char cStack_3d;
  char cStack_3c;
  char cStack_3b;
  char cStack_3a;
  char cStack_39;
  
  lVar43 = *(long *)(param_2 + 0x38);
  uVar33 = *(ulong *)(param_3 + 0x28);
  uVar34 = *(ulong *)(param_2 + 0x60);
  if (*(ulong *)(param_2 + 0x60) < uVar33) {
    uVar34 = uVar33;
  }
  *(ulong *)(param_2 + 0x60) = uVar34;
  if ((uVar33 - 1 < *(ulong *)(param_2 + 0x40)) && (*(long *)(param_3 + 0x20) == lVar43)) {
    if (*(long *)(param_3 + 0x10) != 0x40) {
LAB_00547ddc:
      pcVar38 = "shared-memory ticket digest invalid";
      uVar36 = 0x23;
      goto LAB_00547e8f;
    }
    lVar2 = *(long *)(param_3 + 8);
    local_118 = 0;
    uStack_111 = 0;
    cStack_109 = '\0';
    local_128 = 0;
    uStack_124 = 0;
    uStack_120 = 0;
    cStack_119 = '\0';
    pbVar35 = (byte *)&local_128;
    lVar40 = 0;
    do {
      cVar1 = *(char *)(lVar2 + lVar40);
      bVar41 = cVar1 - 0x30;
      if (9 < bVar41) {
        if ((byte)(cVar1 + 0x9fU) < 6) {
          bVar41 = cVar1 + 0xa9;
        }
        else {
          if (5 < (byte)(cVar1 + 0xbfU)) goto LAB_00547ddc;
          bVar41 = cVar1 - 0x37;
        }
      }
      cVar1 = *(char *)(lVar2 + 1 + lVar40);
      bVar42 = cVar1 - 0x30;
      if (9 < bVar42) {
        if ((byte)(cVar1 + 0x9fU) < 6) {
          bVar42 = cVar1 + 0xa9;
        }
        else {
          if (5 < (byte)(cVar1 + 0xbfU)) goto LAB_00547ddc;
          bVar42 = cVar1 - 0x37;
        }
      }
      *pbVar35 = bVar41 << 4 | bVar42;
      cVar31 = cStack_109;
      cVar1 = cStack_119;
      pbVar35 = pbVar35 + 1;
      lVar40 = lVar40 + 2;
    } while (lVar40 != 0x40);
    uVar23 = uStack_124 & 0xffffff;
    cStack_144 = (char)uVar23;
    cStack_143 = (char)(uVar23 >> 8);
    cStack_142 = (char)(uVar23 >> 0x10);
    local_148 = (char)local_128;
    cStack_147 = (char)((uint)local_128 >> 8);
    cStack_146 = (char)((uint)local_128 >> 0x10);
    cStack_145 = (char)((uint)local_128 >> 0x18);
    cVar30 = uStack_124._3_1_;
    lVar2 = *(long *)(param_2 + 0x18);
    uVar36 = *(undefined8 *)(lVar2 + 0x60);
    uVar18 = *(undefined8 *)(lVar2 + 0x68);
    uVar19 = *(undefined8 *)(lVar2 + 0x70);
    uVar20 = *(undefined8 *)(lVar2 + 0x78);
    local_78 = uVar36;
    uStack_70 = uVar18;
    local_68 = uVar19;
    uStack_60 = uVar20;
    if (((*(int *)(lVar2 + 0x5c) == 1) && (*(long *)(lVar2 + 0x50) == *(long *)(param_3 + 0x18))) &&
       (uVar33 == *(uint *)(lVar2 + 0x58))) {
      cStack_140 = (char)uStack_120;
      cStack_13f = (char)((uint7)uStack_120 >> 8);
      cStack_13e = (char)((uint7)uStack_120 >> 0x10);
      cStack_13d = (char)((uint7)uStack_120 >> 0x18);
      cStack_13c = (char)((uint7)uStack_120 >> 0x20);
      cStack_13b = (char)((uint7)uStack_120 >> 0x28);
      cStack_13a = (char)((uint7)uStack_120 >> 0x30);
      cStack_138 = (char)local_118;
      cStack_137 = (char)((uint7)local_118 >> 8);
      cStack_136 = (char)((uint7)local_118 >> 0x10);
      cStack_135 = (char)((uint7)local_118 >> 0x18);
      cStack_134 = (char)((uint7)local_118 >> 0x20);
      cStack_133 = (char)((uint7)local_118 >> 0x28);
      cStack_132 = (char)((uint7)local_118 >> 0x30);
      cStack_131 = (char)uStack_111;
      cStack_130 = (char)((ulong)uStack_111 >> 8);
      cStack_12f = (char)((ulong)uStack_111 >> 0x10);
      cStack_12e = (char)((ulong)uStack_111 >> 0x18);
      cStack_12d = (char)((ulong)uStack_111 >> 0x20);
      cStack_12c = (char)((ulong)uStack_111 >> 0x28);
      cStack_12b = (char)((ulong)uStack_111 >> 0x30);
      cStack_12a = (char)((ulong)uStack_111 >> 0x38);
      local_68._0_1_ = (char)uVar19;
      local_68._1_1_ = (char)((ulong)uVar19 >> 8);
      local_68._2_1_ = (char)((ulong)uVar19 >> 0x10);
      local_68._3_1_ = (char)((ulong)uVar19 >> 0x18);
      local_68._4_1_ = (char)((ulong)uVar19 >> 0x20);
      local_68._5_1_ = (char)((ulong)uVar19 >> 0x28);
      local_68._6_1_ = (char)((ulong)uVar19 >> 0x30);
      local_68._7_1_ = (char)((ulong)uVar19 >> 0x38);
      uStack_60._0_1_ = (char)uVar20;
      uStack_60._1_1_ = (char)((ulong)uVar20 >> 8);
      uStack_60._2_1_ = (char)((ulong)uVar20 >> 0x10);
      uStack_60._3_1_ = (char)((ulong)uVar20 >> 0x18);
      uStack_60._4_1_ = (char)((ulong)uVar20 >> 0x20);
      uStack_60._5_1_ = (char)((ulong)uVar20 >> 0x28);
      uStack_60._6_1_ = (char)((ulong)uVar20 >> 0x30);
      uStack_60._7_1_ = (char)((ulong)uVar20 >> 0x38);
      auVar50[0] = -(cStack_138 == (char)local_68);
      auVar50[1] = -(cStack_137 == local_68._1_1_);
      auVar50[2] = -(cStack_136 == local_68._2_1_);
      auVar50[3] = -(cStack_135 == local_68._3_1_);
      auVar50[4] = -(cStack_134 == local_68._4_1_);
      auVar50[5] = -(cStack_133 == local_68._5_1_);
      auVar50[6] = -(cStack_132 == local_68._6_1_);
      auVar50[7] = -(cStack_131 == local_68._7_1_);
      auVar50[8] = -(cStack_130 == (char)uStack_60);
      auVar50[9] = -(cStack_12f == uStack_60._1_1_);
      auVar50[10] = -(cStack_12e == uStack_60._2_1_);
      auVar50[0xb] = -(cStack_12d == uStack_60._3_1_);
      auVar50[0xc] = -(cStack_12c == uStack_60._4_1_);
      auVar50[0xd] = -(cStack_12b == uStack_60._5_1_);
      auVar50[0xe] = -(cStack_12a == uStack_60._6_1_);
      auVar50[0xf] = -(cStack_109 == uStack_60._7_1_);
      local_78._0_1_ = (char)uVar36;
      local_78._1_1_ = (char)((ulong)uVar36 >> 8);
      local_78._2_1_ = (char)((ulong)uVar36 >> 0x10);
      local_78._3_1_ = (char)((ulong)uVar36 >> 0x18);
      local_78._4_1_ = (char)((ulong)uVar36 >> 0x20);
      local_78._5_1_ = (char)((ulong)uVar36 >> 0x28);
      local_78._6_1_ = (char)((ulong)uVar36 >> 0x30);
      local_78._7_1_ = (char)((ulong)uVar36 >> 0x38);
      uStack_70._0_1_ = (char)uVar18;
      uStack_70._1_1_ = (char)((ulong)uVar18 >> 8);
      uStack_70._2_1_ = (char)((ulong)uVar18 >> 0x10);
      uStack_70._3_1_ = (char)((ulong)uVar18 >> 0x18);
      uStack_70._4_1_ = (char)((ulong)uVar18 >> 0x20);
      uStack_70._5_1_ = (char)((ulong)uVar18 >> 0x28);
      uStack_70._6_1_ = (char)((ulong)uVar18 >> 0x30);
      uStack_70._7_1_ = (char)((ulong)uVar18 >> 0x38);
      auVar45[0] = -(local_148 == (char)local_78);
      auVar45[1] = -(cStack_147 == local_78._1_1_);
      auVar45[2] = -(cStack_146 == local_78._2_1_);
      auVar45[3] = -(cStack_145 == local_78._3_1_);
      auVar45[4] = -(cStack_144 == local_78._4_1_);
      auVar45[5] = -(cStack_143 == local_78._5_1_);
      auVar45[6] = -(cStack_142 == local_78._6_1_);
      auVar45[7] = -(uStack_124._3_1_ == local_78._7_1_);
      auVar45[8] = -(cStack_140 == (char)uStack_70);
      auVar45[9] = -(cStack_13f == uStack_70._1_1_);
      auVar45[10] = -(cStack_13e == uStack_70._2_1_);
      auVar45[0xb] = -(cStack_13d == uStack_70._3_1_);
      auVar45[0xc] = -(cStack_13c == uStack_70._4_1_);
      auVar45[0xd] = -(cStack_13b == uStack_70._5_1_);
      auVar45[0xe] = -(cStack_13a == uStack_70._6_1_);
      auVar45[0xf] = -(cStack_119 == uStack_70._7_1_);
      auVar45 = auVar45 & auVar50;
      if ((ushort)((ushort)(SUB161(auVar45 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar45 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar45 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar45 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar45 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar45 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar45 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar45 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar45 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar45 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar45 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar45 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar45 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar45 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar45 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar45[0xf] >> 7) << 0xf) == 0xffff) {
        if (uVar33 == 0) {
          local_128 = 0;
          uStack_124 = 0;
          iVar32 = (*(code *)PTR_posix_memalign_00713b28)(&local_128,8,0);
          if (iVar32 != 0) goto LAB_00548182;
          uVar34 = CONCAT44(uStack_124,local_128);
        }
        else {
          uVar34 = (*(code *)PTR_calloc_00713b38)(uVar33,1);
        }
        if (uVar34 != 0) {
          lVar43 = lVar43 + lVar2;
          (*(code *)PTR_memcpy_00713ae8)(uVar34,lVar43,uVar33);
          (*(code *)PTR_memset_00713b30)(lVar43,0,uVar33);
          *(undefined4 *)(lVar2 + 0x58) = 0;
          *(undefined1 (*) [16])(lVar2 + 0x70) = (undefined1  [16])0x0;
          *(undefined1 (*) [16])(lVar2 + 0x60) = (undefined1  [16])0x0;
          *(undefined4 *)(lVar2 + 0x5c) = 0;
          local_c0 = (undefined1  [16])0x0;
          local_b0 = (undefined1  [16])0x0;
          local_a0 = (undefined1  [16])0x0;
          local_90 = (undefined1  [16])0x0;
          local_80 = 0;
          local_e8 = _DAT_0015e280;
          uStack_e0 = _UNK_0015e288;
          local_d8 = _DAT_0015e290;
          uStack_d0 = _UNK_0015e298;
          local_c8 = 0;
          if (uVar33 < 0x40) {
            (*(code *)PTR_memcpy_00713ae8)(local_c0,uVar34,uVar33);
            uVar44 = uVar33;
          }
          else {
            local_c8 = uVar33 >> 6;
            FUN_0068b910(&local_e8,uVar34);
            uVar44 = (ulong)((uint)uVar33 & 0x3f);
            (*(code *)PTR_memcpy_00713ae8)(local_c0,(uVar33 & 0x7fffffffffffffc0) + uVar34,uVar44);
          }
          local_80 = (undefined1)uVar44;
          puVar39 = (undefined4 *)local_c0;
          uVar37 = local_c8 * 0x200 + uVar44 * 8;
          uVar37 = uVar37 >> 0x38 | (uVar37 & 0xff000000000000) >> 0x28 |
                   (uVar37 & 0xff0000000000) >> 0x18 | (uVar37 & 0xff00000000) >> 8 |
                   (uVar37 & 0xff000000) << 8 | (uVar37 & 0xff0000) << 0x18 |
                   (uVar37 & 0xff00) << 0x28 | uVar44 << 0x3b;
          local_c0[uVar44] = 0x80;
          if ((uVar44 == 0x3f) ||
             ((*(code *)PTR_memset_00713b30)(local_c0 + uVar44 + 1,0,uVar44 ^ 0x3f),
             (uVar44 ^ 0x38) < 8)) {
            FUN_0068b910(&local_e8,puVar39,1);
            local_108 = (undefined1  [16])0x0;
            local_118 = 0;
            uStack_111 = 0;
            cStack_109 = '\0';
            local_128 = 0;
            uStack_124 = 0;
            uStack_120 = 0;
            cStack_119 = '\0';
            local_f8 = 0;
            puVar39 = &local_128;
            local_f0 = uVar37;
          }
          else {
            local_90._8_8_ = uVar37;
          }
          FUN_0068b910(&local_e8,puVar39,1);
          auVar21._8_8_ = uStack_e0;
          auVar21._0_8_ = local_e8;
          auVar22._8_8_ = uStack_d0;
          auVar22._0_8_ = local_d8;
          auVar49[1] = 0;
          auVar49[0] = (byte)uStack_e0;
          auVar49[2] = (char)((ulong)uStack_e0 >> 8);
          auVar49[3] = 0;
          auVar49[4] = (char)((ulong)uStack_e0 >> 0x10);
          auVar49[5] = 0;
          auVar49[6] = (char)((ulong)uStack_e0 >> 0x18);
          auVar49[7] = 0;
          auVar49[8] = (char)((ulong)uStack_e0 >> 0x20);
          auVar49[9] = 0;
          auVar49[10] = (char)((ulong)uStack_e0 >> 0x28);
          auVar49[0xb] = 0;
          auVar49[0xc] = (char)((ulong)uStack_e0 >> 0x30);
          auVar49[0xd] = 0;
          auVar49[0xe] = (char)((ulong)uStack_e0 >> 0x38);
          auVar49[0xf] = 0;
          auVar45 = pshuflw(auVar49,auVar49,0x1b);
          auVar50 = pshufhw(auVar45,auVar45,0x1b);
          auVar4[0xd] = 0;
          auVar4._0_13_ = auVar21._0_13_;
          auVar4[0xe] = (char)((ulong)local_e8 >> 0x38);
          auVar6[0xc] = (char)((ulong)local_e8 >> 0x30);
          auVar6._0_12_ = auVar21._0_12_;
          auVar6._13_2_ = auVar4._13_2_;
          auVar8[0xb] = 0;
          auVar8._0_11_ = auVar21._0_11_;
          auVar8._12_3_ = auVar6._12_3_;
          auVar10[10] = (char)((ulong)local_e8 >> 0x28);
          auVar10._0_10_ = auVar21._0_10_;
          auVar10._11_4_ = auVar8._11_4_;
          auVar12[9] = 0;
          auVar12._0_9_ = auVar21._0_9_;
          auVar12._10_5_ = auVar10._10_5_;
          auVar14[8] = (char)((ulong)local_e8 >> 0x20);
          auVar14._0_8_ = local_e8;
          auVar14._9_6_ = auVar12._9_6_;
          auVar24._7_8_ = 0;
          auVar24._0_7_ = auVar14._8_7_;
          auVar25._1_8_ = SUB158(auVar24 << 0x40,7);
          auVar25[0] = (char)((ulong)local_e8 >> 0x18);
          auVar25._9_6_ = 0;
          auVar26._1_10_ = SUB1510(auVar25 << 0x30,5);
          auVar26[0] = (char)((ulong)local_e8 >> 0x10);
          auVar26._11_4_ = 0;
          auVar16[2] = (char)((ulong)local_e8 >> 8);
          auVar16._0_2_ = (ushort)local_e8;
          auVar16._3_12_ = SUB1512(auVar26 << 0x20,3);
          auVar46._0_2_ = (ushort)local_e8 & 0xff;
          auVar46._2_13_ = auVar16._2_13_;
          auVar46[0xf] = 0;
          auVar45 = pshuflw(auVar46,auVar46,0x1b);
          auVar45 = pshufhw(auVar45,auVar45,0x1b);
          sVar3 = auVar45._0_2_;
          local_58 = (0 < sVar3) * (sVar3 < 0x100) * auVar45[0] - (0xff < sVar3);
          sVar3 = auVar45._2_2_;
          cStack_57 = (0 < sVar3) * (sVar3 < 0x100) * auVar45[2] - (0xff < sVar3);
          sVar3 = auVar45._4_2_;
          cStack_56 = (0 < sVar3) * (sVar3 < 0x100) * auVar45[4] - (0xff < sVar3);
          sVar3 = auVar45._6_2_;
          cStack_55 = (0 < sVar3) * (sVar3 < 0x100) * auVar45[6] - (0xff < sVar3);
          sVar3 = auVar45._8_2_;
          cStack_54 = (0 < sVar3) * (sVar3 < 0x100) * auVar45[8] - (0xff < sVar3);
          sVar3 = auVar45._10_2_;
          cStack_53 = (0 < sVar3) * (sVar3 < 0x100) * auVar45[10] - (0xff < sVar3);
          sVar3 = auVar45._12_2_;
          cStack_52 = (0 < sVar3) * (sVar3 < 0x100) * auVar45[0xc] - (0xff < sVar3);
          sVar3 = auVar45._14_2_;
          cStack_51 = (0 < sVar3) * (sVar3 < 0x100) * auVar45[0xe] - (0xff < sVar3);
          sVar3 = auVar50._0_2_;
          cStack_50 = (0 < sVar3) * (sVar3 < 0x100) * auVar50[0] - (0xff < sVar3);
          sVar3 = auVar50._2_2_;
          cStack_4f = (0 < sVar3) * (sVar3 < 0x100) * auVar50[2] - (0xff < sVar3);
          sVar3 = auVar50._4_2_;
          cStack_4e = (0 < sVar3) * (sVar3 < 0x100) * auVar50[4] - (0xff < sVar3);
          sVar3 = auVar50._6_2_;
          cStack_4d = (0 < sVar3) * (sVar3 < 0x100) * auVar50[6] - (0xff < sVar3);
          sVar3 = auVar50._8_2_;
          cStack_4c = (0 < sVar3) * (sVar3 < 0x100) * auVar50[8] - (0xff < sVar3);
          sVar3 = auVar50._10_2_;
          cStack_4b = (0 < sVar3) * (sVar3 < 0x100) * auVar50[10] - (0xff < sVar3);
          sVar3 = auVar50._12_2_;
          cStack_4a = (0 < sVar3) * (sVar3 < 0x100) * auVar50[0xc] - (0xff < sVar3);
          sVar3 = auVar50._14_2_;
          cStack_49 = (0 < sVar3) * (sVar3 < 0x100) * auVar50[0xe] - (0xff < sVar3);
          auVar51[1] = 0;
          auVar51[0] = (byte)uStack_d0;
          auVar51[2] = (char)((ulong)uStack_d0 >> 8);
          auVar51[3] = 0;
          auVar51[4] = (char)((ulong)uStack_d0 >> 0x10);
          auVar51[5] = 0;
          auVar51[6] = (char)((ulong)uStack_d0 >> 0x18);
          auVar51[7] = 0;
          auVar51[8] = (char)((ulong)uStack_d0 >> 0x20);
          auVar51[9] = 0;
          auVar51[10] = (char)((ulong)uStack_d0 >> 0x28);
          auVar51[0xb] = 0;
          auVar51[0xc] = (char)((ulong)uStack_d0 >> 0x30);
          auVar51[0xd] = 0;
          auVar51[0xe] = (char)((ulong)uStack_d0 >> 0x38);
          auVar51[0xf] = 0;
          auVar45 = pshuflw(auVar51,auVar51,0x1b);
          auVar50 = pshufhw(auVar45,auVar45,0x1b);
          auVar5[0xd] = 0;
          auVar5._0_13_ = auVar22._0_13_;
          auVar5[0xe] = (char)((ulong)local_d8 >> 0x38);
          auVar7[0xc] = (char)((ulong)local_d8 >> 0x30);
          auVar7._0_12_ = auVar22._0_12_;
          auVar7._13_2_ = auVar5._13_2_;
          auVar9[0xb] = 0;
          auVar9._0_11_ = auVar22._0_11_;
          auVar9._12_3_ = auVar7._12_3_;
          auVar11[10] = (char)((ulong)local_d8 >> 0x28);
          auVar11._0_10_ = auVar22._0_10_;
          auVar11._11_4_ = auVar9._11_4_;
          auVar13[9] = 0;
          auVar13._0_9_ = auVar22._0_9_;
          auVar13._10_5_ = auVar11._10_5_;
          auVar15[8] = (char)((ulong)local_d8 >> 0x20);
          auVar15._0_8_ = local_d8;
          auVar15._9_6_ = auVar13._9_6_;
          auVar27._7_8_ = 0;
          auVar27._0_7_ = auVar15._8_7_;
          auVar28._1_8_ = SUB158(auVar27 << 0x40,7);
          auVar28[0] = (char)((ulong)local_d8 >> 0x18);
          auVar28._9_6_ = 0;
          auVar29._1_10_ = SUB1510(auVar28 << 0x30,5);
          auVar29[0] = (char)((ulong)local_d8 >> 0x10);
          auVar29._11_4_ = 0;
          auVar17[2] = (char)((ulong)local_d8 >> 8);
          auVar17._0_2_ = (ushort)local_d8;
          auVar17._3_12_ = SUB1512(auVar29 << 0x20,3);
          auVar47._0_2_ = (ushort)local_d8 & 0xff;
          auVar47._2_13_ = auVar17._2_13_;
          auVar47[0xf] = 0;
          auVar45 = pshuflw((undefined1  [16])0x0,auVar47,0x1b);
          auVar45 = pshufhw(auVar45,auVar45,0x1b);
          sVar3 = auVar45._0_2_;
          local_48 = (0 < sVar3) * (sVar3 < 0x100) * auVar45[0] - (0xff < sVar3);
          sVar3 = auVar45._2_2_;
          cStack_47 = (0 < sVar3) * (sVar3 < 0x100) * auVar45[2] - (0xff < sVar3);
          sVar3 = auVar45._4_2_;
          cStack_46 = (0 < sVar3) * (sVar3 < 0x100) * auVar45[4] - (0xff < sVar3);
          sVar3 = auVar45._6_2_;
          cStack_45 = (0 < sVar3) * (sVar3 < 0x100) * auVar45[6] - (0xff < sVar3);
          sVar3 = auVar45._8_2_;
          cStack_44 = (0 < sVar3) * (sVar3 < 0x100) * auVar45[8] - (0xff < sVar3);
          sVar3 = auVar45._10_2_;
          cStack_43 = (0 < sVar3) * (sVar3 < 0x100) * auVar45[10] - (0xff < sVar3);
          sVar3 = auVar45._12_2_;
          cStack_42 = (0 < sVar3) * (sVar3 < 0x100) * auVar45[0xc] - (0xff < sVar3);
          sVar3 = auVar45._14_2_;
          cStack_41 = (0 < sVar3) * (sVar3 < 0x100) * auVar45[0xe] - (0xff < sVar3);
          sVar3 = auVar50._0_2_;
          cStack_40 = (0 < sVar3) * (sVar3 < 0x100) * auVar50[0] - (0xff < sVar3);
          sVar3 = auVar50._2_2_;
          cStack_3f = (0 < sVar3) * (sVar3 < 0x100) * auVar50[2] - (0xff < sVar3);
          sVar3 = auVar50._4_2_;
          cStack_3e = (0 < sVar3) * (sVar3 < 0x100) * auVar50[4] - (0xff < sVar3);
          sVar3 = auVar50._6_2_;
          cStack_3d = (0 < sVar3) * (sVar3 < 0x100) * auVar50[6] - (0xff < sVar3);
          sVar3 = auVar50._8_2_;
          cStack_3c = (0 < sVar3) * (sVar3 < 0x100) * auVar50[8] - (0xff < sVar3);
          sVar3 = auVar50._10_2_;
          cStack_3b = (0 < sVar3) * (sVar3 < 0x100) * auVar50[10] - (0xff < sVar3);
          sVar3 = auVar50._12_2_;
          cStack_3a = (0 < sVar3) * (sVar3 < 0x100) * auVar50[0xc] - (0xff < sVar3);
          sVar3 = auVar50._14_2_;
          cStack_39 = (0 < sVar3) * (sVar3 < 0x100) * auVar50[0xe] - (0xff < sVar3);
          auVar52[0] = -(cStack_138 == local_48);
          auVar52[1] = -(cStack_137 == cStack_47);
          auVar52[2] = -(cStack_136 == cStack_46);
          auVar52[3] = -(cStack_135 == cStack_45);
          auVar52[4] = -(cStack_134 == cStack_44);
          auVar52[5] = -(cStack_133 == cStack_43);
          auVar52[6] = -(cStack_132 == cStack_42);
          auVar52[7] = -(cStack_131 == cStack_41);
          auVar52[8] = -(cStack_130 == cStack_40);
          auVar52[9] = -(cStack_12f == cStack_3f);
          auVar52[10] = -(cStack_12e == cStack_3e);
          auVar52[0xb] = -(cStack_12d == cStack_3d);
          auVar52[0xc] = -(cStack_12c == cStack_3c);
          auVar52[0xd] = -(cStack_12b == cStack_3b);
          auVar52[0xe] = -(cStack_12a == cStack_3a);
          auVar52[0xf] = -(cVar31 == cStack_39);
          auVar48[0] = -(local_148 == local_58);
          auVar48[1] = -(cStack_147 == cStack_57);
          auVar48[2] = -(cStack_146 == cStack_56);
          auVar48[3] = -(cStack_145 == cStack_55);
          auVar48[4] = -(cStack_144 == cStack_54);
          auVar48[5] = -(cStack_143 == cStack_53);
          auVar48[6] = -(cStack_142 == cStack_52);
          auVar48[7] = -(cVar30 == cStack_51);
          auVar48[8] = -(cStack_140 == cStack_50);
          auVar48[9] = -(cStack_13f == cStack_4f);
          auVar48[10] = -(cStack_13e == cStack_4e);
          auVar48[0xb] = -(cStack_13d == cStack_4d);
          auVar48[0xc] = -(cStack_13c == cStack_4c);
          auVar48[0xd] = -(cStack_13b == cStack_4b);
          auVar48[0xe] = -(cStack_13a == cStack_4a);
          auVar48[0xf] = -(cVar1 == cStack_49);
          auVar48 = auVar48 & auVar52;
          if ((ushort)((ushort)(SUB161(auVar48 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar48 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar48 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar48 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar48 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar48 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar48 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar48 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar48 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar48 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar48 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar48 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar48 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar48 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar48 >> 0x77,0) & 1) << 0xe |
                      (ushort)(byte)(auVar48[0xf] >> 7) << 0xf) == 0xffff) {
            *param_1 = uVar33;
            param_1[1] = uVar34;
            param_1[2] = uVar33;
            return;
          }
                    /* try { // try from 00548143 to 00548158 has its CatchHandler @ 0054818f */
          uVar33 = FUN_006ba2c0(0x15,"shared-memory payload integrity check failed",0x2c);
          param_1[1] = uVar33;
          *param_1 = 0xffffffffffffffff;
          (*(code *)PTR_free_00713af8)(uVar34);
          return;
        }
LAB_00548182:
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar33);
      }
    }
    pcVar38 = "shared-memory header does not match ticket";
    uVar36 = 0x2a;
  }
  else {
    pcVar38 = "shared-memory ticket offset or length invalid";
    uVar36 = 0x2d;
  }
LAB_00547e8f:
  uVar33 = FUN_006ba2c0(0x15,pcVar38,uVar36);
  param_1[1] = uVar33;
  *param_1 = 0xffffffffffffffff;
  return;
}

