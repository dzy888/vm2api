// FUN_006fd050

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_006fd050(ulong param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  ushort uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  char cVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined8 uVar25;
  undefined1 auVar26 [12];
  ulong uVar27;
  int iVar28;
  uint uVar29;
  undefined2 *puVar30;
  undefined1 *puVar31;
  undefined4 *puVar32;
  uint uVar33;
  ulong uVar34;
  bool bVar35;
  ulong uVar36;
  int iVar37;
  uint uVar38;
  long lVar39;
  ulong uVar40;
  long lVar43;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  
  uVar36 = param_1 & 0xfffffffffffff;
  *param_2 = 0x2d;
  puVar30 = (undefined2 *)(param_2 + -((long)param_1 >> 0x3f));
  uVar27 = param_1 >> 0x34 & 0x7ff;
  if (uVar27 == 0) {
    if (uVar36 == 0) {
      *puVar30 = 0x2e30;
      *(undefined1 *)(puVar30 + 1) = 0x30;
      return (undefined1 *)((long)puVar30 + 3);
    }
    uVar38 = 0xfffffebc;
    uVar36 = uVar36 << (DAT_0018ea31 & 0x3f);
    auVar44._8_8_ = 0;
    auVar44._0_8_ = uVar36;
    auVar14._8_8_ = 0;
    auVar14._0_8_ = DAT_00192c80;
    auVar45._8_8_ = 0;
    auVar45._0_8_ = uVar36;
    auVar15._8_8_ = 0;
    auVar15._0_8_ = DAT_00192c88;
    auVar20._8_8_ = 0;
    auVar20._0_8_ = SUB168(auVar45 * auVar15,8);
    auVar44 = auVar44 * auVar14 + auVar20 >> 6;
    uVar27 = auVar44._0_8_;
    uVar36 = (DAT_00192c80 >> (7 - DAT_0018ea31 & 0x3f)) + (ulong)(~(uint)param_1 & 1);
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar27;
    lVar39 = 2;
    if (uVar27 != 0x4000000000000000) {
      lVar39 = SUB168(auVar6 * ZEXT816(10),8) +
               (ulong)(0x7ffffffffffffff9 < SUB168(auVar6 * ZEXT816(10),0));
    }
    if (uVar27 < uVar36) {
      lVar39 = 0;
    }
    if (CARRY8(uVar36,uVar27)) {
      lVar39 = 0;
    }
    uVar27 = lVar39 + (auVar44._8_8_ + (ulong)CARRY8(uVar27,uVar36)) * 10;
    if (uVar27 < 1000000000000000) {
      do {
        uVar27 = uVar27 * 10;
        uVar38 = uVar38 - 1;
      } while ((long)uVar27 < 1000000000000000);
    }
    auVar7._8_8_ = 0;
    auVar7._0_8_ = uVar27;
    uVar36 = SUB168(auVar7 * ZEXT816(0x199999999999999a),8);
    uVar27 = uVar27 + uVar36 * -10;
    bVar35 = uVar27 != 0;
  }
  else {
    iVar28 = (int)uVar27 + -0x433;
    iVar37 = iVar28 * 0x4d105;
    if (uVar36 == 0) {
      uVar38 = iVar37 + -0x20000 >> 0x14;
      cVar21 = (char)(~uVar38 * 0x3526b >> 0x10) + (char)iVar28;
      uVar36 = (ulong)(uVar38 * -2 + 0x248);
      uVar27 = 0x10000000000000 << (cVar21 + 7U & 0x3f);
      auVar8._8_8_ = 0;
      auVar8._0_8_ = *(ulong *)(&DAT_00190600 + uVar36 * 8);
      auVar16._8_8_ = 0;
      auVar16._0_8_ = uVar27;
      auVar9._8_8_ = 0;
      auVar9._0_8_ = uVar27;
      auVar17._8_8_ = 0;
      auVar17._0_8_ = *(ulong *)(&DAT_00190608 + uVar36 * 8);
      auVar22._8_8_ = 0;
      auVar22._0_8_ = SUB168(auVar9 * auVar17,8);
      auVar44 = auVar8 * auVar16 + auVar22 >> 6;
      uVar40 = auVar44._0_8_;
      uVar34 = *(ulong *)(&DAT_00190600 + uVar36 * 8) >> (-cVar21 & 0x3fU);
      auVar23._8_8_ = 0;
      auVar23._0_8_ = uVar34;
      uVar36 = SUB168(auVar44 + auVar23,8);
      auVar10._8_8_ = 0;
      auVar10._0_8_ = uVar40;
      uVar33 = SUB164(auVar10 * ZEXT816(10),8) +
               (uint)(0x8000000000000000 < SUB168(auVar10 * ZEXT816(10),0));
      auVar11._8_8_ = 0;
      auVar11._0_8_ = uVar40 - (uVar34 >> 1);
      uVar29 = SUB164(auVar11 * ZEXT816(10),8) + (uint)(SUB168(auVar11 * ZEXT816(10),0) != 0);
      if (uVar29 < uVar33) {
        uVar29 = uVar33;
      }
      uVar27 = (ulong)uVar29;
      bVar35 = CARRY8(uVar34,uVar40) || uVar40 < uVar34 >> 1;
    }
    else {
      uVar38 = iVar37 >> 0x14;
      lVar39 = (long)(int)(uVar38 * -2 + 0x248);
      uVar36 = uVar36 + 0x10000000000000 << ((&DAT_0018ea30)[uVar27] & 0x3f);
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uVar36;
      auVar12._8_8_ = 0;
      auVar12._0_8_ = *(ulong *)(&DAT_00190600 + lVar39 * 8);
      auVar4._8_8_ = 0;
      auVar4._0_8_ = uVar36;
      auVar13._8_8_ = 0;
      auVar13._0_8_ = *(ulong *)(&DAT_00190608 + lVar39 * 8);
      auVar19._8_8_ = 0;
      auVar19._0_8_ = SUB168(auVar4 * auVar13,8);
      auVar44 = auVar3 * auVar12 + auVar19 >> 6;
      uVar34 = auVar44._0_8_;
      uVar40 = (*(ulong *)(&DAT_00190600 + lVar39 * 8) >> (7 - (&DAT_0018ea30)[uVar27] & 0x3f)) +
               (ulong)(~(uint)param_1 & 1);
      uVar36 = auVar44._8_8_ + (ulong)CARRY8(uVar40,uVar34);
      auVar5._8_8_ = 0;
      auVar5._0_8_ = uVar34;
      uVar27 = 2;
      if (uVar34 != 0x4000000000000000) {
        uVar27 = (ulong)(byte)(SUB161(auVar5 * ZEXT816(10),8) +
                              (0x7ffffffffffffff9 < SUB168(auVar5 * ZEXT816(10),0)));
      }
      bVar35 = CARRY8(uVar40,uVar34) || uVar34 < uVar40;
    }
    bVar35 = (bool)(bVar35 ^ 1);
  }
  bVar2 = 999999999999999 < uVar36;
  uVar34 = (ulong)bVar2;
  uVar33 = uVar38 + bVar2 + 0xf;
  uVar40 = uVar36 / 100000000 & 0xffffffff;
  lVar39 = ((_DAT_0018ea00 & 0xffffffff) * (uVar36 % 100000000) >> 0x28) * (ulong)DAT_0018ea10 +
           uVar36 % 100000000;
  lVar43 = ((_UNK_0018ea08 & 0xffffffff) * uVar40 >> 0x28) * (ulong)DAT_0018ea18 + uVar40;
  auVar41._4_4_ = (int)lVar43;
  auVar41._0_4_ = (int)((ulong)lVar43 >> 0x20);
  auVar41._8_4_ = (int)((ulong)lVar39 >> 0x20);
  auVar41._12_4_ = (int)lVar39;
  auVar44 = pmulhuw(_DAT_0018e9c0,auVar41);
  auVar42._0_2_ = auVar44._0_2_ >> 3;
  auVar42._2_2_ = auVar44._2_2_ >> 3;
  auVar42._4_2_ = auVar44._4_2_ >> 3;
  auVar42._6_2_ = auVar44._6_2_ >> 3;
  auVar42._8_2_ = auVar44._8_2_ >> 3;
  auVar42._10_2_ = auVar44._10_2_ >> 3;
  auVar42._12_2_ = auVar44._12_2_ >> 3;
  auVar42._14_2_ = auVar44._14_2_ >> 3;
  uVar29 = (uint)(ushort)((short)lVar43 - _UNK_0018e9e4 * auVar42._4_2_);
  uVar25 = CONCAT26((short)((ulong)lVar39 >> 0x30) - _UNK_0018e9ea * auVar42._10_2_,
                    CONCAT24((short)((ulong)lVar39 >> 0x20) - _UNK_0018e9e8 * auVar42._8_2_,uVar29))
  ;
  auVar26._8_2_ = (short)lVar39 - _UNK_0018e9ec * auVar42._12_2_;
  auVar26._0_8_ = uVar25;
  auVar26._10_2_ = (short)((ulong)lVar39 >> 0x10) - _UNK_0018e9ee * auVar42._14_2_;
  auVar24._2_4_ = uVar29 << 0x10;
  auVar24._0_2_ = (short)((ulong)lVar43 >> 0x20) - _DAT_0018e9e0 * auVar42._0_2_;
  auVar24._6_4_ = (int)((ulong)uVar25 >> 0x20) << 0x10;
  auVar24._10_4_ = auVar26._8_4_ << 0x10;
  auVar24._14_2_ = 0;
  auVar42 = auVar24 << 0x10 | auVar42;
  auVar44 = pmulhuw(auVar42,_DAT_0018e9d0);
  auVar45 = psllw(auVar42,8);
  auVar46._0_2_ = auVar45._0_2_ - auVar44._0_2_ * _DAT_0018e9f0;
  auVar46._2_2_ = auVar45._2_2_ - auVar44._2_2_ * _UNK_0018e9f2;
  auVar46._4_2_ = auVar45._4_2_ - auVar44._4_2_ * _UNK_0018e9f4;
  auVar46._6_2_ = auVar45._6_2_ - auVar44._6_2_ * _UNK_0018e9f6;
  auVar46._8_2_ = auVar45._8_2_ - auVar44._8_2_ * _UNK_0018e9f8;
  auVar46._10_2_ = auVar45._10_2_ - auVar44._10_2_ * _UNK_0018e9fa;
  auVar46._12_2_ = auVar45._12_2_ - auVar44._12_2_ * _UNK_0018e9fc;
  auVar46._14_2_ = auVar45._14_2_ - auVar44._14_2_ * _UNK_0018e9fe;
  auVar47[0] = -('\0' < (char)auVar46._0_2_);
  auVar47[1] = -('\0' < (char)((ushort)auVar46._0_2_ >> 8));
  auVar47[2] = -('\0' < (char)auVar46._2_2_);
  auVar47[3] = -('\0' < (char)((ushort)auVar46._2_2_ >> 8));
  auVar47[4] = -('\0' < (char)auVar46._4_2_);
  auVar47[5] = -('\0' < (char)((ushort)auVar46._4_2_ >> 8));
  auVar47[6] = -('\0' < (char)auVar46._6_2_);
  auVar47[7] = -('\0' < (char)((ushort)auVar46._6_2_ >> 8));
  auVar47[8] = -('\0' < (char)auVar46._8_2_);
  auVar47[9] = -('\0' < (char)((ushort)auVar46._8_2_ >> 8));
  auVar47[10] = -('\0' < (char)auVar46._10_2_);
  auVar47[0xb] = -('\0' < (char)((ushort)auVar46._10_2_ >> 8));
  auVar47[0xc] = -('\0' < (char)auVar46._12_2_);
  auVar47[0xd] = -('\0' < (char)((ushort)auVar46._12_2_ >> 8));
  auVar47[0xe] = -('\0' < (char)auVar46._14_2_);
  auVar47[0xf] = -('\0' < (char)((ushort)auVar46._14_2_ >> 8));
  uVar18 = (ushort)(SUB161(auVar47 >> 7,0) & 1) | (ushort)(SUB161(auVar47 >> 0xf,0) & 1) << 1 |
           (ushort)(SUB161(auVar47 >> 0x17,0) & 1) << 2 |
           (ushort)(SUB161(auVar47 >> 0x1f,0) & 1) << 3 |
           (ushort)(SUB161(auVar47 >> 0x27,0) & 1) << 4 |
           (ushort)(SUB161(auVar47 >> 0x2f,0) & 1) << 5 |
           (ushort)(SUB161(auVar47 >> 0x37,0) & 1) << 6 |
           (ushort)(SUB161(auVar47 >> 0x3f,0) & 1) << 7 |
           (ushort)(SUB161(auVar47 >> 0x47,0) & 1) << 8 |
           (ushort)(SUB161(auVar47 >> 0x4f,0) & 1) << 9 |
           (ushort)(SUB161(auVar47 >> 0x57,0) & 1) << 10 |
           (ushort)(SUB161(auVar47 >> 0x5f,0) & 1) << 0xb |
           (ushort)(SUB161(auVar47 >> 0x67,0) & 1) << 0xc |
           (ushort)(SUB161(auVar47 >> 0x6f,0) & 1) << 0xd |
           (ushort)(SUB161(auVar47 >> 0x77,0) & 1) << 0xe | (ushort)(auVar47[0xf] >> 7) << 0xf;
  uVar29 = 0x1f;
  if (uVar18 != 0) {
    for (; uVar18 >> uVar29 == 0; uVar29 = uVar29 - 1) {
    }
  }
  *(undefined1 (*) [16])((long)puVar30 + uVar34) = auVar46 | _DAT_0018ea20;
  uVar36 = 0x11;
  if (!bVar35) {
    uVar36 = (ulong)((uVar29 ^ 0xffffffe0) + 0x21);
  }
  *(char *)((long)puVar30 + uVar34 + 0x10) = (char)uVar27 + '0';
  lVar39 = uVar36 + uVar34;
  uVar27 = lVar39 - 1;
  if (uVar38 + bVar2 + 0x14 < 0x15) {
    puVar1 = (undefined1 *)((long)puVar30 + 1);
    if ((int)uVar33 < (int)lVar39 + -2) {
      if ((int)uVar33 < 0) {
        puVar31 = (undefined1 *)((long)puVar30 + (ulong)(1 - uVar33));
        (*(code *)PTR_memmove_00713b20)(puVar31,puVar1,uVar27);
        (*(code *)PTR_memset_00713b30)(puVar30,0x30,(ulong)(1 - uVar33));
        *(undefined1 *)((long)puVar30 + 1) = 0x2e;
        puVar31 = puVar31 + uVar27;
      }
      else {
        (*(code *)PTR_memmove_00713b20)(puVar30,puVar1,(ulong)uVar33 + 1);
        *(undefined1 *)((long)puVar30 + (ulong)uVar33 + 1) = 0x2e;
        puVar31 = (undefined1 *)((long)puVar30 + uVar36 + uVar34);
      }
    }
    else {
      (*(code *)PTR_memmove_00713b20)(puVar30,puVar1,uVar27);
      lVar39 = (long)(int)uVar33;
      (*(code *)PTR_memset_00713b30)
                ((undefined1 *)((long)puVar30 + uVar27),0x30,(lVar39 + 3) - uVar27);
      *(undefined1 *)((long)puVar30 + lVar39 + 1) = 0x2e;
      puVar31 = (undefined1 *)((long)puVar30 + lVar39 + 3);
    }
  }
  else {
    *(undefined1 *)puVar30 = *(undefined1 *)((long)puVar30 + 1);
    *(undefined1 *)((long)puVar30 + 1) = 0x2e;
    puVar32 = (undefined4 *)((long)puVar30 + (lVar39 - (ulong)(uVar27 < 2)));
    uVar27 = *(ulong *)(&DAT_0018fc50 + (long)(int)uVar33 * 8);
    *puVar32 = (int)uVar27;
    *(char *)(puVar32 + 1) = (char)(uVar27 >> 0x20);
    puVar31 = (undefined1 *)((long)puVar32 + (uVar27 >> 0x30));
  }
  return puVar31;
}

