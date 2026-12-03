// FUN_006e03d0

undefined1  [16] FUN_006e03d0(long *param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  undefined *puVar2;
  undefined **ppuVar3;
  undefined1 (*pauVar4) [16];
  long *plVar5;
  undefined1 auVar6 [16];
  code *pcVar7;
  uint uVar8;
  undefined1 auVar9 [12];
  char *pcVar10;
  int iVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  char cVar14;
  undefined8 uVar15;
  long lVar16;
  long *plVar17;
  long *plVar18;
  long *plVar19;
  undefined8 *puVar20;
  ulong uVar21;
  long lVar22;
  byte bVar23;
  uint uVar24;
  long lVar25;
  ulong unaff_RBP;
  uint uVar26;
  ulong uVar27;
  ulong uVar28;
  long lVar29;
  ushort uVar30;
  ulong uVar31;
  bool bVar32;
  byte bVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  long local_268;
  undefined **ppuStack_260;
  long *local_258;
  long lStack_250;
  long local_248;
  long lStack_240;
  long local_238;
  long lStack_230;
  long *local_228;
  long *local_218;
  long local_210;
  undefined **ppuStack_208;
  long *local_200;
  long lStack_1f8;
  undefined1 local_1f0 [16];
  undefined8 local_1e0;
  long local_1d8;
  long lStack_1d0;
  long local_1c8;
  long lStack_1c0;
  int local_1b8;
  undefined2 uStack_1b4;
  undefined2 uStack_1b2;
  undefined4 uStack_1b0;
  undefined1 uStack_1ac;
  undefined1 uStack_1ab;
  undefined1 uStack_1aa;
  undefined1 uStack_1a9;
  undefined1 local_1a8 [16];
  long local_198;
  long lStack_190;
  long local_188;
  long lStack_180;
  long *local_178;
  
  lVar29 = *param_1;
  if (*(long *)(lVar29 + 0x3f8) != *(long *)(lVar29 + 1000)) {
    plVar17 = (long *)param_3[6];
    if (plVar17 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0065a970(&DAT_0018deb9,0x39,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711fa0);
    }
    LOCK();
    lVar1 = *plVar17;
    *plVar17 = *plVar17 + 1;
    UNLOCK();
    if (*plVar17 == 0 || SCARRY8(lVar1,1) != *plVar17 < 0) goto LAB_006e0c9a;
    lVar1 = param_3[10];
    lVar16 = *param_2;
    ppuVar3 = (undefined **)param_2[1];
                    /* try { // try from 006e0457 to 006e0461 has its CatchHandler @ 006e0cf5 */
    (**(code **)(*(long *)(lVar29 + 0x3c0) + 0x28))
              (&local_1b8,
               *(long *)(lVar29 + 0x3b8) +
               (*(long *)(*(long *)(lVar29 + 0x3c0) + 0x10) - 1U & 0xfffffffffffffff0) + 0x10);
    lVar22 = *(long *)(lVar29 + 0x398);
    if (lVar22 == 1) {
      unaff_RBP = *(ulong *)(lVar29 + 0x3a0);
    }
    lVar25 = 1;
    LOCK();
    puVar2 = *ppuVar3;
    *ppuVar3 = *ppuVar3 + 1;
    UNLOCK();
    if (lVar16 == 1) {
      if ((long)puVar2 < 0) goto LAB_006e0c9a;
    }
    else {
      if ((long)puVar2 < 0) goto LAB_006e0c9a;
      lVar25 = 0;
    }
    local_1e0 = local_1a8._0_8_;
    local_210 = lVar25;
    ppuStack_208 = ppuVar3;
    local_200 = plVar17;
    lStack_1f8 = lVar1;
    if ((char)lVar22 == '\0') {
      if (DAT_00715f60 == 0) {
        uStack_1b0 = 0x4154535f;
        uStack_1ac = 0x43;
        uStack_1ab = 0x4b;
        local_1b8 = 0x54535552;
        uStack_1b4 = 0x4d5f;
        uStack_1b2 = 0x4e49;
        uStack_1aa = 0;
        auVar35._8_4_ = 0xffffffff;
        auVar35._0_8_ = 0xffffffffffffffff;
        auVar35._12_4_ = 0xffffffff;
        auVar9._4_8_ = SUB168((undefined1  [16])0x0,8);
        auVar9._0_4_ = 0xffffffff;
        auVar34._0_8_ = auVar9._0_8_ << 0x20;
        auVar34._8_4_ = 0xffffffff;
        auVar34._12_4_ = 0xffffffff;
        auVar39._8_8_ = auVar35._8_8_;
        auVar39._0_8_ = auVar34._8_8_;
        auVar39 = psllw(auVar39,0xf);
        auVar39 = packsswb(auVar39,auVar39);
        if ((byte)(SUB161(auVar39 >> 7,0) & 1 | (SUB161(auVar39 >> 0xf,0) & 1) << 1 |
                   (SUB161(auVar39 >> 0x17,0) & 1) << 2 | (SUB161(auVar39 >> 0x1f,0) & 1) << 3 |
                   (SUB161(auVar39 >> 0x27,0) & 1) << 4 | (SUB161(auVar39 >> 0x2f,0) & 1) << 5 |
                   (SUB161(auVar39 >> 0x37,0) & 1) << 6 | SUB161(auVar39 >> 0x3f,0) << 7) == 0xff) {
                    /* try { // try from 006e05d7 to 006e06d8 has its CatchHandler @ 006e0d9a */
          FUN_006bbc40(&local_268,&local_1b8);
          ppuVar3 = ppuStack_260;
          lVar16 = local_268;
          if (local_268 == -2) goto LAB_006e0678;
          if (local_268 == -1) goto LAB_006e0698;
          FUN_0065a6a0(&local_1b8,ppuStack_260,local_258);
          if ((local_1b8 == 1) || (local_1a8._0_8_ == 0)) {
LAB_006e0c07:
            unaff_RBP = 0x200000;
          }
          else {
            pcVar10 = (char *)CONCAT17(uStack_1a9,
                                       CONCAT16(uStack_1aa,
                                                CONCAT15(uStack_1ab,CONCAT14(uStack_1ac,uStack_1b0))
                                               ));
            if (local_1a8._0_8_ == 1) {
              cVar14 = *pcVar10;
              if ((cVar14 == '+') || (cVar14 == '-')) goto LAB_006e0c07;
            }
            else {
              cVar14 = *pcVar10;
            }
            uVar28 = (ulong)(cVar14 == '+');
            if (0x10 < local_1a8._0_8_ - uVar28) {
              unaff_RBP = 0;
              lVar22 = 0;
              while( true ) {
                if (lVar22 == local_1a8._0_8_ + -uVar28) goto joined_r0x006e0c1b;
                auVar6._8_8_ = 0;
                auVar6._0_8_ = unaff_RBP;
                uVar31 = SUB168(auVar6 * ZEXT816(10),0);
                if (SUB168(auVar6 * ZEXT816(10),8) != 0) break;
                uVar24 = (byte)pcVar10[lVar22 + uVar28] - 0x30;
                unaff_RBP = uVar31 + uVar24;
                if ((9 < uVar24) || (lVar22 = lVar22 + 1, CARRY8(uVar31,(ulong)uVar24))) break;
              }
              goto LAB_006e0c07;
            }
            if (local_1a8._0_8_ == uVar28) {
              unaff_RBP = 0;
            }
            else {
              unaff_RBP = 0;
              lVar22 = 0;
              do {
                if (9 < (byte)pcVar10[lVar22 + uVar28] - 0x30) {
                  unaff_RBP = 0x200000;
                  break;
                }
                unaff_RBP = (ulong)((byte)pcVar10[lVar22 + uVar28] - 0x30) + unaff_RBP * 10;
                lVar22 = lVar22 + 1;
              } while (lVar22 != local_1a8._0_8_ + -uVar28);
            }
          }
joined_r0x006e0c1b:
          if (lVar16 != 0) {
            (*(code *)PTR_free_00713af8)(ppuVar3);
          }
        }
        else {
          ppuStack_260 = &PTR_s_file_name_contained_an_unexpecte_00710a00;
          local_268 = -2;
LAB_006e0678:
          if ((1 < ((uint)ppuStack_260 & 3) - 2) && (((ulong)ppuStack_260 & 3) != 0)) {
            (**(code **)((long)ppuStack_260 + 0x17))((long)ppuStack_260 + -1);
          }
LAB_006e0698:
          unaff_RBP = 0x200000;
        }
        DAT_00715f60 = unaff_RBP + 1;
      }
      else {
        unaff_RBP = DAT_00715f60 - 1;
      }
    }
    lVar16 = DAT_00715f10;
    do {
      if (lVar16 == -1) {
                    /* try { // try from 006e0b63 to 006e0b67 has its CatchHandler @ 006e0d9a */
        FUN_006bd600();
        goto LAB_006e0c9a;
      }
      lVar22 = lVar16 + 1;
      LOCK();
      bVar32 = lVar16 == DAT_00715f10;
      if (bVar32) {
        DAT_00715f10 = lVar22;
      }
      else {
        lVar16 = DAT_00715f10;
      }
      UNLOCK();
    } while (!bVar32);
    plVar17 = (long *)FUN_006bda80(lVar22,local_1f0);
                    /* try { // try from 006e06e1 to 006e06f2 has its CatchHandler @ 006e0ced */
    local_218 = plVar17;
    FUN_006d1610(&local_1d8,&local_218);
    local_1b8 = 1;
    uStack_1b4 = 0;
    uStack_1b2 = 0;
    uStack_1b0 = 1;
    uStack_1ac = 0;
    uStack_1ab = 0;
    uStack_1aa = 0;
    uStack_1a9 = 0;
    local_1a8 = (undefined1  [16])0x0;
    plVar18 = (long *)(*(code *)PTR_malloc_00713ae0)(0x30);
    if (plVar18 == (long *)0x0) {
                    /* try { // try from 006e0c56 to 006e0c6c has its CatchHandler @ 006e0d63 */
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(8,0x30);
    }
    plVar18[4] = local_198;
    plVar18[5] = lStack_190;
    plVar18[2] = local_1a8._0_8_;
    plVar18[3] = local_1a8._8_8_;
    *plVar18 = CONCAT26(uStack_1b2,CONCAT24(uStack_1b4,local_1b8));
    plVar18[1] = CONCAT17(uStack_1a9,
                          CONCAT16(uStack_1aa,CONCAT15(uStack_1ab,CONCAT14(uStack_1ac,uStack_1b0))))
    ;
    LOCK();
    lVar16 = *plVar18;
    *plVar18 = *plVar18 + 1;
    UNLOCK();
    if (*plVar18 == 0 || SCARRY8(lVar16,1) != *plVar18 < 0) {
LAB_006e0c9a:
                    /* WARNING: Does not return */
      pcVar7 = (code *)invalidInstructionException();
      (*pcVar7)();
    }
    local_258 = local_200;
    lStack_250 = lStack_1f8;
    local_268 = local_210;
    ppuStack_260 = ppuStack_208;
    local_238 = local_1c8;
    lStack_230 = lStack_1c0;
    local_248 = local_1d8;
    lStack_240 = lStack_1d0;
    lVar16 = plVar18[2];
    local_228 = plVar18;
    if (lVar16 != 0) {
      LOCK();
      plVar19 = (long *)(lVar16 + 0x18);
      lVar22 = *plVar19;
      *plVar19 = *plVar19 + 1;
      UNLOCK();
      if (*plVar19 == 0 || SCARRY8(lVar22,1) != *plVar19 < 0) {
                    /* try { // try from 006e0c95 to 006e0c99 has its CatchHandler @ 006e0d15 */
        FUN_006bd660(lVar16 + 0x10);
        goto LAB_006e0c9a;
      }
    }
    local_188 = local_1c8;
    lStack_180 = lStack_1c0;
    local_198 = local_1d8;
    lStack_190 = lStack_1d0;
    local_1a8._8_8_ = lStack_1f8;
    local_1a8._0_8_ = local_200;
    local_1b8 = (int)local_210;
    uStack_1b4 = (undefined2)((ulong)local_210 >> 0x20);
    uStack_1b2 = (undefined2)((ulong)local_210 >> 0x30);
    uStack_1b0 = SUB84(ppuStack_208,0);
    uStack_1ac = (undefined1)((ulong)ppuStack_208 >> 0x20);
    uStack_1ab = (undefined1)((ulong)ppuStack_208 >> 0x28);
    uStack_1aa = (undefined1)((ulong)ppuStack_208 >> 0x30);
    uStack_1a9 = (undefined1)((ulong)ppuStack_208 >> 0x38);
    local_178 = plVar18;
    plVar19 = (long *)(*(code *)PTR_malloc_00713ae0)(0x48);
    if (plVar19 == (long *)0x0) {
                    /* try { // try from 006e0c6f to 006e0c7d has its CatchHandler @ 006e0d3b */
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(8,0x48);
    }
    plVar19[8] = (long)local_228;
    plVar19[6] = local_238;
    plVar19[7] = lStack_230;
    plVar19[4] = local_248;
    plVar19[5] = lStack_240;
    plVar19[2] = (long)local_258;
    plVar19[3] = lStack_250;
    *plVar19 = local_268;
    plVar19[1] = (long)ppuStack_260;
    LOCK();
    lVar16 = *plVar17;
    *plVar17 = *plVar17 + 1;
    UNLOCK();
    if (*plVar17 == 0 || SCARRY8(lVar16,1) != *plVar17 < 0) goto LAB_006e0c9a;
    local_1b8 = (int)plVar17;
    iVar11 = local_1b8;
    uStack_1b4 = (undefined2)((ulong)plVar17 >> 0x20);
    uVar12 = uStack_1b4;
    uStack_1b2 = (undefined2)((ulong)plVar17 >> 0x30);
    uVar13 = uStack_1b2;
    uStack_1b0 = SUB84(plVar19,0);
    uStack_1ac = (undefined1)((ulong)plVar19 >> 0x20);
    uStack_1ab = (undefined1)((ulong)plVar19 >> 0x28);
    uStack_1aa = (undefined1)((ulong)plVar19 >> 0x30);
    uStack_1a9 = (undefined1)((ulong)plVar19 >> 0x38);
    local_1a8._0_8_ = &PTR_FUN_00711da0;
    puVar20 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x18);
    if (puVar20 == (undefined8 *)0x0) {
                    /* try { // try from 006e0c80 to 006e0c8e has its CatchHandler @ 006e0d24 */
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(8,0x18);
    }
    puVar20[2] = local_1a8._0_8_;
    *puVar20 = CONCAT26(uStack_1b2,CONCAT24(uStack_1b4,local_1b8));
    puVar20[1] = CONCAT17(uStack_1a9,
                          CONCAT16(uStack_1aa,CONCAT15(uStack_1ab,CONCAT14(uStack_1ac,uStack_1b0))))
    ;
                    /* try { // try from 006e0898 to 006e08a2 has its CatchHandler @ 006e0ce8 */
    auVar39 = FUN_006be3b0(unaff_RBP,puVar20);
    unaff_RBP = auVar39._8_8_;
    if (auVar39._0_8_ != 1) {
      uStack_1b0 = SUB84(plVar18,0);
      uStack_1ac = (undefined1)((ulong)plVar18 >> 0x20);
      uStack_1ab = (undefined1)((ulong)plVar18 >> 0x28);
      uStack_1aa = (undefined1)((ulong)plVar18 >> 0x30);
      uStack_1a9 = (undefined1)((ulong)plVar18 >> 0x38);
      local_1a8._0_8_ = unaff_RBP;
      LOCK();
      *(long *)(lVar29 + 0x3f8) = *(long *)(lVar29 + 0x3f8) + 1;
      UNLOCK();
      param_3[10] = lVar1 + 1;
      uVar28 = param_3[4];
      uVar31 = param_3[5];
      uVar27 = uVar31;
      local_1b8 = iVar11;
      uStack_1b4 = uVar12;
      uStack_1b2 = uVar13;
      uVar21 = FUN_006d5600(uVar28,uVar31,lVar1);
      if (param_3[2] == 0) {
                    /* try { // try from 006e0c9c to 006e0ca9 has its CatchHandler @ 006e0cc4 */
        FUN_006d5030(param_3,uVar28,uVar31);
        uVar27 = uVar28;
      }
      pauVar4 = (undefined1 (*) [16])*param_3;
      uVar28 = param_3[1];
      bVar23 = (byte)(uVar21 >> 0x38);
      bVar33 = bVar23 >> 1;
      auVar39 = ZEXT216(CONCAT11(bVar33,bVar33));
      auVar39 = pshuflw(auVar39,auVar39,0);
      bVar32 = false;
      lVar29 = 0;
      do {
        uVar21 = uVar21 & uVar28;
        auVar34 = *(undefined1 (*) [16])(*pauVar4 + uVar21);
        auVar37[0] = -(auVar34[0] == auVar39[0]);
        auVar37[1] = -(auVar34[1] == auVar39[1]);
        auVar37[2] = -(auVar34[2] == auVar39[2]);
        auVar37[3] = -(auVar34[3] == auVar39[3]);
        auVar37[4] = -(auVar34[4] == auVar39[4]);
        auVar37[5] = -(auVar34[5] == auVar39[5]);
        auVar37[6] = -(auVar34[6] == auVar39[6]);
        auVar37[7] = -(auVar34[7] == auVar39[7]);
        auVar37[8] = -(auVar34[8] == auVar39[0]);
        auVar37[9] = -(auVar34[9] == auVar39[1]);
        auVar37[10] = -(auVar34[10] == auVar39[2]);
        auVar37[0xb] = -(auVar34[0xb] == auVar39[3]);
        auVar37[0xc] = -(auVar34[0xc] == auVar39[4]);
        auVar37[0xd] = -(auVar34[0xd] == auVar39[5]);
        bVar33 = auVar34[0xf];
        auVar37[0xe] = -(auVar34[0xe] == auVar39[6]);
        auVar37[0xf] = -(bVar33 == auVar39[7]);
        uVar30 = (ushort)(SUB161(auVar37 >> 7,0) & 1) | (ushort)(SUB161(auVar37 >> 0xf,0) & 1) << 1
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
        uVar24 = (uint)uVar30;
        while (uVar30 != 0) {
          uVar26 = 0;
          for (uVar8 = uVar24; (uVar8 & 1) == 0; uVar8 = uVar8 >> 1 | 0x80000000) {
            uVar26 = uVar26 + 1;
          }
          uVar31 = uVar26 + uVar21 & uVar28;
          if (lVar1 == *(long *)pauVar4[uVar31 * -2 + -2]) {
            plVar19 = *(long **)(pauVar4[uVar31 * -2 + -2] + 8);
            plVar5 = *(long **)pauVar4[uVar31 * -2 + -1];
            uVar15 = *(undefined8 *)(pauVar4[uVar31 * -2 + -1] + 8);
            *(long **)(pauVar4[uVar31 * -2 + -2] + 8) = plVar17;
            *(long **)pauVar4[uVar31 * -2 + -1] = plVar18;
            *(ulong *)(pauVar4[uVar31 * -2 + -1] + 8) = unaff_RBP;
            if (plVar19 != (long *)0x0) {
              (*(code *)PTR_pthread_detach_00713b58)(uVar15);
              LOCK();
              *plVar19 = *plVar19 + -1;
              UNLOCK();
              if (*plVar19 == 0) {
                FUN_006bbbf0(plVar19);
              }
              LOCK();
              *plVar5 = *plVar5 + -1;
              UNLOCK();
              if (*plVar5 == 0) {
                FUN_006d9470(plVar5);
              }
            }
            goto LAB_006e03f4;
          }
          uVar30 = (ushort)(uVar24 - 1) & (ushort)uVar24;
          uVar24 = CONCAT22((short)(uVar24 - 1 >> 0x10),uVar30);
        }
        if (bVar32) {
LAB_006e09c3:
          auVar36[0] = -(auVar34[0] == -1);
          auVar36[1] = -(auVar34[1] == -1);
          auVar36[2] = -(auVar34[2] == -1);
          auVar36[3] = -(auVar34[3] == -1);
          auVar36[4] = -(auVar34[4] == -1);
          auVar36[5] = -(auVar34[5] == -1);
          auVar36[6] = -(auVar34[6] == -1);
          auVar36[7] = -(auVar34[7] == 0xff);
          auVar36[8] = -(auVar34[8] == -1);
          auVar36[9] = -(auVar34[9] == -1);
          auVar36[10] = -(auVar34[10] == -1);
          auVar36[0xb] = -(auVar34[0xb] == -1);
          auVar36[0xc] = -(auVar34[0xc] == -1);
          auVar36[0xd] = -(auVar34[0xd] == -1);
          auVar36[0xe] = -(auVar34[0xe] == -1);
          auVar36[0xf] = -(bVar33 == 0xff);
          if ((((((((((((((((SUB161(auVar36 >> 7,0) & 1) != 0 || (SUB161(auVar36 >> 0xf,0) & 1) != 0
                           ) || (SUB161(auVar36 >> 0x17,0) & 1) != 0) ||
                         (SUB161(auVar36 >> 0x1f,0) & 1) != 0) ||
                        (SUB161(auVar36 >> 0x27,0) & 1) != 0) ||
                       (SUB161(auVar36 >> 0x2f,0) & 1) != 0) || (SUB161(auVar36 >> 0x37,0) & 1) != 0
                      ) || (SUB161(auVar36 >> 0x3f,0) & 1) != 0) ||
                    (SUB161(auVar36 >> 0x47,0) & 1) != 0) || (SUB161(auVar36 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar36 >> 0x57,0) & 1) != 0) || (SUB161(auVar36 >> 0x5f,0) & 1) != 0)
                || (SUB161(auVar36 >> 0x67,0) & 1) != 0) || (SUB161(auVar36 >> 0x6f,0) & 1) != 0) ||
              (SUB161(auVar36 >> 0x77,0) & 1) != 0) || auVar36[0xf] < '\0') goto LAB_006e0a6d;
          bVar32 = true;
        }
        else {
          uVar30 = (ushort)(SUB161(auVar34 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar34 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar34 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar34 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar34 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar34 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar34 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar34 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar34 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar34 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar34 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar34 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar34 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar34 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar34 >> 0x77,0) & 1) << 0xe | (ushort)(bVar33 >> 7) << 0xf;
          if (uVar30 != 0) {
            uVar24 = 0;
            for (uVar26 = (uint)uVar30; (uVar26 & 1) == 0; uVar26 = uVar26 >> 1 | 0x80000000) {
              uVar24 = uVar24 + 1;
            }
            uVar27 = uVar24 + uVar21 & uVar28;
            goto LAB_006e09c3;
          }
          bVar32 = false;
          uVar27 = 0;
        }
        uVar21 = uVar21 + lVar29 + 0x10;
        lVar29 = lVar29 + 0x10;
      } while( true );
    }
    LOCK();
    *plVar18 = *plVar18 + -1;
    UNLOCK();
    if (*plVar18 == 0) {
                    /* try { // try from 006e08b3 to 006e08ba has its CatchHandler @ 006e0cde */
      FUN_006d9470(plVar18);
    }
    LOCK();
    *plVar17 = *plVar17 + -1;
    UNLOCK();
    uVar24 = auVar39._8_4_;
    if (*plVar17 == 0) {
      FUN_006bbbf0(plVar17);
      switch(uVar24 & 3) {
      case 0:
        goto switchD_006e08e1_caseD_0;
      case 1:
switchD_006e08e1_caseD_1:
        cVar14 = *(char *)(unaff_RBP + 0x1f);
        break;
      case 2:
switchD_006e08e1_caseD_2:
        cVar14 = (**(code **)(PTR_PTR_00715df0 + 8))(unaff_RBP >> 0x20);
        break;
      case 3:
switchD_006e08e1_caseD_3:
        cVar14 = auVar39[0xc];
      }
    }
    else {
      switch(uVar24 & 3) {
      case 1:
        goto switchD_006e08e1_caseD_1;
      case 2:
        goto switchD_006e08e1_caseD_2;
      case 3:
        goto switchD_006e08e1_caseD_3;
      }
switchD_006e08e1_caseD_0:
      cVar14 = *(char *)(unaff_RBP + 0x10);
    }
    uVar15 = 1;
    if (cVar14 != '\r') goto LAB_006e03f6;
    uVar15 = 1;
    if (((*(ulong *)(lVar29 + 0x3f8) <= *(ulong *)(lVar29 + 0x3f0)) ||
        (uVar15 = 0, (uVar24 & 3) - 2 < 2)) || ((uVar24 & 3) == 0)) goto LAB_006e03f6;
    (**(code **)(unaff_RBP + 0x17))(unaff_RBP - 1);
  }
  goto LAB_006e03f4;
LAB_006e0a6d:
  bVar33 = (*pauVar4)[uVar27];
  if (-1 < (char)bVar33) {
    auVar39 = *pauVar4;
    uVar24 = 0;
    for (uVar26 = (uint)(ushort)((ushort)(SUB161(auVar39 >> 7,0) & 1) |
                                 (ushort)(SUB161(auVar39 >> 0xf,0) & 1) << 1 |
                                 (ushort)(SUB161(auVar39 >> 0x17,0) & 1) << 2 |
                                 (ushort)(SUB161(auVar39 >> 0x1f,0) & 1) << 3 |
                                 (ushort)(SUB161(auVar39 >> 0x27,0) & 1) << 4 |
                                 (ushort)(SUB161(auVar39 >> 0x2f,0) & 1) << 5 |
                                 (ushort)(SUB161(auVar39 >> 0x37,0) & 1) << 6 |
                                 (ushort)(SUB161(auVar39 >> 0x3f,0) & 1) << 7 |
                                 (ushort)(SUB161(auVar39 >> 0x47,0) & 1) << 8 |
                                 (ushort)(SUB161(auVar39 >> 0x4f,0) & 1) << 9 |
                                 (ushort)(SUB161(auVar39 >> 0x57,0) & 1) << 10 |
                                 (ushort)(SUB161(auVar39 >> 0x5f,0) & 1) << 0xb |
                                 (ushort)(SUB161(auVar39 >> 0x67,0) & 1) << 0xc |
                                 (ushort)(SUB161(auVar39 >> 0x6f,0) & 1) << 0xd |
                                 (ushort)(SUB161(auVar39 >> 0x77,0) & 1) << 0xe |
                                (ushort)(byte)(auVar39[0xf] >> 7) << 0xf); (uVar26 & 1) == 0;
        uVar26 = uVar26 >> 1 | 0x80000000) {
      uVar24 = uVar24 + 1;
    }
    uVar27 = (ulong)uVar24;
    bVar33 = (*pauVar4)[uVar27];
  }
  bVar23 = bVar23 >> 1;
  (*pauVar4)[uVar27] = bVar23;
  pauVar4[1][uVar27 - 0x10 & uVar28] = bVar23;
  lVar29 = param_3[3] - DAT_00152fa8;
  param_3[2] = param_3[2] - (ulong)(bVar33 & 1);
  param_3[3] = lVar29;
  *(long *)pauVar4[uVar27 * -2 + -2] = lVar1;
  *(long **)(pauVar4[uVar27 * -2 + -2] + 8) = plVar17;
  *(long **)pauVar4[uVar27 * -2 + -1] = plVar18;
  *(ulong *)(pauVar4[uVar27 * -2 + -1] + 8) = unaff_RBP;
LAB_006e03f4:
  uVar15 = 0;
LAB_006e03f6:
  auVar38._8_8_ = unaff_RBP;
  auVar38._0_8_ = uVar15;
  return auVar38;
}

