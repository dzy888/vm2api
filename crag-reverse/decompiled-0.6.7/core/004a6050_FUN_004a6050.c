// FUN_004a6050

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a6050(undefined8 param_1,long param_2)

{
  short sVar1;
  undefined1 auVar2 [15];
  undefined1 auVar3 [15];
  undefined1 auVar4 [15];
  undefined1 auVar5 [15];
  undefined1 auVar6 [15];
  undefined1 auVar7 [15];
  bool bVar8;
  undefined1 auVar9 [15];
  undefined1 auVar10 [15];
  undefined1 auVar11 [15];
  undefined1 auVar12 [15];
  undefined1 auVar13 [15];
  undefined1 auVar14 [15];
  undefined3 uVar15;
  undefined3 uVar16;
  uint uVar17;
  undefined5 uVar18;
  undefined5 uVar19;
  undefined1 auVar20 [12];
  undefined1 auVar21 [12];
  undefined1 auVar22 [14];
  undefined1 auVar23 [14];
  undefined *puVar24;
  byte bVar25;
  byte bVar26;
  ulong uVar27;
  ulong uVar28;
  uint uVar29;
  ulong uVar30;
  int *piVar31;
  undefined8 *puVar32;
  long lVar33;
  long lVar34;
  long lVar35;
  long lVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  ulong local_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  byte local_100;
  undefined4 local_ff;
  undefined2 local_fb;
  undefined1 local_f9;
  byte local_f8;
  char cStack_f7;
  char cStack_f6;
  char cStack_f5;
  char cStack_f4;
  char cStack_f3;
  char cStack_f2;
  char cStack_f1;
  byte bStack_f0;
  char cStack_ef;
  char cStack_ee;
  char cStack_ed;
  char cStack_ec;
  char cStack_eb;
  char cStack_ea;
  char cStack_e9;
  byte local_e8;
  char cStack_e7;
  char cStack_e6;
  char cStack_e5;
  char cStack_e4;
  char cStack_e3;
  char cStack_e2;
  char cStack_e1;
  byte bStack_e0;
  char cStack_df;
  char cStack_de;
  char cStack_dd;
  char cStack_dc;
  char cStack_db;
  char cStack_da;
  char cStack_d9;
  ulong local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  ulong local_98;
  byte local_90;
  undefined4 local_8f;
  undefined2 local_8b;
  undefined1 local_89;
  undefined8 local_80;
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined8 local_48;
  ulong local_40;
  
  piVar31 = *(int **)(param_2 + 8);
  uVar27 = *(ulong *)(param_2 + 0x10);
  local_80 = param_1;
  if (uVar27 == 5) {
    bVar8 = (char)piVar31[1] == 'l';
    uVar27 = (ulong)(bVar8 && *piVar31 == 0x65646f6d) * 4 + 5;
    if (bVar8 && *piVar31 == 0x65646f6d) {
      piVar31 = (int *)&DAT_0016ee2e;
    }
  }
  else {
    local_110 = 0;
    uStack_108 = 0;
    local_120 = 0;
    uStack_118 = 0;
    uStack_130 = 0;
    uStack_128 = 0;
    uStack_140 = 0;
    uStack_138 = 0;
    local_100 = 0;
    local_168 = _DAT_0015e280;
    uStack_160 = _UNK_0015e288;
    local_158 = _DAT_0015e290;
    uStack_150 = _UNK_0015e298;
    if (0x3f < uVar27) {
      uVar29 = (uint)uVar27 & 0x3f;
      local_148 = uVar27 >> 6;
      FUN_0068b910(&local_168,piVar31,local_148);
      (*(code *)PTR_memcpy_00713ae8)
                (&uStack_140,(undefined *)((uVar27 & 0x7fffffffffffffc0) + (long)piVar31),
                 (ulong)uVar29);
      local_100 = (byte)uVar29;
      uVar27 = (ulong)uVar29;
      goto joined_r0x004a61c4;
    }
  }
  local_100 = 0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_128 = 0;
  uStack_130 = 0;
  uStack_138 = 0;
  uStack_140 = 0;
  local_148 = 0;
  uStack_150 = _UNK_0015e298;
  local_158 = _DAT_0015e290;
  uStack_160 = _UNK_0015e288;
  local_168 = _DAT_0015e280;
  (*(code *)PTR_memcpy_00713ae8)(&uStack_140,piVar31,uVar27);
  local_100 = (byte)uVar27;
joined_r0x004a61c4:
  if (uVar27 == 0x3f) {
    uStack_108 = uStack_108 & 0xffffffffffffff;
    local_148 = local_148 + 1;
    FUN_0068b910(&local_168,&uStack_140,1);
    uVar29 = 0;
  }
  else {
    *(undefined1 *)((long)&uStack_140 + uVar27) = 0;
    uVar29 = (int)uVar27 + 1;
  }
  local_100 = (byte)uVar29;
  auVar41 = FUN_00212ad0(*(undefined8 *)(param_2 + 0x20),*(undefined8 *)(param_2 + 0x28));
  uVar30 = auVar41._8_8_;
  lVar34 = auVar41._0_8_;
  uVar28 = (ulong)(uVar29 & 0xff);
  uVar27 = 0x40 - uVar28;
  if (uVar30 < uVar27) {
    (*(code *)PTR_memcpy_00713ae8)((long)&uStack_140 + uVar28);
    uVar30 = uVar30 + uVar28;
  }
  else {
    if (uVar28 != 0) {
      auVar41._8_8_ = uVar30 - uVar27;
      auVar41._0_8_ = lVar34 + uVar27;
      (*(code *)PTR_memcpy_00713ae8)(uVar28 + (long)&uStack_140,lVar34,uVar27);
      local_148 = local_148 + 1;
      FUN_0068b910(&local_168,&uStack_140,1);
    }
    uVar27 = auVar41._8_8_ >> 6;
    uVar30 = (ulong)(auVar41._8_4_ & 0x3f);
    if (uVar27 != 0) {
      local_148 = local_148 + uVar27;
      FUN_0068b910(&local_168);
    }
    (*(code *)PTR_memcpy_00713ae8)
              (&uStack_140,(auVar41._8_8_ & 0x7fffffffffffffc0) + auVar41._0_8_,uVar30);
  }
  local_100 = (byte)uVar30;
  if (*(long *)(param_2 + 0x40) != 0) {
    lVar34 = *(long *)(param_2 + 0x38);
    lVar35 = *(long *)(param_2 + 0x40) * 0x60;
    lVar33 = 0;
LAB_004a62fa:
    do {
      puVar24 = PTR_memcpy_00713ae8;
      uVar27 = uVar30 & 0xff;
      if ((byte)uVar30 < 0x3c) {
        *(undefined4 *)((long)&uStack_140 + uVar27) = 0x3a43541e;
        uVar30 = uVar27 + 4;
      }
      else {
        uVar30 = uVar27 - 0x3c;
        (*(code *)PTR_memcpy_00713ae8)((long)&uStack_140 + uVar27);
        local_148 = local_148 + 1;
        FUN_0068b910(&local_168,&uStack_140,1);
        (*(code *)puVar24)(&uStack_140,"LANG" + ((uVar30 & 0x7fffffffffffffc0) - uVar27),uVar30);
      }
      local_100 = (byte)uVar30;
      lVar36 = *(long *)(lVar34 + 8 + lVar33);
      uVar27 = *(ulong *)(lVar34 + 0x10 + lVar33);
      uVar28 = 0x40 - uVar30;
      if (uVar27 < uVar28) {
        (*(code *)PTR_memcpy_00713ae8)((long)&uStack_140 + uVar30,lVar36,uVar27);
        uVar30 = uVar27 + uVar30;
        local_100 = (byte)uVar30;
        if (uVar30 == 0x3f) goto LAB_004a63ac;
LAB_004a646e:
        *(undefined1 *)((long)&uStack_140 + uVar30) = 0x3a;
        uVar29 = (int)uVar30 + 1;
      }
      else {
        if (uVar30 != 0) {
          lVar36 = lVar36 + uVar28;
          (*(code *)PTR_memcpy_00713ae8)(uVar30 + (long)&uStack_140);
          local_148 = local_148 + 1;
          FUN_0068b910(&local_168,&uStack_140,1);
          uVar27 = uVar27 - uVar28;
        }
        if (uVar27 >> 6 != 0) {
          local_148 = local_148 + (uVar27 >> 6);
          FUN_0068b910(&local_168);
        }
        uVar29 = (uint)uVar27 & 0x3f;
        uVar30 = (ulong)uVar29;
        (*(code *)PTR_memcpy_00713ae8)(&uStack_140,lVar36 + (uVar27 & 0x7fffffffffffffc0),uVar30);
        local_100 = (byte)uVar29;
        if (uVar30 != 0x3f) goto LAB_004a646e;
LAB_004a63ac:
        uStack_108 = CONCAT17(0x3a,(undefined7)uStack_108);
        local_148 = local_148 + 1;
        FUN_0068b910(&local_168,&uStack_140,1);
        uVar29 = 0;
      }
      local_100 = (byte)uVar29;
      lVar36 = *(long *)(lVar34 + 0x20 + lVar33);
      uVar27 = *(ulong *)(lVar34 + 0x28 + lVar33);
      uVar30 = (ulong)(uVar29 & 0xff);
      uVar28 = 0x40 - uVar30;
      if (uVar28 <= uVar27) {
        if (uVar30 != 0) {
          lVar36 = lVar36 + uVar28;
          (*(code *)PTR_memcpy_00713ae8)(uVar30 + (long)&uStack_140);
          local_148 = local_148 + 1;
          FUN_0068b910(&local_168,&uStack_140,1);
          uVar27 = uVar27 - uVar28;
        }
        if (uVar27 >> 6 != 0) {
          local_148 = local_148 + (uVar27 >> 6);
          FUN_0068b910(&local_168);
        }
        uVar29 = (uint)uVar27 & 0x3f;
        uVar30 = (ulong)uVar29;
        (*(code *)PTR_memcpy_00713ae8)(&uStack_140,lVar36 + (uVar27 & 0x7fffffffffffffc0),uVar30);
        local_100 = (byte)uVar29;
        lVar33 = lVar33 + 0x60;
        if (lVar35 == lVar33) break;
        goto LAB_004a62fa;
      }
      (*(code *)PTR_memcpy_00713ae8)((long)&uStack_140 + uVar30,lVar36,uVar27);
      uVar30 = uVar27 + uVar30;
      local_100 = (byte)uVar30;
      lVar33 = lVar33 + 0x60;
    } while (lVar35 != lVar33);
  }
  if (*(long *)(param_2 + 0x58) != 0) {
    lVar34 = *(long *)(param_2 + 0x50);
    lVar35 = *(long *)(param_2 + 0x58) * 0x58;
    do {
      puVar24 = PTR_memcpy_00713ae8;
      uVar27 = (ulong)local_100;
      if (uVar27 < 0x3c) {
        *(undefined4 *)((long)&uStack_140 + uVar27) = 0x3a52541e;
        uVar30 = uVar27 + 4;
      }
      else {
        uVar30 = uVar27 - 0x3c;
        (*(code *)PTR_memcpy_00713ae8)(uVar27 + (long)&uStack_140);
        local_148 = local_148 + 1;
        FUN_0068b910(&local_168,&uStack_140,1);
        (*(code *)puVar24)(&uStack_140,&DAT_00158a6c + ((uVar30 & 0x7fffffffffffffc0) - uVar27),
                           uVar30);
      }
      local_100 = (byte)uVar30;
      FUN_00527f70(&local_f8,lVar34);
      bVar26 = local_e8;
      bVar25 = local_100;
      lVar33 = CONCAT17(cStack_e9,
                        CONCAT16(cStack_ea,
                                 CONCAT15(cStack_eb,
                                          CONCAT14(cStack_ec,
                                                   CONCAT13(cStack_ed,
                                                            CONCAT12(cStack_ee,
                                                                     CONCAT11(cStack_ef,bStack_f0)))
                                                  ))));
      uVar27 = CONCAT17(cStack_e1,
                        CONCAT16(cStack_e2,
                                 CONCAT15(cStack_e3,
                                          CONCAT14(cStack_e4,
                                                   CONCAT13(cStack_e5,
                                                            CONCAT12(cStack_e6,
                                                                     CONCAT11(cStack_e7,local_e8))))
                                         )));
      uVar28 = (ulong)local_100;
      uVar30 = 0x40 - uVar28;
      if (uVar27 < uVar30) {
        (*(code *)PTR_memcpy_00713ae8)((long)&uStack_140 + uVar28,lVar33,uVar27);
        local_100 = bVar26 + bVar25;
        lVar36 = CONCAT17(cStack_f1,
                          CONCAT16(cStack_f2,
                                   CONCAT15(cStack_f3,
                                            CONCAT14(cStack_f4,
                                                     CONCAT13(cStack_f5,
                                                              CONCAT12(cStack_f6,
                                                                       CONCAT11(cStack_f7,local_f8))
                                                             )))));
      }
      else {
        lVar36 = lVar33;
        if (uVar28 != 0) {
          lVar36 = lVar33 + uVar30;
          (*(code *)PTR_memcpy_00713ae8)(uVar28 + (long)&uStack_140,lVar33);
          local_148 = local_148 + 1;
          FUN_0068b910(&local_168,&uStack_140,1);
          uVar27 = uVar27 - uVar30;
        }
        if (uVar27 >> 6 != 0) {
          local_148 = local_148 + (uVar27 >> 6);
          FUN_0068b910(&local_168,lVar36);
        }
        uVar29 = (uint)uVar27 & 0x3f;
        (*(code *)PTR_memcpy_00713ae8)(&uStack_140,lVar36 + (uVar27 & 0x7fffffffffffffc0),uVar29);
        local_100 = (byte)uVar29;
        lVar36 = CONCAT17(cStack_f1,
                          CONCAT16(cStack_f2,
                                   CONCAT15(cStack_f3,
                                            CONCAT14(cStack_f4,
                                                     CONCAT13(cStack_f5,
                                                              CONCAT12(cStack_f6,
                                                                       CONCAT11(cStack_f7,local_f8))
                                                             )))));
      }
      if (lVar36 != 0) {
        (*(code *)PTR_free_00713af8)(lVar33);
      }
      lVar34 = lVar34 + 0x58;
      lVar35 = lVar35 + -0x58;
    } while (lVar35 != 0);
  }
  if (*(long *)(param_2 + 0x70) != 0) {
    lVar34 = *(long *)(param_2 + 0x68);
    lVar35 = *(long *)(param_2 + 0x70) * 0x18;
    uVar27 = (ulong)local_100;
    lVar33 = 0;
    do {
      while( true ) {
        puVar24 = PTR_memcpy_00713ae8;
        uVar30 = uVar27 & 0xff;
        if ((byte)uVar27 < 0x3d) {
          *(undefined1 *)((long)&uStack_140 + uVar30 + 2) = 0x3a;
          *(undefined2 *)((long)&uStack_140 + uVar30) = 0x4d1e;
          uVar27 = uVar30 + 3;
        }
        else {
          uVar27 = uVar30 - 0x3d;
          (*(code *)PTR_memcpy_00713ae8)(uVar30 + (long)&uStack_140);
          local_148 = local_148 + 1;
          FUN_0068b910(&local_168,&uStack_140,1);
          (*(code *)puVar24)(&uStack_140,&UNK_00170852 + ((uVar27 & 0x7fffffffffffffc0) - uVar30),
                             uVar27);
        }
        local_100 = (byte)uVar27;
        lVar36 = *(long *)(lVar34 + 8 + lVar33);
        uVar30 = *(ulong *)(lVar34 + 0x10 + lVar33);
        uVar28 = 0x40 - uVar27;
        if (uVar30 < uVar28) break;
        if (uVar27 != 0) {
          lVar36 = lVar36 + uVar28;
          (*(code *)PTR_memcpy_00713ae8)(uVar27 + (long)&uStack_140);
          local_148 = local_148 + 1;
          FUN_0068b910(&local_168,&uStack_140,1);
          uVar30 = uVar30 - uVar28;
        }
        if (uVar30 >> 6 != 0) {
          local_148 = local_148 + (uVar30 >> 6);
          FUN_0068b910(&local_168);
        }
        uVar29 = (uint)uVar30 & 0x3f;
        uVar27 = (ulong)uVar29;
        (*(code *)PTR_memcpy_00713ae8)(&uStack_140,lVar36 + (uVar30 & 0x7fffffffffffffc0),uVar27);
        local_100 = (byte)uVar29;
        lVar33 = lVar33 + 0x18;
        if (lVar35 == lVar33) goto LAB_004a68ea;
      }
      (*(code *)PTR_memcpy_00713ae8)((long)&uStack_140 + uVar27,lVar36,uVar30);
      uVar27 = uVar30 + uVar27;
      local_100 = (byte)uVar27;
      lVar33 = lVar33 + 0x18;
    } while (lVar35 != lVar33);
  }
LAB_004a68ea:
  bVar25 = local_100;
  local_98 = uStack_108;
  local_90 = local_100;
  local_8f = local_ff;
  local_8b = local_fb;
  local_89 = local_f9;
  local_d8 = local_148;
  uStack_d0 = uStack_140;
  local_a8 = uStack_118;
  uStack_a0 = local_110;
  local_b8 = uStack_128;
  uStack_b0 = local_120;
  local_c8 = uStack_138;
  uStack_c0 = uStack_130;
  local_e8 = (byte)local_158;
  cStack_e7 = (char)((ulong)local_158 >> 8);
  cStack_e6 = (char)((ulong)local_158 >> 0x10);
  cStack_e5 = (char)((ulong)local_158 >> 0x18);
  cStack_e4 = (char)((ulong)local_158 >> 0x20);
  cStack_e3 = (char)((ulong)local_158 >> 0x28);
  cStack_e2 = (char)((ulong)local_158 >> 0x30);
  cStack_e1 = (char)((ulong)local_158 >> 0x38);
  bStack_e0 = (byte)uStack_150;
  cStack_df = (char)((ulong)uStack_150 >> 8);
  cStack_de = (char)((ulong)uStack_150 >> 0x10);
  cStack_dd = (char)((ulong)uStack_150 >> 0x18);
  cStack_dc = (char)((ulong)uStack_150 >> 0x20);
  cStack_db = (char)((ulong)uStack_150 >> 0x28);
  cStack_da = (char)((ulong)uStack_150 >> 0x30);
  cStack_d9 = (char)((ulong)uStack_150 >> 0x38);
  local_f8 = (byte)local_168;
  cStack_f7 = (char)((ulong)local_168 >> 8);
  cStack_f6 = (char)((ulong)local_168 >> 0x10);
  cStack_f5 = (char)((ulong)local_168 >> 0x18);
  cStack_f4 = (char)((ulong)local_168 >> 0x20);
  cStack_f3 = (char)((ulong)local_168 >> 0x28);
  cStack_f2 = (char)((ulong)local_168 >> 0x30);
  cStack_f1 = (char)((ulong)local_168 >> 0x38);
  bStack_f0 = (byte)uStack_160;
  cStack_ef = (char)((ulong)uStack_160 >> 8);
  cStack_ee = (char)((ulong)uStack_160 >> 0x10);
  cStack_ed = (char)((ulong)uStack_160 >> 0x18);
  cStack_ec = (char)((ulong)uStack_160 >> 0x20);
  cStack_eb = (char)((ulong)uStack_160 >> 0x28);
  cStack_ea = (char)((ulong)uStack_160 >> 0x30);
  cStack_e9 = (char)((ulong)uStack_160 >> 0x38);
  puVar32 = &uStack_d0;
  uVar30 = (ulong)local_100;
  uVar27 = local_148 << 9;
  uVar27 = (local_148 & 0x7fffffffffffff) >> 0x2f | (uVar27 & 0xff000000000000) >> 0x28 |
           (uVar27 & 0xff0000000000) >> 0x18 | (uVar27 & 0xff00000000) >> 8 |
           (uVar27 & 0xff000000) << 8 | (uVar27 & 0xff0000) << 0x18 |
           (((uint)local_100 * 8 | uVar27) & 0xff00) << 0x28 | (ulong)((uint)local_100 * 8) << 0x38;
  local_78[uVar30 - 0x58] = 0x80;
  if ((local_100 == 0x3f) ||
     ((*(code *)PTR_memset_00713b30)(local_78 + (uVar30 - 0x57),0,uVar30 ^ 0x3f),
     (bVar25 ^ 0x38) < 8)) {
    FUN_0068b910(&local_f8,puVar32,1);
    local_58 = (undefined1  [16])0x0;
    local_68 = (undefined1  [16])0x0;
    local_78 = (undefined1  [16])0x0;
    local_48 = 0;
    puVar32 = (undefined8 *)local_78;
    local_40 = uVar27;
  }
  else {
    local_98 = uVar27;
  }
  FUN_0068b910(&local_f8,puVar32,1);
  uVar15 = CONCAT12(cStack_ef,CONCAT11(bStack_f0,cStack_f1));
  uVar29 = CONCAT13(cStack_ee,uVar15);
  uVar18 = CONCAT14(cStack_ed,uVar29);
  auVar22[5] = cStack_ec;
  auVar22._0_5_ = uVar18;
  uVar16 = CONCAT12(cStack_df,CONCAT11(bStack_e0,cStack_e1));
  uVar17 = CONCAT13(cStack_de,uVar16);
  uVar19 = CONCAT14(cStack_dd,uVar17);
  auVar23[5] = cStack_dc;
  auVar23._0_5_ = uVar19;
  auVar37[1] = 0;
  auVar37[0] = bStack_f0;
  auVar37[2] = cStack_ef;
  auVar37[3] = 0;
  auVar37[4] = cStack_ee;
  auVar37[5] = 0;
  auVar37[6] = cStack_ed;
  auVar37[7] = 0;
  auVar37[8] = cStack_ec;
  auVar37[9] = 0;
  auVar37[10] = cStack_eb;
  auVar37[0xb] = 0;
  auVar37[0xc] = cStack_ea;
  auVar37[0xd] = 0;
  auVar37[0xe] = cStack_e9;
  auVar37[0xf] = 0;
  auVar41 = pshuflw(auVar37,auVar37,0x1b);
  auVar38 = pshufhw(auVar41,auVar41,0x1b);
  auVar22._6_8_ = 0;
  auVar2[0xe] = cStack_f1;
  auVar2._0_14_ = auVar22 << 0x38;
  auVar20._4_8_ = 0;
  auVar20._0_4_ = uVar29;
  auVar4._12_3_ = (int3)(CONCAT26(auVar2._13_2_,CONCAT15(cStack_f2,uVar18)) >> 0x28);
  auVar4._0_12_ = auVar20 << 0x38;
  auVar6._10_5_ = (int5)(CONCAT44(auVar4._11_4_,CONCAT13(cStack_f3,uVar15)) >> 0x18);
  auVar6._0_10_ = (unkuint10)CONCAT11(bStack_f0,cStack_f1) << 0x38;
  auVar9._7_8_ = 0;
  auVar9._0_7_ = (uint7)(CONCAT62(auVar6._9_6_,CONCAT11(cStack_f4,cStack_f1)) >> 8);
  auVar10._1_8_ = SUB158(auVar9 << 0x40,7);
  auVar10[0] = cStack_f5;
  auVar10._9_6_ = 0;
  auVar11._1_10_ = SUB1510(auVar10 << 0x30,5);
  auVar11[0] = cStack_f6;
  auVar11._11_4_ = 0;
  auVar40._3_12_ = SUB1512(auVar11 << 0x20,3);
  auVar40[2] = cStack_f7;
  auVar40[1] = 0;
  auVar40[0] = local_f8;
  auVar40[0xf] = 0;
  auVar41 = pshuflw(auVar40,auVar40,0x1b);
  auVar41 = pshufhw(auVar41,auVar41,0x1b);
  sVar1 = auVar41._0_2_;
  local_f8 = (0 < sVar1) * (sVar1 < 0x100) * auVar41[0] - (0xff < sVar1);
  sVar1 = auVar41._2_2_;
  cStack_f7 = (0 < sVar1) * (sVar1 < 0x100) * auVar41[2] - (0xff < sVar1);
  sVar1 = auVar41._4_2_;
  cStack_f6 = (0 < sVar1) * (sVar1 < 0x100) * auVar41[4] - (0xff < sVar1);
  sVar1 = auVar41._6_2_;
  cStack_f5 = (0 < sVar1) * (sVar1 < 0x100) * auVar41[6] - (0xff < sVar1);
  sVar1 = auVar41._8_2_;
  cStack_f4 = (0 < sVar1) * (sVar1 < 0x100) * auVar41[8] - (0xff < sVar1);
  sVar1 = auVar41._10_2_;
  cStack_f3 = (0 < sVar1) * (sVar1 < 0x100) * auVar41[10] - (0xff < sVar1);
  sVar1 = auVar41._12_2_;
  cStack_f2 = (0 < sVar1) * (sVar1 < 0x100) * auVar41[0xc] - (0xff < sVar1);
  sVar1 = auVar41._14_2_;
  cStack_f1 = (0 < sVar1) * (sVar1 < 0x100) * auVar41[0xe] - (0xff < sVar1);
  sVar1 = auVar38._0_2_;
  bStack_f0 = (0 < sVar1) * (sVar1 < 0x100) * auVar38[0] - (0xff < sVar1);
  sVar1 = auVar38._2_2_;
  cStack_ef = (0 < sVar1) * (sVar1 < 0x100) * auVar38[2] - (0xff < sVar1);
  sVar1 = auVar38._4_2_;
  cStack_ee = (0 < sVar1) * (sVar1 < 0x100) * auVar38[4] - (0xff < sVar1);
  sVar1 = auVar38._6_2_;
  cStack_ed = (0 < sVar1) * (sVar1 < 0x100) * auVar38[6] - (0xff < sVar1);
  sVar1 = auVar38._8_2_;
  cStack_ec = (0 < sVar1) * (sVar1 < 0x100) * auVar38[8] - (0xff < sVar1);
  sVar1 = auVar38._10_2_;
  cStack_eb = (0 < sVar1) * (sVar1 < 0x100) * auVar38[10] - (0xff < sVar1);
  sVar1 = auVar38._12_2_;
  cStack_ea = (0 < sVar1) * (sVar1 < 0x100) * auVar38[0xc] - (0xff < sVar1);
  sVar1 = auVar38._14_2_;
  cStack_e9 = (0 < sVar1) * (sVar1 < 0x100) * auVar38[0xe] - (0xff < sVar1);
  auVar39[1] = 0;
  auVar39[0] = bStack_e0;
  auVar39[2] = cStack_df;
  auVar39[3] = 0;
  auVar39[4] = cStack_de;
  auVar39[5] = 0;
  auVar39[6] = cStack_dd;
  auVar39[7] = 0;
  auVar39[8] = cStack_dc;
  auVar39[9] = 0;
  auVar39[10] = cStack_db;
  auVar39[0xb] = 0;
  auVar39[0xc] = cStack_da;
  auVar39[0xd] = 0;
  auVar39[0xe] = cStack_d9;
  auVar39[0xf] = 0;
  auVar41 = pshuflw(auVar39,auVar39,0x1b);
  auVar40 = pshufhw(auVar41,auVar41,0x1b);
  auVar23._6_8_ = 0;
  auVar3[0xe] = cStack_e1;
  auVar3._0_14_ = auVar23 << 0x38;
  auVar21._4_8_ = 0;
  auVar21._0_4_ = uVar17;
  auVar5._12_3_ = (int3)(CONCAT26(auVar3._13_2_,CONCAT15(cStack_e2,uVar19)) >> 0x28);
  auVar5._0_12_ = auVar21 << 0x38;
  auVar7._10_5_ = (int5)(CONCAT44(auVar5._11_4_,CONCAT13(cStack_e3,uVar16)) >> 0x18);
  auVar7._0_10_ = (unkuint10)CONCAT11(bStack_e0,cStack_e1) << 0x38;
  auVar12._7_8_ = 0;
  auVar12._0_7_ = (uint7)(CONCAT62(auVar7._9_6_,CONCAT11(cStack_e4,cStack_e1)) >> 8);
  auVar13._1_8_ = SUB158(auVar12 << 0x40,7);
  auVar13[0] = cStack_e5;
  auVar13._9_6_ = 0;
  auVar14._1_10_ = SUB1510(auVar13 << 0x30,5);
  auVar14[0] = cStack_e6;
  auVar14._11_4_ = 0;
  auVar38._3_12_ = SUB1512(auVar14 << 0x20,3);
  auVar38[2] = cStack_e7;
  auVar38[1] = 0;
  auVar38[0] = local_e8;
  auVar38[0xf] = 0;
  auVar41 = pshuflw((undefined1  [16])0x0,auVar38,0x1b);
  auVar41 = pshufhw(auVar41,auVar41,0x1b);
  sVar1 = auVar41._0_2_;
  local_e8 = (0 < sVar1) * (sVar1 < 0x100) * auVar41[0] - (0xff < sVar1);
  sVar1 = auVar41._2_2_;
  cStack_e7 = (0 < sVar1) * (sVar1 < 0x100) * auVar41[2] - (0xff < sVar1);
  sVar1 = auVar41._4_2_;
  cStack_e6 = (0 < sVar1) * (sVar1 < 0x100) * auVar41[4] - (0xff < sVar1);
  sVar1 = auVar41._6_2_;
  cStack_e5 = (0 < sVar1) * (sVar1 < 0x100) * auVar41[6] - (0xff < sVar1);
  sVar1 = auVar41._8_2_;
  cStack_e4 = (0 < sVar1) * (sVar1 < 0x100) * auVar41[8] - (0xff < sVar1);
  sVar1 = auVar41._10_2_;
  cStack_e3 = (0 < sVar1) * (sVar1 < 0x100) * auVar41[10] - (0xff < sVar1);
  sVar1 = auVar41._12_2_;
  cStack_e2 = (0 < sVar1) * (sVar1 < 0x100) * auVar41[0xc] - (0xff < sVar1);
  sVar1 = auVar41._14_2_;
  cStack_e1 = (0 < sVar1) * (sVar1 < 0x100) * auVar41[0xe] - (0xff < sVar1);
  sVar1 = auVar40._0_2_;
  bStack_e0 = (0 < sVar1) * (sVar1 < 0x100) * auVar40[0] - (0xff < sVar1);
  sVar1 = auVar40._2_2_;
  cStack_df = (0 < sVar1) * (sVar1 < 0x100) * auVar40[2] - (0xff < sVar1);
  sVar1 = auVar40._4_2_;
  cStack_de = (0 < sVar1) * (sVar1 < 0x100) * auVar40[4] - (0xff < sVar1);
  sVar1 = auVar40._6_2_;
  cStack_dd = (0 < sVar1) * (sVar1 < 0x100) * auVar40[6] - (0xff < sVar1);
  sVar1 = auVar40._8_2_;
  cStack_dc = (0 < sVar1) * (sVar1 < 0x100) * auVar40[8] - (0xff < sVar1);
  sVar1 = auVar40._10_2_;
  cStack_db = (0 < sVar1) * (sVar1 < 0x100) * auVar40[10] - (0xff < sVar1);
  sVar1 = auVar40._12_2_;
  cStack_da = (0 < sVar1) * (sVar1 < 0x100) * auVar40[0xc] - (0xff < sVar1);
  sVar1 = auVar40._14_2_;
  cStack_d9 = (0 < sVar1) * (sVar1 < 0x100) * auVar40[0xe] - (0xff < sVar1);
  local_78._8_8_ = &LAB_00625530;
  local_78._0_8_ = &local_f8;
  FUN_00651c70(local_80,&DAT_00164205,local_78);
  return;
}

