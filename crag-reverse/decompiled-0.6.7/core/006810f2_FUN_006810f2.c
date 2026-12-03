// FUN_006810f2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_006810f2(undefined1 (*param_1) [16],undefined1 (*param_2) [16])

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  ulong uVar6;
  undefined1 (*pauVar7) [16];
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  char cVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  char cVar21;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  long lVar26;
  undefined1 auVar27 [16];
  long lVar28;
  undefined1 auVar29 [16];
  long lVar30;
  undefined1 auVar31 [16];
  long lVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  
  uVar8 = (long)param_2 - (long)param_1;
  if (uVar8 < 0x20) {
    if (param_2 == param_1) {
      return 0;
    }
    lVar2 = 0;
    uVar6 = 0;
    do {
      lVar2 = lVar2 + (ulong)(-0x41 < (char)(*param_1)[uVar6]);
      uVar6 = uVar6 + 1;
    } while (uVar8 != uVar6);
    return lVar2;
  }
  pauVar4 = (undefined1 (*) [16])((ulong)(*param_1 + 7) & 0xfffffffffffffff8);
  uVar8 = uVar8 - ((long)pauVar4 - (long)param_1);
  uVar1 = (uint)uVar8 & 7;
  uVar6 = (long)pauVar4 - (long)param_1;
  if (pauVar4 == param_1) {
    lVar2 = 0;
  }
  else {
    if (uVar6 < 4) {
      uVar9 = 0;
      lVar2 = 0;
    }
    else {
      auVar12[0] = -(DAT_001554a0 < (char)*(undefined2 *)(*param_1 + 2));
      cVar15 = -(DAT_001554a0._1_1_ < (char)((ushort)*(undefined2 *)(*param_1 + 2) >> 8));
      cVar16 = -(DAT_001554a0._2_1_ < '\0');
      cVar17 = -(DAT_001554a0._3_1_ < '\0');
      cVar18 = -(DAT_001554a0._4_1_ < '\0');
      cVar19 = -(DAT_001554a0._5_1_ < '\0');
      cVar20 = -(DAT_001554a0._6_1_ < '\0');
      cVar21 = -(DAT_001554a0._7_1_ < '\0');
      auVar12._8_8_ =
           (undefined8)
           (CONCAT72(CONCAT61(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(cVar21,cVar21),cVar20),
                                                         cVar20),cVar19),cVar19),cVar18),
                     CONCAT11(cVar18,cVar21)) >> 8);
      auVar12[7] = cVar17;
      auVar12[6] = cVar17;
      auVar12[5] = cVar16;
      auVar12[4] = cVar16;
      auVar12[3] = cVar15;
      auVar12[2] = cVar15;
      auVar12[1] = auVar12[0];
      auVar12 = pshuflw(auVar12,auVar12,0xd4);
      auVar13._12_4_ = auVar12._12_4_;
      auVar13._0_8_ = auVar12._0_8_;
      auVar13._8_4_ = auVar12._4_4_;
      auVar24[0] = -(DAT_001554a0 < (char)*(undefined2 *)*param_1);
      cVar15 = -(DAT_001554a0._1_1_ < (char)((ushort)*(undefined2 *)*param_1 >> 8));
      cVar16 = -(DAT_001554a0._2_1_ < '\0');
      cVar17 = -(DAT_001554a0._3_1_ < '\0');
      cVar18 = -(DAT_001554a0._4_1_ < '\0');
      cVar19 = -(DAT_001554a0._5_1_ < '\0');
      cVar20 = -(DAT_001554a0._6_1_ < '\0');
      cVar21 = -(DAT_001554a0._7_1_ < '\0');
      auVar24._8_8_ =
           (undefined8)
           (CONCAT72(CONCAT61(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(cVar21,cVar21),cVar20),
                                                         cVar20),cVar19),cVar19),cVar18),
                     CONCAT11(cVar18,cVar21)) >> 8);
      auVar24[7] = cVar17;
      auVar24[6] = cVar17;
      auVar24[5] = cVar16;
      auVar24[4] = cVar16;
      auVar24[3] = cVar15;
      auVar24[2] = cVar15;
      auVar24[1] = auVar24[0];
      auVar12 = pshuflw(_DAT_001554a0,auVar24,0xd4);
      auVar22._12_4_ = auVar12._12_4_;
      auVar22._0_8_ = auVar12._0_8_;
      auVar22._8_4_ = auVar12._4_4_;
      lVar2 = SUB168(auVar22 & _DAT_00155610,8) + SUB168(auVar13 & _DAT_00155610,8) +
              SUB168(auVar22 & _DAT_00155610,0) + SUB168(auVar13 & _DAT_00155610,0);
      uVar9 = 4;
      if (uVar6 == 4) goto LAB_00659027;
    }
    do {
      lVar2 = lVar2 + (ulong)(-0x41 < (char)(*param_1)[uVar9]);
      uVar9 = uVar9 + 1;
    } while (uVar6 != uVar9);
  }
LAB_00659027:
  if ((uVar8 & 7) == 0) {
    uVar6 = 0;
  }
  else {
    uVar9 = uVar8 & 0x7ffffffffffffff8;
    uVar6 = (ulong)(-0x41 < (char)(*pauVar4)[uVar9]);
    if (((((uVar1 != 1) && (uVar6 = uVar6 + (-0x41 < (char)(*pauVar4)[uVar9 + 1]), uVar1 != 2)) &&
         (uVar6 = uVar6 + (-0x41 < (char)(*pauVar4)[uVar9 + 2]), uVar1 != 3)) &&
        ((uVar6 = uVar6 + (-0x41 < (char)(*pauVar4)[uVar9 + 3]), uVar1 != 4 &&
         (uVar6 = uVar6 + (-0x41 < (char)(*pauVar4)[uVar9 + 4]), uVar1 != 5)))) &&
       (uVar6 = uVar6 + (-0x41 < (char)(*pauVar4)[uVar9 + 5]), uVar1 != 6)) {
      uVar6 = uVar6 + (-0x41 < (char)(*pauVar4)[uVar9 + 6]);
    }
  }
  lVar2 = uVar6 + lVar2;
  uVar8 = uVar8 >> 3;
  auVar14._8_4_ = 0xffffffff;
  auVar14._0_8_ = 0xffffffffffffffff;
  auVar14._12_4_ = 0xffffffff;
  do {
    pauVar5 = pauVar4;
    if (uVar8 == 0) {
      return lVar2;
    }
    uVar6 = 0xc0;
    if (uVar8 < 0xc0) {
      uVar6 = uVar8;
    }
    uVar1 = (uint)uVar6;
    uVar3 = uVar1 * 8;
    if ((uVar3 & 0x7e0) == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = (ulong)uVar3 - 0x20;
      if (uVar9 < 0x60) {
        uVar9 = 0;
        pauVar7 = pauVar5;
      }
      else {
        uVar10 = (uVar9 >> 5) + 1;
        uVar11 = uVar10 & 0xfffffffffffffffc;
        pauVar7 = pauVar5 + uVar11 * 2;
        pauVar4 = pauVar5 + 4;
        lVar26 = 0;
        lVar28 = 0;
        lVar30 = 0;
        lVar32 = 0;
        uVar9 = uVar11;
        do {
          auVar25._8_8_ = *(ulong *)pauVar4[-2];
          auVar25._0_8_ = *(ulong *)pauVar4[-4];
          auVar23._8_8_ = *(ulong *)(pauVar4[-2] + 8);
          auVar23._0_8_ = *(ulong *)(pauVar4[-4] + 8);
          auVar29._8_8_ = *(ulong *)pauVar4[-1];
          auVar29._0_8_ = *(ulong *)pauVar4[-3];
          auVar27._8_8_ = *(ulong *)(pauVar4[-1] + 8);
          auVar27._0_8_ = *(ulong *)(pauVar4[-3] + 8);
          auVar34._8_8_ = *(ulong *)pauVar4[2];
          auVar34._0_8_ = *(ulong *)*pauVar4;
          auVar35._8_8_ = *(ulong *)(pauVar4[2] + 8);
          auVar35._0_8_ = *(ulong *)(*pauVar4 + 8);
          auVar33._8_8_ = *(ulong *)pauVar4[3];
          auVar33._0_8_ = *(ulong *)pauVar4[1];
          auVar31._8_8_ = *(ulong *)(pauVar4[3] + 8);
          auVar31._0_8_ = *(ulong *)(pauVar4[1] + 8);
          lVar26 = ((*(ulong *)(pauVar4[-3] + 8) >> 6 | SUB168(auVar27 ^ auVar14,0) >> 7) &
                   _DAT_00153420) +
                   ((*(ulong *)pauVar4[-3] >> 6 | SUB168(auVar29 ^ auVar14,0) >> 7) & _DAT_00153420)
                   + ((*(ulong *)(pauVar4[-4] + 8) >> 6 | SUB168(auVar23 ^ auVar14,0) >> 7) &
                     _DAT_00153420) +
                   ((*(ulong *)pauVar4[-4] >> 6 | SUB168(auVar25 ^ auVar14,0) >> 7) & _DAT_00153420)
                   + lVar26;
          lVar28 = ((*(ulong *)(pauVar4[-1] + 8) >> 6 | SUB168(auVar27 ^ auVar14,8) >> 7) &
                   _UNK_00153428) +
                   ((*(ulong *)pauVar4[-1] >> 6 | SUB168(auVar29 ^ auVar14,8) >> 7) & _UNK_00153428)
                   + ((*(ulong *)(pauVar4[-2] + 8) >> 6 | SUB168(auVar23 ^ auVar14,8) >> 7) &
                     _UNK_00153428) +
                   ((*(ulong *)pauVar4[-2] >> 6 | SUB168(auVar25 ^ auVar14,8) >> 7) & _UNK_00153428)
                   + lVar28;
          lVar30 = ((*(ulong *)(pauVar4[1] + 8) >> 6 | SUB168(auVar31 ^ auVar14,0) >> 7) &
                   _DAT_00153420) +
                   ((*(ulong *)pauVar4[1] >> 6 | SUB168(auVar33 ^ auVar14,0) >> 7) & _DAT_00153420)
                   + ((*(ulong *)(*pauVar4 + 8) >> 6 | SUB168(auVar35 ^ auVar14,0) >> 7) &
                     _DAT_00153420) +
                   ((*(ulong *)*pauVar4 >> 6 | SUB168(auVar34 ^ auVar14,0) >> 7) & _DAT_00153420) +
                   lVar30;
          lVar32 = ((*(ulong *)(pauVar4[3] + 8) >> 6 | SUB168(auVar31 ^ auVar14,8) >> 7) &
                   _UNK_00153428) +
                   ((*(ulong *)pauVar4[3] >> 6 | SUB168(auVar33 ^ auVar14,8) >> 7) & _UNK_00153428)
                   + ((*(ulong *)(pauVar4[2] + 8) >> 6 | SUB168(auVar35 ^ auVar14,8) >> 7) &
                     _UNK_00153428) +
                   ((*(ulong *)pauVar4[2] >> 6 | SUB168(auVar34 ^ auVar14,8) >> 7) & _UNK_00153428)
                   + lVar32;
          pauVar4 = pauVar4 + 8;
          uVar9 = uVar9 - 4;
        } while (uVar9 != 0);
        uVar9 = lVar32 + lVar28 + lVar30 + lVar26;
        if (uVar10 == uVar11) goto LAB_006590f3;
      }
      do {
        auVar12 = *pauVar7;
        auVar13 = pauVar7[1];
        uVar9 = uVar9 + ((auVar12._8_8_ >> 6 | SUB168(auVar12 ^ auVar14,8) >> 7) & _UNK_00153428) +
                        ((auVar13._8_8_ >> 6 | SUB168(auVar13 ^ auVar14,8) >> 7) & _UNK_00153428) +
                        ((auVar12._0_8_ >> 6 | SUB168(auVar12 ^ auVar14,0) >> 7) & _DAT_00153420) +
                        ((auVar13._0_8_ >> 6 | SUB168(auVar13 ^ auVar14,0) >> 7) & _DAT_00153420);
        pauVar7 = pauVar7 + 2;
      } while (pauVar7 != (undefined1 (*) [16])(*pauVar5 + (uVar3 & 0x7e0)));
    }
LAB_006590f3:
    uVar8 = uVar8 - uVar6;
    lVar2 = (((uVar9 >> 8 & 0xff00ff00ff00ff) + (uVar9 & 0xff00ff00ff00ff)) * 0x1000100010001 >>
            0x30) + lVar2;
    pauVar4 = (undefined1 (*) [16])(*pauVar5 + uVar3);
    if ((uVar6 & 3) != 0) {
      uVar6 = (ulong)(uVar1 & 0xfc);
      uVar8 = (*(ulong *)(*pauVar5 + uVar6 * 8) >> 6 | ~*(ulong *)(*pauVar5 + uVar6 * 8) >> 7) &
              0x101010101010101;
      if (((uVar1 & 3) != 1) &&
         (uVar8 = uVar8 + ((*(ulong *)(*pauVar5 + uVar6 * 8 + 8) >> 6 |
                           ~*(ulong *)(*pauVar5 + uVar6 * 8 + 8) >> 7) & 0x101010101010101),
         (uVar1 & 3) != 2)) {
        uVar8 = uVar8 + ((*(ulong *)(pauVar5[1] + uVar6 * 8) >> 6 |
                         ~*(ulong *)(pauVar5[1] + uVar6 * 8) >> 7) & 0x101010101010101);
      }
      return (((uVar8 >> 8 & 0xff00ff00ff00ff) + (uVar8 & 0xff00ff00ff00ff)) * 0x1000100010001 >>
             0x30) + lVar2;
    }
  } while( true );
}

