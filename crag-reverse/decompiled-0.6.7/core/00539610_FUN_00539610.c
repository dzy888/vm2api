// FUN_00539610

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00539610(ulong param_1,undefined8 param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  int *piVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  undefined *puVar10;
  undefined **ppuVar11;
  undefined8 *puVar12;
  byte bVar13;
  char cVar14;
  ushort uVar15;
  int iVar16;
  ulong uVar17;
  ulong uVar18;
  long *plVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  ulong unaff_RBX;
  ulong uVar25;
  int *piVar26;
  ulong uVar27;
  uint uVar28;
  long lVar29;
  ulong *puVar30;
  undefined1 uVar31;
  long *in_FS_OFFSET;
  bool bVar32;
  byte bVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  byte local_1998;
  undefined1 local_1970 [16];
  undefined1 local_1951;
  undefined1 local_1950 [16];
  long local_1940;
  long local_1938;
  undefined1 local_1930 [16];
  undefined8 local_1920;
  undefined8 local_1918;
  long local_1910;
  long local_1908;
  int *local_1900;
  undefined1 *local_18f8;
  undefined **ppuStack_18f0;
  undefined8 *local_18e8;
  long *plStack_18e0;
  int *local_18d8;
  undefined8 uStack_18d0;
  long local_18c8;
  undefined8 uStack_18c0;
  undefined *local_18b8;
  long lStack_18b0;
  undefined8 local_18a8;
  undefined8 uStack_18a0;
  undefined1 local_1708 [16];
  undefined8 local_16f8;
  long local_16e8;
  long lStack_16e0;
  long local_1040;
  long local_1038;
  long local_1030;
  ulong local_1028;
  undefined8 local_1000;
  undefined1 local_e88;
  long *local_e80;
  undefined1 *local_e78;
  undefined1 local_e70 [452];
  undefined1 local_cac [4];
  undefined1 local_ca8 [448];
  undefined1 local_ae8 [464];
  int local_918;
  undefined4 uStack_914;
  undefined1 local_908 [2264];
  
  local_1000 = 0;
  piVar26 = (int *)(param_1 + 0x2e0);
  LOCK();
  bVar32 = *(int *)(param_1 + 0x2e0) == 0;
  if (bVar32) {
    *(int *)(param_1 + 0x2e0) = 1;
  }
  UNLOCK();
  if (bVar32) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_00539670;
LAB_0053a3ef:
    bVar13 = FUN_00694c00();
    bVar13 = bVar13 ^ 1;
    cVar14 = *(char *)(param_1 + 0x2e4);
    unaff_RBX = param_1;
  }
  else {
    FUN_00694de0(piVar26);
    unaff_RBX = param_1;
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_0053a3ef;
LAB_00539670:
    bVar13 = 0;
    cVar14 = *(char *)(param_1 + 0x2e4);
  }
  if (cVar14 != '\0') {
    local_18f8._1_7_ = (undefined7)((ulong)local_18f8 >> 8);
    local_18f8 = (undefined1 *)CONCAT71(local_18f8._1_7_,bVar13);
                    /* try { // try from 0053a41a to 0053a440 has its CatchHandler @ 0053afb5 */
    local_1900 = piVar26;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("acp pool state poisoned",0x17,&local_1900,&PTR_FUN_0070a2e8,
                 &PTR_s_src_pool_rs_0070c160);
  }
  uVar1 = *(ulong *)(param_1 + 0x330);
  if (uVar1 != 0) {
    uVar18 = *(ulong *)(param_1 + 0x318);
    uVar2 = *(ulong *)(param_1 + 0x328);
    uVar25 = 0;
    uVar20 = uVar18;
    if (uVar2 < uVar18) {
      uVar20 = 0;
    }
    local_1950._0_8_ = uVar2;
    uVar22 = uVar2 - uVar20;
    uVar17 = uVar18 - uVar22;
    lVar29 = (uVar1 - uVar17) * 0x38;
    if (uVar1 <= uVar17) {
      lVar29 = 0;
    }
    lVar24 = *(long *)(param_1 + 800);
    local_1970._0_8_ = uVar1;
    local_1930._0_8_ = uVar18;
    uVar27 = uVar22 + uVar1;
    if (uVar17 < uVar1) {
      uVar27 = uVar18;
    }
    unaff_RBX = uVar1;
    if (uVar22 != uVar27) {
      lVar23 = uVar2 * 0x38 + uVar20 * -0x38 + lVar24;
      if (uVar1 < uVar17) {
        uVar17 = uVar1;
      }
      uVar25 = 0;
      lVar21 = 0;
      do {
        if ((*(long *)(lVar23 + 0x10 + lVar21) == param_3) &&
           (iVar16 = (*(code *)PTR_bcmp_00713b08)
                               (*(undefined8 *)(lVar23 + 8 + lVar21),param_2,param_3), iVar16 == 0))
        goto joined_r0x00539804;
        uVar25 = uVar25 + 1;
        lVar21 = lVar21 + 0x38;
      } while (uVar17 * 0x38 != lVar21);
    }
    puVar10 = PTR_bcmp_00713b08;
    if (lVar29 != 0) {
      lVar23 = 0;
      do {
        if ((*(long *)(lVar24 + 0x10 + lVar23) == param_3) &&
           (iVar16 = (*(code *)puVar10)(*(undefined8 *)(lVar24 + 8 + lVar23),param_2,param_3),
           iVar16 == 0)) goto joined_r0x00539804;
        uVar25 = uVar25 + 1;
        lVar23 = lVar23 + 0x38;
      } while (lVar29 != lVar23);
    }
  }
LAB_005399b6:
  lVar29 = -1;
  if (*(long *)(param_1 + 0x4b0) != 0) {
    uVar18 = FUN_0032d3b0(*(undefined8 *)(param_1 + 0x4b8),*(undefined8 *)(param_1 + 0x4c0),param_2,
                          param_3);
    lVar24 = *(long *)(param_1 + 0x498);
    uVar1 = *(ulong *)(param_1 + 0x4a0);
    bVar33 = (byte)(uVar18 >> 0x39);
    auVar34 = ZEXT216(CONCAT11(bVar33,bVar33));
    auVar34 = pshuflw(auVar34,auVar34,0);
    auVar38._0_8_ = auVar34._0_8_;
    auVar38._8_4_ = auVar34._0_4_;
    auVar38._12_4_ = auVar34._4_4_;
    lVar23 = 0;
    while( true ) {
      uVar18 = uVar18 & uVar1;
      auVar36 = *(undefined1 (*) [16])(lVar24 + uVar18);
      auVar35[0] = -(auVar36[0] == auVar34[0]);
      auVar35[1] = -(auVar36[1] == auVar34[1]);
      auVar35[2] = -(auVar36[2] == auVar34[2]);
      auVar35[3] = -(auVar36[3] == auVar34[3]);
      auVar35[4] = -(auVar36[4] == auVar34[4]);
      auVar35[5] = -(auVar36[5] == auVar34[5]);
      auVar35[6] = -(auVar36[6] == auVar34[6]);
      auVar35[7] = -(auVar36[7] == auVar34[7]);
      auVar35[8] = -(auVar36[8] == auVar34[0]);
      auVar35[9] = -(auVar36[9] == auVar34[1]);
      auVar35[10] = -(auVar36[10] == auVar34[2]);
      auVar35[0xb] = -(auVar36[0xb] == auVar34[3]);
      auVar35[0xc] = -(auVar36[0xc] == auVar34[4]);
      auVar35[0xd] = -(auVar36[0xd] == auVar34[5]);
      auVar35[0xe] = -(auVar36[0xe] == auVar34[6]);
      auVar35[0xf] = -(auVar36[0xf] == auVar34[7]);
      uVar15 = (ushort)(SUB161(auVar35 >> 7,0) & 1) | (ushort)(SUB161(auVar35 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar35 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar35 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar35 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar35 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar35 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar35 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar35 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar35 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar35 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar35 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar35 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar35 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar35 >> 0x77,0) & 1) << 0xe | (ushort)(auVar35[0xf] >> 7) << 0xf;
      uVar28 = (uint)uVar15;
      if (uVar15 != 0) {
        local_1950._0_8_ = lVar23;
        local_1930 = auVar36;
        do {
          uVar8 = 0;
          for (uVar9 = uVar28; (uVar9 & 1) == 0; uVar9 = uVar9 >> 1 | 0x80000000) {
            uVar8 = uVar8 + 1;
          }
          unaff_RBX = lVar24 + (uVar8 + uVar18 & uVar1) * -0x20;
          if ((param_3 == *(long *)(unaff_RBX - 0x10)) &&
             (iVar16 = (*(code *)PTR_bcmp_00713b08)(param_2,*(undefined8 *)(unaff_RBX - 0x18)),
             iVar16 == 0)) {
            FUN_006fa1e0(*(undefined8 *)(*(long *)(unaff_RBX - 8) + 0x10));
            if (*(long *)(param_1 + 0x450) == 0) goto LAB_0053a375;
            uVar18 = FUN_0032d3b0(*(undefined8 *)(param_1 + 0x458),*(undefined8 *)(param_1 + 0x460),
                                  param_2,param_3);
            lVar29 = *(long *)(param_1 + 0x438);
            uVar1 = *(ulong *)(param_1 + 0x440);
            bVar33 = (byte)(uVar18 >> 0x39);
            auVar34 = ZEXT216(CONCAT11(bVar33,bVar33));
            auVar34 = pshuflw(auVar34,auVar34,0);
            lVar24 = 0;
            goto LAB_00539b54;
          }
          uVar15 = (ushort)(uVar28 - 1) & (ushort)uVar28;
          uVar28 = CONCAT22((short)(uVar28 - 1 >> 0x10),uVar15);
          lVar23 = local_1950._0_8_;
          auVar36 = local_1930;
          local_1970 = auVar38;
        } while (uVar15 != 0);
      }
      auVar39[0] = -(auVar36[0] == -1);
      auVar39[1] = -(auVar36[1] == -1);
      auVar39[2] = -(auVar36[2] == -1);
      auVar39[3] = -(auVar36[3] == -1);
      auVar39[4] = -(auVar36[4] == -1);
      auVar39[5] = -(auVar36[5] == -1);
      auVar39[6] = -(auVar36[6] == -1);
      auVar39[7] = -(auVar36[7] == -1);
      auVar39[8] = -(auVar36[8] == -1);
      auVar39[9] = -(auVar36[9] == -1);
      auVar39[10] = -(auVar36[10] == -1);
      auVar39[0xb] = -(auVar36[0xb] == -1);
      auVar39[0xc] = -(auVar36[0xc] == -1);
      auVar39[0xd] = -(auVar36[0xd] == -1);
      auVar39[0xe] = -(auVar36[0xe] == -1);
      auVar39[0xf] = -(auVar36[0xf] == -1);
      if ((((((((((((((((SUB161(auVar39 >> 7,0) & 1) != 0 || (SUB161(auVar39 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar39 >> 0x17,0) & 1) != 0) || (SUB161(auVar39 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar39 >> 0x27,0) & 1) != 0) || (SUB161(auVar39 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar39 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar39 >> 0x3f,0) & 1) != 0) || (SUB161(auVar39 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar39 >> 0x4f,0) & 1) != 0) || (SUB161(auVar39 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar39 >> 0x5f,0) & 1) != 0) || (SUB161(auVar39 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar39 >> 0x6f,0) & 1) != 0) || (SUB161(auVar39 >> 0x77,0) & 1) != 0) ||
          auVar39[0xf] < '\0') break;
      uVar18 = uVar18 + lVar23 + 0x10;
      lVar23 = lVar23 + 0x10;
    }
  }
joined_r0x0053a36a:
  if (((bVar13 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar14 = FUN_00694c00(), cVar14 == '\0')) {
    *(undefined1 *)(param_1 + 0x2e4) = 1;
  }
  LOCK();
  iVar16 = *piVar26;
  *piVar26 = 0;
  UNLOCK();
  if (iVar16 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar26,0x81,1);
  }
  if (lVar29 == -1) {
    piVar26 = (int *)(param_1 + 0x538);
    LOCK();
    bVar32 = *(int *)(param_1 + 0x538) == 0;
    if (bVar32) {
      *(int *)(param_1 + 0x538) = 1;
    }
    UNLOCK();
    if (bVar32) {
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_0053a4a6;
LAB_0053ab3a:
      bVar13 = FUN_00694c00();
      bVar13 = bVar13 ^ 1;
      cVar14 = *(char *)(param_1 + 0x53c);
    }
    else {
      FUN_00694de0(piVar26);
      if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_0053ab3a;
LAB_0053a4a6:
      bVar13 = 0;
      cVar14 = *(char *)(param_1 + 0x53c);
    }
    if (cVar14 != '\0') {
      local_18f8._1_7_ = (undefined7)((ulong)local_18f8 >> 8);
      local_18f8 = (undefined1 *)CONCAT71(local_18f8._1_7_,bVar13);
                    /* try { // try from 0053ab73 to 0053ab99 has its CatchHandler @ 0053af48 */
      local_1900 = piVar26;
                    /* WARNING: Subroutine does not return */
      FUN_0065c9e0("account pool poisoned",0x15,&local_1900,&PTR_FUN_0070a308,
                   &PTR_s_src_pool_rs_0070c178);
    }
    uVar1 = *(ulong *)(param_1 + 0x578);
    if (uVar1 != 0) {
      uVar18 = *(ulong *)(param_1 + 0x560);
      uVar2 = *(ulong *)(param_1 + 0x570);
      uVar25 = 0;
      uVar20 = uVar18;
      if (uVar2 < uVar18) {
        uVar20 = 0;
      }
      local_1950._0_8_ = uVar2;
      uVar22 = uVar2 - uVar20;
      uVar17 = uVar18 - uVar22;
      lVar29 = (uVar1 - uVar17) * 0x68;
      if (uVar1 <= uVar17) {
        lVar29 = 0;
      }
      lVar24 = *(long *)(param_1 + 0x568);
      local_1930._0_8_ = uVar18;
      uVar27 = uVar22 + uVar1;
      if (uVar17 < uVar1) {
        uVar27 = uVar18;
      }
      if (uVar22 != uVar27) {
        lVar23 = uVar2 * 0x68 + uVar20 * -0x68 + lVar24;
        if (uVar1 < uVar17) {
          uVar17 = uVar1;
        }
        uVar25 = 0;
        lVar21 = 0;
        do {
          if ((*(long *)(lVar23 + 0x10 + lVar21) == param_3) &&
             (iVar16 = (*(code *)PTR_bcmp_00713b08)
                                 (*(undefined8 *)(lVar23 + 8 + lVar21),param_2,param_3), iVar16 == 0
             )) goto joined_r0x0053a634;
          uVar25 = uVar25 + 1;
          lVar21 = lVar21 + 0x68;
        } while (uVar17 * 0x68 != lVar21);
      }
      puVar10 = PTR_bcmp_00713b08;
      if (lVar29 != 0) {
        lVar23 = 0;
        do {
          if ((*(long *)(lVar24 + 0x10 + lVar23) == param_3) &&
             (iVar16 = (*(code *)puVar10)(*(undefined8 *)(lVar24 + 8 + lVar23),param_2,param_3),
             iVar16 == 0)) goto joined_r0x0053a634;
          uVar25 = uVar25 + 1;
          lVar23 = lVar23 + 0x68;
        } while (lVar29 != lVar23);
      }
    }
LAB_0053a862:
    if (*(long *)(param_1 + 0x620) != 0) {
      uVar18 = FUN_0032d3b0(*(undefined8 *)(param_1 + 0x628),*(undefined8 *)(param_1 + 0x630),
                            param_2,param_3);
      puVar10 = PTR_bcmp_00713b08;
      lVar29 = *(long *)(param_1 + 0x608);
      uVar1 = *(ulong *)(param_1 + 0x610);
      bVar33 = (byte)(uVar18 >> 0x39);
      auVar34 = ZEXT216(CONCAT11(bVar33,bVar33));
      auVar34 = pshuflw(auVar34,auVar34,0);
      lVar24 = 0;
      while( true ) {
        uVar18 = uVar18 & uVar1;
        auVar38 = *(undefined1 (*) [16])(lVar29 + uVar18);
        auVar37[0] = -(auVar38[0] == auVar34[0]);
        auVar37[1] = -(auVar38[1] == auVar34[1]);
        auVar37[2] = -(auVar38[2] == auVar34[2]);
        auVar37[3] = -(auVar38[3] == auVar34[3]);
        auVar37[4] = -(auVar38[4] == auVar34[4]);
        auVar37[5] = -(auVar38[5] == auVar34[5]);
        auVar37[6] = -(auVar38[6] == auVar34[6]);
        auVar37[7] = -(auVar38[7] == auVar34[7]);
        auVar37[8] = -(auVar38[8] == auVar34[0]);
        auVar37[9] = -(auVar38[9] == auVar34[1]);
        auVar37[10] = -(auVar38[10] == auVar34[2]);
        auVar37[0xb] = -(auVar38[0xb] == auVar34[3]);
        auVar37[0xc] = -(auVar38[0xc] == auVar34[4]);
        auVar37[0xd] = -(auVar38[0xd] == auVar34[5]);
        auVar37[0xe] = -(auVar38[0xe] == auVar34[6]);
        auVar37[0xf] = -(auVar38[0xf] == auVar34[7]);
        uVar15 = (ushort)(SUB161(auVar37 >> 7,0) & 1) | (ushort)(SUB161(auVar37 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar37 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar37 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar37 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar37 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar37 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar37 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar37 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar37 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar37 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar37 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar37 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar37 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar37 >> 0x77,0) & 1) << 0xe | (ushort)(auVar37[0xf] >> 7) << 0xf
        ;
        uVar28 = (uint)uVar15;
        if (uVar15 != 0) {
          local_1950._0_8_ = uVar18;
          local_1930 = auVar38;
          do {
            uVar8 = 0;
            for (uVar9 = uVar28; (uVar9 & 1) == 0; uVar9 = uVar9 >> 1 | 0x80000000) {
              uVar8 = uVar8 + 1;
            }
            lVar23 = lVar29 + (uVar8 + uVar18 & uVar1) * -0x20;
            if ((param_3 == *(long *)(lVar23 + -0x10)) &&
               (iVar16 = (*(code *)puVar10)(param_2,*(undefined8 *)(lVar23 + -0x18)), iVar16 == 0))
            {
                    /* try { // try from 0053a9e1 to 0053a9ed has its CatchHandler @ 0053ad56 */
              FUN_006fa1e0(*(undefined8 *)(*(long *)(lVar23 + -8) + 0x10));
              goto LAB_0053a9f3;
            }
            uVar15 = (ushort)(uVar28 - 1) & (ushort)uVar28;
            uVar28 = CONCAT22((short)(uVar28 - 1 >> 0x10),uVar15);
            uVar18 = local_1950._0_8_;
            auVar38 = local_1930;
          } while (uVar15 != 0);
        }
        auVar41[0] = -(auVar38[0] == -1);
        auVar41[1] = -(auVar38[1] == -1);
        auVar41[2] = -(auVar38[2] == -1);
        auVar41[3] = -(auVar38[3] == -1);
        auVar41[4] = -(auVar38[4] == -1);
        auVar41[5] = -(auVar38[5] == -1);
        auVar41[6] = -(auVar38[6] == -1);
        auVar41[7] = -(auVar38[7] == -1);
        auVar41[8] = -(auVar38[8] == -1);
        auVar41[9] = -(auVar38[9] == -1);
        auVar41[10] = -(auVar38[10] == -1);
        auVar41[0xb] = -(auVar38[0xb] == -1);
        auVar41[0xc] = -(auVar38[0xc] == -1);
        auVar41[0xd] = -(auVar38[0xd] == -1);
        auVar41[0xe] = -(auVar38[0xe] == -1);
        auVar41[0xf] = -(auVar38[0xf] == -1);
        if ((((((((((((((((SUB161(auVar41 >> 7,0) & 1) != 0 || (SUB161(auVar41 >> 0xf,0) & 1) != 0)
                        || (SUB161(auVar41 >> 0x17,0) & 1) != 0) ||
                       (SUB161(auVar41 >> 0x1f,0) & 1) != 0) || (SUB161(auVar41 >> 0x27,0) & 1) != 0
                      ) || (SUB161(auVar41 >> 0x2f,0) & 1) != 0) ||
                    (SUB161(auVar41 >> 0x37,0) & 1) != 0) || (SUB161(auVar41 >> 0x3f,0) & 1) != 0)
                  || (SUB161(auVar41 >> 0x47,0) & 1) != 0) || (SUB161(auVar41 >> 0x4f,0) & 1) != 0)
                || (SUB161(auVar41 >> 0x57,0) & 1) != 0) || (SUB161(auVar41 >> 0x5f,0) & 1) != 0) ||
              (SUB161(auVar41 >> 0x67,0) & 1) != 0) || (SUB161(auVar41 >> 0x6f,0) & 1) != 0) ||
            (SUB161(auVar41 >> 0x77,0) & 1) != 0) || auVar41[0xf] < '\0') break;
        uVar18 = uVar18 + lVar24 + 0x10;
        lVar24 = lVar24 + 0x10;
      }
    }
    if (((bVar13 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar14 = FUN_00694c00(), cVar14 == '\0')) {
      *(undefined1 *)(param_1 + 0x53c) = 1;
    }
    LOCK();
    iVar16 = *piVar26;
    *piVar26 = 0;
    UNLOCK();
    if (iVar16 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,piVar26,0x81,1);
      return 0;
    }
    return 0;
  }
  local_e88 = 0;
  piVar26 = (int *)(param_1 + 0x2c8);
  LOCK();
  bVar32 = *(int *)(param_1 + 0x2c8) == 0;
  if (bVar32) {
    *(int *)(param_1 + 0x2c8) = 1;
  }
  UNLOCK();
  local_1040 = lVar29;
  local_1038 = local_1970._0_8_;
  local_1030 = lVar29;
  local_1028 = unaff_RBX;
  if (bVar32) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_00539ce2;
LAB_0053aa5b:
    local_1998 = FUN_00694c00();
    local_1998 = local_1998 ^ 1;
  }
  else {
    FUN_00694de0(param_1 + 0x2c8);
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_0053aa5b;
LAB_00539ce2:
    local_1998 = 0;
  }
  puVar10 = PTR_free_00713af8;
  while( true ) {
                    /* try { // try from 00539d10 to 00539d1a has its CatchHandler @ 0053af1a */
    FUN_00536fd0(&local_1900,param_1 + 0x2d0);
    puVar12 = local_18e8;
    ppuVar11 = ppuStack_18f0;
    lVar29 = DAT_00715e08;
    if (local_1900 == (int *)0x0) break;
    if ((local_18f8 != (undefined1 *)0x0) && (ppuStack_18f0 != (undefined **)0x0)) {
      if ((code *)*local_18e8 != (code *)0x0) {
                    /* try { // try from 00539d4f to 00539d53 has its CatchHandler @ 0053af05 */
        (*(code *)*local_18e8)(ppuStack_18f0);
      }
      if (puVar12[1] != 0) {
        (*(code *)puVar10)(ppuVar11);
      }
    }
  }
  do {
    DAT_00715e08 = lVar29;
    LOCK();
    UNLOCK();
    lVar29 = DAT_00715e08 + 1;
  } while (DAT_00715e08 == 0);
  local_1908 = DAT_00715e08;
  local_e80 = &local_1908;
  local_e78 = &local_1951;
  DAT_00715e08 = DAT_00715e08 + 1;
  (*(code *)PTR_memcpy_00713ae8)(local_e70,&local_1040,0x1c0);
  lVar29 = *in_FS_OFFSET;
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    if ((char)in_FS_OFFSET[-0x16] != '\x01') {
      uVar31 = 1;
                    /* try { // try from 0053abde to 0053ac27 has its CatchHandler @ 0053af43 */
      FUN_00268d90(local_e70);
      goto LAB_0053abe6;
    }
                    /* try { // try from 0053aaeb to 0053aafc has its CatchHandler @ 0053aca7 */
    FUN_006bb7e0(lVar29 + -0xf8,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
  }
  (*(code *)PTR_memcpy_00713ae8)(local_ae8,&local_e80,0x1d0);
  if (0x7ffffffffffffffe < (ulong)in_FS_OFFSET[-0x1f]) {
                    /* try { // try from 0053aa6b to 0053aa76 has its CatchHandler @ 0053af8b */
    FUN_0065c950(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711e08);
    goto LAB_0053adbe;
  }
  in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + 1;
  lVar24 = in_FS_OFFSET[-0x1e];
  (*(code *)PTR_memcpy_00713ae8)(&local_918,&local_e80,0x1d0);
  if (lVar24 == 2) {
                    /* try { // try from 0053ac7a to 0053ac7e has its CatchHandler @ 0053aed8 */
    FUN_00268d90(local_908);
    in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + -1;
    uVar31 = 0;
LAB_0053abe6:
    local_918 = CONCAT31(local_918._1_3_,uVar31);
    local_1900 = &local_918;
    local_18f8 = &LAB_006df660;
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_00164205,&local_1900,&PTR_s_src_pool_rs_00703f08);
  }
  piVar3 = *(int **)CONCAT44(uStack_914,local_918);
  local_18d8 = piVar3;
  if ((int)lVar24 == 1) {
    plVar4 = (long *)in_FS_OFFSET[-0x1d];
    LOCK();
    lVar29 = *plVar4;
    *plVar4 = *plVar4 + 1;
    UNLOCK();
    if (*plVar4 == 0 || SCARRY8(lVar29,1) != *plVar4 < 0) goto LAB_0053adbe;
    plVar19 = (long *)plVar4[0x62];
    lVar29 = 0;
    lVar24 = 0;
    if (plVar19 != (long *)0x0) {
      LOCK();
      lVar29 = *plVar19;
      *plVar19 = *plVar19 + 1;
      UNLOCK();
      if (*plVar19 == 0 || SCARRY8(lVar29,1) != *plVar19 < 0) goto LAB_0053adbe;
      lVar29 = plVar4[0x62];
      lVar24 = plVar4[99];
    }
    puVar10 = PTR_memcpy_00713ae8;
    (*(code *)PTR_memcpy_00713ae8)(local_ca8,&local_1040,0x1c0);
    local_1900 = (int *)0xcc;
    local_18f8 = (undefined1 *)0x0;
    ppuStack_18f0 = &PTR_LAB_0070b230;
    local_18e8 = (undefined8 *)0x0;
    uStack_18d0 = (ulong)uStack_18d0._4_4_ << 0x20;
    plStack_18e0 = plVar4;
    (*(code *)puVar10)((long)&uStack_18d0 + 4,local_cac,0x1c4);
    local_1708 = (undefined1  [16])0x0;
    local_16f8 = 0;
    local_1938 = 0;
    local_16e8 = lVar29;
    lStack_16e0 = lVar24;
    iVar16 = (*(code *)PTR_posix_memalign_00713b28)(&local_1938,0x80,0x280);
    lVar24 = local_1938;
    if ((iVar16 != 0) || (local_1938 == 0)) {
                    /* try { // try from 0053aaba to 0053aac8 has its CatchHandler @ 0053af66 */
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(0x80,0x280);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_1938,&local_1900,0x280);
                    /* try { // try from 00539fb6 to 00539fc3 has its CatchHandler @ 0053aea0 */
    lVar29 = FUN_00497dc0(plVar4 + 0x3e,lVar24,lVar24);
    local_1900 = piVar3;
    if (plVar4[0x60] != 0) {
                    /* try { // try from 00539ff5 to 00539fff has its CatchHandler @ 0053adf9 */
      (**(code **)(plVar4[0x61] + 0x28))
                (plVar4[0x60] + (*(long *)(plVar4[0x61] + 0x10) - 1U & 0xfffffffffffffff0) + 0x10,
                 &local_1900);
    }
    if (lVar29 != 0) {
                    /* try { // try from 0053a012 to 0053a01e has its CatchHandler @ 0053ad7b */
      FUN_006f4c60(plVar4 + 0x10,lVar29,0);
    }
  }
  else {
    plVar4 = (long *)in_FS_OFFSET[-0x1d];
    LOCK();
    lVar24 = *plVar4;
    *plVar4 = *plVar4 + 1;
    UNLOCK();
    if (*plVar4 == 0 || SCARRY8(lVar24,1) != *plVar4 < 0) {
LAB_0053adbe:
                    /* WARNING: Does not return */
      pcVar7 = (code *)invalidInstructionException();
      (*pcVar7)();
    }
    plVar19 = (long *)plVar4[0x42];
    lVar24 = 0;
    lVar23 = 0;
    if (plVar19 != (long *)0x0) {
      LOCK();
      lVar24 = *plVar19;
      *plVar19 = *plVar19 + 1;
      UNLOCK();
      if (*plVar19 == 0 || SCARRY8(lVar24,1) != *plVar19 < 0) goto LAB_0053adbe;
      lVar24 = plVar4[0x42];
      lVar23 = plVar4[0x43];
    }
    puVar10 = PTR_memcpy_00713ae8;
    (*(code *)PTR_memcpy_00713ae8)(local_ca8,&local_1040,0x1c0);
    local_1900 = (int *)0xcc;
    local_18f8 = (undefined1 *)0x0;
    ppuStack_18f0 = &PTR_LAB_0070b1e0;
    local_18e8 = (undefined8 *)0x0;
    uStack_18d0 = (ulong)uStack_18d0._4_4_ << 0x20;
    plStack_18e0 = plVar4;
    (*(code *)puVar10)((long)&uStack_18d0 + 4,local_cac,0x1c4);
    local_1708 = (undefined1  [16])0x0;
    local_16f8 = 0;
    local_1938 = 0;
    local_16e8 = lVar24;
    lStack_16e0 = lVar23;
    iVar16 = (*(code *)PTR_posix_memalign_00713b28)(&local_1938,0x80,0x280);
    lVar24 = local_1938;
    if ((iVar16 != 0) || (local_1938 == 0)) {
                    /* try { // try from 0053aace to 0053aadc has its CatchHandler @ 0053af4a */
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(0x80,0x280);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_1938,&local_1900,0x280);
                    /* try { // try from 0053a16d to 0053a17a has its CatchHandler @ 0053ae72 */
    lVar23 = FUN_00497dc0(plVar4 + 0x27,lVar24,lVar24);
    local_1900 = piVar3;
    if (plVar4[0x40] != 0) {
                    /* try { // try from 0053a1ac to 0053a1b6 has its CatchHandler @ 0053ad83 */
      (**(code **)(plVar4[0x41] + 0x28))
                (plVar4[0x40] + (*(long *)(plVar4[0x41] + 0x10) - 1U & 0xfffffffffffffff0) + 0x10,
                 &local_1900);
    }
    if (lVar23 != 0) {
                    /* try { // try from 0053a1c1 to 0053a1d4 has its CatchHandler @ 0053ad76 */
      FUN_006f7100(lVar29 + -0xe8,lVar23);
    }
  }
  in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + -1;
                    /* try { // try from 0053a1de to 0053a1f2 has its CatchHandler @ 0053af43 */
  FUN_005373d0(param_1 + 0x2d0,lVar24);
  (**(code **)(*(long *)(lVar24 + 0x10) + 0x28))(lVar24);
  if (((local_1998 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar14 = FUN_00694c00(), cVar14 == '\0')) {
    *(undefined1 *)(param_1 + 0x2cc) = 1;
  }
  LOCK();
  iVar16 = *piVar26;
  *piVar26 = 0;
  UNLOCK();
  if (iVar16 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar26,0x81,1);
  }
  return 1;
joined_r0x00539804:
  if (uVar25 < uVar1) {
    uVar18 = 0;
    if ((ulong)local_1930._0_8_ <= local_1950._0_8_ + uVar25) {
      uVar18 = local_1930._0_8_;
    }
    lVar21 = (local_1950._0_8_ + uVar25) - uVar18;
    lVar23 = lVar21 * 0x38;
    lVar29 = *(long *)(lVar24 + lVar23);
    uVar5 = *(undefined8 *)(lVar24 + 8 + lVar23);
    plVar4 = *(long **)(lVar24 + 0x28 + lVar23);
    local_1940 = *(long *)(lVar24 + 0x30 + lVar23);
    if (~uVar25 + uVar1 < uVar25) {
      uVar18 = 0;
      if ((ulong)local_1930._0_8_ <= lVar21 + 1U) {
        uVar18 = local_1930._0_8_;
      }
      FUN_004cbcf0(local_1930._0_8_,lVar24,(lVar21 - uVar18) + 1);
    }
    else {
      uVar18 = 0;
      if ((ulong)local_1930._0_8_ <= local_1950._0_8_ + 1) {
        uVar18 = local_1930._0_8_;
      }
      lVar23 = (local_1950._0_8_ - uVar18) + 1;
      *(long *)(param_1 + 0x328) = lVar23;
      FUN_004cbcf0(local_1930._0_8_,lVar24,local_1950._0_8_,lVar23,uVar25);
    }
    *(ulong *)(param_1 + 0x330) = uVar1 - 1;
    unaff_RBX = param_1;
    if (lVar29 != -1) {
                    /* try { // try from 005398d7 to 005398fe has its CatchHandler @ 0053ae33 */
      FUN_006fa1e0(plVar4[2]);
      FUN_00536c10(&local_1900,local_1940,&DAT_00708000);
      if ((local_1900 != (int *)0xffffffffffffffff) && ((int)local_1900 != 2)) {
        if (0 < (long)plStack_18e0) {
          (*(code *)PTR_free_00713af8)(local_18d8);
        }
        if (0 < local_18c8) {
          (*(code *)PTR_free_00713af8)(uStack_18c0);
        }
        lVar24 = lStack_18b0;
        if (lStack_18b0 != 0) {
                    /* try { // try from 00539951 to 00539958 has its CatchHandler @ 0053acc1 */
          FUN_00280a50(lStack_18b0);
          (*(code *)PTR_free_00713af8)(lVar24);
        }
      }
      plVar19 = (long *)FUN_0021cd60(param_1 + 0x498,param_2,param_3);
      if (plVar19 != (long *)0x0) {
        LOCK();
        *plVar19 = *plVar19 + -1;
        UNLOCK();
        if (*plVar19 == 0) {
                    /* try { // try from 00539985 to 0053998c has its CatchHandler @ 0053ae33 */
          FUN_00554eb0(plVar19);
        }
      }
      if (lVar29 != 0) {
        (*(code *)PTR_free_00713af8)(uVar5);
      }
      LOCK();
      *plVar4 = *plVar4 + -1;
      UNLOCK();
      if (*plVar4 == 0) {
                    /* try { // try from 005399a9 to 00539af1 has its CatchHandler @ 0053aee5 */
        FUN_00554eb0(plVar4);
      }
      goto LAB_0053a375;
    }
  }
  goto LAB_005399b6;
LAB_00539b54:
  uVar18 = uVar18 & uVar1;
  auVar38 = *(undefined1 (*) [16])(lVar29 + uVar18);
  auVar36[0] = -(auVar38[0] == auVar34[0]);
  auVar36[1] = -(auVar38[1] == auVar34[1]);
  auVar36[2] = -(auVar38[2] == auVar34[2]);
  auVar36[3] = -(auVar38[3] == auVar34[3]);
  auVar36[4] = -(auVar38[4] == auVar34[4]);
  auVar36[5] = -(auVar38[5] == auVar34[5]);
  auVar36[6] = -(auVar38[6] == auVar34[6]);
  auVar36[7] = -(auVar38[7] == auVar34[7]);
  auVar36[8] = -(auVar38[8] == auVar34[0]);
  auVar36[9] = -(auVar38[9] == auVar34[1]);
  auVar36[10] = -(auVar38[10] == auVar34[2]);
  auVar36[0xb] = -(auVar38[0xb] == auVar34[3]);
  auVar36[0xc] = -(auVar38[0xc] == auVar34[4]);
  auVar36[0xd] = -(auVar38[0xd] == auVar34[5]);
  auVar36[0xe] = -(auVar38[0xe] == auVar34[6]);
  auVar36[0xf] = -(auVar38[0xf] == auVar34[7]);
  uVar15 = (ushort)(SUB161(auVar36 >> 7,0) & 1) | (ushort)(SUB161(auVar36 >> 0xf,0) & 1) << 1 |
           (ushort)(SUB161(auVar36 >> 0x17,0) & 1) << 2 |
           (ushort)(SUB161(auVar36 >> 0x1f,0) & 1) << 3 |
           (ushort)(SUB161(auVar36 >> 0x27,0) & 1) << 4 |
           (ushort)(SUB161(auVar36 >> 0x2f,0) & 1) << 5 |
           (ushort)(SUB161(auVar36 >> 0x37,0) & 1) << 6 |
           (ushort)(SUB161(auVar36 >> 0x3f,0) & 1) << 7 |
           (ushort)(SUB161(auVar36 >> 0x47,0) & 1) << 8 |
           (ushort)(SUB161(auVar36 >> 0x4f,0) & 1) << 9 |
           (ushort)(SUB161(auVar36 >> 0x57,0) & 1) << 10 |
           (ushort)(SUB161(auVar36 >> 0x5f,0) & 1) << 0xb |
           (ushort)(SUB161(auVar36 >> 0x67,0) & 1) << 0xc |
           (ushort)(SUB161(auVar36 >> 0x6f,0) & 1) << 0xd |
           (ushort)(SUB161(auVar36 >> 0x77,0) & 1) << 0xe | (ushort)(auVar36[0xf] >> 7) << 0xf;
  uVar28 = (uint)uVar15;
  if (uVar15 != 0) {
    local_1950 = auVar38;
    do {
      uVar8 = 0;
      for (uVar9 = uVar28; (uVar9 & 1) == 0; uVar9 = uVar9 >> 1 | 0x80000000) {
        uVar8 = uVar8 + 1;
      }
      lVar23 = (uVar8 + uVar18 & uVar1) * -0xa8;
      if (param_3 == *(long *)(lVar29 + -0x98 + lVar23)) {
        lVar23 = lVar23 + lVar29;
        iVar16 = (*(code *)PTR_bcmp_00713b08)(param_2,*(undefined8 *)(lVar23 + -0xa0));
        if (iVar16 == 0) {
          if (*(long *)(lVar23 + -0x30) == -1) goto LAB_0053a375;
          lVar29 = *(long *)(lVar23 + -0x20);
          if (lVar29 == 0) {
            local_1970._0_8_ = 1;
          }
          else {
            uVar5 = *(undefined8 *)(lVar23 + -0x28);
            local_1970._0_8_ = (*(code *)PTR_malloc_00713ae0)(lVar29);
            if (local_1970._0_8_ == 0) {
                    /* try { // try from 0053ac95 to 0053aca1 has its CatchHandler @ 0053aee5 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,lVar29);
            }
            (*(code *)PTR_memcpy_00713ae8)(local_1970._0_8_,uVar5,lVar29);
          }
          plVar4 = *(long **)(param_1 + 0x4f8);
          uVar5 = *(undefined8 *)(lVar23 + -0x58);
          lVar24 = *(long *)(lVar23 + -0x50);
          if (((plVar4 != (long *)0x0) && (plVar4[0x43] == lVar24)) &&
             (iVar16 = (*(code *)PTR_bcmp_00713b08)(plVar4[0x42],uVar5,lVar24), iVar16 == 0)) {
            LOCK();
            lVar24 = *plVar4;
            *plVar4 = *plVar4 + 1;
            UNLOCK();
            if (*plVar4 == 0 || SCARRY8(lVar24,1) != *plVar4 < 0) goto LAB_0053adbe;
            puVar30 = (ulong *)(param_1 + 0x4f8);
            goto LAB_0053a346;
          }
          if (*(long *)(param_1 + 0x310) == 0) goto LAB_0053a31b;
          puVar30 = *(ulong **)(param_1 + 0x308);
          lVar23 = *(long *)(param_1 + 0x310) << 5;
          goto LAB_0053a2ea;
        }
      }
      uVar15 = (ushort)(uVar28 - 1) & (ushort)uVar28;
      uVar28 = CONCAT22((short)(uVar28 - 1 >> 0x10),uVar15);
      auVar38 = local_1950;
    } while (uVar15 != 0);
  }
  auVar40[0] = -(auVar38[0] == -1);
  auVar40[1] = -(auVar38[1] == -1);
  auVar40[2] = -(auVar38[2] == -1);
  auVar40[3] = -(auVar38[3] == -1);
  auVar40[4] = -(auVar38[4] == -1);
  auVar40[5] = -(auVar38[5] == -1);
  auVar40[6] = -(auVar38[6] == -1);
  auVar40[7] = -(auVar38[7] == -1);
  auVar40[8] = -(auVar38[8] == -1);
  auVar40[9] = -(auVar38[9] == -1);
  auVar40[10] = -(auVar38[10] == -1);
  auVar40[0xb] = -(auVar38[0xb] == -1);
  auVar40[0xc] = -(auVar38[0xc] == -1);
  auVar40[0xd] = -(auVar38[0xd] == -1);
  auVar40[0xe] = -(auVar38[0xe] == -1);
  auVar40[0xf] = -(auVar38[0xf] == -1);
  if ((((((((((((((((SUB161(auVar40 >> 7,0) & 1) != 0 || (SUB161(auVar40 >> 0xf,0) & 1) != 0) ||
                  (SUB161(auVar40 >> 0x17,0) & 1) != 0) || (SUB161(auVar40 >> 0x1f,0) & 1) != 0) ||
                (SUB161(auVar40 >> 0x27,0) & 1) != 0) || (SUB161(auVar40 >> 0x2f,0) & 1) != 0) ||
              (SUB161(auVar40 >> 0x37,0) & 1) != 0) || (SUB161(auVar40 >> 0x3f,0) & 1) != 0) ||
            (SUB161(auVar40 >> 0x47,0) & 1) != 0) || (SUB161(auVar40 >> 0x4f,0) & 1) != 0) ||
          (SUB161(auVar40 >> 0x57,0) & 1) != 0) || (SUB161(auVar40 >> 0x5f,0) & 1) != 0) ||
        (SUB161(auVar40 >> 0x67,0) & 1) != 0) || (SUB161(auVar40 >> 0x6f,0) & 1) != 0) ||
      (SUB161(auVar40 >> 0x77,0) & 1) != 0) || auVar40[0xf] < '\0') goto LAB_0053a375;
  uVar18 = uVar18 + lVar24 + 0x10;
  lVar24 = lVar24 + 0x10;
  goto LAB_00539b54;
LAB_0053a2ea:
  plVar4 = (long *)*puVar30;
  if ((plVar4[0x43] != lVar24) ||
     (iVar16 = (*(code *)PTR_bcmp_00713b08)(plVar4[0x42],uVar5,lVar24), iVar16 != 0)) {
    puVar30 = puVar30 + 4;
    lVar23 = lVar23 + -0x20;
    if (lVar23 == 0) goto LAB_0053a31b;
    goto LAB_0053a2ea;
  }
  LOCK();
  lVar24 = *plVar4;
  *plVar4 = *plVar4 + 1;
  UNLOCK();
  if (!(*plVar4 != 0 && SCARRY8(lVar24,1) == *plVar4 < 0)) goto LAB_0053adbe;
LAB_0053a346:
  if (lVar29 == -1) goto LAB_0053a375;
  unaff_RBX = *puVar30;
  goto joined_r0x0053a36a;
joined_r0x0053a634:
  if (uVar1 <= uVar25) goto LAB_0053a862;
  uVar18 = 0;
  if ((ulong)local_1930._0_8_ <= local_1950._0_8_ + uVar25) {
    uVar18 = local_1930._0_8_;
  }
  lVar21 = (local_1950._0_8_ + uVar25) - uVar18;
  lVar23 = lVar21 * 0x68;
  lVar29 = *(long *)(lVar24 + lVar23);
  local_1918 = *(undefined8 *)(lVar24 + 8 + lVar23);
  local_1910 = *(long *)(lVar24 + 0x18 + lVar23);
  local_1920 = *(undefined8 *)(lVar24 + 0x20 + lVar23);
  local_1940 = *(long *)(lVar24 + 0x30 + lVar23);
  uVar5 = *(undefined8 *)(lVar24 + 0x38 + lVar23);
  plVar4 = *(long **)(lVar24 + 0x58 + lVar23);
  uVar6 = *(undefined8 *)(lVar24 + 0x60 + lVar23);
  if (~uVar25 + uVar1 < uVar25) {
    uVar18 = 0;
    if ((ulong)local_1930._0_8_ <= lVar21 + 1U) {
      uVar18 = local_1930._0_8_;
    }
    FUN_004cbab0(local_1930._0_8_,lVar24,(lVar21 - uVar18) + 1);
  }
  else {
    uVar18 = 0;
    if ((ulong)local_1930._0_8_ <= local_1950._0_8_ + 1) {
      uVar18 = local_1930._0_8_;
    }
    lVar23 = (local_1950._0_8_ - uVar18) + 1;
    *(long *)(param_1 + 0x570) = lVar23;
    FUN_004cbab0(local_1930._0_8_,lVar24,local_1950._0_8_,lVar23,uVar25);
  }
  *(ulong *)(param_1 + 0x578) = uVar1 - 1;
  if (lVar29 == -1) goto LAB_0053a862;
                    /* try { // try from 0053a731 to 0053a802 has its CatchHandler @ 0053acd4 */
  FUN_006fa1e0(plVar4[2]);
  local_18a8 = _DAT_00708050;
  uStack_18a0 = _UNK_00708058;
  local_18b8 = PTR_s_native_turn_cancelled_00708040;
  lStack_18b0 = _UNK_00708048;
  local_18c8 = _DAT_00708030;
  uStack_18c0 = _UNK_00708038;
  local_18d8 = (int *)_DAT_00708020;
  uStack_18d0 = _UNK_00708028;
  local_18e8 = _DAT_00708010;
  plStack_18e0 = (long *)_UNK_00708018;
  local_18f8 = (undefined1 *)_DAT_00708000;
  ppuStack_18f0 = (undefined **)_UNK_00708008;
  local_1900 = (int *)0xffffffffffffffff;
  FUN_005364b0(&local_918,uVar6,&local_1900);
  if (local_918 != -2) {
    FUN_002472f0(&local_918);
  }
  plVar19 = (long *)FUN_0021cd60(param_1 + 0x608,param_2,param_3);
  if (plVar19 != (long *)0x0) {
    LOCK();
    *plVar19 = *plVar19 + -1;
    UNLOCK();
    if (*plVar19 == 0) {
      FUN_00554eb0(plVar19);
    }
  }
  if (lVar29 != 0) {
    (*(code *)PTR_free_00713af8)(local_1918);
  }
  if (local_1910 != 0) {
    (*(code *)PTR_free_00713af8)(local_1920);
  }
  if (0 < local_1940) {
    (*(code *)PTR_free_00713af8)(uVar5);
  }
  LOCK();
  *plVar4 = *plVar4 + -1;
  UNLOCK();
  if (*plVar4 == 0) {
                    /* try { // try from 0053a855 to 0053a85c has its CatchHandler @ 0053ad56 */
    FUN_00554eb0(plVar4);
  }
LAB_0053a9f3:
  if (((bVar13 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar14 = FUN_00694c00(), cVar14 == '\0')) {
    *(undefined1 *)(param_1 + 0x53c) = 1;
  }
  LOCK();
  iVar16 = *piVar26;
  *piVar26 = 0;
  UNLOCK();
  if (iVar16 != 2) {
    return 1;
  }
  goto LAB_0053a3b5;
LAB_0053a31b:
  if (lVar29 != 0) {
    (*(code *)PTR_free_00713af8)(local_1970._0_8_);
  }
LAB_0053a375:
  if (((bVar13 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar14 = FUN_00694c00(), cVar14 == '\0')) {
    *(undefined1 *)(param_1 + 0x2e4) = 1;
  }
  LOCK();
  iVar16 = *piVar26;
  *piVar26 = 0;
  UNLOCK();
  if (iVar16 != 2) {
    return 1;
  }
LAB_0053a3b5:
  (*(code *)PTR_syscall_00713b00)(0xca,piVar26,0x81,1);
  return 1;
}

