// FUN_004e8560

long * FUN_004e8560(long *param_1)

{
  byte bVar1;
  ushort uVar2;
  char *pcVar3;
  long *plVar4;
  ulong uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 uVar9;
  bool bVar10;
  ushort uVar11;
  uint uVar12;
  ulong *puVar13;
  long *plVar14;
  uint uVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  uint uVar19;
  long lVar20;
  ulong *puVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  undefined1 auVar25 [16];
  undefined8 local_1a8;
  long *local_1a0;
  undefined4 local_198;
  undefined4 uStack_194;
  long *plStack_190;
  long *local_180;
  long local_178;
  ulong *local_170;
  undefined8 local_168;
  long local_140;
  long local_138;
  ulong *local_130;
  long local_128;
  undefined4 local_120;
  undefined8 local_110;
  undefined8 local_108;
  long *plStack_100;
  undefined1 local_f8;
  undefined7 uStack_f7;
  undefined2 local_d0;
  undefined1 local_ce;
  
  lVar23 = param_1[5];
  local_180 = param_1;
  if (lVar23 == 0) {
    local_178 = 0;
    local_170 = (ulong *)&DAT_00000008;
  }
  else {
    lVar20 = param_1[4];
    lVar16 = lVar23 * 0xd8;
    puVar13 = (ulong *)(*(code *)PTR_malloc_00713ae0)(lVar16);
    if (puVar13 == (ulong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(8,lVar16);
    }
    lVar22 = 0;
    lVar17 = 0;
    local_178 = lVar23;
    local_170 = puVar13;
    do {
      if (lVar16 == lVar22) break;
                    /* try { // try from 004e85c5 to 004e85d5 has its CatchHandler @ 004e944d */
      FUN_0062a7e0(&local_108,lVar20 + lVar22);
      lVar17 = lVar17 + 1;
      (*(code *)PTR_memcpy_00713ae8)((undefined1 *)((long)puVar13 + lVar22),&local_108,0xd8);
      lVar22 = lVar22 + 0xd8;
    } while (lVar23 != lVar17);
  }
  local_138 = local_178;
  local_130 = local_170;
  local_120 = 1;
  pcVar3 = (char *)local_180[1];
  plVar4 = (long *)local_180[2];
  if (plVar4 == (long *)0x0) {
    local_ce = false;
  }
  else {
    local_ce = *pcVar3 == '/';
  }
  local_f8 = 0xff;
  local_d0 = 0x201;
                    /* try { // try from 004e867d to 004e86d6 has its CatchHandler @ 004e9402 */
  local_128 = lVar23;
  local_108 = pcVar3;
  plStack_100 = plVar4;
  FUN_0069c450(&local_178,&local_108);
  if ((byte)((char)local_178 - 7U) < 0xf8) {
    auVar25 = FUN_0069c8c0(&local_108);
    if ((auVar25._0_8_ != 0) && (auVar25._8_8_ != 0)) {
      local_108 = (char *)CONCAT35(local_108._5_3_,0x1000001ff);
      plVar14 = (long *)FUN_006c2660(&local_108,auVar25._0_8_);
      if (plVar14 != (long *)0x0) goto LAB_004e87ce;
    }
  }
  local_180 = plVar4;
  puVar13 = (ulong *)(*(code *)PTR_malloc_00713ae0)(0x80);
  if (puVar13 == (ulong *)0x0) {
                    /* try { // try from 004e9321 to 004e932f has its CatchHandler @ 004e9402 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x80);
  }
  local_178 = 0x80;
  *(undefined1 *)puVar13 = 0x7b;
  local_168 = 1;
  local_198 = CONCAT22(local_198._2_2_,0x100);
  plStack_190 = &local_110;
                    /* try { // try from 004e8737 to 004e8781 has its CatchHandler @ 004e9400 */
  local_170 = puVar13;
  local_110 = &local_178;
  puVar13 = (ulong *)FUN_00324f20(&local_198,"version",7,1);
  lVar23 = local_128;
  puVar21 = local_130;
  plVar4 = plStack_190;
  if (puVar13 == (ulong *)0x0) {
    if ((char)local_198 != '\0') {
      local_108 = &DAT_0000000a;
      puVar13 = (ulong *)FUN_00683a90(&local_108,0,0);
      goto LAB_004e8785;
    }
    plVar14 = (long *)*plStack_190;
    if (local_198._1_1_ != '\x01') {
      lVar20 = plVar14[2];
      if (*plVar14 == lVar20) {
        FUN_002ca600(plVar14,lVar20,1,1,1);
        lVar20 = plVar14[2];
      }
      *(undefined1 *)(plVar14[1] + lVar20) = 0x2c;
      plVar14[2] = lVar20 + 1;
      plVar14 = (long *)*plVar4;
    }
    local_198._0_2_ = CONCAT11(2,(char)local_198);
                    /* try { // try from 004e8870 to 004e8880 has its CatchHandler @ 004e9400 */
    FUN_00628a80(plVar14,&DAT_001595a8,8);
    plVar14 = (long *)*plVar4;
    lVar20 = plVar14[2];
    if (*plVar14 == lVar20) {
                    /* try { // try from 004e8b1b to 004e8b74 has its CatchHandler @ 004e9400 */
      FUN_002ca600(plVar14,lVar20,1,1,1);
      lVar20 = plVar14[2];
    }
    *(undefined1 *)(plVar14[1] + lVar20) = 0x3a;
    plVar14[2] = lVar20 + 1;
    plVar14 = (long *)*plVar4;
    lVar20 = plVar14[2];
    if (*plVar14 == lVar20) {
      FUN_002ca600(plVar14,lVar20,1,1,1);
      lVar20 = plVar14[2];
    }
    *(undefined1 *)(plVar14[1] + lVar20) = 0x5b;
    lVar20 = lVar20 + 1;
    plVar14[2] = lVar20;
    if (lVar23 == 0) {
      if (*plVar14 == lVar20) {
        FUN_002ca600(plVar14,lVar20,1,1,1);
        goto LAB_004e9318;
      }
    }
    else {
      lVar23 = lVar23 * 0xd8;
      puVar21 = puVar21 + 0xf;
      bVar10 = true;
      do {
        plVar14 = (long *)*plVar4;
        local_140 = lVar23;
        if (!bVar10) {
          lVar23 = plVar14[2];
          if (*plVar14 == lVar23) {
            FUN_002ca600(plVar14,lVar23,1,1,1);
            lVar23 = plVar14[2];
          }
          *(undefined1 *)(plVar14[1] + lVar23) = 0x2c;
          plVar14[2] = lVar23 + 1;
          plVar14 = (long *)*plVar4;
        }
        lVar23 = plVar14[2];
        if (*plVar14 == lVar23) {
          FUN_002ca600(plVar14,lVar23,1,1,1);
          lVar23 = plVar14[2];
        }
        *(undefined1 *)(plVar14[1] + lVar23) = 0x7b;
        plVar14[2] = lVar23 + 1;
        local_1a8 = (undefined4 *)((ulong)local_1a8 & 0xffffffffffffff00);
        local_1a0 = plVar4;
        uVar24 = puVar21[-0xe];
        uVar5 = puVar21[-0xd];
                    /* try { // try from 004e8c0a to 004e8eba has its CatchHandler @ 004e941e */
        FUN_00628a80(plVar14,"key",3);
        plVar14 = (long *)*plVar4;
        lVar23 = plVar14[2];
        if (*plVar14 == lVar23) {
          FUN_002ca600(plVar14,lVar23,1,1,1);
          lVar23 = plVar14[2];
        }
        *(undefined1 *)(plVar14[1] + lVar23) = 0x3a;
        plVar14[2] = lVar23 + 1;
        FUN_00628a80(*plVar4,uVar24,uVar5);
        uVar24 = puVar21[-0xb];
        uVar5 = puVar21[-10];
        plVar14 = (long *)*plVar4;
        lVar23 = plVar14[2];
        if (*plVar14 == lVar23) {
          FUN_002ca600(plVar14,lVar23,1,1,1);
          lVar23 = plVar14[2];
        }
        *(undefined1 *)(plVar14[1] + lVar23) = 0x2c;
        plVar14[2] = lVar23 + 1;
        local_1a8._0_2_ = CONCAT11(2,(char)local_1a8);
        FUN_00628a80(*plVar4,"conversation_id",0xf);
        plVar14 = (long *)*plVar4;
        lVar23 = plVar14[2];
        if (*plVar14 == lVar23) {
          FUN_002ca600(plVar14,lVar23,1,1,1);
          lVar23 = plVar14[2];
        }
        *(undefined1 *)(plVar14[1] + lVar23) = 0x3a;
        plVar14[2] = lVar23 + 1;
        FUN_00628a80(*plVar4,uVar24,uVar5);
        puVar13 = (ulong *)FUN_00323be0(&local_1a8,"turn_id",7,puVar21 + -3);
        if (puVar13 != (ulong *)0x0) goto LAB_004e8785;
        puVar13 = (ulong *)FUN_003239d0(&local_1a8,&DAT_001597e0,8,puVar21[-8],puVar21[-7]);
        plVar14 = local_1a0;
        if (puVar13 != (ulong *)0x0) goto LAB_004e8785;
        if ((char)local_1a8 != '\0') {
LAB_004e9293:
          local_108 = &DAT_0000000a;
                    /* try { // try from 004e929f to 004e9317 has its CatchHandler @ 004e9400 */
          puVar13 = (ulong *)FUN_00683a90(&local_108,0,0);
          goto LAB_004e8785;
        }
        uVar24 = puVar21[-5];
        uVar5 = puVar21[-4];
        plVar18 = (long *)*local_1a0;
        if (local_1a8._1_1_ != '\x01') {
          lVar23 = plVar18[2];
          if (*plVar18 == lVar23) {
            FUN_002ca600(plVar18,lVar23,1,1,1);
            lVar23 = plVar18[2];
          }
          *(undefined1 *)(plVar18[1] + lVar23) = 0x2c;
          plVar18[2] = lVar23 + 1;
          plVar18 = (long *)*plVar14;
        }
        FUN_00628a80(plVar18,"submission_fingerprint",0x16);
        plVar18 = (long *)*plVar14;
        lVar23 = plVar18[2];
        if (*plVar18 == lVar23) {
          FUN_002ca600(plVar18,lVar23,1,1,1);
          lVar23 = plVar18[2];
        }
        *(undefined1 *)(plVar18[1] + lVar23) = 0x3a;
        plVar18[2] = lVar23 + 1;
        FUN_00628a80(*plVar14,uVar24,uVar5);
        bVar1 = *(byte *)((long)puVar21 + 0x5d);
        plVar18 = (long *)*plVar14;
        lVar23 = plVar18[2];
        if (*plVar18 == lVar23) {
          FUN_002ca600(plVar18,lVar23,1,1,1);
          lVar23 = plVar18[2];
        }
        *(undefined1 *)(plVar18[1] + lVar23) = 0x2c;
        plVar18[2] = lVar23 + 1;
        local_1a8._0_2_ = CONCAT11(2,(char)local_1a8);
        FUN_00628a80(*plVar14,&DAT_0018acce,5);
        plVar18 = (long *)*plVar14;
        lVar23 = plVar18[2];
        if (*plVar18 == lVar23) {
          FUN_002ca600(plVar18,lVar23,1,1,1);
          lVar23 = plVar18[2];
        }
        *(undefined1 *)(plVar18[1] + lVar23) = 0x3a;
        plVar18[2] = lVar23 + 1;
        FUN_00628a80(*plVar14,&DAT_00192fc8 + *(int *)(&DAT_00192fc8 + (ulong)bVar1 * 4),
                     *(undefined8 *)(&DAT_0015e640 + (ulong)bVar1 * 8));
        puVar13 = (ulong *)FUN_00324c30(&local_1a8,"pro",0x18,*(undefined1 *)((long)puVar21 + 0x5c))
        ;
        if (puVar13 != (ulong *)0x0) goto LAB_004e8785;
        puVar13 = (ulong *)FUN_00323be0(&local_1a8,"error_code",10,puVar21);
        plVar14 = local_1a0;
        if (puVar13 != (ulong *)0x0) goto LAB_004e8785;
        if ((char)local_1a8 != '\0') goto LAB_004e9293;
        uVar24 = puVar21[0xb];
        uVar2 = *(ushort *)((long)puVar21 + 0x5a);
        plVar18 = (long *)*local_1a0;
        if (local_1a8._1_1_ != '\x01') {
          lVar23 = plVar18[2];
          if (*plVar18 == lVar23) {
            FUN_002ca600(plVar18,lVar23,1,1,1);
            lVar23 = plVar18[2];
          }
          *(undefined1 *)(plVar18[1] + lVar23) = 0x2c;
          plVar18[2] = lVar23 + 1;
          plVar18 = (long *)*plVar14;
        }
        local_1a8._0_2_ = CONCAT11(2,(char)local_1a8);
        FUN_00628a80(plVar18,"error_status",0xc);
        plVar18 = (long *)*plVar14;
        lVar23 = plVar18[2];
        if (*plVar18 == lVar23) {
          FUN_002ca600(plVar18,lVar23,1,1,1);
          lVar23 = plVar18[2];
        }
        *(undefined1 *)(plVar18[1] + lVar23) = 0x3a;
        plVar18[2] = lVar23 + 1;
        plVar14 = (long *)*plVar14;
        if ((short)uVar24 == 1) {
          uVar15 = (uint)uVar2;
          if (uVar15 < 1000) {
            lVar23 = 5;
            uVar11 = uVar2;
            if (9 < uVar2) {
              uVar12 = uVar15 * 0x147b >> 0x13;
              uVar15 = uVar12 * -100 + (uint)uVar2;
              lVar23 = 3;
              goto LAB_004e8f89;
            }
          }
          else {
            uVar12 = (uVar2 >> 4) / 0x271;
            uVar15 = uVar15 + uVar12 * -10000 & 0xffff;
            uVar19 = uVar15 * 0x147b >> 0x13;
            uVar15 = uVar19 * -100 + uVar15;
            local_108._0_3_ =
                 CONCAT21(*(undefined2 *)(&DAT_0018c498 + (ulong)uVar19 * 2),(undefined1)local_108);
            lVar23 = 1;
LAB_004e8f89:
            local_108._0_5_ =
                 CONCAT23(*(undefined2 *)(&DAT_0018c498 + (ulong)uVar15 * 2),(undefined3)local_108);
            uVar11 = (ushort)uVar12;
          }
          if ((uVar2 == 0) || (uVar11 != 0)) {
            *(byte *)((long)&local_110 + lVar23 + 7) = (byte)uVar11 | 0x30;
            lVar23 = lVar23 + -1;
          }
          uVar24 = 5 - lVar23;
          lVar20 = plVar14[2];
          if ((ulong)(*plVar14 - lVar20) < uVar24) {
            FUN_002ca600(plVar14,lVar20,uVar24,1,1);
            lVar20 = plVar14[2];
LAB_004e8fd1:
            (*(code *)PTR_memcpy_00713ae8)(plVar14[1] + lVar20,(long)&local_108 + lVar23,uVar24);
          }
          else if ((int)lVar23 != 5) goto LAB_004e8fd1;
          plVar14[2] = lVar20 + uVar24;
        }
        else {
          lVar23 = plVar14[2];
          if ((ulong)(*plVar14 - lVar23) < 4) {
            FUN_002ca600(plVar14,lVar23,4,1,1);
            lVar23 = plVar14[2];
          }
          *(undefined4 *)(plVar14[1] + lVar23) = 0x6c6c756e;
          plVar14[2] = lVar23 + 4;
        }
                    /* try { // try from 004e8ff8 to 004e9289 has its CatchHandler @ 004e941e */
        puVar13 = (ulong *)FUN_00323be0(&local_1a8,"settled_response_id",0x13,puVar21 + 3);
        if ((((puVar13 != (ulong *)0x0) ||
             (puVar13 = (ulong *)FUN_00323be0(&local_1a8,"settled_assistant_digest",0x18,puVar21 + 6
                                             ), puVar13 != (ulong *)0x0)) ||
            (puVar13 = (ulong *)FUN_00325080(&local_1a8,"created_at_ms",0xd,puVar21[9]),
            puVar13 != (ulong *)0x0)) ||
           (puVar13 = (ulong *)FUN_00325080(&local_1a8,"updated_at_ms",0xd,puVar21[10]),
           puVar13 != (ulong *)0x0)) goto LAB_004e8785;
        if (((char)local_1a8 == '\0') && (local_1a8._1_1_ != '\0')) {
          plVar14 = (long *)*local_1a0;
          lVar23 = plVar14[2];
          if (*plVar14 == lVar23) {
            FUN_002ca600(plVar14,lVar23,1,1,1);
            lVar23 = plVar14[2];
          }
          *(undefined1 *)(plVar14[1] + lVar23) = 0x7d;
          plVar14[2] = lVar23 + 1;
        }
        puVar21 = puVar21 + 0x1b;
        bVar10 = false;
        lVar23 = local_140 + -0xd8;
      } while (lVar23 != 0);
      plVar14 = (long *)*plVar4;
      lVar20 = plVar14[2];
      if (*plVar14 == lVar20) {
        FUN_002ca600(plVar14,lVar20,1,1,1);
LAB_004e9318:
        lVar20 = plVar14[2];
      }
    }
    *(undefined1 *)(plVar14[1] + lVar20) = 0x5d;
    plVar14[2] = lVar20 + 1;
    plVar4 = (long *)*plVar4;
    lVar23 = plVar4[2];
    if (*plVar4 == lVar23) {
      FUN_002ca600(plVar4,lVar23,1,1,1);
      lVar23 = plVar4[2];
    }
    uVar7 = local_168;
    puVar13 = local_170;
    lVar20 = local_178;
    *(undefined1 *)(plVar4[1] + lVar23) = 0x7d;
    plVar4[2] = lVar23 + 1;
    if (local_178 == -1) goto LAB_004e8798;
                    /* try { // try from 004e8921 to 004e896e has its CatchHandler @ 004e93d6 */
    FUN_006fc4e0(&local_108);
    local_198 = (int)local_108;
    uStack_194 = local_108._4_4_;
    plStack_190 = plStack_100;
    local_1a8 = &local_198;
    local_1a0 = (long *)&LAB_00633110;
    FUN_00651c70(&local_108,&DAT_00162cae,&local_1a8);
    plVar4 = plStack_100;
                    /* try { // try from 004e897f to 004e8995 has its CatchHandler @ 004e9374 */
    FUN_006c1c20(&local_178,pcVar3,local_180,plStack_100,CONCAT71(uStack_f7,local_f8));
    if (local_108 != (char *)0x0) {
      (*(code *)PTR_free_00713af8)(plVar4);
    }
    uVar8 = local_168;
    puVar21 = local_170;
    local_1a0 = (long *)CONCAT26((short)((ulong)local_1a0 >> 0x30),0x10000000100);
    local_1a8 = (undefined4 *)0x180000a0000;
                    /* try { // try from 004e89dc to 004e89f0 has its CatchHandler @ 004e93bb */
    FUN_006cd150(&local_198,&local_1a8,local_170,local_168);
    uVar6 = uStack_194;
    if (local_198 == 1) {
      plVar14 = plStack_190;
LAB_004e8a39:
                    /* try { // try from 004e8a39 to 004e8a63 has its CatchHandler @ 004e938f */
      uVar24 = FUN_006ce760(puVar21,uVar8);
      if (((uVar24 != 0) && (1 < ((uint)uVar24 & 3) - 2)) && ((uVar24 & 3) != 0)) {
        (**(code **)(uVar24 + 0x17))(uVar24 - 1);
      }
LAB_004e8a64:
      if (local_178 != 0) {
        (*(code *)PTR_free_00713af8)(puVar21);
      }
    }
    else {
                    /* try { // try from 004e8a07 to 004e8a24 has its CatchHandler @ 004e9364 */
      plVar14 = (long *)FUN_0064ede0(uStack_194,puVar13,uVar7);
      if ((plVar14 != (long *)0x0) ||
         (plVar14 = (long *)FUN_006c2480(uVar6), plVar14 != (long *)0x0)) {
        (*(code *)PTR_close_00713b10)(uVar6);
        goto LAB_004e8a39;
      }
      (*(code *)PTR_close_00713b10)(uVar6);
                    /* try { // try from 004e8a8c to 004e8aa3 has its CatchHandler @ 004e93bb */
      plVar14 = (long *)FUN_006cf5f0(puVar21,uVar8,pcVar3,local_180);
      if (plVar14 != (long *)0x0) {
                    /* try { // try from 004e8aac to 004e8ad6 has its CatchHandler @ 004e933f */
        uVar24 = FUN_006ce760(puVar21,uVar8);
        if (((uVar24 != 0) && (1 < ((uint)uVar24 & 3) - 2)) && ((uVar24 & 3) != 0)) {
          (**(code **)(uVar24 + 0x17))(uVar24 - 1);
        }
        goto LAB_004e8a64;
      }
                    /* try { // try from 004e8ad9 to 004e8aec has its CatchHandler @ 004e93bb */
      plVar14 = (long *)FUN_006cf280(pcVar3,local_180,0x180);
      if (plVar14 != (long *)0x0) goto LAB_004e8a64;
      if (local_178 != 0) {
        (*(code *)PTR_free_00713af8)(puVar21);
      }
      plVar14 = (long *)0x0;
    }
    if (lVar20 == 0) goto LAB_004e87ce;
  }
  else {
LAB_004e8785:
    if (local_178 != 0) {
      (*(code *)PTR_free_00713af8)(local_170);
    }
LAB_004e8798:
    uVar9 = 0x25;
    if (*puVar13 != 1) {
      if ((0x1ffffc1UL >> (*puVar13 & 0x3f) & 1) != 0) {
        uVar9 = 0x15;
      }
                    /* try { // try from 004e87c0 to 004e87ca has its CatchHandler @ 004e9402 */
      plVar14 = (long *)FUN_00683060(uVar9,puVar13);
      goto LAB_004e87ce;
    }
    plVar14 = (long *)puVar13[1];
  }
  (*(code *)PTR_free_00713af8)(puVar13);
LAB_004e87ce:
  puVar13 = local_130;
  if (local_128 != 0) {
    puVar21 = local_130;
    lVar23 = local_128;
    do {
      FUN_0027e190(puVar21);
      puVar21 = puVar21 + 0x1b;
      lVar23 = lVar23 + -1;
    } while (lVar23 != 0);
  }
  if (local_138 != 0) {
    (*(code *)PTR_free_00713af8)(puVar13);
  }
  return plVar14;
}

