// FUN_00523d70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00523d70(long param_1,undefined8 param_2)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 (*pauVar3) [16];
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined *puVar9;
  undefined4 uVar10;
  bool bVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  long lVar15;
  long lVar16;
  undefined8 *puVar17;
  undefined1 (*pauVar18) [16];
  long lVar19;
  undefined4 *puVar20;
  undefined1 (*pauVar21) [16];
  ulong uVar22;
  undefined1 (*pauVar23) [16];
  long *plVar24;
  uint uVar25;
  undefined8 uVar26;
  undefined1 *puVar27;
  undefined1 (*pauVar28) [16];
  ulong uVar29;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  undefined1 auVar33 [16];
  undefined8 local_278;
  undefined1 uStack_270;
  undefined1 uStack_26f;
  undefined2 uStack_26e;
  undefined1 uStack_26c;
  undefined1 uStack_26b;
  undefined1 uStack_26a;
  undefined1 uStack_269;
  undefined7 uStack_268;
  undefined1 uStack_261;
  undefined7 uStack_260;
  undefined1 uStack_259;
  undefined1 local_258;
  long local_248;
  ulong uStack_240;
  long local_230;
  undefined1 (*local_228) [16];
  undefined8 *local_220;
  undefined1 (*local_218) [16];
  long local_210;
  undefined8 local_208;
  undefined4 *puStack_200;
  long local_1f8;
  ulong local_1e8;
  long local_1e0;
  ulong local_1d8;
  long local_1d0;
  ulong local_1c8;
  undefined8 uStack_1c0;
  long local_1b0;
  long local_1a8;
  undefined1 (*local_1a0) [16];
  byte local_198;
  char local_197;
  undefined8 *local_190;
  undefined8 local_188;
  long local_180;
  ulong uStack_178;
  ulong local_170;
  long local_168;
  long local_148;
  long local_140;
  undefined1 (*local_138) [16];
  undefined8 uStack_130;
  long local_120;
  undefined8 local_118;
  undefined8 local_110;
  long local_108;
  long local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined1 (*local_e8) [16];
  ulong uStack_e0;
  undefined8 local_d8;
  long local_d0;
  ulong local_c8;
  undefined8 uStack_c0;
  undefined4 local_b8;
  undefined2 local_b0;
  undefined1 local_ae;
  
  FUN_0051ec70();
  pauVar23 = *(undefined1 (**) [16])(param_1 + 8);
  lVar15 = *(long *)(param_1 + 0x10);
  local_1d0 = param_1;
  if (*(char *)(param_1 + 0x80) == '\0') {
    FUN_0069cdd0(&local_e8,pauVar23,lVar15);
    if ((int)local_e8 != 2) {
      return (undefined4 *)0x0;
    }
    if ((1 < ((uint)uStack_e0 & 3) - 2) && ((uStack_e0 & 3) != 0)) {
      (**(code **)(uStack_e0 + 0x17))(uStack_e0 - 1);
    }
  }
  if (lVar15 == 0) {
    local_ae = false;
  }
  else {
    local_ae = (*pauVar23)[0] == '/';
  }
  local_d8 = CONCAT71(local_d8._1_7_,0xff);
  local_b0 = 0x201;
  local_e8 = pauVar23;
  uStack_e0 = lVar15;
  FUN_0069c450(&local_180,&local_e8);
  if (0xf7 < (byte)((char)local_180 - 7U)) {
    return (undefined4 *)0x0;
  }
  auVar33 = FUN_0069c8c0(&local_e8);
  local_110 = auVar33._8_8_;
  local_108 = auVar33._0_8_;
  if (local_108 == 0) {
    return (undefined4 *)0x0;
  }
  puVar14 = (undefined4 *)FUN_005f8670(local_108,local_110);
  if (puVar14 != (undefined4 *)0x0) {
    return puVar14;
  }
  local_1c8 = *(ulong *)(local_1d0 + 0x38);
  uStack_1c0 = *(undefined8 *)(local_1d0 + 0x40);
  uVar32 = *(ulong *)(local_1d0 + 0x20);
  local_118 = param_2;
  if (uVar32 == 0) {
    uStack_268 = (undefined7)_DAT_00711c68;
    uStack_261 = (undefined1)((ulong)_DAT_00711c68 >> 0x38);
    uStack_260 = (undefined7)DAT_00711c70;
    uStack_259 = (undefined1)((ulong)DAT_00711c70 >> 0x38);
    local_278._0_7_ = SUB87(PTR_DAT_00711c58,0);
    local_278._7_1_ = (undefined1)((ulong)PTR_DAT_00711c58 >> 0x38);
    uStack_270 = (undefined1)_DAT_00711c60;
    uStack_26f = (undefined1)((ulong)_DAT_00711c60 >> 8);
    uStack_26e = (undefined2)((ulong)_DAT_00711c60 >> 0x10);
    uStack_26c = (undefined1)((ulong)_DAT_00711c60 >> 0x20);
    uStack_26b = (undefined1)((ulong)_DAT_00711c60 >> 0x28);
    uStack_26a = (undefined1)((ulong)_DAT_00711c60 >> 0x30);
    uStack_269 = (undefined1)((ulong)_DAT_00711c60 >> 0x38);
  }
  else {
    uVar22 = uVar32 + 1;
    if (uVar22 >> 0x39 != 0) {
LAB_00523eed:
                    /* WARNING: Subroutine does not return */
      FUN_00658950("Hash table capacity overflow",0x39,
                   &PTR_s__rust_deps_hashbrown_0_17_1_src__0070ed50);
    }
    uVar29 = uVar22 * 0x80;
    uVar31 = uVar32 + 0x11;
    uVar30 = uVar29 + uVar31;
    local_1d8 = 0x7ffffffffffffff0;
    if (0x7ffffffffffffff0 < uVar30 || CARRY8(uVar29,uVar31)) goto LAB_00523eed;
    if (uVar30 == 0) {
      lVar15 = 0x10;
    }
    else {
      if (uVar30 < 0x10) {
        local_180 = 0;
        iVar13 = (*(code *)PTR_posix_memalign_00713b28)(&local_180,0x10,uVar30);
        if (iVar13 != 0) goto LAB_00525c6a;
        lVar15 = local_180;
      }
      else {
        lVar15 = (*(code *)PTR_malloc_00713ae0)(uVar30);
      }
      auVar33._8_8_ = local_110;
      auVar33._0_8_ = local_108;
      if (lVar15 == 0) {
LAB_00525c6a:
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(0x10,uVar30);
      }
    }
    lVar19 = local_1d0;
    local_110 = auVar33._8_8_;
    local_108 = auVar33._0_8_;
    local_180 = lVar15 + uVar29;
    local_170 = (uVar22 & 0xfffffffffffffff8) - (uVar22 >> 3);
    if (uVar32 < 8) {
      local_170 = uVar32;
    }
    local_168 = 0;
    local_1a0 = *(undefined1 (**) [16])(local_1d0 + 0x18);
    uStack_178 = uVar32;
    local_120 = local_180;
    (*(code *)PTR_memcpy_00713ae8)(local_180,local_1a0,uVar31);
    lVar15 = *(long *)(lVar19 + 0x30);
    local_148 = lVar15;
    if (lVar15 != 0) {
      auVar33 = *local_1a0;
      uVar12 = ~(uint)(ushort)((ushort)(SUB161(auVar33 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar33 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar33 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar33 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar33 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar33 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar33 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar33 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar33 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar33 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar33 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar33 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar33 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar33 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar33[0xf] >> 7) << 0xf);
      pauVar23 = local_1a0 + 1;
      lVar19 = 0;
      pauVar28 = local_1a0;
      do {
        if ((short)uVar12 == 0) {
          do {
            auVar33 = *pauVar23;
            pauVar28 = pauVar28 + -0x80;
            pauVar23 = pauVar23 + 1;
            uVar12 = (ushort)((ushort)(SUB161(auVar33 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar33 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar33 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar33 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar33 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar33 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar33 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar33 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar33 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar33 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar33 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar33 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar33 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar33 >> 0x77,0) & 1) << 0xe |
                             (ushort)(byte)(auVar33[0xf] >> 7) << 0xf) ^ 0xffff;
          } while (uVar12 == 0);
        }
        local_228 = (undefined1 (*) [16])(ulong)uVar12;
        iVar13 = 0;
        for (; (uVar12 & 1) == 0; uVar12 = uVar12 >> 1 | 0x80000000) {
          iVar13 = iVar13 + 1;
        }
        local_248 = (long)pauVar28 - (ulong)(uint)(iVar13 << 7);
        pauVar3 = *(undefined1 (**) [16])(local_248 + -0x70);
        local_218 = pauVar3;
        local_210 = lVar15;
        if (pauVar3 == (undefined1 (*) [16])0x0) {
          local_220 = (undefined8 *)0x1;
        }
        else {
          uVar26 = *(undefined8 *)(local_248 + -0x78);
          puVar17 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)();
          if (puVar17 == (undefined8 *)0x0) {
                    /* try { // try from 00525c5b to 00525c67 has its CatchHandler @ 00525d6c */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,pauVar3);
          }
          local_220 = puVar17;
          (*(code *)PTR_memcpy_00713ae8)(puVar17,uVar26,pauVar3);
        }
        local_138 = *(undefined1 (**) [16])(local_248 + -0x18);
        uStack_130 = *(undefined8 *)(local_248 + -0x10);
        lVar15 = *(long *)(local_248 + -0x30);
        if (lVar15 == 0) {
          uVar32 = 0;
          uVar26 = 0;
          local_230 = 0;
          puVar27 = &DAT_00152dd0;
        }
        else {
          local_1e0 = lVar19;
          if (lVar15 + 1U >> 0x3b != 0) {
LAB_00524497:
                    /* try { // try from 00524497 to 005244ae has its CatchHandler @ 00525dca */
                    /* WARNING: Subroutine does not return */
            FUN_00658950("Hash table capacity overflow",0x39,
                         &PTR_s__rust_deps_hashbrown_0_17_1_src__0070ed50);
          }
          uVar22 = (lVar15 + 1U) * 0x20;
          uVar32 = lVar15 + 0x11;
          uVar31 = uVar22 + uVar32;
          if (local_1d8 < uVar31 || CARRY8(uVar22,uVar32)) goto LAB_00524497;
          local_230 = lVar15;
          if (uVar31 == 0) {
            lVar15 = 0x10;
          }
          else {
            local_1e8 = uVar32;
            if (uVar31 < 0x10) {
              local_278._0_7_ = 0;
              local_278._7_1_ = 0;
              iVar13 = (*(code *)PTR_posix_memalign_00713b28)(&local_278,0x10,uVar31);
              if (iVar13 != 0) goto LAB_00525c77;
              lVar15 = CONCAT17(local_278._7_1_,(undefined7)local_278);
            }
            else {
              lVar15 = (*(code *)PTR_malloc_00713ae0)(uVar31);
            }
            uVar32 = local_1e8;
            if (lVar15 == 0) {
LAB_00525c77:
                    /* try { // try from 00525c77 to 00525c83 has its CatchHandler @ 00525dca */
                    /* WARNING: Subroutine does not return */
              FUN_006517b2(0x10,uVar31);
            }
          }
          puVar27 = (undefined1 *)(lVar15 + uVar22);
          pauVar3 = *(undefined1 (**) [16])(local_248 + -0x38);
          (*(code *)PTR_memcpy_00713ae8)(puVar27,pauVar3,uVar32);
          uVar32 = *(ulong *)(local_248 + -0x20);
          if (uVar32 != 0) {
            auVar33 = *pauVar3;
            uVar12 = ~(uint)(ushort)((ushort)(SUB161(auVar33 >> 7,0) & 1) |
                                     (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1 |
                                     (ushort)(SUB161(auVar33 >> 0x17,0) & 1) << 2 |
                                     (ushort)(SUB161(auVar33 >> 0x1f,0) & 1) << 3 |
                                     (ushort)(SUB161(auVar33 >> 0x27,0) & 1) << 4 |
                                     (ushort)(SUB161(auVar33 >> 0x2f,0) & 1) << 5 |
                                     (ushort)(SUB161(auVar33 >> 0x37,0) & 1) << 6 |
                                     (ushort)(SUB161(auVar33 >> 0x3f,0) & 1) << 7 |
                                     (ushort)(SUB161(auVar33 >> 0x47,0) & 1) << 8 |
                                     (ushort)(SUB161(auVar33 >> 0x4f,0) & 1) << 9 |
                                     (ushort)(SUB161(auVar33 >> 0x57,0) & 1) << 10 |
                                     (ushort)(SUB161(auVar33 >> 0x5f,0) & 1) << 0xb |
                                     (ushort)(SUB161(auVar33 >> 0x67,0) & 1) << 0xc |
                                     (ushort)(SUB161(auVar33 >> 0x6f,0) & 1) << 0xd |
                                     (ushort)(SUB161(auVar33 >> 0x77,0) & 1) << 0xe |
                                    (ushort)(byte)(auVar33[0xf] >> 7) << 0xf);
            pauVar18 = pauVar3 + 1;
            uVar22 = uVar32;
            pauVar21 = pauVar3;
            do {
              if ((short)uVar12 == 0) {
                do {
                  auVar33 = *pauVar18;
                  pauVar21 = pauVar21 + -0x20;
                  pauVar18 = pauVar18 + 1;
                  uVar12 = (ushort)((ushort)(SUB161(auVar33 >> 7,0) & 1) |
                                    (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1 |
                                    (ushort)(SUB161(auVar33 >> 0x17,0) & 1) << 2 |
                                    (ushort)(SUB161(auVar33 >> 0x1f,0) & 1) << 3 |
                                    (ushort)(SUB161(auVar33 >> 0x27,0) & 1) << 4 |
                                    (ushort)(SUB161(auVar33 >> 0x2f,0) & 1) << 5 |
                                    (ushort)(SUB161(auVar33 >> 0x37,0) & 1) << 6 |
                                    (ushort)(SUB161(auVar33 >> 0x3f,0) & 1) << 7 |
                                    (ushort)(SUB161(auVar33 >> 0x47,0) & 1) << 8 |
                                    (ushort)(SUB161(auVar33 >> 0x4f,0) & 1) << 9 |
                                    (ushort)(SUB161(auVar33 >> 0x57,0) & 1) << 10 |
                                    (ushort)(SUB161(auVar33 >> 0x5f,0) & 1) << 0xb |
                                    (ushort)(SUB161(auVar33 >> 0x67,0) & 1) << 0xc |
                                    (ushort)(SUB161(auVar33 >> 0x6f,0) & 1) << 0xd |
                                    (ushort)(SUB161(auVar33 >> 0x77,0) & 1) << 0xe |
                                   (ushort)(byte)(auVar33[0xf] >> 7) << 0xf) ^ 0xffff;
                } while (uVar12 == 0);
              }
              iVar13 = 0;
              for (uVar25 = uVar12; (uVar25 & 1) == 0; uVar25 = uVar25 >> 1 | 0x80000000) {
                iVar13 = iVar13 + 1;
              }
              uVar12 = uVar12 - 1 & uVar12;
              uVar25 = iVar13 << 5;
              uVar26 = *(undefined8 *)((long)pauVar21 + (-8 - (ulong)uVar25));
              uStack_261 = (undefined1)uVar26;
              uStack_260 = (undefined7)((ulong)uVar26 >> 8);
              uVar4 = *(undefined8 *)((long)pauVar21 + (-0x18 - (ulong)uVar25));
              uVar5 = *(undefined8 *)((long)pauVar21 + (-0x10 - (ulong)uVar25));
              lVar15 = -(long)pauVar3 - (ulong)uVar25;
              local_278._7_1_ = (undefined1)uVar4;
              uStack_270 = (undefined1)((ulong)uVar4 >> 8);
              uStack_26f = (undefined1)((ulong)uVar4 >> 0x10);
              uStack_26e = (undefined2)((ulong)uVar4 >> 0x18);
              uStack_26c = (undefined1)((ulong)uVar4 >> 0x28);
              uStack_26b = (undefined1)((ulong)uVar4 >> 0x30);
              uStack_26a = (undefined1)((ulong)uVar4 >> 0x38);
              uStack_269 = (undefined1)uVar5;
              uStack_268 = (undefined7)((ulong)uVar5 >> 8);
              (puVar27 + lVar15 + -0x20)[(long)*pauVar21] =
                   *(undefined1 *)((long)pauVar21 + (-0x20 - (ulong)uVar25));
              *(ulong *)(puVar27 + lVar15 + -0x1f + (long)*pauVar21) =
                   CONCAT17(local_278._7_1_,(undefined7)local_278);
              *(ulong *)((long)(puVar27 + lVar15 + -0x1f + (long)*pauVar21) + 8) =
                   CONCAT17(uStack_269,(int7)((ulong)uVar4 >> 8));
              *(undefined8 *)(puVar27 + lVar15 + -0x10 + (long)*pauVar21) = uVar5;
              *(undefined8 *)((long)(puVar27 + lVar15 + -0x10 + (long)*pauVar21) + 8) = uVar26;
              uVar22 = uVar22 - 1;
            } while (uVar22 != 0);
          }
          uVar26 = *(undefined8 *)(local_248 + -0x28);
        }
        uVar1 = *(undefined1 *)(local_248 + -8);
        lVar15 = -1;
        if (*(long *)(local_248 + -0x68) != -1) {
          lVar15 = *(long *)(local_248 + -0x58);
          if (lVar15 == 0) {
            local_1e0 = 1;
            lVar15 = 0;
          }
          else {
            local_1b0 = *(long *)(local_248 + -0x60);
            local_1e8 = uVar32;
            local_188 = uVar26;
            lVar19 = (*(code *)PTR_malloc_00713ae0)(lVar15);
            if (lVar19 == 0) {
                    /* try { // try from 00525c86 to 00525c92 has its CatchHandler @ 00525cec */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,lVar15);
            }
            local_1e0 = lVar19;
            (*(code *)PTR_memcpy_00713ae8)(lVar19,local_1b0,lVar15);
            uVar26 = local_188;
            uVar32 = local_1e8;
          }
        }
        lVar19 = -1;
        if (*(long *)(local_248 + -0x50) != -1) {
          lVar19 = *(long *)(local_248 + -0x40);
          if (lVar19 == 0) {
            local_140 = 1;
            local_1a8 = 0;
            lVar19 = 0;
          }
          else {
            local_1a8 = *(undefined8 *)(local_248 + -0x48);
            local_1e8 = uVar32;
            local_1b0 = lVar15;
            local_188 = uVar26;
            lVar15 = (*(code *)PTR_malloc_00713ae0)();
            if (lVar15 == 0) {
                    /* try { // try from 00525c95 to 00525ca1 has its CatchHandler @ 00525cc8 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,lVar19);
            }
            local_140 = lVar15;
            (*(code *)PTR_memcpy_00713ae8)(lVar15,local_1a8,lVar19);
            uVar26 = local_188;
            uVar32 = local_1e8;
            lVar15 = local_1b0;
            local_1a8 = lVar19;
          }
        }
        lVar16 = local_120 - ((long)local_1a0 - local_248);
        *(undefined1 (**) [16])(lVar16 + -0x80) = local_218;
        *(undefined8 **)(lVar16 + -0x78) = local_220;
        *(undefined1 (**) [16])(lVar16 + -0x70) = local_218;
        *(long *)(lVar16 + -0x68) = lVar15;
        *(long *)(lVar16 + -0x60) = local_1e0;
        *(long *)(lVar16 + -0x58) = lVar15;
        *(long *)(lVar16 + -0x50) = lVar19;
        *(long *)(lVar16 + -0x48) = local_140;
        *(long *)(lVar16 + -0x40) = local_1a8;
        *(undefined1 **)(lVar16 + -0x38) = puVar27;
        *(long *)(lVar16 + -0x30) = local_230;
        *(undefined8 *)(lVar16 + -0x28) = uVar26;
        *(ulong *)(lVar16 + -0x20) = uVar32;
        auVar8._8_8_ = uStack_130;
        auVar8._0_8_ = local_138;
        *(undefined1 (*) [16])(lVar16 + -0x18) = auVar8;
        *(undefined1 *)(lVar16 + -8) = uVar1;
        uVar12 = (uint)local_228 - 1 & (uint)local_228;
        lVar15 = local_210 + -1;
        lVar19 = ((long)local_1a0 - local_248 >> 7) + 1;
      } while (lVar15 != 0);
    }
    auVar33._8_8_ = local_110;
    auVar33._0_8_ = local_108;
    local_168 = local_148;
    local_170 = *(undefined8 *)(local_1d0 + 0x28);
    local_278._0_7_ = (undefined7)local_180;
    local_278._7_1_ = (undefined1)((ulong)local_180 >> 0x38);
    uStack_270 = (undefined1)uStack_178;
    uStack_26f = (undefined1)(uStack_178 >> 8);
    uStack_26e = (undefined2)(uStack_178 >> 0x10);
    uStack_26c = (undefined1)(uStack_178 >> 0x20);
    uStack_26b = (undefined1)(uStack_178 >> 0x28);
    uStack_26a = (undefined1)(uStack_178 >> 0x30);
    uStack_269 = (undefined1)(uStack_178 >> 0x38);
    uStack_268 = (undefined7)local_170;
    uStack_261 = (undefined1)(local_170 >> 0x38);
    uStack_260 = (undefined7)local_148;
    uStack_259 = (undefined1)((ulong)local_148 >> 0x38);
  }
  local_110 = auVar33._8_8_;
  local_108 = auVar33._0_8_;
  local_e8 = (undefined1 (*) [16])CONCAT17(local_278._7_1_,(undefined7)local_278);
  uStack_e0 = CONCAT17(uStack_269,
                       CONCAT16(uStack_26a,
                                CONCAT15(uStack_26b,
                                         CONCAT14(uStack_26c,
                                                  CONCAT22(uStack_26e,
                                                           CONCAT11(uStack_26f,uStack_270))))));
  local_d8 = CONCAT17(uStack_261,uStack_268);
  local_d0 = CONCAT17(uStack_259,uStack_260);
  local_b8 = 1;
  local_c8 = local_1c8;
  uStack_c0 = uStack_1c0;
  puStack_200 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(0x80);
  if (puStack_200 == (undefined4 *)0x0) {
                    /* try { // try from 00525c4a to 00525c58 has its CatchHandler @ 00525d7d */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x80);
  }
  local_208 = 0x80;
  local_278._0_7_ = SUB87(&local_208,0);
  local_278._7_1_ = (undefined1)((ulong)&local_208 >> 0x38);
  uStack_270 = 0xdf;
  uStack_26f = 0xb3;
  uStack_26e = 0x18;
  uStack_26c = 0;
  uStack_26b = 0;
  uStack_26a = 0;
  uStack_269 = 0;
  uStack_268 = 2;
  uStack_261 = 0;
  uStack_260 = 1;
  uStack_259 = 0;
  local_258 = 0;
  *puStack_200 = 0x20200a7b;
  local_1f8 = 4;
                    /* try { // try from 005245ad to 005245bd has its CatchHandler @ 00525d95 */
  FUN_00628a80(&local_208,"version",7);
  if ((ulong)(local_208 - local_1f8) < 2) {
                    /* try { // try from 00525b86 to 00525c38 has its CatchHandler @ 00525d95 */
    FUN_002ca600(&local_208,local_1f8,2,1,1);
  }
  *(undefined2 *)((long)puStack_200 + local_1f8) = 0x203a;
  local_1f8 = local_1f8 + 2;
  plVar24 = (long *)CONCAT17(local_278._7_1_,(undefined7)local_278);
  lVar15 = plVar24[2];
  if (*plVar24 == lVar15) {
    FUN_002ca600(plVar24,lVar15,1,1,1);
    lVar15 = plVar24[2];
  }
  *(undefined1 *)(plVar24[1] + lVar15) = 0x31;
  plVar24[2] = lVar15 + 1;
  local_258 = 1;
  local_228 = local_e8;
  local_230 = local_d0;
  plVar24 = (long *)CONCAT17(local_278._7_1_,(undefined7)local_278);
  lVar15 = plVar24[2];
  if ((ulong)(*plVar24 - lVar15) < 2) {
    FUN_002ca600(plVar24,lVar15,2,1,1);
    lVar15 = plVar24[2];
  }
  *(undefined2 *)(plVar24[1] + lVar15) = 0xa2c;
  lVar15 = lVar15 + 2;
  plVar24[2] = lVar15;
  puVar9 = PTR_memcpy_00713ae8;
  lVar19 = CONCAT17(uStack_259,uStack_260);
  if ((lVar19 != 0) && (uVar32 = CONCAT17(uStack_261,uStack_268), uVar32 != 0)) {
    uVar26 = CONCAT17(uStack_269,
                      CONCAT16(uStack_26a,
                               CONCAT15(uStack_26b,
                                        CONCAT14(uStack_26c,
                                                 CONCAT22(uStack_26e,CONCAT11(uStack_26f,uStack_270)
                                                         )))));
    do {
      if ((ulong)(*plVar24 - lVar15) < uVar32) {
                    /* try { // try from 005246b8 to 005246d0 has its CatchHandler @ 00525ca4 */
        FUN_002ca600(plVar24,lVar15,uVar32,1,1);
        lVar15 = plVar24[2];
      }
      (*(code *)puVar9)(plVar24[1] + lVar15,uVar26,uVar32);
      lVar15 = lVar15 + uVar32;
      plVar24[2] = lVar15;
      lVar19 = lVar19 + -1;
    } while (lVar19 != 0);
  }
                    /* try { // try from 005246dc to 005246ec has its CatchHandler @ 00525d95 */
  FUN_00628a80(CONCAT17(local_278._7_1_,(undefined7)local_278),"accounts",8);
  plVar24 = (long *)CONCAT17(local_278._7_1_,(undefined7)local_278);
  lVar15 = plVar24[2];
  if ((ulong)(*plVar24 - lVar15) < 2) {
    FUN_002ca600(plVar24,lVar15,2,1,1);
    lVar15 = plVar24[2];
  }
  *(undefined2 *)(plVar24[1] + lVar15) = 0x203a;
  plVar24[2] = lVar15 + 2;
  local_248 = *(long *)*local_228;
  uStack_240 = *(ulong *)(*local_228 + 8);
  plVar24 = (long *)CONCAT17(local_278._7_1_,(undefined7)local_278);
  lVar15 = CONCAT17(uStack_259,uStack_260) + 1;
  uStack_260 = (undefined7)lVar15;
  uStack_259 = (undefined1)((ulong)lVar15 >> 0x38);
  local_258 = 0;
  lVar15 = plVar24[2];
  if (*plVar24 == lVar15) {
    FUN_002ca600(plVar24,lVar15,1,1,1);
    lVar15 = plVar24[2];
  }
  *(undefined1 *)(plVar24[1] + lVar15) = 0x7b;
  plVar24[2] = lVar15 + 1;
  if (local_230 != 0) {
    local_138 = local_228 + 1;
    auVar6._8_8_ = uStack_240;
    auVar6._0_8_ = local_248;
    uVar12 = ~(uint)(ushort)((ushort)(SUB161(auVar6 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar6 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar6 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar6 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar6 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar6 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar6 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar6 >> 0x3f,0) & 1) << 7 |
                             (ushort)((byte)(uStack_240 >> 7) & 1) << 8 |
                             (ushort)((byte)(uStack_240 >> 0xf) & 1) << 9 |
                             (ushort)((byte)(uStack_240 >> 0x17) & 1) << 10 |
                             (ushort)((byte)(uStack_240 >> 0x1f) & 1) << 0xb |
                             (ushort)((byte)(uStack_240 >> 0x27) & 1) << 0xc |
                             (ushort)((byte)(uStack_240 >> 0x2f) & 1) << 0xd |
                             (ushort)((byte)(uStack_240 >> 0x37) & 1) << 0xe |
                            (ushort)(byte)(uStack_240 >> 0x3f) << 0xf);
    bVar11 = true;
    pauVar23 = local_228;
    do {
      if ((short)uVar12 == 0) {
        do {
          auVar33 = *local_138;
          pauVar23 = pauVar23 + -0x80;
          local_138 = local_138 + 1;
          uVar12 = (ushort)((ushort)(SUB161(auVar33 >> 7,0) & 1) |
                            (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1 |
                            (ushort)(SUB161(auVar33 >> 0x17,0) & 1) << 2 |
                            (ushort)(SUB161(auVar33 >> 0x1f,0) & 1) << 3 |
                            (ushort)(SUB161(auVar33 >> 0x27,0) & 1) << 4 |
                            (ushort)(SUB161(auVar33 >> 0x2f,0) & 1) << 5 |
                            (ushort)(SUB161(auVar33 >> 0x37,0) & 1) << 6 |
                            (ushort)(SUB161(auVar33 >> 0x3f,0) & 1) << 7 |
                            (ushort)(SUB161(auVar33 >> 0x47,0) & 1) << 8 |
                            (ushort)(SUB161(auVar33 >> 0x4f,0) & 1) << 9 |
                            (ushort)(SUB161(auVar33 >> 0x57,0) & 1) << 10 |
                            (ushort)(SUB161(auVar33 >> 0x5f,0) & 1) << 0xb |
                            (ushort)(SUB161(auVar33 >> 0x67,0) & 1) << 0xc |
                            (ushort)(SUB161(auVar33 >> 0x6f,0) & 1) << 0xd |
                            (ushort)(SUB161(auVar33 >> 0x77,0) & 1) << 0xe |
                           (ushort)(byte)(auVar33[0xf] >> 7) << 0xf) ^ 0xffff;
        } while (uVar12 == 0);
      }
      local_1a0 = (undefined1 (*) [16])(ulong)uVar12;
      iVar13 = 0;
      for (; (uVar12 & 1) == 0; uVar12 = uVar12 >> 1 | 0x80000000) {
        iVar13 = iVar13 + 1;
      }
      local_1d8 = (long)pauVar23 - (ulong)(uint)(iVar13 << 7);
      local_248 = *(undefined8 *)(local_1d8 - 0x78);
      uVar26 = *(undefined8 *)(local_1d8 - 0x70);
      plVar24 = (long *)CONCAT17(local_278._7_1_,(undefined7)local_278);
      local_228 = pauVar23;
      if (bVar11) {
        lVar15 = plVar24[2];
        if (*plVar24 == lVar15) {
          FUN_002ca600(plVar24,lVar15,1,1,1);
          lVar15 = plVar24[2];
        }
        *(undefined1 *)(plVar24[1] + lVar15) = 10;
        lVar15 = lVar15 + 1;
        plVar24[2] = lVar15;
        lVar19 = CONCAT17(uStack_259,uStack_260);
      }
      else {
        lVar15 = plVar24[2];
        if ((ulong)(*plVar24 - lVar15) < 2) {
          FUN_002ca600(plVar24,lVar15,2,1,1);
          lVar15 = plVar24[2];
        }
        *(undefined2 *)(plVar24[1] + lVar15) = 0xa2c;
        lVar15 = lVar15 + 2;
        plVar24[2] = lVar15;
        lVar19 = CONCAT17(uStack_259,uStack_260);
      }
      if ((lVar19 != 0) && (uVar32 = CONCAT17(uStack_261,uStack_268), uVar32 != 0)) {
        uVar4 = CONCAT17(uStack_269,
                         CONCAT16(uStack_26a,
                                  CONCAT15(uStack_26b,
                                           CONCAT14(uStack_26c,
                                                    CONCAT22(uStack_26e,
                                                             CONCAT11(uStack_26f,uStack_270))))));
        do {
          if ((ulong)(*plVar24 - lVar15) < uVar32) {
                    /* try { // try from 005248ac to 005248c4 has its CatchHandler @ 00525cae */
            FUN_002ca600(plVar24,lVar15,uVar32,1,1);
            lVar15 = plVar24[2];
          }
          (*(code *)PTR_memcpy_00713ae8)(plVar24[1] + lVar15,uVar4,uVar32);
          lVar15 = lVar15 + uVar32;
          plVar24[2] = lVar15;
          lVar19 = lVar19 + -1;
        } while (lVar19 != 0);
      }
                    /* try { // try from 005248d5 to 005248e1 has its CatchHandler @ 00525d97 */
      FUN_00628a80(CONCAT17(local_278._7_1_,(undefined7)local_278),local_248,uVar26);
      plVar24 = (long *)CONCAT17(local_278._7_1_,(undefined7)local_278);
      lVar15 = plVar24[2];
      if ((ulong)(*plVar24 - lVar15) < 2) {
        FUN_002ca600(plVar24,lVar15,2,1,1);
        lVar15 = plVar24[2];
      }
      *(undefined2 *)(plVar24[1] + lVar15) = 0x203a;
      plVar24[2] = lVar15 + 2;
      plVar24 = (long *)CONCAT17(local_278._7_1_,(undefined7)local_278);
      lVar15 = CONCAT17(uStack_259,uStack_260) + 1;
      uStack_260 = (undefined7)lVar15;
      uStack_259 = (undefined1)((ulong)lVar15 >> 0x38);
      local_258 = 0;
      lVar15 = plVar24[2];
      if (*plVar24 == lVar15) {
        FUN_002ca600(plVar24,lVar15,1,1,1);
        lVar15 = plVar24[2];
      }
      *(undefined1 *)(plVar24[1] + lVar15) = 0x7b;
      plVar24[2] = lVar15 + 1;
      local_198 = 0;
      local_190 = &local_278;
      puVar17 = *(undefined8 **)(local_1d8 - 0x38);
      local_210 = *(long *)(local_1d8 - 0x20);
      plVar24 = (long *)CONCAT17(local_278._7_1_,(undefined7)local_278);
      lVar15 = plVar24[2];
      if (*plVar24 == lVar15) {
        FUN_002ca600(plVar24,lVar15,1,1,1);
        lVar15 = plVar24[2];
      }
      *(undefined1 *)(plVar24[1] + lVar15) = 10;
      lVar15 = lVar15 + 1;
      plVar24[2] = lVar15;
      lVar19 = CONCAT17(uStack_259,uStack_260);
      if ((lVar19 != 0) && (uVar32 = CONCAT17(uStack_261,uStack_268), uVar32 != 0)) {
        uVar26 = CONCAT17(uStack_269,
                          CONCAT16(uStack_26a,
                                   CONCAT15(uStack_26b,
                                            CONCAT14(uStack_26c,
                                                     CONCAT22(uStack_26e,
                                                              CONCAT11(uStack_26f,uStack_270))))));
        do {
          if ((ulong)(*plVar24 - lVar15) < uVar32) {
                    /* try { // try from 005249cc to 005249e4 has its CatchHandler @ 00525ca9 */
            FUN_002ca600(plVar24,lVar15,uVar32,1,1);
            lVar15 = plVar24[2];
          }
          (*(code *)PTR_memcpy_00713ae8)(plVar24[1] + lVar15,uVar26,uVar32);
          lVar15 = lVar15 + uVar32;
          plVar24[2] = lVar15;
          lVar19 = lVar19 + -1;
        } while (lVar19 != 0);
      }
      local_197 = 2;
                    /* try { // try from 005249fd to 00524a0d has its CatchHandler @ 00525d97 */
      FUN_00628a80(CONCAT17(local_278._7_1_,(undefined7)local_278),"families",8);
      plVar24 = (long *)CONCAT17(local_278._7_1_,(undefined7)local_278);
      lVar15 = plVar24[2];
      if ((ulong)(*plVar24 - lVar15) < 2) {
        FUN_002ca600(plVar24,lVar15,2,1,1);
        lVar15 = plVar24[2];
      }
      *(undefined2 *)(plVar24[1] + lVar15) = 0x203a;
      plVar24[2] = lVar15 + 2;
      local_248 = *puVar17;
      uStack_240 = puVar17[1];
      plVar24 = (long *)CONCAT17(local_278._7_1_,(undefined7)local_278);
      lVar15 = CONCAT17(uStack_259,uStack_260) + 1;
      uStack_260 = (undefined7)lVar15;
      uStack_259 = (undefined1)((ulong)lVar15 >> 0x38);
      local_258 = 0;
      lVar15 = plVar24[2];
      if (*plVar24 == lVar15) {
        FUN_002ca600(plVar24,lVar15,1,1,1);
        lVar15 = plVar24[2];
      }
      *(undefined1 *)(plVar24[1] + lVar15) = 0x7b;
      plVar24[2] = lVar15 + 1;
      if (local_210 != 0) {
        local_218 = (undefined1 (*) [16])(puVar17 + 2);
        auVar7._8_8_ = uStack_240;
        auVar7._0_8_ = local_248;
        uVar12 = ~(uint)(ushort)((ushort)(SUB161(auVar7 >> 7,0) & 1) |
                                 (ushort)(SUB161(auVar7 >> 0xf,0) & 1) << 1 |
                                 (ushort)(SUB161(auVar7 >> 0x17,0) & 1) << 2 |
                                 (ushort)(SUB161(auVar7 >> 0x1f,0) & 1) << 3 |
                                 (ushort)(SUB161(auVar7 >> 0x27,0) & 1) << 4 |
                                 (ushort)(SUB161(auVar7 >> 0x2f,0) & 1) << 5 |
                                 (ushort)(SUB161(auVar7 >> 0x37,0) & 1) << 6 |
                                 (ushort)(SUB161(auVar7 >> 0x3f,0) & 1) << 7 |
                                 (ushort)((byte)(uStack_240 >> 7) & 1) << 8 |
                                 (ushort)((byte)(uStack_240 >> 0xf) & 1) << 9 |
                                 (ushort)((byte)(uStack_240 >> 0x17) & 1) << 10 |
                                 (ushort)((byte)(uStack_240 >> 0x1f) & 1) << 0xb |
                                 (ushort)((byte)(uStack_240 >> 0x27) & 1) << 0xc |
                                 (ushort)((byte)(uStack_240 >> 0x2f) & 1) << 0xd |
                                 (ushort)((byte)(uStack_240 >> 0x37) & 1) << 0xe |
                                (ushort)(byte)(uStack_240 >> 0x3f) << 0xf);
        bVar11 = true;
        local_220 = puVar17;
        do {
          if ((short)uVar12 == 0) {
            do {
              auVar33 = *local_218;
              local_220 = local_220 + -0x40;
              local_218 = local_218 + 1;
              uVar12 = (ushort)((ushort)(SUB161(auVar33 >> 7,0) & 1) |
                                (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1 |
                                (ushort)(SUB161(auVar33 >> 0x17,0) & 1) << 2 |
                                (ushort)(SUB161(auVar33 >> 0x1f,0) & 1) << 3 |
                                (ushort)(SUB161(auVar33 >> 0x27,0) & 1) << 4 |
                                (ushort)(SUB161(auVar33 >> 0x2f,0) & 1) << 5 |
                                (ushort)(SUB161(auVar33 >> 0x37,0) & 1) << 6 |
                                (ushort)(SUB161(auVar33 >> 0x3f,0) & 1) << 7 |
                                (ushort)(SUB161(auVar33 >> 0x47,0) & 1) << 8 |
                                (ushort)(SUB161(auVar33 >> 0x4f,0) & 1) << 9 |
                                (ushort)(SUB161(auVar33 >> 0x57,0) & 1) << 10 |
                                (ushort)(SUB161(auVar33 >> 0x5f,0) & 1) << 0xb |
                                (ushort)(SUB161(auVar33 >> 0x67,0) & 1) << 0xc |
                                (ushort)(SUB161(auVar33 >> 0x6f,0) & 1) << 0xd |
                                (ushort)(SUB161(auVar33 >> 0x77,0) & 1) << 0xe |
                               (ushort)(byte)(auVar33[0xf] >> 7) << 0xf) ^ 0xffff;
            } while (uVar12 == 0);
          }
          iVar13 = 0;
          for (uVar25 = uVar12; (uVar25 & 1) == 0; uVar25 = uVar25 >> 1 | 0x80000000) {
            iVar13 = iVar13 + 1;
          }
          local_248 = (long)local_220 - (ulong)(uint)(iVar13 << 5);
          local_1c8 = (ulong)*(byte *)(local_248 + -0x20);
          plVar24 = (long *)CONCAT17(local_278._7_1_,(undefined7)local_278);
          if (bVar11) {
            lVar15 = plVar24[2];
            if (*plVar24 == lVar15) {
              FUN_002ca600(plVar24,lVar15,1,1,1);
              lVar15 = plVar24[2];
            }
            *(undefined1 *)(plVar24[1] + lVar15) = 10;
            lVar15 = lVar15 + 1;
            plVar24[2] = lVar15;
            lVar19 = CONCAT17(uStack_259,uStack_260);
          }
          else {
            lVar15 = plVar24[2];
            if ((ulong)(*plVar24 - lVar15) < 2) {
              FUN_002ca600(plVar24,lVar15,2,1,1);
              lVar15 = plVar24[2];
            }
            *(undefined2 *)(plVar24[1] + lVar15) = 0xa2c;
            lVar15 = lVar15 + 2;
            plVar24[2] = lVar15;
            lVar19 = CONCAT17(uStack_259,uStack_260);
          }
          if ((lVar19 != 0) && (uVar32 = CONCAT17(uStack_261,uStack_268), uVar32 != 0)) {
            uVar26 = CONCAT17(uStack_269,
                              CONCAT16(uStack_26a,
                                       CONCAT15(uStack_26b,
                                                CONCAT14(uStack_26c,
                                                         CONCAT22(uStack_26e,
                                                                  CONCAT11(uStack_26f,uStack_270))))
                                      ));
            do {
              if ((ulong)(*plVar24 - lVar15) < uVar32) {
                    /* try { // try from 00524bac to 00524bc4 has its CatchHandler @ 00525d7b */
                FUN_002ca600(plVar24,lVar15,uVar32,1,1);
                lVar15 = plVar24[2];
              }
              (*(code *)PTR_memcpy_00713ae8)(plVar24[1] + lVar15,uVar26,uVar32);
              lVar15 = lVar15 + uVar32;
              plVar24[2] = lVar15;
              lVar19 = lVar19 + -1;
            } while (lVar19 != 0);
          }
                    /* try { // try from 00524bf6 to 00524bfa has its CatchHandler @ 00525d99 */
          FUN_00628a80(CONCAT17(local_278._7_1_,(undefined7)local_278),
                       &DAT_00192fe8 + *(int *)(&DAT_00192fe8 + local_1c8 * 4),
                       *(undefined8 *)(&DAT_0015e120 + local_1c8 * 8));
          plVar24 = (long *)CONCAT17(local_278._7_1_,(undefined7)local_278);
          lVar15 = plVar24[2];
          if ((ulong)(*plVar24 - lVar15) < 2) {
                    /* try { // try from 00525239 to 0052547b has its CatchHandler @ 00525d99 */
            FUN_002ca600(plVar24,lVar15,2,1,1);
            lVar15 = plVar24[2];
          }
          *(undefined2 *)(plVar24[1] + lVar15) = 0x203a;
          plVar24[2] = lVar15 + 2;
          plVar24 = (long *)CONCAT17(local_278._7_1_,(undefined7)local_278);
          lVar15 = CONCAT17(uStack_259,uStack_260) + 1;
          uStack_260 = (undefined7)lVar15;
          uStack_259 = (undefined1)((ulong)lVar15 >> 0x38);
          local_258 = 0;
          lVar15 = plVar24[2];
          if (*plVar24 == lVar15) {
            FUN_002ca600(plVar24,lVar15,1,1,1);
            lVar15 = plVar24[2];
          }
          *(undefined1 *)(plVar24[1] + lVar15) = 0x7b;
          plVar24[2] = lVar15 + 1;
          local_1c8 = *(undefined8 *)(local_248 + -0x18);
          plVar24 = (long *)CONCAT17(local_278._7_1_,(undefined7)local_278);
          lVar15 = plVar24[2];
          if (*plVar24 == lVar15) {
            FUN_002ca600(plVar24,lVar15,1,1,1);
            lVar15 = plVar24[2];
          }
          *(undefined1 *)(plVar24[1] + lVar15) = 10;
          lVar15 = lVar15 + 1;
          plVar24[2] = lVar15;
          lVar19 = CONCAT17(uStack_259,uStack_260);
          if ((lVar19 != 0) && (uVar32 = CONCAT17(uStack_261,uStack_268), uVar32 != 0)) {
            uVar26 = CONCAT17(uStack_269,
                              CONCAT16(uStack_26a,
                                       CONCAT15(uStack_26b,
                                                CONCAT14(uStack_26c,
                                                         CONCAT22(uStack_26e,
                                                                  CONCAT11(uStack_26f,uStack_270))))
                                      ));
            do {
              if ((ulong)(*plVar24 - lVar15) < uVar32) {
                    /* try { // try from 00524ccc to 00524ce4 has its CatchHandler @ 00525d79 */
                FUN_002ca600(plVar24,lVar15,uVar32,1,1);
                lVar15 = plVar24[2];
              }
              (*(code *)PTR_memcpy_00713ae8)(plVar24[1] + lVar15,uVar26,uVar32);
              lVar15 = lVar15 + uVar32;
              plVar24[2] = lVar15;
              lVar19 = lVar19 + -1;
            } while (lVar19 != 0);
          }
                    /* try { // try from 00524cf5 to 00524d4a has its CatchHandler @ 00525d99 */
          FUN_00628a80(CONCAT17(local_278._7_1_,(undefined7)local_278),"until_epoch_ms",0xe);
          plVar24 = (long *)CONCAT17(local_278._7_1_,(undefined7)local_278);
          lVar15 = plVar24[2];
          if ((ulong)(*plVar24 - lVar15) < 2) {
            FUN_002ca600(plVar24,lVar15,2,1,1);
            lVar15 = plVar24[2];
          }
          *(undefined2 *)(plVar24[1] + lVar15) = 0x203a;
          plVar24[2] = lVar15 + 2;
          plVar24 = (long *)CONCAT17(local_278._7_1_,(undefined7)local_278);
          lVar19 = FUN_00679580(local_1c8,&local_180);
          uVar32 = 0x14 - lVar19;
          lVar15 = plVar24[2];
          if ((ulong)(*plVar24 - lVar15) < uVar32) {
            FUN_002ca600(plVar24,lVar15,uVar32,1,1);
            lVar15 = plVar24[2];
LAB_00524d70:
            (*(code *)PTR_memcpy_00713ae8)(plVar24[1] + lVar15,(long)&local_180 + lVar19,uVar32);
          }
          else if ((int)lVar19 != 0x14) goto LAB_00524d70;
          plVar24[2] = lVar15 + uVar32;
          local_258 = 1;
          local_1c8 = CONCAT44(local_1c8._4_4_,*(undefined4 *)(local_248 + -8));
          plVar24 = (long *)CONCAT17(local_278._7_1_,(undefined7)local_278);
          lVar15 = plVar24[2];
          if ((ulong)(*plVar24 - lVar15) < 2) {
            FUN_002ca600(plVar24,lVar15,2,1,1);
            lVar15 = plVar24[2];
          }
          *(undefined2 *)(plVar24[1] + lVar15) = 0xa2c;
          lVar15 = lVar15 + 2;
          plVar24[2] = lVar15;
          lVar19 = CONCAT17(uStack_259,uStack_260);
          if ((lVar19 != 0) && (uVar32 = CONCAT17(uStack_261,uStack_268), uVar32 != 0)) {
            uVar26 = CONCAT17(uStack_269,
                              CONCAT16(uStack_26a,
                                       CONCAT15(uStack_26b,
                                                CONCAT14(uStack_26c,
                                                         CONCAT22(uStack_26e,
                                                                  CONCAT11(uStack_26f,uStack_270))))
                                      ));
            do {
              if ((ulong)(*plVar24 - lVar15) < uVar32) {
                    /* try { // try from 00524e1c to 00524e34 has its CatchHandler @ 00525d77 */
                FUN_002ca600(plVar24,lVar15,uVar32,1,1);
                lVar15 = plVar24[2];
              }
              (*(code *)PTR_memcpy_00713ae8)(plVar24[1] + lVar15,uVar26,uVar32);
              lVar15 = lVar15 + uVar32;
              plVar24[2] = lVar15;
              lVar19 = lVar19 + -1;
            } while (lVar19 != 0);
          }
                    /* try { // try from 00524e45 to 00524e99 has its CatchHandler @ 00525d99 */
          FUN_00628a80(CONCAT17(local_278._7_1_,(undefined7)local_278),"consecutive",0xb);
          plVar24 = (long *)CONCAT17(local_278._7_1_,(undefined7)local_278);
          lVar15 = plVar24[2];
          if ((ulong)(*plVar24 - lVar15) < 2) {
            FUN_002ca600(plVar24,lVar15,2,1,1);
            lVar15 = plVar24[2];
          }
          *(undefined2 *)(plVar24[1] + lVar15) = 0x203a;
          plVar24[2] = lVar15 + 2;
          plVar24 = (long *)CONCAT17(local_278._7_1_,(undefined7)local_278);
          lVar19 = FUN_00679470(local_1c8 & 0xffffffff,&local_180);
          uVar32 = 10 - lVar19;
          lVar15 = plVar24[2];
          if ((ulong)(*plVar24 - lVar15) < uVar32) {
            FUN_002ca600(plVar24,lVar15,uVar32,1,1);
            lVar15 = plVar24[2];
LAB_00524ebf:
            (*(code *)PTR_memcpy_00713ae8)(plVar24[1] + lVar15,(long)&local_180 + lVar19,uVar32);
          }
          else if ((int)lVar19 != 10) goto LAB_00524ebf;
          plVar24[2] = lVar15 + uVar32;
          local_258 = 1;
          local_1c8 = (ulong)*(byte *)(local_248 + -4);
          plVar24 = (long *)CONCAT17(local_278._7_1_,(undefined7)local_278);
          lVar15 = plVar24[2];
          if ((ulong)(*plVar24 - lVar15) < 2) {
            FUN_002ca600(plVar24,lVar15,2,1,1);
            lVar15 = plVar24[2];
          }
          *(undefined2 *)(plVar24[1] + lVar15) = 0xa2c;
          lVar15 = lVar15 + 2;
          plVar24[2] = lVar15;
          lVar19 = CONCAT17(uStack_259,uStack_260);
          if ((lVar19 != 0) && (uVar32 = CONCAT17(uStack_261,uStack_268), uVar32 != 0)) {
            uVar26 = CONCAT17(uStack_269,
                              CONCAT16(uStack_26a,
                                       CONCAT15(uStack_26b,
                                                CONCAT14(uStack_26c,
                                                         CONCAT22(uStack_26e,
                                                                  CONCAT11(uStack_26f,uStack_270))))
                                      ));
            do {
              if ((ulong)(*plVar24 - lVar15) < uVar32) {
                    /* try { // try from 00524f6c to 00524f84 has its CatchHandler @ 00525d75 */
                FUN_002ca600(plVar24,lVar15,uVar32,1,1);
                lVar15 = plVar24[2];
              }
              (*(code *)PTR_memcpy_00713ae8)(plVar24[1] + lVar15,uVar26,uVar32);
              lVar15 = lVar15 + uVar32;
              plVar24[2] = lVar15;
              lVar19 = lVar19 + -1;
            } while (lVar19 != 0);
          }
                    /* try { // try from 00524f95 to 00524ffb has its CatchHandler @ 00525d99 */
          FUN_00628a80(CONCAT17(local_278._7_1_,(undefined7)local_278),"kind",4);
          plVar24 = (long *)CONCAT17(local_278._7_1_,(undefined7)local_278);
          lVar15 = plVar24[2];
          if ((ulong)(*plVar24 - lVar15) < 2) {
            FUN_002ca600(plVar24,lVar15,2,1,1);
            lVar15 = plVar24[2];
          }
          *(undefined2 *)(plVar24[1] + lVar15) = 0x203a;
          plVar24[2] = lVar15 + 2;
          FUN_00628a80(CONCAT17(local_278._7_1_,(undefined7)local_278),
                       &DAT_00192ff8 + *(int *)(&DAT_00192ff8 + local_1c8 * 4),
                       *(undefined8 *)(&DAT_00193010 + local_1c8 * 8));
          local_258 = 1;
          local_248 = *(undefined8 *)(local_248 + -0x10);
          plVar24 = (long *)CONCAT17(local_278._7_1_,(undefined7)local_278);
          lVar15 = plVar24[2];
          if ((ulong)(*plVar24 - lVar15) < 2) {
            FUN_002ca600(plVar24,lVar15,2,1,1);
            lVar15 = plVar24[2];
          }
          *(undefined2 *)(plVar24[1] + lVar15) = 0xa2c;
          lVar15 = lVar15 + 2;
          plVar24[2] = lVar15;
          lVar19 = CONCAT17(uStack_259,uStack_260);
          if ((lVar19 != 0) && (uVar32 = CONCAT17(uStack_261,uStack_268), uVar32 != 0)) {
            uVar26 = CONCAT17(uStack_269,
                              CONCAT16(uStack_26a,
                                       CONCAT15(uStack_26b,
                                                CONCAT14(uStack_26c,
                                                         CONCAT22(uStack_26e,
                                                                  CONCAT11(uStack_26f,uStack_270))))
                                      ));
            do {
              if ((ulong)(*plVar24 - lVar15) < uVar32) {
                    /* try { // try from 0052508c to 005250a4 has its CatchHandler @ 00525d73 */
                FUN_002ca600(plVar24,lVar15,uVar32,1,1);
                lVar15 = plVar24[2];
              }
              (*(code *)PTR_memcpy_00713ae8)(plVar24[1] + lVar15,uVar26,uVar32);
              lVar15 = lVar15 + uVar32;
              plVar24[2] = lVar15;
              lVar19 = lVar19 + -1;
            } while (lVar19 != 0);
          }
                    /* try { // try from 005250b5 to 00525107 has its CatchHandler @ 00525d99 */
          FUN_00628a80(CONCAT17(local_278._7_1_,(undefined7)local_278),"last_updated_ms",0xf);
          plVar24 = (long *)CONCAT17(local_278._7_1_,(undefined7)local_278);
          lVar15 = plVar24[2];
          if ((ulong)(*plVar24 - lVar15) < 2) {
            FUN_002ca600(plVar24,lVar15,2,1,1);
            lVar15 = plVar24[2];
          }
          *(undefined2 *)(plVar24[1] + lVar15) = 0x203a;
          plVar24[2] = lVar15 + 2;
          plVar24 = (long *)CONCAT17(local_278._7_1_,(undefined7)local_278);
          lVar19 = FUN_00679580(local_248,&local_180);
          uVar32 = 0x14 - lVar19;
          lVar15 = plVar24[2];
          if ((ulong)(*plVar24 - lVar15) < uVar32) {
            FUN_002ca600(plVar24,lVar15,uVar32,1,1);
            lVar15 = plVar24[2];
LAB_0052512d:
            (*(code *)PTR_memcpy_00713ae8)(plVar24[1] + lVar15,(long)&local_180 + lVar19,uVar32);
          }
          else if ((int)lVar19 != 0x14) goto LAB_0052512d;
          plVar24[2] = lVar15 + uVar32;
          local_258 = 1;
          plVar24 = (long *)CONCAT17(local_278._7_1_,(undefined7)local_278);
          lVar19 = CONCAT17(uStack_259,uStack_260) + -1;
          uStack_260 = (undefined7)lVar19;
          uStack_259 = (undefined1)((ulong)lVar19 >> 0x38);
          lVar15 = plVar24[2];
          if (*plVar24 == lVar15) {
            FUN_002ca600(plVar24,lVar15,1,1,1);
            lVar15 = plVar24[2];
          }
          *(undefined1 *)(plVar24[1] + lVar15) = 10;
          lVar15 = lVar15 + 1;
          plVar24[2] = lVar15;
          if ((lVar19 != 0) && (uVar32 = CONCAT17(uStack_261,uStack_268), uVar32 != 0)) {
            uVar26 = CONCAT17(uStack_269,
                              CONCAT16(uStack_26a,
                                       CONCAT15(uStack_26b,
                                                CONCAT14(uStack_26c,
                                                         CONCAT22(uStack_26e,
                                                                  CONCAT11(uStack_26f,uStack_270))))
                                      ));
            do {
              if ((ulong)(*plVar24 - lVar15) < uVar32) {
                    /* try { // try from 005251cc to 005251e4 has its CatchHandler @ 00525d71 */
                FUN_002ca600(plVar24,lVar15,uVar32,1,1);
                lVar15 = plVar24[2];
              }
              (*(code *)PTR_memcpy_00713ae8)(plVar24[1] + lVar15,uVar26,uVar32);
              lVar15 = lVar15 + uVar32;
              plVar24[2] = lVar15;
              lVar19 = lVar19 + -1;
            } while (lVar19 != 0);
          }
          if (*plVar24 == lVar15) {
            FUN_002ca600(plVar24,lVar15,1,1,1);
            lVar15 = plVar24[2];
          }
          uVar12 = uVar12 - 1 & uVar12;
          local_210 = local_210 + -1;
          *(undefined1 *)(plVar24[1] + lVar15) = 0x7d;
          plVar24[2] = lVar15 + 1;
          local_258 = 1;
          bVar11 = false;
        } while (local_210 != 0);
        plVar24 = (long *)CONCAT17(local_278._7_1_,(undefined7)local_278);
        local_210 = 0;
      }
                    /* try { // try from 0052548f to 00525496 has its CatchHandler @ 00525d97 */
      FUN_00327890(&uStack_270,plVar24);
      local_258 = 1;
      bVar2 = *(byte *)(local_1d8 - 8);
      plVar24 = (long *)CONCAT17(local_278._7_1_,(undefined7)local_278);
      lVar15 = plVar24[2];
      if ((ulong)(*plVar24 - lVar15) < 2) {
        FUN_002ca600(plVar24,lVar15,2,1,1);
        lVar15 = plVar24[2];
      }
      *(undefined2 *)(plVar24[1] + lVar15) = 0xa2c;
      lVar15 = lVar15 + 2;
      plVar24[2] = lVar15;
      lVar19 = CONCAT17(uStack_259,uStack_260);
      if ((lVar19 != 0) && (uVar32 = CONCAT17(uStack_261,uStack_268), uVar32 != 0)) {
        uVar26 = CONCAT17(uStack_269,
                          CONCAT16(uStack_26a,
                                   CONCAT15(uStack_26b,
                                            CONCAT14(uStack_26c,
                                                     CONCAT22(uStack_26e,
                                                              CONCAT11(uStack_26f,uStack_270))))));
        do {
          if ((ulong)(*plVar24 - lVar15) < uVar32) {
                    /* try { // try from 0052551c to 00525534 has its CatchHandler @ 00525cb3 */
            FUN_002ca600(plVar24,lVar15,uVar32,1,1);
            lVar15 = plVar24[2];
          }
          (*(code *)PTR_memcpy_00713ae8)(plVar24[1] + lVar15,uVar26,uVar32);
          lVar15 = lVar15 + uVar32;
          plVar24[2] = lVar15;
          lVar19 = lVar19 + -1;
        } while (lVar19 != 0);
      }
      local_197 = '\x02';
                    /* try { // try from 0052554d to 00525801 has its CatchHandler @ 00525d97 */
      FUN_00628a80(CONCAT17(local_278._7_1_,(undefined7)local_278),
                   "validation_requiredauth_permanentrate_limited_generic",0x13);
      pauVar23 = local_228;
      plVar24 = (long *)CONCAT17(local_278._7_1_,(undefined7)local_278);
      lVar15 = plVar24[2];
      if ((ulong)(*plVar24 - lVar15) < 2) {
        FUN_002ca600(plVar24,lVar15,2,1,1);
        lVar15 = plVar24[2];
      }
      *(undefined2 *)(plVar24[1] + lVar15) = 0x203a;
      plVar24[2] = lVar15 + 2;
      plVar24 = (long *)CONCAT17(local_278._7_1_,(undefined7)local_278);
      if ((bVar2 & 1) == 0) {
        lVar15 = plVar24[2];
        if ((ulong)(*plVar24 - lVar15) < 5) {
          FUN_002ca600(plVar24,lVar15,5,1,1);
          lVar15 = plVar24[2];
        }
        lVar19 = plVar24[1];
        *(undefined1 *)(lVar19 + 4 + lVar15) = 0x65;
        *(undefined4 *)(lVar19 + lVar15) = 0x736c6166;
        lVar15 = lVar15 + 5;
      }
      else {
        lVar15 = plVar24[2];
        if ((ulong)(*plVar24 - lVar15) < 4) {
          FUN_002ca600(plVar24,lVar15,4,1,1);
          lVar15 = plVar24[2];
        }
        *(undefined4 *)(plVar24[1] + lVar15) = 0x65757274;
        lVar15 = lVar15 + 4;
      }
      plVar24[2] = lVar15;
      local_258 = 1;
      puVar14 = (undefined4 *)FUN_003238a0(&local_198,"validation_url",0xe,local_1d8 - 0x68);
      if ((puVar14 != (undefined4 *)0x0) ||
         (puVar14 = (undefined4 *)
                    FUN_003238a0(&local_198,"auth_permanent_error",0x14,local_1d8 - 0x50),
         puVar14 != (undefined4 *)0x0)) {
        if (local_208 != 0) {
          (*(code *)PTR_free_00713af8)(puStack_200);
        }
        goto LAB_00525961;
      }
      if (((local_198 & 1) == 0) && (local_197 != '\0')) {
        FUN_00327890(local_190 + 1,*local_190);
      }
      uVar12 = (uint)local_1a0 - 1 & (uint)local_1a0;
      bVar11 = false;
      local_258 = 1;
      local_230 = local_230 + -1;
    } while (local_230 != 0);
    plVar24 = (long *)CONCAT17(local_278._7_1_,(undefined7)local_278);
  }
                    /* try { // try from 00525832 to 0052584b has its CatchHandler @ 00525d95 */
  FUN_00327890(&uStack_270,plVar24);
  local_258 = 1;
  FUN_00327890(&uStack_270,CONCAT17(local_278._7_1_,(undefined7)local_278));
  lVar19 = local_1f8;
  puVar14 = puStack_200;
  lVar15 = local_208;
  if (local_208 == -1) {
LAB_00525961:
                    /* try { // try from 00525961 to 0052596d has its CatchHandler @ 00525d7d */
    puVar20 = (undefined4 *)FUN_00683060(0x29,puVar14);
  }
  else {
                    /* try { // try from 00525866 to 005258b8 has its CatchHandler @ 00525d5f */
    FUN_006fc4e0(&local_278);
    local_208 = CONCAT17(local_278._7_1_,(undefined7)local_278);
    puStack_200 = (undefined4 *)
                  CONCAT17(uStack_269,
                           CONCAT16(uStack_26a,
                                    CONCAT15(uStack_26b,
                                             CONCAT14(uStack_26c,
                                                      CONCAT22(uStack_26e,
                                                               CONCAT11(uStack_26f,uStack_270))))));
    local_278._0_7_ = SUB87(&local_208,0);
    local_278._7_1_ = (undefined1)((ulong)&local_208 >> 0x38);
    uStack_270 = 0x10;
    uStack_26f = 0x31;
    uStack_26e = 99;
    uStack_26c = 0;
    uStack_26b = 0;
    uStack_26a = 0;
    uStack_269 = 0;
    FUN_00651c70(&local_100,&DAT_00168ea6,&local_278);
                    /* try { // try from 005258c9 to 005258e8 has its CatchHandler @ 00525d2d */
    FUN_006c1ed0(&local_180,local_108,local_110,local_f8,local_f0);
    if (local_100 != 0) {
      (*(code *)PTR_free_00713af8)(local_f8);
    }
    uVar22 = local_170;
    uVar32 = uStack_178;
    uStack_270 = 0;
    uStack_26e = 0;
    uStack_26c = 0;
    uStack_26f = 1;
    uStack_26b = 1;
    local_278._0_7_ = 0x180000a0000;
    local_278._7_1_ = 0;
                    /* try { // try from 00525935 to 0052594c has its CatchHandler @ 00525d46 */
    FUN_006cd150(&local_208,&local_278,uStack_178,local_170);
    if ((int)local_208 == 1) {
      puVar20 = puStack_200;
    }
    else {
      uVar10 = local_208._4_4_;
                    /* try { // try from 0052597a to 00525995 has its CatchHandler @ 00525cb8 */
      puVar20 = (undefined4 *)FUN_0064ede0(local_208._4_4_,puVar14,lVar19);
      if ((puVar20 == (undefined4 *)0x0) &&
         (puVar20 = (undefined4 *)FUN_006c2480(uVar10), puVar20 == (undefined4 *)0x0)) {
        (*(code *)PTR_close_00713b10)(uVar10);
                    /* try { // try from 00525b0e to 00525b18 has its CatchHandler @ 00525d46 */
        puVar20 = (undefined4 *)
                  FUN_006cf5f0(uVar32,uVar22,*(undefined8 *)(local_1d0 + 8),
                               *(undefined8 *)(local_1d0 + 0x10));
        if (puVar20 == (undefined4 *)0x0) {
          *(undefined1 *)(local_1d0 + 0x80) = 0;
          *(undefined8 *)(local_1d0 + 0x78) = local_118;
          if (local_180 != 0) {
            (*(code *)PTR_free_00713af8)(uVar32);
          }
          if (lVar15 != 0) {
            (*(code *)PTR_free_00713af8)(puVar14);
          }
          FUN_0027ab70(&local_e8);
          return (undefined4 *)0x0;
        }
      }
      else {
        (*(code *)PTR_close_00713b10)(uVar10);
      }
    }
    if (local_180 != 0) {
      (*(code *)PTR_free_00713af8)(uVar32);
    }
    if (lVar15 != 0) {
      (*(code *)PTR_free_00713af8)(puVar14);
    }
  }
  if (uStack_e0 == 0) {
    return puVar20;
  }
  local_248 = uStack_e0;
  if (local_d0 != 0) {
    auVar33 = *local_e8;
    pauVar23 = local_e8 + 1;
    uVar12 = ~(uint)(ushort)((ushort)(SUB161(auVar33 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar33 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar33 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar33 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar33 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar33 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar33 >> 0x3f,0) & 1) << 7 |
                             (ushort)(SUB161(auVar33 >> 0x47,0) & 1) << 8 |
                             (ushort)(SUB161(auVar33 >> 0x4f,0) & 1) << 9 |
                             (ushort)(SUB161(auVar33 >> 0x57,0) & 1) << 10 |
                             (ushort)(SUB161(auVar33 >> 0x5f,0) & 1) << 0xb |
                             (ushort)(SUB161(auVar33 >> 0x67,0) & 1) << 0xc |
                             (ushort)(SUB161(auVar33 >> 0x6f,0) & 1) << 0xd |
                             (ushort)(SUB161(auVar33 >> 0x77,0) & 1) << 0xe |
                            (ushort)(byte)(auVar33[0xf] >> 7) << 0xf);
    pauVar28 = local_e8;
    lVar15 = local_d0;
    do {
      if ((short)uVar12 == 0) {
        do {
          auVar33 = *pauVar23;
          pauVar28 = pauVar28 + -0x80;
          pauVar23 = pauVar23 + 1;
          uVar12 = (ushort)((ushort)(SUB161(auVar33 >> 7,0) & 1) |
                            (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1 |
                            (ushort)(SUB161(auVar33 >> 0x17,0) & 1) << 2 |
                            (ushort)(SUB161(auVar33 >> 0x1f,0) & 1) << 3 |
                            (ushort)(SUB161(auVar33 >> 0x27,0) & 1) << 4 |
                            (ushort)(SUB161(auVar33 >> 0x2f,0) & 1) << 5 |
                            (ushort)(SUB161(auVar33 >> 0x37,0) & 1) << 6 |
                            (ushort)(SUB161(auVar33 >> 0x3f,0) & 1) << 7 |
                            (ushort)(SUB161(auVar33 >> 0x47,0) & 1) << 8 |
                            (ushort)(SUB161(auVar33 >> 0x4f,0) & 1) << 9 |
                            (ushort)(SUB161(auVar33 >> 0x57,0) & 1) << 10 |
                            (ushort)(SUB161(auVar33 >> 0x5f,0) & 1) << 0xb |
                            (ushort)(SUB161(auVar33 >> 0x67,0) & 1) << 0xc |
                            (ushort)(SUB161(auVar33 >> 0x6f,0) & 1) << 0xd |
                            (ushort)(SUB161(auVar33 >> 0x77,0) & 1) << 0xe |
                           (ushort)(byte)(auVar33[0xf] >> 7) << 0xf) ^ 0xffff;
        } while (uVar12 == 0);
      }
      iVar13 = 0;
      for (uVar25 = uVar12; (uVar25 & 1) == 0; uVar25 = uVar25 >> 1 | 0x80000000) {
        iVar13 = iVar13 + 1;
      }
      uVar25 = iVar13 << 7;
      if (*(long *)((long)pauVar28 + (-0x80 - (ulong)uVar25)) != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)((long)pauVar28 + (-0x78 - (ulong)uVar25)));
      }
      lVar19 = *(long *)((long)pauVar28 + (-0x30 - (ulong)uVar25));
      if ((lVar19 != 0) && (lVar19 * 0x21 != -0x31)) {
        (*(code *)PTR_free_00713af8)
                  (*(long *)((long)pauVar28 + (-0x38 - (ulong)uVar25)) + lVar19 * -0x20 + -0x20);
      }
      if (0 < *(long *)((long)pauVar28 + (-0x68 - (ulong)uVar25))) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)((long)pauVar28 + (-0x60 - (ulong)uVar25)));
      }
      if (0 < *(long *)((long)pauVar28 + (-0x50 - (ulong)uVar25))) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)((long)pauVar28 + (-0x48 - (ulong)uVar25)));
      }
      uVar12 = uVar12 - 1 & uVar12;
      lVar15 = lVar15 + -1;
    } while (lVar15 != 0);
  }
  if (local_248 * 0x81 == -0x91) {
    return puVar20;
  }
  (*(code *)PTR_free_00713af8)(local_e8 + local_248 * -8 + -8);
  return puVar20;
}

