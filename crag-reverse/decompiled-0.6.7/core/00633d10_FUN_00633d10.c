// FUN_00633d10

void FUN_00633d10(ulong *param_1,ulong *param_2,ulong *param_3,undefined8 param_4,ulong param_5,
                 ulong *param_6)

{
  undefined8 uVar1;
  char cVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong *unaff_RBP;
  ulong uVar8;
  long lVar9;
  ulong *puVar10;
  ulong *puVar11;
  ulong *puVar12;
  ulong uVar13;
  ulong *puVar14;
  ulong *in_R11;
  undefined **ppuVar15;
  ulong *puVar16;
  ulong *puVar17;
  ulong *puVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 auVar21 [16];
  ulong *local_150;
  ulong *local_148;
  ulong *puStack_140;
  ulong *local_138;
  ulong uStack_130;
  ulong *local_120;
  ulong *local_118;
  ulong *puStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  ulong *local_e8;
  ulong *local_e0;
  ulong local_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  ulong *local_b0;
  ulong *local_a8;
  ulong *local_a0;
  ulong *local_98;
  ulong *local_90;
  ulong *local_88;
  ulong *local_80;
  ulong local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  puVar18 = (ulong *)param_2[3];
  if (puVar18 != (ulong *)0x0) {
    uVar5 = param_2[2];
    puVar17 = (ulong *)*param_2;
    puVar16 = (ulong *)0;
    if (puVar17 <= uVar5) {
      puVar16 = puVar17;
    }
    auVar21._8_8_ = puVar16;
    auVar21._0_8_ = uVar5;
    puVar4 = (ulong *)param_2[1];
    param_5 = uVar5 - (long)puVar16;
    puVar16 = puVar4 + param_5 * 4;
    uVar19 = (ulong *)puVar4[param_5 * 4 + 2] < param_3;
    uVar20 = false;
    if ((ulong *)puVar4[param_5 * 4 + 2] != param_3) goto LAB_00633e11;
    local_118 = (ulong *)*puVar16;
    puStack_110 = (ulong *)puVar16[1];
    local_108 = (ulong *)puVar16[2];
    uStack_100 = (ulong *)puVar16[3];
    *puVar16 = (ulong)&PTR_LAB_0070e640;
    puVar16[1] = (long)param_3 + puVar16[1];
    puVar4[param_5 * 4 + 2] = 0;
    puVar4[param_5 * 4 + 3] = 0;
    puVar16 = (ulong *)0;
    if (puVar17 <= uVar5 + 1) {
      puVar16 = puVar17;
    }
    param_2[2] = uVar5 + (1 - (long)puVar16);
    param_2[3] = (long)puVar18 - 1;
    if (puVar4[uVar5 * 4] != 0) {
                    /* try { // try from 00633dda to 00633ddc has its CatchHandler @ 00634dc4 */
      (**(code **)(puVar4[uVar5 * 4] + 0x20))
                (puVar4[uVar5 * 4 + 3],puVar4[uVar5 * 4 + 1],puVar4[uVar5 * 4 + 2]);
    }
    param_1[2] = (ulong)local_108;
    param_1[3] = (ulong)uStack_100;
    *param_1 = (ulong)local_118;
    param_1[1] = (ulong)puStack_110;
    return;
  }
  puVar4 = (ulong *)param_2[1];
  puVar16 = (ulong *)0x0;
  puVar17 = param_2;
  if (param_3 == (ulong *)0x0) {
    while( true ) {
      uVar19 = 0;
      uVar20 = param_3 == (ulong *)0x0;
      if (-1 < (long)param_3) break;
      auVar21 = FUN_006517d0();
      puVar16 = puVar4;
      puVar4 = param_6;
      param_3 = in_R11;
LAB_00633e11:
      if (!(bool)uVar19 && !(bool)uVar20) {
        if (param_3 == (ulong *)0x0) {
          param_1[1] = puVar16[1];
          param_1[2] = 0;
          param_1[3] = 0;
          *param_1 = (ulong)&PTR_LAB_0070e640;
          return;
        }
        local_118 = param_3;
        (**(code **)*puVar16)(param_1,puVar16 + 3,puVar16[1]);
        puVar16[2] = puVar16[2] - (long)param_3;
        puVar16[1] = puVar16[1] + (long)param_3;
        param_1[2] = (ulong)param_3;
        return;
      }
      param_6 = (ulong *)((long)puVar17 - param_5);
      uVar5 = ((long)puVar18 - (long)param_6) * 0x20;
      puVar16 = (ulong *)0x0;
      if (puVar18 <= param_6) {
        uVar5 = 0;
      }
      puVar14 = (ulong *)(param_5 + (long)puVar18);
      if (param_6 < puVar18) {
        puVar14 = puVar17;
      }
      uVar8 = (long)puVar14 - param_5;
      if (uVar8 != 0) {
        if (uVar8 < 4) {
          puVar16 = (ulong *)0x0;
          uVar6 = 0;
        }
        else {
          param_6 = puVar4 + auVar21._8_8_ * -4 + auVar21._0_8_ * 4 + 0xe;
          param_5 = 0;
          puVar16 = (ulong *)0x0;
          do {
            puVar16 = (ulong *)((long)puVar16 + *param_6 + param_6[-4] + param_6[-8] + param_6[-0xc]
                               );
            param_5 = param_5 + 4;
            param_6 = param_6 + 0x10;
          } while ((uVar8 & 0xfffffffffffffffc) != param_5);
          puVar17 = (ulong *)0x0;
          uVar6 = param_5;
          if ((uVar8 & 3) == 0) goto LAB_0063411d;
        }
        param_5 = uVar6 * 0x20;
        puVar17 = (ulong *)(ulong)(((uint)uVar8 & 3) << 5);
        puVar14 = (ulong *)0x0;
        do {
          puVar16 = (ulong *)((long)puVar16 +
                             *(long *)((long)(puVar4 + auVar21._8_8_ * -4 +
                                                       uVar6 * 4 + auVar21._0_8_ * 4 + 2) +
                                      (long)puVar14));
          puVar14 = puVar14 + 4;
        } while (puVar17 != puVar14);
      }
LAB_0063411d:
      if (uVar5 != 0) {
        uVar8 = uVar5 >> 5;
        if (uVar5 < 0x80) {
          uVar5 = 0;
        }
        else {
          puVar17 = puVar4 + 0xe;
          uVar5 = 0;
          do {
            puVar16 = (ulong *)((long)puVar16 + *puVar17 + puVar17[-4] + puVar17[-8] + puVar17[-0xc]
                               );
            uVar5 = uVar5 + 4;
            puVar17 = puVar17 + 0x10;
          } while ((uVar8 & 0xfffffffffffffffc) != uVar5);
          if ((uVar8 & 3) == 0) goto LAB_0063419d;
        }
        uVar6 = 0;
        do {
          puVar16 = (ulong *)((long)puVar16 + *(long *)((long)puVar4 + uVar6 + uVar5 * 0x20 + 0x10))
          ;
          uVar6 = uVar6 + 0x20;
        } while (((uint)uVar8 & 3) << 5 != uVar6);
      }
LAB_0063419d:
      in_R11 = param_3;
      if (puVar16 < param_3) goto LAB_006341a9;
    }
    if ((bool)uVar20) {
      local_148 = (ulong *)0x1;
    }
    else {
      local_148 = (ulong *)(*(code *)PTR_malloc_00713ae0)(param_3);
      if (local_148 == (ulong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,param_3);
      }
    }
    uVar5 = 0x3f;
    if ((ulong)param_3 >> 10 != 0) {
      for (; ((ulong)param_3 >> 10) >> uVar5 == 0; uVar5 = uVar5 - 1) {
      }
    }
    uVar8 = (uVar5 ^ 0xffffffffffffffc0) + 0x41;
    uVar5 = 7;
    if (uVar8 < 7) {
      uVar5 = uVar8;
    }
    uStack_130 = (uVar5 & 0xffffffff) * 4 + 1;
    puStack_140 = (ulong *)0x0;
    local_138 = param_3;
    local_120 = param_2;
    local_88 = param_1;
    if (puVar16 == param_3) {
      unaff_RBP = (ulong *)*param_2;
      if (puVar18 == (ulong *)0x0) {
        lVar7 = 0;
        puVar17 = (ulong *)0x0;
LAB_00633fe9:
        lVar9 = 0;
      }
      else {
        puVar17 = (ulong *)0x0;
        if (unaff_RBP <= (ulong *)param_2[2]) {
          puVar17 = unaff_RBP;
        }
        lVar7 = (long)param_2[2] - (long)puVar17;
        lVar9 = (long)puVar18 - ((long)unaff_RBP - lVar7);
        if (puVar18 < (ulong *)((long)unaff_RBP - lVar7) || lVar9 == 0) {
          puVar17 = (ulong *)(lVar7 + (long)puVar18);
          goto LAB_00633fe9;
        }
        puVar17 = unaff_RBP;
      }
      puVar16 = puVar4 + lVar7 * 4;
      lVar7 = (long)puVar17 * 0x20 + lVar7 * -0x20;
      while (lVar7 != 0) {
        lVar7 = lVar7 + -0x20;
        puVar17 = puVar16 + 2;
        puVar16 = puVar16 + 4;
        if (*puVar17 != 0) goto LAB_00634038;
      }
      lVar9 = lVar9 << 5;
      puVar17 = puVar4;
      do {
        if (lVar9 == 0) goto LAB_00634be4;
        lVar9 = lVar9 + -0x20;
        puVar16 = puVar17 + 2;
        puVar17 = puVar17 + 4;
      } while (*puVar16 == 0);
LAB_00634038:
      if (param_3 == (ulong *)0x0) goto LAB_006341c1;
      puVar17 = (ulong *)param_2[2];
      if (puVar18 == (ulong *)0x0) goto LAB_006347cc;
      puVar14 = (ulong *)0x0;
      puVar16 = unaff_RBP;
      if (puVar17 < unaff_RBP) {
        puVar16 = (ulong *)0x0;
      }
      lVar7 = (long)puVar17 - (long)puVar16;
      puVar11 = (ulong *)((long)unaff_RBP - lVar7);
      uVar5 = ((long)puVar18 - (long)puVar11) * 0x20;
      if (puVar18 <= puVar11) {
        uVar5 = 0;
      }
      puVar10 = (ulong *)(lVar7 + (long)puVar18);
      if (puVar11 < puVar18) {
        puVar10 = unaff_RBP;
      }
      uVar8 = (long)puVar10 - lVar7;
      if (uVar8 != 0) {
        if (uVar8 < 4) {
          uVar6 = 0;
          puVar14 = (ulong *)0x0;
        }
        else {
          puVar11 = puVar4 + (long)puVar16 * -4 + (long)puVar17 * 4 + 0xe;
          uVar6 = 0;
          puVar14 = (ulong *)0x0;
          do {
            puVar14 = (ulong *)((long)puVar14 + *puVar11 + puVar11[-4] + puVar11[-8] + puVar11[-0xc]
                               );
            uVar6 = uVar6 + 4;
            puVar11 = puVar11 + 0x10;
          } while ((uVar8 & 0xfffffffffffffffc) != uVar6);
          if ((uVar8 & 3) == 0) goto LAB_0063473d;
        }
        uVar13 = 0;
        do {
          puVar14 = (ulong *)((long)puVar14 +
                             *(long *)((long)puVar4 +
                                      uVar13 + (long)puVar17 * 0x20 + uVar6 * 0x20 +
                                               (long)puVar16 * -0x20 + 0x10));
          uVar13 = uVar13 + 0x20;
        } while (((uint)uVar8 & 3) << 5 != uVar13);
      }
LAB_0063473d:
      if (uVar5 != 0) {
        uVar8 = uVar5 >> 5;
        if (uVar5 < 0x80) {
          uVar5 = 0;
        }
        else {
          puVar16 = puVar4 + 0xe;
          uVar5 = 0;
          do {
            puVar14 = (ulong *)((long)puVar14 + *puVar16 + puVar16[-4] + puVar16[-8] + puVar16[-0xc]
                               );
            uVar5 = uVar5 + 4;
            puVar16 = puVar16 + 0x10;
          } while ((uVar8 & 0xfffffffffffffffc) != uVar5);
          if ((uVar8 & 3) == 0) goto LAB_006347bd;
        }
        uVar6 = 0;
        do {
          puVar14 = (ulong *)((long)puVar14 + *(long *)((long)puVar4 + uVar6 + uVar5 * 0x20 + 0x10))
          ;
          uVar6 = uVar6 + 0x20;
        } while (((uint)uVar8 & 3) << 5 != uVar6);
      }
LAB_006347bd:
      if (param_3 < puVar14) {
                    /* try { // try from 006347c2 to 006347cb has its CatchHandler @ 00634e19 */
        FUN_00656d50(&local_148);
      }
LAB_006347cc:
      puVar16 = unaff_RBP;
      if (puVar17 < unaff_RBP) {
        puVar16 = (ulong *)0x0;
      }
      lVar7 = (long)puVar17 - (long)puVar16;
      local_e0 = (ulong *)((long)unaff_RBP - lVar7);
      local_98 = (ulong *)(lVar7 + (long)puVar18);
      local_a0 = (ulong *)((long)puVar18 - (long)local_e0);
      local_b0 = puVar4 + lVar7 * 4;
      local_e8 = puVar17;
LAB_0063481f:
      puVar17 = local_98;
      if (local_e0 < puVar18) {
        puVar17 = unaff_RBP;
      }
      puVar16 = (ulong *)0x0;
      if (local_e0 < puVar18) {
        puVar16 = local_a0;
      }
      lVar9 = lVar7;
      if (puVar18 == (ulong *)0x0) {
        puVar16 = (ulong *)0x0;
        puVar17 = (ulong *)0x0;
        lVar9 = 0;
      }
      puVar14 = puVar4 + lVar9 * 4;
      lVar9 = (long)puVar17 * 0x20 + lVar9 * -0x20;
      do {
        if (lVar9 == 0) {
          lVar9 = (long)puVar16 << 5;
          puVar17 = puVar4;
          goto LAB_00634890;
        }
        lVar9 = lVar9 + -0x20;
        puVar17 = puVar14 + 2;
        puVar14 = puVar14 + 4;
      } while (*puVar17 == 0);
      goto LAB_006348a8;
    }
    local_e0 = local_148;
    if (puVar18 == (ulong *)0x0) goto LAB_00634be4;
    puVar17 = (ulong *)*param_2;
    puVar16 = (ulong *)param_2[2];
    puVar14 = (ulong *)0x0;
    puVar11 = puVar17;
    if (puVar16 < puVar17) {
      puVar11 = (ulong *)0x0;
    }
    lVar7 = (long)puVar16 - (long)puVar11;
    puVar10 = (ulong *)((long)puVar17 - lVar7);
    uVar5 = ((long)puVar18 - (long)puVar10) * 0x20;
    if (puVar18 <= puVar10) {
      uVar5 = 0;
    }
    puVar3 = (ulong *)(lVar7 + (long)puVar18);
    if (puVar10 < puVar18) {
      puVar3 = puVar17;
    }
    uVar8 = (long)puVar3 - lVar7;
    if (uVar8 != 0) {
      if (uVar8 < 4) {
        uVar6 = 0;
        puVar14 = (ulong *)0x0;
      }
      else {
        puVar10 = puVar4 + (long)puVar11 * -4 + (long)puVar16 * 4 + 0xe;
        uVar6 = 0;
        puVar14 = (ulong *)0x0;
        do {
          puVar14 = (ulong *)((long)puVar14 + *puVar10 + puVar10[-4] + puVar10[-8] + puVar10[-0xc]);
          uVar6 = uVar6 + 4;
          puVar10 = puVar10 + 0x10;
        } while ((uVar8 & 0xfffffffffffffffc) != uVar6);
        if ((uVar8 & 3) == 0) goto LAB_006342ad;
      }
      uVar13 = 0;
      do {
        puVar14 = (ulong *)((long)puVar14 +
                           *(long *)((long)puVar4 +
                                    uVar13 + (long)puVar16 * 0x20 + uVar6 * 0x20 +
                                             (long)puVar11 * -0x20 + 0x10));
        uVar13 = uVar13 + 0x20;
      } while (((uint)uVar8 & 3) << 5 != uVar13);
    }
LAB_006342ad:
    if (uVar5 != 0) {
      uVar8 = uVar5 >> 5;
      if (uVar5 < 0x80) {
        uVar5 = 0;
      }
      else {
        puVar11 = puVar4 + 0xe;
        uVar5 = 0;
        do {
          puVar14 = (ulong *)((long)puVar14 + *puVar11 + puVar11[-4] + puVar11[-8] + puVar11[-0xc]);
          uVar5 = uVar5 + 4;
          puVar11 = puVar11 + 0x10;
        } while ((uVar8 & 0xfffffffffffffffc) != uVar5);
        if ((uVar8 & 3) == 0) goto LAB_0063432d;
      }
      uVar6 = 0;
      do {
        puVar14 = (ulong *)((long)puVar14 + *(long *)((long)puVar4 + uVar6 + uVar5 * 0x20 + 0x10));
        uVar6 = uVar6 + 0x20;
      } while (((uint)uVar8 & 3) << 5 != uVar6);
    }
LAB_0063432d:
    if (param_3 < puVar14) {
      puVar14 = param_3;
    }
    if (puVar14 == (ulong *)0x0) goto LAB_00634be4;
    local_90 = puVar4 + 0xe;
    local_e8 = puVar4 + 2;
    puVar14 = (ulong *)0x0;
    puVar11 = puVar16;
    local_150 = param_3;
    local_80 = puVar4;
    do {
      puVar10 = puVar17;
      if (puVar16 < puVar17) {
        puVar10 = (ulong *)0x0;
      }
      lVar7 = (long)puVar16 - (long)puVar10;
      puVar3 = (ulong *)((long)puVar17 - lVar7);
      uVar5 = ((long)puVar18 - (long)puVar3) * 0x20;
      if (puVar18 <= puVar3) {
        uVar5 = 0;
      }
      puVar12 = (ulong *)(lVar7 + (long)puVar18);
      if (puVar3 < puVar18) {
        puVar12 = puVar17;
      }
      puVar3 = (ulong *)0x0;
      uVar8 = (long)puVar12 - lVar7;
      if (uVar8 != 0) {
        if (uVar8 < 4) {
          uVar6 = 0;
          puVar3 = (ulong *)0x0;
        }
        else {
          puVar12 = local_90 + lVar7 * 4;
          uVar6 = 0;
          puVar3 = (ulong *)0x0;
          do {
            puVar3 = (ulong *)((long)puVar3 + *puVar12 + puVar12[-4] + puVar12[-8] + puVar12[-0xc]);
            uVar6 = uVar6 + 4;
            puVar12 = puVar12 + 0x10;
          } while ((uVar8 & 0xfffffffffffffffc) != uVar6);
          if ((uVar8 & 3) == 0) goto LAB_0063447d;
        }
        uVar13 = 0;
        do {
          puVar3 = (ulong *)((long)puVar3 +
                            *(long *)((long)local_e8 +
                                     uVar13 + (long)puVar16 * 0x20 + uVar6 * 0x20 +
                                              (long)puVar10 * -0x20));
          uVar13 = uVar13 + 0x20;
        } while (((uint)uVar8 & 3) << 5 != uVar13);
      }
LAB_0063447d:
      if (uVar5 != 0) {
        uVar8 = uVar5 >> 5;
        if (uVar5 < 0x80) {
          uVar5 = 0;
        }
        else {
          uVar5 = 0;
          puVar10 = local_90;
          do {
            puVar3 = (ulong *)((long)puVar3 + *puVar10 + puVar10[-4] + puVar10[-8] + puVar10[-0xc]);
            uVar5 = uVar5 + 4;
            puVar10 = puVar10 + 0x10;
          } while ((uVar8 & 0x3fffffffffffffc) != uVar5);
          if ((uVar8 & 3) == 0) goto LAB_006344fd;
        }
        uVar6 = 0;
        do {
          puVar3 = (ulong *)((long)puVar3 + *(long *)((long)local_e8 + uVar6 + uVar5 * 0x20));
          uVar6 = uVar6 + 0x20;
        } while (((uint)uVar8 & 3) << 5 != uVar6);
      }
LAB_006344fd:
      if (param_3 < puVar3) {
        puVar3 = param_3;
      }
      if (puVar3 == (ulong *)0x0) goto LAB_00634be4;
      puVar10 = (ulong *)puVar4[lVar7 * 4 + 2];
      if (param_3 < (ulong *)puVar4[lVar7 * 4 + 2]) {
        puVar10 = param_3;
      }
      local_98 = (ulong *)puVar4[lVar7 * 4 + 1];
      puStack_110 = (ulong *)((long)local_150 - (long)puVar14);
      local_b0 = puVar16;
      local_a0 = param_3;
      if (puStack_110 < puVar10) {
                    /* try { // try from 0063454b to 0063455a has its CatchHandler @ 00634de5 */
        FUN_00656d50(&local_148,puVar10);
        puStack_110 = (ulong *)((long)local_138 - (long)puStack_140);
        local_150 = local_138;
        local_e0 = local_148;
        puVar14 = puStack_140;
      }
      (*(code *)PTR_memcpy_00713ae8)((long)local_e0 + (long)puVar14,local_98,puVar10);
      puVar4 = local_80;
      if (puStack_110 < puVar10) {
        local_118 = puVar10;
LAB_00634cf4:
                    /* WARNING: Subroutine does not return */
        FUN_006568e0();
      }
      puVar14 = (ulong *)((long)puVar14 + (long)puVar10);
      puStack_140 = puVar14;
      local_a8 = puVar10;
      if (puVar10 == (ulong *)0x0) {
        puVar16 = local_b0;
      }
      else {
        do {
          if (puVar18 == (ulong *)0x0) {
LAB_00634cd5:
                    /* WARNING: Subroutine does not return */
            FUN_0065c9a0(&DAT_00169e53,0x14,&PTR_s__work_vendor_http_body_util_0_1__0070de08);
          }
          puVar16 = (ulong *)0x0;
          if (puVar17 <= puVar11) {
            puVar16 = puVar17;
          }
          lVar7 = (long)puVar11 - (long)puVar16;
          puVar16 = (ulong *)puVar4[lVar7 * 4 + 2];
          puVar3 = (ulong *)((long)puVar10 - (long)puVar16);
          if (puVar10 < puVar16) {
            puVar4[lVar7 * 4 + 2] = (long)puVar16 - (long)puVar10;
            puVar4[lVar7 * 4 + 1] = puVar4[lVar7 * 4 + 1] + (long)puVar10;
            puVar16 = puVar11;
            break;
          }
          puVar4[lVar7 * 4 + 2] = 0;
          puVar4[lVar7 * 4 + 1] = puVar4[lVar7 * 4 + 1] + (long)puVar16;
          puVar16 = (ulong *)0x0;
          if (puVar17 <= (ulong *)((long)puVar11 + 1U)) {
            puVar16 = puVar17;
          }
          puVar16 = (ulong *)((long)puVar11 + (1 - (long)puVar16));
          local_120[2] = (ulong)puVar16;
          puVar18 = (ulong *)((long)puVar18 - 1);
          local_120[3] = (ulong)puVar18;
          if (puVar4[(long)puVar11 * 4] != 0) {
                    /* try { // try from 00634674 to 0063467c has its CatchHandler @ 00634de7 */
            (**(code **)(puVar4[(long)puVar11 * 4] + 0x20))
                      (puVar4[(long)puVar11 * 4 + 3],puVar4[(long)puVar11 * 4 + 1],
                       puVar4[(long)puVar11 * 4 + 2]);
          }
          puVar10 = puVar3;
          puVar11 = puVar16;
        } while (puVar3 != (ulong *)0x0);
      }
      param_3 = (ulong *)((long)local_a0 - (long)local_a8);
      if (puVar18 == (ulong *)0x0) goto LAB_00634be4;
    } while( true );
  }
LAB_006341a9:
  FUN_00693d06("`len` greater than remainingassertion failed: cnt <= self.limit",0x1c,
               &PTR_s__work_vendor_http_body_util_0_1__0070ddf0);
LAB_006341c1:
  if (puVar18 == (ulong *)0x0) {
    lVar7 = 0;
    goto LAB_00634b0d;
  }
  puVar17 = (ulong *)local_120[2];
  lVar7 = 0;
  puVar16 = unaff_RBP;
  if (puVar17 < unaff_RBP) {
    puVar16 = (ulong *)0x0;
  }
  lVar9 = (long)puVar17 - (long)puVar16;
  puVar14 = (ulong *)((long)unaff_RBP - lVar9);
  uVar5 = ((long)puVar18 - (long)puVar14) * 0x20;
  if (puVar18 <= puVar14) {
    uVar5 = 0;
  }
  puVar11 = (ulong *)(lVar9 + (long)puVar18);
  if (puVar14 < puVar18) {
    puVar11 = unaff_RBP;
  }
  uVar8 = (long)puVar11 - lVar9;
  if (uVar8 != 0) {
    if (uVar8 < 4) {
      uVar6 = 0;
      lVar7 = 0;
    }
    else {
      puVar18 = puVar4 + (long)puVar16 * -4 + (long)puVar17 * 4 + 0xe;
      uVar6 = 0;
      lVar7 = 0;
      do {
        lVar7 = lVar7 + puVar18[-0xc] + puVar18[-8] + puVar18[-4] + *puVar18;
        uVar6 = uVar6 + 4;
        puVar18 = puVar18 + 0x10;
      } while ((uVar8 & 0xfffffffffffffffc) != uVar6);
      if ((uVar8 & 3) == 0) goto LAB_00634a8d;
    }
    uVar13 = 0;
    do {
      lVar7 = lVar7 + *(long *)((long)puVar4 +
                               uVar13 + (long)puVar17 * 0x20 + uVar6 * 0x20 + (long)puVar16 * -0x20
                                        + 0x10);
      uVar13 = uVar13 + 0x20;
    } while (((uint)uVar8 & 3) << 5 != uVar13);
  }
LAB_00634a8d:
  if (uVar5 != 0) {
    uVar8 = uVar5 >> 5;
    if (uVar5 < 0x80) {
      uVar5 = 0;
    }
    else {
      puVar18 = puVar4 + 0xe;
      uVar5 = 0;
      do {
        lVar7 = lVar7 + puVar18[-0xc] + puVar18[-8] + puVar18[-4] + *puVar18;
        uVar5 = uVar5 + 4;
        puVar18 = puVar18 + 0x10;
      } while ((uVar8 & 0xfffffffffffffffc) != uVar5);
      if ((uVar8 & 3) == 0) goto LAB_00634b0d;
    }
    uVar6 = 0;
    do {
      lVar7 = lVar7 + *(long *)((long)puVar4 + uVar6 + uVar5 * 0x20 + 0x10);
      uVar6 = uVar6 + 0x20;
    } while (((uint)uVar8 & 3) << 5 != uVar6);
  }
LAB_00634b0d:
                    /* try { // try from 00634b0d to 00634b19 has its CatchHandler @ 00634e19 */
  FUN_00633d10(&local_78,local_120,lVar7);
  local_d8 = local_78;
  uStack_d0 = uStack_70;
  uStack_cc = uStack_6c;
  local_c8 = local_68;
  uStack_c4 = uStack_64;
  uStack_c0 = uStack_60;
  uStack_bc = uStack_5c;
                    /* try { // try from 00634b4a to 00634b4c has its CatchHandler @ 00634d93 */
  cVar2 = (**(code **)(local_78 + 0x18))(&uStack_c0);
  if (cVar2 == '\0') {
    uStack_100 = (ulong *)CONCAT44(uStack_c4,local_c8);
    puVar17 = uStack_100;
    local_f8 = uStack_c0;
    uStack_f4 = uStack_bc;
    local_108 = (ulong *)CONCAT44(uStack_cc,uStack_d0);
    puVar18 = local_108;
    uVar1 = CONCAT44(uStack_bc,uStack_c0);
                    /* try { // try from 00634bc7 to 00634bd6 has its CatchHandler @ 00634d79 */
    FUN_005355a0(&local_148,local_108,uStack_100);
                    /* try { // try from 00634bd7 to 00634d01 has its CatchHandler @ 00634e19 */
    (**(code **)(local_d8 + 0x20))(uVar1,puVar18,puVar17);
  }
  else {
                    /* try { // try from 00634b76 to 00634b78 has its CatchHandler @ 00634e19 */
    (**(code **)(local_d8 + 0x10))
              (&puStack_110,CONCAT44(uStack_bc,uStack_c0),CONCAT44(uStack_cc,uStack_d0),
               CONCAT44(uStack_c4,local_c8));
    FUN_006572d0(&local_148);
    uStack_130 = CONCAT44(uStack_f4,local_f8);
    local_138 = uStack_100;
    local_148 = puStack_110;
    puStack_140 = local_108;
  }
LAB_00634be4:
  puVar18 = local_88;
  if ((uStack_130 & 1) == 0) {
    local_88[1] = (ulong)local_148;
    local_88[2] = (ulong)puStack_140;
    local_88[3] = uStack_130;
    *local_88 = (ulong)&PTR_FUN_0070f3a0;
  }
  else {
    uVar8 = uStack_130 >> 5;
    puVar17 = (ulong *)((long)local_148 - uVar8);
    uVar5 = uVar8 + (long)puStack_140;
    if (puStack_140 == local_138) {
      if (uVar5 == 0) {
        ppuVar15 = &PTR_LAB_0070e640;
        puVar17 = (ulong *)0x1;
        puVar4 = (ulong *)0x0;
        uVar5 = 0;
      }
      else if (((ulong)puVar17 & 1) == 0) {
        ppuVar15 = &PTR_LAB_0070ed68;
        puVar4 = (ulong *)((ulong)puVar17 | 1);
      }
      else {
        ppuVar15 = &PTR_LAB_0070ed90;
        puVar4 = puVar17;
      }
    }
    else {
      uVar6 = (long)local_138 + uVar8;
      puVar4 = (ulong *)(*(code *)PTR_malloc_00713ae0)(0x18);
      if (puVar4 == (ulong *)0x0) {
                    /* try { // try from 00634d5b to 00634d69 has its CatchHandler @ 00634de9 */
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(8,0x18);
      }
      *puVar4 = (ulong)puVar17;
      puVar4[1] = uVar6;
      puVar4[2] = 1;
      ppuVar15 = &PTR_LAB_0070e730;
    }
    if (uVar5 < uVar8) {
      local_118 = &local_78;
      puStack_110 = (ulong *)&LAB_00633290;
      local_108 = &local_d8;
      uStack_100 = (ulong *)&LAB_00633290;
                    /* try { // try from 00634d41 to 00634d58 has its CatchHandler @ 00634e02 */
      local_d8 = uVar5;
      local_78 = uVar8;
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_00165659,&local_118,&PTR_s__work_vendor_bytes_1_12_1_src_by_0070f5a0);
    }
    *puVar18 = (ulong)ppuVar15;
    puVar18[1] = (long)puVar17 + uVar8;
    puVar18[2] = uVar5 - uVar8;
    puVar18[3] = (ulong)puVar4;
  }
  return;
  while( true ) {
    lVar9 = lVar9 + -0x20;
    puVar16 = puVar17 + 2;
    puVar17 = puVar17 + 4;
    if (*puVar16 != 0) break;
LAB_00634890:
    if (lVar9 == 0) goto LAB_00634be4;
  }
LAB_006348a8:
  if (puVar18 == (ulong *)0x0) goto LAB_0063481f;
  local_a8 = (ulong *)local_b0[1];
  puVar16 = (ulong *)local_b0[2];
  if ((ulong *)((long)local_138 - (long)puStack_140) < puVar16) {
                    /* try { // try from 006348db to 006348e7 has its CatchHandler @ 00634dc2 */
    FUN_00656d50(&local_148,puVar16);
  }
  puVar17 = puStack_140;
  (*(code *)PTR_memcpy_00713ae8)((long)local_148 + (long)puStack_140,local_a8,puVar16);
  puStack_110 = (ulong *)((long)local_138 - (long)puVar17);
  if (puStack_110 < puVar16) {
    local_118 = puVar16;
    goto LAB_00634cf4;
  }
  puStack_140 = (ulong *)((long)puVar17 + (long)puVar16);
  if (puVar16 != (ulong *)0x0) goto LAB_0063495a;
  goto LAB_0063481f;
LAB_0063495a:
  puVar17 = local_e8;
  do {
    if (puVar18 == (ulong *)0x0) goto LAB_00634cd5;
    puVar14 = (ulong *)0x0;
    if (unaff_RBP <= puVar17) {
      puVar14 = unaff_RBP;
    }
    lVar7 = (long)puVar17 - (long)puVar14;
    puVar14 = (ulong *)puVar4[lVar7 * 4 + 2];
    puVar11 = (ulong *)((long)puVar16 - (long)puVar14);
    if (puVar16 < puVar14) {
      puVar4[lVar7 * 4 + 2] = (long)puVar14 - (long)puVar16;
      puVar4[lVar7 * 4 + 1] = puVar4[lVar7 * 4 + 1] + (long)puVar16;
      break;
    }
    puVar4[lVar7 * 4 + 2] = 0;
    puVar4[lVar7 * 4 + 1] = puVar4[lVar7 * 4 + 1] + (long)puVar14;
    puVar16 = (ulong *)0x0;
    if (unaff_RBP <= (ulong *)((long)puVar17 + 1U)) {
      puVar16 = unaff_RBP;
    }
    puVar16 = (ulong *)((long)puVar17 + (1 - (long)puVar16));
    local_120[2] = (ulong)puVar16;
    puVar18 = (ulong *)((long)puVar18 - 1);
    local_120[3] = (ulong)puVar18;
    if (puVar4[(long)puVar17 * 4] != 0) {
                    /* try { // try from 006349fa to 006349fc has its CatchHandler @ 00634dc0 */
      (**(code **)(puVar4[(long)puVar17 * 4] + 0x20))
                (puVar4[(long)puVar17 * 4 + 3],puVar4[(long)puVar17 * 4 + 1],
                 puVar4[(long)puVar17 * 4 + 2]);
    }
    puVar17 = puVar16;
    puVar16 = puVar11;
  } while (puVar11 != (ulong *)0x0);
  goto LAB_006347cc;
}

