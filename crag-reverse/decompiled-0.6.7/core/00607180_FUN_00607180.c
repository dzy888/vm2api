// FUN_00607180

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00607180(undefined8 *param_1,char *param_2,long param_3,undefined8 param_4,long param_5,
                 undefined8 param_6,long param_7,undefined8 param_8,long param_9,undefined8 param_10
                 ,int param_11,undefined4 param_12)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined *puVar7;
  undefined8 *puVar8;
  char cVar9;
  int iVar10;
  long lVar11;
  undefined8 *puVar12;
  long *plVar13;
  long lVar14;
  ulong uVar15;
  byte bVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  long lVar22;
  char *pcVar23;
  ulong unaff_R14;
  undefined4 uVar24;
  byte *pbVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  long local_400;
  long local_3f8;
  long local_3f0;
  char *local_3e8;
  undefined8 *puStack_3e0;
  ulong local_3d8;
  undefined8 uStack_3d0;
  long local_3c8;
  char *pcStack_3c0;
  undefined8 local_3b8;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined8 *local_3a8;
  undefined2 uStack_3a0;
  undefined6 uStack_39e;
  undefined2 local_398;
  undefined6 uStack_396;
  short sStack_390;
  undefined1 uStack_38e;
  undefined1 uStack_38d;
  char cStack_38c;
  undefined2 uStack_38b;
  undefined1 uStack_389;
  ulong local_388;
  long local_380;
  char *local_378;
  undefined8 *puStack_370;
  ulong local_368;
  undefined8 uStack_360;
  long local_358;
  char *pcStack_350;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 *local_338;
  undefined2 uStack_330;
  undefined6 uStack_32e;
  undefined2 local_328;
  undefined6 uStack_326;
  short sStack_320;
  undefined1 uStack_31e;
  undefined1 uStack_31d;
  char cStack_31c;
  undefined2 uStack_31b;
  undefined1 uStack_319;
  ulong local_318;
  char *local_310;
  ulong local_308;
  undefined4 local_2fc;
  char *local_2f8;
  undefined8 *puStack_2f0;
  long local_2e8;
  long local_2e0;
  long local_2d8;
  long local_2d0;
  long local_2c8;
  long local_2c0;
  undefined8 *local_2b8;
  long local_2b0;
  long local_2a8;
  long local_2a0;
  char *local_298;
  undefined8 *puStack_290;
  ulong local_288;
  undefined8 uStack_280;
  long local_278;
  char *pcStack_270;
  undefined8 local_268;
  char *pcStack_260;
  undefined8 *local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238 [3];
  undefined8 local_220;
  undefined8 local_208;
  undefined8 local_1f0;
  undefined8 local_1d8;
  undefined8 local_1c0;
  char *local_1a8;
  undefined8 *puStack_1a0;
  undefined8 local_198;
  undefined8 *local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 *local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_150;
  undefined8 local_138;
  ulong local_120;
  undefined8 local_118;
  long local_110;
  undefined8 local_108;
  undefined8 local_f0;
  undefined8 local_d8;
  undefined8 local_c0;
  undefined8 local_a8;
  undefined8 local_90;
  undefined8 local_78;
  undefined4 local_60;
  undefined1 local_58;
  undefined4 local_38;
  undefined2 local_34;
  undefined1 local_32;
  
  local_238[0] = 0xffffffffffffffff;
  local_220 = 0xffffffffffffffff;
  local_208 = 0xffffffffffffffff;
  local_1f0 = 0xffffffffffffffff;
  local_1d8 = 0xffffffffffffffff;
  local_1c0 = 0xffffffffffffffff;
  local_2f8 = param_2;
  local_2b8 = param_1;
  if (param_3 == 0) {
    auVar36 = ZEXT816(0);
  }
  else {
    auVar36 = FUN_00212ad0(param_3,param_4);
    unaff_R14 = auVar36._8_8_;
  }
  local_2e0 = auVar36._0_8_;
  bVar27 = local_2e0 == 0;
  bVar28 = unaff_R14 == 0;
  if (param_5 == 0) {
    lVar11 = 0;
  }
  else {
    auVar37 = FUN_00212ad0(param_5,param_6);
    auVar36._8_8_ = auVar37._8_8_;
    auVar36._0_8_ = local_2e0;
    lVar11 = auVar37._0_8_;
  }
  local_308 = auVar36._8_8_;
  local_2e0 = auVar36._0_8_;
  bVar29 = lVar11 == 0;
  bVar30 = local_308 == 0;
  auVar38._8_8_ = 0;
  auVar38._0_8_ = unaff_R14;
  auVar37 = auVar38 << 0x40;
  local_2c0 = lVar11;
  if (bVar30 || bVar29) {
    local_2c0 = 0;
  }
  local_318 = unaff_R14;
  if (param_7 != 0) {
    auVar37 = FUN_00212ad0(param_7,param_8);
    auVar36._8_8_ = local_308;
    auVar36._0_8_ = local_2e0;
  }
  local_308 = auVar36._8_8_;
  local_2e0 = auVar36._0_8_;
  bVar31 = auVar37._0_8_ != 0;
  bVar32 = auVar37._8_8_ != 0;
  if (param_9 == 0) {
LAB_00607371:
    uVar24 = 0;
  }
  else {
    auVar38 = FUN_00212ad0(param_9,param_10);
    auVar6._8_8_ = local_308;
    auVar6._0_8_ = local_2e0;
    auVar5._8_8_ = local_308;
    auVar5._0_8_ = local_2e0;
    auVar4._8_8_ = local_308;
    auVar4._0_8_ = local_2e0;
    auVar3._8_8_ = local_308;
    auVar3._0_8_ = local_2e0;
    auVar2._8_8_ = local_308;
    auVar2._0_8_ = local_2e0;
    auVar1._8_8_ = local_308;
    auVar1._0_8_ = local_2e0;
    auVar36._8_8_ = local_308;
    auVar36._0_8_ = local_2e0;
    pbVar25 = auVar38._0_8_;
    if (((((auVar38._8_8_ != 7) ||
          (auVar36 = auVar1, (byte)(((byte)(*pbVar25 + 0xbf) < 0x1a) << 5 | *pbVar25) != 0x72)) ||
         (auVar36 = auVar2, (byte)(((byte)(pbVar25[1] + 0xbf) < 0x1a) << 5 | pbVar25[1]) != 0x65))
        || ((auVar36 = auVar3, (byte)(((byte)(pbVar25[2] + 0xbf) < 0x1a) << 5 | pbVar25[2]) != 0x66
            || (auVar36 = auVar4,
               (byte)(((byte)(pbVar25[3] + 0xbf) < 0x1a) << 5 | pbVar25[3]) != 0x75)))) ||
       ((auVar36 = auVar5, (byte)(((byte)(pbVar25[4] + 0xbf) < 0x1a) << 5 | pbVar25[4]) != 0x73 ||
        (auVar36 = auVar6, (byte)(((byte)(pbVar25[5] + 0xbf) < 0x1a) << 5 | pbVar25[5]) != 0x61))))
    goto LAB_00607371;
    uVar24 = (undefined4)
             CONCAT71((int7)((ulong)param_9 >> 8),
                      (byte)(((byte)(pbVar25[6] + 0xbf) < 0x1a) << 5 | pbVar25[6]) == 0x6c);
  }
  local_308 = auVar36._8_8_;
  local_2e0 = auVar36._0_8_;
  local_380 = lVar11;
  if (!(bVar27 || bVar28)) {
    local_2e8 = auVar37._8_8_;
    local_2d0 = auVar37._0_8_;
    cVar9 = FUN_00615870(local_2e0,local_318);
    auVar36._8_8_ = local_308;
    auVar36._0_8_ = local_2e0;
    auVar37._8_8_ = local_2e8;
    auVar37._0_8_ = local_2d0;
    if (cVar9 == '\0') goto LAB_006074e1;
    FUN_0060aa20(&local_3e8,0,local_2e0,local_318,local_238);
    uVar18 = local_308;
    if (((byte)uVar24 & sStack_390 == 0x1f6) != 0) {
      sStack_390 = 0x1ad;
      if (0 < local_3c8) {
        (*(code *)PTR_free_00713af8)(pcStack_3c0);
      }
      local_3c8 = -1;
      pcStack_3c0 = &DAT_001709f7;
      local_3b8 = 0x16;
                    /* try { // try from 00607436 to 006074db has its CatchHandler @ 00608a42 */
      lVar11 = FUN_004ae620(&local_3e8);
      *(undefined4 *)(lVar11 + 0x170) = 0x1ad0001;
      uVar21 = 0x12;
      puVar12 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x12);
      uVar20 = _UNK_0016fb35;
      if (puVar12 == (undefined8 *)0x0) {
LAB_006074cf:
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar21);
      }
      *puVar12 = _DAT_0016fb2d;
      puVar12[1] = uVar20;
      *(undefined2 *)(puVar12 + 2) = 0x4445;
      if (0 < *(long *)(lVar11 + 0x10)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar11 + 0x18));
      }
      *(undefined8 *)(lVar11 + 0x10) = 0x12;
      *(undefined8 **)(lVar11 + 0x18) = puVar12;
      *(undefined8 *)(lVar11 + 0x20) = 0x12;
      if (*(long *)(lVar11 + 0x28) == -1) {
        uVar21 = 0xf;
        plVar13 = (long *)(*(code *)PTR_malloc_00713ae0)(0xf);
        if (plVar13 == (long *)0x0) goto LAB_006074cf;
        goto LAB_006084a5;
      }
LAB_00607e9c:
      plVar13 = *(long **)(lVar11 + 0x30);
      if (*(long *)(lVar11 + 0x38) == 0xf) goto LAB_006084f5;
      uStack_38e = true;
      if (*(long *)(lVar11 + 0x38) == 0x1f) {
        auVar35[0] = -(*(char *)((long)plVar13 + 0xf) == DAT_00153bd0);
        auVar35[1] = -((char)plVar13[2] == UNK_00153bd1);
        auVar35[2] = -(*(char *)((long)plVar13 + 0x11) == UNK_00153bd2);
        auVar35[3] = -(*(char *)((long)plVar13 + 0x12) == UNK_00153bd3);
        auVar35[4] = -(*(char *)((long)plVar13 + 0x13) == UNK_00153bd4);
        auVar35[5] = -(*(char *)((long)plVar13 + 0x14) == UNK_00153bd5);
        auVar35[6] = -(*(char *)((long)plVar13 + 0x15) == UNK_00153bd6);
        auVar35[7] = -(*(char *)((long)plVar13 + 0x16) == UNK_00153bd7);
        auVar35[8] = -(*(char *)((long)plVar13 + 0x17) == UNK_00153bd8);
        auVar35[9] = -((char)plVar13[3] == UNK_00153bd9);
        auVar35[10] = -(*(char *)((long)plVar13 + 0x19) == UNK_00153bda);
        auVar35[0xb] = -(*(char *)((long)plVar13 + 0x1a) == UNK_00153bdb);
        auVar35[0xc] = -(*(char *)((long)plVar13 + 0x1b) == UNK_00153bdc);
        auVar35[0xd] = -(*(char *)((long)plVar13 + 0x1c) == UNK_00153bdd);
        auVar35[0xe] = -(*(char *)((long)plVar13 + 0x1d) == UNK_00153bde);
        auVar35[0xf] = -(*(char *)((long)plVar13 + 0x1e) == UNK_00153bdf);
        auVar34[0] = -((char)*plVar13 == s_INSUFFICIENT_G1__00154050[0]);
        auVar34[1] = -(*(char *)((long)plVar13 + 1) == s_INSUFFICIENT_G1__00154050[1]);
        auVar34[2] = -(*(char *)((long)plVar13 + 2) == s_INSUFFICIENT_G1__00154050[2]);
        auVar34[3] = -(*(char *)((long)plVar13 + 3) == s_INSUFFICIENT_G1__00154050[3]);
        auVar34[4] = -(*(char *)((long)plVar13 + 4) == s_INSUFFICIENT_G1__00154050[4]);
        auVar34[5] = -(*(char *)((long)plVar13 + 5) == s_INSUFFICIENT_G1__00154050[5]);
        auVar34[6] = -(*(char *)((long)plVar13 + 6) == s_INSUFFICIENT_G1__00154050[6]);
        auVar34[7] = -(*(char *)((long)plVar13 + 7) == s_INSUFFICIENT_G1__00154050[7]);
        auVar34[8] = -((char)plVar13[1] == s_INSUFFICIENT_G1__00154050[8]);
        auVar34[9] = -(*(char *)((long)plVar13 + 9) == s_INSUFFICIENT_G1__00154050[9]);
        auVar34[10] = -(*(char *)((long)plVar13 + 10) == s_INSUFFICIENT_G1__00154050[10]);
        auVar34[0xb] = -(*(char *)((long)plVar13 + 0xb) == s_INSUFFICIENT_G1__00154050[0xb]);
        auVar34[0xc] = -(*(char *)((long)plVar13 + 0xc) == s_INSUFFICIENT_G1__00154050[0xc]);
        auVar34[0xd] = -(*(char *)((long)plVar13 + 0xd) == s_INSUFFICIENT_G1__00154050[0xd]);
        auVar34[0xe] = -(*(char *)((long)plVar13 + 0xe) == s_INSUFFICIENT_G1__00154050[0xe]);
        auVar34[0xf] = -(*(char *)((long)plVar13 + 0xf) == s_INSUFFICIENT_G1__00154050[0xf]);
        auVar34 = auVar34 & auVar35;
        bVar27 = (ushort)((ushort)(SUB161(auVar34 >> 7,0) & 1) |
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
                          (ushort)(SUB161(auVar34 >> 0x77,0) & 1) << 0xe |
                         (ushort)(byte)(auVar34[0xf] >> 7) << 0xf) == 0xffff;
        goto LAB_00608513;
      }
LAB_00608516:
      uStack_38d = 1;
      lVar11 = local_380;
    }
LAB_0060851f:
    local_328 = local_398;
    uStack_326 = uStack_396;
    uStack_31b = uStack_38b;
    uStack_319 = uStack_389;
    local_338 = local_3a8;
    uStack_330 = uStack_3a0;
    uStack_32e = uStack_39e;
    uStack_340 = (char *)CONCAT44(uStack_3ac,uStack_3b0);
LAB_0060858e:
    local_378 = local_3e8;
    puStack_370 = puStack_3e0;
    local_368 = local_3d8;
    uStack_360 = uStack_3d0;
    local_358 = local_3c8;
    pcStack_350 = pcStack_3c0;
    local_348 = local_3b8;
    sStack_320 = sStack_390;
    uStack_31e = uStack_38e;
    uStack_31d = uStack_38d;
    cStack_31c = cStack_38c;
    goto LAB_0060859f;
  }
LAB_006074e1:
  puVar7 = PTR_memcmp_00713af0;
  local_2fc = uVar24;
  if (local_2f8 != (char *)0x0) {
    if ((*local_2f8 == '\x05') && (lVar11 = *(long *)(local_2f8 + 8), lVar11 != 0)) {
      local_400 = *(long *)(local_2f8 + 0x10);
      do {
        uVar18 = (ulong)*(ushort *)(lVar11 + 0x272);
        lVar14 = (ulong)((uint)*(ushort *)(lVar11 + 0x272) * 8) * 3;
        uVar17 = 0xffffffffffffffff;
        lVar19 = lVar11 + 0x168;
        do {
          local_2e8 = auVar37._8_8_;
          local_2d0 = auVar37._0_8_;
          local_308 = auVar36._8_8_;
          local_2e0 = auVar36._0_8_;
          if (lVar14 == 0) goto LAB_006075ba;
          uVar15 = *(ulong *)(lVar19 + 0x10);
          lVar22 = uVar15 - 5;
          if (4 < uVar15) {
            uVar15 = 5;
          }
          iVar10 = (*(code *)puVar7)(&DAT_0017c9b0,*(undefined8 *)(lVar19 + 8),uVar15);
          auVar37._8_8_ = local_2e8;
          auVar37._0_8_ = local_2d0;
          auVar36._8_8_ = local_308;
          auVar36._0_8_ = local_2e0;
          lVar22 = -lVar22;
          if (iVar10 != 0) {
            lVar22 = (long)iVar10;
          }
          uVar17 = uVar17 + 1;
          lVar14 = lVar14 + -0x18;
          lVar19 = lVar19 + 0x18;
        } while ((char)((0 < lVar22) - (lVar22 < 0)) == '\x01');
        uVar18 = uVar17;
        if (0 < lVar22 == lVar22 < 0) {
          pcVar23 = (char *)0x0;
          if (*(char *)(lVar11 + uVar17 * 0x20) == '\x05') {
            pcVar23 = (char *)(lVar11 + uVar17 * 0x20);
          }
          if (pcVar23 == (char *)0x0) {
            pcVar23 = local_2f8;
          }
          cVar9 = *pcVar23;
          goto joined_r0x00607605;
        }
LAB_006075ba:
        bVar33 = local_400 == 0;
        local_400 = local_400 + -1;
        if (bVar33) break;
        lVar11 = *(long *)(lVar11 + 0x278 + uVar18 * 8);
      } while( true );
    }
    cVar9 = *local_2f8;
    pcVar23 = local_2f8;
joined_r0x00607605:
    if ((cVar9 == '\x05') && (local_3f0 = *(long *)(pcVar23 + 8), local_3f0 != 0)) {
      local_3f8 = *(long *)(pcVar23 + 0x10);
      lVar11 = local_3f0;
      local_310 = pcVar23;
      local_2d8 = local_3f8;
      while( true ) {
        local_388 = (ulong)*(ushort *)(lVar11 + 0x272);
        lVar14 = (ulong)((uint)*(ushort *)(lVar11 + 0x272) * 8) * 3;
        uVar18 = 0xffffffffffffffff;
        lVar19 = lVar11 + 0x168;
        do {
          local_2e8 = auVar37._8_8_;
          local_2d0 = auVar37._0_8_;
          local_308 = auVar36._8_8_;
          local_2e0 = auVar36._0_8_;
          if (lVar14 == 0) {
            uVar18 = local_388;
            goto LAB_006076eb;
          }
          uVar17 = *(ulong *)(lVar19 + 0x10);
          lVar22 = uVar17 - 4;
          if (3 < uVar17) {
            uVar17 = 4;
          }
          iVar10 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b60,*(undefined8 *)(lVar19 + 8),uVar17);
          auVar37._8_8_ = local_2e8;
          auVar37._0_8_ = local_2d0;
          auVar36._8_8_ = local_308;
          auVar36._0_8_ = local_2e0;
          lVar22 = -lVar22;
          if (iVar10 != 0) {
            lVar22 = (long)iVar10;
          }
          uVar18 = uVar18 + 1;
          lVar14 = lVar14 + -0x18;
          lVar19 = lVar19 + 0x18;
        } while ((char)((0 < lVar22) - (lVar22 < 0)) == '\x01');
        if (0 < lVar22 == lVar22 < 0) break;
LAB_006076eb:
        bVar33 = local_3f8 == 0;
        local_3f8 = local_3f8 + -1;
        if (bVar33) goto LAB_00607a3f;
        lVar11 = *(long *)(lVar11 + 0x278 + uVar18 * 8);
      }
      lVar14 = lVar11 + uVar18 * 0x20;
      cVar9 = *(char *)(lVar11 + uVar18 * 0x20);
      if (cVar9 == '\x03') {
        cVar9 = FUN_00615870(*(undefined8 *)(lVar14 + 0x10),*(undefined8 *)(lVar14 + 0x18));
        auVar37._8_8_ = local_2e8;
        auVar37._0_8_ = local_2d0;
        auVar36._8_8_ = local_308;
        auVar36._0_8_ = local_2e0;
        if (cVar9 != '\0') goto LAB_00607c45;
        local_3f0 = *(long *)(local_310 + 8);
        local_2d8 = *(long *)(local_310 + 0x10);
      }
      else if ((cVar9 == '\x05') && (uVar18 = *(ulong *)(lVar14 + 8), uVar18 != 0)) {
        local_3f8 = *(long *)(lVar14 + 0x10);
        local_388 = uVar18;
        local_2c8 = local_3f8;
        goto LAB_00607767;
      }
LAB_00607a3f:
      if (local_3f0 != 0) {
        local_3f8 = local_2d8;
        lVar11 = local_3f0;
        do {
          local_388 = (ulong)*(ushort *)(lVar11 + 0x272);
          lVar14 = (ulong)((uint)*(ushort *)(lVar11 + 0x272) * 8) * 3;
          uVar18 = 0xffffffffffffffff;
          lVar19 = lVar11 + 0x168;
          do {
            local_2e8 = auVar37._8_8_;
            local_2d0 = auVar37._0_8_;
            local_308 = auVar36._8_8_;
            local_2e0 = auVar36._0_8_;
            if (lVar14 == 0) {
              uVar18 = local_388;
              goto LAB_00607afb;
            }
            uVar17 = *(ulong *)(lVar19 + 0x10);
            lVar22 = uVar17 - 4;
            if (3 < uVar17) {
              uVar17 = 4;
            }
            iVar10 = (*(code *)PTR_memcmp_00713af0)
                               (&DAT_00158a28,*(undefined8 *)(lVar19 + 8),uVar17);
            auVar37._8_8_ = local_2e8;
            auVar37._0_8_ = local_2d0;
            auVar36._8_8_ = local_308;
            auVar36._0_8_ = local_2e0;
            lVar22 = -lVar22;
            if (iVar10 != 0) {
              lVar22 = (long)iVar10;
            }
            uVar18 = uVar18 + 1;
            lVar14 = lVar14 + -0x18;
            lVar19 = lVar19 + 0x18;
          } while ((char)((0 < lVar22) - (lVar22 < 0)) == '\x01');
          if (0 < lVar22 == lVar22 < 0) {
            bVar33 = true;
            if ((*(char *)(lVar11 + uVar18 * 0x20) == '\x02') &&
               (lVar11 = lVar11 + uVar18 * 0x20, *(int *)(lVar11 + 8) == 1)) {
              bVar33 = -1 < *(long *)(lVar11 + 0x10);
            }
            goto LAB_00607b59;
          }
LAB_00607afb:
          bVar33 = local_3f8 == 0;
          local_3f8 = local_3f8 + -1;
          if (bVar33) goto LAB_00607b42;
          lVar11 = *(long *)(lVar11 + 0x278 + uVar18 * 8);
        } while( true );
      }
    }
  }
LAB_00607c6f:
  lVar11 = local_380;
  local_2e8 = auVar37._8_8_;
  local_2d0 = auVar37._0_8_;
  local_308 = auVar36._8_8_;
  uVar18 = local_308;
  local_2e0 = auVar36._0_8_;
  if (!(bVar30 || bVar29)) {
    cVar9 = FUN_00615870(local_380,local_308);
    auVar37._8_8_ = local_2e8;
    auVar37._0_8_ = local_2d0;
    auVar36._8_8_ = local_308;
    auVar36._0_8_ = local_2e0;
    bVar16 = (byte)local_2fc;
    if (cVar9 == '\0') {
      if (bVar16 != 0) goto LAB_00607eef;
      if (!(bVar27 || bVar28)) goto LAB_0060834d;
      if (local_2f8 != (char *)0x0) goto LAB_006082a9;
      if (bVar31 && bVar32) goto LAB_00608864;
      FUN_0060aa20(&local_3e8,0,lVar11,uVar18,local_238);
      cStack_38c = '\x03';
LAB_006082c8:
      uStack_340 = (char *)CONCAT44(uStack_3ac,uStack_3b0);
      local_378 = local_3e8;
      puStack_370 = puStack_3e0;
      local_368 = local_3d8;
      uStack_360 = uStack_3d0;
      local_358 = local_3c8;
      pcStack_350 = pcStack_3c0;
      local_348 = local_3b8;
      local_338 = local_3a8;
      uStack_330 = uStack_3a0;
      uStack_32e = uStack_39e;
      local_328 = local_398;
      uStack_326 = uStack_396;
      sStack_320 = sStack_390;
      uStack_31e = uStack_38e;
      uStack_31d = uStack_38d;
      cStack_31c = cStack_38c;
      uStack_31b = uStack_38b;
      uStack_319 = uStack_389;
      goto LAB_0060859f;
    }
    FUN_0060aa20(&local_3e8,0,lVar11,uVar18,local_238);
    if ((bVar16 & sStack_390 == 0x1f6) != 0) {
      sStack_390 = 0x1ad;
      if (0 < local_3c8) {
        (*(code *)PTR_free_00713af8)(pcStack_3c0);
      }
      local_3c8 = -1;
      pcStack_3c0 = &DAT_001709f7;
      local_3b8 = 0x16;
                    /* try { // try from 00607e19 to 00607e22 has its CatchHandler @ 006089ec */
      lVar11 = FUN_004ae620(&local_3e8);
      *(undefined4 *)(lVar11 + 0x170) = 0x1ad0001;
      uVar21 = 0x12;
      puVar12 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x12);
      uVar20 = _UNK_0016fb35;
      if (puVar12 == (undefined8 *)0x0) {
LAB_00608989:
                    /* try { // try from 00608989 to 00608995 has its CatchHandler @ 006089ec */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar21);
      }
      *puVar12 = _DAT_0016fb2d;
      puVar12[1] = uVar20;
      *(undefined2 *)(puVar12 + 2) = 0x4445;
      if (0 < *(long *)(lVar11 + 0x10)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar11 + 0x18));
      }
      *(undefined8 *)(lVar11 + 0x10) = 0x12;
      *(undefined8 **)(lVar11 + 0x18) = puVar12;
      *(undefined8 *)(lVar11 + 0x20) = 0x12;
      if (*(long *)(lVar11 + 0x28) != -1) goto LAB_00607e9c;
      uVar21 = 0xf;
      plVar13 = (long *)(*(code *)PTR_malloc_00713ae0)(0xf);
      if (plVar13 == (long *)0x0) goto LAB_00608989;
LAB_006084a5:
      *(undefined8 *)((long)plVar13 + 7) = 0x4445545355414858;
      *plVar13 = 0x58455f41544f5551;
      if (0 < *(long *)(lVar11 + 0x28)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar11 + 0x30));
      }
      *(undefined8 *)(lVar11 + 0x28) = 0xf;
      *(long **)(lVar11 + 0x30) = plVar13;
      *(undefined8 *)(lVar11 + 0x38) = 0xf;
LAB_006084f5:
      bVar27 = *(long *)((long)plVar13 + 7) == 0x4445545355414858 && *plVar13 == 0x58455f41544f5551;
LAB_00608513:
      uStack_38e = !bVar27;
      goto LAB_00608516;
    }
    goto LAB_0060851f;
  }
  if ((char)local_2fc != '\0') {
LAB_00607eef:
    uVar17 = local_318;
    local_2e8 = auVar37._8_8_;
    local_2d0 = auVar37._0_8_;
    local_308 = auVar36._8_8_;
    local_2e0 = auVar36._0_8_;
    lVar11 = local_2e0;
    if (bVar27 || bVar28) {
      lVar14 = local_2c0;
    }
    else {
      uVar18 = local_318;
      lVar14 = local_2e0;
    }
    lVar19 = 1;
    if (lVar14 == 0) {
      uVar18 = 0;
    }
    else {
      lVar19 = lVar14;
    }
    FUN_0060e080(&local_3e8,lVar19,uVar18);
    lVar14 = local_3c8;
    uVar20 = uStack_3d0;
    uVar18 = local_3d8;
    local_2f8 = local_3e8;
    puStack_2f0 = puStack_3e0;
    local_318 = local_3d8;
    if (bVar27 || bVar28) {
      puStack_290 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x38);
      uVar21 = _UNK_00177427;
      if (puStack_290 == (undefined8 *)0x0) {
                    /* try { // try from 00608978 to 00608986 has its CatchHandler @ 00608a3d */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,0x38);
      }
      puStack_290[4] = _DAT_0017741f;
      puStack_290[5] = uVar21;
      uVar21 = _UNK_00177417;
      puStack_290[2] = _DAT_0017740f;
      puStack_290[3] = uVar21;
      uVar21 = _UNK_00177407;
      *puStack_290 = _DAT_001773ff;
      puStack_290[1] = uVar21;
      puStack_290[6] = 0x2e646f6972657020;
      local_298 = &DAT_00000038;
      local_288 = 0x38;
    }
    else {
                    /* try { // try from 00607fbd to 00607fcc has its CatchHandler @ 00608a3d */
      FUN_00608b50(&local_3e8,lVar11,uVar17);
      puVar12 = puStack_3e0;
      auVar36 = FUN_00212ad0(puStack_3e0,local_3d8);
      if (auVar36._8_8_ == 0) {
        puStack_290 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x38);
        uVar21 = _UNK_00177427;
        if (puStack_290 == (undefined8 *)0x0) {
                    /* try { // try from 006089a2 to 006089b0 has its CatchHandler @ 006089c5 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,0x38);
        }
        puStack_290[4] = _DAT_0017741f;
        puStack_290[5] = uVar21;
        uVar21 = _UNK_00177417;
        puStack_290[2] = _DAT_0017740f;
        puStack_290[3] = uVar21;
        uVar21 = _UNK_00177407;
        *puStack_290 = _DAT_001773ff;
        puStack_290[1] = uVar21;
        puStack_290[6] = 0x2e646f6972657020;
        local_298 = &DAT_00000038;
        local_288 = 0x38;
      }
      else {
                    /* try { // try from 00607fe8 to 00607ff7 has its CatchHandler @ 006089c5 */
        FUN_00606f30(&local_298,auVar36._0_8_);
      }
      if (local_3e8 != (char *)0x0) {
        (*(code *)PTR_free_00713af8)(puVar12);
      }
    }
    puVar12 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x12);
    uVar21 = _UNK_0016fb35;
    if (puVar12 == (undefined8 *)0x0) {
                    /* try { // try from 00608956 to 00608964 has its CatchHandler @ 00608a35 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,0x12);
    }
    *puVar12 = _DAT_0016fb2d;
    puVar12[1] = uVar21;
    *(undefined2 *)(puVar12 + 2) = 0x4445;
    local_178 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xf);
    puVar8 = puStack_290;
    if (local_178 == (undefined8 *)0x0) {
                    /* try { // try from 00608967 to 00608975 has its CatchHandler @ 00608a27 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,0xf);
    }
    *(undefined8 *)((long)local_178 + 7) = 0x4445545355414858;
    *local_178 = 0x58455f41544f5551;
    local_38 = 0x1ad0001;
    local_198 = 0x12;
    local_188 = 0x12;
    local_180 = 0xf;
    local_170 = 0xf;
    local_168 = 0xffffffffffffffff;
    local_150 = 0xffffffffffffffff;
    local_1a8 = local_2f8;
    puStack_1a0 = puStack_2f0;
    local_138 = 0xffffffffffffffff;
    local_120 = uVar18;
    local_118 = uVar20;
    local_110 = lVar14;
    local_108 = 0xffffffffffffffff;
    local_f0 = 0xffffffffffffffff;
    local_d8 = 0xffffffffffffffff;
    local_c0 = 0xffffffffffffffff;
    local_a8 = 0xffffffffffffffff;
    local_34 = 0;
    local_32 = 0;
    local_90 = 0xffffffffffffffff;
    local_58 = 0xff;
    local_78 = 0xffffffffffffffff;
    local_60 = 0;
                    /* try { // try from 00608183 to 0060818f has its CatchHandler @ 00608a15 */
    local_190 = puVar12;
    FUN_0060c150(&local_3e8,puStack_290,local_288);
    uVar18 = local_3d8;
    puVar12 = puStack_3e0;
    pcVar23 = local_3e8;
    local_32 = (undefined1)uStack_3d0;
    lVar11 = (*(code *)PTR_malloc_00713ae0)(0x178);
    if (lVar11 == 0) {
                    /* try { // try from 00608945 to 00608953 has its CatchHandler @ 00608a6e */
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(8,0x178);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar11,&local_1a8,0x178);
    sStack_320 = 0x1ad;
    uStack_31e = 0;
    uStack_31d = 1;
    local_358 = -1;
    pcStack_350 = &DAT_001709f7;
    local_348 = 0x16;
    uStack_340 = pcVar23;
    local_338 = puVar12;
    uStack_330 = (undefined2)uVar18;
    uStack_32e = (undefined6)(uVar18 >> 0x10);
    cStack_31c = '\0';
    local_378 = (char *)0x0;
    local_368 = 0;
    local_328 = (undefined2)lVar11;
    uStack_326 = (undefined6)((ulong)lVar11 >> 0x10);
    if (local_298 != (char *)0x0) {
      (*(code *)PTR_free_00713af8)(puVar8);
    }
    goto LAB_0060825e;
  }
  if (!bVar27 && !bVar28) {
LAB_0060834d:
    local_2e8 = auVar37._8_8_;
    local_2d0 = auVar37._0_8_;
    local_308 = auVar36._8_8_;
    local_2e0 = auVar36._0_8_;
    FUN_0060aa20(&local_3e8,0,local_2e0,local_318,local_238);
    cVar9 = '\x04';
    if (sStack_390 != 0x1f6) {
      cVar9 = cStack_38c;
    }
    if (cStack_38c != '\0') {
      cVar9 = cStack_38c;
    }
    cStack_38c = cVar9;
    uStack_340 = (char *)CONCAT44(uStack_3ac,uStack_3b0);
    local_378 = local_3e8;
    puStack_370 = puStack_3e0;
    local_368 = local_3d8;
    uStack_360 = uStack_3d0;
    local_358 = local_3c8;
    pcStack_350 = pcStack_3c0;
    local_348 = local_3b8;
    local_338 = local_3a8;
    uStack_330 = uStack_3a0;
    uStack_32e = uStack_39e;
    local_328 = local_398;
    uStack_326 = uStack_396;
    sStack_320 = sStack_390;
    uStack_31e = uStack_38e;
    uStack_31d = uStack_38d;
    uStack_31b = uStack_38b;
    uStack_319 = uStack_389;
    cStack_31c = cStack_38c;
    goto LAB_0060859f;
  }
  if (local_2f8 != (char *)0x0) {
LAB_006082a9:
    local_2e8 = auVar37._8_8_;
    local_2d0 = auVar37._0_8_;
    local_308 = auVar36._8_8_;
    local_2e0 = auVar36._0_8_;
    FUN_00610f30(&local_3e8,0,local_2f8,local_238,4);
    cStack_38c = '\x04';
    goto LAB_006082c8;
  }
  if (bVar31 && bVar32) {
LAB_00608864:
    local_2e8 = auVar37._8_8_;
    lVar14 = local_2e8;
    local_2d0 = auVar37._0_8_;
    lVar19 = local_2d0;
    local_308 = auVar36._8_8_;
    local_2e0 = auVar36._0_8_;
    FUN_0060aa20(&local_3e8,0,local_2d0,local_2e8,local_238);
                    /* try { // try from 0060887e to 00608888 has its CatchHandler @ 006089b3 */
    cVar9 = FUN_00615870(lVar19,lVar14);
    if (cVar9 == '\0') {
      cStack_38c = '\x03';
      if (0 < local_3c8) {
        (*(code *)PTR_free_00713af8)(pcStack_3c0);
      }
      local_3c8 = -1;
      pcStack_3c0 = "acp_process_failed";
      local_3b8 = 0x12;
    }
    local_328 = local_398;
    uStack_326 = uStack_396;
    uStack_31b = uStack_38b;
    uStack_319 = uStack_389;
    local_338 = local_3a8;
    uStack_330 = uStack_3a0;
    uStack_32e = uStack_39e;
    uStack_340 = (char *)CONCAT44(uStack_3ac,uStack_3b0);
    goto LAB_0060858e;
  }
  FUN_0021b320(&local_3e8,0x1f6,"acp_turn_failed",0xf,&DAT_001773c4,0x3b);
  uStack_340 = (char *)CONCAT44(uStack_3ac,uStack_3b0);
  local_378 = local_3e8;
  puStack_370 = puStack_3e0;
  local_368 = local_3d8;
  uStack_360 = uStack_3d0;
  local_358 = local_3c8;
  pcStack_350 = pcStack_3c0;
  local_348 = local_3b8;
  local_338 = local_3a8;
  uStack_330 = uStack_3a0;
  uStack_32e = uStack_39e;
  local_328 = local_398;
  uStack_326 = uStack_396;
  sStack_320 = sStack_390;
  uStack_319 = uStack_389;
  uStack_31d = uStack_38d;
  cStack_31c = '\x04';
  uStack_31b = uStack_38b;
  uStack_31e = 1;
LAB_0060867b:
  lVar11 = local_2e8;
  if ((param_11 != 0 || bVar31 && bVar32) &&
     ((CONCAT62(uStack_326,local_328) == 0 ||
      (*(long *)(CONCAT62(uStack_326,local_328) + 0x130) == -1)))) {
    local_398 = local_328;
    uStack_396 = uStack_326;
    sStack_390 = sStack_320;
    uStack_38e = uStack_31e;
    uStack_38d = uStack_31d;
    cStack_38c = cStack_31c;
    uStack_38b = uStack_31b;
    uStack_389 = uStack_319;
    local_3a8 = local_338;
    uStack_3a0 = uStack_330;
    uStack_39e = uStack_32e;
    local_3b8 = local_348;
    uStack_3b0 = (undefined4)uStack_340;
    uStack_3ac = uStack_340._4_4_;
    local_3c8 = local_358;
    pcStack_3c0 = pcStack_350;
    local_3d8 = local_368;
    uStack_3d0 = uStack_360;
    local_3e8 = local_378;
    puStack_3e0 = puStack_370;
    if (bVar31 && bVar32) {
      if (local_2e8 < 0) {
        uVar20 = 0;
LAB_00608711:
                    /* try { // try from 00608711 to 0060871d has its CatchHandler @ 00608ac8 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(uVar20,local_2e8);
      }
      lVar14 = (*(code *)PTR_malloc_00713ae0)(local_2e8);
      if (lVar14 == 0) {
        uVar20 = 1;
        goto LAB_00608711;
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar14,local_2d0,lVar11);
      local_2b0 = lVar11;
      local_2a0 = lVar11;
      local_2a8 = lVar14;
    }
    else {
      local_2b0 = -1;
    }
    FUN_004ae770(&local_298,&local_3e8,&local_2b0,param_11,param_12);
    local_378 = local_298;
    puStack_370 = puStack_290;
    local_368 = local_288;
    uStack_360 = uStack_280;
    local_358 = local_278;
    pcStack_350 = pcStack_270;
    local_348 = local_268;
    uStack_340 = pcStack_260;
    local_338 = local_258;
    uStack_330 = (undefined2)uStack_250;
    uStack_32e = (undefined6)((ulong)uStack_250 >> 0x10);
    local_328 = (undefined2)local_248;
    uStack_326 = (undefined6)((ulong)local_248 >> 0x10);
    sStack_320 = (short)uStack_240;
    uStack_31e = (undefined1)((ulong)uStack_240 >> 0x10);
    uStack_31d = (undefined1)((ulong)uStack_240 >> 0x18);
    cStack_31c = (char)((ulong)uStack_240 >> 0x20);
    uStack_31b = (undefined2)((ulong)uStack_240 >> 0x28);
    uStack_319 = (undefined1)((ulong)uStack_240 >> 0x38);
  }
  local_2b8[10] = CONCAT62(uStack_326,local_328);
  local_2b8[0xb] =
       CONCAT17(uStack_319,
                CONCAT25(uStack_31b,
                         CONCAT14(cStack_31c,CONCAT13(uStack_31d,CONCAT12(uStack_31e,sStack_320)))))
  ;
  local_2b8[8] = local_338;
  local_2b8[9] = CONCAT62(uStack_32e,uStack_330);
  local_2b8[6] = local_348;
  local_2b8[7] = uStack_340;
  local_2b8[4] = local_358;
  local_2b8[5] = pcStack_350;
  local_2b8[2] = local_368;
  local_2b8[3] = uStack_360;
  *local_2b8 = local_378;
  local_2b8[1] = puStack_370;
  return;
LAB_00607767:
  local_310 = (char *)(ulong)*(ushort *)(uVar18 + 0x272);
  lVar11 = (ulong)((uint)*(ushort *)(uVar18 + 0x272) * 8) * 3;
  pcVar23 = (char *)0xffffffffffffffff;
  lVar14 = uVar18 + 0x168;
  do {
    if (lVar11 == 0) {
      pcVar23 = local_310;
      goto LAB_006077fb;
    }
    uVar17 = *(ulong *)(lVar14 + 0x10);
    lVar19 = uVar17 - 5;
    if (4 < uVar17) {
      uVar17 = 5;
    }
    iVar10 = (*(code *)PTR_memcmp_00713af0)(&DAT_0017c9b0,*(undefined8 *)(lVar14 + 8),uVar17);
    lVar19 = -lVar19;
    if (iVar10 != 0) {
      lVar19 = (long)iVar10;
    }
    pcVar23 = pcVar23 + 1;
    lVar11 = lVar11 + -0x18;
    lVar14 = lVar14 + 0x18;
  } while ((char)((0 < lVar19) - (lVar19 < 0)) == '\x01');
  if (0 < lVar19 != lVar19 < 0) {
LAB_006077fb:
    bVar33 = local_3f8 == 0;
    local_3f8 = local_3f8 + -1;
    if (bVar33) goto LAB_00607868;
    uVar18 = *(ulong *)(uVar18 + 0x278 + (long)pcVar23 * 8);
    goto LAB_00607767;
  }
  if (*(char *)(uVar18 + (long)pcVar23 * 0x20) == '\x05') goto LAB_00607c45;
LAB_00607868:
  local_3f8 = local_2c8;
  uVar18 = local_388;
  while( true ) {
    local_310 = (char *)(ulong)*(ushort *)(uVar18 + 0x272);
    lVar11 = (ulong)((uint)*(ushort *)(uVar18 + 0x272) * 8) * 3;
    pcVar23 = (char *)0xffffffffffffffff;
    lVar14 = uVar18 + 0x168;
    do {
      if (lVar11 == 0) {
        pcVar23 = local_310;
        goto LAB_0060791b;
      }
      uVar17 = *(ulong *)(lVar14 + 0x10);
      lVar19 = uVar17 - 4;
      if (3 < uVar17) {
        uVar17 = 4;
      }
      iVar10 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158a28,*(undefined8 *)(lVar14 + 8),uVar17);
      lVar19 = -lVar19;
      if (iVar10 != 0) {
        lVar19 = (long)iVar10;
      }
      pcVar23 = pcVar23 + 1;
      lVar11 = lVar11 + -0x18;
      lVar14 = lVar14 + 0x18;
    } while ((char)((0 < lVar19) - (lVar19 < 0)) == '\x01');
    if (0 < lVar19 == lVar19 < 0) break;
LAB_0060791b:
    bVar33 = local_3f8 == 0;
    local_3f8 = local_3f8 + -1;
    if (bVar33) goto LAB_00607982;
    uVar18 = *(ulong *)(uVar18 + 0x278 + (long)pcVar23 * 8);
  }
  if (((*(char *)(uVar18 + (long)pcVar23 * 0x20) == '\x02') &&
      (lVar11 = uVar18 + (long)pcVar23 * 0x20, *(long *)(lVar11 + 8) == 0)) &&
     (*(long *)(lVar11 + 0x10) - 400U < 200)) goto LAB_00607c45;
LAB_00607982:
  do {
    uVar18 = (ulong)*(ushort *)(local_388 + 0x272);
    lVar11 = (ulong)((uint)*(ushort *)(local_388 + 0x272) * 8) * 3;
    uVar17 = 0xffffffffffffffff;
    lVar14 = local_388 + 0x168;
    do {
      if (lVar11 == 0) goto LAB_00607a08;
      uVar15 = *(ulong *)(lVar14 + 0x10);
      lVar19 = uVar15 - 6;
      if (5 < uVar15) {
        uVar15 = 6;
      }
      iVar10 = (*(code *)PTR_memcmp_00713af0)("status",*(undefined8 *)(lVar14 + 8),uVar15);
      auVar37._8_8_ = local_2e8;
      auVar37._0_8_ = local_2d0;
      auVar36._8_8_ = local_308;
      auVar36._0_8_ = local_2e0;
      lVar19 = -lVar19;
      if (iVar10 != 0) {
        lVar19 = (long)iVar10;
      }
      uVar17 = uVar17 + 1;
      lVar11 = lVar11 + -0x18;
      lVar14 = lVar14 + 0x18;
    } while ((char)((0 < lVar19) - (lVar19 < 0)) == '\x01');
    uVar18 = uVar17;
    if (0 < lVar19 == lVar19 < 0) {
      if (*(char *)(local_388 + uVar17 * 0x20) == '\x03') goto LAB_00607c45;
      goto LAB_00607a3f;
    }
LAB_00607a08:
    auVar37._8_8_ = local_2e8;
    auVar37._0_8_ = local_2d0;
    auVar36._8_8_ = local_308;
    auVar36._0_8_ = local_2e0;
    bVar33 = local_2c8 == 0;
    local_2c8 = local_2c8 + -1;
    if (bVar33) goto LAB_00607a3f;
    local_388 = *(ulong *)(local_388 + 0x278 + uVar18 * 8);
  } while( true );
LAB_00607b42:
  bVar33 = true;
LAB_00607b59:
  do {
    uVar18 = (ulong)*(ushort *)(local_3f0 + 0x272);
    lVar11 = (ulong)((uint)*(ushort *)(local_3f0 + 0x272) * 8) * 3;
    uVar17 = 0xffffffffffffffff;
    lVar14 = local_3f0 + 0x168;
    do {
      local_2e8 = auVar37._8_8_;
      local_2d0 = auVar37._0_8_;
      local_308 = auVar36._8_8_;
      local_2e0 = auVar36._0_8_;
      if (lVar11 == 0) goto LAB_00607be8;
      uVar15 = *(ulong *)(lVar14 + 0x10);
      lVar19 = uVar15 - 7;
      if (6 < uVar15) {
        uVar15 = 7;
      }
      iVar10 = (*(code *)PTR_memcmp_00713af0)(&DAT_0017c8d2,*(undefined8 *)(lVar14 + 8),uVar15);
      auVar37._8_8_ = local_2e8;
      auVar37._0_8_ = local_2d0;
      auVar36._8_8_ = local_308;
      auVar36._0_8_ = local_2e0;
      lVar19 = -lVar19;
      if (iVar10 != 0) {
        lVar19 = (long)iVar10;
      }
      uVar17 = uVar17 + 1;
      lVar11 = lVar11 + -0x18;
      lVar14 = lVar14 + 0x18;
    } while ((char)((0 < lVar19) - (lVar19 < 0)) == '\x01');
    uVar18 = uVar17;
    if (0 < lVar19 == lVar19 < 0) {
      if (*(char *)(local_3f0 + uVar17 * 0x20) == '\x03') {
        local_3f0 = local_3f0 + uVar17 * 0x20;
        uVar20 = *(undefined8 *)(local_3f0 + 0x10);
        uVar21 = *(undefined8 *)(local_3f0 + 0x18);
        cVar9 = FUN_00615870(uVar20,uVar21);
        if (!bVar33 && cVar9 == '\0') {
          cVar9 = FUN_00610d30(uVar20,uVar21);
        }
        auVar37._8_8_ = local_2e8;
        auVar37._0_8_ = local_2d0;
        auVar36._8_8_ = local_308;
        auVar36._0_8_ = local_2e0;
        if (cVar9 != '\0') break;
      }
      goto LAB_00607c6f;
    }
LAB_00607be8:
    bVar26 = local_2d8 == 0;
    local_2d8 = local_2d8 + -1;
    if (bVar26) goto LAB_00607c6f;
    local_3f0 = *(long *)(local_3f0 + 0x278 + uVar18 * 8);
  } while( true );
LAB_00607c45:
  FUN_00610f30(&local_378,0,local_2f8,local_238,4);
LAB_0060825e:
  uVar18 = local_308;
  lVar11 = local_380;
LAB_0060859f:
  pbVar25 = (byte *)CONCAT62(uStack_326,local_328);
  if (pbVar25 == (byte *)0x0) {
    if (!bVar30 && !bVar29) {
      pbVar25 = (byte *)0x0;
      goto LAB_006085cb;
    }
  }
  else if ((!bVar30 && !bVar29) && (*pbVar25 & 1) == 0) {
LAB_006085cb:
                    /* try { // try from 006085cb to 006085da has its CatchHandler @ 00608a54 */
    FUN_0060e080(&local_3e8,lVar11,uVar18);
    lVar11 = local_3c8;
    if ((int)local_3e8 == 1) {
                    /* try { // try from 006085f1 to 00608602 has its CatchHandler @ 006089fe */
      puVar12 = (undefined8 *)FUN_004ae620(&local_378);
      *puVar12 = 1;
      puVar12[1] = puStack_3e0;
      pbVar25 = (byte *)CONCAT62(uStack_326,local_328);
    }
    if ((pbVar25 == (byte *)0x0) || (*(long *)(pbVar25 + 0x88) == -1)) {
      if (local_3d8 != 0xffffffffffffffff) {
                    /* try { // try from 0060863f to 0060864b has its CatchHandler @ 006089e2 */
        lVar14 = FUN_004ae620(&local_378);
        if (0 < *(long *)(lVar14 + 0x88)) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar14 + 0x90));
        }
        *(ulong *)(lVar14 + 0x88) = local_3d8;
        *(undefined8 *)(lVar14 + 0x90) = uStack_3d0;
        *(long *)(lVar14 + 0x98) = lVar11;
      }
    }
    else if (local_3d8 - 1 < 0xfffffffffffffffe) {
      (*(code *)PTR_free_00713af8)(uStack_3d0);
    }
  }
  goto LAB_0060867b;
}

