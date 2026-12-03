// FUN_00575c60

/* WARNING: Instruction at (ram,0x0057c86f) overlaps instruction at (ram,0x0057c86e)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0057e71d) */
/* WARNING: Removing unreachable block (ram,0x0057e6d4) */
/* WARNING: Removing unreachable block (ram,0x0057e6e6) */
/* WARNING: Removing unreachable block (ram,0x0057e738) */
/* WARNING: Removing unreachable block (ram,0x0057e72c) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_00575c60(char *param_1,uint *param_2,uint *param_3,uint *param_4,size_t param_5,
                   char param_6)

{
  ushort uVar1;
  short sVar2;
  ulong *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  undefined1 uVar14;
  char cVar15;
  int iVar16;
  uint uVar17;
  uint *puVar18;
  undefined7 uVar32;
  undefined4 *puVar19;
  uint *puVar20;
  undefined2 *puVar21;
  undefined1 *puVar22;
  uint *puVar23;
  uint *extraout_RAX;
  uint *extraout_RAX_00;
  uint *extraout_RAX_01;
  uint *extraout_RAX_02;
  undefined8 *puVar24;
  long lVar25;
  int *piVar26;
  undefined4 *puVar27;
  int *piVar28;
  void *pvVar29;
  undefined8 *puVar30;
  void *pvVar31;
  int iVar33;
  byte *pbVar34;
  undefined **ppuVar35;
  ulong uVar36;
  long *unaff_RBX;
  undefined8 *puVar37;
  char *unaff_RBP;
  long lVar38;
  long *__src;
  char *pcVar39;
  int iVar40;
  uint *puVar41;
  uint **ppuVar42;
  uint *unaff_R12;
  long lVar43;
  undefined1 *unaff_R13;
  undefined8 uVar44;
  size_t sVar45;
  uint *unaff_R14;
  byte *pbVar46;
  int *unaff_R15;
  ushort *puVar47;
  long lVar48;
  bool bVar49;
  undefined8 in_MM5;
  undefined1 in_XMM0 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 in_XMM1 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  byte in_XMM2_Ba;
  byte in_XMM2_Bb;
  byte in_XMM2_Bc;
  byte in_XMM2_Bd;
  byte in_XMM2_Be;
  byte in_XMM2_Bf;
  byte in_XMM2_Bg;
  byte in_XMM2_Bh;
  byte in_XMM2_Bi;
  byte in_XMM2_Bj;
  byte in_XMM2_Bk;
  byte in_XMM2_Bl;
  byte in_XMM2_Bm;
  byte in_XMM2_Bn;
  byte in_XMM2_Bo;
  byte in_XMM2_Bp;
  byte in_XMM3_Ba;
  byte in_XMM3_Bb;
  byte in_XMM3_Bc;
  byte in_XMM3_Bd;
  byte in_XMM3_Be;
  byte in_XMM3_Bf;
  byte in_XMM3_Bg;
  byte in_XMM3_Bh;
  byte in_XMM3_Bi;
  byte in_XMM3_Bj;
  byte in_XMM3_Bk;
  byte in_XMM3_Bl;
  byte in_XMM3_Bm;
  byte in_XMM3_Bn;
  byte in_XMM3_Bo;
  byte in_XMM3_Bp;
  byte in_XMM4_Ba;
  byte bVar60;
  byte in_XMM4_Bb;
  byte bVar61;
  byte in_XMM4_Bc;
  byte bVar62;
  byte in_XMM4_Bd;
  byte bVar63;
  byte in_XMM4_Be;
  byte bVar64;
  byte in_XMM4_Bf;
  byte bVar65;
  byte in_XMM4_Bg;
  byte bVar66;
  byte in_XMM4_Bh;
  byte bVar67;
  byte in_XMM4_Bi;
  byte in_XMM4_Bj;
  byte in_XMM4_Bk;
  byte in_XMM4_Bl;
  byte in_XMM4_Bm;
  byte in_XMM4_Bn;
  byte in_XMM4_Bo;
  byte in_XMM4_Bp;
  byte in_XMM5_Ba;
  byte bVar68;
  byte in_XMM5_Bb;
  byte bVar69;
  byte in_XMM5_Bc;
  byte bVar70;
  byte in_XMM5_Bd;
  byte bVar71;
  byte in_XMM5_Be;
  byte bVar72;
  byte in_XMM5_Bf;
  byte bVar73;
  byte in_XMM5_Bg;
  byte bVar74;
  byte in_XMM5_Bh;
  byte bVar75;
  byte in_XMM5_Bi;
  byte bVar76;
  byte in_XMM5_Bj;
  byte bVar77;
  byte in_XMM5_Bk;
  byte bVar78;
  byte in_XMM5_Bl;
  byte bVar79;
  byte in_XMM5_Bm;
  byte bVar80;
  byte in_XMM5_Bn;
  byte bVar81;
  byte in_XMM5_Bo;
  byte bVar82;
  byte in_XMM5_Bp;
  byte bVar83;
  byte in_XMM6_Ba;
  byte in_XMM6_Bb;
  byte in_XMM6_Bc;
  byte in_XMM6_Bd;
  byte in_XMM6_Be;
  byte in_XMM6_Bf;
  byte in_XMM6_Bg;
  byte in_XMM6_Bh;
  byte in_XMM6_Bi;
  byte in_XMM6_Bj;
  byte in_XMM6_Bk;
  byte in_XMM6_Bl;
  byte in_XMM6_Bm;
  byte in_XMM6_Bn;
  byte in_XMM6_Bo;
  byte in_XMM6_Bp;
  byte in_XMM7_Ba;
  byte in_XMM7_Bb;
  byte in_XMM7_Bc;
  byte in_XMM7_Bd;
  byte in_XMM7_Be;
  byte in_XMM7_Bf;
  byte in_XMM7_Bg;
  byte in_XMM7_Bh;
  byte in_XMM7_Bi;
  byte in_XMM7_Bj;
  byte in_XMM7_Bk;
  byte in_XMM7_Bl;
  byte in_XMM7_Bm;
  byte in_XMM7_Bn;
  byte in_XMM7_Bo;
  byte in_XMM7_Bp;
  uint *in_stack_00000038;
  undefined1 uStack00000000000000f8;
  byte bStack_1d8;
  undefined1 uStack_1d7;
  undefined5 uStack_1d6;
  undefined1 uStack_1d1;
  uint7 uStack_1d0;
  undefined1 uStack_1c9;
  uint7 uStack_1c8;
  undefined1 uStack_1c1;
  uint7 uStack_1c0;
  undefined1 uStack_1b9;
  byte bStack_1b8;
  undefined1 uStack_1b7;
  undefined6 uStack_1b6;
  byte bStack_1b0;
  undefined4 uStack_1af;
  undefined2 uStack_1ab;
  undefined1 uStack_1a9;
  uint *puStack_1a8;
  uint *puStack_1a0;
  byte bStack_198;
  undefined7 uStack_197;
  byte bStack_190;
  undefined4 uStack_18f;
  undefined2 uStack_18b;
  undefined1 uStack_189;
  uint *puStack_188;
  uint *puStack_180;
  uint *puStack_170;
  uint *puStack_168;
  uint *puStack_160;
  uint *puStack_158;
  uint *puStack_150;
  uint *puStack_148;
  undefined4 *puStack_140;
  uint *puStack_138;
  uint *puStack_130;
  uint *puStack_128;
  uint *puStack_120;
  undefined4 *puStack_118;
  uint *puStack_110;
  void *pvStack_108;
  uint *puStack_100;
  byte *pbStack_f8;
  undefined8 uStack_f0;
  undefined *puStack_e8;
  long lStack_e0;
  byte *pbStack_d8;
  void *pvStack_d0;
  byte *pbStack_c8;
  uint *puStack_c0;
  uint *puStack_b8;
  uint *puStack_b0;
  uint *puStack_a8;
  uint *puStack_a0;
  uint *puStack_98;
  uint *puStack_90;
  uint *puStack_88;
  uint *puStack_80;
  uint *puStack_78;
  void *pvStack_70;
  uint *puStack_68;
  uint *puStack_60;
  uint *puStack_58;
  uint *puStack_50;
  long lStack_48;
  undefined8 *puStack_40;
  undefined4 *puStack_38;
  
  puVar30 = (undefined8 *)&bStack_1d8;
  puVar41 = (uint *)&DAT_0015c080;
  puVar18 = (uint *)(&DAT_0015c080 + *(int *)(&DAT_0015c080 + (ulong)(byte)*param_2 * 4));
  bVar49 = puVar18 == (uint *)0x0;
  bVar60 = (byte)puVar18;
  uVar32 = (undefined7)((ulong)puVar18 >> 8);
  bVar61 = (byte)param_4;
  switch((byte)*param_2) {
  case 0:
    func_0x00604710(&puStack_138,param_3);
    if ((char)puStack_138 == '\x05') {
      uVar44 = 6;
      puVar27 = malloc(6);
      if (puVar27 == (undefined4 *)0x0) {
LAB_00577339:
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar44);
      }
      *(undefined2 *)(puVar27 + 1) = 0x7375;
      *puVar27 = 0x74617473;
      bStack_198 = 6;
      uStack_197 = 0;
      bStack_190 = (byte)puVar27;
      uStack_18f = (undefined4)((ulong)puVar27 >> 8);
      uStack_18b = (undefined2)((ulong)puVar27 >> 0x28);
      uStack_189 = (undefined1)((ulong)puVar27 >> 0x38);
      puStack_188 = (uint *)&DAT_00000006;
      lVar25 = *(long *)(param_3 + 0x14);
      if ((lVar25 == 0) || (*(char *)(lVar25 + 0x170) == '\0')) {
        puVar18 = param_3 + 0x16;
      }
      else {
        puVar18 = (uint *)(lVar25 + 0x172);
      }
      bStack_1d8 = 2;
      uStack_1d0 = 0;
      uStack_1c9 = 0;
      uStack_1c8 = (uint7)(ushort)*puVar18;
      uStack_1c1 = 0;
      FUN_00553560(&bStack_1b8,&puStack_130,&bStack_198,&bStack_1d8);
      if (bStack_1b8 != 0xff) {
        FUN_00281130(&bStack_1b8);
      }
      uVar44 = 7;
      puVar18 = malloc(7);
      if (puVar18 == (uint *)0x0) goto LAB_00577339;
      pbVar46 = (byte *)((long)puVar18 + 3);
      pbVar46[0] = 0x73;
      pbVar46[1] = 0x61;
      pbVar46[2] = 0x67;
      pbVar46[3] = 0x65;
      *puVar18 = 0x7373656d;
      bStack_198 = 7;
      uStack_197 = 0;
      bStack_190 = (byte)puVar18;
      uStack_18f = (undefined4)((ulong)puVar18 >> 8);
      uStack_18b = (undefined2)((ulong)puVar18 >> 0x28);
      uStack_189 = (undefined1)((ulong)puVar18 >> 0x38);
      puStack_188 = (uint *)&DAT_00000007;
      sVar45 = *(size_t *)(param_3 + 0x12);
      if (sVar45 == 0) {
        pvVar29 = (void *)0x1;
      }
      else {
        pvVar31 = *(void **)(param_3 + 0x10);
        puStack_180 = puVar18;
        pvVar29 = malloc(sVar45);
        if (pvVar29 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,sVar45);
        }
        memcpy(pvVar29,pvVar31,sVar45);
      }
      bStack_1d8 = 3;
      uStack_1d0 = (uint7)sVar45;
      uStack_1c9 = (undefined1)(sVar45 >> 0x38);
      uStack_1c8 = (uint7)pvVar29;
      uStack_1c1 = (undefined1)((ulong)pvVar29 >> 0x38);
      uStack_1c0 = uStack_1d0;
      uStack_1b9 = uStack_1c9;
      FUN_00553560(&bStack_1b8,&puStack_130,&bStack_198,&bStack_1d8);
      if (bStack_1b8 != 0xff) {
        FUN_00281130(&bStack_1b8);
      }
    }
    puVar30 = malloc(0x20);
    if (puVar30 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(8,0x20);
    }
    bStack_1d8 = (byte)&puStack_138;
    uStack_1d7 = (undefined1)((ulong)&puStack_138 >> 8);
    uStack_1d6 = (undefined5)((ulong)&puStack_138 >> 0x10);
    uStack_1d1 = (undefined1)((ulong)&puStack_138 >> 0x38);
    uStack_1d0 = 0x6883f0;
    uStack_1c9 = 0;
    FUN_00651c70(&pbStack_d8,&DAT_0016821e,&bStack_1d8);
    if (pbStack_c8 == pbStack_d8) {
      if (pbStack_c8 == (byte *)0x0) {
        ppuVar35 = &PTR_LAB_0070e640;
        pvStack_d0 = (void *)0x1;
        pbStack_c8 = (byte *)0x0;
        puVar24 = (void *)0x0;
      }
      else if (((ulong)pvStack_d0 & 1) == 0) {
        ppuVar35 = &PTR_LAB_0070ed68;
        puVar24 = (void *)((ulong)pvStack_d0 | 1);
      }
      else {
        ppuVar35 = &PTR_LAB_0070ed90;
        puVar24 = pvStack_d0;
      }
    }
    else {
      puVar24 = malloc(0x18);
      if (puVar24 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(8,0x18);
      }
      *puVar24 = pvStack_d0;
      puVar24[1] = pbStack_d8;
      puVar24[2] = 1;
      ppuVar35 = &PTR_LAB_0070e730;
    }
    *puVar30 = ppuVar35;
    puVar30[1] = pvStack_d0;
    puVar30[2] = pbStack_c8;
    puVar30[3] = puVar24;
    *(uint *)((long)param_1 + 0) = 1;
    *(uint *)((long)param_1 + 4) = 0;
    *(undefined8 **)((long)param_1 + 8) = puVar30;
    *(uint *)((long)param_1 + 0x10) = 1;
    *(uint *)((long)param_1 + 0x14) = 0;
    goto LAB_005770ce;
  case 1:
    func_0x00579fa0(&bStack_1d8,param_3);
    puVar30 = malloc(0x20);
    if (puVar30 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(8,0x20);
    }
    bStack_1b8 = (byte)&bStack_1d8;
    uStack_1b7 = (undefined1)((ulong)&bStack_1d8 >> 8);
    uStack_1b6 = (undefined6)((ulong)&bStack_1d8 >> 0x10);
    bStack_1b0 = 0xf0;
    uStack_1af = 0x6883;
    uStack_1ab = 0;
    uStack_1a9 = 0;
    FUN_00651c70(&puStack_c0,&DAT_00161b02,&bStack_1b8);
    if (puStack_b0 == puStack_c0) {
      if (puStack_b0 == (uint *)0x0) {
LAB_00576218:
        ppuVar35 = &PTR_LAB_0070e640;
        puStack_58 = (uint *)0x1;
        puStack_b0 = (uint *)0x0;
        puVar18 = (uint *)0x0;
      }
      else {
        puVar18 = puStack_b8;
        if (((ulong)puStack_b8 & 1) != 0) goto LAB_00576189;
LAB_00575d9c:
        puVar18 = (uint *)((ulong)puStack_b8 | 1);
        ppuVar35 = &PTR_LAB_0070ed68;
        puStack_58 = puStack_b8;
      }
    }
    else {
      puVar18 = malloc(0x18);
      if (puVar18 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(8,0x18);
      }
      puStack_58 = puStack_b8;
      puStack_50 = puStack_b0;
      puStack_60 = puStack_c0;
LAB_005761fd:
      *(uint **)puVar18 = puStack_58;
      *(uint **)(puVar18 + 2) = puStack_60;
      puVar18[4] = 1;
      puVar18[5] = 0;
      ppuVar35 = &PTR_LAB_0070e730;
      puStack_b0 = puStack_50;
    }
    goto LAB_00576844;
  case 2:
    puStack_160 = (uint *)0x0;
    puStack_150 = (uint *)0x0;
    puVar27 = malloc(5);
    if (puVar27 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,5);
    }
    *(undefined1 *)(puVar27 + 1) = 0x72;
    *puVar27 = 0x6f727265;
    bStack_198 = 5;
    uStack_197 = 0;
    bStack_190 = (byte)puVar27;
    uStack_18f = (undefined4)((ulong)puVar27 >> 8);
    uStack_18b = (undefined2)((ulong)puVar27 >> 0x28);
    uStack_189 = (undefined1)((ulong)puVar27 >> 0x38);
    puStack_188 = (uint *)&DAT_00000005;
    FUN_0057b500(&bStack_1d8,param_3);
    FUN_002cea30(&bStack_1b8,&bStack_1d8);
    if (bStack_1b8 == 0xff) {
                    /* WARNING: Subroutine does not return */
      FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&puStack_138,&PTR_FUN_0070a488
                   ,&PTR_s_src_multiprotocol_rs_0070cb38);
    }
    puStack_128 = puStack_1a8;
    puStack_120 = puStack_1a0;
    FUN_00553560(&bStack_1b8,&puStack_160,&bStack_198,&puStack_138);
    if (bStack_1b8 != 0xff) {
      FUN_00281130(&bStack_1b8);
    }
    FUN_00281130(&bStack_1d8);
    uStack_1d0 = (uint7)puStack_160;
    uStack_1c9 = (undefined1)((ulong)puStack_160 >> 0x38);
    uStack_1c8 = (uint7)puStack_158;
    uStack_1c1 = (undefined1)((ulong)puStack_158 >> 0x38);
    uStack_1c0 = (uint7)puStack_150;
    uStack_1b9 = (undefined1)((ulong)puStack_150 >> 0x38);
    bStack_1d8 = 5;
    puVar30 = malloc(0x20);
    if (puVar30 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(8,0x20);
    }
    bStack_1b8 = (byte)&bStack_1d8;
    uStack_1b7 = (undefined1)((ulong)&bStack_1d8 >> 8);
    uStack_1b6 = (undefined6)((ulong)&bStack_1d8 >> 0x10);
    bStack_1b0 = 0xf0;
    uStack_1af = 0x6883;
    uStack_1ab = 0;
    uStack_1a9 = 0;
    FUN_00651c70(&puStack_a8,&DAT_00161b02,&bStack_1b8);
    if (puStack_98 != puStack_a8) {
      puVar18 = malloc(0x18);
      if (puVar18 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(8,0x18);
      }
      puStack_58 = puStack_a0;
      puStack_50 = puStack_98;
      puStack_60 = puStack_a8;
      goto LAB_005761fd;
    }
    puStack_b8 = puStack_a0;
    puStack_b0 = puStack_98;
    if (puStack_98 == (uint *)0x0) goto LAB_00576218;
joined_r0x00575d96:
    puVar18 = puStack_b8;
    if (((ulong)puStack_b8 & 1) == 0) goto LAB_00575d9c;
LAB_00576189:
    ppuVar35 = &PTR_LAB_0070ed90;
    puStack_58 = puVar18;
    goto LAB_00576844;
  case 3:
    puStack_180 = (uint *)param_1;
    puStack_168 = param_2;
    FUN_0057b500(&puStack_138,param_3);
    puStack_110 = malloc(0x40);
    if (puStack_110 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(8,0x40);
    }
    pvStack_108 = (void *)0x2;
    pbStack_f8 = (byte *)0x0;
    puStack_100 = puStack_110;
    if (param_6 == '\0') {
      puVar41 = (uint *)0x0;
      puVar18 = puStack_180;
    }
    else {
      if (param_4 == (uint *)0x0) {
        param_5 = 10;
      }
      puVar18 = (uint *)0x172d4f;
      if (param_4 != (uint *)0x0) {
        puVar18 = param_4;
      }
      uStack_f0 = 0;
      lStack_e0 = 0;
      uVar44 = 4;
      puVar27 = malloc(4);
      if (puVar27 == (undefined4 *)0x0) {
LAB_00577348:
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar44);
      }
      *puVar27 = 0x65707974;
      bStack_198 = 4;
      uStack_197 = 0;
      bStack_190 = (byte)puVar27;
      uStack_18f = (undefined4)((ulong)puVar27 >> 8);
      uStack_18b = (undefined2)((ulong)puVar27 >> 0x28);
      uStack_189 = (undefined1)((ulong)puVar27 >> 0x38);
      puStack_188 = (uint *)&DAT_00000004;
      puVar30 = malloc(0xf);
      if (puVar30 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,0xf);
      }
      *(undefined8 *)((long)puVar30 + 7) = 0x64656c6961662e65;
      *puVar30 = 0x65736e6f70736572;
      bStack_1d8 = 3;
      uStack_1d0 = 0xf;
      uStack_1c9 = 0;
      uStack_1c8 = (uint7)puVar30;
      uStack_1c1 = (undefined1)((ulong)puVar30 >> 0x38);
      uStack_1c0 = 0xf;
      uStack_1b9 = 0;
      FUN_00553560(&bStack_1b8,&uStack_f0,&bStack_198,&bStack_1d8);
      if (bStack_1b8 != 0xff) {
        FUN_00281130(&bStack_1b8);
      }
      uVar44 = 8;
      puStack_40 = malloc(8);
      if (puStack_40 == (undefined8 *)0x0) goto LAB_00577348;
      *puStack_40 = 0x65736e6f70736572;
      lStack_48 = 8;
      puStack_38 = (undefined4 *)&DAT_00000008;
      puStack_160 = (uint *)0x0;
      puStack_150 = (uint *)0x0;
      uVar44 = 2;
      puVar21 = malloc(2);
      if (puVar21 == (undefined2 *)0x0) {
LAB_005772ff:
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar44);
      }
      *puVar21 = 0x6469;
      bStack_198 = 2;
      uStack_197 = 0;
      bStack_190 = (byte)puVar21;
      uStack_18f = (undefined4)((ulong)puVar21 >> 8);
      uStack_18b = (undefined2)((ulong)puVar21 >> 0x28);
      uStack_189 = (undefined1)((ulong)puVar21 >> 0x38);
      puStack_188 = (uint *)0x2;
      if (param_5 == 0) {
        pvVar29 = (void *)0x1;
      }
      else {
        pvVar29 = malloc(param_5);
        if (pvVar29 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,param_5);
        }
        memcpy(pvVar29,puVar18,param_5);
      }
      bStack_1d8 = 3;
      uStack_1d0 = (uint7)param_5;
      uStack_1c9 = (undefined1)(param_5 >> 0x38);
      uStack_1c8 = (uint7)pvVar29;
      uStack_1c1 = (undefined1)((ulong)pvVar29 >> 0x38);
      uStack_1c0 = uStack_1d0;
      uStack_1b9 = uStack_1c9;
      FUN_00553560(&bStack_1b8,&puStack_160,&bStack_198,&bStack_1d8);
      if (bStack_1b8 != 0xff) {
        FUN_00281130(&bStack_1b8);
      }
      uVar44 = 6;
      puVar27 = malloc(6);
      if (puVar27 == (undefined4 *)0x0) goto LAB_005772ff;
      *(undefined2 *)(puVar27 + 1) = 0x7463;
      *puVar27 = 0x656a626f;
      bStack_198 = 6;
      uStack_197 = 0;
      bStack_190 = (byte)puVar27;
      uStack_18f = (undefined4)((ulong)puVar27 >> 8);
      uStack_18b = (undefined2)((ulong)puVar27 >> 0x28);
      uStack_189 = (undefined1)((ulong)puVar27 >> 0x38);
      puStack_188 = (uint *)&DAT_00000006;
      puVar30 = malloc(8);
      if (puVar30 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,8);
      }
      *puVar30 = 0x65736e6f70736572;
      bStack_1d8 = 3;
      uStack_1d0 = 8;
      uStack_1c9 = 0;
      uStack_1c8 = (uint7)puVar30;
      uStack_1c1 = (undefined1)((ulong)puVar30 >> 0x38);
      uStack_1c0 = 8;
      uStack_1b9 = 0;
      FUN_00553560(&bStack_1b8,&puStack_160,&bStack_198,&bStack_1d8);
      if (bStack_1b8 != 0xff) {
        FUN_00281130(&bStack_1b8);
      }
      uVar44 = 6;
      puVar27 = malloc(6);
      if (puVar27 == (undefined4 *)0x0) goto LAB_005772ff;
      *(undefined2 *)(puVar27 + 1) = 0x7375;
      *puVar27 = 0x74617473;
      bStack_198 = 6;
      uStack_197 = 0;
      bStack_190 = (byte)puVar27;
      uStack_18f = (undefined4)((ulong)puVar27 >> 8);
      uStack_18b = (undefined2)((ulong)puVar27 >> 0x28);
      uStack_189 = (undefined1)((ulong)puVar27 >> 0x38);
      puStack_188 = (uint *)&DAT_00000006;
      puVar27 = malloc(6);
      if (puVar27 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,6);
      }
      *(undefined2 *)(puVar27 + 1) = 0x6465;
      *puVar27 = 0x6c696166;
      bStack_1d8 = 3;
      uStack_1d0 = 6;
      uStack_1c9 = 0;
      uStack_1c8 = (uint7)puVar27;
      uStack_1c1 = (undefined1)((ulong)puVar27 >> 0x38);
      uStack_1c0 = 6;
      uStack_1b9 = 0;
      FUN_00553560(&bStack_1b8,&puStack_160,&bStack_198,&bStack_1d8);
      if (bStack_1b8 != 0xff) {
        FUN_00281130(&bStack_1b8);
      }
      uVar44 = 5;
      puVar27 = malloc(5);
      if (puVar27 == (undefined4 *)0x0) goto LAB_005772ff;
      *(undefined1 *)(puVar27 + 1) = 0x6c;
      *puVar27 = 0x65646f6d;
      bStack_198 = 5;
      uStack_197 = 0;
      bStack_190 = (byte)puVar27;
      uStack_18f = (undefined4)((ulong)puVar27 >> 8);
      uStack_18b = (undefined2)((ulong)puVar27 >> 0x28);
      uStack_189 = (undefined1)((ulong)puVar27 >> 0x38);
      puStack_188 = (uint *)&DAT_00000005;
      sVar45 = *(size_t *)(puStack_168 + 0x12);
      if (sVar45 == 0) {
        pvVar29 = (void *)0x1;
      }
      else {
        pvVar31 = *(void **)(puStack_168 + 0x10);
        pvVar29 = malloc(sVar45);
        if (pvVar29 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,sVar45);
        }
        memcpy(pvVar29,pvVar31,sVar45);
      }
      bStack_1d8 = 3;
      uStack_1d0 = (uint7)sVar45;
      uStack_1c9 = (undefined1)(sVar45 >> 0x38);
      uStack_1c8 = (uint7)pvVar29;
      uStack_1c1 = (undefined1)((ulong)pvVar29 >> 0x38);
      uStack_1c0 = uStack_1d0;
      uStack_1b9 = uStack_1c9;
      FUN_00553560(&bStack_1b8,&puStack_160,&bStack_198,&bStack_1d8);
      if (bStack_1b8 != 0xff) {
        FUN_00281130(&bStack_1b8);
      }
      uVar44 = 5;
      puVar27 = malloc(5);
      if (puVar27 == (undefined4 *)0x0) goto LAB_005772ff;
      *(undefined1 *)(puVar27 + 1) = 0x72;
      *puVar27 = 0x6f727265;
      bStack_198 = 5;
      uStack_197 = 0;
      bStack_190 = (byte)puVar27;
      uStack_18f = (undefined4)((ulong)puVar27 >> 8);
      uStack_18b = (undefined2)((ulong)puVar27 >> 0x28);
      uStack_189 = (undefined1)((ulong)puVar27 >> 0x38);
      puStack_188 = (uint *)&DAT_00000005;
      FUN_002cea30(&bStack_1d8,&puStack_138);
      bStack_1b0 = (byte)uStack_1d0;
      if (bStack_1d8 == 0xff) {
        uStack_1b7 = (undefined1)(uStack_1d0 >> 8);
        uStack_1b6 = (undefined6)(CONCAT17(uStack_1c9,uStack_1d0) >> 0x10);
        bStack_1b8 = bStack_1b0;
                    /* WARNING: Subroutine does not return */
        FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&bStack_1b8,
                     &PTR_FUN_0070a488,&PTR_s_src_multiprotocol_rs_0070cb50);
      }
      puStack_1a8 = (uint *)CONCAT17(uStack_1c1,uStack_1c8);
      puStack_1a0 = (uint *)CONCAT17(uStack_1b9,uStack_1c0);
      bStack_1b8 = bStack_1d8;
      uStack_1af = (undefined4)(uStack_1d0 >> 8);
      uStack_1ab = (undefined2)(uStack_1d0 >> 0x28);
      uStack_1a9 = uStack_1c9;
      FUN_00553560(&bStack_1d8,&puStack_160,&bStack_198,&bStack_1b8);
      if (bStack_1d8 != 0xff) {
        FUN_00281130(&bStack_1d8);
      }
      uVar44 = 6;
      puVar27 = malloc(6);
      if (puVar27 == (undefined4 *)0x0) goto LAB_005772ff;
      *(undefined2 *)(puVar27 + 1) = 0x7475;
      *puVar27 = 0x7074756f;
      bStack_198 = 6;
      uStack_197 = 0;
      bStack_190 = (byte)puVar27;
      uStack_18f = (undefined4)((ulong)puVar27 >> 8);
      uStack_18b = (undefined2)((ulong)puVar27 >> 0x28);
      uStack_189 = (undefined1)((ulong)puVar27 >> 0x38);
      puStack_188 = (uint *)&DAT_00000006;
      uStack_1d0 = 0;
      uStack_1c9 = 0;
      uStack_1c8 = 8;
      uStack_1c1 = 0;
      uStack_1c0 = 0;
      uStack_1b9 = 0;
      bStack_1d8 = 4;
      FUN_00553560(&bStack_1b8,&puStack_160,&bStack_198,&bStack_1d8);
      if (bStack_1b8 != 0xff) {
        FUN_00281130(&bStack_1b8);
      }
      uStack_1d0 = (uint7)puStack_160;
      uStack_1c9 = (undefined1)((ulong)puStack_160 >> 0x38);
      uStack_1c8 = (uint7)puStack_158;
      uStack_1c1 = (undefined1)((ulong)puStack_158 >> 0x38);
      uStack_1c0 = (uint7)puStack_150;
      uStack_1b9 = (undefined1)((ulong)puStack_150 >> 0x38);
      bStack_1d8 = 5;
      FUN_00553560(&bStack_1b8,&uStack_f0,&lStack_48,&bStack_1d8);
      puVar18 = puStack_180;
      if (bStack_1b8 != 0xff) {
        FUN_00281130(&bStack_1b8);
      }
      uStack_1d0 = (uint7)uStack_f0;
      uStack_1c9 = (undefined1)((ulong)uStack_f0 >> 0x38);
      uStack_1c8 = (uint7)puStack_e8;
      uStack_1c1 = (undefined1)((ulong)puStack_e8 >> 0x38);
      uStack_1c0 = (uint7)lStack_e0;
      uStack_1b9 = (undefined1)((ulong)lStack_e0 >> 0x38);
      bStack_1d8 = 5;
      bStack_1b8 = (byte)&bStack_1d8;
      uStack_1b7 = (undefined1)((ulong)&bStack_1d8 >> 8);
      uStack_1b6 = (undefined6)((ulong)&bStack_1d8 >> 0x10);
      bStack_1b0 = 0xf0;
      uStack_1af = 0x6883;
      uStack_1ab = 0;
      uStack_1a9 = 0;
      FUN_00651c70(&puStack_90,&DAT_001667f2,&bStack_1b8);
      if (puStack_80 == puStack_90) {
        if (puStack_80 == (uint *)0x0) {
          ppuVar35 = &PTR_LAB_0070e640;
          puStack_88 = (uint *)0x1;
          puStack_80 = (uint *)0x0;
          puVar41 = (uint *)0x0;
        }
        else if (((ulong)puStack_88 & 1) == 0) {
          ppuVar35 = &PTR_LAB_0070ed68;
          puVar41 = (uint *)((ulong)puStack_88 | 1);
        }
        else {
          ppuVar35 = &PTR_LAB_0070ed90;
          puVar41 = puStack_88;
        }
      }
      else {
        puVar41 = malloc(0x18);
        if (puVar41 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_006517b2(8,0x18);
        }
        *(uint **)puVar41 = puStack_88;
        *(uint **)(puVar41 + 2) = puStack_90;
        puVar41[4] = 1;
        puVar41[5] = 0;
        ppuVar35 = &PTR_LAB_0070e730;
      }
      *(undefined ***)puStack_110 = ppuVar35;
      *(uint **)(puStack_110 + 2) = puStack_88;
      *(uint **)(puStack_110 + 4) = puStack_80;
      *(uint **)(puStack_110 + 6) = puVar41;
      pbStack_f8 = (byte *)0x1;
      FUN_00281130(&bStack_1d8);
      puVar41 = (uint *)0x1;
    }
    puStack_160 = (uint *)0x0;
    puStack_150 = (uint *)0x0;
    uVar44 = 4;
    puVar27 = malloc(4);
    if (puVar27 == (undefined4 *)0x0) goto LAB_005772ed;
    *puVar27 = 0x65707974;
    bStack_198 = 4;
    uStack_197 = 0;
    bStack_190 = (byte)puVar27;
    uStack_18f = (undefined4)((ulong)puVar27 >> 8);
    uStack_18b = (undefined2)((ulong)puVar27 >> 0x28);
    uStack_189 = (undefined1)((ulong)puVar27 >> 0x38);
    puStack_188 = (uint *)&DAT_00000004;
    puVar27 = malloc(5);
    if (puVar27 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,5);
    }
    *(undefined1 *)(puVar27 + 1) = 0x72;
    *puVar27 = 0x6f727265;
    bStack_1d8 = 3;
    uStack_1d0 = 5;
    uStack_1c9 = 0;
    uStack_1c8 = (uint7)puVar27;
    uStack_1c1 = (undefined1)((ulong)puVar27 >> 0x38);
    uStack_1c0 = 5;
    uStack_1b9 = 0;
    FUN_00553560(&bStack_1b8,&puStack_160,&bStack_198,&bStack_1d8);
    if (bStack_1b8 != 0xff) {
      FUN_00281130(&bStack_1b8);
    }
    uVar44 = 4;
    puVar27 = malloc(4);
    if (puVar27 == (undefined4 *)0x0) goto LAB_005772ed;
    *puVar27 = 0x65646f63;
    bStack_198 = 4;
    uStack_197 = 0;
    bStack_190 = (byte)puVar27;
    uStack_18f = (undefined4)((ulong)puVar27 >> 8);
    uStack_18b = (undefined2)((ulong)puVar27 >> 0x28);
    uStack_189 = (undefined1)((ulong)puVar27 >> 0x38);
    puStack_188 = (uint *)&DAT_00000004;
    puStack_168 = puVar41;
    puStack_118 = puVar27;
    if (((char)puStack_138 == '\x05') && (puStack_130 != (uint *)0x0)) {
      puStack_148 = puStack_128;
      puStack_170 = puStack_130;
      do {
        puStack_140 = (undefined4 *)(ulong)*(ushort *)((long)puStack_170 + 0x272);
        lVar25 = (ulong)((uint)*(ushort *)((long)puStack_170 + 0x272) * 8) * 3;
        puVar27 = (undefined4 *)0xffffffffffffffff;
        puVar18 = puStack_170 + 0x5a;
        do {
          if (lVar25 == 0) {
            puVar27 = puStack_140;
            goto LAB_00576acd;
          }
          uVar36 = *(ulong *)(puVar18 + 4);
          lVar48 = uVar36 - 4;
          if (3 < uVar36) {
            uVar36 = 4;
          }
          iVar16 = memcmp(&DAT_00158a28,*(void **)(puVar18 + 2),uVar36);
          lVar48 = -lVar48;
          if (iVar16 != 0) {
            lVar48 = (long)iVar16;
          }
          puVar27 = (undefined4 *)((long)puVar27 + 1);
          lVar25 = lVar25 + -0x18;
          puVar18 = puVar18 + 6;
        } while ((char)((0 < lVar48) - (lVar48 < 0)) == '\x01');
        if (0 < lVar48 == lVar48 < 0) {
          puVar41 = puStack_170 + (long)puVar27 * 8;
          puVar18 = puStack_180;
          goto LAB_00576b25;
        }
LAB_00576acd:
        if (puStack_148 == (uint *)0x0) goto LAB_00576b18;
        puStack_170 = *(uint **)(puStack_170 + (long)puVar27 * 2 + 0x9e);
        puStack_148 = (uint *)((long)puStack_148 + -1);
      } while( true );
    }
    goto LAB_00576b23;
  case 4:
    FUN_0057c4e0(&bStack_1d8,4);
    puVar30 = malloc(0x20);
    if (puVar30 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(8,0x20);
    }
    bStack_1b8 = (byte)&bStack_1d8;
    uStack_1b7 = (undefined1)((ulong)&bStack_1d8 >> 8);
    uStack_1b6 = (undefined6)((ulong)&bStack_1d8 >> 0x10);
    bStack_1b0 = 0xf0;
    uStack_1af = 0x6883;
    uStack_1ab = 0;
    uStack_1a9 = 0;
    FUN_00651c70(&puStack_60,&DAT_0016821e,&bStack_1b8);
    if (puStack_50 != puStack_60) {
      puVar18 = malloc(0x18);
      if (puVar18 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(8,0x18);
      }
      goto LAB_005761fd;
    }
    puStack_b8 = puStack_58;
    puStack_b0 = puStack_50;
    if (puStack_50 != (uint *)0x0) goto joined_r0x00575d96;
    ppuVar35 = &PTR_LAB_0070e640;
    puStack_58 = (uint *)0x1;
    puVar18 = (uint *)0x0;
    puStack_b0 = (uint *)0x0;
LAB_00576844:
    ppuVar42 = (uint **)&bStack_1d8;
    *puVar30 = ppuVar35;
    puVar30[1] = puStack_58;
    puVar30[2] = puStack_b0;
    puVar30[3] = puVar18;
    *(uint *)((long)param_1 + 0) = 1;
    *(uint *)((long)param_1 + 4) = 0;
    *(undefined8 **)((long)param_1 + 8) = puVar30;
    *(uint *)((long)param_1 + 0x10) = 1;
    *(uint *)((long)param_1 + 0x14) = 0;
LAB_005770d6:
    puVar18 = (uint *)FUN_00281130(ppuVar42);
    return puVar18;
  case 5:
    *(byte *)puVar18 = (byte)*puVar18 + bVar60;
    param_4 = &switchD_00577717::switchdataD_0015c094;
  case 0x11:
                    /* WARNING: Could not recover jumptable at 0x00577717. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar18 = (uint *)(*(code *)((long)(int)param_4[(long)param_2] + (long)param_4))
                                (&DAT_0015c080,param_2,
                                 (code *)((long)(int)param_4[(long)param_2] + (long)param_4));
    return puVar18;
  case 6:
  case 8:
  case 9:
  case 0xc:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x12:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 7:
    goto LAB_005777e3;
  case 10:
    auVar54 = in_XMM0 & in_XMM1;
    uVar1 = (ushort)(SUB161(auVar54 >> 7,0) & 1) | (ushort)(SUB161(auVar54 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar54 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar54 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar54 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar54 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar54 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar54 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar54 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar54 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar54 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar54 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar54 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar54 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar54 >> 0x77,0) & 1) << 0xe |
            (ushort)(byte)(auVar54[0xf] >> 7) << 0xf;
    goto LAB_00577791;
  case 0xb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x13:
    bVar49 = false;
    goto LAB_005777e3;
  case 0x19:
    auVar54 = in_XMM1 & in_XMM0;
    uVar1 = (ushort)(SUB161(auVar54 >> 7,0) & 1) | (ushort)(SUB161(auVar54 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar54 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar54 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar54 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar54 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar54 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar54 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar54 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar54 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar54 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar54 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar54 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar54 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar54 >> 0x77,0) & 1) << 0xe |
            (ushort)(byte)(auVar54[0xf] >> 7) << 0xf;
LAB_00577791:
    puVar18 = (uint *)(ulong)uVar1;
    bVar49 = uVar1 == 0xffff;
LAB_005777e3:
    return (uint *)CONCAT71((int7)((ulong)puVar18 >> 8),bVar49);
  case 0x1a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1b:
    if (puVar18 == (uint *)0x0) goto LAB_005798c6;
    *(ushort *)puVar18 = 0x6469;
    bStack_198 = 2;
    uStack_197 = 0;
    uStack_18f = (undefined4)((ulong)puVar18 >> 8);
    uStack_18b = (undefined2)((ulong)puVar18 >> 0x28);
    uStack_189 = (undefined1)((ulong)puVar18 >> 0x38);
    puStack_188 = (uint *)0x2;
    sVar45 = *(size_t *)((long)param_1 + -0x38);
    bStack_190 = bVar60;
    if (sVar45 == 0) {
      pvVar29 = (void *)0x1;
    }
    else {
      pvVar31 = *(void **)((long)param_1 + -0x40);
      pvVar29 = malloc(sVar45);
      if (pvVar29 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,sVar45);
      }
      memcpy(pvVar29,pvVar31,sVar45);
    }
    bStack_1d8 = 3;
    uStack_1d0 = (uint7)sVar45;
    uStack_1c9 = (undefined1)(sVar45 >> 0x38);
    uStack_1c8 = (uint7)pvVar29;
    uStack_1c1 = (undefined1)((ulong)pvVar29 >> 0x38);
    uStack_1c0 = uStack_1d0;
    uStack_1b9 = uStack_1c9;
    FUN_00553560(&bStack_1b8,&pbStack_f8,&bStack_198,&bStack_1d8);
    if (bStack_1b8 != 0xff) {
      FUN_00281130(&bStack_1b8);
    }
    if ((unaff_RBX == (long *)0x0) || ((char)unaff_RBX[6] != '\x01')) {
      unaff_RBP = &DAT_00000080;
      pvVar29 = malloc(0x80);
      if (pvVar29 == (void *)0x0) goto LAB_005798c6;
      bStack_1d8 = 0x80;
      uStack_1d7 = 0;
      uStack_1d6 = 0;
      uStack_1d1 = 0;
      uStack_1d0 = (uint7)pvVar29;
      uStack_1c9 = (undefined1)((ulong)pvVar29 >> 0x38);
      uStack_1c8 = 0;
      uStack_1c1 = 0;
      bStack_1b8 = (byte)&bStack_1d8;
      uStack_1b7 = (undefined1)((ulong)&bStack_1d8 >> 8);
      uStack_1b6 = (undefined6)((ulong)&bStack_1d8 >> 0x10);
      FUN_002cf050(param_1,&bStack_1b8);
      pvStack_d0 = (void *)CONCAT17(uStack_1d1,CONCAT52(uStack_1d6,CONCAT11(uStack_1d7,bStack_1d8)))
      ;
      puVar18 = (uint *)CONCAT17(uStack_1c9,uStack_1d0);
      if (pvStack_d0 == (void *)0xffffffffffffffff) {
        bStack_1d8 = (byte)uStack_1d0;
        uStack_1d7 = (undefined1)(uStack_1d0 >> 8);
        uStack_1d6 = (undefined5)(uStack_1d0 >> 0x10);
        uStack_1d1 = uStack_1c9;
        puStack_120 = malloc(2);
        if (puStack_120 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,2);
        }
        *(ushort *)puStack_120 = 0x7d7b;
        if (*(long *)puVar18 == 1) {
          uVar36 = *(ulong *)(puVar18 + 2);
          if ((1 < ((uint)uVar36 & 3) - 2) && ((uVar36 & 3) != 0)) {
            (**(code **)(uVar36 + 0x17))(uVar36 - 1);
          }
        }
        else if ((*(long *)puVar18 == 0) && (*(long *)(puVar18 + 4) != 0)) {
          free(*(void **)(puVar18 + 2));
        }
        free(puVar18);
        pvStack_d0 = (void *)0x2;
        pbStack_d8 = (byte *)0x2;
      }
      else {
        pbStack_d8 = (byte *)CONCAT17(uStack_1c1,uStack_1c8);
        puStack_120 = puVar18;
      }
      uVar44 = 4;
      puVar27 = malloc(4);
      if (puVar27 == (undefined4 *)0x0) {
LAB_005798ea:
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar44);
      }
      *puVar27 = 0x65707974;
      bStack_198 = 4;
      uStack_197 = 0;
      bStack_190 = (byte)puVar27;
      uStack_18f = (undefined4)((ulong)puVar27 >> 8);
      uStack_18b = (undefined2)((ulong)puVar27 >> 0x28);
      uStack_189 = (undefined1)((ulong)puVar27 >> 0x38);
      puStack_188 = (uint *)&DAT_00000004;
      puVar30 = malloc(8);
      if (puVar30 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,8);
      }
      *puVar30 = 0x6e6f6974636e7566;
      bStack_1d8 = 3;
      uStack_1d0 = 8;
      uStack_1c9 = 0;
      uStack_1c8 = (uint7)puVar30;
      uStack_1c1 = (undefined1)((ulong)puVar30 >> 0x38);
      uStack_1c0 = 8;
      uStack_1b9 = 0;
      FUN_00553560(&bStack_1b8,&pbStack_f8,&bStack_198,&bStack_1d8);
      if (bStack_1b8 != 0xff) {
        FUN_00281130(&bStack_1b8);
      }
      uVar44 = 8;
      puStack_168 = malloc(8);
      if (puStack_168 == (uint *)0x0) goto LAB_005798ea;
      puStack_168[0] = 0x636e7566;
      puStack_168[1] = 0x6e6f6974;
      puStack_170 = (uint *)&DAT_00000008;
      puStack_160 = (uint *)&DAT_00000008;
      puStack_158 = (uint *)0x0;
      puStack_148 = (uint *)0x0;
      uVar44 = 4;
      puStack_88 = puStack_168;
      puVar18 = malloc(4);
      if (puVar18 == (uint *)0x0) {
LAB_005798d8:
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar44);
      }
      *puVar18 = 0x656d616e;
      puStack_140 = (undefined4 *)&DAT_00000004;
      puStack_130 = (uint *)&DAT_00000004;
      sVar45 = *(size_t *)((long)param_1 + -0x20);
      puStack_138 = puVar18;
      if (sVar45 == 0) {
        pvVar29 = (void *)0x1;
      }
      else {
        pvVar31 = *(void **)((long)param_1 + -0x28);
        pvVar29 = malloc(sVar45);
        if (pvVar29 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,sVar45);
        }
        memcpy(pvVar29,pvVar31,sVar45);
      }
      bStack_1d8 = 3;
      uStack_1d0 = (uint7)sVar45;
      uStack_1c9 = (undefined1)(sVar45 >> 0x38);
      uStack_1c8 = (uint7)pvVar29;
      uStack_1c1 = (undefined1)((ulong)pvVar29 >> 0x38);
      uStack_1c0 = uStack_1d0;
      uStack_1b9 = uStack_1c9;
      FUN_00553560(&bStack_1b8,&puStack_158,&puStack_140,&bStack_1d8);
      if (bStack_1b8 != 0xff) {
        FUN_00281130(&bStack_1b8);
      }
      uVar44 = 9;
      puVar18 = malloc(9);
      pbVar46 = pbStack_d8;
      if (puVar18 == (uint *)0x0) goto LAB_005798d8;
      puVar18[0] = 0x75677261;
      puVar18[1] = 0x746e656d;
      *(byte *)(puVar18 + 2) = 0x73;
      puStack_140 = (undefined4 *)&DAT_00000009;
      puStack_130 = (uint *)&DAT_00000009;
      puStack_138 = puVar18;
      if (pbStack_d8 == (byte *)0x0) {
        pvVar29 = (void *)0x1;
      }
      else {
        pvVar29 = malloc((size_t)pbStack_d8);
        if (pvVar29 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,pbVar46);
        }
        memcpy(pvVar29,puStack_120,(size_t)pbVar46);
      }
      bStack_1d8 = 3;
      uStack_1d0 = (uint7)pbVar46;
      uStack_1c9 = (undefined1)((ulong)pbVar46 >> 0x38);
      uStack_1c8 = (uint7)pvVar29;
      uStack_1c1 = (undefined1)((ulong)pvVar29 >> 0x38);
      uStack_1c0 = uStack_1d0;
      uStack_1b9 = uStack_1c9;
      FUN_00553560(&bStack_1b8,&puStack_158,&puStack_140,&bStack_1d8);
      if (bStack_1b8 != 0xff) {
        FUN_00281130(&bStack_1b8);
      }
      puStack_180 = puStack_148;
      bStack_190 = (byte)puStack_158;
      uStack_18f = (undefined4)((ulong)puStack_158 >> 8);
      uStack_18b = (undefined2)((ulong)puStack_158 >> 0x28);
      uStack_189 = (undefined1)((ulong)puStack_158 >> 0x38);
      puStack_188 = puStack_150;
      bStack_198 = 5;
      FUN_00553560(&bStack_1d8,&pbStack_f8,&puStack_170,&bStack_198);
      if (bStack_1d8 != 0xff) {
        FUN_00281130(&bStack_1d8);
      }
      if (pvStack_d0 != (void *)0x0) {
        free(puStack_120);
      }
    }
    else {
      pvVar29 = (void *)unaff_RBX[1];
      sVar45 = unaff_RBX[2];
      unaff_RBP = &DAT_00000004;
      puVar27 = malloc(4);
      if (puVar27 == (undefined4 *)0x0) goto LAB_005798c6;
      *puVar27 = 0x65707974;
      bStack_198 = 4;
      uStack_197 = 0;
      bStack_190 = (byte)puVar27;
      uStack_18f = (undefined4)((ulong)puVar27 >> 8);
      uStack_18b = (undefined2)((ulong)puVar27 >> 0x28);
      uStack_189 = (undefined1)((ulong)puVar27 >> 0x38);
      puStack_188 = (uint *)&DAT_00000004;
      puVar27 = malloc(6);
      if (puVar27 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,6);
      }
      *(undefined2 *)(puVar27 + 1) = 0x6d6f;
      *puVar27 = 0x74737563;
      bStack_1d8 = 3;
      uStack_1d0 = 6;
      uStack_1c9 = 0;
      uStack_1c8 = (uint7)puVar27;
      uStack_1c1 = (undefined1)((ulong)puVar27 >> 0x38);
      uStack_1c0 = 6;
      uStack_1b9 = 0;
      FUN_00553560(&bStack_1b8,&pbStack_f8,&bStack_198,&bStack_1d8);
      if (bStack_1b8 != 0xff) {
        FUN_00281130(&bStack_1b8);
      }
      unaff_RBP = &DAT_00000006;
      puVar27 = malloc(6);
      if (puVar27 == (undefined4 *)0x0) goto LAB_005798c6;
      *(undefined2 *)(puVar27 + 1) = 0x6d6f;
      *puVar27 = 0x74737563;
      puStack_40 = (undefined8 *)&DAT_00000006;
      puStack_170 = (uint *)0x0;
      puStack_160 = (uint *)0x0;
      uVar44 = 4;
      puStack_38 = puVar27;
      puVar18 = malloc(4);
      if (puVar18 == (uint *)0x0) {
LAB_0057999b:
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar44);
      }
      *puVar18 = 0x656d616e;
      puStack_140 = (undefined4 *)&DAT_00000004;
      puStack_130 = (uint *)&DAT_00000004;
      puStack_138 = puVar18;
      if (sVar45 == 0) {
        pvVar31 = (void *)0x1;
      }
      else {
        pvVar31 = malloc(sVar45);
        if (pvVar31 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,sVar45);
        }
        memcpy(pvVar31,pvVar29,sVar45);
      }
      bStack_1d8 = 3;
      uStack_1d0 = (uint7)sVar45;
      uStack_1c9 = (undefined1)(sVar45 >> 0x38);
      uStack_1c8 = (uint7)pvVar31;
      uStack_1c1 = (undefined1)((ulong)pvVar31 >> 0x38);
      uStack_1c0 = uStack_1d0;
      uStack_1b9 = uStack_1c9;
      FUN_00553560(&bStack_1b8,&puStack_170,&puStack_140,&bStack_1d8);
      if (bStack_1b8 != 0xff) {
        FUN_00281130(&bStack_1b8);
      }
      uVar44 = 5;
      puStack_150 = malloc(5);
      if (puStack_150 == (uint *)0x0) goto LAB_0057999b;
      *(byte *)(puStack_150 + 1) = 0x74;
      *puStack_150 = 0x75706e69;
      puStack_158 = (uint *)&DAT_00000005;
      puStack_148 = (uint *)&DAT_00000005;
      FUN_00574270(&puStack_140,param_1);
      puVar41 = puStack_130;
      puVar18 = puStack_138;
      if (puStack_130 == (uint *)0x0) {
        pvVar29 = (void *)0x1;
      }
      else {
        pvVar29 = malloc((size_t)puStack_130);
        if (pvVar29 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,puVar41);
        }
        memcpy(pvVar29,puVar18,(size_t)puVar41);
      }
      bStack_1d8 = 3;
      uStack_1d0 = (uint7)puVar41;
      uStack_1c9 = (undefined1)((ulong)puVar41 >> 0x38);
      uStack_1c8 = (uint7)pvVar29;
      uStack_1c1 = (undefined1)((ulong)pvVar29 >> 0x38);
      uStack_1c0 = uStack_1d0;
      uStack_1b9 = uStack_1c9;
      FUN_00553560(&bStack_1b8,&puStack_170,&puStack_158,&bStack_1d8);
      if (bStack_1b8 != 0xff) {
        FUN_00281130(&bStack_1b8);
      }
      if (puStack_140 != (undefined4 *)0x0) {
        free(puVar18);
      }
      puStack_180 = puStack_160;
      bStack_190 = (byte)puStack_170;
      uStack_18f = (undefined4)((ulong)puStack_170 >> 8);
      uStack_18b = (undefined2)((ulong)puStack_170 >> 0x28);
      uStack_189 = (undefined1)((ulong)puStack_170 >> 0x38);
      puStack_188 = puStack_168;
      bStack_198 = 5;
      FUN_00553560(&bStack_1d8,&pbStack_f8,&puStack_40,&bStack_198);
      if (bStack_1d8 != 0xff) {
        FUN_00281130(&bStack_1d8);
      }
    }
    sVar45 = *(size_t *)((long)param_1 + -8);
    if (sVar45 != 0) {
      unaff_RBP = &DAT_0000000d;
      puVar18 = malloc(0xd);
      if (puVar18 == (uint *)0x0) {
LAB_005798c6:
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,unaff_RBP);
      }
      pbVar46 = (byte *)((long)puVar18 + 5);
      pbVar46[0] = 0x5f;
      pbVar46[1] = 99;
      pbVar46[2] = 0x6f;
      pbVar46[3] = 0x6e;
      pbVar46[4] = 0x74;
      pbVar46[5] = 0x65;
      pbVar46[6] = 0x6e;
      pbVar46[7] = 0x74;
      puVar18[0] = 0x72747865;
      puVar18[1] = 0x6f635f61;
      puStack_68 = (uint *)&DAT_0000000d;
      puStack_58 = (uint *)&DAT_0000000d;
      puStack_a8 = (uint *)0x0;
      puStack_98 = (uint *)0x0;
      puStack_60 = puVar18;
      puVar27 = malloc(6);
      puStack_120 = puVar18;
      if (puVar27 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,6);
      }
      *(undefined2 *)(puVar27 + 1) = 0x656c;
      *puVar27 = 0x676f6f67;
      puStack_40 = (undefined8 *)&DAT_00000006;
      puStack_170 = (uint *)0x0;
      puStack_160 = (uint *)0x0;
      puStack_38 = puVar27;
      puVar18 = malloc(0x11);
      if (puVar18 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,0x11);
      }
      *(undefined8 *)puVar18 = 0x5f746867756f6874;
      *(undefined8 *)(puVar18 + 2) = 0x727574616e676973;
      *(byte *)(puVar18 + 4) = 0x65;
      puStack_158 = (uint *)&DAT_00000011;
      puStack_148 = (uint *)&DAT_00000011;
      pvVar29 = *(void **)((long)param_1 + -0x10);
      puStack_150 = puVar18;
      pvVar31 = malloc(sVar45);
      if (pvVar31 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,sVar45);
      }
      memcpy(pvVar31,pvVar29,sVar45);
      bStack_1d8 = '\x03';
      uStack_1d0 = (uint7)sVar45;
      uStack_1c9 = (undefined1)(sVar45 >> 0x38);
      uStack_1c8 = (uint7)pvVar31;
      uStack_1c1 = (undefined1)((ulong)pvVar31 >> 0x38);
      uStack_1c0 = uStack_1d0;
      uStack_1b9 = uStack_1c9;
      FUN_00553560(&bStack_1b8,&puStack_170,&puStack_158,&bStack_1d8);
      if (bStack_1b8 != 0xff) {
        FUN_00281130(&bStack_1b8);
      }
      puStack_180 = puStack_160;
      bStack_190 = (byte)puStack_170;
      uStack_18f = (undefined4)((ulong)puStack_170 >> 8);
      uStack_18b = (undefined2)((ulong)puStack_170 >> 0x28);
      uStack_189 = (undefined1)((ulong)puStack_170 >> 0x38);
      puStack_188 = puStack_168;
      bStack_198 = 5;
      FUN_00553560(&bStack_1d8,&puStack_a8,&puStack_40,&bStack_198);
      if (bStack_1d8 != -1) {
        FUN_00281130(&bStack_1d8);
      }
      puStack_128 = puStack_98;
      puStack_138 = puStack_a8;
      puStack_130 = puStack_a0;
      puStack_140 = (undefined4 *)CONCAT71(puStack_140._1_7_,5);
      FUN_00553560(&bStack_1d8,&pbStack_f8,&puStack_68,&puStack_140);
      if (bStack_1d8 != -1) {
        FUN_00281130(&bStack_1d8);
      }
    }
    puVar18 = puStack_b0;
    uStack_1c0 = (uint7)puStack_e8;
    uStack_1b9 = (undefined1)((ulong)puStack_e8 >> 0x38);
    uStack_1d0 = (uint7)pbStack_f8;
    uStack_1c9 = (undefined1)((ulong)pbStack_f8 >> 0x38);
    uStack_1c8 = (uint7)uStack_f0;
    uStack_1c1 = (undefined1)((ulong)uStack_f0 >> 0x38);
    bStack_1d8 = 5;
    if (puStack_b0 == puStack_c0) {
      FUN_00685770(&puStack_c0);
    }
    *(ulong *)(puStack_b8 + (long)puStack_b0 * 8 + 4) = CONCAT17(uStack_1c1,uStack_1c8);
    *(ulong *)(puStack_b8 + (long)puStack_b0 * 8 + 4 + 2) = CONCAT17(uStack_1b9,uStack_1c0);
    *(ulong *)(puStack_b8 + (long)puStack_b0 * 8) =
         CONCAT17(uStack_1d1,CONCAT52(uStack_1d6,CONCAT11(uStack_1d7,bStack_1d8)));
    *(ulong *)(puStack_b8 + (long)puStack_b0 * 8 + 2) = CONCAT17(uStack_1c9,uStack_1d0);
    puVar41 = (uint *)((long)puStack_b0 + 1);
    puStack_b0 = puVar41;
    if (lStack_48 == 0x68) {
      pbStack_f8 = (byte *)0x0;
      puStack_e8 = (undefined *)0x0;
      uVar44 = 4;
      puVar27 = malloc(4);
      if (puVar27 == (undefined4 *)0x0) {
LAB_005798fc:
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar44);
      }
      *puVar27 = 0x656c6f72;
      bStack_198 = 4;
      uStack_197 = 0;
      bStack_190 = (byte)puVar27;
      uStack_18f = (undefined4)((ulong)puVar27 >> 8);
      uStack_18b = (undefined2)((ulong)puVar27 >> 0x28);
      uStack_189 = (undefined1)((ulong)puVar27 >> 0x38);
      puStack_188 = (uint *)&DAT_00000004;
      puVar30 = malloc(9);
      if (puVar30 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,9);
      }
      *puVar30 = 0x6e61747369737361;
      *(undefined1 *)(puVar30 + 1) = 0x74;
      bStack_1d8 = 3;
      uStack_1d0 = 9;
      uStack_1c9 = 0;
      uStack_1c8 = (uint7)puVar30;
      uStack_1c1 = (undefined1)((ulong)puVar30 >> 0x38);
      uStack_1c0 = 9;
      uStack_1b9 = 0;
      FUN_00553560(&bStack_1b8,&pbStack_f8,&bStack_198,&bStack_1d8);
      if (bStack_1b8 != 0xff) {
        FUN_00281130(&bStack_1b8);
      }
      if ((puVar41 == (uint *)0x0) || (unaff_R12 != (uint *)0x0)) {
        uVar44 = 7;
        puVar27 = malloc(7);
        pvVar29 = pvStack_108;
        if (puVar27 == (undefined4 *)0x0) goto LAB_005798fc;
        *(undefined4 *)((long)puVar27 + 3) = 0x746e6574;
        *puVar27 = 0x746e6f63;
        bStack_198 = 7;
        uStack_197 = 0;
        bStack_190 = (byte)puVar27;
        uStack_18f = (undefined4)((ulong)puVar27 >> 8);
        uStack_18b = (undefined2)((ulong)puVar27 >> 0x28);
        uStack_189 = (undefined1)((ulong)puVar27 >> 0x38);
        puStack_188 = (uint *)&DAT_00000007;
        if (unaff_R12 == (uint *)0x0) {
          pvVar31 = (void *)0x1;
        }
        else {
          pvVar31 = malloc((size_t)unaff_R12);
          if (pvVar31 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,unaff_R12);
          }
          memcpy(pvVar31,pvVar29,(size_t)unaff_R12);
        }
        bStack_1d8 = 3;
        uStack_1d0 = (uint7)unaff_R12;
        uStack_1c9 = (undefined1)((ulong)unaff_R12 >> 0x38);
        uStack_1c8 = (uint7)pvVar31;
        uStack_1c1 = (undefined1)((ulong)pvVar31 >> 0x38);
        uStack_1c0 = uStack_1d0;
        uStack_1b9 = uStack_1c9;
        FUN_00553560(&bStack_1b8,&pbStack_f8,&bStack_198,&bStack_1d8);
        if (bStack_1b8 != 0xff) {
          FUN_00281130(&bStack_1b8);
        }
      }
      else {
        uVar44 = 7;
        puVar27 = malloc(7);
        if (puVar27 == (undefined4 *)0x0) goto LAB_005798fc;
        *(undefined4 *)((long)puVar27 + 3) = 0x746e6574;
        *puVar27 = 0x746e6f63;
        bStack_198 = 7;
        uStack_197 = 0;
        bStack_190 = (byte)puVar27;
        uStack_18f = (undefined4)((ulong)puVar27 >> 8);
        uStack_18b = (undefined2)((ulong)puVar27 >> 0x28);
        uStack_189 = (undefined1)((ulong)puVar27 >> 0x38);
        puStack_188 = (uint *)&DAT_00000007;
        bStack_1d8 = 0;
        FUN_00553560(&bStack_1b8,&pbStack_f8,&bStack_198,&bStack_1d8);
        if (bStack_1b8 != 0xff) {
          FUN_00281130(&bStack_1b8);
        }
      }
      lVar25 = lStack_e0;
      pvStack_d0 = *(void **)(lStack_e0 + 0x18);
      pbStack_d8 = *(byte **)(lStack_e0 + 0x20);
      puStack_118 = *(undefined4 **)(lStack_e0 + 0x28);
      pbVar46 = (byte *)0x0;
      if (pvStack_d0 != (void *)0xffffffffffffffff) {
        pbVar46 = pbStack_d8;
      }
      cVar15 = FUN_005776f0(pbVar46);
      if (cVar15 != '\0') {
        bVar49 = *(long *)(lVar25 + 0x30) != -1;
        puVar27 = (undefined4 *)&DAT_0000000e;
        if (bVar49) {
          puVar19 = *(undefined4 **)(lVar25 + 0x40);
          puVar27 = *(undefined4 **)(lVar25 + 0x40);
        }
        else {
          puVar19 = puStack_118;
        }
        pcVar39 = "content_filter";
        if (bVar49) {
          pbVar34 = *(byte **)(lVar25 + 0x38);
          pcVar39 = (char *)*(byte **)(lVar25 + 0x38);
        }
        else {
          pbVar34 = pbStack_d8;
        }
        if (pvStack_d0 != (void *)0xffffffffffffffff) {
          pcVar39 = (char *)pbVar34;
          puVar27 = puVar19;
        }
        uVar44 = 7;
        puVar19 = malloc(7);
        if (puVar19 == (undefined4 *)0x0) goto LAB_005798fc;
        *(undefined4 *)((long)puVar19 + 3) = 0x6c617375;
        *puVar19 = 0x75666572;
        bStack_198 = 7;
        uStack_197 = 0;
        bStack_190 = (byte)puVar19;
        uStack_18f = (undefined4)((ulong)puVar19 >> 8);
        uStack_18b = (undefined2)((ulong)puVar19 >> 0x28);
        uStack_189 = (undefined1)((ulong)puVar19 >> 0x38);
        puStack_188 = (uint *)&DAT_00000007;
        if (puVar27 == (undefined4 *)0x0) {
          pvVar29 = (void *)0x1;
        }
        else {
          pvVar29 = malloc((size_t)puVar27);
          if (pvVar29 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,puVar27);
          }
          memcpy(pvVar29,pcVar39,(size_t)puVar27);
        }
        bStack_1d8 = 3;
        uStack_1d0 = (uint7)puVar27;
        uStack_1c9 = (undefined1)((ulong)puVar27 >> 0x38);
        uStack_1c8 = (uint7)pvVar29;
        uStack_1c1 = (undefined1)((ulong)pvVar29 >> 0x38);
        uStack_1c0 = uStack_1d0;
        uStack_1b9 = uStack_1c9;
        FUN_00553560(&bStack_1b8,&pbStack_f8,&bStack_198,&bStack_1d8);
        if (bStack_1b8 != 0xff) {
          FUN_00281130(&bStack_1b8);
        }
        lVar25 = lStack_e0;
      }
      if (((char)pbStack_c8 == '\0') && (pvStack_70 != (void *)0x0)) {
        uVar44 = 0x11;
        pcVar39 = malloc(0x11);
        puVar23 = puStack_78;
        if (pcVar39 == (char *)0x0) goto LAB_005798fc;
        builtin_strncpy(pcVar39,"reasoning_content",0x11);
        bStack_198 = 0x11;
        uStack_197 = 0;
        bStack_190 = (byte)pcVar39;
        uStack_18f = (undefined4)((ulong)pcVar39 >> 8);
        uStack_18b = (undefined2)((ulong)pcVar39 >> 0x28);
        uStack_189 = (undefined1)((ulong)pcVar39 >> 0x38);
        puStack_188 = (uint *)&DAT_00000011;
        pvVar29 = malloc((size_t)pvStack_70);
        if (pvVar29 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,pvStack_70);
        }
        memcpy(pvVar29,puVar23,(size_t)pvStack_70);
        bStack_1d8 = 3;
        uStack_1d0 = (uint7)pvStack_70;
        uStack_1c9 = (undefined1)((ulong)pvStack_70 >> 0x38);
        uStack_1c8 = (uint7)pvVar29;
        uStack_1c1 = (undefined1)((ulong)pvVar29 >> 0x38);
        uStack_1c0 = uStack_1d0;
        uStack_1b9 = uStack_1c9;
        FUN_00553560(&bStack_1b8,&pbStack_f8,&bStack_198,&bStack_1d8);
        if (bStack_1b8 != 0xff) {
          FUN_00281130(&bStack_1b8);
        }
        lVar25 = lStack_e0;
      }
      if (puVar41 == (uint *)0x0) {
        bVar49 = true;
      }
      else {
        uVar44 = 10;
        puVar30 = malloc(10);
        if (puVar30 == (undefined8 *)0x0) goto LAB_005798fc;
        *puVar30 = 0x6c61635f6c6f6f74;
        *(undefined2 *)(puVar30 + 1) = 0x736c;
        bStack_198 = 10;
        uStack_197 = 0;
        bStack_190 = (byte)puVar30;
        uStack_18f = (undefined4)((ulong)puVar30 >> 8);
        uStack_18b = (undefined2)((ulong)puVar30 >> 0x28);
        uStack_189 = (undefined1)((ulong)puVar30 >> 0x38);
        puStack_188 = (uint *)&DAT_0000000a;
        uStack_1c0 = (uint7)puStack_b0;
        uStack_1b9 = (undefined1)((ulong)puStack_b0 >> 0x38);
        uStack_1d0 = (uint7)puStack_c0;
        uStack_1c9 = (undefined1)((ulong)puStack_c0 >> 0x38);
        uStack_1c8 = (uint7)puStack_b8;
        uStack_1c1 = (undefined1)((ulong)puStack_b8 >> 0x38);
        bStack_1d8 = 4;
        FUN_00553560(&bStack_1b8,&pbStack_f8,&bStack_198,&bStack_1d8);
        if (bStack_1b8 != 0xff) {
          FUN_00281130(&bStack_1b8);
        }
        bVar49 = false;
        lVar25 = lStack_e0;
      }
      lStack_48 = *(long *)(lVar25 + 0xc0);
      puVar23 = *(uint **)(lVar25 + 0xd0);
      puStack_120 = (uint *)(*(long *)(lVar25 + 200) + (long)puVar23);
      pbVar34 = (byte *)((long)puStack_120 + lStack_48);
      if (*(byte **)(lVar25 + 0xd8) != (byte *)0x0) {
        pbVar34 = *(byte **)(lVar25 + 0xd8);
      }
      if (puStack_90 == (uint *)0x0) {
        pbStack_c8 = pbVar34;
        puStack_88 = puVar23;
        FUN_006fc4e0(&bStack_1b8);
        bStack_1d8 = (byte)&bStack_1b8;
        uStack_1d7 = (undefined1)((ulong)&bStack_1b8 >> 8);
        uStack_1d6 = (undefined5)((ulong)&bStack_1b8 >> 0x10);
        uStack_1d1 = (undefined1)((ulong)&bStack_1b8 >> 0x38);
        uStack_1d0 = 0x633110;
        uStack_1c9 = 0;
        FUN_00651c70(&puStack_68,&DAT_00163a15,&bStack_1d8);
      }
      else {
        if ((long)in_stack_00000038 < 0) {
          uVar44 = 0;
LAB_00578b6d:
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(uVar44,in_stack_00000038);
        }
        if (in_stack_00000038 == (uint *)0x0) {
          puVar20 = (uint *)0x1;
          pbStack_c8 = pbVar34;
          puStack_88 = puVar23;
        }
        else {
          pbStack_c8 = pbVar34;
          puStack_88 = puVar23;
          puVar20 = malloc((size_t)in_stack_00000038);
          if (puVar20 == (uint *)0x0) {
            uVar44 = 1;
            goto LAB_00578b6d;
          }
          memcpy(puVar20,puStack_90,(size_t)in_stack_00000038);
        }
        puStack_68 = in_stack_00000038;
        puStack_58 = in_stack_00000038;
        puStack_60 = puVar20;
      }
      puStack_a8 = (uint *)0x0;
      puStack_98 = (uint *)0x0;
      uVar44 = 2;
      puVar21 = malloc(2);
      puVar20 = puStack_58;
      puVar23 = puStack_60;
      if (puVar21 != (undefined2 *)0x0) {
        *puVar21 = 0x6469;
        bStack_198 = 2;
        uStack_197 = 0;
        bStack_190 = (byte)puVar21;
        uStack_18f = (undefined4)((ulong)puVar21 >> 8);
        uStack_18b = (undefined2)((ulong)puVar21 >> 0x28);
        uStack_189 = (undefined1)((ulong)puVar21 >> 0x38);
        puStack_188 = (uint *)0x2;
        if (puStack_58 == (uint *)0x0) {
          pvVar29 = (void *)0x1;
        }
        else {
          pvVar29 = malloc((size_t)puStack_58);
          if (pvVar29 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,puVar20);
          }
          memcpy(pvVar29,puVar23,(size_t)puVar20);
        }
        puStack_90 = puVar23;
        bStack_1d8 = 3;
        uStack_1d0 = (uint7)puVar20;
        uStack_1c9 = (undefined1)((ulong)puVar20 >> 0x38);
        uStack_1c8 = (uint7)pvVar29;
        uStack_1c1 = (undefined1)((ulong)pvVar29 >> 0x38);
        uStack_1c0 = uStack_1d0;
        uStack_1b9 = uStack_1c9;
        FUN_00553560(&bStack_1b8,&puStack_a8,&bStack_198,&bStack_1d8);
        if (bStack_1b8 != 0xff) {
          FUN_00281130(&bStack_1b8);
        }
        uVar44 = 6;
        puVar27 = malloc(6);
        if (puVar27 != (undefined4 *)0x0) {
          *(undefined2 *)(puVar27 + 1) = 0x7463;
          *puVar27 = 0x656a626f;
          bStack_198 = 6;
          uStack_197 = 0;
          bStack_190 = (byte)puVar27;
          uStack_18f = (undefined4)((ulong)puVar27 >> 8);
          uStack_18b = (undefined2)((ulong)puVar27 >> 0x28);
          uStack_189 = (undefined1)((ulong)puVar27 >> 0x38);
          puStack_188 = (uint *)&DAT_00000006;
          puVar30 = malloc(0xf);
          if (puVar30 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,0xf);
          }
          *(undefined8 *)((long)puVar30 + 7) = 0x6e6f6974656c706d;
          *puVar30 = 0x6d6f632e74616863;
          bStack_1d8 = 3;
          uStack_1d0 = 0xf;
          uStack_1c9 = 0;
          uStack_1c8 = (uint7)puVar30;
          uStack_1c1 = (undefined1)((ulong)puVar30 >> 0x38);
          uStack_1c0 = 0xf;
          uStack_1b9 = 0;
          FUN_00553560(&bStack_1b8,&puStack_a8,&bStack_198);
          if (bStack_1b8 != 0xff) {
            FUN_00281130(&bStack_1b8);
          }
          uVar44 = 7;
          puVar27 = malloc(7);
          if (puVar27 != (undefined4 *)0x0) {
            *(undefined4 *)((long)puVar27 + 3) = 0x64657461;
            *puVar27 = 0x61657263;
            bStack_198 = 7;
            uStack_197 = 0;
            bStack_190 = (byte)puVar27;
            uStack_18f = (undefined4)((ulong)puVar27 >> 8);
            uStack_18b = (undefined2)((ulong)puVar27 >> 0x28);
            uStack_189 = (undefined1)((ulong)puVar27 >> 0x38);
            puStack_188 = (uint *)&DAT_00000007;
            FUN_00657e90(&puStack_140);
            iVar40 = (int)(uint)puStack_140 >> 0xd;
            iVar16 = iVar40 + -1;
            iVar33 = 0;
            if (iVar40 < 1) {
              iVar33 = (1U - iVar40) / 400 + 1;
              iVar16 = iVar16 + iVar33 * 400;
              iVar33 = iVar33 * -0x23ab1;
            }
            lVar25 = (long)(int)(((((uint)puStack_140 >> 4 & 0x1ff) + iVar33) - iVar16 / 100) +
                                 (iVar16 * 0x5b5 >> 2) + (iVar16 / 100 >> 2) + -0xaf93b) * 0x15180 +
                     ((ulong)puStack_140 >> 0x20);
            bStack_1d8 = 2;
            uStack_1d0 = (uint7)((ulong)lVar25 >> 0x3f);
            uStack_1c9 = 0;
            uStack_1c8 = (uint7)lVar25;
            uStack_1c1 = (undefined1)((ulong)lVar25 >> 0x38);
            FUN_00553560(&bStack_1b8,&puStack_a8,&bStack_198,&bStack_1d8);
            if (bStack_1b8 != 0xff) {
              FUN_00281130(&bStack_1b8);
            }
            uVar44 = 5;
            puVar27 = malloc(5);
            if (puVar27 != (undefined4 *)0x0) {
              *(undefined1 *)(puVar27 + 1) = 0x6c;
              *puVar27 = 0x65646f6d;
              bStack_198 = 5;
              uStack_197 = 0;
              bStack_190 = (byte)puVar27;
              uStack_18f = (undefined4)((ulong)puVar27 >> 8);
              uStack_18b = (undefined2)((ulong)puVar27 >> 0x28);
              uStack_189 = (undefined1)((ulong)puVar27 >> 0x38);
              puStack_188 = (uint *)&DAT_00000005;
              if (puStack_50 == (uint *)0x0) {
                pvVar29 = (void *)0x1;
              }
              else {
                pvVar29 = malloc((size_t)puStack_50);
                if (pvVar29 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_006516ab(1,puStack_50);
                }
                memcpy(pvVar29,unaff_R12,(size_t)puStack_50);
              }
              bStack_1d8 = 3;
              uStack_1d0 = (uint7)puStack_50;
              uStack_1c9 = (undefined1)((ulong)puStack_50 >> 0x38);
              uStack_1c8 = (uint7)pvVar29;
              uStack_1c1 = (undefined1)((ulong)pvVar29 >> 0x38);
              uStack_1c0 = uStack_1d0;
              uStack_1b9 = uStack_1c9;
              FUN_00553560(&bStack_1b8,&puStack_a8,&bStack_198,&bStack_1d8);
              if (bStack_1b8 != 0xff) {
                FUN_00281130(&bStack_1b8);
              }
              uVar44 = 7;
              puStack_50 = malloc(7);
              if (puStack_50 != (undefined4 *)0x0) {
                *(undefined4 *)((long)puStack_50 + 3) = 0x73656369;
                *puStack_50 = 0x696f6863;
                puStack_170 = (uint *)0x7;
                puStack_160 = (uint *)0x7;
                puStack_168 = puStack_50;
                puVar22 = malloc(0x20);
                if (puVar22 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_006517b2(8,0x20);
                }
                puStack_158 = (uint *)0x0;
                puStack_148 = (uint *)0x0;
                uVar44 = 5;
                puVar27 = malloc(5);
                if (puVar27 != (undefined4 *)0x0) {
                  *(undefined1 *)(puVar27 + 1) = 0x78;
                  *puVar27 = 0x65646e69;
                  bStack_198 = 5;
                  uStack_197 = 0;
                  bStack_190 = (byte)puVar27;
                  uStack_18f = (undefined4)((ulong)puVar27 >> 8);
                  uStack_18b = (undefined2)((ulong)puVar27 >> 0x28);
                  uStack_189 = (undefined1)((ulong)puVar27 >> 0x38);
                  puStack_188 = (uint *)&DAT_00000005;
                  bStack_1d8 = 2;
                  uStack_1d0 = 0;
                  uStack_1c9 = 0;
                  uStack_1c8 = 0;
                  uStack_1c1 = 0;
                  FUN_00553560(&bStack_1b8,&puStack_158,&bStack_198,&bStack_1d8);
                  if (bStack_1b8 != 0xff) {
                    FUN_00281130(&bStack_1b8);
                  }
                  uVar44 = 7;
                  puVar23 = malloc(7);
                  if (puVar23 != (uint *)0x0) {
                    *(undefined4 *)((long)puVar23 + 3) = 0x65676173;
                    *puVar23 = 0x7373656d;
                    puStack_140 = (undefined4 *)0x7;
                    puStack_130 = (uint *)0x7;
                    uStack_1c0 = (uint7)puStack_e8;
                    uStack_1b9 = (undefined1)((ulong)puStack_e8 >> 0x38);
                    uStack_1d0 = (uint7)pbStack_f8;
                    uStack_1c9 = (undefined1)((ulong)pbStack_f8 >> 0x38);
                    uStack_1c8 = (uint7)uStack_f0;
                    uStack_1c1 = (undefined1)((ulong)uStack_f0 >> 0x38);
                    bStack_1d8 = 5;
                    puStack_138 = puVar23;
                    FUN_002cea30(&bStack_1b8,&bStack_1d8);
                    if (bStack_1b8 == 0xff) {
                    /* WARNING: Subroutine does not return */
                      FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&bStack_198,
                                   &PTR_FUN_0070a488,&PTR_s_src_multiprotocol_rs_0070cb80);
                    }
                    puStack_188 = puStack_1a8;
                    puStack_180 = puStack_1a0;
                    bStack_198 = bStack_1b8;
                    uStack_197 = (undefined7)
                                 (CONCAT62(uStack_1b6,CONCAT11(uStack_1b7,bStack_1b8)) >> 8);
                    FUN_00553560(&bStack_1b8,&puStack_158,&puStack_140,&bStack_198);
                    if (bStack_1b8 != 0xff) {
                      FUN_00281130(&bStack_1b8);
                    }
                    FUN_00281130(&bStack_1d8);
                    puVar30 = malloc(0xd);
                    puVar27 = puStack_118;
                    if (puVar30 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_006516ab(1,0xd);
                    }
                    *(undefined8 *)((long)puVar30 + 5) = 0x6e6f736165725f68;
                    *puVar30 = 0x725f6873696e6966;
                    bStack_198 = 0xd;
                    uStack_197 = 0;
                    bStack_190 = (byte)puVar30;
                    uStack_18f = (undefined4)((ulong)puVar30 >> 8);
                    uStack_18b = (undefined2)((ulong)puVar30 >> 0x28);
                    uStack_189 = (undefined1)((ulong)puVar30 >> 0x38);
                    puStack_188 = (uint *)0xd;
                    if (puVar41 == (uint *)0x0) {
                      cVar15 = FUN_005776f0(pbVar46,puStack_118);
                      if (cVar15 == '\0') {
                        if (puVar27 == (undefined4 *)&DAT_0000000a &&
                            pvStack_d0 != (void *)0xffffffffffffffff) {
                          sVar45 = (ulong)(*(short *)(pbStack_d8 + 8) == 0x534e &&
                                          *(long *)pbStack_d8 == 0x454b4f545f58414d) * 2 + 4;
                          pcVar39 = &DAT_00158b68;
                          if (*(short *)(pbStack_d8 + 8) == 0x534e &&
                              *(long *)pbStack_d8 == 0x454b4f545f58414d) {
                            pcVar39 = "length";
                          }
                        }
                        else {
                          pcVar39 = &DAT_00158b68;
                          sVar45 = 4;
                        }
                      }
                      else {
                        pcVar39 = "content_filter";
                        sVar45 = 0xe;
                      }
                    }
                    else {
                      pcVar39 = "tool_calls";
                      sVar45 = 10;
                    }
                    pvVar29 = malloc(sVar45);
                    if (pvVar29 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_006516ab(1,sVar45);
                    }
                    memcpy(pvVar29,pcVar39,sVar45);
                    bStack_1d8 = 3;
                    uStack_1d0 = (uint7)sVar45;
                    uStack_1c9 = 0;
                    uStack_1c8 = (uint7)pvVar29;
                    uStack_1c1 = (undefined1)((ulong)pvVar29 >> 0x38);
                    uStack_1c0 = uStack_1d0;
                    uStack_1b9 = uStack_1c9;
                    FUN_00553560(&bStack_1b8,&puStack_158,&bStack_198,&bStack_1d8);
                    if (bStack_1b8 != 0xff) {
                      FUN_00281130(&bStack_1b8);
                    }
                    uStack_1d1 = SUB81(puStack_158,0);
                    uStack_1d0 = (uint7)((ulong)puStack_158 >> 8);
                    uStack_1c9 = SUB81(puStack_150,0);
                    *puVar22 = 5;
                    *(uint **)(puVar22 + 0x10) = puStack_150;
                    *(uint **)(puVar22 + 0x18) = puStack_148;
                    *(ulong *)(puVar22 + 1) =
                         CONCAT17(uStack_1d1,CONCAT52(uStack_1d6,CONCAT11(uStack_1d7,bStack_1d8)));
                    *(ulong *)(puVar22 + 9) = CONCAT17(uStack_1c9,uStack_1d0);
                    uStack_1d0 = 1;
                    uStack_1c9 = 0;
                    uStack_1c8 = (uint7)puVar22;
                    uStack_1c1 = (undefined1)((ulong)puVar22 >> 0x38);
                    uStack_1c0 = 1;
                    uStack_1b9 = 0;
                    bStack_1d8 = 4;
                    FUN_00553560(&bStack_1b8,&puStack_a8,&puStack_170,&bStack_1d8);
                    if (bStack_1b8 != 0xff) {
                      FUN_00281130(&bStack_1b8);
                    }
                    puVar27 = malloc(5);
                    if (puVar27 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_006516ab(1,5);
                    }
                    *(undefined1 *)(puVar27 + 1) = 0x65;
                    *puVar27 = 0x67617375;
                    puStack_40 = (undefined8 *)0x5;
                    puStack_170 = (uint *)0x0;
                    puStack_160 = (uint *)0x0;
                    uVar44 = 0xd;
                    puStack_38 = puVar27;
                    puVar30 = malloc(0xd);
                    pbVar46 = pbStack_c8;
                    if (puVar30 != (undefined8 *)0x0) {
                      *(undefined8 *)((long)puVar30 + 5) = 0x736e656b6f745f74;
                      *puVar30 = 0x745f74706d6f7270;
                      bStack_198 = 0xd;
                      uStack_197 = 0;
                      bStack_190 = (byte)puVar30;
                      uStack_18f = (undefined4)((ulong)puVar30 >> 8);
                      uStack_18b = (undefined2)((ulong)puVar30 >> 0x28);
                      uStack_189 = (undefined1)((ulong)puVar30 >> 0x38);
                      puStack_188 = (uint *)0xd;
                      bStack_1d8 = 2;
                      uStack_1d0 = 0;
                      uStack_1c9 = 0;
                      uStack_1c8 = (uint7)lStack_48;
                      uStack_1c1 = (undefined1)((ulong)lStack_48 >> 0x38);
                      FUN_00553560(&bStack_1b8,&puStack_170,&bStack_198,&bStack_1d8);
                      if (bStack_1b8 != 0xff) {
                        FUN_00281130(&bStack_1b8);
                      }
                      uVar44 = 0x11;
                      pcVar39 = malloc(0x11);
                      if (pcVar39 != (char *)0x0) {
                        builtin_strncpy(pcVar39,"completion_tokens",0x11);
                        bStack_198 = 0x11;
                        uStack_197 = 0;
                        bStack_190 = (byte)pcVar39;
                        uStack_18f = (undefined4)((ulong)pcVar39 >> 8);
                        uStack_18b = (undefined2)((ulong)pcVar39 >> 0x28);
                        uStack_189 = (undefined1)((ulong)pcVar39 >> 0x38);
                        puStack_188 = (uint *)0x11;
                        bStack_1d8 = 2;
                        uStack_1d0 = 0;
                        uStack_1c9 = 0;
                        uStack_1c8 = (uint7)puStack_120;
                        uStack_1c1 = (undefined1)((ulong)puStack_120 >> 0x38);
                        FUN_00553560(&bStack_1b8,&puStack_170,&bStack_198,&bStack_1d8);
                        if (bStack_1b8 != 0xff) {
                          FUN_00281130(&bStack_1b8);
                        }
                        uVar44 = 0xc;
                        puVar30 = malloc(0xc);
                        if (puVar30 != (undefined8 *)0x0) {
                          *puVar30 = 0x6f745f6c61746f74;
                          *(undefined4 *)(puVar30 + 1) = 0x736e656b;
                          bStack_198 = 0xc;
                          uStack_197 = 0;
                          bStack_190 = (byte)puVar30;
                          uStack_18f = (undefined4)((ulong)puVar30 >> 8);
                          uStack_18b = (undefined2)((ulong)puVar30 >> 0x28);
                          uStack_189 = (undefined1)((ulong)puVar30 >> 0x38);
                          puStack_188 = (uint *)0xc;
                          bStack_1d8 = 2;
                          uStack_1d0 = 0;
                          uStack_1c9 = 0;
                          uStack_1c8 = (uint7)pbVar46;
                          uStack_1c1 = (undefined1)((ulong)pbVar46 >> 0x38);
                          FUN_00553560(&bStack_1b8,&puStack_170,&bStack_198,&bStack_1d8);
                          if (bStack_1b8 != 0xff) {
                            FUN_00281130(&bStack_1b8);
                          }
                          uVar44 = 0x15;
                          puVar41 = malloc(0x15);
                          if (puVar41 != (uint *)0x0) {
                            *(undefined8 *)puVar41 = 0x745f74706d6f7270;
                            *(undefined8 *)(puVar41 + 2) = 0x65645f736e656b6f;
                            pbVar46 = (byte *)((long)puVar41 + 0xd);
                            pbVar46[0] = 0x5f;
                            pbVar46[1] = 100;
                            pbVar46[2] = 0x65;
                            pbVar46[3] = 0x74;
                            pbVar46[4] = 0x61;
                            pbVar46[5] = 0x69;
                            pbVar46[6] = 0x6c;
                            pbVar46[7] = 0x73;
                            puStack_158 = (uint *)0x15;
                            puStack_148 = (uint *)0x15;
                            puStack_140 = (undefined4 *)0x0;
                            puStack_130 = (uint *)0x0;
                            puStack_150 = puVar41;
                            puVar30 = malloc(0xd);
                            if (puVar30 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
                              FUN_006516ab(1,0xd);
                            }
                            *(undefined8 *)((long)puVar30 + 5) = 0x736e656b6f745f64;
                            *puVar30 = 0x745f646568636163;
                            bStack_198 = 0xd;
                            uStack_197 = 0;
                            bStack_190 = (byte)puVar30;
                            uStack_18f = (undefined4)((ulong)puVar30 >> 8);
                            uStack_18b = (undefined2)((ulong)puVar30 >> 0x28);
                            uStack_189 = (undefined1)((ulong)puVar30 >> 0x38);
                            puStack_188 = (uint *)0xd;
                            bStack_1d8 = 2;
                            uStack_1d0 = 0;
                            uStack_1c9 = 0;
                            uStack_1c8 = (uint7)*(undefined8 *)(lStack_e0 + 0xe0);
                            uStack_1c1 = (undefined1)
                                         ((ulong)*(undefined8 *)(lStack_e0 + 0xe0) >> 0x38);
                            FUN_00553560(&bStack_1b8,&puStack_140,&bStack_198,&bStack_1d8);
                            if (bStack_1b8 != 0xff) {
                              FUN_00281130(&bStack_1b8);
                            }
                            uStack_1d0 = (uint7)puStack_140;
                            uStack_1c9 = (undefined1)((ulong)puStack_140 >> 0x38);
                            uStack_1c8 = (uint7)puStack_138;
                            uStack_1c1 = (undefined1)((ulong)puStack_138 >> 0x38);
                            uStack_1c0 = (uint7)puStack_130;
                            uStack_1b9 = (undefined1)((ulong)puStack_130 >> 0x38);
                            bStack_1d8 = 5;
                            FUN_00553560(&bStack_1b8,&puStack_170,&puStack_158,&bStack_1d8);
                            if (bStack_1b8 != 0xff) {
                              FUN_00281130(&bStack_1b8);
                            }
                            uVar44 = 0x19;
                            pcVar39 = malloc(0x19);
                            if (pcVar39 != (char *)0x0) {
                              builtin_strncpy(pcVar39,"completion_tokens_details",0x19);
                              puStack_158 = (uint *)0x19;
                              puStack_148 = (uint *)0x19;
                              puStack_140 = (undefined4 *)0x0;
                              puStack_130 = (uint *)0x0;
                              puStack_150 = (uint *)pcVar39;
                              puVar30 = malloc(0x10);
                              if (puVar30 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
                                FUN_006516ab(1,0x10);
                              }
                              *puVar30 = 0x6e696e6f73616572;
                              puVar30[1] = 0x736e656b6f745f67;
                              bStack_198 = 0x10;
                              uStack_197 = 0;
                              bStack_190 = (byte)puVar30;
                              uStack_18f = (undefined4)((ulong)puVar30 >> 8);
                              uStack_18b = (undefined2)((ulong)puVar30 >> 0x28);
                              uStack_189 = (undefined1)((ulong)puVar30 >> 0x38);
                              puStack_188 = (uint *)0x10;
                              bStack_1d8 = 2;
                              uStack_1d0 = 0;
                              uStack_1c9 = 0;
                              uStack_1c8 = (uint7)puStack_88;
                              uStack_1c1 = (undefined1)((ulong)puStack_88 >> 0x38);
                              FUN_00553560(&bStack_1b8,&puStack_140,&bStack_198,&bStack_1d8);
                              if (bStack_1b8 != 0xff) {
                                FUN_00281130(&bStack_1b8);
                              }
                              uStack_1d0 = (uint7)puStack_140;
                              uStack_1c9 = (undefined1)((ulong)puStack_140 >> 0x38);
                              uStack_1c8 = (uint7)puStack_138;
                              uStack_1c1 = (undefined1)((ulong)puStack_138 >> 0x38);
                              uStack_1c0 = (uint7)puStack_130;
                              uStack_1b9 = (undefined1)((ulong)puStack_130 >> 0x38);
                              bStack_1d8 = 5;
                              FUN_00553560(&bStack_1b8,&puStack_170,&puStack_158,&bStack_1d8);
                              if (bStack_1b8 != 0xff) {
                                FUN_00281130(&bStack_1b8);
                              }
                              uStack_1d0 = (uint7)puStack_170;
                              uStack_1c9 = (undefined1)((ulong)puStack_170 >> 0x38);
                              uStack_1c8 = (uint7)puStack_168;
                              uStack_1c1 = (undefined1)((ulong)puStack_168 >> 0x38);
                              uStack_1c0 = (uint7)puStack_160;
                              uStack_1b9 = (undefined1)((ulong)puStack_160 >> 0x38);
                              bStack_1d8 = 5;
                              FUN_00553560(&bStack_1b8,&puStack_a8,&puStack_40,&bStack_1d8);
                              if (bStack_1b8 != 0xff) {
                                FUN_00281130(&bStack_1b8);
                              }
                              *(uint **)(unaff_R13 + 0x18) = puStack_98;
                              *(uint **)(unaff_R13 + 8) = puStack_a8;
                              *(uint **)(unaff_R13 + 0x10) = puStack_a0;
                              *unaff_R13 = 5;
                              puVar41 = puStack_98;
                              if (puStack_68 != (uint *)0x0) {
                                free(puStack_90);
                                puVar41 = extraout_RAX;
                              }
                              if (bVar49) {
                                puVar47 = (ushort *)((long)puVar18 + 2);
                                puVar18 = puStack_b8;
                                for (; puVar47 != (ushort *)0x1;
                                    puVar47 = (ushort *)((long)puVar47 + -1)) {
                                  puVar41 = (uint *)FUN_00281130(puVar18);
                                  puVar18 = puVar18 + 8;
                                }
                                if (puStack_c0 != (uint *)0x0) {
                                  free(puStack_b8);
                                  puVar41 = extraout_RAX_00;
                                }
                              }
                              if (puStack_80 != (uint *)0x0) {
                                free(puStack_78);
                                puVar41 = extraout_RAX_01;
                              }
                              if (puStack_110 != (uint *)0x0) {
                                free(pvStack_108);
                                puVar41 = extraout_RAX_02;
                              }
                              return puVar41;
                            }
                          }
                        }
                      }
                    }
                    /* WARNING: Subroutine does not return */
                    FUN_006516ab(1,uVar44);
                  }
                }
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(1,uVar44);
              }
            }
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar44);
    }
    lVar25 = *(long *)((long)param_1 + 0x20);
    if (-1 < lVar25) {
      lVar25 = 3;
    }
    param_3 = (uint *)&DAT_0015c0e8;
    lVar25 = (long)*(int *)(&DAT_0015c0e8 + lVar25 * 4);
    goto code_r0x0057793d;
  case 0x1c:
    piVar26 = (int *)((long)&UINT_0015c0e0 +
                     (long)*(int *)(&DAT_0015c080 + (ulong)(byte)*param_2 * 4) + 3);
    *piVar26 = *piVar26 + -1;
    lVar25 = CONCAT71(uVar32,bVar60 + 0x8a);
code_r0x0057793d:
                    /* WARNING: Could not recover jumptable at 0x00577940. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar18 = (uint *)(*(code *)(lVar25 + (long)param_3))();
    return puVar18;
  case 0x1d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1e:
  case 0x2b:
  case 0x34:
    puVar30 = (undefined8 *)((long)register0x00000020 + -0x1e0);
    puStack_138 = param_3;
    puStack_e8 = &DAT_0015c080;
    if (param_3 != (uint *)0x0) {
      puVar18 = (uint *)((long)param_3 + 0x172);
      puVar30 = (undefined8 *)((long)register0x00000020 + -0x1e0);
      goto code_r0x00579fd4;
    }
    unaff_RBX = (long *)(ulong)(ushort)unaff_R14[0x16];
    goto LAB_00579fff;
  case 0x1f:
    unaff_R15 = (int *)&DAT_00000011;
    puVar30 = (undefined8 *)&bStack_1d8;
    break;
  default:
    *(byte *)puVar18 = (byte)*puVar18 + bVar60;
    goto joined_r0x0057a075;
  case 0x21:
    *(byte *)puVar18 = (byte)*puVar18 + bVar60;
    unaff_RBP = &DAT_0016fb2d;
    unaff_R15 = (int *)&DAT_00000012;
    goto joined_r0x0057a075;
  case 0x22:
    goto code_r0x0057a056;
  case 0x27:
    puVar41 = (uint *)&DAT_00000008;
    goto code_r0x0057a056;
  case 0x3b:
    *(int *)((long)param_4 + -0x41) = *(int *)((long)param_4 + -0x41) + 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x81:
    unaff_R15 = (int *)&DAT_00000010;
    puVar30 = (undefined8 *)&bStack_1d8;
    break;
  case 0x82:
code_r0x00579fed:
    unaff_RBP = *(char **)(param_3 + 6);
    unaff_R15 = *(int **)(param_3 + 8);
    goto LAB_0057a108;
  case 0x83:
    goto code_r0x0057a01f;
  case 0x85:
  case 0x9f:
    *(byte *)puVar18 = (byte)*puVar18 + bVar60;
    puVar30 = (undefined8 *)&bStack_1d8;
code_r0x00579fd4:
    puVar41 = unaff_R14 + 0x16;
    if ((byte)param_3[0x5c] != 0) {
      puVar41 = puVar18;
    }
    unaff_RBX = (long *)(ulong)(ushort)*puVar41;
    if (*(long *)(param_3 + 4) != -1) goto code_r0x00579fed;
LAB_00579fff:
    unaff_RBP = &DAT_0016fb71;
    unaff_R15 = (int *)&DAT_00000007;
    uVar17 = (int)unaff_RBX - 400;
    puVar18 = (uint *)(ulong)uVar17;
    if (uVar17 < 0x82) {
code_r0x0057a01f:
                    /* WARNING: Could not recover jumptable at 0x0057a02d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar18 = (uint *)(*(code *)(&DAT_0015c0f8 + *(int *)(&DAT_0015c0f8 + (long)puVar18 * 4)))();
      return puVar18;
    }
    break;
  case 0x86:
    puVar18 = (uint *)CONCAT71(uVar32,bVar60 + 0x5b);
    puVar41 = (uint *)0xbbf41ff;
    *(byte *)puVar18 = (byte)*puVar18 + bVar60 + 0x5b;
code_r0x0057a056:
    *(byte *)((long)puVar18 + -0x7b) = *(byte *)((long)puVar18 + -0x7b) + bVar61;
    *(byte *)puVar41 = (byte)*puVar41 >> (bVar61 & 7) | (byte)*puVar41 << 8 - (bVar61 & 7);
    bVar60 = (byte)puVar18 & (byte)*param_4;
    pcVar39 = (char *)CONCAT71((int7)((ulong)puVar18 >> 8),bVar60);
    *pcVar39 = *pcVar39 + bVar60;
    unaff_RBP = "INTERNALTooLarge";
    unaff_R15 = (int *)&DAT_00000008;
joined_r0x0057a075:
    puVar30 = (undefined8 *)&bStack_1d8;
    break;
  case 0xa0:
  case 0xad:
  case 0xb6:
    pbVar46 = (byte *)((long)param_4 + -0x7d);
    *pbVar46 = *pbVar46 >> 6 | *pbVar46 << 2;
    *(int *)((ulong)&bStack_1d8 & 0xffffffff) = *(int *)((ulong)&bStack_1d8 & 0xffffffff) << 1;
    if ((bVar61 | 7) != 1) {
      return (uint *)&DAT_00158b68;
    }
    goto code_r0x0057b3fc;
  case 0xa1:
    return (uint *)"refu";
  case 0xa2:
  case 0xa5:
  case 0xa6:
  case 0xa7:
  case 0xa8:
  case 0xaa:
  case 0xab:
  case 0xac:
  case 0xae:
  case 0xaf:
  case 0xb0:
  case 0xb1:
  case 0xb2:
  case 0xb3:
  case 0xb4:
  case 0xb5:
  case 0xb7:
  case 0xb8:
  case 0xb9:
  case 0xba:
  case 0xbb:
  case 0xbc:
    *(byte *)param_3 = (byte)*param_3 - 1;
    if (((byte)*param_3 == 0 & bVar60) != 1) {
      return (uint *)&DAT_00159900;
    }
    pcVar39 = &DAT_00159900;
    if ((short)unaff_RBX[1] == 0x534e && *unaff_RBX == 0x454b4f545f58414d) {
      pcVar39 = "max_tokens";
    }
    return (uint *)pcVar39;
  case 0xa3:
    *(byte *)((long)unaff_RBX + 0x41) = *(byte *)((long)unaff_RBX + 0x41) | (byte)unaff_RBX;
                    /* WARNING: Read-only address (ram,0x00153aa0) is written */
    return puVar18;
  case 0xa4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa9:
    *(byte *)puVar18 = (byte)*puVar18 + bVar60;
code_r0x0057b3fc:
    bVar49 = (short)unaff_RBX[1] == 0x534e && *unaff_RBX == 0x454b4f545f58414d;
code_r0x0057b428:
    pcVar39 = &DAT_00158b68;
    if (bVar49) {
      pcVar39 = "length";
    }
    return (uint *)pcVar39;
  case 0xbd:
    bVar49 = bVar60 == 0xb8;
    goto code_r0x0057b428;
  case 0xbe:
    param_4[-0x11] = param_4[-0x11] + 1;
    *(byte *)puVar18 = (byte)*puVar18 + bVar60;
    param_4 = &switchD_0057b66b::switchdataD_0015c300;
    puVar41 = unaff_R12;
    switch((uint)puVar18) {
    case 400:
    case 0x19d:
    case 0x1a6:
      param_1 = "invalid_request_error";
      puVar41 = (uint *)&DAT_00000015;
      break;
    case 0x191:
      param_1 = "authentication_error";
      puVar41 = (uint *)0x14;
      break;
    case 0x193:
      param_1 = &DAT_00153ee0;
      puVar41 = (uint *)&DAT_00000010;
      break;
    case 0x194:
      param_1 = "not_found_error";
      puVar41 = (uint *)&DAT_0000000f;
      break;
    case 0x199:
      param_1 = "conflict_error";
      puVar41 = (uint *)&DAT_0000000e;
      break;
    case 0x1ad:
      param_1 = &DAT_00155340;
      puVar41 = (uint *)&DAT_00000010;
      if ((unaff_RBX != (long *)0x0) && (unaff_RBX[5] != -1)) {
        puVar3 = (ulong *)unaff_RBX[6];
        param_4 = (uint *)unaff_RBX[7];
        if (param_4 == (uint *)&DAT_0000001f) {
          auVar59[0] = -(*(char *)((long)puVar3 + 0xf) == '_');
          auVar59[1] = -((char)puVar3[2] == 'C');
          auVar59[2] = -(*(char *)((long)puVar3 + 0x11) == 'R');
          auVar59[3] = -(*(char *)((long)puVar3 + 0x12) == 'E');
          auVar59[4] = -(*(char *)((long)puVar3 + 0x13) == 'D');
          auVar59[5] = -(*(char *)((long)puVar3 + 0x14) == 'I');
          auVar59[6] = -(*(char *)((long)puVar3 + 0x15) == 'T');
          auVar59[7] = -(*(char *)((long)puVar3 + 0x16) == 'S');
          auVar59[8] = -(*(char *)((long)puVar3 + 0x17) == '_');
          auVar59[9] = -((char)puVar3[3] == 'B');
          auVar59[10] = -(*(char *)((long)puVar3 + 0x19) == 'A');
          auVar59[0xb] = -(*(char *)((long)puVar3 + 0x1a) == 'L');
          auVar59[0xc] = -(*(char *)((long)puVar3 + 0x1b) == 'A');
          auVar59[0xd] = -(*(char *)((long)puVar3 + 0x1c) == 'N');
          auVar59[0xe] = -(*(char *)((long)puVar3 + 0x1d) == 'C');
          auVar59[0xf] = -(*(char *)((long)puVar3 + 0x1e) == 'E');
          auVar54[0] = -((char)*puVar3 == 'I');
          auVar54[1] = -(*(char *)((long)puVar3 + 1) == 'N');
          auVar54[2] = -(*(char *)((long)puVar3 + 2) == 'S');
          auVar54[3] = -(*(char *)((long)puVar3 + 3) == 'U');
          auVar54[4] = -(*(char *)((long)puVar3 + 4) == 'F');
          auVar54[5] = -(*(char *)((long)puVar3 + 5) == 'F');
          auVar54[6] = -(*(char *)((long)puVar3 + 6) == 'I');
          auVar54[7] = -(*(char *)((long)puVar3 + 7) == 'C');
          auVar54[8] = -((char)puVar3[1] == 'I');
          auVar54[9] = -(*(char *)((long)puVar3 + 9) == 'E');
          auVar54[10] = -(*(char *)((long)puVar3 + 10) == 'N');
          auVar54[0xb] = -(*(char *)((long)puVar3 + 0xb) == 'T');
          auVar54[0xc] = -(*(char *)((long)puVar3 + 0xc) == '_');
          auVar54[0xd] = -(*(char *)((long)puVar3 + 0xd) == 'G');
          auVar54[0xe] = -(*(char *)((long)puVar3 + 0xe) == '1');
          auVar54[0xf] = -(*(char *)((long)puVar3 + 0xf) == '_');
          auVar54 = auVar54 & auVar59;
          if ((ushort)((ushort)(SUB161(auVar54 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar54 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar54 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar54 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar54 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar54 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar54 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar54 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar54 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar54 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar54 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar54 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar54 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar54 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar54 >> 0x77,0) & 1) << 0xe |
                      (ushort)(byte)(auVar54[0xf] >> 7) << 0xf) == 0xffff) goto LAB_0057c387;
        }
        else if ((param_4 == (uint *)&DAT_0000000f) &&
                (param_4 = (uint *)(*puVar3 ^ 0x58455f41544f5551),
                *(long *)((long)puVar3 + 7) == 0x4445545355414858 && param_4 == (uint *)0x0)) {
LAB_0057c387:
          param_1 = "insufficient_quota";
          puVar41 = (uint *)&DAT_00000012;
        }
      }
    }
    unaff_R12 = puVar41;
  case 199:
    pcVar39 = (char *)((long)param_4 * 5 + -0x19);
    *pcVar39 = *pcVar39 + (char)param_4;
    unaff_RBP = malloc((size_t)puVar41);
    if ((uint *)unaff_RBP == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,unaff_R12);
    }
    memcpy(unaff_RBP,param_1,(size_t)unaff_R12);
    bStack_1b8 = 3;
    bStack_1b0 = (byte)unaff_R12;
    uStack_1af = (undefined4)((ulong)unaff_R12 >> 8);
    uStack_1ab = (undefined2)((ulong)unaff_R12 >> 0x28);
    uStack_1a9 = (undefined1)((ulong)unaff_R12 >> 0x38);
code_r0x0057b740:
    puStack_1a8 = (uint *)unaff_RBP;
    puStack_1a0 = unaff_R12;
    FUN_00553560(&bStack_198,&puStack_170,&uStack_1d0,&bStack_1b8);
    if (bStack_198 != 0xff) {
      FUN_00281130(&bStack_198);
    }
    uVar44 = 5;
    puVar18 = malloc(5);
    if (puVar18 == (uint *)0x0) goto LAB_0057c399;
    *(byte *)(puVar18 + 1) = 0x6d;
    *puVar18 = 0x61726170;
    uStack_1d0 = 5;
    uStack_1c9 = 0;
code_r0x0057b7a1:
    uStack_1c8 = (uint7)puVar18;
    uStack_1c1 = (undefined1)((ulong)puVar18 >> 0x38);
    uStack_1c0 = 5;
    uStack_1b9 = 0;
    if ((unaff_RBX == (long *)0x0) || (unaff_RBX[0xb] == -1)) {
      bStack_1b8 = 0;
      puStack_188 = puStack_1a8;
      puStack_180 = puStack_1a0;
      bStack_198 = 0;
      uStack_197 = CONCAT61(uStack_1b6,uStack_1b7);
      bStack_190 = bStack_1b0;
      uStack_18f = uStack_1af;
      uStack_18b = uStack_1ab;
      uStack_189 = uStack_1a9;
    }
    else {
      pvVar29 = (void *)unaff_RBX[0xc];
      puVar18 = (uint *)unaff_RBX[0xd];
      bStack_1b8 = 0;
      if (puVar18 == (uint *)0x0) {
        puVar41 = (uint *)0x1;
      }
      else {
        puVar41 = malloc((size_t)puVar18);
        if (puVar41 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,puVar18);
        }
        memcpy(puVar41,pvVar29,(size_t)puVar18);
      }
      bStack_198 = 3;
      bStack_190 = (byte)puVar18;
      uStack_18f = (undefined4)((ulong)puVar18 >> 8);
      uStack_18b = (undefined2)((ulong)puVar18 >> 0x28);
      uStack_189 = (undefined1)((ulong)puVar18 >> 0x38);
      puStack_188 = puVar41;
      puStack_180 = puVar18;
      FUN_00281130(&bStack_1b8);
    }
    FUN_00553560(&bStack_1b8,&puStack_170,&uStack_1d0,&bStack_198);
    if (bStack_1b8 != 0xff) {
      FUN_00281130(&bStack_1b8);
    }
    uVar44 = 4;
    puVar27 = malloc(4);
    if (puVar27 == (undefined4 *)0x0) goto LAB_0057c399;
    *puVar27 = 0x65646f63;
    uStack_1d0 = 4;
    uStack_1c9 = 0;
    uStack_1c8 = (uint7)puVar27;
    uStack_1c1 = (undefined1)((ulong)puVar27 >> 0x38);
    uStack_1c0 = 4;
    uStack_1b9 = 0;
    cVar15 = FUN_004afd70();
    if (cVar15 == '\0') {
      if (unaff_RBX != (long *)0x0) {
        if (unaff_RBX[5] == -1) {
          puVar18 = unaff_R14 + 0x16;
          if ((char)unaff_RBX[0x2e] != '\0') {
            puVar18 = (uint *)((long)unaff_RBX + 0x172);
          }
          uVar1 = (ushort)*puVar18;
          goto joined_r0x0057b9b4;
        }
        __src = (long *)unaff_RBX[6];
        puVar18 = (uint *)unaff_RBX[7];
        switch(puVar18) {
        case (uint *)0xf:
          if (*(long *)((long)__src + 7) == 0x4445545355414858 && *__src == 0x58455f41544f5551) {
LAB_0057c2dd:
            puVar18 = (uint *)&DAT_00000012;
            pcVar39 = malloc(0x12);
            if (pcVar39 == (char *)0x0) goto LAB_0057c3c9;
            builtin_strncpy(pcVar39,"insufficient_quota",0x12);
            puVar18 = (uint *)&DAT_00000012;
            goto LAB_0057baea;
          }
          break;
        default:
          if (-1 < (long)puVar18) {
            if (puVar18 != (uint *)0x0) break;
            goto LAB_0057c433;
          }
          goto LAB_0057c2ce;
        case (uint *)0x13:
          auVar57[0] = -(*(char *)((long)__src + 3) == 'E');
          auVar57[1] = -(*(char *)((long)__src + 4) == '_');
          auVar57[2] = -(*(char *)((long)__src + 5) == 'L');
          auVar57[3] = -(*(char *)((long)__src + 6) == 'I');
          auVar57[4] = -(*(char *)((long)__src + 7) == 'M');
          auVar57[5] = -((char)__src[1] == 'I');
          auVar57[6] = -(*(char *)((long)__src + 9) == 'T');
          auVar57[7] = -(*(char *)((long)__src + 10) == '_');
          auVar57[8] = -(*(char *)((long)__src + 0xb) == 'E');
          auVar57[9] = -(*(char *)((long)__src + 0xc) == 'X');
          auVar57[10] = -(*(char *)((long)__src + 0xd) == 'C');
          auVar57[0xb] = -(*(char *)((long)__src + 0xe) == 'E');
          auVar57[0xc] = -(*(char *)((long)__src + 0xf) == 'E');
          auVar57[0xd] = -((char)__src[2] == 'D');
          auVar57[0xe] = -(*(char *)((long)__src + 0x11) == 'E');
          auVar57[0xf] = -(*(char *)((long)__src + 0x12) == 'D');
          auVar52[0] = -((char)*__src == 'R');
          auVar52[1] = -(*(char *)((long)__src + 1) == 'A');
          auVar52[2] = -(*(char *)((long)__src + 2) == 'T');
          auVar52[3] = -(*(char *)((long)__src + 3) == 'E');
          auVar52[4] = -(*(char *)((long)__src + 4) == '_');
          auVar52[5] = -(*(char *)((long)__src + 5) == 'L');
          auVar52[6] = -(*(char *)((long)__src + 6) == 'I');
          auVar52[7] = -(*(char *)((long)__src + 7) == 'M');
          auVar52[8] = -((char)__src[1] == 'I');
          auVar52[9] = -(*(char *)((long)__src + 9) == 'T');
          auVar52[10] = -(*(char *)((long)__src + 10) == '_');
          auVar52[0xb] = -(*(char *)((long)__src + 0xb) == 'E');
          auVar52[0xc] = -(*(char *)((long)__src + 0xc) == 'X');
          auVar52[0xd] = -(*(char *)((long)__src + 0xd) == 'C');
          auVar52[0xe] = -(*(char *)((long)__src + 0xe) == 'E');
          auVar52[0xf] = -(*(char *)((long)__src + 0xf) == 'E');
          auVar52 = auVar52 & auVar57;
          if ((ushort)((ushort)(SUB161(auVar52 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar52 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar52 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar52 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar52 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar52 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar52 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar52 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar52 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar52 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar52 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar52 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar52 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar52 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar52 >> 0x77,0) & 1) << 0xe |
                      (ushort)(byte)(auVar52[0xf] >> 7) << 0xf) != 0xffff) break;
          goto LAB_0057ba61;
        case (uint *)0x18:
          lVar25 = __src[2];
          auVar56[0] = -((char)lVar25 == 'X');
          auVar56[1] = -((char)((ulong)lVar25 >> 8) == 'H');
          auVar56[2] = -((char)((ulong)lVar25 >> 0x10) == 'A');
          auVar56[3] = -((char)((ulong)lVar25 >> 0x18) == 'U');
          auVar56[4] = -((char)((ulong)lVar25 >> 0x20) == 'S');
          auVar56[5] = -((char)((ulong)lVar25 >> 0x28) == 'T');
          auVar56[6] = -((char)((ulong)lVar25 >> 0x30) == 'E');
          auVar56[7] = -((char)((ulong)lVar25 >> 0x38) == 'D');
          auVar56[8] = 0xff;
          auVar56[9] = 0xff;
          auVar56[10] = 0xff;
          auVar56[0xb] = 0xff;
          auVar56[0xc] = 0xff;
          auVar56[0xd] = 0xff;
          auVar56[0xe] = 0xff;
          auVar56[0xf] = 0xff;
          auVar51[0] = -((char)*__src == 'M');
          auVar51[1] = -(*(char *)((long)__src + 1) == 'O');
          auVar51[2] = -(*(char *)((long)__src + 2) == 'D');
          auVar51[3] = -(*(char *)((long)__src + 3) == 'E');
          auVar51[4] = -(*(char *)((long)__src + 4) == 'L');
          auVar51[5] = -(*(char *)((long)__src + 5) == '_');
          auVar51[6] = -(*(char *)((long)__src + 6) == 'C');
          auVar51[7] = -(*(char *)((long)__src + 7) == 'A');
          auVar51[8] = -((char)__src[1] == 'P');
          auVar51[9] = -(*(char *)((long)__src + 9) == 'A');
          auVar51[10] = -(*(char *)((long)__src + 10) == 'C');
          auVar51[0xb] = -(*(char *)((long)__src + 0xb) == 'I');
          auVar51[0xc] = -(*(char *)((long)__src + 0xc) == 'T');
          auVar51[0xd] = -(*(char *)((long)__src + 0xd) == 'Y');
          auVar51[0xe] = -(*(char *)((long)__src + 0xe) == '_');
          auVar51[0xf] = -(*(char *)((long)__src + 0xf) == 'E');
          auVar51 = auVar51 & auVar56;
          if ((ushort)((ushort)(SUB161(auVar51 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar51 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar51 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar51 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar51 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar51 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar51 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar51 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar51 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar51 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar51 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar51 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar51 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar51 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar51 >> 0x77,0) & 1) << 0xe |
                      (ushort)(byte)(auVar51[0xf] >> 7) << 0xf) == 0xffff) goto LAB_0057ba61;
          break;
        case (uint *)0x1f:
          auVar58[0] = -(*(char *)((long)__src + 0xf) == '_');
          auVar58[1] = -((char)__src[2] == 'C');
          auVar58[2] = -(*(char *)((long)__src + 0x11) == 'R');
          auVar58[3] = -(*(char *)((long)__src + 0x12) == 'E');
          auVar58[4] = -(*(char *)((long)__src + 0x13) == 'D');
          auVar58[5] = -(*(char *)((long)__src + 0x14) == 'I');
          auVar58[6] = -(*(char *)((long)__src + 0x15) == 'T');
          auVar58[7] = -(*(char *)((long)__src + 0x16) == 'S');
          auVar58[8] = -(*(char *)((long)__src + 0x17) == '_');
          auVar58[9] = -((char)__src[3] == 'B');
          auVar58[10] = -(*(char *)((long)__src + 0x19) == 'A');
          auVar58[0xb] = -(*(char *)((long)__src + 0x1a) == 'L');
          auVar58[0xc] = -(*(char *)((long)__src + 0x1b) == 'A');
          auVar58[0xd] = -(*(char *)((long)__src + 0x1c) == 'N');
          auVar58[0xe] = -(*(char *)((long)__src + 0x1d) == 'C');
          auVar58[0xf] = -(*(char *)((long)__src + 0x1e) == 'E');
          auVar53[0] = -((char)*__src == 'I');
          auVar53[1] = -(*(char *)((long)__src + 1) == 'N');
          auVar53[2] = -(*(char *)((long)__src + 2) == 'S');
          auVar53[3] = -(*(char *)((long)__src + 3) == 'U');
          auVar53[4] = -(*(char *)((long)__src + 4) == 'F');
          auVar53[5] = -(*(char *)((long)__src + 5) == 'F');
          auVar53[6] = -(*(char *)((long)__src + 6) == 'I');
          auVar53[7] = -(*(char *)((long)__src + 7) == 'C');
          auVar53[8] = -((char)__src[1] == 'I');
          auVar53[9] = -(*(char *)((long)__src + 9) == 'E');
          auVar53[10] = -(*(char *)((long)__src + 10) == 'N');
          auVar53[0xb] = -(*(char *)((long)__src + 0xb) == 'T');
          auVar53[0xc] = -(*(char *)((long)__src + 0xc) == '_');
          auVar53[0xd] = -(*(char *)((long)__src + 0xd) == 'G');
          auVar53[0xe] = -(*(char *)((long)__src + 0xe) == '1');
          auVar53[0xf] = -(*(char *)((long)__src + 0xf) == '_');
          auVar53 = auVar53 & auVar58;
          if ((ushort)((ushort)(SUB161(auVar53 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar53 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar53 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar53 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar53 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar53 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar53 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar53 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar53 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar53 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar53 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar53 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar53 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar53 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar53 >> 0x77,0) & 1) << 0xe |
                      (ushort)(byte)(auVar53[0xf] >> 7) << 0xf) == 0xffff) goto LAB_0057c2dd;
        }
LAB_0057bac6:
        pcVar39 = malloc((size_t)puVar18);
        if (pcVar39 == (char *)0x0) goto LAB_0057c3c9;
        memcpy(pcVar39,__src,(size_t)puVar18);
        goto LAB_0057baea;
      }
      uVar1 = (ushort)unaff_R14[0x16];
joined_r0x0057b9b4:
      if (uVar1 == 0x194) {
        if (*(long *)(unaff_R14 + 0xc) == 0x18) {
          pcVar39 = *(char **)(unaff_R14 + 10);
          uVar44 = *(undefined8 *)(pcVar39 + 0x10);
          auVar55[0] = -((char)uVar44 == 'v');
          auVar55[1] = -((char)((ulong)uVar44 >> 8) == 'a');
          auVar55[2] = -((char)((ulong)uVar44 >> 0x10) == 'i');
          auVar55[3] = -((char)((ulong)uVar44 >> 0x18) == 'l');
          auVar55[4] = -((char)((ulong)uVar44 >> 0x20) == 'a');
          auVar55[5] = -((char)((ulong)uVar44 >> 0x28) == 'b');
          auVar55[6] = -((char)((ulong)uVar44 >> 0x30) == 'l');
          auVar55[7] = -((char)((ulong)uVar44 >> 0x38) == 'e');
          auVar55[8] = 0xff;
          auVar55[9] = 0xff;
          auVar55[10] = 0xff;
          auVar55[0xb] = 0xff;
          auVar55[0xc] = 0xff;
          auVar55[0xd] = 0xff;
          auVar55[0xe] = 0xff;
          auVar55[0xf] = 0xff;
          auVar50[0] = -(*pcVar39 == 'g');
          auVar50[1] = -(pcVar39[1] == 'e');
          auVar50[2] = -(pcVar39[2] == 'm');
          auVar50[3] = -(pcVar39[3] == 'i');
          auVar50[4] = -(pcVar39[4] == 'n');
          auVar50[5] = -(pcVar39[5] == 'i');
          auVar50[6] = -(pcVar39[6] == '_');
          auVar50[7] = -(pcVar39[7] == 'm');
          auVar50[8] = -(pcVar39[8] == 'o');
          auVar50[9] = -(pcVar39[9] == 'd');
          auVar50[10] = -(pcVar39[10] == 'e');
          auVar50[0xb] = -(pcVar39[0xb] == 'l');
          auVar50[0xc] = -(pcVar39[0xc] == '_');
          auVar50[0xd] = -(pcVar39[0xd] == 'u');
          auVar50[0xe] = -(pcVar39[0xe] == 'n');
          auVar50[0xf] = -(pcVar39[0xf] == 'a');
          auVar50 = auVar50 & auVar55;
          if ((ushort)((ushort)(SUB161(auVar50 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar50 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar50 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar50 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar50 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar50 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar50 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar50 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar50 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar50 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar50 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar50 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar50 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar50 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar50 >> 0x77,0) & 1) << 0xe |
                      (ushort)(byte)(auVar50[0xf] >> 7) << 0xf) == 0xffff) {
            puVar18 = (uint *)&DAT_0000000f;
            pcVar39 = malloc(0xf);
            if (pcVar39 == (char *)0x0) goto LAB_0057c3c9;
            builtin_strncpy(pcVar39,"model_not_found",0xf);
            puVar18 = (uint *)&DAT_0000000f;
            goto LAB_0057baea;
          }
        }
      }
      else if ((uVar1 == 0x1ad) &&
              ((unaff_RBX == (long *)0x0 || (*(char *)((long)unaff_RBX + 0x174) == '\0')))) {
LAB_0057ba61:
        puVar18 = (uint *)0x13;
        pcVar39 = malloc(0x13);
        if (pcVar39 == (char *)0x0) goto LAB_0057c3c9;
        builtin_strncpy(pcVar39,"rate_limit_exceeded",0x13);
        puVar18 = (uint *)0x13;
        goto LAB_0057baea;
      }
      puVar18 = *(uint **)(unaff_R14 + 0xc);
      if ((long)puVar18 < 0) {
LAB_0057c2ce:
        uVar44 = 0;
        goto LAB_0057c2d0;
      }
      if (puVar18 != (uint *)0x0) {
        __src = *(long **)(unaff_R14 + 10);
        goto LAB_0057bac6;
      }
LAB_0057c433:
      pcVar39 = (char *)0x1;
      bVar49 = true;
      puVar18 = (uint *)0x0;
      puVar41 = (uint *)0x1;
    }
    else {
      puVar18 = (uint *)&DAT_00000017;
      pcVar39 = malloc(0x17);
      if (pcVar39 == (char *)0x0) {
LAB_0057c3c9:
        uVar44 = 1;
LAB_0057c2d0:
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(uVar44,puVar18);
      }
      builtin_strncpy(pcVar39,"context_length_exceeded",0x17);
      puVar18 = (uint *)&DAT_00000017;
LAB_0057baea:
      puVar41 = malloc((size_t)puVar18);
      if (puVar41 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,puVar18);
      }
      memcpy(puVar41,pcVar39,(size_t)puVar18);
      bVar49 = false;
    }
    bStack_1b8 = 3;
    bStack_1b0 = (byte)puVar18;
    uStack_1af = (undefined4)((ulong)puVar18 >> 8);
    uStack_1ab = (undefined2)((ulong)puVar18 >> 0x28);
    uStack_1a9 = (undefined1)((ulong)puVar18 >> 0x38);
    puStack_1a8 = puVar41;
    puStack_1a0 = puVar18;
    FUN_00553560(&bStack_198,&puStack_170,&uStack_1d0,&bStack_1b8);
    if (bStack_198 != 0xff) {
      FUN_00281130(&bStack_198);
    }
    if (!bVar49) {
      free(pcVar39);
    }
    uVar44 = 9;
    puVar30 = malloc(9);
    if (puVar30 != (undefined8 *)0x0) {
      *puVar30 = 0x6c62617972746572;
      *(undefined1 *)(puVar30 + 1) = 0x65;
      uStack_1d0 = 9;
      uStack_1c9 = 0;
      uStack_1c8 = (uint7)puVar30;
      uStack_1c1 = (undefined1)((ulong)puVar30 >> 0x38);
      uStack_1c0 = 9;
      uStack_1b9 = 0;
      uStack_1b7 = FUN_004ad7e0();
      bStack_1b8 = 1;
      FUN_00553560(&bStack_198,&puStack_170,&uStack_1d0,&bStack_1b8);
      if (bStack_198 != 0xff) {
        FUN_00281130(&bStack_198);
      }
      uVar44 = 0xc;
      puVar30 = malloc(0xc);
      if (puVar30 != (undefined8 *)0x0) {
        *puVar30 = 0x7265766f6c696166;
        *(undefined4 *)(puVar30 + 1) = 0x656c6261;
        uStack_1d0 = 0xc;
        uStack_1c9 = 0;
        uStack_1c8 = (uint7)puVar30;
        uStack_1c1 = (undefined1)((ulong)puVar30 >> 0x38);
        uStack_1c0 = 0xc;
        uStack_1b9 = 0;
        uStack_1b7 = FUN_004ae940();
        bStack_1b8 = 1;
        FUN_00553560(&bStack_198,&puStack_170,&uStack_1d0,&bStack_1b8);
        if (bStack_198 != 0xff) {
          FUN_00281130(&bStack_198);
        }
        if (*unaff_R14 == 1) {
          puVar18 = *(uint **)(unaff_R14 + 2);
          uVar44 = 5;
          puVar27 = malloc(5);
          if (puVar27 == (undefined4 *)0x0) goto LAB_0057c399;
          *(undefined1 *)(puVar27 + 1) = 0x74;
          *puVar27 = 0x696d696c;
          uStack_1d0 = 5;
          uStack_1c9 = 0;
          uStack_1c8 = (uint7)puVar27;
          uStack_1c1 = (undefined1)((ulong)puVar27 >> 0x38);
          uStack_1c0 = 5;
          uStack_1b9 = 0;
          bStack_1b8 = 2;
          bStack_1b0 = 0;
          uStack_1af = 0;
          uStack_1ab = 0;
          uStack_1a9 = 0;
          puStack_1a8 = puVar18;
          FUN_00553560(&bStack_198,&puStack_170,&uStack_1d0,&bStack_1b8);
          if (bStack_198 != 0xff) {
            FUN_00281130(&bStack_198);
          }
        }
        if ((byte)unaff_R14[4] != 0) {
          puVar18 = *(uint **)(unaff_R14 + 6);
          uVar44 = 6;
          puVar27 = malloc(6);
          if (puVar27 == (undefined4 *)0x0) goto LAB_0057c399;
          *(undefined2 *)(puVar27 + 1) = 0x6c61;
          *puVar27 = 0x75746361;
          uStack_1d0 = 6;
          uStack_1c9 = 0;
          uStack_1c8 = (uint7)puVar27;
          uStack_1c1 = (undefined1)((ulong)puVar27 >> 0x38);
          uStack_1c0 = 6;
          uStack_1b9 = 0;
          bStack_1b8 = 2;
          bStack_1b0 = 0;
          uStack_1af = 0;
          uStack_1ab = 0;
          uStack_1a9 = 0;
          puStack_1a8 = puVar18;
          FUN_00553560(&bStack_198,&puStack_170,&uStack_1d0,&bStack_1b8);
          if (bStack_198 != 0xff) {
            FUN_00281130(&bStack_198);
          }
        }
        if (unaff_RBX != (long *)0x0) {
          if ((short)unaff_RBX[0x2e] == 1) {
            uVar1 = *(ushort *)((long)unaff_RBX + 0x172);
            uVar44 = 0xf;
            puVar30 = malloc(0xf);
            if (puVar30 == (undefined8 *)0x0) goto LAB_0057c399;
            *(undefined8 *)((long)puVar30 + 7) = 0x7375746174735f6d;
            *puVar30 = 0x6d61657274737075;
            uStack_1d0 = 0xf;
            uStack_1c9 = 0;
            uStack_1c8 = (uint7)puVar30;
            uStack_1c1 = (undefined1)((ulong)puVar30 >> 0x38);
            uStack_1c0 = 0xf;
            uStack_1b9 = 0;
            bStack_1b8 = 2;
            bStack_1b0 = 0;
            uStack_1af = 0;
            uStack_1ab = 0;
            uStack_1a9 = 0;
            puStack_1a8 = (uint *)(ulong)uVar1;
            FUN_00553560(&bStack_198,&puStack_170,&uStack_1d0,&bStack_1b8);
            if (bStack_198 != 0xff) {
              FUN_00281130(&bStack_198);
            }
          }
          if (unaff_RBX[2] != -1) {
            pvVar29 = (void *)unaff_RBX[3];
            unaff_R14 = (uint *)unaff_RBX[4];
            uVar44 = 0xb;
            puVar30 = malloc(0xb);
            if (puVar30 == (undefined8 *)0x0) goto LAB_0057c399;
            *puVar30 = 0x6174735f63707267;
            *(undefined4 *)((long)puVar30 + 7) = 0x73757461;
            uStack_1d0 = 0xb;
            uStack_1c9 = 0;
            uStack_1c8 = (uint7)puVar30;
            uStack_1c1 = (undefined1)((ulong)puVar30 >> 0x38);
            uStack_1c0 = 0xb;
            uStack_1b9 = 0;
            if (unaff_R14 == (uint *)0x0) {
              puVar18 = (uint *)0x1;
            }
            else {
              puVar18 = malloc((size_t)unaff_R14);
              if (puVar18 == (uint *)0x0) {
                puVar41 = (uint *)0x1;
code_r0x0057c3f6:
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(puVar41,unaff_R14);
              }
              memcpy(puVar18,pvVar29,(size_t)unaff_R14);
            }
            bStack_1b8 = 3;
            bStack_1b0 = (byte)unaff_R14;
            uStack_1af = (undefined4)((ulong)unaff_R14 >> 8);
            uStack_1ab = (undefined2)((ulong)unaff_R14 >> 0x28);
            uStack_1a9 = (undefined1)((ulong)unaff_R14 >> 0x38);
            puStack_1a8 = puVar18;
            puStack_1a0 = unaff_R14;
            FUN_00553560(&bStack_198,&puStack_170,&uStack_1d0,&bStack_1b8);
            if (bStack_198 != 0xff) {
              FUN_00281130(&bStack_198);
            }
          }
          if (unaff_RBX[5] != -1) {
            pvVar29 = (void *)unaff_RBX[6];
            puVar18 = (uint *)unaff_RBX[7];
            uVar44 = 0xf;
            puVar30 = malloc(0xf);
            if (puVar30 == (undefined8 *)0x0) goto LAB_0057c399;
            *(undefined8 *)((long)puVar30 + 7) = 0x6e6f736165725f6d;
            *puVar30 = 0x6d61657274737075;
            uStack_1d0 = 0xf;
            uStack_1c9 = 0;
            uStack_1c8 = (uint7)puVar30;
            uStack_1c1 = (undefined1)((ulong)puVar30 >> 0x38);
            uStack_1c0 = 0xf;
            uStack_1b9 = 0;
            if (puVar18 == (uint *)0x0) {
              puVar41 = (uint *)0x1;
            }
            else {
              puVar41 = malloc((size_t)puVar18);
              if (puVar41 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(1,puVar18);
              }
              memcpy(puVar41,pvVar29,(size_t)puVar18);
            }
            bStack_1b8 = 3;
            bStack_1b0 = (byte)puVar18;
            uStack_1af = (undefined4)((ulong)puVar18 >> 8);
            uStack_1ab = (undefined2)((ulong)puVar18 >> 0x28);
            uStack_1a9 = (undefined1)((ulong)puVar18 >> 0x38);
            puStack_1a8 = puVar41;
            puStack_1a0 = puVar18;
            FUN_00553560(&bStack_198,&puStack_170,&uStack_1d0,&bStack_1b8);
            if (bStack_198 != 0xff) {
              FUN_00281130(&bStack_198);
            }
          }
          if ((int)*unaff_RBX == 1) {
            puVar18 = (uint *)unaff_RBX[1];
            uVar44 = 0xe;
            puVar30 = malloc(0xe);
            if (puVar30 == (undefined8 *)0x0) goto LAB_0057c399;
            *(undefined8 *)((long)puVar30 + 6) = 0x736d5f7265746661;
            *puVar30 = 0x66615f7972746572;
            uStack_1d0 = 0xe;
            uStack_1c9 = 0;
            uStack_1c8 = (uint7)puVar30;
            uStack_1c1 = (undefined1)((ulong)puVar30 >> 0x38);
            uStack_1c0 = 0xe;
            uStack_1b9 = 0;
            bStack_1b8 = 2;
            bStack_1b0 = 0;
            uStack_1af = 0;
            uStack_1ab = 0;
            uStack_1a9 = 0;
            puStack_1a8 = puVar18;
            FUN_00553560(&bStack_198,&puStack_170,&uStack_1d0,&bStack_1b8);
            if (bStack_198 != 0xff) {
              FUN_00281130(&bStack_198);
            }
          }
          if (unaff_RBX[0x1a] != -1) {
            pvVar29 = (void *)unaff_RBX[0x1b];
            puVar18 = (uint *)unaff_RBX[0x1c];
            uVar44 = 0xe;
            puVar30 = malloc(0xe);
            if (puVar30 == (undefined8 *)0x0) goto LAB_0057c399;
            *(undefined8 *)((long)puVar30 + 6) = 0x6c72755f6e6f6974;
            *puVar30 = 0x69746164696c6176;
            uStack_1d0 = 0xe;
            uStack_1c9 = 0;
            uStack_1c8 = (uint7)puVar30;
            uStack_1c1 = (undefined1)((ulong)puVar30 >> 0x38);
            uStack_1c0 = 0xe;
            uStack_1b9 = 0;
            if (puVar18 == (uint *)0x0) {
              puVar41 = (uint *)0x1;
            }
            else {
              puVar41 = malloc((size_t)puVar18);
              if (puVar41 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(1,puVar18);
              }
              memcpy(puVar41,pvVar29,(size_t)puVar18);
            }
            bStack_1b8 = 3;
            bStack_1b0 = (byte)puVar18;
            uStack_1af = (undefined4)((ulong)puVar18 >> 8);
            uStack_1ab = (undefined2)((ulong)puVar18 >> 0x28);
            uStack_1a9 = (undefined1)((ulong)puVar18 >> 0x38);
            puStack_1a8 = puVar41;
            puStack_1a0 = puVar18;
            FUN_00553560(&bStack_198,&puStack_170,&uStack_1d0,&bStack_1b8);
            if (bStack_198 != 0xff) {
              FUN_00281130(&bStack_198);
            }
          }
          if (unaff_RBX[0x11] != -1) {
            pvVar29 = (void *)unaff_RBX[0x12];
            puVar18 = (uint *)unaff_RBX[0x13];
            uVar44 = 0xe;
            puVar30 = malloc(0xe);
            if (puVar30 == (undefined8 *)0x0) goto LAB_0057c399;
            *(undefined8 *)((long)puVar30 + 6) = 0x74615f7465736572;
            *puVar30 = 0x65725f61746f7571;
            uStack_1d0 = 0xe;
            uStack_1c9 = 0;
            uStack_1c8 = (uint7)puVar30;
            uStack_1c1 = (undefined1)((ulong)puVar30 >> 0x38);
            uStack_1c0 = 0xe;
            uStack_1b9 = 0;
            if (puVar18 == (uint *)0x0) {
              puVar41 = (uint *)0x1;
            }
            else {
              puVar41 = malloc((size_t)puVar18);
              if (puVar41 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(1,puVar18);
              }
              memcpy(puVar41,pvVar29,(size_t)puVar18);
            }
            bStack_1b8 = 3;
            bStack_1b0 = (byte)puVar18;
            uStack_1af = (undefined4)((ulong)puVar18 >> 8);
            uStack_1ab = (undefined2)((ulong)puVar18 >> 0x28);
            uStack_1a9 = (undefined1)((ulong)puVar18 >> 0x38);
            puStack_1a8 = puVar41;
            puStack_1a0 = puVar18;
            puVar18 = (uint *)FUN_00553560(&bStack_198,&puStack_170,&uStack_1d0,&bStack_1b8);
code_r0x0057c1cf:
            puVar18 = puVar18 + -0x2ff6e1;
            *puVar18 = *puVar18 + 1;
            if (*puVar18 != 0) {
              FUN_00281130(&bStack_198,(int)unaff_RBX + -3);
            }
          }
          if (unaff_RBX[0x23] != -1) {
            lVar25 = unaff_RBX[0x24];
            lVar48 = unaff_RBX[0x25];
            uVar44 = 7;
            puVar27 = malloc(7);
            if (puVar27 == (undefined4 *)0x0) goto LAB_0057c399;
            *(undefined4 *)((long)puVar27 + 3) = 0x736c6961;
            *puVar27 = 0x61746564;
            uStack_1d0 = 7;
            uStack_1c9 = 0;
            uStack_1c8 = (uint7)puVar27;
            uStack_1c1 = (undefined1)((ulong)puVar27 >> 0x38);
            uStack_1c0 = 7;
            uStack_1b9 = 0;
            FUN_002d0f10(&bStack_198,lVar25,lVar48);
            puStack_1a0 = puStack_188;
            puStack_1a8 = (uint *)CONCAT17(uStack_189,
                                           CONCAT25(uStack_18b,CONCAT41(uStack_18f,bStack_190)));
            bStack_1b0 = bStack_198;
            uStack_1af = (undefined4)uStack_197;
            uStack_1ab = (undefined2)((uint7)uStack_197 >> 0x20);
            uStack_1a9 = (undefined1)((uint7)uStack_197 >> 0x30);
            bStack_1b8 = 4;
            FUN_00553560(&bStack_198,&puStack_170,&uStack_1d0,&bStack_1b8);
            if (bStack_198 != 0xff) {
              FUN_00281130(&bStack_198);
            }
          }
        }
        *(uint **)(puStack_158 + 6) = puStack_160;
        *(uint **)(puStack_158 + 2) = puStack_170;
        *(uint **)(puStack_158 + 4) = puStack_168;
        *(byte *)puStack_158 = 5;
                    /* WARNING: Read-only address (ram,0x00153aa0) is written */
        return puStack_160;
      }
    }
LAB_0057c399:
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,uVar44);
  case 0xbf:
  case 0xc0:
  case 0xc1:
  case 0xc3:
  case 0xc4:
  case 0xc5:
  case 0xc6:
  case 200:
  case 0xc9:
  case 0xca:
  case 0xcb:
  case 0xcc:
  case 0xcd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc2:
    goto code_r0x0057b740;
  case 0xce:
    goto code_r0x0057b7a1;
  case 0xcf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd0:
    uVar17 = (uint)puVar18 | 0xbf3aeb00;
    piVar26 = (int *)(ulong)uVar17;
    *piVar26 = *piVar26 + uVar17;
    *(byte *)piVar26 = (char)*piVar26 + bVar60;
    goto code_r0x0057c3f6;
  case 0xd1:
  case 0xd2:
    goto code_r0x0057c1cf;
  case 0xd3:
    return puVar18;
  case 0xd4:
  case 0xea:
    in_XMM2_Ba = 0x20;
    in_XMM2_Bb = 0x20;
    in_XMM2_Bc = 0x20;
    in_XMM2_Bd = 0x20;
    in_XMM2_Be = 0x20;
    in_XMM2_Bf = 0x20;
    in_XMM2_Bg = 0x20;
    in_XMM2_Bh = 0x20;
    in_XMM2_Bi = 0x20;
    in_XMM2_Bj = 0x20;
    in_XMM2_Bk = 0x20;
    in_XMM2_Bl = 0x20;
    in_XMM2_Bm = 0x20;
    in_XMM2_Bn = 0x20;
    in_XMM2_Bo = 0x20;
    in_XMM2_Bp = 0x20;
    in_XMM1 = _DAT_00153aa0;
    do {
      pbVar46 = (byte *)((long)param_1 + (long)param_4);
      in_XMM3_Ba = *pbVar46;
      in_XMM3_Bb = pbVar46[1];
      in_XMM3_Bc = pbVar46[2];
      in_XMM3_Bd = pbVar46[3];
      in_XMM3_Be = pbVar46[4];
      in_XMM3_Bf = pbVar46[5];
      in_XMM3_Bg = pbVar46[6];
      in_XMM3_Bh = pbVar46[7];
      in_XMM3_Bi = pbVar46[8];
      in_XMM3_Bj = pbVar46[9];
      in_XMM3_Bk = pbVar46[10];
      in_XMM3_Bl = pbVar46[0xb];
      in_XMM3_Bm = pbVar46[0xc];
      in_XMM3_Bn = pbVar46[0xd];
      in_XMM3_Bo = pbVar46[0xe];
      in_XMM3_Bp = pbVar46[0xf];
      pbVar46 = (byte *)((long)((long)param_1 + 0x10) + (long)param_4);
      in_XMM4_Ba = *pbVar46;
      in_XMM4_Bb = pbVar46[1];
      in_XMM4_Bc = pbVar46[2];
      in_XMM4_Bd = pbVar46[3];
      in_XMM4_Be = pbVar46[4];
      in_XMM4_Bf = pbVar46[5];
      in_XMM4_Bg = pbVar46[6];
      in_XMM4_Bh = pbVar46[7];
      in_XMM4_Bi = pbVar46[8];
      in_XMM4_Bj = pbVar46[9];
      in_XMM4_Bk = pbVar46[10];
      in_XMM4_Bl = pbVar46[0xb];
      in_XMM4_Bm = pbVar46[0xc];
      in_XMM4_Bn = pbVar46[0xd];
      in_XMM4_Bo = pbVar46[0xe];
      in_XMM4_Bp = pbVar46[0xf];
      in_XMM5_Ba = in_XMM3_Ba;
      in_XMM5_Bb = in_XMM3_Bb;
      in_XMM5_Bc = in_XMM3_Bc;
      in_XMM5_Bd = in_XMM3_Bd;
      in_XMM5_Be = in_XMM3_Be;
      in_XMM5_Bf = in_XMM3_Bf;
      in_XMM5_Bg = in_XMM3_Bg;
      in_XMM5_Bh = in_XMM3_Bh;
      in_XMM5_Bi = in_XMM3_Bi;
      in_XMM5_Bj = in_XMM3_Bj;
      in_XMM5_Bk = in_XMM3_Bk;
      in_XMM5_Bl = in_XMM3_Bl;
      in_XMM5_Bm = in_XMM3_Bm;
      in_XMM5_Bn = in_XMM3_Bn;
      in_XMM5_Bo = in_XMM3_Bo;
      in_XMM5_Bp = in_XMM3_Bp;
code_r0x0057c842:
      bVar68 = in_XMM5_Ba + in_XMM0[0];
      bVar69 = in_XMM5_Bb + in_XMM0[1];
      bVar70 = in_XMM5_Bc + in_XMM0[2];
      bVar71 = in_XMM5_Bd + in_XMM0[3];
      bVar72 = in_XMM5_Be + in_XMM0[4];
      bVar73 = in_XMM5_Bf + in_XMM0[5];
      bVar74 = in_XMM5_Bg + in_XMM0[6];
      bVar75 = in_XMM5_Bh + in_XMM0[7];
      bVar76 = in_XMM5_Bi + in_XMM0[8];
      bVar77 = in_XMM5_Bj + in_XMM0[9];
      bVar78 = in_XMM5_Bk + in_XMM0[10];
      bVar79 = in_XMM5_Bl + in_XMM0[0xb];
      bVar80 = in_XMM5_Bm + in_XMM0[0xc];
      bVar81 = in_XMM5_Bn + in_XMM0[0xd];
      bVar82 = in_XMM5_Bo + in_XMM0[0xe];
      bVar83 = in_XMM5_Bp + in_XMM0[0xf];
      in_XMM5_Ba = in_XMM4_Ba + in_XMM0[0];
      in_XMM5_Bb = in_XMM4_Bb + in_XMM0[1];
      in_XMM5_Bc = in_XMM4_Bc + in_XMM0[2];
      in_XMM5_Bd = in_XMM4_Bd + in_XMM0[3];
      in_XMM5_Be = in_XMM4_Be + in_XMM0[4];
      in_XMM5_Bf = in_XMM4_Bf + in_XMM0[5];
      in_XMM5_Bg = in_XMM4_Bg + in_XMM0[6];
      in_XMM5_Bh = in_XMM4_Bh + in_XMM0[7];
      in_XMM5_Bi = in_XMM4_Bi + in_XMM0[8];
      in_XMM5_Bj = in_XMM4_Bj + in_XMM0[9];
      in_XMM5_Bk = in_XMM4_Bk + in_XMM0[10];
      in_XMM5_Bl = in_XMM4_Bl + in_XMM0[0xb];
      in_XMM5_Bm = in_XMM4_Bm + in_XMM0[0xc];
      in_XMM5_Bn = in_XMM4_Bn + in_XMM0[0xd];
      in_XMM5_Bo = in_XMM4_Bo + in_XMM0[0xe];
      in_XMM5_Bp = in_XMM4_Bp + in_XMM0[0xf];
      bVar60 = in_XMM1[0];
      bVar61 = in_XMM1[1];
      bVar62 = in_XMM1[2];
      bVar63 = in_XMM1[3];
      bVar64 = in_XMM1[4];
      bVar65 = in_XMM1[5];
      bVar66 = in_XMM1[6];
      bVar67 = in_XMM1[7];
      bVar6 = in_XMM1[8];
      bVar7 = in_XMM1[9];
      bVar8 = in_XMM1[10];
      bVar9 = in_XMM1[0xb];
      bVar10 = in_XMM1[0xc];
      bVar11 = in_XMM1[0xd];
      bVar12 = in_XMM1[0xe];
      bVar13 = in_XMM1[0xf];
      in_XMM7_Ba = -((byte)((bVar60 < bVar68) * bVar60 | (bVar60 >= bVar68) * bVar68) == bVar68) &
                   in_XMM2_Ba;
      in_XMM7_Bb = -((byte)((bVar61 < bVar69) * bVar61 | (bVar61 >= bVar69) * bVar69) == bVar69) &
                   in_XMM2_Bb;
      in_XMM7_Bc = -((byte)((bVar62 < bVar70) * bVar62 | (bVar62 >= bVar70) * bVar70) == bVar70) &
                   in_XMM2_Bc;
      in_XMM7_Bd = -((byte)((bVar63 < bVar71) * bVar63 | (bVar63 >= bVar71) * bVar71) == bVar71) &
                   in_XMM2_Bd;
      in_XMM7_Be = -((byte)((bVar64 < bVar72) * bVar64 | (bVar64 >= bVar72) * bVar72) == bVar72) &
                   in_XMM2_Be;
      in_XMM7_Bf = -((byte)((bVar65 < bVar73) * bVar65 | (bVar65 >= bVar73) * bVar73) == bVar73) &
                   in_XMM2_Bf;
      in_XMM7_Bg = -((byte)((bVar66 < bVar74) * bVar66 | (bVar66 >= bVar74) * bVar74) == bVar74) &
                   in_XMM2_Bg;
      in_XMM7_Bh = -((byte)((bVar67 < bVar75) * bVar67 | (bVar67 >= bVar75) * bVar75) == bVar75) &
                   in_XMM2_Bh;
      in_XMM7_Bi = -((byte)((bVar6 < bVar76) * bVar6 | (bVar6 >= bVar76) * bVar76) == bVar76) &
                   in_XMM2_Bi;
      in_XMM7_Bj = -((byte)((bVar7 < bVar77) * bVar7 | (bVar7 >= bVar77) * bVar77) == bVar77) &
                   in_XMM2_Bj;
      in_XMM7_Bk = -((byte)((bVar8 < bVar78) * bVar8 | (bVar8 >= bVar78) * bVar78) == bVar78) &
                   in_XMM2_Bk;
      in_XMM7_Bl = -((byte)((bVar9 < bVar79) * bVar9 | (bVar9 >= bVar79) * bVar79) == bVar79) &
                   in_XMM2_Bl;
      in_XMM7_Bm = -((byte)((bVar10 < bVar80) * bVar10 | (bVar10 >= bVar80) * bVar80) == bVar80) &
                   in_XMM2_Bm;
      in_XMM7_Bn = -((byte)((bVar11 < bVar81) * bVar11 | (bVar11 >= bVar81) * bVar81) == bVar81) &
                   in_XMM2_Bn;
      in_XMM7_Bo = -((byte)((bVar12 < bVar82) * bVar12 | (bVar12 >= bVar82) * bVar82) == bVar82) &
                   in_XMM2_Bo;
      in_XMM7_Bp = -((byte)((bVar13 < bVar83) * bVar13 | (bVar13 >= bVar83) * bVar83) == bVar83) &
                   in_XMM2_Bp;
      in_XMM6_Ba = in_XMM5_Ba;
      in_XMM6_Bb = in_XMM5_Bb;
      in_XMM6_Bc = in_XMM5_Bc;
      in_XMM6_Bd = in_XMM5_Bd;
      in_XMM6_Be = in_XMM5_Be;
      in_XMM6_Bf = in_XMM5_Bf;
      in_XMM6_Bg = in_XMM5_Bg;
      in_XMM6_Bh = in_XMM5_Bh;
      in_XMM6_Bi = in_XMM5_Bi;
      in_XMM6_Bj = in_XMM5_Bj;
      in_XMM6_Bk = in_XMM5_Bk;
      in_XMM6_Bl = in_XMM5_Bl;
      in_XMM6_Bm = in_XMM5_Bm;
      in_XMM6_Bn = in_XMM5_Bn;
      in_XMM6_Bo = in_XMM5_Bo;
      in_XMM6_Bp = in_XMM5_Bp;
code_r0x0057c862:
      bVar60 = in_XMM1[0];
      bVar61 = in_XMM1[1];
      bVar62 = in_XMM1[2];
      bVar63 = in_XMM1[3];
      bVar64 = in_XMM1[4];
      bVar65 = in_XMM1[5];
      bVar66 = in_XMM1[6];
      bVar67 = in_XMM1[7];
      bVar6 = in_XMM1[8];
      bVar7 = in_XMM1[9];
      bVar8 = in_XMM1[10];
      bVar9 = in_XMM1[0xb];
      bVar10 = in_XMM1[0xc];
      bVar11 = in_XMM1[0xd];
      bVar12 = in_XMM1[0xe];
      bVar13 = in_XMM1[0xf];
      pbVar46 = (byte *)((long)param_1 + (long)param_4);
      *pbVar46 = in_XMM7_Ba | in_XMM3_Ba;
      pbVar46[1] = in_XMM7_Bb | in_XMM3_Bb;
      pbVar46[2] = in_XMM7_Bc | in_XMM3_Bc;
      pbVar46[3] = in_XMM7_Bd | in_XMM3_Bd;
      pbVar46[4] = in_XMM7_Be | in_XMM3_Be;
      pbVar46[5] = in_XMM7_Bf | in_XMM3_Bf;
      pbVar46[6] = in_XMM7_Bg | in_XMM3_Bg;
      pbVar46[7] = in_XMM7_Bh | in_XMM3_Bh;
      pbVar46[8] = in_XMM7_Bi | in_XMM3_Bi;
      pbVar46[9] = in_XMM7_Bj | in_XMM3_Bj;
      pbVar46[10] = in_XMM7_Bk | in_XMM3_Bk;
      pbVar46[0xb] = in_XMM7_Bl | in_XMM3_Bl;
      pbVar46[0xc] = in_XMM7_Bm | in_XMM3_Bm;
      pbVar46[0xd] = in_XMM7_Bn | in_XMM3_Bn;
      pbVar46[0xe] = in_XMM7_Bo | in_XMM3_Bo;
      pbVar46[0xf] = in_XMM7_Bp | in_XMM3_Bp;
      pbVar46 = (byte *)((long)((long)param_1 + 0x10) + (long)param_4);
      *pbVar46 = -((byte)((bVar60 < in_XMM5_Ba) * bVar60 | (bVar60 >= in_XMM5_Ba) * in_XMM5_Ba) ==
                  in_XMM6_Ba) & in_XMM2_Ba | in_XMM4_Ba;
      pbVar46[1] = -((byte)((bVar61 < in_XMM5_Bb) * bVar61 | (bVar61 >= in_XMM5_Bb) * in_XMM5_Bb) ==
                    in_XMM6_Bb) & in_XMM2_Bb | in_XMM4_Bb;
      pbVar46[2] = -((byte)((bVar62 < in_XMM5_Bc) * bVar62 | (bVar62 >= in_XMM5_Bc) * in_XMM5_Bc) ==
                    in_XMM6_Bc) & in_XMM2_Bc | in_XMM4_Bc;
      pbVar46[3] = -((byte)((bVar63 < in_XMM5_Bd) * bVar63 | (bVar63 >= in_XMM5_Bd) * in_XMM5_Bd) ==
                    in_XMM6_Bd) & in_XMM2_Bd | in_XMM4_Bd;
      pbVar46[4] = -((byte)((bVar64 < in_XMM5_Be) * bVar64 | (bVar64 >= in_XMM5_Be) * in_XMM5_Be) ==
                    in_XMM6_Be) & in_XMM2_Be | in_XMM4_Be;
      pbVar46[5] = -((byte)((bVar65 < in_XMM5_Bf) * bVar65 | (bVar65 >= in_XMM5_Bf) * in_XMM5_Bf) ==
                    in_XMM6_Bf) & in_XMM2_Bf | in_XMM4_Bf;
      pbVar46[6] = -((byte)((bVar66 < in_XMM5_Bg) * bVar66 | (bVar66 >= in_XMM5_Bg) * in_XMM5_Bg) ==
                    in_XMM6_Bg) & in_XMM2_Bg | in_XMM4_Bg;
      pbVar46[7] = -((byte)((bVar67 < in_XMM5_Bh) * bVar67 | (bVar67 >= in_XMM5_Bh) * in_XMM5_Bh) ==
                    in_XMM6_Bh) & in_XMM2_Bh | in_XMM4_Bh;
      pbVar46[8] = -((byte)((bVar6 < in_XMM5_Bi) * bVar6 | (bVar6 >= in_XMM5_Bi) * in_XMM5_Bi) ==
                    in_XMM6_Bi) & in_XMM2_Bi | in_XMM4_Bi;
      pbVar46[9] = -((byte)((bVar7 < in_XMM5_Bj) * bVar7 | (bVar7 >= in_XMM5_Bj) * in_XMM5_Bj) ==
                    in_XMM6_Bj) & in_XMM2_Bj | in_XMM4_Bj;
      pbVar46[10] = -((byte)((bVar8 < in_XMM5_Bk) * bVar8 | (bVar8 >= in_XMM5_Bk) * in_XMM5_Bk) ==
                     in_XMM6_Bk) & in_XMM2_Bk | in_XMM4_Bk;
      pbVar46[0xb] = -((byte)((bVar9 < in_XMM5_Bl) * bVar9 | (bVar9 >= in_XMM5_Bl) * in_XMM5_Bl) ==
                      in_XMM6_Bl) & in_XMM2_Bl | in_XMM4_Bl;
      pbVar46[0xc] = -((byte)((bVar10 < in_XMM5_Bm) * bVar10 | (bVar10 >= in_XMM5_Bm) * in_XMM5_Bm)
                      == in_XMM6_Bm) & in_XMM2_Bm | in_XMM4_Bm;
      pbVar46[0xd] = -((byte)((bVar11 < in_XMM5_Bn) * bVar11 | (bVar11 >= in_XMM5_Bn) * in_XMM5_Bn)
                      == in_XMM6_Bn) & in_XMM2_Bn | in_XMM4_Bn;
      pbVar46[0xe] = -((byte)((bVar12 < in_XMM5_Bo) * bVar12 | (bVar12 >= in_XMM5_Bo) * in_XMM5_Bo)
                      == in_XMM6_Bo) & in_XMM2_Bo | in_XMM4_Bo;
      pbVar46[0xf] = -((byte)((bVar13 < in_XMM5_Bp) * bVar13 | (bVar13 >= in_XMM5_Bp) * in_XMM5_Bp)
                      == in_XMM6_Bp) & in_XMM2_Bp | in_XMM4_Bp;
      param_4 = param_4 + 8;
      bVar49 = puVar18 == param_4;
code_r0x0057c88b:
    } while (!bVar49);
    if (unaff_R12 != puVar18) {
      puVar41 = puVar18;
      if (((ulong)unaff_R12 & 0x18) == 0) goto LAB_0057ca03;
      puVar41 = (uint *)((ulong)unaff_R12 & 0xfffffffffffffff8);
      do {
        uVar36 = *(ulong *)((long)param_1 + (long)puVar18);
        bVar60 = (char)uVar36 + 0xbf;
        bVar61 = (char)(uVar36 >> 8) + 0xbf;
        bVar62 = (char)(uVar36 >> 0x10) + 0xbf;
        bVar63 = (char)(uVar36 >> 0x18) + 0xbf;
        bVar64 = (char)(uVar36 >> 0x20) + 0xbf;
        bVar65 = (char)(uVar36 >> 0x28) + 0xbf;
        bVar66 = (char)(uVar36 >> 0x30) + 0xbf;
        bVar67 = (char)(uVar36 >> 0x38) + 0xbf;
        *(ulong *)((long)param_1 + (long)puVar18) =
             ~CONCAT17(-((byte)((bVar67 < 0x1a) * '\x1a' | (bVar67 >= 0x1a) * bVar67) == bVar67),
                       CONCAT16(-((byte)((bVar66 < 0x1a) * '\x1a' | (bVar66 >= 0x1a) * bVar66) ==
                                 bVar66),CONCAT15(-((byte)((bVar65 < 0x1a) * '\x1a' |
                                                          (bVar65 >= 0x1a) * bVar65) == bVar65),
                                                  CONCAT14(-((byte)((bVar64 < 0x1a) * '\x1a' |
                                                                   (bVar64 >= 0x1a) * bVar64) ==
                                                            bVar64),CONCAT13(-((byte)((bVar63 < 0x1a
                                                                                      ) * '\x1a' |
                                                                                     (bVar63 >= 0x1a
                                                                                     ) * bVar63) ==
                                                                              bVar63),CONCAT12(-((
                                                  byte)((bVar62 < 0x1a) * '\x1a' |
                                                       (bVar62 >= 0x1a) * bVar62) == bVar62),
                                                  CONCAT11(-((byte)((bVar61 < 0x1a) * '\x1a' |
                                                                   (bVar61 >= 0x1a) * bVar61) ==
                                                            bVar61),-((byte)((bVar60 < 0x1a) *
                                                                             '\x1a' | (bVar60 >=
                                                                                      0x1a) * bVar60
                                                                            ) == bVar60)))))))) &
             0x2020202020202020 | uVar36;
        puVar18 = puVar18 + 2;
      } while (puVar41 != puVar18);
      for (; unaff_R12 != puVar41; puVar41 = (uint *)((long)puVar41 + 1)) {
LAB_0057ca03:
        *(byte *)((long)param_1 + (long)puVar41) =
             ((byte)(*(byte *)((long)param_1 + (long)puVar41) + 0xbf) < 0x1a) << 5 |
             *(byte *)((long)param_1 + (long)puVar41);
      }
    }
    cVar15 = FUN_0064c760(&DAT_00170b82,0x12,param_1);
    if (cVar15 == '\0') {
      if (unaff_R12 != (uint *)0x0) {
        free(param_1);
      }
      bStack_1d8 = (byte)&puStack_158;
      uStack_1d7 = (undefined1)((ulong)&puStack_158 >> 8);
      uStack_1d6 = (undefined5)((ulong)&puStack_158 >> 0x10);
      uStack_1d1 = (undefined1)((ulong)&puStack_158 >> 0x38);
      uStack_1d0 = 0x64aec0;
      uStack_1c9 = 0;
      FUN_00651c70(&puStack_138,&DAT_00167227,&bStack_1d8);
      if (puStack_158 != (uint *)0x0) {
        free(puStack_150);
      }
      puStack_148 = puStack_128;
      puStack_158 = puStack_138;
      puStack_150 = puStack_130;
    }
    else if (unaff_R12 != (uint *)0x0) {
      free(param_1);
    }
    puStack_170 = (uint *)0x0;
    puStack_160 = (uint *)0x0;
    uVar44 = 4;
    puVar27 = malloc(4);
    if (puVar27 == (undefined4 *)0x0) goto LAB_0057d501;
    *puVar27 = 0x65707974;
    bStack_1b8 = 4;
    uStack_1b7 = 0;
    uStack_1b6 = 0;
    bStack_1b0 = (byte)puVar27;
    uStack_1af = (undefined4)((ulong)puVar27 >> 8);
    uStack_1ab = (undefined2)((ulong)puVar27 >> 0x28);
    uStack_1a9 = (undefined1)((ulong)puVar27 >> 0x38);
    puStack_1a8 = (uint *)&DAT_00000004;
    piVar26 = *(int **)(unaff_R15 + 0x14);
    piVar28 = unaff_R15 + 0x16;
    if ((piVar26 != (int *)0x0) && ((char)piVar26[0x5c] != '\0')) {
      piVar28 = (int *)((long)piVar26 + 0x172);
    }
    sVar2 = (short)*piVar28;
    pcVar39 = "api_error";
    sVar45 = 9;
    switch(sVar2) {
    case 400:
    case 0x1a6:
      pcVar39 = "invalid_request_error";
      sVar45 = 0x15;
      break;
    case 0x191:
      pcVar39 = "authentication_error";
      sVar45 = 0x14;
      break;
    case 0x192:
    case 0x195:
    case 0x196:
    case 0x197:
    case 0x198:
    case 0x199:
    case 0x19a:
    case 0x19b:
    case 0x19c:
    case 0x19e:
    case 0x19f:
    case 0x1a0:
    case 0x1a1:
    case 0x1a2:
    case 0x1a3:
    case 0x1a4:
    case 0x1a5:
    case 0x1a7:
    case 0x1a8:
    case 0x1a9:
    case 0x1aa:
    case 0x1ab:
    case 0x1ac:
      break;
    case 0x193:
      pcVar39 = &DAT_00153ee0;
      sVar45 = 0x10;
      break;
    case 0x194:
      pcVar39 = "not_found_error";
      sVar45 = 0xf;
      break;
    case 0x19d:
      pcVar39 = "request_too_large";
      sVar45 = 0x11;
      break;
    case 0x1ad:
      pcVar39 = "rate_limit_errorions/initialized\x10";
      sVar45 = 0x10;
      break;
    default:
      if ((sVar2 == 0x1f7) || (sVar2 == 0x211)) {
        pcVar39 = &DAT_00155630;
        sVar45 = 0x10;
      }
    }
    pvVar29 = malloc(sVar45);
    if (pvVar29 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,sVar45);
    }
    memcpy(pvVar29,pcVar39,sVar45);
    bStack_1d8 = 3;
    uStack_1d0 = (uint7)sVar45;
    uStack_1c9 = 0;
    uStack_1c8 = (uint7)pvVar29;
    uStack_1c1 = (undefined1)((ulong)pvVar29 >> 0x38);
    uStack_1c0 = uStack_1d0;
    uStack_1b9 = uStack_1c9;
    FUN_00553560(&bStack_198,&puStack_170,&bStack_1b8,&bStack_1d8);
    if (bStack_198 != 0xff) {
      FUN_00281130(&bStack_198);
    }
    uVar44 = 7;
    puVar27 = malloc(7);
    puVar41 = puStack_148;
    puVar18 = puStack_150;
    if (puVar27 == (undefined4 *)0x0) goto LAB_0057d501;
    *(undefined4 *)((long)puVar27 + 3) = 0x65676173;
    *puVar27 = 0x7373656d;
    bStack_1b8 = 7;
    uStack_1b7 = 0;
    uStack_1b6 = 0;
    bStack_1b0 = (byte)puVar27;
    uStack_1af = (undefined4)((ulong)puVar27 >> 8);
    uStack_1ab = (undefined2)((ulong)puVar27 >> 0x28);
    uStack_1a9 = (undefined1)((ulong)puVar27 >> 0x38);
    puStack_1a8 = (uint *)&DAT_00000007;
    if (puStack_148 == (uint *)0x0) {
      pvVar29 = (void *)0x1;
    }
    else {
      pvVar29 = malloc((size_t)puStack_148);
      if (pvVar29 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,puVar41);
      }
      memcpy(pvVar29,puVar18,(size_t)puVar41);
    }
    bStack_1d8 = 3;
    uStack_1d0 = (uint7)puVar41;
    uStack_1c9 = (undefined1)((ulong)puVar41 >> 0x38);
    uStack_1c8 = (uint7)pvVar29;
    uStack_1c1 = (undefined1)((ulong)pvVar29 >> 0x38);
    uStack_1c0 = uStack_1d0;
    uStack_1b9 = uStack_1c9;
    FUN_00553560(&bStack_198,&puStack_170,&bStack_1b8,&bStack_1d8);
    if (bStack_198 != 0xff) {
      FUN_00281130(&bStack_198);
    }
    uVar44 = 4;
    puVar27 = malloc(4);
    if (puVar27 == (undefined4 *)0x0) goto LAB_0057d501;
    *puVar27 = 0x65646f63;
    bStack_1b8 = 4;
    uStack_1b7 = 0;
    uStack_1b6 = 0;
    bStack_1b0 = (byte)puVar27;
    uStack_1af = (undefined4)((ulong)puVar27 >> 8);
    uStack_1ab = (undefined2)((ulong)puVar27 >> 0x28);
    uStack_1a9 = (undefined1)((ulong)puVar27 >> 0x38);
    puStack_1a8 = (uint *)&DAT_00000004;
    if ((piVar26 == (int *)0x0) || (*(long *)(piVar26 + 10) == -1)) {
      piVar28 = unaff_R15 + 10;
      sVar45 = *(size_t *)(unaff_R15 + 0xc);
      if (sVar45 != 0) goto LAB_0057cd65;
LAB_0057cd4e:
      pvVar29 = (void *)0x1;
    }
    else {
      piVar28 = piVar26 + 0xc;
      sVar45 = *(size_t *)(piVar26 + 0xe);
      if (sVar45 == 0) goto LAB_0057cd4e;
LAB_0057cd65:
      pvVar31 = *(void **)piVar28;
      pvVar29 = malloc(sVar45);
      if (pvVar29 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,sVar45);
      }
      memcpy(pvVar29,pvVar31,sVar45);
    }
    bStack_1d8 = 3;
    uStack_1d0 = (uint7)sVar45;
    uStack_1c9 = (undefined1)(sVar45 >> 0x38);
    uStack_1c8 = (uint7)pvVar29;
    uStack_1c1 = (undefined1)((ulong)pvVar29 >> 0x38);
    uStack_1c0 = uStack_1d0;
    uStack_1b9 = uStack_1c9;
    FUN_00553560(&bStack_198,&puStack_170,&bStack_1b8,&bStack_1d8);
    if (bStack_198 != 0xff) {
      FUN_00281130(&bStack_198);
    }
    uVar44 = 9;
    puVar30 = malloc(9);
    if (puVar30 != (undefined8 *)0x0) {
      *puVar30 = 0x6c62617972746572;
      *(undefined1 *)(puVar30 + 1) = 0x65;
      bStack_1b8 = 9;
      uStack_1b7 = 0;
      uStack_1b6 = 0;
      bStack_1b0 = (byte)puVar30;
      uStack_1af = (undefined4)((ulong)puVar30 >> 8);
      uStack_1ab = (undefined2)((ulong)puVar30 >> 0x28);
      uStack_1a9 = (undefined1)((ulong)puVar30 >> 0x38);
      puStack_1a8 = (uint *)&DAT_00000009;
      uStack_1d7 = FUN_004ad7e0();
      bStack_1d8 = 1;
      FUN_00553560(&bStack_198,&puStack_170,&bStack_1b8,&bStack_1d8);
      if (bStack_198 != 0xff) {
        FUN_00281130(&bStack_198);
      }
      uVar44 = 0xc;
      puVar30 = malloc(0xc);
      if (puVar30 != (undefined8 *)0x0) {
        *puVar30 = 0x7265766f6c696166;
        *(undefined4 *)(puVar30 + 1) = 0x656c6261;
        bStack_1b8 = 0xc;
        uStack_1b7 = 0;
        uStack_1b6 = 0;
        bStack_1b0 = (byte)puVar30;
        uStack_1af = (undefined4)((ulong)puVar30 >> 8);
        uStack_1ab = (undefined2)((ulong)puVar30 >> 0x28);
        uStack_1a9 = (undefined1)((ulong)puVar30 >> 0x38);
        puStack_1a8 = (uint *)&DAT_0000000c;
        uStack_1d7 = FUN_004ae940();
        bStack_1d8 = 1;
        FUN_00553560(&bStack_198,&puStack_170,&bStack_1b8,&bStack_1d8);
        if (bStack_198 != 0xff) {
          FUN_00281130(&bStack_198);
        }
        if (*unaff_R15 == 1) {
          uVar4 = *(undefined8 *)(unaff_R15 + 2);
          uVar44 = 5;
          puVar27 = malloc(5);
          if (puVar27 == (undefined4 *)0x0) goto LAB_0057d501;
          *(undefined1 *)(puVar27 + 1) = 0x74;
          *puVar27 = 0x696d696c;
          bStack_1b8 = 5;
          uStack_1b7 = 0;
          uStack_1b6 = 0;
          bStack_1b0 = (byte)puVar27;
          uStack_1af = (undefined4)((ulong)puVar27 >> 8);
          uStack_1ab = (undefined2)((ulong)puVar27 >> 0x28);
          uStack_1a9 = (undefined1)((ulong)puVar27 >> 0x38);
          puStack_1a8 = (uint *)&DAT_00000005;
          bStack_1d8 = 2;
          uStack_1d0 = 0;
          uStack_1c9 = 0;
          uStack_1c8 = (uint7)uVar4;
          uStack_1c1 = (undefined1)((ulong)uVar4 >> 0x38);
          FUN_00553560(&bStack_198,&puStack_170,&bStack_1b8,&bStack_1d8);
          if (bStack_198 != 0xff) {
            FUN_00281130(&bStack_198);
          }
        }
        if ((char)unaff_R15[4] != '\0') {
          uVar4 = *(undefined8 *)(unaff_R15 + 6);
          uVar44 = 6;
          puVar27 = malloc(6);
          if (puVar27 == (undefined4 *)0x0) goto LAB_0057d501;
          *(undefined2 *)(puVar27 + 1) = 0x6c61;
          *puVar27 = 0x75746361;
          bStack_1b8 = 6;
          uStack_1b7 = 0;
          uStack_1b6 = 0;
          bStack_1b0 = (byte)puVar27;
          uStack_1af = (undefined4)((ulong)puVar27 >> 8);
          uStack_1ab = (undefined2)((ulong)puVar27 >> 0x28);
          uStack_1a9 = (undefined1)((ulong)puVar27 >> 0x38);
          puStack_1a8 = (uint *)&DAT_00000006;
          bStack_1d8 = 2;
          uStack_1d0 = 0;
          uStack_1c9 = 0;
          uStack_1c8 = (uint7)uVar4;
          uStack_1c1 = (undefined1)((ulong)uVar4 >> 0x38);
          FUN_00553560(&bStack_198,&puStack_170,&bStack_1b8,&bStack_1d8);
          if (bStack_198 != 0xff) {
            FUN_00281130(&bStack_198);
          }
        }
        if (piVar26 != (int *)0x0) {
          if (*piVar26 == 1) {
            uVar4 = *(undefined8 *)(piVar26 + 2);
            uVar44 = 0xe;
            puVar30 = malloc(0xe);
            if (puVar30 == (undefined8 *)0x0) goto LAB_0057d501;
            *(undefined8 *)((long)puVar30 + 6) = 0x736d5f7265746661;
            *puVar30 = 0x66615f7972746572;
            bStack_1b8 = 0xe;
            uStack_1b7 = 0;
            uStack_1b6 = 0;
            bStack_1b0 = (byte)puVar30;
            uStack_1af = (undefined4)((ulong)puVar30 >> 8);
            uStack_1ab = (undefined2)((ulong)puVar30 >> 0x28);
            uStack_1a9 = (undefined1)((ulong)puVar30 >> 0x38);
            puStack_1a8 = (uint *)&DAT_0000000e;
            bStack_1d8 = 2;
            uStack_1d0 = 0;
            uStack_1c9 = 0;
            uStack_1c8 = (uint7)uVar4;
            uStack_1c1 = (undefined1)((ulong)uVar4 >> 0x38);
            FUN_00553560(&bStack_198,&puStack_170,&bStack_1b8,&bStack_1d8);
            if (bStack_198 != 0xff) {
              FUN_00281130(&bStack_198);
            }
          }
          if (*(long *)(piVar26 + 4) != -1) {
            pvVar29 = *(void **)(piVar26 + 6);
            sVar45 = *(size_t *)(piVar26 + 8);
            uVar44 = 0xb;
            puVar30 = malloc(0xb);
            if (puVar30 == (undefined8 *)0x0) goto LAB_0057d501;
            *puVar30 = 0x6174735f63707267;
            *(undefined4 *)((long)puVar30 + 7) = 0x73757461;
            bStack_1b8 = 0xb;
            uStack_1b7 = 0;
            uStack_1b6 = 0;
            bStack_1b0 = (byte)puVar30;
            uStack_1af = (undefined4)((ulong)puVar30 >> 8);
            uStack_1ab = (undefined2)((ulong)puVar30 >> 0x28);
            uStack_1a9 = (undefined1)((ulong)puVar30 >> 0x38);
            puStack_1a8 = (uint *)&DAT_0000000b;
            if (sVar45 == 0) {
              pvVar31 = (void *)0x1;
            }
            else {
              pvVar31 = malloc(sVar45);
              if (pvVar31 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(1,sVar45);
              }
              memcpy(pvVar31,pvVar29,sVar45);
            }
            bStack_1d8 = 3;
            uStack_1d0 = (uint7)sVar45;
            uStack_1c9 = (undefined1)(sVar45 >> 0x38);
            uStack_1c8 = (uint7)pvVar31;
            uStack_1c1 = (undefined1)((ulong)pvVar31 >> 0x38);
            uStack_1c0 = uStack_1d0;
            uStack_1b9 = uStack_1c9;
            FUN_00553560(&bStack_198,&puStack_170,&bStack_1b8,&bStack_1d8);
            if (bStack_198 != 0xff) {
              FUN_00281130(&bStack_198);
            }
          }
          if (*(long *)(piVar26 + 0x34) != -1) {
            pvVar29 = *(void **)(piVar26 + 0x36);
            sVar45 = *(size_t *)(piVar26 + 0x38);
            uVar44 = 0xe;
            puVar30 = malloc(0xe);
            if (puVar30 == (undefined8 *)0x0) goto LAB_0057d501;
            *(undefined8 *)((long)puVar30 + 6) = 0x6c72755f6e6f6974;
            *puVar30 = 0x69746164696c6176;
            bStack_1b8 = 0xe;
            uStack_1b7 = 0;
            uStack_1b6 = 0;
            bStack_1b0 = (byte)puVar30;
            uStack_1af = (undefined4)((ulong)puVar30 >> 8);
            uStack_1ab = (undefined2)((ulong)puVar30 >> 0x28);
            uStack_1a9 = (undefined1)((ulong)puVar30 >> 0x38);
            puStack_1a8 = (uint *)&DAT_0000000e;
            if (sVar45 == 0) {
              pvVar31 = (void *)0x1;
            }
            else {
              pvVar31 = malloc(sVar45);
              if (pvVar31 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(1,sVar45);
              }
              memcpy(pvVar31,pvVar29,sVar45);
            }
            bStack_1d8 = 3;
            uStack_1d0 = (uint7)sVar45;
            uStack_1c9 = (undefined1)(sVar45 >> 0x38);
            uStack_1c8 = (uint7)pvVar31;
            uStack_1c1 = (undefined1)((ulong)pvVar31 >> 0x38);
            uStack_1c0 = uStack_1d0;
            uStack_1b9 = uStack_1c9;
            FUN_00553560(&bStack_198,&puStack_170,&bStack_1b8,&bStack_1d8);
            if (bStack_198 != 0xff) {
              FUN_00281130(&bStack_198);
            }
          }
          if (*(long *)(piVar26 + 0x22) != -1) {
            pvVar29 = *(void **)(piVar26 + 0x24);
            sVar45 = *(size_t *)(piVar26 + 0x26);
            uVar44 = 0xe;
            puVar30 = malloc(0xe);
            if (puVar30 == (undefined8 *)0x0) goto LAB_0057d501;
            *(undefined8 *)((long)puVar30 + 6) = 0x74615f7465736572;
            *puVar30 = 0x65725f61746f7571;
            bStack_1b8 = 0xe;
            uStack_1b7 = 0;
            uStack_1b6 = 0;
            bStack_1b0 = (byte)puVar30;
            uStack_1af = (undefined4)((ulong)puVar30 >> 8);
            uStack_1ab = (undefined2)((ulong)puVar30 >> 0x28);
            uStack_1a9 = (undefined1)((ulong)puVar30 >> 0x38);
            puStack_1a8 = (uint *)&DAT_0000000e;
            if (sVar45 == 0) {
              pvVar31 = (void *)0x1;
            }
            else {
              pvVar31 = malloc(sVar45);
              if (pvVar31 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(1,sVar45);
              }
              memcpy(pvVar31,pvVar29,sVar45);
            }
            bStack_1d8 = 3;
            uStack_1d0 = (uint7)sVar45;
            uStack_1c9 = (undefined1)(sVar45 >> 0x38);
            uStack_1c8 = (uint7)pvVar31;
            uStack_1c1 = (undefined1)((ulong)pvVar31 >> 0x38);
            uStack_1c0 = uStack_1d0;
            uStack_1b9 = uStack_1c9;
            FUN_00553560(&bStack_198,&puStack_170,&bStack_1b8,&bStack_1d8);
            if (bStack_198 != 0xff) {
              FUN_00281130(&bStack_198);
            }
          }
          if (*(long *)(piVar26 + 0x46) != -1) {
            uVar4 = *(undefined8 *)(piVar26 + 0x48);
            uVar5 = *(undefined8 *)(piVar26 + 0x4a);
            uVar44 = 7;
            puVar27 = malloc(7);
            if (puVar27 == (undefined4 *)0x0) goto LAB_0057d501;
            *(undefined4 *)((long)puVar27 + 3) = 0x736c6961;
            *puVar27 = 0x61746564;
            bStack_1b8 = 7;
            uStack_1b7 = 0;
            uStack_1b6 = 0;
            bStack_1b0 = (byte)puVar27;
            uStack_1af = (undefined4)((ulong)puVar27 >> 8);
            uStack_1ab = (undefined2)((ulong)puVar27 >> 0x28);
            uStack_1a9 = (undefined1)((ulong)puVar27 >> 0x38);
            puStack_1a8 = (uint *)&DAT_00000007;
            FUN_002d0f10(&bStack_198,uVar4,uVar5);
            uStack_1c0 = (uint7)puStack_188;
            uStack_1b9 = (undefined1)((ulong)puStack_188 >> 0x38);
            uStack_1d0 = (uint7)CONCAT71(uStack_197,bStack_198);
            uStack_1c9 = (undefined1)((uint7)uStack_197 >> 0x30);
            bStack_1d8 = 4;
            FUN_00553560(&bStack_198,&puStack_170,&bStack_1b8,&bStack_1d8);
            if (bStack_198 != 0xff) {
              FUN_00281130(&bStack_198);
            }
          }
        }
        uStack_1c0 = (uint7)puStack_160;
        uStack_1b9 = (undefined1)((ulong)puStack_160 >> 0x38);
        uStack_1d0 = (uint7)puStack_170;
        uStack_1c9 = (undefined1)((ulong)puStack_170 >> 0x38);
        uStack_1c8 = (uint7)puStack_168;
        uStack_1c1 = (undefined1)((ulong)puStack_168 >> 0x38);
        bStack_1d8 = 5;
        if (puStack_158 != (uint *)0x0) {
          free(puStack_150);
        }
        FUN_00553560(&bStack_198,&puStack_120,&pvStack_108,&bStack_1d8);
        if (bStack_198 != 0xff) {
          FUN_00281130(&bStack_198);
        }
        if ((piVar26 != (int *)0x0) && (*(long *)(piVar26 + 0x3a) != -1)) {
          pvVar29 = *(void **)(piVar26 + 0x3c);
          sVar45 = *(size_t *)(piVar26 + 0x3e);
          puVar30 = malloc(10);
          if (puVar30 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,10);
          }
          *puVar30 = 0x5f74736575716572;
          *(undefined2 *)(puVar30 + 1) = 0x6469;
          bStack_1b8 = 10;
          uStack_1b7 = 0;
          uStack_1b6 = 0;
          bStack_1b0 = (byte)puVar30;
          uStack_1af = (undefined4)((ulong)puVar30 >> 8);
          uStack_1ab = (undefined2)((ulong)puVar30 >> 0x28);
          uStack_1a9 = (undefined1)((ulong)puVar30 >> 0x38);
          puStack_1a8 = (uint *)0xa;
          if (sVar45 == 0) {
            pvVar31 = (void *)0x1;
          }
          else {
            pvVar31 = malloc(sVar45);
            if (pvVar31 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,sVar45);
            }
            memcpy(pvVar31,pvVar29,sVar45);
          }
          bStack_1d8 = 3;
          uStack_1d0 = (uint7)sVar45;
          uStack_1c9 = (undefined1)(sVar45 >> 0x38);
          uStack_1c8 = (uint7)pvVar31;
          uStack_1c1 = (undefined1)((ulong)pvVar31 >> 0x38);
          uStack_1c0 = uStack_1d0;
          uStack_1b9 = uStack_1c9;
          FUN_00553560(&bStack_198,&puStack_120,&bStack_1b8,&bStack_1d8);
          if (bStack_198 != 0xff) {
            FUN_00281130(&bStack_198);
          }
        }
        unaff_RBX[3] = (long)puStack_110;
        unaff_RBX[1] = (long)puStack_120;
        unaff_RBX[2] = (long)puStack_118;
        *(undefined1 *)unaff_RBX = 5;
        return puStack_110;
      }
    }
LAB_0057d501:
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,uVar44);
  case 0xd5:
    goto code_r0x0057c842;
  case 0xd6:
  case 0xd9:
  case 0xda:
  case 0xdb:
  case 0xdc:
  case 0xdd:
  case 0xde:
  case 0xdf:
  case 0xe0:
  case 0xe2:
  case 0xe3:
  case 0xe4:
  case 0xe5:
  case 0xe6:
  case 0xe7:
  case 0xe8:
  case 0xe9:
  case 0xeb:
  case 0xec:
  case 0xed:
  case 0xee:
  case 0xef:
  case 0xf0:
    goto code_r0x0057c88b;
  case 0xd7:
    goto code_r0x0057c842;
  case 0xd8:
    *(undefined8 *)((long)((long)param_1 + 0x10) + (long)param_4) = in_MM5;
    goto code_r0x0057c862;
  case 0xe1:
    goto code_r0x0057c862;
  case 0xf1:
    out(*param_2,(short)param_3);
    out((short)param_3,bVar60);
    goto code_r0x0057c862;
  case 0xf2:
    FUN_00249c50();
    FUN_0024add0(&uStack00000000000000f8);
    if (unaff_RBX != (long *)0x0) {
      free((void *)CONCAT71(uStack_197,bStack_198));
    }
    FUN_002799a0(CONCAT17(uStack_1a9,CONCAT25(uStack_1ab,CONCAT41(uStack_1af,bStack_1b0))));
    puVar37 = (undefined8 *)&bStack_1d8;
    unaff_R12 = puStack_1a0;
    goto LAB_0057e603;
  case 0xf3:
  case 0xf4:
  case 0xf5:
  case 0xf6:
  case 0xf7:
  case 0xf8:
  case 0xf9:
  case 0xfa:
  case 0xfb:
  case 0xfc:
  case 0xfd:
  case 0xfe:
  case 0xff:
    puVar37 = (undefined8 *)((ulong)puStack_1a0 & 0xffffffff);
LAB_0057e603:
    *(undefined8 *)((long)puVar37 + -8) = 0x57e610;
    FUN_002845d0((undefined1 *)((long)puVar37 + 0xa8));
    *(undefined8 *)((long)puVar37 + -8) = 0x57e61d;
    FUN_0024e580((undefined1 *)((long)puVar37 + 200));
    *(undefined8 *)((long)puVar37 + -8) = 0x57e625;
    FUN_00254bf0(unaff_R12);
    *(undefined8 *)((long)puVar37 + -8) = 0x57e632;
    FUN_00280940(*(undefined8 *)((long)puVar37 + 0x10));
    *(undefined8 *)((long)puVar37 + 8) = *(undefined8 *)((long)puVar37 + 8);
    if (*(long *)((long)puVar37 + 0x18) - 1U < 0xfffffffffffffffe) {
      *(undefined8 *)((long)puVar37 + -8) = 0x57e6c3;
      free(*(void **)((long)puVar37 + 0x20));
    }
    if (0 < *(long *)(*(long *)((long)puVar37 + 0x10) + 0xc0)) {
      pvVar29 = *(void **)(*(long *)((long)puVar37 + 0x10) + 200);
      *(undefined1 **)((long)puVar37 + -8) = &LAB_0057e719;
      free(pvVar29);
    }
                    /* WARNING: Read-only address (ram,0x00153aa0) is written */
                    /* WARNING: Subroutine does not return */
    *(undefined1 **)((long)puVar37 + -8) = &LAB_0057e764;
    _Unwind_Resume(*(undefined8 *)((long)puVar37 + 8));
  }
  if (param_3 == (uint *)0x0) {
LAB_0057a187:
    puVar30[0x10] = 0;
    puVar30[0x12] = 0;
  }
  else {
LAB_0057a108:
    if ((byte)param_3[0x54] != 5) goto LAB_0057a187;
    if (*(long *)(param_3 + 0x5a) == 0) {
      *puVar30 = 0;
      puVar30[2] = 0;
    }
    else {
      lVar25 = *(long *)(param_3 + 0x56);
      if (lVar25 == 0) {
                    /* WARNING: Subroutine does not return */
        puVar30[0xffffffffffffffff] = &LAB_0057b0a1;
        FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_0070dcb0);
      }
      uVar44 = *(undefined8 *)(param_3 + 0x58);
      puVar30[0xffffffffffffffff] = 0x57a13a;
      FUN_002cbee0(puVar30,lVar25,uVar44);
    }
    puVar30[0x12] = puVar30[2];
    puVar30[0x10] = *puVar30;
    puVar30[0x11] = puVar30[1];
  }
  uVar44 = 4;
  *(undefined8 *)((long)puVar30 + -8) = 0x57a1b0;
  puVar27 = malloc(4);
  if (puVar27 == (undefined4 *)0x0) {
LAB_0057b0b3:
                    /* WARNING: Subroutine does not return */
    *(undefined **)((long)puVar30 + -8) = &UNK_0057b0c0;
    FUN_006516ab(1,uVar44);
  }
  *puVar27 = 0x65646f63;
  *(undefined8 *)((long)puVar30 + 0x20) = 4;
  *(undefined4 **)((long)puVar30 + 0x28) = puVar27;
  *(undefined8 *)((long)puVar30 + 0x30) = 4;
  *(undefined1 *)puVar30 = 2;
  *(undefined8 *)((long)puVar30 + 8) = 0;
  *(ulong *)((long)puVar30 + 0x10) = (ulong)unaff_RBX & 0xffff;
  *(undefined8 *)((long)puVar30 + -8) = 0x57a205;
  FUN_00553560((undefined1 *)((long)puVar30 + 0x40),(undefined1 *)((long)puVar30 + 0x80),
               (undefined1 *)((long)puVar30 + 0x20),puVar30);
  if (*(char *)((long)puVar30 + 0x40) != -1) {
    *(undefined1 **)((long)puVar30 + -8) = &LAB_0057a216;
    FUN_00281130((undefined1 *)((long)puVar30 + 0x40));
  }
  uVar44 = 7;
  *(undefined8 *)((long)puVar30 + -8) = 0x57a227;
  puVar27 = malloc(7);
  if (puVar27 == (undefined4 *)0x0) goto LAB_0057b0b3;
  *(undefined4 *)((long)puVar27 + 3) = 0x65676173;
  *puVar27 = 0x7373656d;
  *(undefined8 *)((long)puVar30 + 0x20) = 7;
  *(undefined4 **)((long)puVar30 + 0x28) = puVar27;
  *(undefined8 *)((long)puVar30 + 0x30) = 7;
  sVar45 = *(size_t *)(unaff_R14 + 0x12);
  if (sVar45 == 0) {
    pvVar29 = (void *)0x1;
  }
  else {
    *(undefined4 **)((long)puVar30 + 0x78) = puVar27;
    pvVar31 = *(void **)(unaff_R14 + 0x10);
    *(undefined8 *)((long)puVar30 + -8) = 0x57a26f;
    pvVar29 = malloc(sVar45);
    if (pvVar29 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      *(undefined **)((long)puVar30 + -8) = &UNK_0057b120;
      FUN_006516ab(1,sVar45);
    }
    *(undefined8 *)((long)puVar30 + -8) = 0x57a28a;
    memcpy(pvVar29,pvVar31,sVar45);
  }
  *(undefined1 *)puVar30 = 3;
  *(size_t *)((long)puVar30 + 8) = sVar45;
  *(void **)((long)puVar30 + 0x10) = pvVar29;
  *(size_t *)((long)puVar30 + 0x18) = sVar45;
  *(undefined8 *)((long)puVar30 + -8) = 0x57a2be;
  FUN_00553560((undefined1 *)((long)puVar30 + 0x40),(undefined1 *)((long)puVar30 + 0x80),
               (undefined1 *)((long)puVar30 + 0x20),puVar30);
  if (*(char *)((long)puVar30 + 0x40) != -1) {
    *(undefined1 **)((long)puVar30 + -8) = &LAB_0057a2cf;
    FUN_00281130((undefined1 *)((long)puVar30 + 0x40));
  }
  uVar44 = 6;
  *(undefined8 *)((long)puVar30 + -8) = 0x57a2e0;
  puVar27 = malloc(6);
  if (puVar27 == (undefined4 *)0x0) goto LAB_0057b0b3;
  *(undefined2 *)(puVar27 + 1) = 0x7375;
  *puVar27 = 0x74617473;
  *(undefined8 *)((long)puVar30 + 0x20) = 6;
  *(undefined4 **)((long)puVar30 + 0x28) = puVar27;
  *(undefined8 *)((long)puVar30 + 0x30) = 6;
  if (unaff_R15 == (int *)0x0) {
    pvVar29 = (void *)0x1;
  }
  else {
    *(undefined8 *)((long)puVar30 + -8) = 0x57a31d;
    pvVar29 = malloc((size_t)unaff_R15);
    if (pvVar29 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      *(undefined **)((long)puVar30 + -8) = &UNK_0057b132;
      FUN_006516ab(1,unaff_R15);
    }
    *(undefined8 *)((long)puVar30 + -8) = 0x57a338;
    memcpy(pvVar29,unaff_RBP,(size_t)unaff_R15);
  }
  *(undefined1 *)puVar30 = 3;
  *(int **)((long)puVar30 + 8) = unaff_R15;
  *(void **)((long)puVar30 + 0x10) = pvVar29;
  *(int **)((long)puVar30 + 0x18) = unaff_R15;
  *(undefined8 *)((long)puVar30 + -8) = 0x57a36c;
  FUN_00553560((undefined1 *)((long)puVar30 + 0x40),(undefined1 *)((long)puVar30 + 0x80),
               (undefined1 *)((long)puVar30 + 0x20),puVar30);
  if (*(char *)((long)puVar30 + 0x40) != -1) {
    *(undefined1 **)((long)puVar30 + -8) = &LAB_0057a37d;
    FUN_00281130((undefined1 *)((long)puVar30 + 0x40));
  }
  *(undefined8 *)((long)puVar30 + 0xa0) = *(undefined8 *)(unaff_R14 + 10);
  uVar36 = *(ulong *)(unaff_R14 + 0xc);
  if ((7 < uVar36) && (**(long **)((long)puVar30 + 0xa0) == 0x5f65736e6563696c)) {
    uVar44 = 4;
    *(undefined8 *)((long)puVar30 + -8) = 0x57a3c3;
    puVar27 = malloc(4);
    if (puVar27 == (undefined4 *)0x0) goto LAB_0057b0b3;
    *puVar27 = 0x65707974;
    *(undefined8 *)((long)puVar30 + 0x20) = 4;
    *(undefined4 **)((long)puVar30 + 0x28) = puVar27;
    *(undefined8 *)((long)puVar30 + 0x30) = 4;
    *(undefined8 *)((long)puVar30 + -8) = 0x57a3f5;
    pvVar29 = malloc(uVar36);
    if (pvVar29 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      *(undefined **)((long)puVar30 + -8) = &UNK_0057b18c;
      FUN_006516ab(1,uVar36);
    }
    *(undefined8 *)((long)puVar30 + -8) = 0x57a415;
    memcpy(pvVar29,*(void **)((long)puVar30 + 0xa0),uVar36);
    *(undefined1 *)puVar30 = 3;
    *(ulong *)((long)puVar30 + 8) = uVar36;
    *(void **)((long)puVar30 + 0x10) = pvVar29;
    *(ulong *)((long)puVar30 + 0x18) = uVar36;
    *(undefined8 *)((long)puVar30 + -8) = 0x57a442;
    FUN_00553560((undefined1 *)((long)puVar30 + 0x40),(undefined1 *)((long)puVar30 + 0x80),
                 (undefined1 *)((long)puVar30 + 0x20),puVar30);
    if (*(char *)((long)puVar30 + 0x40) != -1) {
      *(undefined1 **)((long)puVar30 + -8) = &LAB_0057a453;
      FUN_00281130((undefined1 *)((long)puVar30 + 0x40));
    }
  }
  *(ulong *)((long)puVar30 + 0xe8) = uVar36;
  *(uint **)((long)puVar30 + 0xf0) = unaff_R14;
  lVar25 = *(long *)((long)puVar30 + 0x80);
  if (lVar25 != 0) {
    *(undefined8 *)((long)puVar30 + 0xb0) = *(undefined8 *)((long)puVar30 + 0x88);
    while( true ) {
      *(long *)((long)puVar30 + 0x78) = lVar25;
      uVar1 = *(ushort *)(lVar25 + 0x272);
      *(ulong *)((long)puVar30 + 0x100) = (ulong)uVar1;
      lVar38 = (ulong)((uint)uVar1 * 8) * 3;
      lVar48 = -1;
      lVar25 = lVar25 + 0x168;
      do {
        if (lVar38 == 0) {
          lVar48 = *(long *)((long)puVar30 + 0x100);
          goto LAB_0057a528;
        }
        pvVar29 = *(void **)(lVar25 + 8);
        uVar36 = *(ulong *)(lVar25 + 0x10);
        lVar43 = uVar36 - 7;
        if (6 < uVar36) {
          uVar36 = 7;
        }
        *(undefined8 *)((long)puVar30 + -8) = 0x57a4ea;
        iVar16 = memcmp(&DAT_0016fb9c,pvVar29,uVar36);
        lVar43 = -lVar43;
        if (iVar16 != 0) {
          lVar43 = (long)iVar16;
        }
        lVar48 = lVar48 + 1;
        lVar38 = lVar38 + -0x18;
        lVar25 = lVar25 + 0x18;
      } while ((char)((0 < lVar43) - (lVar43 < 0)) == '\x01');
      if (0 < lVar43 == lVar43 < 0) break;
LAB_0057a528:
      if (*(long *)((long)puVar30 + 0xb0) == 0) goto LAB_0057a56e;
      *(long *)((long)puVar30 + 0xb0) = *(long *)((long)puVar30 + 0xb0) + -1;
      lVar25 = *(long *)(*(long *)((long)puVar30 + 0x78) + 0x278 + lVar48 * 8);
    }
    if ((*(char *)(*(long *)((long)puVar30 + 0x78) + lVar48 * 0x20) == '\x04') &&
       (*(long *)(*(long *)((long)puVar30 + 0x78) + lVar48 * 0x20 + 0x18) != 0)) goto LAB_0057af18;
  }
LAB_0057a56e:
  *(undefined8 *)((long)puVar30 + 0xb8) = 0;
  *(undefined8 *)((long)puVar30 + 200) = 0;
  uVar44 = 5;
  *(undefined8 *)((long)puVar30 + -8) = 0x57a596;
  puVar27 = malloc(5);
  if (puVar27 == (undefined4 *)0x0) {
LAB_0057b0c5:
                    /* WARNING: Subroutine does not return */
    *(undefined **)((long)puVar30 + -8) = &UNK_0057b0d2;
    FUN_006516ab(1,uVar44);
  }
  *(undefined1 *)(puVar27 + 1) = 0x65;
  *puVar27 = 0x70797440;
  *(undefined8 *)((long)puVar30 + 0x20) = 5;
  *(undefined4 **)((long)puVar30 + 0x28) = puVar27;
  *(undefined8 *)((long)puVar30 + 0x30) = 5;
  *(undefined8 *)((long)puVar30 + -8) = 0x57a5ce;
  pcVar39 = malloc(0x28);
  if (pcVar39 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    *(undefined **)((long)puVar30 + -8) = &UNK_0057b0fa;
    FUN_006516ab(1,0x28);
  }
  builtin_strncpy(pcVar39,"type.googleapis.com/google.rpc.ErrorInfo",0x28);
  *(undefined1 *)puVar30 = 3;
  *(undefined8 *)((long)puVar30 + 8) = 0x28;
  *(char **)((long)puVar30 + 0x10) = pcVar39;
  *(undefined8 *)((long)puVar30 + 0x18) = 0x28;
  *(undefined8 *)((long)puVar30 + -8) = 0x57a62f;
  FUN_00553560((undefined1 *)((long)puVar30 + 0x40),(undefined1 *)((long)puVar30 + 0xb8),
               (undefined1 *)((long)puVar30 + 0x20),puVar30);
  if (*(char *)((long)puVar30 + 0x40) != -1) {
    *(undefined1 **)((long)puVar30 + -8) = &LAB_0057a640;
    FUN_00281130((undefined1 *)((long)puVar30 + 0x40));
  }
  uVar44 = 6;
  *(undefined8 *)((long)puVar30 + -8) = 0x57a650;
  puVar27 = malloc(6);
  if (puVar27 == (undefined4 *)0x0) goto LAB_0057b0c5;
  *(undefined2 *)(puVar27 + 1) = 0x6e6f;
  *puVar27 = 0x73616572;
  *(undefined8 *)((long)puVar30 + 0x20) = 6;
  *(undefined4 **)((long)puVar30 + 0x28) = puVar27;
  *(undefined8 *)((long)puVar30 + 0x30) = 6;
  piVar26 = *(int **)((long)puVar30 + 0xa8);
  sVar45 = *(size_t *)((long)puVar30 + 0xe8);
  if ((piVar26 != (int *)0x0) && (*(long *)(piVar26 + 10) != -1)) {
    *(undefined8 *)((long)puVar30 + 0xa0) = *(undefined8 *)(piVar26 + 0xc);
    sVar45 = *(size_t *)(piVar26 + 0xe);
  }
  piVar28 = *(int **)((long)puVar30 + 0xf0);
  if (sVar45 == 0) {
    pvVar29 = (void *)0x1;
  }
  else {
    *(undefined8 *)((long)puVar30 + -8) = 0x57a6c1;
    pvVar29 = malloc(sVar45);
    if (pvVar29 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      *(undefined **)((long)puVar30 + -8) = &UNK_0057b141;
      FUN_006516ab(1,sVar45);
    }
    *(undefined8 *)((long)puVar30 + -8) = 0x57a6e1;
    memcpy(pvVar29,*(void **)((long)puVar30 + 0xa0),sVar45);
  }
  *(undefined1 *)puVar30 = 3;
  *(size_t *)((long)puVar30 + 8) = sVar45;
  *(void **)((long)puVar30 + 0x10) = pvVar29;
  *(size_t *)((long)puVar30 + 0x18) = sVar45;
  *(undefined8 *)((long)puVar30 + -8) = 0x57a715;
  FUN_00553560((undefined1 *)((long)puVar30 + 0x40),(undefined1 *)((long)puVar30 + 0xb8),
               (undefined1 *)((long)puVar30 + 0x20),puVar30);
  if (*(char *)((long)puVar30 + 0x40) != -1) {
    *(undefined1 **)((long)puVar30 + -8) = &LAB_0057a726;
    FUN_00281130((undefined1 *)((long)puVar30 + 0x40));
  }
  *(undefined8 *)((long)puVar30 + 0x60) = 0;
  *(undefined8 *)((long)puVar30 + 0x70) = 0;
  if (piVar26 != (int *)0x0) {
    if (*(long *)(piVar26 + 0x34) != -1) {
      pvVar29 = *(void **)(piVar26 + 0x36);
      sVar45 = *(size_t *)(piVar26 + 0x38);
      uVar44 = 0xe;
      *(undefined8 *)((long)puVar30 + -8) = 0x57a76e;
      puVar24 = malloc(0xe);
      if (puVar24 == (undefined8 *)0x0) goto LAB_0057b0a1;
      *(undefined8 *)((long)puVar24 + 6) = 0x6c72755f6e6f6974;
      *puVar24 = 0x69746164696c6176;
      *(undefined8 *)((long)puVar30 + 0x20) = 0xe;
      *(undefined8 **)((long)puVar30 + 0x28) = puVar24;
      *(undefined8 *)((long)puVar30 + 0x30) = 0xe;
      if (sVar45 == 0) {
        pvVar31 = (void *)0x1;
      }
      else {
        *(undefined8 *)((long)puVar30 + -8) = 0x57a7ba;
        pvVar31 = malloc(sVar45);
        if (pvVar31 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          *(undefined **)((long)puVar30 + -8) = &UNK_0057b150;
          FUN_006516ab(1,sVar45);
        }
        *(undefined8 *)((long)puVar30 + -8) = 0x57a7d5;
        memcpy(pvVar31,pvVar29,sVar45);
      }
      *(undefined1 *)puVar30 = 3;
      *(size_t *)((long)puVar30 + 8) = sVar45;
      *(void **)((long)puVar30 + 0x10) = pvVar31;
      *(size_t *)((long)puVar30 + 0x18) = sVar45;
      *(undefined8 *)((long)puVar30 + -8) = 0x57a806;
      FUN_00553560((undefined1 *)((long)puVar30 + 0x40),(undefined1 *)((long)puVar30 + 0x60),
                   (undefined1 *)((long)puVar30 + 0x20),puVar30);
      if (*(char *)((long)puVar30 + 0x40) != -1) {
        *(undefined1 **)((long)puVar30 + -8) = &LAB_0057a817;
        FUN_00281130((undefined1 *)((long)puVar30 + 0x40));
      }
    }
    if (*(long *)(piVar26 + 0x22) != -1) {
      pvVar29 = *(void **)(piVar26 + 0x24);
      sVar45 = *(size_t *)(piVar26 + 0x26);
      uVar44 = 0x13;
      *(undefined8 *)((long)puVar30 + -8) = 0x57a844;
      pcVar39 = malloc(0x13);
      if (pcVar39 == (char *)0x0) goto LAB_0057b0a1;
      builtin_strncpy(pcVar39,"quotaResetTimeStamp",0x13);
      *(undefined8 *)((long)puVar30 + 0x20) = 0x13;
      *(char **)((long)puVar30 + 0x28) = pcVar39;
      *(undefined8 *)((long)puVar30 + 0x30) = 0x13;
      if (sVar45 == 0) {
        pvVar31 = (void *)0x1;
      }
      else {
        *(undefined8 *)((long)puVar30 + -8) = 0x57a886;
        pvVar31 = malloc(sVar45);
        if (pvVar31 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          *(undefined **)((long)puVar30 + -8) = &UNK_0057b15f;
          FUN_006516ab(1,sVar45);
        }
        *(undefined8 *)((long)puVar30 + -8) = 0x57a8a1;
        memcpy(pvVar31,pvVar29,sVar45);
      }
      *(undefined1 *)puVar30 = 3;
      *(size_t *)((long)puVar30 + 8) = sVar45;
      *(void **)((long)puVar30 + 0x10) = pvVar31;
      *(size_t *)((long)puVar30 + 0x18) = sVar45;
      *(undefined8 *)((long)puVar30 + -8) = 0x57a8d2;
      FUN_00553560((undefined1 *)((long)puVar30 + 0x40),(undefined1 *)((long)puVar30 + 0x60),
                   (undefined1 *)((long)puVar30 + 0x20),puVar30);
      if (*(char *)((long)puVar30 + 0x40) != -1) {
        *(undefined1 **)((long)puVar30 + -8) = &LAB_0057a8e3;
        FUN_00281130((undefined1 *)((long)puVar30 + 0x40));
      }
    }
    if (*piVar26 == 1) {
      uVar4 = *(undefined8 *)(piVar26 + 2);
      uVar44 = 0xc;
      *(undefined8 *)((long)puVar30 + -8) = 0x57a902;
      puVar24 = malloc(0xc);
      if (puVar24 == (undefined8 *)0x0) goto LAB_0057b0a1;
      *puVar24 = 0x7466417972746572;
      *(undefined4 *)(puVar24 + 1) = 0x734d7265;
      *(undefined8 *)((long)puVar30 + 0x20) = 0xc;
      *(undefined8 **)((long)puVar30 + 0x28) = puVar24;
      *(undefined8 *)((long)puVar30 + 0x30) = 0xc;
      *(undefined1 **)((long)puVar30 + -8) = &LAB_0057a94b;
      lVar25 = FUN_00659e20(uVar4,puVar30,0x14);
      sVar45 = -(lVar25 + -0x14);
      if (lVar25 == 0x14) {
        pvVar29 = (void *)0x1;
        pvVar31 = (void *)0x1;
      }
      else {
        *(undefined8 *)((long)puVar30 + -8) = 0x57a971;
        pvVar29 = malloc(sVar45);
        if (pvVar29 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          *(undefined **)((long)puVar30 + -8) = &UNK_0057b19b;
          FUN_006516ab(1,sVar45);
        }
        *(undefined8 *)((long)puVar30 + -8) = 0x57a98d;
        memcpy(pvVar29,(undefined1 *)((long)puVar30 + lVar25),sVar45);
        *(undefined8 *)((long)puVar30 + -8) = 0x57a996;
        pvVar31 = malloc(sVar45);
        if (pvVar31 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          *(undefined1 **)((long)puVar30 + -8) = &LAB_0057b1aa;
          FUN_006516ab(1,sVar45);
        }
        *(undefined1 **)((long)puVar30 + -8) = &LAB_0057a9b1;
        memcpy(pvVar31,pvVar29,sVar45);
      }
      *(undefined1 *)puVar30 = 3;
      *(size_t *)((long)puVar30 + 8) = sVar45;
      *(void **)((long)puVar30 + 0x10) = pvVar31;
      *(size_t *)((long)puVar30 + 0x18) = sVar45;
      *(undefined8 *)((long)puVar30 + -8) = 0x57a9db;
      FUN_00553560((undefined1 *)((long)puVar30 + 0x40),(undefined1 *)((long)puVar30 + 0x60),
                   (undefined1 *)((long)puVar30 + 0x20),puVar30);
      piVar26 = *(int **)((long)puVar30 + 0xa8);
      if (*(char *)((long)puVar30 + 0x40) != -1) {
        *(undefined1 **)((long)puVar30 + -8) = &LAB_0057a9f4;
        FUN_00281130((undefined1 *)((long)puVar30 + 0x40));
      }
      if ((int)lVar25 != 0x14) {
        *(undefined1 **)((long)puVar30 + -8) = &LAB_0057aa03;
        free(pvVar29);
      }
    }
    if (*(long *)(piVar26 + 0x2e) != -1) {
      pvVar29 = *(void **)(piVar26 + 0x30);
      sVar45 = *(size_t *)(piVar26 + 0x32);
      uVar44 = 5;
      *(undefined8 *)((long)puVar30 + -8) = 0x57aa30;
      puVar27 = malloc(5);
      if (puVar27 == (undefined4 *)0x0) goto LAB_0057b0a1;
      *(undefined1 *)(puVar27 + 1) = 0x6c;
      *puVar27 = 0x65646f6d;
      *(undefined8 *)((long)puVar30 + 0x20) = 5;
      *(undefined4 **)((long)puVar30 + 0x28) = puVar27;
      *(undefined8 *)((long)puVar30 + 0x30) = 5;
      if (sVar45 == 0) {
        pvVar31 = (void *)0x1;
      }
      else {
        *(undefined8 *)((long)puVar30 + -8) = 0x57aa6b;
        pvVar31 = malloc(sVar45);
        if (pvVar31 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          *(undefined **)((long)puVar30 + -8) = &UNK_0057b16e;
          FUN_006516ab(1,sVar45);
        }
        *(undefined8 *)((long)puVar30 + -8) = 0x57aa86;
        memcpy(pvVar31,pvVar29,sVar45);
      }
      *(undefined1 *)puVar30 = 3;
      *(size_t *)((long)puVar30 + 8) = sVar45;
      *(void **)((long)puVar30 + 0x10) = pvVar31;
      *(size_t *)((long)puVar30 + 0x18) = sVar45;
      *(undefined8 *)((long)puVar30 + -8) = 0x57aab7;
      FUN_00553560((undefined1 *)((long)puVar30 + 0x40),(undefined1 *)((long)puVar30 + 0x60),
                   (undefined1 *)((long)puVar30 + 0x20),puVar30);
      if (*(char *)((long)puVar30 + 0x40) != -1) {
        *(undefined1 **)((long)puVar30 + -8) = &LAB_0057aac8;
        FUN_00281130((undefined1 *)((long)puVar30 + 0x40));
      }
    }
    if (*(long *)(piVar26 + 0x16) != -1) {
      pvVar29 = *(void **)(piVar26 + 0x18);
      sVar45 = *(size_t *)(piVar26 + 0x1a);
      uVar44 = 5;
      *(undefined8 *)((long)puVar30 + -8) = 0x57aaec;
      puVar27 = malloc(5);
      if (puVar27 == (undefined4 *)0x0) goto LAB_0057b0a1;
      *(undefined1 *)(puVar27 + 1) = 0x6d;
      *puVar27 = 0x61726170;
      *(undefined8 *)((long)puVar30 + 0x20) = 5;
      *(undefined4 **)((long)puVar30 + 0x28) = puVar27;
      *(undefined8 *)((long)puVar30 + 0x30) = 5;
      if (sVar45 == 0) {
        pvVar31 = (void *)0x1;
      }
      else {
        *(undefined8 *)((long)puVar30 + -8) = 0x57ab27;
        pvVar31 = malloc(sVar45);
        if (pvVar31 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          *(undefined **)((long)puVar30 + -8) = &UNK_0057b17d;
          FUN_006516ab(1,sVar45);
        }
        *(undefined8 *)((long)puVar30 + -8) = 0x57ab42;
        memcpy(pvVar31,pvVar29,sVar45);
      }
      *(undefined1 *)puVar30 = 3;
      *(size_t *)((long)puVar30 + 8) = sVar45;
      *(void **)((long)puVar30 + 0x10) = pvVar31;
      *(size_t *)((long)puVar30 + 0x18) = sVar45;
      *(undefined8 *)((long)puVar30 + -8) = 0x57ab73;
      FUN_00553560((undefined1 *)((long)puVar30 + 0x40),(undefined1 *)((long)puVar30 + 0x60),
                   (undefined1 *)((long)puVar30 + 0x20),puVar30);
      if (*(char *)((long)puVar30 + 0x40) != -1) {
        *(undefined1 **)((long)puVar30 + -8) = &LAB_0057ab84;
        FUN_00281130((undefined1 *)((long)puVar30 + 0x40));
      }
    }
  }
  uVar44 = 9;
  *(undefined8 *)((long)puVar30 + -8) = 0x57ab95;
  puVar24 = malloc(9);
  if (puVar24 != (undefined8 *)0x0) {
    *puVar24 = 0x6c62617972746572;
    *(undefined1 *)(puVar24 + 1) = 0x65;
    *(undefined8 *)((long)puVar30 + 0x20) = 9;
    *(undefined8 **)((long)puVar30 + 0x28) = puVar24;
    *(undefined8 *)((long)puVar30 + 0x30) = 9;
    *(undefined8 *)((long)puVar30 + -8) = 0x57abce;
    uVar14 = FUN_004ad7e0(piVar28);
    *(undefined1 *)puVar30 = 1;
    *(undefined1 *)((long)puVar30 + 1) = uVar14;
    *(undefined8 *)((long)puVar30 + -8) = 0x57abed;
    FUN_00553560((undefined1 *)((long)puVar30 + 0x40),(undefined1 *)((long)puVar30 + 0x60),
                 (undefined1 *)((long)puVar30 + 0x20),puVar30);
    if (*(char *)((long)puVar30 + 0x40) != -1) {
      *(undefined1 **)((long)puVar30 + -8) = &LAB_0057abfe;
      FUN_00281130((undefined1 *)((long)puVar30 + 0x40));
    }
    uVar44 = 0xc;
    *(undefined8 *)((long)puVar30 + -8) = 0x57ac0f;
    puVar24 = malloc(0xc);
    if (puVar24 != (undefined8 *)0x0) {
      *puVar24 = 0x7265766f6c696166;
      *(undefined4 *)(puVar24 + 1) = 0x656c6261;
      *(undefined8 *)((long)puVar30 + 0x20) = 0xc;
      *(undefined8 **)((long)puVar30 + 0x28) = puVar24;
      *(undefined8 *)((long)puVar30 + 0x30) = 0xc;
      *(undefined8 *)((long)puVar30 + -8) = 0x57ac4b;
      uVar14 = FUN_004ae940(piVar28);
      *(undefined1 *)puVar30 = 1;
      *(undefined1 *)((long)puVar30 + 1) = uVar14;
      *(undefined8 *)((long)puVar30 + -8) = 0x57ac6a;
      FUN_00553560((undefined1 *)((long)puVar30 + 0x40),(undefined1 *)((long)puVar30 + 0x60),
                   (undefined1 *)((long)puVar30 + 0x20),puVar30);
      if (*(char *)((long)puVar30 + 0x40) != -1) {
        *(undefined1 **)((long)puVar30 + -8) = &LAB_0057ac7b;
        FUN_00281130((undefined1 *)((long)puVar30 + 0x40));
      }
      if (*piVar28 == 1) {
        uVar4 = *(undefined8 *)(piVar28 + 2);
        uVar44 = 5;
        *(undefined8 *)((long)puVar30 + -8) = 0x57ac96;
        puVar27 = malloc(5);
        if (puVar27 == (undefined4 *)0x0) goto LAB_0057b0a1;
        *(undefined1 *)(puVar27 + 1) = 0x74;
        *puVar27 = 0x696d696c;
        *(undefined8 *)((long)puVar30 + 0x20) = 5;
        *(undefined4 **)((long)puVar30 + 0x28) = puVar27;
        *(undefined8 *)((long)puVar30 + 0x30) = 5;
        *(undefined1 *)puVar30 = 2;
        *(undefined8 *)((long)puVar30 + 8) = 0;
        *(undefined8 *)((long)puVar30 + 0x10) = uVar4;
        *(undefined8 *)((long)puVar30 + -8) = 0x57ace9;
        FUN_00553560((undefined1 *)((long)puVar30 + 0x40),(undefined1 *)((long)puVar30 + 0x60),
                     (undefined1 *)((long)puVar30 + 0x20),puVar30);
        if (*(char *)((long)puVar30 + 0x40) != -1) {
          *(undefined1 **)((long)puVar30 + -8) = &LAB_0057acfa;
          FUN_00281130((undefined1 *)((long)puVar30 + 0x40));
        }
      }
      if ((char)piVar28[4] != '\0') {
        uVar4 = *(undefined8 *)(piVar28 + 6);
        uVar44 = 6;
        *(undefined8 *)((long)puVar30 + -8) = 0x57ad16;
        puVar27 = malloc(6);
        if (puVar27 == (undefined4 *)0x0) goto LAB_0057b0a1;
        *(undefined2 *)(puVar27 + 1) = 0x6c61;
        *puVar27 = 0x75746361;
        *(undefined8 *)((long)puVar30 + 0x20) = 6;
        *(undefined4 **)((long)puVar30 + 0x28) = puVar27;
        *(undefined8 *)((long)puVar30 + 0x30) = 6;
        *(undefined1 *)puVar30 = 2;
        *(undefined8 *)((long)puVar30 + 8) = 0;
        *(undefined8 *)((long)puVar30 + 0x10) = uVar4;
        *(undefined8 *)((long)puVar30 + -8) = 0x57ad6b;
        FUN_00553560((undefined1 *)((long)puVar30 + 0x40),(undefined1 *)((long)puVar30 + 0x60),
                     (undefined1 *)((long)puVar30 + 0x20),puVar30);
        if (*(char *)((long)puVar30 + 0x40) != -1) {
          *(undefined1 **)((long)puVar30 + -8) = &LAB_0057ad7c;
          FUN_00281130((undefined1 *)((long)puVar30 + 0x40));
        }
      }
      lVar25 = *(long *)((long)puVar30 + 0x70);
      if (lVar25 != 0) {
        uVar44 = 8;
        *(undefined8 *)((long)puVar30 + -8) = 0x57ad9b;
        puVar24 = malloc(8);
        if (puVar24 == (undefined8 *)0x0) goto LAB_0057b0a1;
        *puVar24 = 0x617461646174656d;
        *(undefined8 *)((long)puVar30 + 0x20) = 8;
        *(undefined8 **)((long)puVar30 + 0x28) = puVar24;
        *(undefined8 *)((long)puVar30 + 0x30) = 8;
        *(undefined8 *)((long)puVar30 + 0x18) = *(undefined8 *)((long)puVar30 + 0x70);
        *(undefined8 *)((long)puVar30 + 8) = *(undefined8 *)((long)puVar30 + 0x60);
        *(undefined8 *)((long)puVar30 + 0x10) = *(undefined8 *)((long)puVar30 + 0x68);
        *(undefined1 *)puVar30 = 5;
        *(undefined8 *)((long)puVar30 + -8) = 0x57adfa;
        FUN_00553560((undefined1 *)((long)puVar30 + 0x40),(undefined1 *)((long)puVar30 + 0xb8),
                     (undefined1 *)((long)puVar30 + 0x20),puVar30);
        if (*(char *)((long)puVar30 + 0x40) != -1) {
          *(undefined1 **)((long)puVar30 + -8) = &LAB_0057ae0b;
          FUN_00281130((undefined1 *)((long)puVar30 + 0x40));
        }
      }
      *(undefined8 *)((long)puVar30 + -8) = 0x57ae16;
      puVar27 = malloc(7);
      if (puVar27 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
        *(undefined **)((long)puVar30 + -8) = &UNK_0057b10e;
        FUN_006516ab(1,7);
      }
      *(undefined4 *)((long)puVar27 + 3) = 0x736c6961;
      *puVar27 = 0x61746564;
      *(undefined8 *)((long)puVar30 + 0xd0) = 7;
      *(undefined4 **)((long)puVar30 + 0xd8) = puVar27;
      *(undefined8 *)((long)puVar30 + 0xe0) = 7;
      *(undefined8 *)((long)puVar30 + -8) = 0x57ae60;
      puVar24 = malloc(0x20);
      if (puVar24 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        *(undefined **)((long)puVar30 + -8) = &UNK_0057b02a;
        FUN_006517b2(8,0x20);
      }
      *(undefined8 *)((long)puVar30 + 0x18) = *(undefined8 *)((long)puVar30 + 200);
      *(undefined8 *)((long)puVar30 + 8) = *(undefined8 *)((long)puVar30 + 0xb8);
      *(undefined8 *)((long)puVar30 + 0x10) = *(undefined8 *)((long)puVar30 + 0xc0);
      *(undefined1 *)puVar30 = 5;
      *(undefined8 *)((long)puVar30 + -8) = 0x57ae97;
      FUN_002cea30((undefined1 *)((long)puVar30 + 0x40),puVar30);
      if (*(char *)((long)puVar30 + 0x40) == -1) {
        *(undefined8 *)((long)puVar30 + 0x20) = *(undefined8 *)((long)puVar30 + 0x48);
                    /* WARNING: Subroutine does not return */
        *(undefined1 **)((long)puVar30 + -8) = &LAB_0057b090;
        FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,
                     (undefined1 *)((long)puVar30 + 0x20),&PTR_FUN_0070a488,
                     &PTR_s_src_multiprotocol_rs_0070cb98);
      }
      uVar44 = *(undefined8 *)((long)puVar30 + 0x40);
      uVar4 = *(undefined8 *)((long)puVar30 + 0x48);
      uVar5 = *(undefined8 *)((long)puVar30 + 0x58);
      puVar24[2] = *(undefined8 *)((long)puVar30 + 0x50);
      puVar24[3] = uVar5;
      *puVar24 = uVar44;
      puVar24[1] = uVar4;
      *(undefined8 *)((long)puVar30 + 0x48) = 1;
      *(undefined8 **)((long)puVar30 + 0x50) = puVar24;
      *(undefined8 *)((long)puVar30 + 0x58) = 1;
      *(undefined1 *)((long)puVar30 + 0x40) = 4;
      *(undefined8 *)((long)puVar30 + -8) = 0x57aef0;
      FUN_00553560((undefined1 *)((long)puVar30 + 0x20),(undefined1 *)((long)puVar30 + 0x80),
                   (undefined1 *)((long)puVar30 + 0xd0),(undefined1 *)((long)puVar30 + 0x40));
      if (*(char *)((long)puVar30 + 0x20) != -1) {
        *(undefined1 **)((long)puVar30 + -8) = &LAB_0057af01;
        FUN_00281130((undefined1 *)((long)puVar30 + 0x20));
      }
      *(undefined8 *)((long)puVar30 + -8) = 0x57af09;
      FUN_00281130(puVar30);
      if (lVar25 == 0) {
        *(undefined1 **)((long)puVar30 + -8) = &LAB_0057af18;
        FUN_00259310((undefined1 *)((long)puVar30 + 0x60));
      }
LAB_0057af18:
      *(undefined8 *)((long)puVar30 + 0x60) = 0;
      *(undefined8 *)((long)puVar30 + 0x70) = 0;
      *(undefined8 *)((long)puVar30 + -8) = 0x57af35;
      puVar27 = malloc(5);
      if (puVar27 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
        *(undefined **)((long)puVar30 + -8) = &UNK_0057b0e6;
        FUN_006516ab(1,5);
      }
      *(undefined1 *)(puVar27 + 1) = 0x72;
      *puVar27 = 0x6f727265;
      *(undefined8 *)((long)puVar30 + 0xd0) = 5;
      *(undefined4 **)((long)puVar30 + 0xd8) = puVar27;
      *(undefined8 *)((long)puVar30 + 0xe0) = 5;
      *(undefined8 *)((long)puVar30 + 0x18) = *(undefined8 *)((long)puVar30 + 0x90);
      *(undefined8 *)((long)puVar30 + 8) = *(undefined8 *)((long)puVar30 + 0x80);
      *(undefined8 *)((long)puVar30 + 0x10) = *(undefined8 *)((long)puVar30 + 0x88);
      *(undefined1 *)puVar30 = 5;
      *(undefined8 *)((long)puVar30 + -8) = 0x57af98;
      FUN_002cea30((undefined1 *)((long)puVar30 + 0x40),puVar30);
      if (*(char *)((long)puVar30 + 0x40) == -1) {
        *(undefined8 *)((long)puVar30 + 0x20) = *(undefined8 *)((long)puVar30 + 0x48);
                    /* WARNING: Subroutine does not return */
        *(undefined **)((long)puVar30 + -8) = &UNK_0057b05d;
        FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,
                     (undefined1 *)((long)puVar30 + 0x20),&PTR_FUN_0070a488,
                     &PTR_s_src_multiprotocol_rs_0070cbb0);
      }
      *(undefined8 *)((long)puVar30 + 0x30) = *(undefined8 *)((long)puVar30 + 0x50);
      *(undefined8 *)((long)puVar30 + 0x38) = *(undefined8 *)((long)puVar30 + 0x58);
      *(undefined8 *)((long)puVar30 + 0x20) = *(undefined8 *)((long)puVar30 + 0x40);
      *(undefined8 *)((long)puVar30 + 0x28) = *(undefined8 *)((long)puVar30 + 0x48);
      *(undefined8 *)((long)puVar30 + -8) = 0x57afd3;
      FUN_00553560((undefined1 *)((long)puVar30 + 0x40),(undefined1 *)((long)puVar30 + 0x60),
                   (undefined1 *)((long)puVar30 + 0xd0),(undefined1 *)((long)puVar30 + 0x20));
      if (*(char *)((long)puVar30 + 0x40) != -1) {
        *(undefined1 **)((long)puVar30 + -8) = &LAB_0057afe4;
        FUN_00281130((undefined1 *)((long)puVar30 + 0x40));
      }
      *(undefined8 *)((long)puVar30 + -8) = 0x57afec;
      FUN_00281130(puVar30);
      puVar18 = *(uint **)((long)puVar30 + 0x70);
      puVar22 = *(undefined1 **)((long)puVar30 + 0xf8);
      *(uint **)(puVar22 + 0x18) = puVar18;
      uVar44 = *(undefined8 *)((long)puVar30 + 0x68);
      *(undefined8 *)(puVar22 + 8) = *(undefined8 *)((long)puVar30 + 0x60);
      *(undefined8 *)(puVar22 + 0x10) = uVar44;
      *puVar22 = 5;
      return puVar18;
    }
  }
LAB_0057b0a1:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)puVar30 + -8) = &UNK_0057b0ae;
  FUN_006516ab(1,uVar44);
LAB_00576b18:
  puVar18 = puStack_180;
LAB_00576b23:
  puVar41 = (uint *)0x0;
LAB_00576b25:
  puVar23 = puStack_168;
  if (puVar41 == (uint *)0x0) {
    puVar41 = (uint *)&DAT_0016e7a0;
  }
  FUN_002cea30(&bStack_1d8,puVar41);
  bVar60 = bStack_1b0;
  bStack_1b0 = (byte)uStack_1d0;
  if (bStack_1d8 == 0xff) {
    uStack_1b7 = (undefined1)(uStack_1d0 >> 8);
    uStack_1b6 = (undefined6)(CONCAT17(uStack_1c9,uStack_1d0) >> 0x10);
    bStack_1b8 = bStack_1b0;
    bStack_1b0 = bVar60;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&bStack_1b8,&PTR_FUN_0070a488,
                 &PTR_s_src_multiprotocol_rs_0070cb68);
  }
  uStack_1b6 = CONCAT15(uStack_1d1,uStack_1d6);
  puStack_1a8 = (uint *)CONCAT17(uStack_1c1,uStack_1c8);
  puStack_1a0 = (uint *)CONCAT17(uStack_1b9,uStack_1c0);
  bStack_1b8 = bStack_1d8;
  uStack_1b7 = uStack_1d7;
  uStack_1af = (undefined4)(uStack_1d0 >> 8);
  uStack_1ab = (undefined2)(uStack_1d0 >> 0x28);
  uStack_1a9 = uStack_1c9;
  FUN_00553560(&bStack_1d8,&puStack_160,&bStack_198,&bStack_1b8);
  if (bStack_1d8 != 0xff) {
    FUN_00281130(&bStack_1d8);
  }
  uVar44 = 7;
  puVar27 = malloc(7);
  if (puVar27 == (undefined4 *)0x0) goto LAB_005772ed;
  *(undefined4 *)((long)puVar27 + 3) = 0x65676173;
  *puVar27 = 0x7373656d;
  bStack_198 = 7;
  uStack_197 = 0;
  bStack_190 = (byte)puVar27;
  uStack_18f = (undefined4)((ulong)puVar27 >> 8);
  uStack_18b = (undefined2)((ulong)puVar27 >> 0x28);
  uStack_189 = (undefined1)((ulong)puVar27 >> 0x38);
  puStack_188 = (uint *)&DAT_00000007;
  if (((char)puStack_138 == '\x05') && (puStack_130 != (uint *)0x0)) {
    puStack_148 = puStack_128;
    puStack_170 = puStack_130;
    puStack_118 = puVar27;
    while( true ) {
      puStack_140 = (undefined4 *)(ulong)*(ushort *)((long)puStack_170 + 0x272);
      lVar25 = (ulong)((uint)*(ushort *)((long)puStack_170 + 0x272) * 8) * 3;
      puVar27 = (undefined4 *)0xffffffffffffffff;
      puVar18 = puStack_170 + 0x5a;
      do {
        if (lVar25 == 0) {
          puVar27 = puStack_140;
          goto LAB_00576c9d;
        }
        uVar36 = *(ulong *)(puVar18 + 4);
        lVar48 = uVar36 - 7;
        if (6 < uVar36) {
          uVar36 = 7;
        }
        iVar16 = memcmp(&DAT_0017c8d2,*(void **)(puVar18 + 2),uVar36);
        lVar48 = -lVar48;
        if (iVar16 != 0) {
          lVar48 = (long)iVar16;
        }
        puVar27 = (undefined4 *)((long)puVar27 + 1);
        lVar25 = lVar25 + -0x18;
        puVar18 = puVar18 + 6;
      } while ((char)((0 < lVar48) - (lVar48 < 0)) == '\x01');
      if (0 < lVar48 == lVar48 < 0) break;
LAB_00576c9d:
      puVar41 = (uint *)0x0;
      if (puStack_148 == (uint *)0x0) goto LAB_00576cfb;
      puStack_170 = *(uint **)(puStack_170 + (long)puVar27 * 2 + 0x9e);
      puStack_148 = (uint *)((long)puStack_148 + -1);
    }
    puVar41 = puStack_170 + (long)puVar27 * 8;
LAB_00576cfb:
    puVar18 = puStack_180;
    puVar23 = puStack_168;
  }
  else {
    puVar41 = (uint *)0x0;
  }
  if (puVar41 == (uint *)0x0) {
    puVar41 = (uint *)&DAT_0016e7a0;
  }
  FUN_002cea30(&bStack_1d8,puVar41);
  bVar60 = bStack_1b0;
  bStack_1b0 = (byte)uStack_1d0;
  if (bStack_1d8 == 0xff) {
    uStack_1b7 = (undefined1)(uStack_1d0 >> 8);
    uStack_1b6 = (undefined6)(CONCAT17(uStack_1c9,uStack_1d0) >> 0x10);
    bStack_1b8 = bStack_1b0;
    bStack_1b0 = bVar60;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&bStack_1b8,&PTR_FUN_0070a488,
                 &PTR_s_src_multiprotocol_rs_0070cb68);
  }
  uStack_1b6 = CONCAT15(uStack_1d1,uStack_1d6);
  puStack_1a8 = (uint *)CONCAT17(uStack_1c1,uStack_1c8);
  puStack_1a0 = (uint *)CONCAT17(uStack_1b9,uStack_1c0);
  bStack_1b8 = bStack_1d8;
  uStack_1b7 = uStack_1d7;
  uStack_1af = (undefined4)(uStack_1d0 >> 8);
  uStack_1ab = (undefined2)(uStack_1d0 >> 0x28);
  uStack_1a9 = uStack_1c9;
  FUN_00553560(&bStack_1d8,&puStack_160,&bStack_198,&bStack_1b8);
  if (bStack_1d8 != 0xff) {
    FUN_00281130(&bStack_1d8);
  }
  uVar44 = 5;
  puVar27 = malloc(5);
  if (puVar27 == (undefined4 *)0x0) goto LAB_005772ed;
  *(undefined1 *)(puVar27 + 1) = 0x6d;
  *puVar27 = 0x61726170;
  bStack_198 = 5;
  uStack_197 = 0;
  bStack_190 = (byte)puVar27;
  uStack_18f = (undefined4)((ulong)puVar27 >> 8);
  uStack_18b = (undefined2)((ulong)puVar27 >> 0x28);
  uStack_189 = (undefined1)((ulong)puVar27 >> 0x38);
  puStack_188 = (uint *)&DAT_00000005;
  if ((char)puStack_138 == '\x05') {
    if (puStack_130 != (uint *)0x0) {
      puStack_170 = puStack_128;
      puVar41 = puStack_130;
      puStack_140 = puVar27;
      do {
        puStack_148 = (uint *)(ulong)*(ushort *)((long)puVar41 + 0x272);
        lVar25 = (ulong)((uint)*(ushort *)((long)puVar41 + 0x272) * 8) * 3;
        puVar23 = (uint *)0xffffffffffffffff;
        puVar18 = puVar41 + 0x5a;
        do {
          if (lVar25 == 0) {
            puVar23 = puStack_148;
            goto LAB_00576e67;
          }
          uVar36 = *(ulong *)(puVar18 + 4);
          lVar48 = uVar36 - 5;
          if (4 < uVar36) {
            uVar36 = 5;
          }
          iVar16 = memcmp(&DAT_0016fb97,*(void **)(puVar18 + 2),uVar36);
          lVar48 = -lVar48;
          if (iVar16 != 0) {
            lVar48 = (long)iVar16;
          }
          puVar23 = (uint *)((long)puVar23 + 1);
          lVar25 = lVar25 + -0x18;
          puVar18 = puVar18 + 6;
        } while ((char)((0 < lVar48) - (lVar48 < 0)) == '\x01');
        if (0 < lVar48 == lVar48 < 0) {
          puVar41 = puVar41 + (long)puVar23 * 8;
          puVar18 = puStack_180;
          puVar23 = puStack_168;
          goto LAB_00576ed7;
        }
LAB_00576e67:
        if (puStack_170 == (uint *)0x0) goto LAB_00576ec1;
        puVar41 = *(uint **)(puVar41 + (long)puVar23 * 2 + 0x9e);
        puStack_170 = (uint *)((long)puStack_170 + -1);
      } while( true );
    }
  }
  goto LAB_00576ed5;
LAB_00576ec1:
  puVar18 = puStack_180;
  puVar23 = puStack_168;
LAB_00576ed5:
  puVar41 = (uint *)0x0;
LAB_00576ed7:
  puVar20 = (uint *)&DAT_0016e7a0;
  if (puVar41 != (uint *)0x0) {
    puVar20 = puVar41;
  }
  FUN_002cea30(&bStack_1d8,puVar20);
  bVar60 = bStack_1b0;
  bStack_1b0 = (byte)uStack_1d0;
  if (bStack_1d8 == 0xff) {
    uStack_1b7 = (undefined1)(uStack_1d0 >> 8);
    uStack_1b6 = (undefined6)(CONCAT17(uStack_1c9,uStack_1d0) >> 0x10);
    bStack_1b8 = bStack_1b0;
    bStack_1b0 = bVar60;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&bStack_1b8,&PTR_FUN_0070a488,
                 &PTR_s_src_multiprotocol_rs_0070cb68);
  }
  uStack_1b6 = CONCAT15(uStack_1d1,uStack_1d6);
  puStack_1a8 = (uint *)CONCAT17(uStack_1c1,uStack_1c8);
  puStack_1a0 = (uint *)CONCAT17(uStack_1b9,uStack_1c0);
  bStack_1b8 = bStack_1d8;
  uStack_1b7 = uStack_1d7;
  uStack_1af = (undefined4)(uStack_1d0 >> 8);
  uStack_1ab = (undefined2)(uStack_1d0 >> 0x28);
  uStack_1a9 = uStack_1c9;
  FUN_00553560(&bStack_1d8,&puStack_160,&bStack_198,&bStack_1b8);
  if (bStack_1d8 != 0xff) {
    FUN_00281130(&bStack_1d8);
  }
  uVar44 = 5;
  puVar27 = malloc(5);
  if (puVar27 == (undefined4 *)0x0) {
LAB_005772ed:
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,uVar44);
  }
  *(undefined1 *)(puVar27 + 1) = 0x72;
  *puVar27 = 0x6f727265;
  bStack_198 = 5;
  uStack_197 = 0;
  bStack_190 = (byte)puVar27;
  uStack_18f = (undefined4)((ulong)puVar27 >> 8);
  uStack_18b = (undefined2)((ulong)puVar27 >> 0x28);
  uStack_189 = (undefined1)((ulong)puVar27 >> 0x38);
  puStack_188 = (uint *)&DAT_00000005;
  FUN_002cea30(&bStack_1d8,&puStack_138);
  bVar60 = bStack_1b0;
  bStack_1b0 = (byte)uStack_1d0;
  if (bStack_1d8 == 0xff) {
    uStack_1b7 = (undefined1)(uStack_1d0 >> 8);
    uStack_1b6 = (undefined6)(CONCAT17(uStack_1c9,uStack_1d0) >> 0x10);
    bStack_1b8 = bStack_1b0;
    bStack_1b0 = bVar60;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&bStack_1b8,&PTR_FUN_0070a488,
                 &PTR_s_src_multiprotocol_rs_0070cb68);
  }
  puStack_1a8 = (uint *)CONCAT17(uStack_1c1,uStack_1c8);
  puStack_1a0 = (uint *)CONCAT17(uStack_1b9,uStack_1c0);
  bStack_1b8 = bStack_1d8;
  uStack_1af = (undefined4)(uStack_1d0 >> 8);
  uStack_1ab = (undefined2)(uStack_1d0 >> 0x28);
  uStack_1a9 = uStack_1c9;
  FUN_00553560(&bStack_1d8,&puStack_160,&bStack_198,&bStack_1b8);
  if (bStack_1d8 != 0xff) {
    FUN_00281130(&bStack_1d8);
  }
  uStack_1d0 = (uint7)puStack_160;
  uStack_1c9 = (undefined1)((ulong)puStack_160 >> 0x38);
  uStack_1c8 = (uint7)puStack_158;
  uStack_1c1 = (undefined1)((ulong)puStack_158 >> 0x38);
  uStack_1c0 = (uint7)puStack_150;
  uStack_1b9 = (undefined1)((ulong)puStack_150 >> 0x38);
  bStack_1d8 = 5;
  bStack_1b8 = (byte)&bStack_1d8;
  uStack_1b7 = (undefined1)((ulong)&bStack_1d8 >> 8);
  uStack_1b6 = (undefined6)((ulong)&bStack_1d8 >> 0x10);
  bStack_1b0 = 0xf0;
  uStack_1af = 0x6883;
  uStack_1ab = 0;
  uStack_1a9 = 0;
  FUN_00651c70(&puStack_78,&DAT_0016821e,&bStack_1b8);
  if (puStack_68 == puStack_78) {
    if (puStack_68 == (uint *)0x0) {
      ppuVar35 = &PTR_LAB_0070e640;
      pvStack_70 = (void *)0x1;
      puVar30 = (void *)0x0;
      puStack_68 = (uint *)0x0;
    }
    else if (((ulong)pvStack_70 & 1) == 0) {
      ppuVar35 = &PTR_LAB_0070ed68;
      puVar30 = (void *)((ulong)pvStack_70 | 1);
    }
    else {
      ppuVar35 = &PTR_LAB_0070ed90;
      puVar30 = pvStack_70;
    }
  }
  else {
    puVar30 = malloc(0x18);
    if (puVar30 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(8,0x18);
    }
    *puVar30 = pvStack_70;
    puVar30[1] = puStack_78;
    puVar30[2] = 1;
    ppuVar35 = &PTR_LAB_0070e730;
  }
  uVar36 = (ulong)(uint)((int)puVar23 << 5);
  *(undefined ***)((long)puStack_110 + uVar36) = ppuVar35;
  *(void **)((long)puStack_110 + uVar36 + 8) = pvStack_70;
  *(uint **)((long)puStack_110 + uVar36 + 0x10) = puStack_68;
  *(undefined8 **)((long)puStack_110 + uVar36 + 0x18) = puVar30;
  pbStack_f8 = (byte *)((long)puVar23 + 1);
  *(byte **)(puVar18 + 4) = pbStack_f8;
  *(void **)puVar18 = pvStack_108;
  *(uint **)(puVar18 + 2) = puStack_100;
  FUN_00281130(&bStack_1d8);
LAB_005770ce:
  ppuVar42 = &puStack_138;
  goto LAB_005770d6;
}

