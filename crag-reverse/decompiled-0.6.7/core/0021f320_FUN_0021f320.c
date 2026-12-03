// FUN_0021f320

void FUN_0021f320(ulong *param_1,long param_2,ulong param_3,char *param_4,ulong param_5,
                 char *param_6,ulong param_7)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  char cVar3;
  char cVar4;
  long lVar5;
  ulong uVar6;
  long unaff_RBX;
  ulong unaff_RBP;
  ulong uVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong unaff_R15;
  char cVar10;
  char cVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  undefined1 auVar11 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  ulong uVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  ulong local_138;
  ulong uStack_130;
  long local_128;
  long local_120;
  ulong *local_118;
  char *local_110;
  ulong local_108;
  char local_100 [8];
  ulong uStack_f8;
  ulong local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined1 local_98 [8];
  ulong uStack_90;
  ulong local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  local_110 = param_6;
  if ((param_5 == 1) && (param_7 == 1)) {
    if (-1 < (long)param_3) {
      if (param_3 == 0) {
        uVar6 = 1;
      }
      else {
        cVar3 = *param_4;
        cVar4 = *param_6;
        uVar6 = (*(code *)PTR_malloc_00713ae0)(param_3);
        if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,param_3);
        }
        if (param_3 < 8) {
          uVar8 = 0;
        }
        else {
          if (param_3 < 0x20) {
            uVar7 = 0;
LAB_0021f655:
            uVar8 = param_3 & 0x7ffffffffffffff8;
            auVar11 = pshuflw(ZEXT216(CONCAT11(cVar3,cVar3)),ZEXT216(CONCAT11(cVar3,cVar3)),0);
            auVar20 = pshuflw(ZEXT216(CONCAT11(cVar4,cVar4)),ZEXT216(CONCAT11(cVar4,cVar4)),0);
            do {
              uVar1 = *(ulong *)(param_2 + uVar7);
              uVar21 = CONCAT17(-((char)(uVar1 >> 0x38) == auVar11[7]),
                                CONCAT16(-((char)(uVar1 >> 0x30) == auVar11[6]),
                                         CONCAT15(-((char)(uVar1 >> 0x28) == auVar11[5]),
                                                  CONCAT14(-((char)(uVar1 >> 0x20) == auVar11[4]),
                                                           CONCAT13(-((char)(uVar1 >> 0x18) ==
                                                                     auVar11[3]),
                                                                    CONCAT12(-((char)(uVar1 >> 0x10)
                                                                              == auVar11[2]),
                                                                             CONCAT11(-((char)(uVar1
                                                                                              >> 8)
                                                                                       == auVar11[1]
                                                                                       ),-((char)
                                                  uVar1 == auVar11[0]))))))));
              *(ulong *)(uVar6 + uVar7) = ~uVar21 & uVar1 | auVar20._0_8_ & uVar21;
              uVar7 = uVar7 + 8;
              if (uVar8 == uVar7) goto LAB_0021f770;
            } while( true );
          }
          uVar8 = param_3 & 0x7fffffffffffffe0;
          auVar11 = pshuflw(ZEXT216(CONCAT11(cVar3,cVar3)),ZEXT216(CONCAT11(cVar3,cVar3)),0);
          auVar20 = pshuflw(ZEXT216(CONCAT11(cVar4,cVar4)),ZEXT216(CONCAT11(cVar4,cVar4)),0);
          auVar19._0_8_ = auVar20._0_8_;
          auVar19._8_4_ = auVar20._0_4_;
          auVar19._12_4_ = auVar20._4_4_;
          uVar7 = 0;
          do {
            auVar20 = *(undefined1 (*) [16])(param_2 + uVar7);
            auVar2 = *(undefined1 (*) [16])(param_2 + 0x10 + uVar7);
            cVar10 = auVar11[0];
            auVar22[0] = -(auVar20[0] == cVar10);
            cVar12 = auVar11[1];
            auVar22[1] = -(auVar20[1] == cVar12);
            cVar13 = auVar11[2];
            auVar22[2] = -(auVar20[2] == cVar13);
            cVar14 = auVar11[3];
            auVar22[3] = -(auVar20[3] == cVar14);
            cVar15 = auVar11[4];
            auVar22[4] = -(auVar20[4] == cVar15);
            cVar16 = auVar11[5];
            auVar22[5] = -(auVar20[5] == cVar16);
            cVar17 = auVar11[6];
            auVar22[6] = -(auVar20[6] == cVar17);
            cVar18 = auVar11[7];
            auVar22[7] = -(auVar20[7] == cVar18);
            auVar22[8] = -(auVar20[8] == cVar10);
            auVar22[9] = -(auVar20[9] == cVar12);
            auVar22[10] = -(auVar20[10] == cVar13);
            auVar22[0xb] = -(auVar20[0xb] == cVar14);
            auVar22[0xc] = -(auVar20[0xc] == cVar15);
            auVar22[0xd] = -(auVar20[0xd] == cVar16);
            auVar22[0xe] = -(auVar20[0xe] == cVar17);
            auVar22[0xf] = -(auVar20[0xf] == cVar18);
            auVar23[0] = -(auVar2[0] == cVar10);
            auVar23[1] = -(auVar2[1] == cVar12);
            auVar23[2] = -(auVar2[2] == cVar13);
            auVar23[3] = -(auVar2[3] == cVar14);
            auVar23[4] = -(auVar2[4] == cVar15);
            auVar23[5] = -(auVar2[5] == cVar16);
            auVar23[6] = -(auVar2[6] == cVar17);
            auVar23[7] = -(auVar2[7] == cVar18);
            auVar23[8] = -(auVar2[8] == cVar10);
            auVar23[9] = -(auVar2[9] == cVar12);
            auVar23[10] = -(auVar2[10] == cVar13);
            auVar23[0xb] = -(auVar2[0xb] == cVar14);
            auVar23[0xc] = -(auVar2[0xc] == cVar15);
            auVar23[0xd] = -(auVar2[0xd] == cVar16);
            auVar23[0xe] = -(auVar2[0xe] == cVar17);
            auVar23[0xf] = -(auVar2[0xf] == cVar18);
            *(undefined1 (*) [16])(uVar6 + uVar7) = ~auVar22 & auVar20 | auVar19 & auVar22;
            *(undefined1 (*) [16])(uVar6 + 0x10 + uVar7) = ~auVar23 & auVar2 | auVar19 & auVar23;
            uVar7 = uVar7 + 0x20;
          } while (uVar8 != uVar7);
          if (param_3 == uVar8) goto LAB_0021f775;
          uVar7 = uVar8;
          if ((param_3 & 0x18) != 0) goto LAB_0021f655;
        }
        do {
          cVar10 = *(char *)(param_2 + uVar8);
          if (*(char *)(param_2 + uVar8) == cVar3) {
            cVar10 = cVar4;
          }
          *(char *)(uVar6 + uVar8) = cVar10;
          uVar8 = uVar8 + 1;
LAB_0021f770:
        } while (param_3 != uVar8);
      }
LAB_0021f775:
      *param_1 = param_3;
      param_1[1] = uVar6;
      param_1[2] = param_3;
      return;
    }
LAB_0021f537:
    FUN_006517d0();
  }
  else {
    unaff_RBP = 1;
    local_120 = param_2;
    if (param_7 < param_5) {
      local_138 = 0;
    }
    else {
      if ((long)param_3 < 0) goto LAB_0021f537;
      if (param_3 == 0) {
        local_138 = 0;
      }
      else {
        unaff_RBP = FUN_0064f820(param_3,1);
        local_138 = param_3;
        if (unaff_RBP == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,param_3,param_3,param_4,param_5);
        }
      }
    }
    local_128 = 0;
                    /* try { // try from 0021f3c2 to 0021f3d5 has its CatchHandler @ 0021f73f */
    uStack_130 = unaff_RBP;
    local_108 = param_3;
    FUN_0065bc80(local_100,local_120,param_3,param_4,param_5);
    local_38 = local_a0;
    local_48 = local_b0;
    uStack_40 = uStack_a8;
    local_58 = local_c0;
    uStack_50 = uStack_b8;
    local_68 = local_d0;
    uStack_60 = uStack_c8;
    local_78 = local_e0;
    uStack_70 = uStack_d8;
    local_88 = local_f0;
    uStack_80 = uStack_e8;
    uStack_90 = uStack_f8;
    unaff_RBX = 0;
    unaff_R15 = 0;
    local_118 = param_1;
    while( true ) {
                    /* try { // try from 0021f450 to 0021f461 has its CatchHandler @ 0021f741 */
      FUN_0064cee0(local_100,local_98);
      uVar6 = local_f0;
      if (local_100[0] == '\0') break;
      uVar7 = uStack_f8 - unaff_R15;
      if (local_138 - unaff_RBX < uVar7) {
                    /* try { // try from 0021f4e0 to 0021f521 has its CatchHandler @ 0021f741 */
        FUN_002ca600(&local_138,unaff_RBX,uVar7,1,1);
        unaff_RBX = local_128;
        unaff_RBP = uStack_130;
LAB_0021f491:
        uVar8 = local_138;
        (*(code *)PTR_memcpy_00713ae8)(unaff_RBX + unaff_RBP,unaff_R15 + local_120,uVar7);
      }
      else {
        uVar8 = local_138;
        if (uStack_f8 != unaff_R15) goto LAB_0021f491;
      }
      local_128 = unaff_RBX + uVar7;
      if (uVar8 - local_128 < param_7) {
        FUN_002ca600(&local_138,local_128,param_7,1,1);
        unaff_RBP = uStack_130;
      }
      lVar5 = local_128;
      (*(code *)PTR_memcpy_00713ae8)(local_128 + unaff_RBP,local_110,param_7);
      unaff_RBX = lVar5 + param_7;
      unaff_R15 = uVar6;
      local_128 = unaff_RBX;
    }
  }
  uVar6 = local_108 - unaff_R15;
  if (local_138 - unaff_RBX < uVar6) {
                    /* try { // try from 0021f6b2 to 0021f6ca has its CatchHandler @ 0021f73f */
    FUN_002ca600(&local_138,unaff_RBX,uVar6,1,1);
    unaff_RBX = local_128;
    unaff_RBP = uStack_130;
  }
  else {
    puVar9 = local_118;
    if (local_108 == unaff_R15) goto LAB_0021f578;
  }
  puVar9 = local_118;
  (*(code *)PTR_memcpy_00713ae8)(unaff_RBP + unaff_RBX,local_120 + unaff_R15,uVar6);
LAB_0021f578:
  puVar9[2] = unaff_RBX + uVar6;
  *puVar9 = local_138;
  puVar9[1] = uStack_130;
  return;
}

