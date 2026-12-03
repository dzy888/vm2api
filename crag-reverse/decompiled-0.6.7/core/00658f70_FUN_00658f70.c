// FUN_00658f70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00658f70(undefined1 (*param_1) [16],long param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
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
  
  pauVar3 = (undefined1 (*) [16])((ulong)(*param_1 + 7) & 0xfffffffffffffff8);
  uVar6 = param_2 - ((long)pauVar3 - (long)param_1);
  uVar1 = (uint)uVar6 & 7;
  uVar8 = (long)pauVar3 - (long)param_1;
  if (pauVar3 == param_1) {
    lVar9 = 0;
  }
  else {
    if (uVar8 < 4) {
      uVar7 = 0;
      lVar9 = 0;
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
      lVar9 = SUB168(auVar22 & _DAT_00155610,8) + SUB168(auVar13 & _DAT_00155610,8) +
              SUB168(auVar22 & _DAT_00155610,0) + SUB168(auVar13 & _DAT_00155610,0);
      uVar7 = 4;
      if (uVar8 == 4) goto LAB_00659027;
    }
    do {
      lVar9 = lVar9 + (ulong)(-0x41 < (char)(*param_1)[uVar7]);
      uVar7 = uVar7 + 1;
    } while (uVar8 != uVar7);
  }
LAB_00659027:
  if ((uVar6 & 7) == 0) {
    uVar8 = 0;
  }
  else {
    uVar7 = uVar6 & 0x7ffffffffffffff8;
    uVar8 = (ulong)(-0x41 < (char)(*pauVar3)[uVar7]);
    if (((((uVar1 != 1) && (uVar8 = uVar8 + (-0x41 < (char)(*pauVar3)[uVar7 + 1]), uVar1 != 2)) &&
         (uVar8 = uVar8 + (-0x41 < (char)(*pauVar3)[uVar7 + 2]), uVar1 != 3)) &&
        ((uVar8 = uVar8 + (-0x41 < (char)(*pauVar3)[uVar7 + 3]), uVar1 != 4 &&
         (uVar8 = uVar8 + (-0x41 < (char)(*pauVar3)[uVar7 + 4]), uVar1 != 5)))) &&
       (uVar8 = uVar8 + (-0x41 < (char)(*pauVar3)[uVar7 + 5]), uVar1 != 6)) {
      uVar8 = uVar8 + (-0x41 < (char)(*pauVar3)[uVar7 + 6]);
    }
  }
  lVar9 = uVar8 + lVar9;
  uVar6 = uVar6 >> 3;
  auVar14._8_4_ = 0xffffffff;
  auVar14._0_8_ = 0xffffffffffffffff;
  auVar14._12_4_ = 0xffffffff;
  do {
    pauVar4 = pauVar3;
    if (uVar6 == 0) {
      return lVar9;
    }
    uVar8 = 0xc0;
    if (uVar6 < 0xc0) {
      uVar8 = uVar6;
    }
    uVar1 = (uint)uVar8;
    uVar2 = uVar1 * 8;
    if ((uVar2 & 0x7e0) == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = (ulong)uVar2 - 0x20;
      if (uVar7 < 0x60) {
        uVar7 = 0;
        pauVar5 = pauVar4;
      }
      else {
        uVar10 = (uVar7 >> 5) + 1;
        uVar11 = uVar10 & 0xfffffffffffffffc;
        pauVar5 = pauVar4 + uVar11 * 2;
        pauVar3 = pauVar4 + 4;
        lVar26 = 0;
        lVar28 = 0;
        lVar30 = 0;
        lVar32 = 0;
        uVar7 = uVar11;
        do {
          auVar25._8_8_ = *(ulong *)pauVar3[-2];
          auVar25._0_8_ = *(ulong *)pauVar3[-4];
          auVar23._8_8_ = *(ulong *)(pauVar3[-2] + 8);
          auVar23._0_8_ = *(ulong *)(pauVar3[-4] + 8);
          auVar29._8_8_ = *(ulong *)pauVar3[-1];
          auVar29._0_8_ = *(ulong *)pauVar3[-3];
          auVar27._8_8_ = *(ulong *)(pauVar3[-1] + 8);
          auVar27._0_8_ = *(ulong *)(pauVar3[-3] + 8);
          auVar34._8_8_ = *(ulong *)pauVar3[2];
          auVar34._0_8_ = *(ulong *)*pauVar3;
          auVar35._8_8_ = *(ulong *)(pauVar3[2] + 8);
          auVar35._0_8_ = *(ulong *)(*pauVar3 + 8);
          auVar33._8_8_ = *(ulong *)pauVar3[3];
          auVar33._0_8_ = *(ulong *)pauVar3[1];
          auVar31._8_8_ = *(ulong *)(pauVar3[3] + 8);
          auVar31._0_8_ = *(ulong *)(pauVar3[1] + 8);
          lVar26 = ((*(ulong *)(pauVar3[-3] + 8) >> 6 | SUB168(auVar27 ^ auVar14,0) >> 7) &
                   _DAT_00153420) +
                   ((*(ulong *)pauVar3[-3] >> 6 | SUB168(auVar29 ^ auVar14,0) >> 7) & _DAT_00153420)
                   + ((*(ulong *)(pauVar3[-4] + 8) >> 6 | SUB168(auVar23 ^ auVar14,0) >> 7) &
                     _DAT_00153420) +
                   ((*(ulong *)pauVar3[-4] >> 6 | SUB168(auVar25 ^ auVar14,0) >> 7) & _DAT_00153420)
                   + lVar26;
          lVar28 = ((*(ulong *)(pauVar3[-1] + 8) >> 6 | SUB168(auVar27 ^ auVar14,8) >> 7) &
                   _UNK_00153428) +
                   ((*(ulong *)pauVar3[-1] >> 6 | SUB168(auVar29 ^ auVar14,8) >> 7) & _UNK_00153428)
                   + ((*(ulong *)(pauVar3[-2] + 8) >> 6 | SUB168(auVar23 ^ auVar14,8) >> 7) &
                     _UNK_00153428) +
                   ((*(ulong *)pauVar3[-2] >> 6 | SUB168(auVar25 ^ auVar14,8) >> 7) & _UNK_00153428)
                   + lVar28;
          lVar30 = ((*(ulong *)(pauVar3[1] + 8) >> 6 | SUB168(auVar31 ^ auVar14,0) >> 7) &
                   _DAT_00153420) +
                   ((*(ulong *)pauVar3[1] >> 6 | SUB168(auVar33 ^ auVar14,0) >> 7) & _DAT_00153420)
                   + ((*(ulong *)(*pauVar3 + 8) >> 6 | SUB168(auVar35 ^ auVar14,0) >> 7) &
                     _DAT_00153420) +
                   ((*(ulong *)*pauVar3 >> 6 | SUB168(auVar34 ^ auVar14,0) >> 7) & _DAT_00153420) +
                   lVar30;
          lVar32 = ((*(ulong *)(pauVar3[3] + 8) >> 6 | SUB168(auVar31 ^ auVar14,8) >> 7) &
                   _UNK_00153428) +
                   ((*(ulong *)pauVar3[3] >> 6 | SUB168(auVar33 ^ auVar14,8) >> 7) & _UNK_00153428)
                   + ((*(ulong *)(pauVar3[2] + 8) >> 6 | SUB168(auVar35 ^ auVar14,8) >> 7) &
                     _UNK_00153428) +
                   ((*(ulong *)pauVar3[2] >> 6 | SUB168(auVar34 ^ auVar14,8) >> 7) & _UNK_00153428)
                   + lVar32;
          pauVar3 = pauVar3 + 8;
          uVar7 = uVar7 - 4;
        } while (uVar7 != 0);
        uVar7 = lVar32 + lVar28 + lVar30 + lVar26;
        if (uVar10 == uVar11) goto LAB_006590f3;
      }
      do {
        auVar12 = *pauVar5;
        auVar13 = pauVar5[1];
        uVar7 = uVar7 + ((auVar12._8_8_ >> 6 | SUB168(auVar12 ^ auVar14,8) >> 7) & _UNK_00153428) +
                        ((auVar13._8_8_ >> 6 | SUB168(auVar13 ^ auVar14,8) >> 7) & _UNK_00153428) +
                        ((auVar12._0_8_ >> 6 | SUB168(auVar12 ^ auVar14,0) >> 7) & _DAT_00153420) +
                        ((auVar13._0_8_ >> 6 | SUB168(auVar13 ^ auVar14,0) >> 7) & _DAT_00153420);
        pauVar5 = pauVar5 + 2;
      } while (pauVar5 != (undefined1 (*) [16])(*pauVar4 + (uVar2 & 0x7e0)));
    }
LAB_006590f3:
    uVar6 = uVar6 - uVar8;
    lVar9 = (((uVar7 >> 8 & 0xff00ff00ff00ff) + (uVar7 & 0xff00ff00ff00ff)) * 0x1000100010001 >>
            0x30) + lVar9;
    pauVar3 = (undefined1 (*) [16])(*pauVar4 + uVar2);
    if ((uVar8 & 3) != 0) {
      uVar8 = (ulong)(uVar1 & 0xfc);
      uVar6 = (*(ulong *)(*pauVar4 + uVar8 * 8) >> 6 | ~*(ulong *)(*pauVar4 + uVar8 * 8) >> 7) &
              0x101010101010101;
      if (((uVar1 & 3) != 1) &&
         (uVar6 = uVar6 + ((*(ulong *)(*pauVar4 + uVar8 * 8 + 8) >> 6 |
                           ~*(ulong *)(*pauVar4 + uVar8 * 8 + 8) >> 7) & 0x101010101010101),
         (uVar1 & 3) != 2)) {
        uVar6 = uVar6 + ((*(ulong *)(pauVar4[1] + uVar8 * 8) >> 6 |
                         ~*(ulong *)(pauVar4[1] + uVar8 * 8) >> 7) & 0x101010101010101);
      }
      return (((uVar6 >> 8 & 0xff00ff00ff00ff) + (uVar6 & 0xff00ff00ff00ff)) * 0x1000100010001 >>
             0x30) + lVar9;
    }
  } while( true );
}

