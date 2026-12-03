// FUN_00488100

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00498e42) overlaps instruction at (ram,0x00498e41)
    */
/* WARNING: Removing unreachable block (ram,0x0048f1de) */
/* WARNING: Removing unreachable block (ram,0x00498d4c) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

code * FUN_00488100(code *param_1,code *param_2,undefined **param_3,undefined8 param_4,char *param_5
                   ,uint param_6)

{
  char *pcVar1;
  long *plVar2;
  short sVar3;
  short sVar4;
  undefined8 uVar5;
  undefined *__n;
  undefined8 uVar6;
  undefined8 uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  code cVar15;
  int iVar19;
  ulong uVar20;
  code *pcVar21;
  byte bVar16;
  void *__dest;
  undefined4 *puVar22;
  undefined8 *puVar23;
  undefined4 *puVar24;
  undefined2 *puVar25;
  undefined1 *puVar26;
  char cVar17;
  ssize_t sVar27;
  int *piVar28;
  undefined1 uVar18;
  undefined7 uVar31;
  char *pcVar29;
  code *pcVar30;
  undefined *puVar32;
  undefined2 uVar33;
  undefined **ppuVar34;
  undefined **ppuVar35;
  code *pcVar36;
  uint *puVar37;
  uint *puVar38;
  code **ppcVar39;
  uint *puVar40;
  code **ppcVar41;
  code *unaff_RBP;
  size_t sVar42;
  void *pvVar43;
  undefined **ppuVar44;
  long lVar45;
  long lVar46;
  uint uVar47;
  uint uVar48;
  ulong uVar49;
  ulong uVar50;
  ushort uVar51;
  undefined8 uVar52;
  long lVar53;
  long lVar54;
  code *unaff_R12;
  size_t sVar55;
  int iVar56;
  code *unaff_R13;
  undefined1 auVar57 [8];
  void *pvVar58;
  long *plVar59;
  undefined **ppuVar60;
  undefined8 uVar61;
  char *pcVar62;
  undefined8 *puVar63;
  long *in_FS_OFFSET;
  bool bVar64;
  char in_AF;
  bool bVar65;
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar77 [16];
  undefined1 auVar76 [16];
  undefined1 auVar75 [16];
  undefined1 auVar74 [16];
  undefined1 auVar73 [16];
  undefined1 auVar72 [16];
  undefined1 auVar71 [16];
  undefined1 auVar70 [16];
  char cVar83;
  byte bVar82;
  char cVar85;
  byte bVar84;
  char cVar87;
  byte bVar86;
  char cVar89;
  byte bVar88;
  char cVar91;
  byte bVar90;
  char cVar93;
  byte bVar92;
  byte bVar94;
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  byte bVar100;
  byte bVar101;
  byte bVar102;
  byte bVar103;
  byte bVar104;
  byte bVar105;
  byte bVar106;
  byte bVar107;
  undefined1 auVar99 [16];
  byte bVar108;
  byte bVar109;
  byte bVar110;
  byte bVar111;
  byte bVar112;
  byte bVar113;
  byte bVar114;
  byte bVar115;
  byte bVar116;
  byte bVar117;
  byte bVar118;
  byte bVar119;
  byte bVar120;
  byte bVar121;
  byte bVar122;
  byte bVar123;
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [12];
  code *pcStack_1f0;
  uint uStack_1e8;
  undefined4 uStack_1e4;
  uint7 uStack_1e0;
  undefined1 uStack_1d9;
  code *in_stack_fffffffffffffe28;
  undefined8 uStack_1d0;
  code *pcStack_1c8;
  undefined8 uStack_1c0;
  size_t sStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  code *pcStack_1a0;
  undefined1 auStack_198 [8];
  long lStack_190;
  void *pvStack_188;
  undefined1 uStack_179;
  void *pvStack_178;
  undefined1 auStack_170 [4];
  undefined4 uStack_16c;
  code *pcStack_168;
  undefined1 auStack_160 [12];
  undefined4 uStack_154;
  undefined8 *puStack_150;
  long lStack_148;
  long lStack_140;
  long lStack_138;
  long lStack_130;
  undefined8 uStack_128;
  undefined **ppuStack_120;
  undefined1 auStack_118 [16];
  long lStack_108;
  void *pvStack_100;
  ulong uStack_f8;
  long lStack_f0;
  void *pvStack_e8;
  void *pvStack_e0;
  void *pvStack_d8;
  long lStack_d0;
  code *pcStack_b8;
  char acStack_a8 [2];
  char acStack_a6 [14];
  char acStack_98 [8];
  undefined1 auStack_90 [16];
  long lStack_80;
  long lStack_78;
  code *pcStack_70;
  undefined1 auStack_68 [16];
  code *pcStack_58;
  code *pcStack_50;
  long lStack_48;
  long lStack_40;
  byte abStack_38 [8];
  
  puVar23 = uStack_1b0;
  ppcVar41 = (code **)&uStack_1e8;
  puVar38 = &uStack_1e8;
  puVar40 = &uStack_1e8;
  puVar37 = &uStack_1e8;
  puVar32 = &DAT_0015acc8;
  uVar20 = (ulong)*(int *)(&DAT_0015acc8 + (ulong)(byte)param_2[0xaa] * 4);
  bVar64 = 0xffffffffffea5337 < uVar20;
  pcVar21 = (code *)(&DAT_0015acc8 + uVar20);
  bVar16 = (byte)pcVar21;
  cVar17 = (char)((ulong)pcVar21 >> 8);
  uVar48 = (uint)pcVar21;
  uVar31 = (undefined7)((ulong)pcVar21 >> 8);
  uVar47 = (uint)param_1;
  uVar33 = SUB82(param_3,0);
  pcVar30 = unaff_R13;
  pcVar62 = (char *)param_3;
  switch(param_2[0xaa]) {
  case (code)0x0:
    *(undefined2 *)(param_2 + 0xa8) = 0;
    lVar45 = *(long *)(param_2 + 0x98);
    *(long *)(param_2 + 0x70) = *(long *)(param_2 + 0x98);
    *(long *)(param_2 + 0x78) = *(long *)(param_2 + 0xa0);
    bVar64 = *(long *)(lVar45 + 0x138) != -1;
    pcVar62 = "accounts.google.com:443";
    if (bVar64) {
      pcVar62 = *(char **)(lVar45 + 0x140);
    }
    sVar55 = 0x17;
    if (bVar64) {
      sVar55 = *(size_t *)(lVar45 + 0x148);
    }
    if (sVar55 == 0) {
      pvVar58 = (void *)0x1;
    }
    else {
      pcStack_1f0 = (code *)&UNK_0048817f;
      pvVar58 = malloc(sVar55);
      if (pvVar58 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        pcStack_1f0 = (code *)&UNK_00488ce8;
        FUN_006516ab(1,sVar55);
      }
      pcStack_1f0 = (code *)&UNK_0048819a;
      memcpy(pvVar58,pcVar62,sVar55);
    }
    *(size_t *)(param_2 + 0x80) = sVar55;
    *(void **)(param_2 + 0x88) = pvVar58;
    *(size_t *)(param_2 + 0x90) = sVar55;
    param_2[0xa9] = (code)0x1;
    pcStack_1f0 = (code *)0x4881c7;
    auVar130 = FUN_006bd480(1);
    *(undefined1 (*) [12])(param_2 + 0x60) = auVar130;
    pcStack_1f0 = (code *)0x4881e4;
    FUN_005f6d40(param_2,*(long *)(param_2 + 0x88),*(long *)(param_2 + 0x90));
    param_2[0xa8] = (code)0x1;
    if (*(uint *)param_2 == 2) {
      cVar17 = *(char *)(*(long *)(param_2 + 0x78) + 0x7a);
      param_2[0xa8] = (code)0x0;
      *(long *)(param_2 + 0xb0) = *(long *)(param_2 + 8);
      *(long *)(param_2 + 0xb8) = *(long *)(param_2 + 0x10);
      pcVar30 = *(code **)(param_2 + 0x18);
      *(code **)(param_2 + 0xc0) = pcVar30;
      uVar33 = *(undefined2 *)(param_2 + 0x20);
      sVar55 = *(size_t *)(param_2 + 0xb8);
      if (cVar17 != '\x03') {
        *(long *)(param_2 + 200) = 8;
        *(uint *)(param_2 + 0xd0) = 0;
        *(long *)(param_2 + 0xd8) = *(long *)(param_2 + 0x78);
        *(size_t *)(param_2 + 0xe0) = sVar55;
        *(code **)(param_2 + 0xe8) = pcVar30;
        *(undefined2 *)(param_2 + 0x1398) = uVar33;
        param_2[0x139c] = (code)0x0;
        goto code_r0x004884fb;
      }
      auStack_118._0_2_ = uVar33;
      auStack_118[10] = 0;
      pcStack_1f0 = (code *)0x48825e;
      uStack_128 = (char *)sVar55;
      ppuStack_120 = (undefined **)pcVar30;
      auVar129 = FUN_006bd480(1);
      lVar45 = auVar129._0_8_;
      unaff_R12 = (code *)(lVar45 + 8);
      auVar126._8_8_ = auVar129._8_8_;
      auVar126._0_8_ = 2;
      if (SCARRY8(lVar45,8)) {
LAB_00488c4d:
        uVar48 = (uint)pcVar62;
      }
      else {
        uVar48 = auVar129._8_4_;
        pcVar62 = (char *)(auVar129._8_8_ & 0xffffffff);
        if (999999999 < uVar48) {
          bVar64 = SCARRY8((long)unaff_R12,1);
          unaff_R12 = (code *)(lVar45 + 9);
          if (bVar64) goto LAB_00488c4d;
          uVar48 = uVar48 + 0xc4653600;
        }
        pcStack_1f0 = (code *)0x488297;
        auVar126 = FUN_006dcf10(&PTR_s_src_binding_rs_00709f80);
        lVar45 = auVar126._8_8_ + 0x240;
        if ((auVar126._0_8_ & 1) != 0) {
          lVar45 = auVar126._8_8_ + 0x338;
        }
        _auStack_198 = auVar126;
        if (*(int *)(lVar45 + 0x90) == -1) {
                    /* WARNING: Subroutine does not return */
          pcStack_1f0 = (code *)&LAB_00488c6a;
          FUN_0065c9a0(&DAT_0018e532,0x73,&PTR_s_src_binding_rs_00709f80);
        }
      }
      *(undefined1 (*) [16])(param_2 + 200) = auVar126;
      *(long *)(param_2 + 0xd8) = 2;
      *(code **)(param_2 + 0x128) = unaff_R12;
      *(uint *)(param_2 + 0x130) = uVar48;
      *(size_t *)(param_2 + 0x138) = sVar55;
      *(code **)(param_2 + 0x140) = pcVar30;
      *(undefined2 *)(param_2 + 0x148) = uVar33;
      param_2[0x152] = (code)0x0;
      goto code_r0x0048830f;
    }
    pvStack_d8 = *(void **)(param_2 + 0x50);
    lStack_d0 = *(long *)(param_2 + 0x58);
    pvVar58 = *(void **)(param_2 + 0x40);
    pvVar43 = *(void **)(param_2 + 0x48);
    uStack_128 = *(char **)param_2;
    ppuStack_120 = *(undefined ***)(param_2 + 8);
    auStack_118._0_8_ = *(undefined8 *)(param_2 + 0x10);
    auStack_118._8_8_ = *(undefined8 *)(param_2 + 0x18);
    lStack_108 = *(long *)(param_2 + 0x20);
    pvStack_100 = *(void **)(param_2 + 0x28);
    uStack_f8 = *(ulong *)(param_2 + 0x30);
    lStack_f0 = *(long *)(param_2 + 0x38);
    pvStack_e8 = pvVar58;
    pvStack_e0 = pvVar43;
    if (pvVar43 == (void *)0x0) {
      __dest = (void *)0x1;
    }
    else {
      pcStack_1f0 = (code *)0x488436;
      __dest = malloc((size_t)pvVar43);
      if (__dest == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        pcStack_1f0 = (code *)&LAB_00488d42;
        FUN_006516ab(1,pvVar43);
      }
      pcStack_1f0 = (code *)0x488451;
      memcpy(__dest,pvVar58,(size_t)pvVar43);
    }
    pcStack_1f0 = (code *)0x4885cc;
    auStack_198 = (undefined1  [8])pvVar43;
    lStack_190 = (long)__dest;
    pvStack_188 = pvVar43;
    ppuVar60 = (undefined **)FUN_006d4f60(0x14,auStack_198);
    if (0 < lStack_108) {
      pcStack_1f0 = (code *)&LAB_004885e8;
      free(pvStack_100);
    }
    if (0 < lStack_f0) {
      pcStack_1f0 = (code *)&LAB_004885fc;
      free(pvVar58);
    }
    pvVar58 = pvStack_d8;
    if (pvStack_d8 != (void *)0x0) {
      pcStack_1f0 = (code *)0x488611;
      FUN_00280a50(pvStack_d8);
      goto LAB_00488614;
    }
    goto LAB_0048861a;
  case (code)0x1:
    goto code_r0x00488c7b;
  case (code)0x2:
    pcStack_1f0 = (code *)&UNK_00488c7b;
    FUN_0065cd50(&UNK_00709f98);
    goto code_r0x00488c7b;
  case (code)0x3:
code_r0x0048830f:
    if ((char)in_FS_OFFSET[-0x16] == '\0') {
LAB_00488320:
      bVar16 = *(byte *)((long)in_FS_OFFSET + -0xb4) ^ 1 |
               *(char *)((long)in_FS_OFFSET + -0xb3) != '\0';
    }
    else {
      bVar16 = 2;
      if ((char)in_FS_OFFSET[-0x16] != '\x02') {
        pcStack_1f0 = (code *)0x488c3f;
        FUN_006bb7e0(*in_FS_OFFSET + -0xf8,&LAB_006d6cd0);
        *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
        goto LAB_00488320;
      }
    }
    pcStack_1f0 = (code *)0x48835b;
    FUN_00330670(&uStack_128,param_2 + 0x138,param_3);
    sVar55 = (size_t)uStack_128;
    if (uStack_128 == (char *)0xffffffffffffffff) {
      if (*(uint *)(param_2 + 200) != 2) {
        ppuVar60 = (undefined **)CONCAT71((int7)((ulong)unaff_R12 >> 8),bVar16 == 2 | bVar16);
        pcStack_1f0 = (code *)0x48847b;
        cVar17 = FUN_006f5e40(bVar16 == 2 | bVar16 & 1,param_2 + 200,param_3);
        if (cVar17 == '\0') goto LAB_00488382;
      }
      *(long *)param_1 = 2;
      pcVar30 = (code *)0x3;
      goto LAB_00488bd6;
    }
    lStack_190 = auStack_118._8_8_;
    auStack_198 = (undefined1  [8])auStack_118._0_8_;
    ppuVar60 = ppuStack_120;
LAB_00488382:
    pcStack_1f0 = (code *)0x48839b;
    auStack_68 = _auStack_198;
    FUN_0024f380(param_2 + 200);
    iVar19 = (int)sVar55;
    if (iVar19 != 2) {
      if (iVar19 != -1) {
        pcStack_1f0 = (code *)0x4884be;
        uStack_128 = (char *)sVar55;
        ppuStack_120 = ppuVar60;
        auStack_118 = auStack_68;
        FUN_00282350(&uStack_128);
        goto LAB_00488580;
      }
      pcStack_1f0 = (code *)&LAB_004883c5;
      ppuVar60 = (undefined **)FUN_006ba2c0(0x16,&DAT_0016facf,0x2e);
    }
    goto LAB_00488583;
  case (code)0x4:
code_r0x004884fb:
    pcStack_1f0 = (code *)0x488512;
    FUN_00485c00(&uStack_128,param_2 + 200,param_3);
    ppuVar60 = ppuStack_120;
    sVar55 = (size_t)uStack_128;
    if (uStack_128 == (char *)0xffffffffffffffff) {
      *(long *)param_1 = 2;
      pcVar30 = (code *)0x4;
      goto LAB_00488bd6;
    }
    pcStack_58 = (code *)auStack_118._0_8_;
    pcStack_50 = (code *)auStack_118._8_8_;
    if (param_2[0x139c] == (code)0x3) {
      pcStack_1f0 = (code *)&LAB_0048854d;
      FUN_0024f8d0(param_2 + 0x100);
    }
    if ((int)sVar55 != 2) {
      auStack_118._0_8_ = pcStack_58;
      auStack_118._8_8_ = pcStack_50;
      pcStack_1f0 = (code *)&LAB_00488580;
      uStack_128 = (char *)sVar55;
      ppuStack_120 = ppuVar60;
      FUN_00282350(&uStack_128);
LAB_00488580:
      ppuVar60 = (undefined **)0x0;
    }
LAB_00488583:
    if (*(long *)(param_2 + 0xb0) != 0) {
      pvVar58 = *(void **)(param_2 + 0xb8);
LAB_00488614:
      pcStack_1f0 = (code *)&LAB_0048861a;
      free(pvVar58);
    }
LAB_0048861a:
    param_2[0xa8] = (code)0x0;
    lVar45 = *(long *)(param_2 + 0x60);
    uVar48 = *(uint *)(param_2 + 0x68);
    pcStack_1f0 = (code *)0x488632;
    auStack_160 = FUN_006bd480(1);
    lStack_190 = CONCAT44(lStack_190._4_4_,uVar48);
    pcStack_1f0 = (code *)0x488664;
    auStack_198 = (undefined1  [8])lVar45;
    FUN_006bd370(&uStack_128,auStack_160,auStack_198);
    lStack_78 = 0;
    if ((char)uStack_128 == '\0') {
      lStack_78 = (auStack_118._0_8_ & 0xffffffff) / 1000000 + (long)ppuStack_120 * 1000;
    }
    pcStack_1f0 = (code *)&LAB_004886a0;
    FUN_00657e90(&uStack_128);
    pcStack_1f0 = (code *)&LAB_004886b5;
    uVar61 = FUN_00495940(auStack_160,&uStack_128);
    uStack_16c = (undefined4)CONCAT71((int7)((ulong)uVar61 >> 8),ppuVar60 == (undefined **)0x0);
    if (ppuVar60 == (undefined **)0x0) {
      lVar45 = *(long *)(param_2 + 0x70);
      uStack_1c0 = *(code **)(lVar45 + 0x10);
      uStack_1d0 = (void *)0x1;
      pcStack_1c8 = (void *)0x1;
      if (uStack_1c0 != (code *)0x0) {
        pvVar58 = *(void **)(lVar45 + 8);
        pcStack_1f0 = (code *)0x48885e;
        pcStack_1c8 = malloc((size_t)uStack_1c0);
        if (pcStack_1c8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          pcStack_1f0 = (code *)&UNK_00488cf7;
          FUN_006516ab(1,uStack_1c0);
        }
        pcStack_1f0 = (code *)&LAB_0048887b;
        memcpy(pcStack_1c8,pvVar58,(size_t)uStack_1c0);
      }
      sStack_1b8 = *(size_t *)(lVar45 + 0x28);
      if (sStack_1b8 != 0) {
        pvVar58 = *(void **)(lVar45 + 0x20);
        pcStack_1f0 = (code *)0x488898;
        uStack_1d0 = malloc(sStack_1b8);
        if (uStack_1d0 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          pcStack_1f0 = (code *)&UNK_00488d06;
          FUN_006516ab(1,sStack_1b8);
        }
        pcStack_1f0 = (code *)&LAB_004888b5;
        memcpy(uStack_1d0,pvVar58,sStack_1b8);
      }
      sVar55 = *(size_t *)(lVar45 + 0x70);
      uStack_1a8 = (void *)0x1;
      pcStack_1a0 = (void *)0x1;
      if (sVar55 != 0) {
        pvVar58 = *(void **)(lVar45 + 0x68);
        pcStack_1f0 = (code *)0x4888e1;
        pvVar43 = malloc(sVar55);
        if (pvVar43 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          pcStack_1f0 = (code *)&UNK_00488d15;
          FUN_006516ab(1,sVar55);
        }
        pcStack_1f0 = (code *)&LAB_004888fe;
        pcStack_1a0 = pvVar43;
        memcpy(pvVar43,pvVar58,sVar55);
      }
      lVar45 = *(long *)(param_2 + 0x78);
      sVar42 = *(size_t *)(lVar45 + 0x28);
      pcStack_168 = (code *)sVar55;
      if (sVar42 != 0) {
        pvVar58 = *(void **)(lVar45 + 0x20);
        pcStack_1f0 = (code *)0x488922;
        pvVar43 = malloc(sVar42);
        if (pvVar43 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          pcStack_1f0 = (code *)&UNK_00488d24;
          FUN_006516ab(1,sVar42);
        }
        pcStack_1f0 = (code *)&LAB_0048893f;
        uStack_1a8 = pvVar43;
        memcpy(pvVar43,pvVar58,sVar42);
      }
      uStack_1d9 = *(code *)(lVar45 + 0x7a);
      sVar55 = *(size_t *)(lVar45 + 0x40);
      if (sVar55 == 0) {
        pvStack_178 = (void *)0x1;
      }
      else {
        pvVar58 = *(void **)(lVar45 + 0x38);
        pcStack_1f0 = (code *)0x488966;
        pvStack_178 = malloc(sVar55);
        if (pvStack_178 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          pcStack_1f0 = (code *)&UNK_00488d33;
          FUN_006516ab(1,sVar55);
        }
        pcStack_1f0 = (code *)0x488983;
        memcpy(pvStack_178,pvVar58,sVar55);
      }
      param_2[0xa9] = (code)0x0;
      lStack_130 = *(long *)(param_2 + 0x80);
      lStack_140 = *(long *)(param_2 + 0x88);
      lStack_80 = *(long *)(param_2 + 0x90);
      lStack_148 = CONCAT44(uStack_154,auStack_160._8_4_);
      auVar57 = (undefined1  [8])0xffffffffffffffff;
      cVar15 = (code)0x1;
      lStack_138 = auStack_160._0_8_;
    }
    else {
      lVar45 = *(long *)(param_2 + 0x70);
      unaff_R13 = *(code **)(lVar45 + 0x10);
      uStack_1d0 = (void *)0x1;
      pcStack_1c8 = (void *)0x1;
      pcStack_70 = (code *)ppuVar60;
      if (unaff_R13 != (code *)0x0) {
        pvVar58 = *(void **)(lVar45 + 8);
        pcStack_1f0 = (code *)0x488705;
        pcStack_1c8 = malloc((size_t)unaff_R13);
        if (pcStack_1c8 == (void *)0x0) {
LAB_00488c87:
                    /* WARNING: Subroutine does not return */
          pcStack_1f0 = (code *)&UNK_00488c94;
          FUN_006516ab(1,unaff_R13);
        }
        pcStack_1f0 = (code *)&LAB_00488722;
        memcpy(pcStack_1c8,pvVar58,(size_t)unaff_R13);
      }
      sStack_1b8 = *(size_t *)(lVar45 + 0x28);
      if (sStack_1b8 != 0) {
        pvVar58 = *(void **)(lVar45 + 0x20);
        pcStack_1f0 = (code *)0x48873f;
        uStack_1d0 = malloc(sStack_1b8);
        if (uStack_1d0 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          pcStack_1f0 = (code *)&UNK_00488ca6;
          FUN_006516ab(1,sStack_1b8);
        }
        pcStack_1f0 = (code *)&LAB_0048875c;
        memcpy(uStack_1d0,pvVar58,sStack_1b8);
      }
      sVar55 = *(size_t *)(lVar45 + 0x70);
      uStack_1a8 = (void *)0x1;
      pcStack_1a0 = (void *)0x1;
      if (sVar55 != 0) {
        pvVar58 = *(void **)(lVar45 + 0x68);
        pcStack_1f0 = (code *)0x488788;
        pvVar43 = malloc(sVar55);
        if (pvVar43 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          pcStack_1f0 = (code *)&UNK_00488cb8;
          FUN_006516ab(1,sVar55);
        }
        pcStack_1f0 = (code *)&LAB_004887a5;
        pcStack_1a0 = pvVar43;
        memcpy(pvVar43,pvVar58,sVar55);
      }
      lVar45 = *(long *)(param_2 + 0x78);
      sVar42 = *(size_t *)(lVar45 + 0x28);
      pcStack_168 = (code *)sVar55;
      if (sVar42 != 0) {
        pvVar58 = *(void **)(lVar45 + 0x20);
        pcStack_1f0 = (code *)0x4887c9;
        pvVar43 = malloc(sVar42);
        if (pvVar43 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          pcStack_1f0 = (code *)&UNK_00488cca;
          FUN_006516ab(1,sVar42);
        }
        pcStack_1f0 = (code *)&LAB_004887e6;
        uStack_1a8 = pvVar43;
        memcpy(pvVar43,pvVar58,sVar42);
      }
      uStack_1d9 = *(code *)(lVar45 + 0x7a);
      sVar55 = *(size_t *)(lVar45 + 0x40);
      if (sVar55 == 0) {
        pvStack_178 = (void *)0x1;
      }
      else {
        pvVar58 = *(void **)(lVar45 + 0x38);
        pcStack_1f0 = (code *)0x48880c;
        pvStack_178 = malloc(sVar55);
        if (pvStack_178 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          pcStack_1f0 = (code *)&UNK_00488cd9;
          FUN_006516ab(1,sVar55);
        }
        pcStack_1f0 = (code *)0x488829;
        memcpy(pvStack_178,pvVar58,sVar55);
      }
      param_2[0xa9] = (code)0x0;
      lStack_130 = *(long *)(param_2 + 0x80);
      lStack_140 = *(long *)(param_2 + 0x88);
      lStack_80 = *(long *)(param_2 + 0x90);
      lStack_138 = auStack_160._0_8_;
      lStack_148 = CONCAT44(uStack_154,auStack_160._8_4_);
      auStack_198 = (undefined1  [8])0x0;
      lStack_190 = 1;
      pvStack_188 = (void *)0x0;
      auStack_118._0_8_ = 0x60000020;
      uStack_128 = auStack_198;
      ppuStack_120 = &PTR_LAB_0070d540;
      pcStack_1f0 = (code *)0x488a4b;
      cVar17 = FUN_0065fef0(&pcStack_70,&uStack_128);
      auVar57 = auStack_198;
      if (cVar17 != '\0') {
                    /* WARNING: Subroutine does not return */
        pcStack_1f0 = (code *)&UNK_00488c12;
        FUN_0065c9e0(&DAT_0018c456,0x37,(long)&uStack_1b0 + 7,&DAT_0070a508,
                     &PTR_s__rustc_48a229ceaefd4985c50990b14_007103e0);
      }
      lStack_48 = lStack_190;
      lStack_40 = (long)pvStack_188;
      if ((1 < ((uint)ppuVar60 & 3) - 2) && (((ulong)ppuVar60 & 3) != 0)) {
        pcStack_1f0 = (code *)&LAB_00488a89;
        (**(code **)((long)ppuVar60 + 0x17))((code *)((long)ppuVar60 + -1));
      }
      cVar15 = (code)0x0;
      uStack_1c0 = unaff_R13;
    }
    param_2[0xa9] = (code)0x0;
    *(long *)param_1 = 1;
    *(long *)(param_1 + 8) = lStack_78;
    *(code **)(param_1 + 0x10) = uStack_1c0;
    *(code **)(param_1 + 0x18) = pcStack_1c8;
    *(code **)(param_1 + 0x20) = uStack_1c0;
    *(size_t *)(param_1 + 0x28) = sStack_1b8;
    *(void **)(param_1 + 0x30) = uStack_1d0;
    *(size_t *)(param_1 + 0x38) = sStack_1b8;
    *(code **)(param_1 + 0x40) = pcStack_168;
    *(code **)(param_1 + 0x48) = pcStack_1a0;
    *(code **)(param_1 + 0x50) = pcStack_168;
    *(size_t *)(param_1 + 0x58) = sVar42;
    *(code **)(param_1 + 0x60) = uStack_1a8;
    *(size_t *)(param_1 + 0x68) = sVar42;
    *(size_t *)(param_1 + 0x70) = sVar55;
    *(void **)(param_1 + 0x78) = pvStack_178;
    *(size_t *)(param_1 + 0x80) = sVar55;
    *(long *)(param_1 + 0x88) = lStack_130;
    *(long *)(param_1 + 0x90) = lStack_140;
    *(long *)(param_1 + 0x98) = lStack_80;
    *(long *)(param_1 + 0xa0) = lStack_138;
    *(long *)(param_1 + 0xa8) = lStack_148;
    *(undefined8 **)(param_1 + 0xb0) = puStack_150;
    *(undefined1 (*) [8])(param_1 + 0xb8) = auVar57;
    *(long *)(param_1 + 0xc0) = lStack_48;
    *(long *)(param_1 + 200) = lStack_40;
    param_1[0xd0] = cVar15;
    param_1[0xd1] = uStack_1d9;
    pcVar30 = (code *)0x1;
LAB_00488bd6:
    param_2[0xaa] = SUB81(pcVar30,0);
    return pcVar30;
  case (code)0x5:
    *pcVar21 = (code)((char)*pcVar21 + bVar16);
    (&UNK_0015ac55)[uVar20] = (&UNK_0015ac55)[uVar20] + -0x38;
                    /* WARNING: Could not emulate address calculation at 0x0048918d */
                    /* WARNING: Treating indirect jump as call */
    pcVar30 = (code *)(*(code *)(&DAT_0015acc8 +
                                *(int *)(&DAT_0015acc8 + (ulong)(uVar48 | 0xffcd1b4f) * 4)))();
    return pcVar30;
  case (code)0x6:
    _UNK_0015ac84 = 0x32c009;
    _UNK_0015ac30 = 0x32a573;
                    /* WARNING: Read-only address (ram,0x00152e70) is written */
                    /* WARNING: Read-only address (ram,0x00153ce0) is written */
                    /* WARNING: Read-only address (ram,0x001549d0) is written */
                    /* WARNING: Read-only address (ram,0x0015ac30) is written */
                    /* WARNING: Read-only address (ram,0x0015ac84) is written */
    return pcVar21;
  case (code)0x7:
    *(uint *)param_1 = uVar48;
    *pcVar21 = (code)((char)*pcVar21 + bVar16);
    *(char *)(uVar20 + 0x2b5990) = *(char *)(uVar20 + 0x2b5990) + cVar17;
    return pcVar21;
  case (code)0x8:
    *(uint *)(param_2 + 0x78) = (uint)&uStack_1e8;
    *(code **)(param_2 + 0x80) = pcVar21;
    *(undefined **)(param_2 + 0x88) = &DAT_0015acc8;
    pcStack_1f0 = (code *)0x489250;
    auVar129 = FUN_006272f0(param_2 + 0x78,param_3);
    uVar20 = auVar129._8_8_;
    cVar15 = (code)0x3;
    if (auVar129._0_8_ != 1) {
      if (((uVar20 != 0) && (1 < (auVar129._8_4_ & 3) - 2)) && ((uVar20 & 3) != 0)) {
        pcStack_1f0 = (code *)&LAB_0048927a;
        (**(code **)(uVar20 + 0x17))(uVar20 - 1);
      }
      if (*(long *)(param_2 + 0x60) != 0) {
        pcStack_1f0 = (code *)0x489291;
        free(*(void **)(param_2 + 0x68));
      }
      cVar15 = (code)0x1;
      if (*(long *)(param_2 + 0x48) != 0) {
        pcStack_1f0 = (code *)0x4892ab;
        free(*(void **)(param_2 + 0x50));
      }
    }
    param_2[0x90] = cVar15;
    return (code *)(auVar129._0_8_ & 0xffffffffffffff01);
  case (code)0x9:
    auStack_118._8_8_ = (code *)((ulong)pcVar21 & 0xffffffffffffff50);
    ppuStack_120 = (undefined **)uStack_1a8;
    auStack_118._0_8_ = pcStack_1a0;
    goto LAB_0048bdda;
  case (code)0xa:
    *pcVar21 = (code)((char)*pcVar21 + bVar16);
    ppuVar60 = param_3 + 0x2b599;
    param_3 = (undefined **)&DAT_0015acec;
    puVar32 = (undefined *)(long)*(int *)(&DAT_0015acec + (ulong)*(byte *)ppuVar60 * 4);
  case (code)0xd:
                    /* WARNING: Could not recover jumptable at 0x0048bce4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pcVar30 = (code *)(*(code *)((long)param_3 + (long)puVar32))();
    return pcVar30;
  case (code)0xb:
    goto LAB_00489687;
  case (code)0xc:
    (&UNK_0015ac55)[uVar20] = ((&UNK_0015ac55)[uVar20] + '8') - bVar64;
    puVar37 = (uint *)0xc81c;
    puRam000000000000c81c = &DAT_0015acc8;
    in(0xff);
    goto LAB_0048bdda;
  case (code)0xe:
    uVar20 = (long)param_3 << 0x20 | (ulong)pcVar21 & 0xffffffff;
    pcVar30 = (code *)(ulong)((int)((long)uVar20 / (long)(int)uVar47) + 0x287d9f + (uint)bVar64);
    if (pcVar30 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
      pcStack_1f0 = (code *)&LAB_0048be73;
      FUN_006516ab(1,param_1,(long)uVar20 % (long)(int)uVar47 & 0xffffffff);
    }
    pcStack_1f0 = (code *)&UNK_0048bd5c;
    memcpy(pcVar30,param_3,(size_t)param_1);
    puVar37 = &uStack_1e8;
    ppuStack_120 = (undefined **)param_1;
    auStack_118._0_8_ = pcVar30;
    auStack_118._8_8_ = param_1;
LAB_0048bdda:
    *(char *)((long)puVar37 + 0xc0) = (char)unaff_RBP;
    *(undefined8 *)((long)puVar37 + 0x1f0) = *(undefined8 *)((long)puVar37 + 0xd0);
    *(undefined8 *)((long)puVar37 + 0x1f8) = *(undefined8 *)((long)puVar37 + 0xd8);
    *(undefined1 *)((long)puVar37 + 0x1e0) = *(undefined1 *)((long)puVar37 + 0xc0);
    *(undefined1 *)((long)puVar37 + 0x1e1) = *(undefined1 *)((long)puVar37 + 0xc1);
    *(undefined4 *)((long)puVar37 + 0x1e2) = *(undefined4 *)((long)puVar37 + 0xc2);
    *(undefined2 *)((long)puVar37 + 0x1e6) = *(undefined2 *)((long)puVar37 + 0xc6);
    *(undefined8 *)((long)puVar37 + 0x1e8) = *(undefined8 *)((long)puVar37 + 200);
    puVar40 = puVar37;
LAB_00489687:
    *(undefined8 *)((long)puVar40 + -8) = 0x489694;
    FUN_006fc4e0((undefined1 *)((long)puVar40 + 0xc0));
    *(undefined8 *)((long)puVar40 + 0x10) = *(undefined8 *)((long)puVar40 + 0xc0);
    *(undefined8 *)((long)puVar40 + 0x18) = *(undefined8 *)((long)puVar40 + 200);
    *(undefined1 **)((long)puVar40 + 0x40) = (undefined1 *)((long)puVar40 + 0x10);
    *(undefined1 **)((long)puVar40 + 0x48) = &LAB_00633110;
    *(undefined8 *)((long)puVar40 + -8) = 0x4896d3;
    FUN_00651c70((undefined1 *)((long)puVar40 + 0xc0),&DAT_00162cb5,
                 (undefined1 *)((long)puVar40 + 0x40));
    *(undefined8 *)((long)puVar40 + 0x218) = *(undefined8 *)((long)puVar40 + 0xc0);
    *(undefined8 *)((long)puVar40 + 0xf8) = *(undefined8 *)((long)puVar40 + 200);
    sVar55 = *(size_t *)((long)puVar40 + 0xd0);
    *(undefined8 *)((long)puVar40 + 0x40) = 0;
    *(undefined8 *)((long)puVar40 + 0x48) = 1;
    *(undefined8 *)((long)puVar40 + 0x50) = 0;
    *(undefined8 *)((long)puVar40 + 0xd0) = 0x60000020;
    *(undefined1 **)((long)puVar40 + 0xc0) = (undefined1 *)((long)puVar40 + 0x40);
    *(undefined ***)((long)puVar40 + 200) = &PTR_LAB_0070d540;
    *(long *)((long)puVar40 + 0x78) = *(long *)((long)puVar40 + 8) + 0x40;
    *(undefined8 *)((long)puVar40 + -8) = 0x489754;
    cVar17 = FUN_006883f0(*(long *)((long)puVar40 + 8) + 0x40,(undefined1 *)((long)puVar40 + 0xc0));
    if (cVar17 != '\0') {
                    /* WARNING: Subroutine does not return */
      *(undefined **)((long)puVar40 + -8) = &UNK_0048b6c2;
      FUN_0065c9e0(&DAT_0018c456,0x37,(undefined1 *)((long)puVar40 + 0x157),&DAT_0070a508,
                   &PTR_s__rustc_48a229ceaefd4985c50990b14_007103e0);
    }
    *(undefined8 *)((long)puVar40 + 0x210) = *(undefined8 *)((long)puVar40 + 0x40);
    *(undefined8 *)((long)puVar40 + 0xb8) = *(undefined8 *)((long)puVar40 + 0x48);
    sVar42 = *(size_t *)((long)puVar40 + 0x50);
    lVar45 = *(long *)(*(long *)((long)puVar40 + 8) + 0x68);
    piVar28 = (int *)(lVar45 + 0x10);
    LOCK();
    bVar64 = *(int *)(lVar45 + 0x10) == 0;
    if (bVar64) {
      *(int *)(lVar45 + 0x10) = 1;
    }
    UNLOCK();
    if (bVar64) {
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_004897ad;
LAB_0048b6e2:
      *(undefined8 *)((long)puVar40 + -8) = 0x48b6e7;
      uVar48 = FUN_00694c00();
      uVar48 = uVar48 ^ 1;
      cVar17 = *(char *)(lVar45 + 0x14);
    }
    else {
      *(undefined8 *)((long)puVar40 + -8) = 0x48b6cf;
      FUN_00694de0(piVar28);
      if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_0048b6e2;
LAB_004897ad:
      uVar48 = 0;
      cVar17 = *(char *)(lVar45 + 0x14);
    }
    if (cVar17 != '\0') {
                    /* WARNING: Read-only address (ram,0x00152e70) is written */
                    /* WARNING: Read-only address (ram,0x00153ce0) is written */
                    /* WARNING: Read-only address (ram,0x001549d0) is written */
                    /* WARNING: Read-only address (ram,0x0015ac30) is written */
                    /* WARNING: Read-only address (ram,0x0015ac84) is written */
      *(int **)((long)puVar40 + 0xc0) = piVar28;
      *(char *)((long)puVar40 + 200) = (char)uVar48;
                    /* WARNING: Subroutine does not return */
      *(undefined **)((long)puVar40 + -8) = &UNK_0048b72b;
      FUN_0065c9e0(&DAT_0016fbd7,0xd,(undefined1 *)((long)puVar40 + 0xc0),&PTR_FUN_0070a248,
                   &PTR_s_src_mcp_stdio_rs_00709fc8);
    }
                    /* WARNING: Read-only address (ram,0x00152e70) is written */
                    /* WARNING: Read-only address (ram,0x00153ce0) is written */
                    /* WARNING: Read-only address (ram,0x001549d0) is written */
                    /* WARNING: Read-only address (ram,0x0015ac30) is written */
                    /* WARNING: Read-only address (ram,0x0015ac84) is written */
    *(uint *)((long)puVar40 + 0xa8) = uVar48;
    pvVar43 = (void *)0x1;
    pvVar58 = (void *)0x1;
    if (sVar42 != 0) {
      *(undefined8 *)((long)puVar40 + -8) = 0x4897db;
      pvVar58 = malloc(sVar42);
      if (pvVar58 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        *(undefined **)((long)puVar40 + -8) = &UNK_0048ba03;
        FUN_006516ab(1,sVar42);
      }
      *(undefined8 *)((long)puVar40 + -8) = 0x4897fb;
      memcpy(pvVar58,*(void **)((long)puVar40 + 0xb8),sVar42);
    }
    *(size_t *)((long)puVar40 + 0x40) = sVar42;
    *(void **)((long)puVar40 + 0x48) = pvVar58;
    *(size_t *)((long)puVar40 + 0x208) = sVar42;
    *(size_t *)((long)puVar40 + 0x50) = sVar42;
    if (sVar55 != 0) {
      *(undefined8 *)((long)puVar40 + -8) = 0x489820;
      pvVar43 = malloc(sVar55);
      if (pvVar43 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        *(undefined **)((long)puVar40 + -8) = &UNK_0048ba15;
        FUN_006516ab(1,sVar55);
      }
      *(undefined8 *)((long)puVar40 + -8) = 0x489840;
      memcpy(pvVar43,*(void **)((long)puVar40 + 0xf8),sVar55);
    }
    *(size_t *)((long)puVar40 + 0xc0) = sVar55;
    *(void **)((long)puVar40 + 200) = pvVar43;
    *(size_t *)((long)puVar40 + 0xd0) = sVar55;
    *(undefined8 *)((long)puVar40 + -8) = 0x489873;
    FUN_004c9180((undefined1 *)((long)puVar40 + 0x10),lVar45 + 0x18,
                 (undefined1 *)((long)puVar40 + 0x40),(undefined1 *)((long)puVar40 + 0xc0));
    if (0 < *(long *)((long)puVar40 + 0x10)) {
      *(undefined8 *)((long)puVar40 + -8) = 0x48988b;
      free(*(void **)((long)puVar40 + 0x18));
    }
    if ((*(char *)((long)puVar40 + 0xa8) == '\0') && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
      *(undefined8 *)((long)puVar40 + -8) = 0x48b832;
      cVar17 = FUN_00694c00();
      if (cVar17 == '\0') {
        *(undefined1 *)(lVar45 + 0x14) = 1;
      }
    }
    LOCK();
    iVar19 = *piVar28;
    *piVar28 = 0;
    UNLOCK();
    if (iVar19 == 2) {
      *(undefined8 *)((long)puVar40 + -8) = 0x48b74a;
      syscall(0xca);
    }
    *(undefined8 *)((long)puVar40 + 0x80) = 0;
    *(undefined8 *)((long)puVar40 + 0x90) = 0;
    uVar61 = 7;
    *(undefined8 *)((long)puVar40 + -8) = 0x4898e7;
    puVar22 = malloc(7);
    lVar45 = *(long *)((long)puVar40 + 8);
    if (puVar22 != (undefined4 *)0x0) {
      *(undefined4 *)((long)puVar22 + 3) = 0x64695f6c;
      *puVar22 = 0x6c6c6163;
      *(undefined8 *)((long)puVar40 + 0x10) = 7;
      *(undefined4 **)((long)puVar40 + 0x18) = puVar22;
      *(undefined8 *)((long)puVar40 + 0x20) = 7;
      if (sVar55 == 0) {
        pvVar58 = (void *)0x1;
      }
      else {
        *(undefined8 *)((long)puVar40 + -8) = 0x48992a;
        pvVar58 = malloc(sVar55);
        if (pvVar58 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          *(undefined **)((long)puVar40 + -8) = &UNK_0048ba27;
          FUN_006516ab(1,sVar55);
        }
        *(undefined8 *)((long)puVar40 + -8) = 0x48994a;
        memcpy(pvVar58,*(void **)((long)puVar40 + 0xf8),sVar55);
      }
      *(undefined1 *)((long)puVar40 + 0xc0) = 3;
      *(size_t *)((long)puVar40 + 200) = sVar55;
      *(void **)((long)puVar40 + 0xd0) = pvVar58;
      *(size_t *)((long)puVar40 + 0xd8) = sVar55;
      *(undefined8 *)((long)puVar40 + -8) = 0x489991;
      FUN_00553560((undefined1 *)((long)puVar40 + 0x40),(undefined1 *)((long)puVar40 + 0x80),
                   (undefined1 *)((long)puVar40 + 0x10),(undefined1 *)((long)puVar40 + 0xc0));
      if (*(char *)((long)puVar40 + 0x40) != -1) {
        *(undefined8 *)((long)puVar40 + -8) = 0x4899a2;
        FUN_00281130((undefined1 *)((long)puVar40 + 0x40));
      }
      uVar61 = 4;
      *(undefined8 *)((long)puVar40 + -8) = 0x4899b3;
      puVar22 = malloc(4);
      if (puVar22 != (undefined4 *)0x0) {
        *puVar22 = 0x656d616e;
        *(undefined8 *)((long)puVar40 + 0x10) = 4;
        *(undefined4 **)((long)puVar40 + 0x18) = puVar22;
        *(undefined8 *)((long)puVar40 + 0x20) = 4;
        sVar55 = *(size_t *)((long)puVar40 + 0x108);
        if (sVar55 == 0) {
          pvVar58 = (void *)0x1;
        }
        else {
          *(undefined8 *)((long)puVar40 + -8) = 0x4899f2;
          pvVar58 = malloc(sVar55);
          if (pvVar58 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            *(undefined **)((long)puVar40 + -8) = &UNK_0048ba39;
            FUN_006516ab(1,sVar55);
          }
          *(undefined8 *)((long)puVar40 + -8) = 0x489a12;
          memcpy(pvVar58,*(void **)((long)puVar40 + 0x100),sVar55);
        }
        *(undefined1 *)((long)puVar40 + 0xc0) = 3;
        *(size_t *)((long)puVar40 + 200) = sVar55;
        *(void **)((long)puVar40 + 0xd0) = pvVar58;
        *(size_t *)((long)puVar40 + 0xd8) = sVar55;
        *(undefined8 *)((long)puVar40 + -8) = 0x489a59;
        FUN_00553560((undefined1 *)((long)puVar40 + 0x40),(undefined1 *)((long)puVar40 + 0x80),
                     (undefined1 *)((long)puVar40 + 0x10),(undefined1 *)((long)puVar40 + 0xc0));
        if (*(char *)((long)puVar40 + 0x40) != -1) {
          *(undefined8 *)((long)puVar40 + -8) = 0x489a6a;
          FUN_00281130((undefined1 *)((long)puVar40 + 0x40));
        }
        uVar61 = 9;
        *(undefined8 *)((long)puVar40 + -8) = 0x489a7b;
        puVar23 = malloc(9);
        if (puVar23 != (undefined8 *)0x0) {
          *puVar23 = 0x746e656d75677261;
          *(undefined1 *)(puVar23 + 1) = 0x73;
          *(undefined8 *)((long)puVar40 + 0x10) = 9;
          *(undefined8 **)((long)puVar40 + 0x18) = puVar23;
          *(undefined8 *)((long)puVar40 + 0x20) = 9;
          *(undefined8 *)((long)puVar40 + -8) = 0x489ac5;
          FUN_002cea30((undefined1 *)((long)puVar40 + 0xc0),(undefined1 *)((long)puVar40 + 0x1e0));
          if (*(char *)((long)puVar40 + 0xc0) == -1) {
            *(undefined8 *)((long)puVar40 + 0x40) = *(undefined8 *)((long)puVar40 + 200);
                    /* WARNING: Subroutine does not return */
            *(undefined **)((long)puVar40 + -8) = &UNK_0048b780;
            FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,
                         (undefined1 *)((long)puVar40 + 0x40),&PTR_FUN_0070a488,
                         &PTR_s_src_mcp_stdio_rs_00709fe0);
          }
          *(undefined8 *)((long)puVar40 + 0x50) = *(undefined8 *)((long)puVar40 + 0xd0);
          *(undefined8 *)((long)puVar40 + 0x58) = *(undefined8 *)((long)puVar40 + 0xd8);
          *(undefined8 *)((long)puVar40 + 0x40) = *(undefined8 *)((long)puVar40 + 0xc0);
          *(undefined8 *)((long)puVar40 + 0x48) = *(undefined8 *)((long)puVar40 + 200);
          *(undefined8 *)((long)puVar40 + -8) = 0x489b0c;
          FUN_00553560((undefined1 *)((long)puVar40 + 0xc0),(undefined1 *)((long)puVar40 + 0x80),
                       (undefined1 *)((long)puVar40 + 0x10),(undefined1 *)((long)puVar40 + 0x40));
          if (*(char *)((long)puVar40 + 0xc0) != -1) {
            *(undefined8 *)((long)puVar40 + -8) = 0x489b23;
            FUN_00281130((undefined1 *)((long)puVar40 + 0xc0));
          }
          *(undefined8 *)((long)puVar40 + 0x238) = *(undefined8 *)((long)puVar40 + 0x80);
          *(undefined8 *)((long)puVar40 + 0x240) = *(undefined8 *)((long)puVar40 + 0x88);
          *(undefined8 *)((long)puVar40 + 0x248) = *(undefined8 *)((long)puVar40 + 0x90);
          *(undefined1 *)((long)puVar40 + 0x230) = 5;
          lVar53 = *(long *)(lVar45 + 0x70);
          lVar46 = *(long *)(lVar45 + 0x78);
          uVar61 = *(undefined8 *)(lVar53 + 0x18);
          uVar6 = *(undefined8 *)(lVar53 + 0x20);
          uVar7 = *(undefined8 *)(lVar53 + 0x30);
          uVar5 = *(undefined8 *)(lVar53 + 0x38);
          if (*(long *)(lVar46 + 0x10) == -1) {
            uVar52 = 0;
          }
          else {
            uVar52 = *(undefined8 *)(lVar46 + 0x18);
            lVar46 = *(long *)(lVar46 + 0x20);
          }
          *(ulong *)((long)puVar40 + -8) = (ulong)*(uint *)(lVar45 + 0x18);
          *(undefined8 *)((long)puVar40 + -0x10) = *(undefined8 *)(lVar45 + 0x10);
          *(undefined1 **)((long)puVar40 + -0x18) = (undefined1 *)((long)puVar40 + 0x230);
          *(undefined8 *)((long)puVar40 + -0x20) = 0x12;
          *(undefined **)((long)puVar40 + -0x28) = &DAT_0016f8a5;
          *(undefined8 *)((long)puVar40 + -0x30) = 4;
          *(undefined **)((long)puVar40 + -0x38) = &DAT_00158b0c;
          *(long *)((long)puVar40 + -0x40) = lVar46;
          *(undefined8 *)((long)puVar40 + -0x48) = 0x489bb1;
          FUN_006196d0((undefined1 *)((long)puVar40 + 0xc0),uVar61,uVar6,uVar7,uVar5,uVar52);
          if (*(char *)((long)puVar40 + 200) != -1) {
            puVar23 = (undefined8 *)((long)puVar40 + 200);
            if (*(short *)((long)puVar40 + 0xc0) != 200) {
              *(short *)((long)puVar40 + 0x154) = *(short *)((long)puVar40 + 0xc0);
              *(undefined8 *)((long)puVar40 + 0x90) = *(undefined8 *)((long)puVar40 + 0xd8);
              *(undefined8 *)((long)puVar40 + 0x98) = *(undefined8 *)((long)puVar40 + 0xe0);
              *(undefined8 *)((long)puVar40 + 0x80) = *puVar23;
              *(undefined8 *)((long)puVar40 + 0x88) = *(undefined8 *)((long)puVar40 + 0xd0);
              *(undefined8 *)((long)puVar40 + -8) = 0x48a160;
              FUN_0061c450((undefined1 *)((long)puVar40 + 0x1c8),puVar23,&DAT_0015e5c0,0x20);
              *(undefined8 *)((long)puVar40 + 0x1a8) = 0;
              *(undefined8 *)((long)puVar40 + 0x1b8) = 0;
              uVar61 = 7;
              *(undefined8 *)((long)puVar40 + -8) = 0x48a189;
              puVar22 = malloc(7);
              if (puVar22 != (undefined4 *)0x0) {
                *(undefined4 *)((long)puVar22 + 3) = 0x6370726e;
                *puVar22 = 0x6e6f736a;
                *(undefined8 *)((long)puVar40 + 0x110) = 7;
                *(undefined4 **)((long)puVar40 + 0x118) = puVar22;
                *(undefined8 *)((long)puVar40 + 0x120) = 7;
                *(undefined8 *)((long)puVar40 + -8) = 0x48a1cd;
                puVar25 = malloc(3);
                if (puVar25 == (undefined2 *)0x0) {
                    /* WARNING: Subroutine does not return */
                  *(undefined **)((long)puVar40 + -8) = &UNK_0048bac5;
                  FUN_006516ab(1,3);
                }
                *(undefined1 *)(puVar25 + 1) = 0x30;
                *puVar25 = 0x2e32;
                *(undefined1 *)((long)puVar40 + 0x40) = 3;
                *(undefined8 *)((long)puVar40 + 0x48) = 3;
                *(undefined2 **)((long)puVar40 + 0x50) = puVar25;
                *(undefined8 *)((long)puVar40 + 0x58) = 3;
                *(undefined8 *)((long)puVar40 + -8) = 0x48a21a;
                FUN_00553560((undefined1 *)((long)puVar40 + 0x10),
                             (undefined1 *)((long)puVar40 + 0x1a8),
                             (undefined1 *)((long)puVar40 + 0x110),
                             (undefined1 *)((long)puVar40 + 0x40));
                if (*(char *)((long)puVar40 + 0x10) != -1) {
                  *(undefined8 *)((long)puVar40 + -8) = 0x48a22b;
                  FUN_00281130((undefined1 *)((long)puVar40 + 0x10));
                }
                uVar61 = 2;
                *(undefined8 *)((long)puVar40 + -8) = 0x48a23c;
                puVar25 = malloc(2);
                if (puVar25 != (undefined2 *)0x0) {
                  *puVar25 = 0x6469;
                  *(undefined8 *)((long)puVar40 + 0x110) = 2;
                  *(undefined2 **)((long)puVar40 + 0x118) = puVar25;
                  *(undefined8 *)((long)puVar40 + 0x120) = 2;
                  *(undefined8 *)((long)puVar40 + -8) = 0x48a27c;
                  FUN_002cea30((undefined1 *)((long)puVar40 + 0x40),
                               *(undefined8 *)((long)puVar40 + 0x78));
                  if (*(char *)((long)puVar40 + 0x40) == -1) {
                    *(undefined8 *)((long)puVar40 + 0x10) = *(undefined8 *)((long)puVar40 + 0x48);
                    /* WARNING: Subroutine does not return */
                    *(undefined **)((long)puVar40 + -8) = &UNK_0048b8e2;
                    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,
                                 (undefined1 *)((long)puVar40 + 0x10),&PTR_FUN_0070a488,
                                 &PTR_s_src_mcp_stdio_rs_0070a028);
                  }
                  *(undefined8 *)((long)puVar40 + 0x20) = *(undefined8 *)((long)puVar40 + 0x50);
                  *(undefined8 *)((long)puVar40 + 0x28) = *(undefined8 *)((long)puVar40 + 0x58);
                  *(undefined8 *)((long)puVar40 + 0x10) = *(undefined8 *)((long)puVar40 + 0x40);
                  *(undefined8 *)((long)puVar40 + 0x18) = *(undefined8 *)((long)puVar40 + 0x48);
                  *(undefined8 *)((long)puVar40 + -8) = 0x48a2ba;
                  FUN_00553560((undefined1 *)((long)puVar40 + 0x40),
                               (undefined1 *)((long)puVar40 + 0x1a8),
                               (undefined1 *)((long)puVar40 + 0x110),
                               (undefined1 *)((long)puVar40 + 0x10));
                  if (*(char *)((long)puVar40 + 0x40) != -1) {
                    *(undefined8 *)((long)puVar40 + -8) = 0x48a2cb;
                    FUN_00281130((undefined1 *)((long)puVar40 + 0x40));
                  }
                  uVar61 = 6;
                  *(undefined8 *)((long)puVar40 + -8) = 0x48a2dc;
                  puVar22 = malloc(6);
                  if (puVar22 != (undefined4 *)0x0) {
                    *(undefined2 *)(puVar22 + 1) = 0x746c;
                    *puVar22 = 0x75736572;
                    *(undefined8 *)((long)puVar40 + 0x138) = 6;
                    *(undefined4 **)((long)puVar40 + 0xa8) = puVar22;
                    *(undefined4 **)((long)puVar40 + 0x140) = puVar22;
                    *(undefined8 *)((long)puVar40 + 0x148) = 6;
                    *(undefined8 *)((long)puVar40 + 0x158) = 0;
                    *(undefined8 *)((long)puVar40 + 0x168) = 0;
                    *(undefined8 *)((long)puVar40 + -8) = 0x48a33c;
                    puVar22 = malloc(7);
                    if (puVar22 == (undefined4 *)0x0) {
LAB_0048ba3e:
                    /* WARNING: Subroutine does not return */
                      *(undefined **)((long)puVar40 + -8) = &UNK_0048ba4d;
                      FUN_006516ab(1,7);
                    }
                    *(undefined4 *)((long)puVar22 + 3) = 0x746e6574;
                    *puVar22 = 0x746e6f63;
                    *(undefined8 *)((long)puVar40 + 0x170) = 7;
                    *(undefined4 **)((long)puVar40 + 0x178) = puVar22;
                    *(undefined8 *)((long)puVar40 + 0x180) = 7;
                    *(undefined8 *)((long)puVar40 + -8) = 0x48a380;
                    puVar26 = malloc(0x20);
                    if (puVar26 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
                      *(undefined **)((long)puVar40 + -8) = &UNK_0048b852;
                      FUN_006517b2(8,0x20);
                    }
                    *(undefined8 *)((long)puVar40 + 0x188) = 0;
                    *(undefined8 *)((long)puVar40 + 0x198) = 0;
                    *(undefined8 *)((long)puVar40 + -8) = 0x48a3af;
                    puVar24 = malloc(4);
                    *(undefined4 **)((long)puVar40 + 0xb0) = puVar22;
                    if (puVar24 != (undefined4 *)0x0) {
                      *puVar24 = 0x65707974;
                      *(undefined8 *)((long)puVar40 + 0x110) = 4;
                      *(undefined4 **)((long)puVar40 + 0x118) = puVar24;
                      *(undefined8 *)((long)puVar40 + 0x120) = 4;
                      *(undefined8 *)((long)puVar40 + -8) = 0x48a3f4;
                      puVar22 = malloc(4);
                      if (puVar22 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
                        *(undefined **)((long)puVar40 + -8) = &UNK_0048bad9;
                        FUN_006516ab(1,4);
                      }
                      *puVar22 = 0x74786574;
                      *(undefined1 *)((long)puVar40 + 0x40) = 3;
                      *(undefined8 *)((long)puVar40 + 0x48) = 4;
                      *(undefined4 **)((long)puVar40 + 0x50) = puVar22;
                      *(undefined8 *)((long)puVar40 + 0x58) = 4;
                      *(undefined8 *)((long)puVar40 + -8) = 0x48a43e;
                      FUN_00553560((undefined1 *)((long)puVar40 + 0x10),
                                   (undefined1 *)((long)puVar40 + 0x188),
                                   (undefined1 *)((long)puVar40 + 0x110),
                                   (undefined1 *)((long)puVar40 + 0x40));
                      if (*(char *)((long)puVar40 + 0x10) != -1) {
                        *(undefined8 *)((long)puVar40 + -8) = 0x48a44f;
                        FUN_00281130((undefined1 *)((long)puVar40 + 0x10));
                      }
                      *(undefined8 *)((long)puVar40 + -8) = 0x48a45a;
                      puVar22 = malloc(4);
                      if (puVar22 != (undefined4 *)0x0) {
                        *puVar22 = 0x74786574;
                        *(undefined8 *)((long)puVar40 + 0x110) = 4;
                        *(undefined4 **)((long)puVar40 + 0x118) = puVar22;
                        *(undefined8 *)((long)puVar40 + 0x120) = 4;
                        *(undefined1 **)((long)puVar40 + 0x40) =
                             (undefined1 *)((long)puVar40 + 0x154);
                        *(undefined1 **)((long)puVar40 + 0x48) = &LAB_0065ffc0;
                        *(undefined1 **)((long)puVar40 + 0x50) =
                             (undefined1 *)((long)puVar40 + 0x1c8);
                        *(undefined1 **)((long)puVar40 + 0x58) = &LAB_0064aec0;
                        *(undefined8 *)((long)puVar40 + -8) = 0x48a4cc;
                        FUN_00651c70((undefined1 *)((long)puVar40 + 0x10),&DAT_0016721b,
                                     (undefined1 *)((long)puVar40 + 0x40));
                        lVar45 = *(long *)((long)puVar40 + 0x10);
                        pvVar58 = *(void **)((long)puVar40 + 0x18);
                        sVar55 = *(size_t *)((long)puVar40 + 0x20);
                        if (sVar55 == 0) {
                          pvVar43 = (void *)0x1;
                        }
                        else {
                          *(undefined8 *)((long)puVar40 + -8) = 0x48a4ed;
                          pvVar43 = malloc(sVar55);
                          if (pvVar43 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                            *(undefined **)((long)puVar40 + -8) = &UNK_0048bb25;
                            FUN_006516ab(1,sVar55);
                          }
                          *(undefined8 *)((long)puVar40 + -8) = 0x48a508;
                          memcpy(pvVar43,pvVar58,sVar55);
                        }
                        *(undefined1 *)((long)puVar40 + 0x40) = 3;
                        *(size_t *)((long)puVar40 + 0x48) = sVar55;
                        *(void **)((long)puVar40 + 0x50) = pvVar43;
                        *(size_t *)((long)puVar40 + 0x58) = sVar55;
                        *(undefined8 *)((long)puVar40 + -8) = 0x48a748;
                        FUN_00553560((undefined1 *)((long)puVar40 + 0x10),
                                     (undefined1 *)((long)puVar40 + 0x188),
                                     (undefined1 *)((long)puVar40 + 0x110),
                                     (undefined1 *)((long)puVar40 + 0x40));
                        plVar59 = *(long **)((long)puVar40 + 0x38);
                        if (*(char *)((long)puVar40 + 0x10) != -1) {
                          *(undefined8 *)((long)puVar40 + -8) = 0x48a75e;
                          FUN_00281130((undefined1 *)((long)puVar40 + 0x10));
                        }
                        if (lVar45 != 0) {
                          *(undefined8 *)((long)puVar40 + -8) = 0x48a76c;
                          free(pvVar58);
                        }
                        *(undefined8 *)((long)puVar40 + 0x47) =
                             *(undefined8 *)((long)puVar40 + 0x188);
                        *(undefined8 *)((long)puVar40 + 0x4f) = *(undefined8 *)((long)puVar40 + 400)
                        ;
                        *(undefined8 *)((long)puVar40 + 0x57) =
                             *(undefined8 *)((long)puVar40 + 0x198);
                        *puVar26 = 5;
                        uVar61 = *(undefined8 *)((long)puVar40 + 0x40);
                        uVar6 = *(undefined8 *)((long)puVar40 + 0x48);
                        *(undefined8 *)(puVar26 + 0x10) = *(undefined8 *)((long)puVar40 + 0x4f);
                        *(undefined8 *)(puVar26 + 0x18) = *(undefined8 *)((long)puVar40 + 0x57);
                        *(undefined8 *)(puVar26 + 1) = uVar61;
                        *(undefined8 *)(puVar26 + 9) = uVar6;
                        *(undefined8 *)((long)puVar40 + 0x48) = 1;
                        *(undefined1 **)((long)puVar40 + 0x50) = puVar26;
                        *(undefined8 *)((long)puVar40 + 0x58) = 1;
                        *(undefined1 *)((long)puVar40 + 0x40) = 4;
                        *(undefined8 *)((long)puVar40 + -8) = 0x48a7e1;
                        FUN_00553560((undefined1 *)((long)puVar40 + 0x10),
                                     (undefined1 *)((long)puVar40 + 0x158),
                                     (undefined1 *)((long)puVar40 + 0x170),
                                     (undefined1 *)((long)puVar40 + 0x40));
                        if (*(char *)((long)puVar40 + 0x10) != -1) {
                          *(undefined8 *)((long)puVar40 + -8) = 0x48a7f2;
                          FUN_00281130((undefined1 *)((long)puVar40 + 0x10));
                        }
                        *(undefined8 *)((long)puVar40 + -8) = 0x48a7fd;
                        puVar22 = malloc(7);
                        if (puVar22 != (undefined4 *)0x0) {
                          *(undefined4 *)((long)puVar22 + 3) = 0x726f7272;
                          *puVar22 = 0x72457369;
                          *(undefined8 *)((long)puVar40 + 0x110) = 7;
                          *(undefined4 **)((long)puVar40 + 0x118) = puVar22;
                          *(undefined8 *)((long)puVar40 + 0x120) = 7;
                          *(undefined2 *)((long)puVar40 + 0x40) = 0x101;
                          *(undefined8 *)((long)puVar40 + -8) = 0x48a859;
                          FUN_00553560((undefined1 *)((long)puVar40 + 0x10),
                                       (undefined1 *)((long)puVar40 + 0x158),
                                       (undefined1 *)((long)puVar40 + 0x110),
                                       (undefined1 *)((long)puVar40 + 0x40));
                          if (*(char *)((long)puVar40 + 0x10) != -1) {
                            *(undefined8 *)((long)puVar40 + -8) = 0x48a86a;
                            FUN_00281130((undefined1 *)((long)puVar40 + 0x10));
                          }
                          *(undefined8 *)((long)puVar40 + 0x48) =
                               *(undefined8 *)((long)puVar40 + 0x158);
                          *(undefined8 *)((long)puVar40 + 0x50) =
                               *(undefined8 *)((long)puVar40 + 0x160);
                          *(undefined8 *)((long)puVar40 + 0x58) =
                               *(undefined8 *)((long)puVar40 + 0x168);
                          *(undefined1 *)((long)puVar40 + 0x40) = 5;
                          *(undefined8 *)((long)puVar40 + -8) = 0x48a8a8;
                          FUN_00553560((undefined1 *)((long)puVar40 + 0x10),
                                       (undefined1 *)((long)puVar40 + 0x1a8),
                                       (undefined1 *)((long)puVar40 + 0x138),
                                       (undefined1 *)((long)puVar40 + 0x40));
                          if (*(char *)((long)puVar40 + 0x10) != -1) {
                            *(undefined8 *)((long)puVar40 + -8) = 0x48a8b9;
                            FUN_00281130((undefined1 *)((long)puVar40 + 0x10));
                          }
                          *(undefined8 *)((long)puVar40 + 0x18) =
                               *(undefined8 *)((long)puVar40 + 0x1a8);
                          *(undefined8 *)((long)puVar40 + 0x20) =
                               *(undefined8 *)((long)puVar40 + 0x1b0);
                          *(undefined8 *)((long)puVar40 + 0x28) =
                               *(undefined8 *)((long)puVar40 + 0x1b8);
                          *(undefined1 *)((long)puVar40 + 0x10) = 5;
                          if (*(long *)((long)puVar40 + 0x1c8) != 0) {
                            *(undefined8 *)((long)puVar40 + -8) = 0x48a8f1;
                            free(*(void **)((long)puVar40 + 0x1d0));
                          }
                          *(undefined8 *)((long)puVar40 + -8) = 0x48a8fe;
                          FUN_00281130((undefined1 *)((long)puVar40 + 0x80));
                          goto LAB_0048b476;
                        }
                        goto LAB_0048ba3e;
                      }
                    }
                    /* WARNING: Subroutine does not return */
                    *(undefined **)((long)puVar40 + -8) = &UNK_0048ba61;
                    FUN_006516ab(1,4);
                  }
                }
              }
                    /* WARNING: Subroutine does not return */
              *(undefined **)((long)puVar40 + -8) = &UNK_0048b9b7;
              FUN_006516ab(1,uVar61);
            }
            *(undefined8 *)((long)puVar40 + 0x110) = *puVar23;
            *(undefined8 *)((long)puVar40 + 0x118) = *(undefined8 *)((long)puVar40 + 0xd0);
            *(undefined8 *)((long)puVar40 + 0x120) = *(undefined8 *)((long)puVar40 + 0xd8);
            *(undefined8 *)((long)puVar40 + 0x128) = *(undefined8 *)((long)puVar40 + 0xe0);
            if ((*(char *)((long)puVar40 + 0x110) == '\x05') &&
               (*(long *)((long)puVar40 + 0x1a0) = *(long *)((long)puVar40 + 0x118),
               *(long *)((long)puVar40 + 0x118) != 0)) {
              *(undefined8 *)((long)puVar40 + 0x200) = *(undefined8 *)((long)puVar40 + 0x120);
              *(undefined8 *)((long)puVar40 + 0xb0) = *(undefined8 *)((long)puVar40 + 0x120);
              lVar45 = *(long *)((long)puVar40 + 0x1a0);
              while( true ) {
                *(long *)((long)puVar40 + 0xa8) = lVar45;
                uVar51 = *(ushort *)(lVar45 + 0x272);
                *(ulong *)((long)puVar40 + 0x1c0) = (ulong)uVar51;
                lVar46 = (ulong)((uint)uVar51 * 8) * 3;
                lVar53 = -1;
                lVar45 = lVar45 + 0x168;
                do {
                  if (lVar46 == 0) {
                    lVar53 = *(long *)((long)puVar40 + 0x1c0);
                    lVar45 = *(long *)((long)puVar40 + 0xa8);
                    goto LAB_00489cff;
                  }
                  pvVar58 = *(void **)(lVar45 + 8);
                  uVar20 = *(ulong *)(lVar45 + 0x10);
                  lVar54 = uVar20 - 7;
                  if (6 < uVar20) {
                    uVar20 = 7;
                  }
                  *(undefined8 *)((long)puVar40 + -8) = 0x489ca8;
                  iVar19 = memcmp("content",pvVar58,uVar20);
                  lVar54 = -lVar54;
                  if (iVar19 != 0) {
                    lVar54 = (long)iVar19;
                  }
                  lVar53 = lVar53 + 1;
                  lVar46 = lVar46 + -0x18;
                  lVar45 = lVar45 + 0x18;
                } while ((char)((0 < lVar54) - (lVar54 < 0)) == '\x01');
                if (0 < lVar54 == lVar54 < 0) break;
                lVar45 = *(long *)((long)puVar40 + 0xa8);
LAB_00489cff:
                if (*(long *)((long)puVar40 + 0xb0) == 0) goto LAB_0048aa0d;
                *(long *)((long)puVar40 + 0xb0) = *(long *)((long)puVar40 + 0xb0) + -1;
                lVar45 = *(long *)(lVar45 + 0x278 + lVar53 * 8);
              }
              if (*(char *)(*(long *)((long)puVar40 + 0xa8) + lVar53 * 0x20) == '\x04') {
                *(long *)((long)puVar40 + 0xa8) = *(long *)((long)puVar40 + 0xa8) + lVar53 * 0x20;
                *(undefined8 *)((long)puVar40 + 0x1c0) = *(undefined8 *)((long)puVar40 + 0x200);
                lVar45 = *(long *)((long)puVar40 + 0x1a0);
                goto LAB_0048a949;
              }
            }
LAB_0048aa0d:
            *(undefined8 *)((long)puVar40 + -8) = 0x48aa29;
            FUN_0061c450((undefined1 *)((long)puVar40 + 0x1c8),(undefined1 *)((long)puVar40 + 200),
                         &DAT_0016fbed,0x3e);
            *(undefined8 *)((long)puVar40 + 0x1a8) = 0;
            *(undefined8 *)((long)puVar40 + 0x1b8) = 0;
            uVar61 = 7;
            *(undefined8 *)((long)puVar40 + -8) = 0x48aa52;
            puVar22 = malloc(7);
            if (puVar22 != (undefined4 *)0x0) {
              *(undefined4 *)((long)puVar22 + 3) = 0x6370726e;
              *puVar22 = 0x6e6f736a;
              *(undefined8 *)((long)puVar40 + 0x80) = 7;
              *(undefined4 **)((long)puVar40 + 0x88) = puVar22;
              *(undefined8 *)((long)puVar40 + 0x90) = 7;
              *(undefined8 *)((long)puVar40 + -8) = 0x48aaa0;
              puVar25 = malloc(3);
              if (puVar25 == (undefined2 *)0x0) {
                    /* WARNING: Subroutine does not return */
                *(undefined **)((long)puVar40 + -8) = &UNK_0048baed;
                FUN_006516ab(1,3);
              }
              *(undefined1 *)(puVar25 + 1) = 0x30;
              *puVar25 = 0x2e32;
              *(undefined1 *)((long)puVar40 + 0x40) = 3;
              *(undefined8 *)((long)puVar40 + 0x48) = 3;
              *(undefined2 **)((long)puVar40 + 0x50) = puVar25;
              *(undefined8 *)((long)puVar40 + 0x58) = 3;
              *(undefined8 *)((long)puVar40 + -8) = 0x48aaed;
              FUN_00553560((undefined1 *)((long)puVar40 + 0x10),
                           (undefined1 *)((long)puVar40 + 0x1a8),
                           (undefined1 *)((long)puVar40 + 0x80),(undefined1 *)((long)puVar40 + 0x40)
                          );
              if (*(char *)((long)puVar40 + 0x10) != -1) {
                *(undefined8 *)((long)puVar40 + -8) = 0x48aafe;
                FUN_00281130((undefined1 *)((long)puVar40 + 0x10));
              }
              uVar61 = 2;
              *(undefined8 *)((long)puVar40 + -8) = 0x48ab0f;
              puVar25 = malloc(2);
              if (puVar25 != (undefined2 *)0x0) {
                *puVar25 = 0x6469;
                *(undefined8 *)((long)puVar40 + 0x80) = 2;
                *(undefined2 **)((long)puVar40 + 0x88) = puVar25;
                *(undefined8 *)((long)puVar40 + 0x90) = 2;
                *(undefined8 *)((long)puVar40 + -8) = 0x48ab4f;
                FUN_002cea30((undefined1 *)((long)puVar40 + 0x40),
                             *(undefined8 *)((long)puVar40 + 0x78));
                if (*(char *)((long)puVar40 + 0x40) == -1) {
                  *(undefined8 *)((long)puVar40 + 0x10) = *(undefined8 *)((long)puVar40 + 0x48);
                    /* WARNING: Subroutine does not return */
                  *(undefined **)((long)puVar40 + -8) = &UNK_0048b915;
                  FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,
                               (undefined1 *)((long)puVar40 + 0x10),&PTR_FUN_0070a488,
                               &PTR_s_src_mcp_stdio_rs_0070a010);
                }
                *(undefined8 *)((long)puVar40 + 0x20) = *(undefined8 *)((long)puVar40 + 0x50);
                *(undefined8 *)((long)puVar40 + 0x28) = *(undefined8 *)((long)puVar40 + 0x58);
                *(undefined8 *)((long)puVar40 + 0x10) = *(undefined8 *)((long)puVar40 + 0x40);
                *(undefined8 *)((long)puVar40 + 0x18) = *(undefined8 *)((long)puVar40 + 0x48);
                *(undefined8 *)((long)puVar40 + -8) = 0x48ab8d;
                FUN_00553560((undefined1 *)((long)puVar40 + 0x40),
                             (undefined1 *)((long)puVar40 + 0x1a8),
                             (undefined1 *)((long)puVar40 + 0x80),
                             (undefined1 *)((long)puVar40 + 0x10));
                if (*(char *)((long)puVar40 + 0x40) != -1) {
                  *(undefined8 *)((long)puVar40 + -8) = 0x48ab9e;
                  FUN_00281130((undefined1 *)((long)puVar40 + 0x40));
                }
                uVar61 = 6;
                *(undefined8 *)((long)puVar40 + -8) = 0x48abaf;
                puVar22 = malloc(6);
                if (puVar22 != (undefined4 *)0x0) {
                  *(undefined2 *)(puVar22 + 1) = 0x746c;
                  *puVar22 = 0x75736572;
                  *(undefined8 *)((long)puVar40 + 0x138) = 6;
                  *(undefined4 **)((long)puVar40 + 0xa8) = puVar22;
                  *(undefined4 **)((long)puVar40 + 0x140) = puVar22;
                  *(undefined8 *)((long)puVar40 + 0x148) = 6;
                  *(undefined8 *)((long)puVar40 + 0x158) = 0;
                  *(undefined8 *)((long)puVar40 + 0x168) = 0;
                  *(undefined8 *)((long)puVar40 + -8) = 0x48ac0f;
                  puVar22 = malloc(7);
                  if (puVar22 == (undefined4 *)0x0) {
LAB_0048ba66:
                    /* WARNING: Subroutine does not return */
                    *(undefined **)((long)puVar40 + -8) = &UNK_0048ba75;
                    FUN_006516ab(1,7);
                  }
                  *(undefined4 *)((long)puVar22 + 3) = 0x746e6574;
                  *puVar22 = 0x746e6f63;
                  *(undefined8 *)((long)puVar40 + 0x170) = 7;
                  *(undefined4 **)((long)puVar40 + 0x178) = puVar22;
                  *(undefined8 *)((long)puVar40 + 0x180) = 7;
                  *(undefined8 *)((long)puVar40 + -8) = 0x48ac53;
                  puVar26 = malloc(0x20);
                  if (puVar26 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
                    *(undefined **)((long)puVar40 + -8) = &UNK_0048b87c;
                    FUN_006517b2(8,0x20);
                  }
                  *(undefined4 **)((long)puVar40 + 0xb0) = puVar22;
                  *(undefined8 *)((long)puVar40 + 0x188) = 0;
                  *(undefined8 *)((long)puVar40 + 0x198) = 0;
                  *(undefined8 *)((long)puVar40 + -8) = 0x48ac8a;
                  puVar22 = malloc(4);
                  if (puVar22 != (undefined4 *)0x0) {
                    *puVar22 = 0x65707974;
                    *(undefined8 *)((long)puVar40 + 0x80) = 4;
                    *(undefined4 **)((long)puVar40 + 0x88) = puVar22;
                    *(undefined8 *)((long)puVar40 + 0x90) = 4;
                    *(undefined8 *)((long)puVar40 + -8) = 0x48acc7;
                    puVar22 = malloc(4);
                    if (puVar22 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
                      *(undefined **)((long)puVar40 + -8) = &UNK_0048bb01;
                      FUN_006516ab(1,4);
                    }
                    *puVar22 = 0x74786574;
                    *(undefined1 *)((long)puVar40 + 0x40) = 3;
                    *(undefined8 *)((long)puVar40 + 0x48) = 4;
                    *(undefined4 **)((long)puVar40 + 0x50) = puVar22;
                    *(undefined8 *)((long)puVar40 + 0x58) = 4;
                    *(undefined8 *)((long)puVar40 + -8) = 0x48ad11;
                    FUN_00553560((undefined1 *)((long)puVar40 + 0x10),
                                 (undefined1 *)((long)puVar40 + 0x188),
                                 (undefined1 *)((long)puVar40 + 0x80),
                                 (undefined1 *)((long)puVar40 + 0x40));
                    if (*(char *)((long)puVar40 + 0x10) != -1) {
                      *(undefined8 *)((long)puVar40 + -8) = 0x48ad22;
                      FUN_00281130((undefined1 *)((long)puVar40 + 0x10));
                    }
                    *(undefined8 *)((long)puVar40 + -8) = 0x48ad2d;
                    puVar22 = malloc(4);
                    if (puVar22 != (undefined4 *)0x0) {
                      *puVar22 = 0x74786574;
                      *(undefined8 *)((long)puVar40 + 0x80) = 4;
                      *(undefined4 **)((long)puVar40 + 0x88) = puVar22;
                      *(undefined8 *)((long)puVar40 + 0x90) = 4;
                      *(undefined1 **)((long)puVar40 + 0x10) = (undefined1 *)((long)puVar40 + 0x1c8)
                      ;
                      *(undefined1 **)((long)puVar40 + 0x18) = &LAB_0064aec0;
                      *(undefined8 *)((long)puVar40 + -8) = 0x48ad86;
                      FUN_00651c70((undefined1 *)((long)puVar40 + 0x40),&DAT_001666d0,
                                   (undefined1 *)((long)puVar40 + 0x10));
                      lVar45 = *(long *)((long)puVar40 + 0x40);
                      pvVar58 = *(void **)((long)puVar40 + 0x48);
                      sVar55 = *(size_t *)((long)puVar40 + 0x50);
                      if (sVar55 == 0) {
                        pvVar43 = (void *)0x1;
                      }
                      else {
                        *(undefined8 *)((long)puVar40 + -8) = 0x48ada3;
                        pvVar43 = malloc(sVar55);
                        if (pvVar43 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                          *(undefined **)((long)puVar40 + -8) = &UNK_0048bb37;
                          FUN_006516ab(1,sVar55);
                        }
                        *(undefined8 *)((long)puVar40 + -8) = 0x48adbe;
                        memcpy(pvVar43,pvVar58,sVar55);
                      }
                      *(undefined1 *)((long)puVar40 + 0x40) = 3;
                      *(size_t *)((long)puVar40 + 0x48) = sVar55;
                      *(void **)((long)puVar40 + 0x50) = pvVar43;
                      *(size_t *)((long)puVar40 + 0x58) = sVar55;
                      *(undefined8 *)((long)puVar40 + -8) = 0x48adf9;
                      FUN_00553560((undefined1 *)((long)puVar40 + 0x10),
                                   (undefined1 *)((long)puVar40 + 0x188),
                                   (undefined1 *)((long)puVar40 + 0x80),
                                   (undefined1 *)((long)puVar40 + 0x40));
                      plVar59 = *(long **)((long)puVar40 + 0x38);
                      if (*(char *)((long)puVar40 + 0x10) != -1) {
                        *(undefined8 *)((long)puVar40 + -8) = 0x48ae0f;
                        FUN_00281130((undefined1 *)((long)puVar40 + 0x10));
                      }
                      if (lVar45 != 0) {
                        *(undefined8 *)((long)puVar40 + -8) = 0x48ae1d;
                        free(pvVar58);
                      }
                      *(undefined8 *)((long)puVar40 + 0x47) = *(undefined8 *)((long)puVar40 + 0x188)
                      ;
                      *(undefined8 *)((long)puVar40 + 0x4f) = *(undefined8 *)((long)puVar40 + 400);
                      *(undefined8 *)((long)puVar40 + 0x57) = *(undefined8 *)((long)puVar40 + 0x198)
                      ;
                      *puVar26 = 5;
                      uVar61 = *(undefined8 *)((long)puVar40 + 0x40);
                      uVar6 = *(undefined8 *)((long)puVar40 + 0x48);
                      *(undefined8 *)(puVar26 + 0x10) = *(undefined8 *)((long)puVar40 + 0x4f);
                      *(undefined8 *)(puVar26 + 0x18) = *(undefined8 *)((long)puVar40 + 0x57);
                      *(undefined8 *)(puVar26 + 1) = uVar61;
                      *(undefined8 *)(puVar26 + 9) = uVar6;
                      *(undefined8 *)((long)puVar40 + 0x48) = 1;
                      *(undefined1 **)((long)puVar40 + 0x50) = puVar26;
                      *(undefined8 *)((long)puVar40 + 0x58) = 1;
                      *(undefined1 *)((long)puVar40 + 0x40) = 4;
                      *(undefined8 *)((long)puVar40 + -8) = 0x48ae97;
                      FUN_00553560((undefined1 *)((long)puVar40 + 0x10),
                                   (undefined1 *)((long)puVar40 + 0x158),
                                   (undefined1 *)((long)puVar40 + 0x170),
                                   (undefined1 *)((long)puVar40 + 0x40));
                      if (*(char *)((long)puVar40 + 0x10) != -1) {
                        *(undefined8 *)((long)puVar40 + -8) = 0x48aea8;
                        FUN_00281130((undefined1 *)((long)puVar40 + 0x10));
                      }
                      *(undefined8 *)((long)puVar40 + -8) = 0x48aeb3;
                      puVar22 = malloc(7);
                      if (puVar22 != (undefined4 *)0x0) {
                        *(undefined4 *)((long)puVar22 + 3) = 0x726f7272;
                        *puVar22 = 0x72457369;
                        *(undefined8 *)((long)puVar40 + 0x80) = 7;
                        *(undefined4 **)((long)puVar40 + 0x88) = puVar22;
                        *(undefined8 *)((long)puVar40 + 0x90) = 7;
                        *(undefined2 *)((long)puVar40 + 0x40) = 0x101;
                        *(undefined8 *)((long)puVar40 + -8) = 0x48af0f;
                        FUN_00553560((undefined1 *)((long)puVar40 + 0x10),
                                     (undefined1 *)((long)puVar40 + 0x158),
                                     (undefined1 *)((long)puVar40 + 0x80),
                                     (undefined1 *)((long)puVar40 + 0x40));
                        if (*(char *)((long)puVar40 + 0x10) != -1) {
                          *(undefined8 *)((long)puVar40 + -8) = 0x48af20;
                          FUN_00281130((undefined1 *)((long)puVar40 + 0x10));
                        }
                        *(undefined8 *)((long)puVar40 + 0x48) =
                             *(undefined8 *)((long)puVar40 + 0x158);
                        *(undefined8 *)((long)puVar40 + 0x50) =
                             *(undefined8 *)((long)puVar40 + 0x160);
                        *(undefined8 *)((long)puVar40 + 0x58) =
                             *(undefined8 *)((long)puVar40 + 0x168);
                        *(undefined1 *)((long)puVar40 + 0x40) = 5;
                        *(undefined8 *)((long)puVar40 + -8) = 0x48af5e;
                        FUN_00553560((undefined1 *)((long)puVar40 + 0x10),
                                     (undefined1 *)((long)puVar40 + 0x1a8),
                                     (undefined1 *)((long)puVar40 + 0x138),
                                     (undefined1 *)((long)puVar40 + 0x40));
                        if (*(char *)((long)puVar40 + 0x10) != -1) {
                          *(undefined8 *)((long)puVar40 + -8) = 0x48af6f;
                          FUN_00281130((undefined1 *)((long)puVar40 + 0x10));
                        }
                        *(undefined8 *)((long)puVar40 + 0x18) =
                             *(undefined8 *)((long)puVar40 + 0x1a8);
                        *(undefined8 *)((long)puVar40 + 0x20) =
                             *(undefined8 *)((long)puVar40 + 0x1b0);
                        *(undefined8 *)((long)puVar40 + 0x28) =
                             *(undefined8 *)((long)puVar40 + 0x1b8);
                        *(undefined1 *)((long)puVar40 + 0x10) = 5;
                        if (*(long *)((long)puVar40 + 0x1c8) != 0) {
                          *(undefined8 *)((long)puVar40 + -8) = 0x48afab;
                          free(*(void **)((long)puVar40 + 0x1d0));
                        }
LAB_0048b469:
                        *(undefined8 *)((long)puVar40 + -8) = 0x48b476;
                        FUN_00281130((undefined1 *)((long)puVar40 + 0x110));
LAB_0048b476:
                        lVar45 = *(long *)(*(long *)((long)puVar40 + 8) + 0x68);
                        piVar28 = (int *)(lVar45 + 0x10);
                        LOCK();
                        bVar64 = *(int *)(lVar45 + 0x10) == 0;
                        if (bVar64) {
                          *(int *)(lVar45 + 0x10) = 1;
                        }
                        UNLOCK();
                        if (!bVar64) {
                          *(undefined8 *)((long)puVar40 + -8) = 0x48b78d;
                          FUN_00694de0(piVar28);
                        }
                        if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
                          bVar16 = 0;
                          cVar17 = *(char *)(lVar45 + 0x14);
                        }
                        else {
                          *(undefined8 *)((long)puVar40 + -8) = 0x48b7ac;
                          bVar16 = FUN_00694c00();
                          bVar16 = bVar16 ^ 1;
                          cVar17 = *(char *)(lVar45 + 0x14);
                        }
                        if (cVar17 != '\0') {
                    /* WARNING: Read-only address (ram,0x00152e70) is written */
                    /* WARNING: Read-only address (ram,0x00153ce0) is written */
                    /* WARNING: Read-only address (ram,0x001549d0) is written */
                    /* WARNING: Read-only address (ram,0x0015ac30) is written */
                    /* WARNING: Read-only address (ram,0x0015ac84) is written */
                          *(int **)((long)puVar40 + 0xc0) = piVar28;
                          *(byte *)((long)puVar40 + 200) = bVar16;
                    /* WARNING: Subroutine does not return */
                          *(undefined **)((long)puVar40 + -8) = &UNK_0048b7f5;
                          FUN_0065c9e0(&DAT_0016fbd7,0xd,(undefined1 *)((long)puVar40 + 0xc0),
                                       &PTR_FUN_0070a248,&PTR_s_src_mcp_stdio_rs_0070a058);
                        }
                    /* WARNING: Read-only address (ram,0x00152e70) is written */
                    /* WARNING: Read-only address (ram,0x00153ce0) is written */
                    /* WARNING: Read-only address (ram,0x001549d0) is written */
                    /* WARNING: Read-only address (ram,0x0015ac30) is written */
                    /* WARNING: Read-only address (ram,0x0015ac84) is written */
                        *(undefined8 *)((long)puVar40 + -8) = 0x48b4de;
                        FUN_0021c9b0((undefined1 *)((long)puVar40 + 0xc0),lVar45 + 0x18,
                                     *(undefined8 *)((long)puVar40 + 0xb8),
                                     *(undefined8 *)((long)puVar40 + 0x208));
                        if (0 < *(long *)((long)puVar40 + 0xc0)) {
                          *(undefined8 *)((long)puVar40 + -8) = 0x48b4f7;
                          free(*(void **)((long)puVar40 + 200));
                        }
                        if ((bVar16 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
                          *(undefined8 *)((long)puVar40 + -8) = 0x48b85c;
                          cVar17 = FUN_00694c00();
                          if (cVar17 == '\0') {
                            *(undefined1 *)(lVar45 + 0x14) = 1;
                          }
                        }
                        LOCK();
                        iVar19 = *piVar28;
                        *piVar28 = 0;
                        UNLOCK();
                        if (iVar19 == 2) {
                          *(undefined8 *)((long)puVar40 + -8) = 0x48b814;
                          syscall(0xca);
                        }
                        *(undefined8 *)((long)puVar40 + 0xd0) =
                             *(undefined8 *)((long)puVar40 + 0x20);
                        *(undefined8 *)((long)puVar40 + 0xd8) =
                             *(undefined8 *)((long)puVar40 + 0x28);
                        *(undefined8 *)((long)puVar40 + 0xc0) =
                             *(undefined8 *)((long)puVar40 + 0x10);
                        *(undefined8 *)((long)puVar40 + 200) = *(undefined8 *)((long)puVar40 + 0x18)
                        ;
                        puVar23 = *(undefined8 **)((long)puVar40 + 8);
                        *(undefined1 *)((long)puVar40 + 0xe0) = *(undefined1 *)(puVar23 + 0x10);
                        *(undefined8 *)((long)puVar40 + 0xe8) = 0xffffffffffffffff;
                        uVar61 = *puVar23;
                        uVar6 = puVar23[1];
                        *(undefined8 *)((long)puVar40 + -8) = 0x48b576;
                        FUN_004dc5c0((undefined1 *)((long)puVar40 + 0x40),uVar61,uVar6,
                                     (undefined1 *)((long)puVar40 + 0xc0));
                        lVar45 = *(long *)((long)puVar40 + 0x68);
                        if (lVar45 != -2) {
                          *(undefined8 *)((long)puVar40 + -8) = 0x48b58b;
                          FUN_00281130((undefined1 *)((long)puVar40 + 0x40));
                          if ((int)lVar45 != -1) {
                            *(undefined8 *)((long)puVar40 + -8) = 0x48b59e;
                            FUN_00252ac0(lVar45,*(undefined8 *)((long)puVar40 + 0x70));
                          }
                        }
                        *(undefined8 *)((long)puVar40 + -8) = 0x48b5ab;
                        FUN_00281130((undefined1 *)((long)puVar40 + 0x230));
                        if (*(long *)((long)puVar40 + 0x210) != 0) {
                          *(undefined8 *)((long)puVar40 + -8) = 0x48b5c4;
                          free(*(void **)((long)puVar40 + 0xb8));
                        }
                        if (*(long *)((long)puVar40 + 0x218) != 0) {
                          *(undefined8 *)((long)puVar40 + -8) = 0x48b5dd;
                          free(*(void **)((long)puVar40 + 0xf8));
                        }
                        *(undefined8 *)((long)puVar40 + -8) = 0x48b5ea;
                        FUN_00281130((undefined1 *)((long)puVar40 + 0x1e0));
                        if (*(long *)((long)puVar40 + 0x108) != 0) {
                          *(undefined8 *)((long)puVar40 + -8) = 0x48b603;
                          free(*(void **)((long)puVar40 + 0x100));
                        }
                        LOCK();
                        plVar59[2] = plVar59[2] + -1;
                        UNLOCK();
                        LOCK();
                        *plVar59 = *plVar59 + -1;
                        UNLOCK();
                        if (*plVar59 == 0) {
                          *(undefined8 *)((long)puVar40 + -8) = 0x48b617;
                          FUN_00553ed0(plVar59);
                        }
                        *(undefined8 *)((long)puVar40 + -8) = 0x48b624;
                        FUN_00281130(*(undefined8 *)((long)puVar40 + 0x220));
                        *(undefined8 *)((long)puVar40 + -8) = 0x48b62e;
                        FUN_00281130(*(undefined8 *)((long)puVar40 + 0x78));
                        plVar59 = (long *)puVar23[0xd];
                        LOCK();
                        *plVar59 = *plVar59 + -1;
                        UNLOCK();
                        if (*plVar59 == 0) {
                          uVar61 = puVar23[0xd];
                          *(undefined8 *)((long)puVar40 + -8) = 0x48b641;
                          FUN_00554830(uVar61);
                          plVar59 = (long *)puVar23[0xe];
                          LOCK();
                          *plVar59 = *plVar59 + -1;
                          lVar45 = *plVar59;
                          UNLOCK();
                        }
                        else {
                          plVar59 = (long *)puVar23[0xe];
                          LOCK();
                          *plVar59 = *plVar59 + -1;
                          lVar45 = *plVar59;
                          UNLOCK();
                        }
                        if (lVar45 == 0) {
                          uVar61 = puVar23[0xe];
                          *(undefined8 *)((long)puVar40 + -8) = 0x48b68f;
                          FUN_00555140(uVar61);
                          plVar59 = (long *)puVar23[0xf];
                          LOCK();
                          *plVar59 = *plVar59 + -1;
                          lVar45 = *plVar59;
                          UNLOCK();
                        }
                        else {
                          plVar59 = (long *)puVar23[0xf];
                          LOCK();
                          *plVar59 = *plVar59 + -1;
                          lVar45 = *plVar59;
                          UNLOCK();
                        }
                        if (lVar45 == 0) {
                          uVar61 = puVar23[0xf];
                          *(undefined8 *)((long)puVar40 + -8) = 0x48b65e;
                          FUN_00553e40(uVar61);
                        }
                        uVar61 = *puVar23;
                        uVar6 = puVar23[1];
                        *(undefined8 *)((long)puVar40 + -8) = 0x48b66a;
                        pcVar30 = (code *)FUN_002529b0(uVar61,uVar6);
                        return pcVar30;
                      }
                      goto LAB_0048ba66;
                    }
                  }
                    /* WARNING: Subroutine does not return */
                  *(undefined **)((long)puVar40 + -8) = &UNK_0048ba89;
                  FUN_006516ab(1,4);
                }
              }
            }
                    /* WARNING: Subroutine does not return */
            *(undefined **)((long)puVar40 + -8) = &UNK_0048b9c9;
            FUN_006516ab(1,uVar61);
          }
          *(undefined8 *)((long)puVar40 + 0x1a8) = *(undefined8 *)((long)puVar40 + 0xc0);
          *(undefined8 *)((long)puVar40 + 0x138) = 0;
          *(undefined8 *)((long)puVar40 + 0x148) = 0;
          uVar61 = 7;
          *(undefined8 *)((long)puVar40 + -8) = 0x489d5f;
          puVar22 = malloc(7);
          if (puVar22 != (undefined4 *)0x0) {
            *(undefined4 *)((long)puVar22 + 3) = 0x6370726e;
            *puVar22 = 0x6e6f736a;
            *(undefined8 *)((long)puVar40 + 0x80) = 7;
            *(undefined4 **)((long)puVar40 + 0x88) = puVar22;
            *(undefined8 *)((long)puVar40 + 0x90) = 7;
            *(undefined8 *)((long)puVar40 + -8) = 0x489da8;
            puVar25 = malloc(3);
            if (puVar25 == (undefined2 *)0x0) {
                    /* WARNING: Subroutine does not return */
              *(undefined **)((long)puVar40 + -8) = &UNK_0048ba9d;
              FUN_006516ab(1,3);
            }
            *(undefined1 *)(puVar25 + 1) = 0x30;
            *puVar25 = 0x2e32;
            *(undefined1 *)((long)puVar40 + 0x40) = 3;
            *(undefined8 *)((long)puVar40 + 0x48) = 3;
            *(undefined2 **)((long)puVar40 + 0x50) = puVar25;
            *(undefined8 *)((long)puVar40 + 0x58) = 3;
            *(undefined8 *)((long)puVar40 + -8) = 0x489df5;
            FUN_00553560((undefined1 *)((long)puVar40 + 0x10),(undefined1 *)((long)puVar40 + 0x138),
                         (undefined1 *)((long)puVar40 + 0x80),(undefined1 *)((long)puVar40 + 0x40));
            if (*(char *)((long)puVar40 + 0x10) != -1) {
              *(undefined8 *)((long)puVar40 + -8) = 0x489e06;
              FUN_00281130((undefined1 *)((long)puVar40 + 0x10));
            }
            uVar61 = 2;
            *(undefined8 *)((long)puVar40 + -8) = 0x489e17;
            puVar25 = malloc(2);
            if (puVar25 != (undefined2 *)0x0) {
              *puVar25 = 0x6469;
              *(undefined8 *)((long)puVar40 + 0x80) = 2;
              *(undefined2 **)((long)puVar40 + 0x88) = puVar25;
              *(undefined8 *)((long)puVar40 + 0x90) = 2;
              *(undefined8 *)((long)puVar40 + -8) = 0x489e57;
              FUN_002cea30((undefined1 *)((long)puVar40 + 0x40),
                           *(undefined8 *)((long)puVar40 + 0x78));
              if (*(char *)((long)puVar40 + 0x40) == -1) {
                *(undefined8 *)((long)puVar40 + 0x10) = *(undefined8 *)((long)puVar40 + 0x48);
                    /* WARNING: Subroutine does not return */
                *(undefined **)((long)puVar40 + -8) = &UNK_0048b8af;
                FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,
                             (undefined1 *)((long)puVar40 + 0x10),&PTR_FUN_0070a488,
                             &PTR_s_src_mcp_stdio_rs_0070a040);
              }
              *(undefined8 *)((long)puVar40 + 0x20) = *(undefined8 *)((long)puVar40 + 0x50);
              *(undefined8 *)((long)puVar40 + 0x28) = *(undefined8 *)((long)puVar40 + 0x58);
              *(undefined8 *)((long)puVar40 + 0x10) = *(undefined8 *)((long)puVar40 + 0x40);
              *(undefined8 *)((long)puVar40 + 0x18) = *(undefined8 *)((long)puVar40 + 0x48);
              *(undefined8 *)((long)puVar40 + -8) = 0x489e95;
              FUN_00553560((undefined1 *)((long)puVar40 + 0x40),
                           (undefined1 *)((long)puVar40 + 0x138),
                           (undefined1 *)((long)puVar40 + 0x80),(undefined1 *)((long)puVar40 + 0x10)
                          );
              if (*(char *)((long)puVar40 + 0x40) != -1) {
                *(undefined8 *)((long)puVar40 + -8) = 0x489ea6;
                FUN_00281130((undefined1 *)((long)puVar40 + 0x40));
              }
              uVar61 = 6;
              *(undefined8 *)((long)puVar40 + -8) = 0x489eb7;
              puVar22 = malloc(6);
              if (puVar22 != (undefined4 *)0x0) {
                *(undefined2 *)(puVar22 + 1) = 0x746c;
                *puVar22 = 0x75736572;
                *(undefined8 *)((long)puVar40 + 0x158) = 6;
                *(undefined4 **)((long)puVar40 + 0x160) = puVar22;
                *(undefined8 *)((long)puVar40 + 0x168) = 6;
                *(undefined8 *)((long)puVar40 + 0x170) = 0;
                *(undefined8 *)((long)puVar40 + 0x180) = 0;
                *(undefined8 *)((long)puVar40 + -8) = 0x489f12;
                puVar24 = malloc(7);
                if (puVar24 == (undefined4 *)0x0) {
LAB_0048b9ce:
                    /* WARNING: Subroutine does not return */
                  *(undefined **)((long)puVar40 + -8) = &UNK_0048b9dd;
                  FUN_006516ab(1,7);
                }
                *(undefined4 *)((long)puVar24 + 3) = 0x746e6574;
                *puVar24 = 0x746e6f63;
                *(undefined8 *)((long)puVar40 + 0x188) = 7;
                *(undefined4 **)((long)puVar40 + 400) = puVar24;
                *(undefined8 *)((long)puVar40 + 0x198) = 7;
                *(undefined8 *)((long)puVar40 + -8) = 0x489f56;
                puVar26 = malloc(0x20);
                if (puVar26 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
                  *(undefined **)((long)puVar40 + -8) = &UNK_0048b828;
                  FUN_006517b2(8,0x20);
                }
                *(undefined4 **)((long)puVar40 + 0xb0) = puVar24;
                *(undefined8 *)((long)puVar40 + 0x110) = 0;
                *(undefined8 *)((long)puVar40 + 0x120) = 0;
                *(undefined8 *)((long)puVar40 + -8) = 0x489f8d;
                puVar24 = malloc(4);
                *(undefined4 **)((long)puVar40 + 0xa8) = puVar22;
                if (puVar24 != (undefined4 *)0x0) {
                  *puVar24 = 0x65707974;
                  *(undefined8 *)((long)puVar40 + 0x80) = 4;
                  *(undefined4 **)((long)puVar40 + 0x88) = puVar24;
                  *(undefined8 *)((long)puVar40 + 0x90) = 4;
                  *(undefined8 *)((long)puVar40 + -8) = 0x489fd2;
                  puVar22 = malloc(4);
                  if (puVar22 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
                    *(undefined **)((long)puVar40 + -8) = &UNK_0048bab1;
                    FUN_006516ab(1,4);
                  }
                  *puVar22 = 0x74786574;
                  *(undefined1 *)((long)puVar40 + 0x40) = 3;
                  *(undefined8 *)((long)puVar40 + 0x48) = 4;
                  *(undefined4 **)((long)puVar40 + 0x50) = puVar22;
                  *(undefined8 *)((long)puVar40 + 0x58) = 4;
                  *(undefined8 *)((long)puVar40 + -8) = 0x48a01c;
                  FUN_00553560((undefined1 *)((long)puVar40 + 0x10),
                               (undefined1 *)((long)puVar40 + 0x110),
                               (undefined1 *)((long)puVar40 + 0x80),
                               (undefined1 *)((long)puVar40 + 0x40));
                  if (*(char *)((long)puVar40 + 0x10) != -1) {
                    *(undefined8 *)((long)puVar40 + -8) = 0x48a02d;
                    FUN_00281130((undefined1 *)((long)puVar40 + 0x10));
                  }
                  *(undefined8 *)((long)puVar40 + -8) = 0x48a038;
                  puVar22 = malloc(4);
                  if (puVar22 != (undefined4 *)0x0) {
                    *puVar22 = 0x74786574;
                    *(undefined8 *)((long)puVar40 + 0x80) = 4;
                    *(undefined4 **)((long)puVar40 + 0x88) = puVar22;
                    *(undefined8 *)((long)puVar40 + 0x90) = 4;
                    *(undefined1 **)((long)puVar40 + 0x10) = (undefined1 *)((long)puVar40 + 0x1a8);
                    *(code **)((long)puVar40 + 0x18) = FUN_0065fef0;
                    *(undefined8 *)((long)puVar40 + -8) = 0x48a099;
                    FUN_00651c70((undefined1 *)((long)puVar40 + 0x40),&DAT_00162e6d,
                                 (undefined1 *)((long)puVar40 + 0x10));
                    lVar45 = *(long *)((long)puVar40 + 0x40);
                    pvVar58 = *(void **)((long)puVar40 + 0x48);
                    sVar55 = *(size_t *)((long)puVar40 + 0x50);
                    if (sVar55 == 0) {
                      pvVar43 = (void *)0x1;
                    }
                    else {
                      *(undefined8 *)((long)puVar40 + -8) = 0x48a0ba;
                      pvVar43 = malloc(sVar55);
                      if (pvVar43 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                        *(undefined **)((long)puVar40 + -8) = &UNK_0048bb13;
                        FUN_006516ab(1,sVar55);
                      }
                      *(undefined8 *)((long)puVar40 + -8) = 0x48a0d5;
                      memcpy(pvVar43,pvVar58,sVar55);
                    }
                    *(undefined1 *)((long)puVar40 + 0x40) = 3;
                    *(size_t *)((long)puVar40 + 0x48) = sVar55;
                    *(void **)((long)puVar40 + 0x50) = pvVar43;
                    *(size_t *)((long)puVar40 + 0x58) = sVar55;
                    *(undefined8 *)((long)puVar40 + -8) = 0x48a545;
                    FUN_00553560((undefined1 *)((long)puVar40 + 0x10),
                                 (undefined1 *)((long)puVar40 + 0x110),
                                 (undefined1 *)((long)puVar40 + 0x80),
                                 (undefined1 *)((long)puVar40 + 0x40));
                    plVar59 = *(long **)((long)puVar40 + 0x38);
                    if (*(char *)((long)puVar40 + 0x10) != -1) {
                      *(undefined8 *)((long)puVar40 + -8) = 0x48a560;
                      FUN_00281130((undefined1 *)((long)puVar40 + 0x10));
                    }
                    if (lVar45 != 0) {
                      *(undefined8 *)((long)puVar40 + -8) = 0x48a56e;
                      free(pvVar58);
                    }
                    *(undefined8 *)((long)puVar40 + 0x47) = *(undefined8 *)((long)puVar40 + 0x110);
                    *(undefined8 *)((long)puVar40 + 0x4f) = *(undefined8 *)((long)puVar40 + 0x118);
                    *(undefined8 *)((long)puVar40 + 0x57) = *(undefined8 *)((long)puVar40 + 0x120);
                    *puVar26 = 5;
                    uVar61 = *(undefined8 *)((long)puVar40 + 0x40);
                    uVar6 = *(undefined8 *)((long)puVar40 + 0x48);
                    *(undefined8 *)(puVar26 + 0x10) = *(undefined8 *)((long)puVar40 + 0x4f);
                    *(undefined8 *)(puVar26 + 0x18) = *(undefined8 *)((long)puVar40 + 0x57);
                    *(undefined8 *)(puVar26 + 1) = uVar61;
                    *(undefined8 *)(puVar26 + 9) = uVar6;
                    *(undefined8 *)((long)puVar40 + 0x48) = 1;
                    *(undefined1 **)((long)puVar40 + 0x50) = puVar26;
                    *(undefined8 *)((long)puVar40 + 0x58) = 1;
                    *(undefined1 *)((long)puVar40 + 0x40) = 4;
                    *(undefined8 *)((long)puVar40 + -8) = 0x48a5eb;
                    FUN_00553560((undefined1 *)((long)puVar40 + 0x10),
                                 (undefined1 *)((long)puVar40 + 0x170),
                                 (undefined1 *)((long)puVar40 + 0x188),
                                 (undefined1 *)((long)puVar40 + 0x40));
                    if (*(char *)((long)puVar40 + 0x10) != -1) {
                      *(undefined8 *)((long)puVar40 + -8) = 0x48a5fc;
                      FUN_00281130((undefined1 *)((long)puVar40 + 0x10));
                    }
                    *(undefined8 *)((long)puVar40 + -8) = 0x48a607;
                    puVar22 = malloc(7);
                    if (puVar22 != (undefined4 *)0x0) {
                      *(undefined4 *)((long)puVar22 + 3) = 0x726f7272;
                      *puVar22 = 0x72457369;
                      *(undefined8 *)((long)puVar40 + 0x80) = 7;
                      *(undefined4 **)((long)puVar40 + 0x88) = puVar22;
                      *(undefined8 *)((long)puVar40 + 0x90) = 7;
                      *(undefined2 *)((long)puVar40 + 0x40) = 0x101;
                      *(undefined8 *)((long)puVar40 + -8) = 0x48a663;
                      FUN_00553560((undefined1 *)((long)puVar40 + 0x10),
                                   (undefined1 *)((long)puVar40 + 0x170),
                                   (undefined1 *)((long)puVar40 + 0x80),
                                   (undefined1 *)((long)puVar40 + 0x40));
                      if (*(char *)((long)puVar40 + 0x10) != -1) {
                        *(undefined8 *)((long)puVar40 + -8) = 0x48a674;
                        FUN_00281130((undefined1 *)((long)puVar40 + 0x10));
                      }
                      *(undefined8 *)((long)puVar40 + 0x48) = *(undefined8 *)((long)puVar40 + 0x170)
                      ;
                      *(undefined8 *)((long)puVar40 + 0x50) = *(undefined8 *)((long)puVar40 + 0x178)
                      ;
                      *(undefined8 *)((long)puVar40 + 0x58) = *(undefined8 *)((long)puVar40 + 0x180)
                      ;
                      *(undefined1 *)((long)puVar40 + 0x40) = 5;
                      *(undefined8 *)((long)puVar40 + -8) = 0x48a6b2;
                      FUN_00553560((undefined1 *)((long)puVar40 + 0x10),
                                   (undefined1 *)((long)puVar40 + 0x138),
                                   (undefined1 *)((long)puVar40 + 0x158),
                                   (undefined1 *)((long)puVar40 + 0x40));
                      if (*(char *)((long)puVar40 + 0x10) != -1) {
                        *(undefined8 *)((long)puVar40 + -8) = 0x48a6c3;
                        FUN_00281130((undefined1 *)((long)puVar40 + 0x10));
                      }
                      *(undefined8 *)((long)puVar40 + 0x18) = *(undefined8 *)((long)puVar40 + 0x138)
                      ;
                      *(undefined8 *)((long)puVar40 + 0x20) = *(undefined8 *)((long)puVar40 + 0x140)
                      ;
                      *(undefined8 *)((long)puVar40 + 0x28) = *(undefined8 *)((long)puVar40 + 0x148)
                      ;
                      *(undefined1 *)((long)puVar40 + 0x10) = 5;
                      uVar20 = *(ulong *)((long)puVar40 + 0x1a8);
                      if ((1 < ((uint)uVar20 & 3) - 2) && ((uVar20 & 3) != 0)) {
                        pcVar30 = *(code **)(uVar20 + 0x17);
                        *(undefined8 *)((long)puVar40 + -8) = 0x48a70b;
                        (*pcVar30)(uVar20 - 1);
                      }
                      goto LAB_0048b476;
                    }
                    goto LAB_0048b9ce;
                  }
                }
                    /* WARNING: Subroutine does not return */
                *(undefined **)((long)puVar40 + -8) = &UNK_0048b9f1;
                FUN_006516ab(1,4);
              }
            }
          }
                    /* WARNING: Subroutine does not return */
          *(undefined **)((long)puVar40 + -8) = &UNK_0048b9a5;
          FUN_006516ab(1,uVar61);
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    *(undefined **)((long)puVar40 + -8) = &UNK_0048b993;
    FUN_006516ab(1,uVar61);
  case (code)0xf:
    _UNK_0015ac30 = 0x32a573;
    _UNK_0015ac84 = 0x32c009;
    return pcVar21;
  case (code)0x10:
    *(int *)(param_2 + 0x13) = *(int *)(param_2 + 0x13) + 1;
    goto code_r0x0048cb37;
  case (code)0x11:
  case (code)0x17:
    param_3 = &PTR_s__work_vendor_tokio_1_54_1_src_pr_00712b20;
    goto LAB_0048cb2b;
  case (code)0x12:
    *(uint *)param_1 = *(uint *)param_1 - 1;
    *pcVar21 = (code)((char)*pcVar21 + bVar16);
    *(code **)(param_2 + 0xb0) = pcVar21;
    *(undefined ***)(param_2 + 0xb8) = param_3;
    *(long *)(param_2 + 0xc0) = 2;
    *(undefined ***)(param_2 + 0x110) = param_3;
    *(uint *)(param_2 + 0x118) = (uint)unaff_R12;
    *(code **)(param_2 + 0x120) = param_2;
    param_2[0x138] = (code)0x0;
    param_1 = param_2 + 0xb0;
    if ((char)in_FS_OFFSET[-0x16] == '\0') {
LAB_0048c805:
      unaff_R12 = (code *)(ulong)(byte)(*(byte *)((long)in_FS_OFFSET + -0xb4) ^ 1 |
                                       *(char *)((long)in_FS_OFFSET + -0xb3) != '\0');
    }
    else {
      unaff_R12 = (code *)CONCAT71((int7)((ulong)unaff_R12 >> 8),2);
      if ((char)in_FS_OFFSET[-0x16] != '\x02') {
        pcStack_1f0 = (code *)0x48cafc;
        FUN_006bb7e0(*in_FS_OFFSET + -0xf8,&LAB_006d6cd0);
        *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
        goto LAB_0048c805;
      }
    }
    param_3 = (undefined **)(ulong)((char)unaff_R12 == '\x02');
    pcStack_1f0 = (code *)0x48c841;
    FUN_00368870(&uStack_1e8,param_2 + 0x120);
    if (uStack_1e8 == 2) {
      pcVar21 = (code *)0x1;
      pcVar30 = (code *)0x3;
      unaff_RBP = (code *)0x2;
      in_stack_fffffffffffffe28 = unaff_R13;
      goto code_r0x0048c84e;
    }
    unaff_R12 = (code *)CONCAT17(uStack_1d9,uStack_1e0);
    lVar45 = *(long *)param_1;
    uVar48 = uStack_1e8;
    goto joined_r0x0048c883;
  case (code)0x13:
code_r0x0048c84e:
    cVar15 = SUB81(pcVar30,0);
    if (*(uint *)param_1 == 2) goto LAB_0048cab9;
    pcStack_1f0 = (code *)0x48c872;
    cVar17 = FUN_006f5e40(((byte)param_3 | (byte)unaff_R12) & 1,param_1,
                          *(long *)in_stack_fffffffffffffe28);
    pcVar21 = (code *)0x1;
    if (cVar17 != '\0') goto LAB_0048cab9;
    lVar45 = *(long *)param_1;
    uVar48 = (uint)unaff_RBP;
    unaff_R13 = in_stack_fffffffffffffe28;
joined_r0x0048c883:
    if (lVar45 != 2) {
      if (lVar45 == 0) {
        plVar59 = *(long **)(param_2 + 0xb8);
        LOCK();
        *plVar59 = *plVar59 + -1;
        UNLOCK();
        if (*plVar59 == 0) {
          pcStack_1f0 = (code *)&LAB_0048c909;
          FUN_006d78f0(*(long *)(param_2 + 0xb8));
        }
      }
      else {
        plVar59 = *(long **)(param_2 + 0xb8);
        LOCK();
        *plVar59 = *plVar59 + -1;
        UNLOCK();
        if (*plVar59 == 0) {
          pcStack_1f0 = (code *)0x48c8ee;
          FUN_006d7950(*(long *)(param_2 + 0xb8));
        }
      }
      pcStack_1f0 = (code *)&LAB_0048c915;
      FUN_00245620(param_2 + 0xc0);
    }
    if (((uVar48 == 1) && (1 < ((uint)unaff_R12 & 3) - 2)) && (((ulong)unaff_R12 & 3) != 0)) {
      pcStack_1f0 = (code *)&LAB_0048c937;
      (**(code **)(unaff_R12 + 0x17))(unaff_R12 + -1);
    }
    if (*(long *)(param_2 + 0x60) == -2) {
LAB_0048ca89:
      pcStack_1f0 = (code *)0x48ca91;
      FUN_00281630(param_2);
      cVar15 = (code)0x1;
      pcVar21 = (code *)0x0;
LAB_0048cab9:
      param_2[0xa8] = cVar15;
      return pcVar21;
    }
    iVar19 = (int)*(long *)(param_2 + 0x60);
    if (iVar19 == -1) {
      if (*(uint *)(param_2 + 0x78) != 2) goto LAB_0048c96f;
      param_3 = &PTR_s__work_vendor_tokio_1_54_1_src_pr_00712b08;
    }
    else {
      if (iVar19 != 2) {
LAB_0048c96f:
        *(code **)(param_2 + 0xb0) = param_2;
        param_3 = (undefined **)(param_2 + 0xd8);
        param_2[0xd8] = (code)0x0;
        unaff_R12 = param_2;
        if (iVar19 == -2) {
LAB_0048c9da:
          *(code **)(param_2 + 0xb8) = unaff_R12;
          param_2[0xd0] = (code)0x0;
          pcStack_1f0 = (code *)0x48c9fa;
          FUN_00368870(&uStack_1e8,param_2 + 0xb8,unaff_R13);
          if (uStack_1e8 == 2) {
            *(undefined1 *)param_3 = 3;
code_r0x0048ca0a:
            pcVar21 = (code *)0x1;
            cVar15 = (code)0x4;
            goto LAB_0048cab9;
          }
          if ((uStack_1e8 & 1) == 0) {
            uVar20 = 0;
          }
          else {
            uVar20 = CONCAT17(uStack_1d9,uStack_1e0);
          }
        }
        else {
          if (iVar19 == -1) {
            if (*(uint *)(param_2 + 0x78) == 2) {
              ppuVar60 = &PTR_s__work_vendor_tokio_1_54_1_src_pr_00712b38;
              goto LAB_0048cb4e;
            }
            pcVar30 = param_2 + 0x78;
code_r0x0048c9a2:
            pcStack_1f0 = (code *)0x48c9a7;
            uVar20 = FUN_006c37c0(pcVar30);
          }
          else {
            if (iVar19 == 2) {
              ppuVar60 = &PTR_s__work_vendor_tokio_1_54_1_src_pr_00712b50;
LAB_0048cb4e:
                    /* WARNING: Subroutine does not return */
              pcStack_1f0 = (code *)&LAB_0048cb5f;
              FUN_0065c9a0(&DAT_0018e488,0x13,ppuVar60);
            }
            pcStack_1f0 = (code *)0x48c9c8;
            uVar20 = FUN_006c37c0(param_2 + 0x80);
          }
          if (uVar20 == 0) {
            unaff_R12[0xa0] = (code)0x0;
            goto LAB_0048c9da;
          }
        }
        *(undefined1 *)param_3 = 1;
        if (((uVar20 != 0) && (1 < ((uint)uVar20 & 3) - 2)) && ((uVar20 & 3) != 0)) {
          pcStack_1f0 = (code *)&LAB_0048ca38;
          (**(code **)(uVar20 + 0x17))(uVar20 - 1);
        }
        *(code **)(param_2 + 0xb0) = param_2;
        param_2[200] = (code)0x0;
        pcStack_1f0 = (code *)0x48ca58;
        FUN_00368870(&uStack_1e8,param_2 + 0xb0,unaff_R13);
        if (uStack_1e8 == 2) {
          pcVar21 = (code *)0x1;
          cVar15 = (code)0x5;
          goto LAB_0048cab9;
        }
        if (uStack_1e8 != 0) {
          if ((1 < ((uint)uStack_1e0 & 3) - 2) && ((uStack_1e0 & 3) != 0)) {
            pcStack_1f0 = (code *)&LAB_0048ca89;
            (**(code **)(CONCAT17(uStack_1d9,uStack_1e0) + 0x17))
                      (CONCAT17(uStack_1d9,uStack_1e0) + -1);
          }
        }
        goto LAB_0048ca89;
      }
      param_3 = &PTR_s__work_vendor_tokio_1_54_1_src_pr_00712b20;
    }
LAB_0048cb2b:
    param_1 = (code *)&DAT_0018e488;
    param_2 = (code *)0x13;
code_r0x0048cb37:
                    /* WARNING: Subroutine does not return */
    pcStack_1f0 = (code *)&UNK_0048cb3c;
    FUN_0065c9a0(param_1,param_2,param_3);
  case (code)0x14:
    goto code_r0x0048ca0a;
  case (code)0x15:
    _UNK_0015ac30 = 0x32a573;
    _UNK_0015ac84 = 0x32c009;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x16:
    uVar48 = uVar48 + *(uint *)pcVar21 + (uint)bVar64;
    *(char *)(ulong)uVar48 = *(char *)(ulong)uVar48 + (char)uVar48;
    goto code_r0x0048cb37;
  case (code)0x18:
    pcVar30 = (code *)((ulong)auStack_170 & 0xffffffff);
    goto code_r0x0048c9a2;
  case (code)0x19:
    *(int *)(&UNK_0015ac53 + uVar20) = *(int *)(&UNK_0015ac53 + uVar20) + -1;
    puVar38 = (uint *)CONCAT44(uStack_1e4,uStack_1e8);
    goto LAB_0048f3a5;
  case (code)0x1a:
    *pcVar21 = (code)((char)*pcVar21 - bVar16);
    puVar38 = &uStack_1e8;
    goto code_r0x0048f3d1;
  case (code)0x1b:
    puVar38 = &uStack_1e8;
LAB_0048f3a5:
    **(undefined1 (**) [16])((long)puVar38 + 0x10) = (undefined1  [16])0x0;
    param_2 = *(code **)((long)puVar38 + 8);
    *(undefined8 *)((long)puVar38 + -8) = 0x48f3c7;
    ppuVar60 = (undefined **)read(0,param_2,0x2000);
    if (ppuVar60 != (undefined **)0xffffffffffffffff) goto LAB_0048f4f2;
code_r0x0048f3d1:
    *(undefined8 *)((long)puVar38 + -8) = 0x48f3d7;
    piVar28 = __errno_location();
    if (*piVar28 == 9) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
      *(undefined1 (*) [16])((long)puVar38 + 0x120) = (undefined1  [16])0x0;
      *(undefined1 *)((long)puVar38 + 0x130) = 0;
      ppuVar35 = (undefined **)0x0;
      goto LAB_0048f584;
    }
    ppuVar60 = (undefined **)((long)*piVar28 << 0x20 | 2);
    PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
code_r0x0048f42c:
    pcVar30 = *(code **)(PTR_PTR_00715df0 + 0x10);
    *(undefined8 *)((long)puVar38 + -8) = 0x48f43d;
    cVar17 = (*pcVar30)();
    if (cVar17 != '\0') {
LAB_0048f2c5:
      do {
        ppuVar35 = *(undefined ***)(unaff_R13 + 0x18);
        ppuVar34 = *(undefined ***)(unaff_R13 + 0x20);
        if ((ppuVar34 == ppuVar35) && (*(ulong *)(unaff_R13 + 0x10) < 0x2001)) goto LAB_0048f3a5;
        pvVar58 = *(void **)(unaff_R13 + 8);
        ppuVar60 = (undefined **)((long)ppuVar34 - (long)ppuVar35);
        if (ppuVar34 < ppuVar35 || ppuVar60 == (undefined **)0x0) {
          uVar20 = *(ulong *)(unaff_R13 + 0x10);
          cVar15 = unaff_R13[0x28];
          if (0x7ffffffffffffffe < uVar20) {
            uVar20 = 0x7fffffffffffffff;
          }
          *(undefined8 *)((long)puVar38 + -8) = 0x48f33f;
          ppuVar34 = (undefined **)read(0,pvVar58,uVar20);
          if (ppuVar34 == (undefined **)0xffffffffffffffff) {
            *(undefined8 *)((long)puVar38 + -8) = 0x48f34f;
            piVar28 = __errno_location();
            if (*piVar28 != 9) {
              ppuVar60 = (undefined **)((long)*piVar28 << 0x20 | 2);
              PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
              **(undefined1 (**) [16])((long)puVar38 + 0x10) = (undefined1  [16])0x0;
              unaff_R13[0x28] = cVar15;
              goto code_r0x0048f42c;
            }
            PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
            ppuVar34 = (undefined **)0x0;
          }
          *(undefined ***)(unaff_R13 + 0x20) = ppuVar34;
          unaff_R13[0x28] = cVar15;
          ppuVar35 = (undefined **)0x0;
          ppuVar60 = ppuVar34;
LAB_0048f4bc:
          if ((undefined **)0x1fff < ppuVar60) {
            ppuVar60 = (undefined **)0x2000;
          }
          *(undefined8 *)((long)puVar38 + -8) = 0x48f4e0;
          memcpy(*(void **)((long)puVar38 + 8),(void *)((long)pvVar58 + (long)ppuVar35),
                 (size_t)ppuVar60);
          ppuVar44 = (undefined **)((long)ppuVar35 + (long)ppuVar60);
          if (ppuVar34 < (undefined **)((long)ppuVar35 + (long)ppuVar60)) {
            ppuVar44 = ppuVar34;
          }
          **(ulong **)((long)puVar38 + 0x10) = (ulong)ppuVar44;
LAB_0048f4f2:
          *(undefined8 *)((long)puVar38 + 0x120) = 0;
          *(undefined ***)((long)puVar38 + 0x128) = ppuVar60;
          *(undefined1 *)((long)puVar38 + 0x130) = 0;
          if (ppuVar60 < (undefined **)0x10) {
            param_2 = *(code **)((long)puVar38 + 8);
            ppuVar35 = ppuVar60;
            if (ppuVar60 == (undefined **)0x0) {
LAB_0048f584:
              ppuVar60 = (undefined **)0x0;
            }
            else {
              ppuVar34 = (undefined **)0x0;
              do {
                if (param_2[(long)ppuVar34] == (code)0xa) {
                  auVar127._8_8_ = ppuVar34;
                  auVar127._0_8_ = 1;
                  goto LAB_0048f588;
                }
                ppuVar34 = (undefined **)((long)ppuVar34 + 1);
              } while (ppuVar60 != ppuVar34);
            }
            auVar14._8_8_ = 0;
            auVar14._0_8_ = ppuVar60;
            auVar127 = auVar14 << 0x40;
            ppuVar60 = ppuVar35;
          }
          else {
            param_2 = *(code **)((long)puVar38 + 8);
            *(undefined8 *)((long)puVar38 + -8) = 0x48f54b;
            auVar127 = FUN_0065cae0(10,param_2,ppuVar60);
          }
        }
        else {
          if (pvVar58 != (void *)0x0) goto LAB_0048f4bc;
          if (ppuVar60 != (undefined **)0x0) {
            switch((uint)ppuVar60 & 3) {
            case 0:
              cVar17 = *(char *)(ppuVar60 + 2);
              break;
            case 1:
              if (*(char *)((long)ppuVar60 + 0x1f) != '#') goto LAB_0048f624;
              pcVar30 = *(code **)((long)ppuVar60 + 0x17);
              *(undefined1 **)((long)puVar38 + -8) = &LAB_0048f45d;
              (*pcVar30)();
              goto LAB_0048f2c5;
            case 2:
              goto code_r0x0048f42c;
            case 3:
              cVar17 = (char)((ulong)ppuVar60 >> 0x20);
              if ((undefined **)0x2affffffff < ppuVar60) {
                cVar17 = -1;
              }
            }
            if (cVar17 != '#') break;
            goto LAB_0048f2c5;
          }
          *(undefined1 (*) [16])((long)puVar38 + 0x120) = (undefined1  [16])0x0;
          *(undefined1 *)((long)puVar38 + 0x130) = 0;
          auVar127 = ZEXT816(0);
          param_2 = *(code **)((long)puVar38 + 8);
          ppuVar60 = (undefined **)0x0;
        }
LAB_0048f588:
        ppuVar35 = auVar127._8_8_;
        if (auVar127._0_8_ == 1) {
          if (ppuVar60 <= ppuVar35) {
                    /* WARNING: Subroutine does not return */
            *(undefined **)((long)puVar38 + -8) = &UNK_0048fb9d;
            FUN_0065a8a0(0,ppuVar35,ppuVar60,&PTR_s__rustc_48a229ceaefd4985c50990b14_007107f0);
          }
          ppuVar34 = (undefined **)((long)ppuVar35 + 1);
          if ((undefined **)(*(long *)((long)puVar38 + 0xa0) - (long)param_3) <= ppuVar35) {
            *(undefined8 *)((long)puVar38 + -8) = 0x48fbbd;
            FUN_002ca600((undefined1 *)((long)puVar38 + 0xa0),param_3,ppuVar34,1,1);
            *(undefined8 *)((long)puVar38 + 0x28) = *(undefined8 *)((long)puVar38 + 0xa8);
            param_3 = *(undefined ***)((long)puVar38 + 0xb0);
          }
          *(undefined8 *)((long)puVar38 + -8) = 0x48fa2e;
          memcpy((undefined1 *)((long)param_3 + *(long *)((long)puVar38 + 0x28)),
                 *(void **)((long)puVar38 + 8),(size_t)ppuVar34);
          param_3 = (undefined **)((long)param_3 + (long)ppuVar34);
          *(undefined ***)((long)puVar38 + 0xb0) = param_3;
          if (ppuVar34 <= ppuVar60) {
            ppuVar60 = ppuVar34;
          }
          *(undefined ***)((long)puVar38 + 0x120) = ppuVar60;
          *(long *)((long)puVar38 + 0x20) = *(long *)((long)puVar38 + 0x20) + (long)ppuVar34;
LAB_0048fa70:
          bVar64 = false;
          ppuVar60 = *(undefined ***)((long)puVar38 + 0x20);
          goto LAB_0048f63a;
        }
        if ((undefined **)(*(long *)((long)puVar38 + 0xa0) - (long)param_3) < ppuVar60) {
          *(undefined8 *)((long)puVar38 + -8) = 0x48f603;
          FUN_002ca600((undefined1 *)((long)puVar38 + 0xa0),param_3,ppuVar60,1,1);
          *(undefined8 *)((long)puVar38 + 0x28) = *(undefined8 *)((long)puVar38 + 0xa8);
          param_3 = *(undefined ***)((long)puVar38 + 0xb0);
          param_2 = *(code **)((long)puVar38 + 8);
          lVar45 = *(long *)((long)puVar38 + 0x20);
        }
        else {
          lVar45 = *(long *)((long)puVar38 + 0x20);
          if (ppuVar60 == (undefined **)0x0) {
            *(undefined ***)((long)puVar38 + 0xb0) = param_3;
            *(undefined8 *)((long)puVar38 + 0x120) = 0;
            *(long *)((long)puVar38 + 0x20) = lVar45;
            goto LAB_0048fa70;
          }
        }
        *(undefined8 *)((long)puVar38 + -8) = 0x48f5c5;
        memcpy((undefined1 *)((long)param_3 + *(long *)((long)puVar38 + 0x28)),param_2,
               (size_t)ppuVar60);
        param_3 = (undefined **)((long)param_3 + (long)ppuVar60);
        *(undefined ***)((long)puVar38 + 0xb0) = param_3;
        *(undefined ***)((long)puVar38 + 0x120) = ppuVar60;
        *(long *)((long)puVar38 + 0x20) = lVar45 + (long)ppuVar60;
      } while( true );
    }
LAB_0048f624:
    *(undefined1 (*) [16])((long)puVar38 + 0x120) = (undefined1  [16])0x0;
    *(undefined1 *)((long)puVar38 + 0x130) = 0;
    bVar64 = true;
LAB_0048f63a:
    *(undefined8 *)((long)puVar38 + -8) = 0x48f64c;
    FUN_0065a6a0((undefined1 *)((long)puVar38 + 0x50),*(undefined8 *)((long)puVar38 + 0x28),param_3)
    ;
    iVar19 = (int)*(undefined8 *)((long)puVar38 + 0x18);
    pvVar58 = *(void **)((long)puVar38 + 8);
    if (*(long *)((long)puVar38 + 0x50) == 0) {
      *(undefined ***)((long)puVar38 + 0xb0) = param_3;
      if (bVar64) goto LAB_0048f962;
      if (ppuVar60 == (undefined **)0x0) {
        ppuVar60 = (undefined **)0x0;
LAB_0048f958:
        iVar19 = (int)*(undefined8 *)((long)puVar38 + 0x18);
        pvVar58 = *(void **)((long)puVar38 + 8);
        goto LAB_0048f962;
      }
      *(undefined8 *)((long)puVar38 + -8) = 0x48f7d4;
      auVar129 = FUN_00212ad0(*(undefined8 *)((long)puVar38 + 0x28),param_3);
      *(undefined8 *)((long)puVar38 + -8) = 0x48f7df;
      uVar20 = FUN_00502140(auVar129._0_8_,auVar129._8_8_);
      uVar49 = uVar20 >> 0x20;
      if ((uint)(uVar20 >> 0x20) < 2 || (uVar20 & 1) != 0) {
        *(undefined8 *)((long)puVar38 + -8) = 0x48f80c;
        ppuVar60 = (undefined **)
                   FUN_006ba2c0(0x15,"invalid child PID announced to execution guard",0x2e);
        goto LAB_0048f958;
      }
      *(undefined8 *)((long)puVar38 + -8) = 0x48f9d6;
      FUN_0025b150((undefined1 *)((long)puVar38 + 0x110));
      if (*(long *)((long)puVar38 + 0xa0) != 0) {
        *(undefined1 **)((long)puVar38 + -8) = &LAB_0048f9ec;
        free(*(void **)((long)puVar38 + 0x28));
      }
      uVar61 = *(undefined8 *)((long)puVar38 + 0x18);
      *(undefined8 *)((long)puVar38 + -8) = 0x48f087;
      lVar45 = syscall(0x1b2);
      iVar19 = (int)uVar61;
      if (-1 < lVar45) {
        iVar56 = (int)lVar45;
        if (iVar56 == -1) {
                    /* WARNING: Subroutine does not return */
          *(undefined **)((long)puVar38 + -8) = &UNK_0048fb7d;
          FUN_0065c9a0(&DAT_00159480,8,&PTR_s_src_guard_exec_rs_0070c698);
        }
        *(undefined8 *)((long)puVar38 + -8) = 0x48f0b2;
        fcntl(iVar56,2);
        if (DAT_00715438 != 0) {
          *(undefined8 *)((long)puVar38 + -8) = 0x48faf7;
          FUN_006cde9b();
        }
        *(undefined1 **)((long)puVar38 + -8) = &LAB_0048f0cc;
        FUN_006c6750(&DAT_00715400);
        *(undefined8 *)((long)puVar38 + -8) = 0x48f0e4;
        uVar20 = FUN_006ce0d0(&DAT_00715400,"READY\n",6);
        if (uVar20 == 0) {
          *(undefined8 *)((long)puVar38 + -8) = 0x48f0f5;
          uVar20 = FUN_006d45e0(&DAT_00715400);
          if (uVar20 != 0) goto LAB_0048f0fe;
          *(undefined8 *)((long)puVar38 + -8) = 0x48f832;
          FUN_002836c0(&DAT_00715400);
          if (DAT_00715dc0 != 0) {
            *(undefined8 *)((long)puVar38 + -8) = 0x48fb84;
            FUN_006cdc92();
          }
          *(ulong *)((long)puVar38 + 0x10) = uVar49;
          *(undefined8 *)((long)puVar38 + 0x18) = uVar61;
          *(int *)((long)puVar38 + 0x50) = iVar19;
          *(undefined4 *)((long)puVar38 + 0x54) = 1;
          *(int *)((long)puVar38 + 0x58) = iVar56;
          *(undefined8 *)((long)puVar38 + 0x5c) = 1;
          *(undefined4 *)((long)puVar38 + 100) = 0x11;
          ppuVar60 = (undefined **)0x0;
          do {
            while( true ) {
              while( true ) {
                *(undefined8 *)((long)puVar38 + -8) = 0x48f89a;
                iVar19 = ppoll((pollfd *)((long)puVar38 + 0x50),3,(timespec *)0x0,(__sigset_t *)0x0)
                ;
                if (iVar19 < 0) break;
                sVar4 = *(short *)((long)puVar38 + 0x56);
                sVar3 = *(short *)((long)puVar38 + 0x5e);
                uVar51 = *(ushort *)((long)puVar38 + 0x66);
                if ((uVar51 & 1) != 0) {
                  *(undefined1 (*) [16])((long)puVar38 + 0x140) = (undefined1  [16])0x0;
                  *(undefined1 (*) [16])((long)puVar38 + 0x130) = (undefined1  [16])0x0;
                  *(undefined1 (*) [16])((long)puVar38 + 0x120) = (undefined1  [16])0x0;
                  *(undefined1 (*) [16])((long)puVar38 + 0x110) = (undefined1  [16])0x0;
                  *(undefined8 *)((long)puVar38 + -8) = 0x48f8f1;
                  sVar27 = read(0,(undefined1 *)((long)puVar38 + 0x110),0x40);
                  if (sVar27 < 1) goto LAB_0048f941;
                }
                if ((sVar3 != 0 || sVar4 != 0) || (uVar51 & 0x38) != 0) goto LAB_0048f941;
              }
              *(undefined8 *)((long)puVar38 + -8) = 0x48f8fe;
              piVar28 = __errno_location();
              iVar19 = *piVar28;
              if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_00704150) break;
              if (iVar19 != 4) goto LAB_0048f936;
            }
            PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00704150;
          } while (iVar19 == 4);
LAB_0048f936:
          ppuVar60 = (undefined **)((long)iVar19 << 0x20 | 2);
LAB_0048f941:
          *(undefined8 *)((long)puVar38 + -8) = 0x48f94b;
          FUN_005589e0(*(undefined8 *)((long)puVar38 + 0x10));
          uVar61 = *(undefined8 *)((long)puVar38 + 0x18);
        }
        else {
LAB_0048f0fe:
          if ((1 < ((uint)uVar20 & 3) - 2) && ((uVar20 & 3) != 0)) {
            pcVar30 = *(code **)(uVar20 + 0x17);
            *(undefined1 **)((long)puVar38 + -8) = &LAB_0048f117;
            (*pcVar30)(uVar20 - 1);
          }
          *(undefined8 *)((long)puVar38 + -8) = 0x48f11e;
          FUN_005589e0(uVar49);
          *(undefined8 *)((long)puVar38 + -8) = 0x48f12a;
          FUN_002836c0(&DAT_00715400);
          ppuVar60 = (undefined **)0x0;
        }
        iVar19 = (int)uVar61;
        *(undefined8 *)((long)puVar38 + -8) = 0x48f136;
        close(iVar56);
        goto LAB_0048f9ad;
      }
      *(undefined8 *)((long)puVar38 + -8) = 0x48f773;
      piVar28 = __errno_location();
      if (*piVar28 == 3) {
        *(undefined8 *)((long)puVar38 + -8) = 0x48f79e;
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00704150;
        FUN_005589e0(uVar49);
        *(undefined8 *)((long)puVar38 + -8) = 0x48f7a7;
        close(iVar19);
        pcVar30 = (code *)0x0;
        goto LAB_0048e79e;
      }
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00704150;
      ppuVar60 = (undefined **)((long)*piVar28 << 0x20 | 2);
      *(undefined8 *)((long)puVar38 + -8) = 0x48fb57;
      FUN_005589e0(uVar49);
      *(undefined8 *)((long)puVar38 + -8) = 0x48fb60;
      close(iVar19);
    }
    else {
      if (!bVar64) {
        ppuVar60 = &PTR_s_stream_did_not_contain_valid_UTF_00710808;
      }
      *(undefined8 *)((long)puVar38 + 0xb0) = 0;
LAB_0048f962:
      *(undefined8 *)((long)puVar38 + -8) = 0x48f968;
      free(pvVar58);
      if ((*(char *)((long)puVar38 + 0xf0) == '\0') && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
        *(undefined8 *)((long)puVar38 + -8) = 0x48fb25;
        cVar17 = FUN_00694c00();
        if (cVar17 == '\0') {
          unaff_R13[4] = (code)0x1;
        }
      }
      LOCK();
      iVar56 = *(int *)unaff_R13;
      *(undefined4 *)unaff_R13 = 0;
      UNLOCK();
      if (iVar56 == 2) {
        *(undefined8 *)((long)puVar38 + -8) = 0x48fade;
        syscall(0xca);
        lVar45 = *(long *)((long)puVar38 + 0xa0);
      }
      else {
        lVar45 = *(long *)((long)puVar38 + 0xa0);
      }
      if (lVar45 != 0) {
        *(undefined1 **)((long)puVar38 + -8) = &LAB_0048f9ad;
        free(*(void **)((long)puVar38 + 0xa8));
      }
LAB_0048f9ad:
      *(undefined8 *)((long)puVar38 + -8) = 0x48f9b6;
      close(iVar19);
      if (ppuVar60 == (undefined **)0x0) {
        pcVar30 = (code *)0x0;
        goto LAB_0048e79e;
      }
    }
    *(undefined ***)((long)puVar38 + 0x50) = ppuVar60;
    *(undefined1 **)((long)puVar38 + 0x110) = (undefined1 *)((long)puVar38 + 0x50);
    *(code **)((long)puVar38 + 0x118) = FUN_0065fef0;
    *(undefined8 *)((long)puVar38 + -8) = 0x48f189;
    FUN_006ce4f0(&DAT_00168152,(undefined1 *)((long)puVar38 + 0x110));
    uVar20 = *(ulong *)((long)puVar38 + 0x50);
    if ((1 < ((uint)uVar20 & 3) - 2) && ((uVar20 & 3) != 0)) {
      pcVar30 = *(code **)(uVar20 + 0x17);
      *(undefined8 *)((long)puVar38 + -8) = 0x48f1af;
      (*pcVar30)(uVar20 - 1);
    }
    pcVar30 = (code *)0x1;
LAB_0048e79e:
    pvVar58 = *(void **)((long)puVar38 + 0x38);
    lVar45 = *(long *)((long)puVar38 + 0x40);
    if (lVar45 != 0) {
      puVar23 = (undefined8 *)((long)pvVar58 + 8);
      do {
        if (puVar23[-1] != 0) {
          pvVar43 = (void *)*puVar23;
          *(undefined8 *)((long)puVar38 + -8) = 0x48e7dc;
          free(pvVar43);
        }
        puVar23 = puVar23 + 3;
        lVar45 = lVar45 + -1;
      } while (lVar45 != 0);
    }
    if (*(long *)((long)puVar38 + 0x30) != 0) {
      *(undefined1 **)((long)puVar38 + -8) = &LAB_0048eff4;
      free(pvVar58);
    }
    return pcVar30;
  case (code)0x1c:
    (&UNK_0015ac51)[uVar20] = (&UNK_0015ac51)[uVar20] | 200;
    *(uint *)pcVar21 = *(uint *)pcVar21 + uVar48;
    (&UNK_0015ac8f)[uVar20] = (&UNK_0015ac8f)[uVar20] + -0x38;
    *(uint *)pcVar21 = *(uint *)pcVar21 + uVar48;
    *pcVar21 = (code)((char)*pcVar21 + bVar16);
    *pcVar21 = (code)((byte)*pcVar21 & bVar16);
    param_2[0xf] = (code)((char)param_2[0xf] + cVar17);
    out(uVar33,uVar48);
    piVar28 = (int *)((ulong)pcVar21 & 0xffffffffffffff20);
    *piVar28 = *piVar28 + (int)piVar28;
    *piVar28 = *piVar28 + (int)piVar28;
    *(char *)piVar28 = (char)*piVar28 + (char)piVar28;
    uStack_f8 = uStack_f8 & 0xffffffffffffff00;
    acStack_a8[0] = '\0';
    param_3 = (undefined **)0x0;
    goto LAB_0048f2c5;
  case (code)0x1d:
    pcStack_1f0 = (code *)0x495232;
    iVar19 = func_0xffffffff8b9168a7();
    puVar38 = &uStack_1e8;
    puVar40 = &uStack_1e8;
    ppcVar39 = (code **)&uStack_1e8;
    puVar32 = (undefined *)(ulong)(iVar19 + 0x280bb9);
    while( true ) {
      pcStack_1f0 = (code *)0x49523d;
      cVar17 = (**(code **)(puVar32 + 0x10))((ulong)unaff_R12 & 0xffffffff);
      if (cVar17 == '\0') break;
      pcStack_1f0 = (code *)0x495216;
      iVar19 = (*unaff_R13)((ulong)param_3 & 0xffffffff);
      sVar55 = (size_t)uStack_128;
      if (iVar19 != -1) {
        *(long *)(pcStack_1a0 + 0x48) = *(long *)(pcStack_1a0 + 0x48) + 1;
        *(code **)(pcStack_1a0 + 0x50) = param_1 + *(long *)(pcStack_1a0 + 0x50);
        unaff_R12 = (code *)0x0;
        unaff_R13 = pcStack_1a0;
        switch(auStack_118._8_8_) {
        case (BADTYPE)0x6:
          puVar40 = &uStack_1e8;
          if ((short)((int *)CONCAT44(uStack_1e4,uStack_1e8))[1] == 0x7469 &&
              *(int *)CONCAT44(uStack_1e4,uStack_1e8) == 0x6d627573) {
            pcStack_1f0 = (code *)0x4952dd;
            FUN_004f3fa0(auStack_198,uStack_128,1,1);
            if (auStack_198[0] != '\0') {
                    /* WARNING: Subroutine does not return */
              pcStack_1f0 = (code *)&UNK_004954f4;
              FUN_006516ab(lStack_190,pvStack_188);
            }
            if (sVar55 != 0) {
              pcStack_1f0 = (code *)0x49530b;
              memcpy(pvStack_188,(void *)auStack_118._0_8_,sVar55);
            }
            if (0 < *(long *)(pcStack_1a0 + 0x30)) {
              pcStack_1f0 = (code *)0x49531c;
              free(*(void **)(pcStack_1a0 + 0x38));
            }
            *(long *)(pcStack_1a0 + 0x30) = lStack_190;
            *(void **)(pcStack_1a0 + 0x38) = pvStack_188;
            *(char **)(pcStack_1a0 + 0x40) = uStack_128;
            *(undefined2 *)(pcStack_1a0 + 100) = 0;
            puVar40 = &uStack_1e8;
          }
        case (BADTYPE)0x7:
        case (BADTYPE)0x9:
        case (BADTYPE)0xb:
          goto switchD_0049529f_caseD_7;
        case (BADTYPE)0x8:
          puVar40 = &uStack_1e8;
          if (*(long *)CONCAT44(uStack_1e4,uStack_1e8) == 0x646e655f6e727574) goto LAB_00495423;
          goto switchD_0049529f_caseD_7;
        case (BADTYPE)0xa:
          pcVar21 = (code *)(*(ulong *)CONCAT44(uStack_1e4,uStack_1e8) ^ 0x6c69636e6f636572);
          puVar32 = (undefined *)
                    ((ulong)(ushort)((ulong *)CONCAT44(uStack_1e4,uStack_1e8))[1] ^ 0x6465);
          goto code_r0x004953d3;
        case (BADTYPE)0xc:
          goto switchD_0049529f_caseD_c;
        case (BADTYPE)0xd:
          puVar40 = &uStack_1e8;
          if (*(long *)((long)CONCAT44(uStack_1e4,uStack_1e8) + 5) == 0x6c6c61635f6c6f6f &&
              *(long *)CONCAT44(uStack_1e4,uStack_1e8) == 0x6c6f6f745f70636d) {
            pcStack_1a0[0x65] = (code)0x1;
            puVar40 = &uStack_1e8;
          }
          goto switchD_0049529f_caseD_7;
        case (BADTYPE)0xe:
          pcVar21 = (code *)(*(ulong *)CONCAT44(uStack_1e4,uStack_1e8) ^ 0x72656469766f7270);
          uVar20 = *(ulong *)((long)CONCAT44(uStack_1e4,uStack_1e8) + 6) ^ 0x74726174735f7265;
          goto code_r0x004953fd;
        default:
          lVar45 = CONCAT17(uStack_1d9,uStack_1e0);
          puVar38 = &uStack_1e8;
        }
        goto joined_r0x004954d4;
      }
      pcStack_1f0 = (code *)0x495221;
      piVar28 = __errno_location();
      unaff_R12 = (code *)(long)*piVar28;
      if ((code *)PTR_PTR_00715df0 != unaff_RBP) {
        PTR_PTR_00715df0 = unaff_RBP;
      }
      puVar32 = PTR_PTR_00715df0;
    }
    unaff_R12 = (code *)0x2;
    goto code_r0x0049536d;
  case (code)0x1e:
  case (code)0x20:
  case (code)0x22:
    param_2 = unaff_RBP;
LAB_00495423:
    if (0 < *(long *)(unaff_R13 + 0x30)) {
      pcStack_1f0 = (code *)0x495434;
      free(*(void **)(unaff_R13 + 0x38));
    }
    *(undefined8 *)(unaff_R13 + 0x30) = 0xffffffffffffffff;
    *(undefined2 *)(unaff_R13 + 100) = 0;
    puVar40 = &uStack_1e8;
    goto switchD_0049529f_caseD_7;
  case (code)0x1f:
    pcStack_1f0 = (code *)0x4953a3;
    unaff_R12 = (code *)FUN_00683060(param_1,(ulong)param_1 & 0xffffffff);
    lVar45 = CONCAT17(uStack_1d9,uStack_1e0);
    param_2 = unaff_RBP;
    puVar38 = &uStack_1e8;
    goto joined_r0x004954d4;
  case (code)0x21:
    *(uint *)(unaff_RBP + 0x44) = *(uint *)(unaff_RBP + 0x44) + (int)param_2;
    unaff_R12 = (code *)param_3[1];
    pcStack_1f0 = (code *)0x495354;
    free(param_3);
    puVar38 = &uStack_1e8;
    lVar45 = CONCAT17(uStack_1d9,uStack_1e0);
    param_2 = unaff_RBP;
    goto joined_r0x0049535a;
  case (code)0x23:
    *pcVar21 = (code)((char)*pcVar21 + bVar16);
    param_2 = unaff_RBP;
code_r0x004953d3:
    puVar40 = &uStack_1e8;
    if (puVar32 == (undefined *)0x0 && pcVar21 == (code *)0x0) goto LAB_00495423;
    goto switchD_0049529f_caseD_7;
  case (code)0x24:
    if (pcVar21 == (code *)0x0) {
      ppcVar39 = &pcStack_1f0;
      pcStack_1f0 = pcVar21;
      param_2 = unaff_RBP;
switchD_0049529f_caseD_c:
      puVar40 = (uint *)ppcVar39;
      if ((int)*(long *)((long)*ppcVar39 + 8) == 0x646e655f &&
          *(long *)*ppcVar39 == 0x72656469766f7270) {
        unaff_R13[100] = (code)0x1;
      }
    }
    else {
      uVar20 = (ulong)(*(uint *)((long)param_3 + 6) ^ 0x15acc8);
      param_2 = unaff_RBP;
code_r0x004953fd:
      puVar40 = &uStack_1e8;
      if (uVar20 == 0 && pcVar21 == (code *)0x0) {
        unaff_R13[100] = (code)0x0;
        puVar40 = &uStack_1e8;
      }
    }
switchD_0049529f_caseD_7:
    unaff_R12 = (code *)0x0;
    lVar45 = *(long *)((long)puVar40 + 8);
    puVar38 = puVar40;
joined_r0x004954d4:
    if (lVar45 != 0) {
LAB_004954a0:
      *(undefined8 *)((long)puVar38 + -8) = 0x4954a9;
      free(param_2);
    }
LAB_004954a9:
    *(undefined8 *)((long)puVar38 + -8) = 0x4954b6;
    FUN_00281130((undefined1 *)((long)puVar38 + 0xe0));
    return unaff_R12;
  case (code)0x25:
    puVar38 = (uint *)(ulong)((uint)&uStack_1e8 | 2);
code_r0x0049536d:
    *(undefined1 *)(*(long *)((long)puVar38 + 0x48) + 0x66) = 1;
    lVar45 = *(long *)((long)puVar38 + 8);
joined_r0x0049535a:
    if (lVar45 == 0) goto LAB_004954a9;
    goto LAB_004954a0;
  case (code)0x26:
    ppcVar41 = &pcStack_1f0;
    pcStack_1f0 = *(code **)((long)param_3 + (long)pcVar21 * 2 + 0x48);
    uVar20 = (ulong)(uVar48 + (int)param_2);
code_r0x00496be4:
    pcVar36 = param_2 + uVar20;
    uVar20 = 0;
LAB_00496c51:
    unaff_RBP = unaff_RBP + (long)param_2 + -(long)pcVar36;
    if (uVar20 == 0) goto LAB_00496cf0;
    do {
      uVar48 = (uint)uVar20;
      switch(uVar20 & 0xffffffff) {
      case 0:
        if (*(char *)(uVar20 + 0x10) != '#') {
LAB_00496d87:
          unaff_RBP = *(code **)((long)ppcVar41 + 0x10);
joined_r0x00496d98:
          if ((1 < uVar48 - 2) && (uVar48 != 0)) {
            pcVar30 = *(code **)(uVar20 + 0x17);
            *(undefined8 *)((long)ppcVar41 + -8) = 0x496da7;
            (*pcVar30)(uVar20 - 1);
          }
LAB_00496dbf:
          unaff_RBP[8] = (code)0x3;
          *(long *)unaff_RBP = -1;
          if (*(long *)((long)ppcVar41 + 0x18) != 0) {
            *(undefined8 *)((long)ppcVar41 + -8) = 0x496de2;
            free(*(void **)((long)ppcVar41 + 0x20));
          }
LAB_00496a0b:
          *(undefined8 *)((long)ppcVar41 + -8) = 0x496a15;
          uVar48 = close(*(int *)((long)ppcVar41 + 0xc));
          return (code *)(ulong)uVar48;
        }
        break;
      case 2:
        pcVar30 = *(code **)(PTR_PTR_00715df0 + 0x10);
        *(undefined8 *)((long)ppcVar41 + -8) = 0x496ca1;
        cVar17 = (*pcVar30)(uVar20 >> 0x20);
        if (cVar17 == '\0') goto LAB_00496d87;
      }
      if (unaff_RBP == (code *)0x0) {
        unaff_RBP = (code *)0x0;
        goto LAB_00496cf0;
      }
      while( true ) {
        pcVar30 = unaff_R12 + -(long)pcVar36;
        if (pcVar30 <= unaff_RBP) {
          uVar48 = *(uint *)param_1;
          if ((code *)0x7ffffffffffffffe < pcVar30) {
            pcVar30 = (code *)0x7fffffffffffffff;
          }
          *(undefined8 *)((long)ppcVar41 + -8) = 0x496bde;
          uVar20 = read(uVar48,pcVar36 + (long)unaff_R13,(size_t)pcVar30);
          param_2 = pcVar36;
          if (uVar20 != 0xffffffffffffffff) goto code_r0x00496be4;
          *(undefined8 *)((long)ppcVar41 + -8) = 0x496c2c;
          piVar28 = __errno_location();
          if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
            PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
          }
          uVar20 = (long)*piVar28 << 0x20 | 2;
          goto LAB_00496c51;
        }
        uVar48 = *(uint *)param_1;
        pcVar30 = (code *)0x7fffffffffffffff;
        if (unaff_RBP < (code *)0x7fffffffffffffff) {
          pcVar30 = unaff_RBP;
        }
        *(undefined8 *)((long)ppcVar41 + -8) = 0x496ba6;
        lVar45 = read(uVar48,pcVar36 + (long)unaff_R13,(size_t)pcVar30);
        if (lVar45 == -1) {
          *(undefined8 *)((long)ppcVar41 + -8) = 0x496bf2;
          piVar28 = __errno_location();
          if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
            PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
          }
          uVar20 = (long)*piVar28 << 0x20 | 2;
          lVar45 = 0;
        }
        else {
          uVar20 = 0;
        }
        pcVar36 = pcVar36 + lVar45;
        unaff_RBP = unaff_RBP + -lVar45;
        if (uVar20 != 0) break;
LAB_00496cf0:
        *(code **)((long)ppcVar41 + 0x78) = unaff_RBP;
        pcVar30 = pcVar36 + *(long *)((long)ppcVar41 + 0x88);
        *(code **)((long)ppcVar41 + 0x28) = pcVar30;
        param_1 = (code *)0xffffffffffffffff;
        unaff_RBP = *(code **)((long)ppcVar41 + 0x10);
        param_2 = *(code **)((long)ppcVar41 + 0x80);
        pcVar21 = *(code **)((long)ppcVar41 + 0x58);
        if (pcVar36 == (code *)0x0) {
LAB_00496db6:
          if ((code *)0x10000 < pcVar30) goto LAB_00496dbf;
          *(undefined8 *)((long)ppcVar41 + -8) = 0x496df8;
          FUN_006c22b0((undefined1 *)((long)ppcVar41 + 0x90),*(undefined4 *)((long)ppcVar41 + 0xc));
          if (*(int *)((long)ppcVar41 + 0x90) == 2) {
            uVar20 = *(ulong *)((long)ppcVar41 + 0x98);
            if ((1 < ((uint)uVar20 & 3) - 2) && ((uVar20 & 3) != 0)) {
              pcVar30 = *(code **)(uVar20 + 0x17);
              *(undefined8 *)((long)ppcVar41 + -8) = 0x496e23;
              (*pcVar30)(uVar20 - 1);
            }
            goto LAB_00496dbf;
          }
          if ((((*(long *)((long)ppcVar41 + 0xb0) != *(long *)((long)ppcVar41 + 0x30)) ||
               (*(long *)((long)ppcVar41 + 0xb8) != *(long *)((long)ppcVar41 + 0x50))) ||
              (*(code **)((long)ppcVar41 + 0xe0) != param_2)) ||
             (((*(long *)((long)ppcVar41 + 0x108) != *(long *)((long)ppcVar41 + 0x48) ||
               (*(long *)((long)ppcVar41 + 0x110) != *(long *)((long)ppcVar41 + 0x60))) ||
              ((*(long *)((long)ppcVar41 + 0x118) != *(long *)((long)ppcVar41 + 0x40) ||
               (*(long *)((long)ppcVar41 + 0x120) != *(long *)((long)ppcVar41 + 0x38)))))))
          goto LAB_00496dbf;
          *(long *)(unaff_RBP + 0x10) = *(long *)((long)ppcVar41 + 0x28);
          lVar45 = *(long *)((long)ppcVar41 + 0x20);
          *(long *)unaff_RBP = *(long *)((long)ppcVar41 + 0x18);
          *(long *)(unaff_RBP + 8) = lVar45;
          *(long *)(unaff_RBP + 0x18) = *(long *)((long)ppcVar41 + 0x30);
          *(long *)(unaff_RBP + 0x20) = *(long *)((long)ppcVar41 + 0x50);
          *(code **)(unaff_RBP + 0x28) = param_2;
          *(long *)(unaff_RBP + 0x30) = *(long *)((long)ppcVar41 + 0x48);
          *(long *)(unaff_RBP + 0x38) = *(long *)((long)ppcVar41 + 0x60);
          *(long *)(unaff_RBP + 0x40) = *(long *)((long)ppcVar41 + 0x40);
          *(long *)(unaff_RBP + 0x48) = *(long *)((long)ppcVar41 + 0x38);
          goto LAB_00496a0b;
        }
LAB_00496ac8:
        if ((pcVar21 == param_2) && (pcVar30 == pcVar21)) {
          *(undefined8 *)((long)ppcVar41 + -8) = 0x496ae1;
          auVar129 = FUN_002ca9d0((undefined1 *)((long)ppcVar41 + 0x68),
                                  (undefined1 *)((long)ppcVar41 + 0x18));
          uVar20 = auVar129._8_8_;
          if (auVar129._0_8_ != 1) {
            pcVar30 = *(code **)((long)ppcVar41 + 0x28);
            if (uVar20 == 0) goto LAB_00496db6;
            pcVar21 = *(code **)((long)ppcVar41 + 0x18);
            goto LAB_00496afd;
          }
LAB_00496a79:
          uVar48 = (uint)uVar20 & 3;
          goto joined_r0x00496d98;
        }
LAB_00496afd:
        lVar45 = *(long *)((long)ppcVar41 + 0x20);
        if (pcVar30 == pcVar21) {
          pcVar36 = (code *)((long)pcVar21 * 2);
          if ((code *)((long)pcVar21 * 2) < pcVar21 + 0x20) {
            pcVar36 = pcVar21 + 0x20;
          }
          *(undefined8 *)((long)ppcVar41 + -8) = 0x496d5a;
          FUN_004f3e60((undefined1 *)((long)ppcVar41 + 0x90),pcVar21,lVar45,pcVar36,1,1);
          if (*(char *)((long)ppcVar41 + 0x90) != '\0') {
            uVar20 = 0x2600000003;
            goto LAB_00496a79;
          }
          lVar45 = *(long *)((long)ppcVar41 + 0x98);
          *(long *)((long)ppcVar41 + 0x20) = lVar45;
          *(code **)((long)ppcVar41 + 0x18) = pcVar36;
          *(code **)((long)ppcVar41 + 0x58) = pcVar36;
        }
        else {
          *(code **)((long)ppcVar41 + 0x58) = pcVar21;
        }
        unaff_R12 = (code *)(*(long *)((long)ppcVar41 + 0x58) - (long)pcVar30);
        if (param_1 < (code *)(*(long *)((long)ppcVar41 + 0x58) - (long)pcVar30)) {
          unaff_R12 = param_1;
        }
        unaff_RBP = *(code **)((long)ppcVar41 + 0x78);
        if (unaff_RBP == (code *)0x0) {
          *(code **)((long)ppcVar41 + 0x28) = pcVar30;
          unaff_RBP = *(code **)((long)ppcVar41 + 0x10);
          goto LAB_00496db6;
        }
        *(code **)((long)ppcVar41 + 0x88) = pcVar30;
        unaff_R13 = pcVar30 + lVar45;
        param_1 = *(code **)((long)ppcVar41 + 0x68);
        pcVar36 = (code *)0x0;
      }
    } while( true );
  case (code)0x27:
    _UNK_0015ac30 = 0x32a573;
    _UNK_0015ac84 = 0x32c009;
    return pcVar21;
  case (code)0x28:
    do {
    } while( true );
  case (code)0x29:
    *pcVar21 = (code)((byte)*pcVar21 & bVar16);
    (&UNK_0015ac51)[uVar20] = (&UNK_0015ac51)[uVar20] + -0x38;
    cVar15 = (code)in(uVar33);
    *param_1 = cVar15;
    pcStack_168 = param_2;
    pcVar21 = param_2;
    pcVar30 = unaff_R12;
    goto LAB_00496ac8;
  case (code)0x2a:
    lVar45 = CONCAT62((int6)((ulong)param_2 >> 0x10),CONCAT11(9,(char)param_2));
LAB_00498ad2:
    puVar38 = &uStack_1e8;
    lVar46 = (ulong)((int)param_1 - 100U & 0xffff) * 3;
    lVar53 = *(long *)(param_2 + 0x38);
    *(undefined *)(lVar53 + 2 + lVar45) = (&DAT_0018a141)[lVar46];
    *(undefined2 *)(lVar53 + lVar45) = *(undefined2 *)(&DAT_0018a13f + lVar46);
    lVar45 = lVar45 + 3;
    *(long *)(param_2 + 0x40) = lVar45;
    pcVar30 = param_2;
    if (*(long *)(param_2 + 0x30) == lVar45) {
      pcStack_1f0 = (code *)0x49b73f;
      FUN_006710a0(pcStack_1c8,lVar45,1,1);
      lVar45 = *(long *)(in_stack_fffffffffffffe28 + 0x40);
      pcVar30 = in_stack_fffffffffffffe28;
    }
    *(undefined1 *)(*(long *)(pcVar30 + 0x38) + lVar45) = 0x20;
    param_2 = (code *)(lVar45 + 1);
    *(code **)(pcVar30 + 0x40) = param_2;
    if (param_3 != (undefined **)0x0) {
      puVar32 = param_3[1];
      __n = param_3[2];
      if ((undefined *)(*(long *)pcStack_1c8 - (long)param_2) < __n) {
        pcStack_1f0 = (code *)0x49b7e4;
        FUN_006710a0(pcStack_1c8,param_2,__n,1);
        param_2 = *(code **)(in_stack_fffffffffffffe28 + 0x40);
LAB_00498b42:
        pcStack_1f0 = (code *)0x498b5a;
        memcpy(param_2 + *(long *)(in_stack_fffffffffffffe28 + 0x38),puVar32,(size_t)__n);
      }
      else if (__n != (undefined *)0x0) goto LAB_00498b42;
      param_2 = param_2 + (long)__n;
      goto LAB_004990ed;
    }
    pcVar62 = &DAT_0018abcb;
    unaff_R12 = (code *)&DAT_00000006;
    puVar38 = &uStack_1e8;
    switch(*(undefined2 *)(uStack_1b0 + 0xd)) {
    case 100:
      pcVar62 = &DAT_001596c0;
      unaff_R12 = (code *)&DAT_00000008;
      puVar38 = &uStack_1e8;
      break;
    case 0x65:
      pcVar62 = &DAT_00188ded;
      unaff_R12 = (code *)0x13;
      puVar38 = &uStack_1e8;
      break;
    case 0x66:
      pcVar62 = &DAT_00188e00;
      unaff_R12 = (code *)&DAT_0000000a;
      puVar38 = &uStack_1e8;
      break;
    case 0x67:
      pcVar62 = &DAT_00188e0a;
      unaff_R12 = (code *)&DAT_0000000b;
      puVar38 = &uStack_1e8;
      break;
    case 200:
      pcVar62 = &DAT_00188e15;
      unaff_R12 = (code *)0x2;
      goto code_r0x00498f50;
    case 0xc9:
      goto switchD_00498b99_caseD_c9;
    case 0xca:
      pcVar62 = &DAT_001596c8;
      goto code_r0x00498ea8;
    case 0xcb:
      pcVar62 = &DAT_00188e1e;
      unaff_R12 = (code *)&DAT_0000001d;
      puVar38 = &uStack_1e8;
      break;
    case 0xcc:
      pcVar62 = &DAT_00188e3b;
      unaff_R12 = (code *)&DAT_0000000a;
      puVar38 = &uStack_1e8;
      break;
    case 0xcd:
      pcVar62 = &DAT_00188e45;
      goto LAB_004990b8;
    case 0xce:
      pcVar62 = &DAT_00188e52;
      unaff_R12 = (code *)&DAT_0000000f;
      puVar38 = &uStack_1e8;
      break;
    case 0xcf:
      pcVar62 = &DAT_00188e61;
      unaff_R12 = (code *)&DAT_0000000c;
      puVar38 = &uStack_1e8;
      break;
    case 0xd0:
      goto switchD_00498b99_caseD_d0;
    case 0xe2:
      pcVar62 = &DAT_00188e6d;
      unaff_R12 = (code *)&DAT_00000007;
      puVar38 = &uStack_1e8;
      break;
    case 300:
      pcVar62 = &DAT_001547a0;
      unaff_R12 = (code *)&DAT_00000010;
      goto code_r0x00498ee4;
    case 0x12d:
      pcVar62 = &DAT_00188e74;
      unaff_R12 = (code *)&DAT_00000011;
      goto code_r0x00498ef6;
    case 0x12e:
      pcVar62 = &DAT_00188e85;
      unaff_R12 = (code *)&DAT_00000005;
      puVar38 = &uStack_1e8;
      break;
    case 0x12f:
      pcVar62 = &DAT_00188e8a;
      unaff_R12 = (code *)&DAT_00000009;
      puVar38 = &uStack_1e8;
      break;
    case 0x130:
      pcVar62 = &DAT_00188e93;
      unaff_R12 = (code *)&DAT_0000000c;
      puVar38 = &uStack_1e8;
      break;
    case 0x131:
      pcVar62 = &DAT_00188e9f;
      goto code_r0x00498e06;
    case 0x133:
      pcVar62 = &DAT_00188ea8;
      unaff_R12 = (code *)&DAT_00000012;
      puVar38 = &uStack_1e8;
      break;
    case 0x134:
      goto switchD_00498b99_caseD_134;
    case 400:
      pcVar62 = &DAT_00188ecc;
      unaff_R12 = (code *)&DAT_0000000b;
      puVar38 = &uStack_1e8;
      break;
    case 0x191:
      pcVar62 = &DAT_00188ed7;
      unaff_R12 = (code *)&DAT_0000000c;
      puVar38 = &uStack_1e8;
      break;
    case 0x192:
      pcVar62 = &DAT_00153c70;
      unaff_R12 = (code *)&DAT_00000010;
      puVar38 = &uStack_1e8;
      break;
    case 0x193:
      pcVar62 = &DAT_00188ee3;
      unaff_R12 = (code *)&DAT_00000009;
      goto code_r0x00498d7c;
    case 0x194:
      pcVar62 = &DAT_00188eec;
      unaff_R12 = (code *)&DAT_00000009;
      puVar38 = &uStack_1e8;
      break;
    case 0x195:
      pcVar62 = &DAT_00188ef5;
      unaff_R12 = (code *)&DAT_00000012;
      puVar38 = &uStack_1e8;
      break;
    case 0x196:
      pcVar62 = &DAT_00188f07;
      unaff_R12 = (code *)&DAT_0000000e;
      puVar38 = &uStack_1e8;
      break;
    case 0x197:
      pcVar62 = &DAT_00188f15;
      unaff_R12 = (code *)&DAT_0000001d;
      puVar38 = &uStack_1e8;
      break;
    case 0x198:
      pcVar62 = &DAT_00188f32;
      unaff_R12 = (code *)&DAT_0000000f;
      puVar38 = &uStack_1e8;
      break;
    case 0x199:
      goto switchD_00498b99_caseD_199;
    case 0x19a:
      pcVar62 = "Gone";
      unaff_R12 = (code *)&DAT_00000004;
      puVar38 = &uStack_1e8;
      break;
    case 0x19b:
      goto switchD_00498b99_caseD_19b;
    case 0x19c:
      pcVar62 = &DAT_00188f50;
      unaff_R12 = (code *)0x13;
      puVar38 = &uStack_1e8;
      break;
    case 0x19d:
      pcVar62 = &DAT_00188f63;
      unaff_R12 = (code *)&DAT_00000011;
      puVar38 = &uStack_1e8;
      break;
    case 0x19e:
      pcVar62 = &DAT_00188f74;
      unaff_R12 = (code *)&DAT_0000000c;
      puVar38 = &uStack_1e8;
      break;
    case 0x19f:
      pcVar62 = &DAT_00188f80;
      unaff_R12 = (code *)0x16;
      puVar38 = &uStack_1e8;
      break;
    case 0x1a0:
      pcVar62 = &DAT_00188f96;
      unaff_R12 = (code *)&DAT_00000015;
      puVar38 = &uStack_1e8;
      break;
    case 0x1a1:
      pcVar62 = &DAT_00188fab;
      unaff_R12 = (code *)&DAT_00000012;
      puVar38 = &uStack_1e8;
      break;
    case 0x1a2:
      pcVar62 = &DAT_00188fbd;
      unaff_R12 = (code *)&DAT_0000000c;
      puVar38 = &uStack_1e8;
      break;
    case 0x1a5:
      pcVar62 = &DAT_00188fc9;
      unaff_R12 = (code *)0x13;
      goto code_r0x00498e8a;
    case 0x1a6:
      pcVar62 = &DAT_00188fdc;
      unaff_R12 = (code *)0x14;
      puVar38 = &uStack_1e8;
      break;
    case 0x1a7:
      goto switchD_00498b99_caseD_1a7;
    case 0x1a8:
      pcVar62 = &DAT_00188ff6;
      unaff_R12 = (code *)&DAT_00000011;
      puVar38 = &uStack_1e8;
      break;
    case 0x1a9:
      pcVar62 = &DAT_00189007;
      unaff_R12 = (code *)&DAT_00000009;
      puVar38 = &uStack_1e8;
      break;
    case 0x1aa:
      pcVar62 = &DAT_00154c80;
      unaff_R12 = (code *)&DAT_00000010;
      puVar38 = &uStack_1e8;
      break;
    case 0x1ac:
      pcVar62 = &DAT_00189010;
      unaff_R12 = (code *)&DAT_00000015;
      puVar38 = &uStack_1e8;
      break;
    case 0x1ad:
      pcVar62 = &DAT_00189025;
      unaff_R12 = (code *)&DAT_00000011;
      puVar38 = &uStack_1e8;
      break;
    case 0x1af:
      pcVar62 = &DAT_00189036;
      goto LAB_004990a9;
    case 0x1c3:
      pcVar62 = &DAT_00189055;
      unaff_R12 = (code *)&DAT_0000001d;
      puVar38 = &uStack_1e8;
      break;
    case 500:
      pcVar62 = &DAT_00189072;
      unaff_R12 = (code *)&DAT_00000015;
      puVar38 = &uStack_1e8;
      break;
    case 0x1f5:
      pcVar62 = &DAT_00189087;
      unaff_R12 = (code *)&DAT_0000000f;
      puVar38 = &uStack_1e8;
      break;
    case 0x1f6:
      pcVar62 = &DAT_00189096;
      unaff_R12 = (code *)&DAT_0000000b;
      puVar38 = &uStack_1e8;
      break;
    case 0x1f7:
      pcVar62 = &DAT_001890a1;
      unaff_R12 = (code *)0x13;
      puVar38 = &uStack_1e8;
      break;
    case 0x1f8:
      pcVar62 = &DAT_001890b4;
      unaff_R12 = (code *)&DAT_0000000f;
      puVar38 = &uStack_1e8;
      break;
    case 0x1f9:
      pcVar62 = &DAT_001890c3;
      unaff_R12 = (code *)&DAT_0000001a;
      goto code_r0x00498cce;
    case 0x1fa:
      pcVar62 = &DAT_001890dd;
      goto code_r0x0049901c;
    case 0x1fb:
      pcVar62 = &DAT_001890f4;
      unaff_R12 = (code *)0x14;
      puVar38 = &uStack_1e8;
      break;
    case 0x1fc:
      pcVar62 = &DAT_00189108;
LAB_004990b8:
      unaff_R12 = (code *)&DAT_0000000d;
      puVar38 = &uStack_1e8;
      break;
    case 0x1fe:
      pcVar62 = &DAT_00189115;
      unaff_R12 = (code *)&DAT_0000000c;
      puVar38 = &uStack_1e8;
      break;
    case 0x1ff:
      pcVar62 = &DAT_00189121;
LAB_004990a9:
      unaff_R12 = (code *)&DAT_0000001f;
      puVar38 = &uStack_1e8;
    }
    break;
  case (code)0x2b:
    *(uint *)param_3 = *(uint *)param_3 << 1 | (uint)((int)*(uint *)param_3 < 0);
    *pcVar21 = (code)((char)*pcVar21 + bVar16);
switchD_00498b99_caseD_d0:
    pcVar62 = &DAT_00153f90;
    unaff_R12 = (code *)&DAT_00000010;
    puVar38 = &uStack_1e8;
    break;
  case (code)0x2c:
    unaff_RBP[0x56b20d] = (code)((char)unaff_RBP[0x56b20d] + 't');
    uVar47 = in(uVar33);
    *(uint *)param_1 = uVar47;
                    /* WARNING (jumptable): Read-only address (ram,0x0015ac30) is written */
                    /* WARNING: Read-only address (ram,0x0015ac30) is written */
    _UNK_0015ac30 = 0x32a574;
    *(uint *)pcVar21 = *(uint *)pcVar21 | uVar48;
    *pcVar21 = (code)((char)*pcVar21 + bVar16);
code_r0x00498d7c:
    puVar38 = &uStack_1e8;
    break;
  case (code)0x2d:
    piVar28 = (int *)CONCAT71(uVar31,bVar16 + *param_5);
    unaff_RBP[0x56b20d] = (code)((char)unaff_RBP[0x56b20d] + 't');
    pcVar62 = (char *)(ulong)((uint)param_3 + param_6);
                    /* WARNING (jumptable): Read-only address (ram,0x0015ac30) is written */
                    /* WARNING: Read-only address (ram,0x0015ac30) is written */
    _UNK_0015ac30 = 0x32a574;
    uVar48 = (int)piVar28 + *piVar28 + (uint)CARRY4((uint)param_3,param_6);
    *(char *)(ulong)uVar48 = *(char *)(ulong)uVar48 + (char)uVar48;
code_r0x00498e8a:
    puVar38 = &uStack_1e8;
    break;
  default:
code_r0x0049901c:
    unaff_R12 = (code *)&DAT_00000017;
    puVar38 = &uStack_1e8;
    break;
  case (code)0x8e:
code_r0x00498ea8:
    unaff_R12 = (code *)&DAT_00000008;
    puVar38 = &uStack_1e8;
    break;
  case (code)0x8f:
    *(uint *)param_2 = (*(uint *)param_2 - uVar48) - 1;
    *pcVar21 = (code)((char)*pcVar21 + bVar16);
switchD_00498b99_caseD_19b:
    pcVar62 = &DAT_00188f41;
    unaff_R12 = (code *)&DAT_0000000f;
    puVar38 = &uStack_1e8;
    break;
  case (code)0x90:
code_r0x00498e06:
    unaff_R12 = (code *)&DAT_00000009;
    puVar38 = &uStack_1e8;
    break;
  case (code)0x91:
    unaff_RBP[0x56b20d] = (code)((char)unaff_RBP[0x56b20d] + 't');
    pcStack_1f0 = (code *)0x498e19;
    func_0x42495d18(param_1,param_2 + 4);
    puVar38 = (uint *)&DAT_0000000a;
    break;
  case (code)0x92:
                    /* WARNING (jumptable): Read-only address (ram,0x0015ac84) is written */
                    /* WARNING: Read-only address (ram,0x0015ac84) is written */
    _UNK_0015ac84 = 0x32c00a;
    *pcVar21 = (code)((char)*pcVar21 + bVar16 + bVar64);
    *pcVar21 = (code)((char)*pcVar21 + bVar16);
code_r0x00498ee4:
    puVar38 = &uStack_1e8;
    break;
  case (code)0x93:
    *(uint *)pcVar21 = *(uint *)pcVar21 + uVar48;
    unaff_RBP[0x56b20d] = (code)((char)unaff_RBP[0x56b20d] + 't');
    return pcVar21;
  case (code)0x94:
    _UNK_0015ac30 = 0x32a573;
    _UNK_0015ac84 = 0x32c009;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x95:
    _UNK_0015ac30 = 0x32a573;
    _UNK_0015ac84 = 0x32c009;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x96:
    *pcVar21 = (code)((char)*pcVar21 + bVar16);
switchD_00498b99_caseD_134:
    pcVar62 = &DAT_00188eba;
    unaff_R12 = (code *)&DAT_00000012;
    puVar38 = &uStack_1e8;
    break;
  case (code)0xa8:
                    /* WARNING (jumptable): Read-only address (ram,0x0015ac84) is written */
                    /* WARNING: Read-only address (ram,0x0015ac84) is written */
    _UNK_0015ac84 = 0x32c00a;
    uVar48 = (uVar48 + 0x17000000) - (uint)bVar64;
    uVar48 = uVar48 + *(int *)(ulong)uVar48;
    unaff_RBP[0x56b35d] = (code)((char)unaff_RBP[0x56b35d] + -0x38);
    piVar28 = (int *)((ulong)(uVar47 + 0x15acc8) - 0x44);
    *piVar28 = *piVar28 + 1;
    cVar17 = ((char)uVar48 - *(char *)(ulong)uVar48) - (0xffea5337 < uVar47);
    pcVar29 = (char *)(ulong)CONCAT31((int3)(uVar48 >> 8),cVar17);
    *pcVar29 = *pcVar29 + cVar17;
code_r0x00498cce:
    puVar38 = &uStack_1e8;
    break;
  case (code)0xf2:
    *(uint *)param_3 = uVar48;
    *pcVar21 = (code)((char)*pcVar21 + bVar16);
switchD_00498b99_caseD_199:
    pcVar62 = &DAT_00159908;
    unaff_R12 = (code *)&DAT_00000008;
    puVar38 = &uStack_1e8;
    break;
  case (code)0xf3:
    *pcVar21 = (code)((char)*pcVar21 + bVar16);
switchD_00498b99_caseD_c9:
    pcVar62 = &DAT_00188e17;
    unaff_R12 = (code *)&DAT_00000007;
    puVar38 = &uStack_1e8;
    break;
  case (code)0xf4:
                    /* WARNING (jumptable): Read-only address (ram,0x0015ac84) is written */
                    /* WARNING: Read-only address (ram,0x0015ac84) is written */
    _UNK_0015ac84 = 0x32c00a;
    uVar48 = LocalDescriptorTableRegister();
    *(uint *)pcVar21 = uVar48;
    piVar28 = (int *)(CONCAT62((int6)((ulong)pcVar21 >> 0x10),CONCAT11(in_AF << 4,bVar16)) | 0x700);
    *piVar28 = *piVar28 + (int)piVar28;
    unaff_RBP[0x56b20d] = (code)((char)unaff_RBP[0x56b20d] + 't');
    in(0xfe);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xf5:
                    /* WARNING (jumptable): Read-only address (ram,0x0015ac84) is written */
                    /* WARNING: Read-only address (ram,0x0015ac84) is written */
    _UNK_0015ac84 = 0x32c00a;
    *(uint *)pcVar21 = *(uint *)pcVar21 + uVar48 + (uint)bVar64;
    *pcVar21 = (code)((char)*pcVar21 + bVar16);
code_r0x00498ef6:
    puVar38 = &uStack_1e8;
    break;
  case (code)0xf6:
    if (pcVar21 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
      pcStack_1f0 = (code *)&UNK_0049b7bc;
      FUN_0065c9e0(&DAT_00189d13,0x17,acStack_a8 + -1,&DAT_0070f1d8,
                   &PTR_s__work_vendor_http_1_5_0_src_head_0070a5d0);
    }
    *(undefined1 *)((long)uStack_1b0 + 0x6a) = 1;
    unaff_RBP = (code *)(ulong)(byte)param_1[0x243];
    pcStack_b8 = param_1 + 0x1e8;
    uStack_179 = param_1[0x241];
    sVar4 = *(short *)(uStack_1b0 + 0xd);
    if (sVar4 == 0x65) {
LAB_00498773:
      puStack_150 = (undefined8 *)0x0;
LAB_0049877f:
      lStack_148 = 0;
    }
    else {
      if ((99 < (ushort)(sVar4 - 200U)) || (param_1[0x1e8] != (code)0x7)) {
        if (99 < (ushort)(sVar4 - 100U)) goto LAB_00498773;
        pcStack_1f0 = (code *)0x4988e0;
        FUN_002837e0(uStack_1b0);
        pcStack_1f0 = (code *)0x4988e9;
        FUN_006542d0(puVar23[0xc]);
        *puVar23 = 0;
        puVar23[3] = 0;
        puVar23[4] = 8;
        *(undefined1 (*) [16])(puVar23 + 5) = (undefined1  [16])0x0;
        puVar23[7] = 8;
        puVar23[8] = 0;
        puVar23[9] = 2;
        puVar23[10] = 0;
        *(undefined2 *)(puVar23 + 0xb) = 0;
        puVar23[0xc] = 0;
        *(undefined1 *)((long)puVar23 + 0x6a) = 2;
        *(undefined2 *)(puVar23 + 0xd) = 500;
        pcStack_1f0 = (code *)0x498958;
        puStack_150 = malloc(0x18);
        if (puStack_150 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
          pcStack_1f0 = (code *)&UNK_0049b8f1;
          FUN_006517b2(8,0x18);
        }
        *puStack_150 = 0;
        *(undefined2 *)(puStack_150 + 2) = 0x401;
        lStack_40 = 2;
        goto LAB_0049877f;
      }
      puStack_150 = (undefined8 *)0x0;
      lStack_148 = 1;
    }
    puVar23 = uStack_1b0;
    puVar38 = &uStack_1e8;
    pcStack_1c8 = param_1 + 0x30;
    pcStack_58 = *(code **)(param_1 + 0x40);
    uVar20 = (uStack_1b0[8] + uStack_1b0[5]) * 0x1e + 0x1e;
    if ((ulong)(*(long *)(param_1 + 0x30) - (long)pcStack_58) < uVar20) {
      pcStack_1f0 = (code *)0x49b6f2;
      FUN_006710a0(pcStack_1c8,pcStack_58,uVar20,1);
    }
    plVar59 = (long *)puVar23[0xc];
    if ((plVar59 == (long *)0x0) || (plVar59[3] == 0)) {
      param_3 = (undefined **)0x0;
    }
    else {
      lVar45 = 0;
      uVar20 = 0xc1a4b5ea4c683793;
      while( true ) {
        uVar20 = uVar20 & plVar59[1];
        auVar129 = *(undefined1 (*) [16])(*plVar59 + uVar20);
        auVar68[0] = -(auVar129[0] == s__________________00152e70[0]);
        auVar68[1] = -(auVar129[1] == s__________________00152e70[1]);
        auVar68[2] = -(auVar129[2] == s__________________00152e70[2]);
        auVar68[3] = -(auVar129[3] == s__________________00152e70[3]);
        auVar68[4] = -(auVar129[4] == s__________________00152e70[4]);
        auVar68[5] = -(auVar129[5] == s__________________00152e70[5]);
        auVar68[6] = -(auVar129[6] == s__________________00152e70[6]);
        auVar68[7] = -(auVar129[7] == s__________________00152e70[7]);
        auVar68[8] = -(auVar129[8] == s__________________00152e70[8]);
        auVar68[9] = -(auVar129[9] == s__________________00152e70[9]);
        auVar68[10] = -(auVar129[10] == s__________________00152e70[10]);
        auVar68[0xb] = -(auVar129[0xb] == s__________________00152e70[0xb]);
        auVar68[0xc] = -(auVar129[0xc] == s__________________00152e70[0xc]);
        auVar68[0xd] = -(auVar129[0xd] == s__________________00152e70[0xd]);
        auVar68[0xe] = -(auVar129[0xe] == s__________________00152e70[0xe]);
        auVar68[0xf] = -(auVar129[0xf] == s__________________00152e70[0xf]);
        uVar51 = (ushort)(SUB161(auVar68 >> 7,0) & 1) | (ushort)(SUB161(auVar68 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar68 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar68 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar68 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar68 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar68 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar68 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar68 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar68 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar68 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar68 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar68 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar68 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar68 >> 0x77,0) & 1) << 0xe | (ushort)(auVar68[0xf] >> 7) << 0xf
        ;
        uVar48 = (uint)uVar51;
        while (uVar51 != 0) {
          uVar47 = 0;
          for (uVar11 = uVar48; (uVar11 & 1) == 0; uVar11 = uVar11 >> 1 | 0x80000000) {
            uVar47 = uVar47 + 1;
          }
          lVar53 = *plVar59 + (uVar47 + uVar20 & plVar59[1]) * -0x20;
          if (*(long *)(lVar53 + -0x20) == -0x5b220c74ec9be948 &&
              *(long *)(lVar53 + -0x18) == -0x3e5b4a15b397c86d) {
            pcStack_1f0 = (code *)0x498993;
            auVar129 = (**(code **)(*(long *)(lVar53 + -8) + 0x28))(*(undefined8 *)(lVar53 + -0x10))
            ;
            pcStack_1f0 = (code *)0x4989a4;
            (**(code **)(auVar129._8_8_ + 0x18))(&uStack_128,auVar129._0_8_);
            param_3 = (undefined **)0x0;
            if (ppuStack_120 == (undefined **)0xc1a4b5ea4c683793 &&
                uStack_128 == (char *)0xa4ddf38b136416b8) {
              param_3 = auVar129._0_8_;
            }
            goto LAB_004989be;
          }
          uVar51 = (ushort)(uVar48 - 1) & (ushort)uVar48;
          uVar48 = CONCAT22((short)(uVar48 - 1 >> 0x10),uVar51);
        }
        auVar78[0] = -(auVar129[0] == -1);
        auVar78[1] = -(auVar129[1] == -1);
        auVar78[2] = -(auVar129[2] == -1);
        auVar78[3] = -(auVar129[3] == -1);
        auVar78[4] = -(auVar129[4] == -1);
        auVar78[5] = -(auVar129[5] == -1);
        auVar78[6] = -(auVar129[6] == -1);
        auVar78[7] = -(auVar129[7] == -1);
        auVar78[8] = -(auVar129[8] == -1);
        auVar78[9] = -(auVar129[9] == -1);
        auVar78[10] = -(auVar129[10] == -1);
        auVar78[0xb] = -(auVar129[0xb] == -1);
        auVar78[0xc] = -(auVar129[0xc] == -1);
        auVar78[0xd] = -(auVar129[0xd] == -1);
        auVar78[0xe] = -(auVar129[0xe] == -1);
        auVar78[0xf] = -(auVar129[0xf] == -1);
        param_3 = (undefined **)0x0;
        if ((((((((((((((((SUB161(auVar78 >> 7,0) & 1) != 0 || (SUB161(auVar78 >> 0xf,0) & 1) != 0)
                        || (SUB161(auVar78 >> 0x17,0) & 1) != 0) ||
                       (SUB161(auVar78 >> 0x1f,0) & 1) != 0) || (SUB161(auVar78 >> 0x27,0) & 1) != 0
                      ) || (SUB161(auVar78 >> 0x2f,0) & 1) != 0) ||
                    (SUB161(auVar78 >> 0x37,0) & 1) != 0) || (SUB161(auVar78 >> 0x3f,0) & 1) != 0)
                  || (SUB161(auVar78 >> 0x47,0) & 1) != 0) || (SUB161(auVar78 >> 0x4f,0) & 1) != 0)
                || (SUB161(auVar78 >> 0x57,0) & 1) != 0) || (SUB161(auVar78 >> 0x5f,0) & 1) != 0) ||
              (SUB161(auVar78 >> 0x67,0) & 1) != 0) || (SUB161(auVar78 >> 0x6f,0) & 1) != 0) ||
            (SUB161(auVar78 >> 0x77,0) & 1) != 0) || auVar78[0xf] < '\0') break;
        uVar20 = uVar20 + lVar45 + 0x10;
        lVar45 = lVar45 + 0x10;
      }
    }
LAB_004989be:
    acStack_a8[0] = *(char *)((long)uStack_1b0 + 0x6a);
    if (acStack_a8[0] != '\x02') {
      if (acStack_a8[0] != '\x01') {
        if (acStack_a8[0] != '\x03') {
          uStack_128 = acStack_a8;
          ppuStack_120 = (undefined **)&LAB_0066d250;
                    /* WARNING: Subroutine does not return */
          pcStack_1f0 = (code *)&UNK_0049b85c;
          FUN_00658950(&DAT_00168349,&uStack_128,&PTR_s__work_vendor_hyper_1_12_0_src_pr_0070f518);
        }
        lVar45 = *(long *)(in_stack_fffffffffffffe28 + 0x40);
        if ((ulong)(*(long *)(in_stack_fffffffffffffe28 + 0x30) - lVar45) < 9) {
          pcStack_1f0 = (code *)0x498a5a;
          FUN_006710a0(pcStack_1c8,lVar45,9,1);
          goto LAB_0049b87e;
        }
        goto LAB_00498a74;
      }
      lVar45 = *(long *)(in_stack_fffffffffffffe28 + 0x40);
      if ((ulong)(*(long *)(in_stack_fffffffffffffe28 + 0x30) - lVar45) < 9) {
        pcStack_1f0 = (code *)0x49b8d4;
        FUN_006710a0(pcStack_1c8,lVar45,9,1);
        lVar45 = *(long *)(in_stack_fffffffffffffe28 + 0x40);
      }
      lVar53 = *(long *)(in_stack_fffffffffffffe28 + 0x38);
      uVar61 = 0x302e312f50545448;
LAB_00498aa7:
      *(undefined8 *)(lVar53 + lVar45) = uVar61;
      *(undefined1 *)(lVar53 + 8 + lVar45) = 0x20;
      lVar45 = lVar45 + 9;
      *(long *)(in_stack_fffffffffffffe28 + 0x40) = lVar45;
      param_1 = (code *)(ulong)*(uint *)(uStack_1b0 + 0xd);
      param_2 = in_stack_fffffffffffffe28;
      if ((ulong)(*(long *)(in_stack_fffffffffffffe28 + 0x30) - lVar45) < 3) {
        pcStack_1f0 = (code *)0x49b714;
        FUN_006710a0(pcStack_1c8,lVar45,3,1);
        lVar45 = *(long *)(in_stack_fffffffffffffe28 + 0x40);
      }
      goto LAB_00498ad2;
    }
    if ((param_3 != (undefined **)0x0) || (*(short *)(uStack_1b0 + 0xd) != 200)) {
      lVar45 = *(long *)(in_stack_fffffffffffffe28 + 0x40);
      if ((ulong)(*(long *)(in_stack_fffffffffffffe28 + 0x30) - lVar45) < 9) {
        pcStack_1f0 = (code *)0x49b87e;
        FUN_006710a0(pcStack_1c8,lVar45,9,1);
LAB_0049b87e:
        lVar45 = *(long *)(in_stack_fffffffffffffe28 + 0x40);
      }
LAB_00498a74:
      lVar53 = *(long *)(in_stack_fffffffffffffe28 + 0x38);
      uVar61 = 0x312e312f50545448;
      goto LAB_00498aa7;
    }
    lVar45 = *(long *)(in_stack_fffffffffffffe28 + 0x40);
    if ((ulong)(*(long *)(in_stack_fffffffffffffe28 + 0x30) - lVar45) < 0x11) {
      pcStack_1f0 = (code *)0x49b8a9;
      FUN_006710a0(pcStack_1c8,lVar45,0x11,1);
      lVar45 = *(long *)(in_stack_fffffffffffffe28 + 0x40);
    }
    lVar53 = *(long *)(in_stack_fffffffffffffe28 + 0x38);
    puVar23 = (undefined8 *)(lVar53 + lVar45);
    *puVar23 = 0x312e312f50545448;
    puVar23[1] = 0xd4b4f2030303220;
    *(undefined1 *)(lVar53 + 0x10 + lVar45) = 10;
    param_2 = (code *)(lVar45 + 0x11);
    goto LAB_00499113;
  case (code)0xf7:
    _UNK_0015ac30 = 0x32a573;
    _UNK_0015ac84 = 0x32c009;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xf9:
                    /* WARNING (jumptable): Read-only address (ram,0x0015ac84) is written */
                    /* WARNING: Read-only address (ram,0x0015ac84) is written */
    _UNK_0015ac84 = 0x32c00a;
    pcVar29 = (char *)CONCAT71(uVar31,bVar16 + (char)*pcVar21);
    *pcVar29 = *pcVar29 + bVar16 + (char)*pcVar21;
code_r0x00498f50:
    puVar38 = &uStack_1e8;
    break;
  case (code)0xfa:
switchD_00498b99_caseD_1a7:
    pcVar62 = &DAT_00188ff0;
    puVar38 = &uStack_1e8;
  }
  if ((code *)(**(long **)((long)puVar38 + 0x20) - (long)param_2) < unaff_R12) {
    *(undefined8 *)((long)puVar38 + -8) = 0x49b80d;
    FUN_006710a0(*(undefined8 *)((long)puVar38 + 0x20),param_2,unaff_R12,1);
    param_2 = *(code **)(*(long *)((long)puVar38 + 0x10) + 0x40);
  }
  in_stack_fffffffffffffe28 = *(code **)((long)puVar38 + 0x10);
  lVar45 = *(long *)(in_stack_fffffffffffffe28 + 0x38);
  *(undefined8 *)((long)puVar38 + -8) = 0x4990ea;
  memcpy(param_2 + lVar45,pcVar62,(size_t)unaff_R12);
  param_2 = param_2 + (long)unaff_R12;
LAB_004990ed:
  *(code **)(in_stack_fffffffffffffe28 + 0x40) = param_2;
  if ((ulong)(*(long *)(in_stack_fffffffffffffe28 + 0x30) - (long)param_2) < 2) {
    *(undefined8 *)((long)puVar38 + -8) = 0x49b76a;
    FUN_006710a0(*(undefined8 *)((long)puVar38 + 0x20),param_2,2,1);
    in_stack_fffffffffffffe28 = *(code **)((long)puVar38 + 0x10);
    param_2 = *(code **)(in_stack_fffffffffffffe28 + 0x40);
  }
  *(undefined2 *)(param_2 + *(long *)(in_stack_fffffffffffffe28 + 0x38)) = 0xa0d;
  param_2 = param_2 + 2;
LAB_00499113:
  *(code **)(in_stack_fffffffffffffe28 + 0x40) = param_2;
  plVar59 = *(long **)(*(long *)((long)puVar38 + 0x38) + 0x60);
  *(undefined8 *)(*(long *)((long)puVar38 + 0x38) + 0x60) = 0;
  *(long **)((long)puVar38 + 0x220) = plVar59;
  if ((plVar59 == (long *)0x0) || (plVar59[3] == 0)) {
    pcVar30 = (code *)0x0;
    if (((ulong)unaff_RBP & 1) == 0) goto LAB_004991f5;
LAB_0049a623:
    *(undefined1 (*) [16])((long)puVar38 + 0xe8) = (undefined1  [16])0x0;
    *(undefined8 *)((long)puVar38 + 0xc0) = 0;
    *(undefined8 *)((long)puVar38 + 0xd8) = 0;
    *(undefined8 *)((long)puVar38 + 0xe0) = 8;
    *(undefined8 *)((long)puVar38 + 0xf8) = 8;
    *(undefined8 *)((long)puVar38 + 0x100) = 0;
    *(undefined8 *)((long)puVar38 + 0x108) = 2;
    *(undefined8 *)((long)puVar38 + 0x110) = 0;
    *(undefined2 *)((long)puVar38 + 0x118) = 0;
    pcVar30 = (code *)((long)puVar38 + 0xc0);
    bVar64 = true;
  }
  else {
    lVar45 = 0;
    uVar20 = 0xe7de0b3dea9f3435;
    while( true ) {
      uVar20 = uVar20 & plVar59[1];
      auVar129 = *(undefined1 (*) [16])(*plVar59 + uVar20);
      auVar95[0] = -(auVar129[0] == DAT_001549d0);
      auVar95[1] = -(auVar129[1] == DAT_001549d0._1_1_);
      auVar95[2] = -(auVar129[2] == DAT_001549d0._2_1_);
      auVar95[3] = -(auVar129[3] == DAT_001549d0._3_1_);
      auVar95[4] = -(auVar129[4] == DAT_001549d0._4_1_);
      auVar95[5] = -(auVar129[5] == DAT_001549d0._5_1_);
      auVar95[6] = -(auVar129[6] == DAT_001549d0._6_1_);
      auVar95[7] = -(auVar129[7] == DAT_001549d0._7_1_);
      auVar95[8] = -(auVar129[8] == DAT_001549d0._8_1_);
      auVar95[9] = -(auVar129[9] == DAT_001549d0._9_1_);
      auVar95[10] = -(auVar129[10] == DAT_001549d0._10_1_);
      auVar95[0xb] = -(auVar129[0xb] == DAT_001549d0._11_1_);
      auVar95[0xc] = -(auVar129[0xc] == DAT_001549d0._12_1_);
      auVar95[0xd] = -(auVar129[0xd] == DAT_001549d0._13_1_);
      auVar95[0xe] = -(auVar129[0xe] == DAT_001549d0._14_1_);
      auVar95[0xf] = -(auVar129[0xf] == DAT_001549d0._15_1_);
      uVar51 = (ushort)(SUB161(auVar95 >> 7,0) & 1) | (ushort)(SUB161(auVar95 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar95 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar95 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar95 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar95 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar95 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar95 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar95 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar95 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar95 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar95 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar95 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar95 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar95 >> 0x77,0) & 1) << 0xe | (ushort)(auVar95[0xf] >> 7) << 0xf;
      uVar48 = (uint)uVar51;
      while (uVar51 != 0) {
        uVar47 = 0;
        for (uVar11 = uVar48; (uVar11 & 1) == 0; uVar11 = uVar11 >> 1 | 0x80000000) {
          uVar47 = uVar47 + 1;
        }
        lVar53 = *plVar59 + (uVar47 + uVar20 & plVar59[1]) * -0x20;
        if (*(long *)(lVar53 + -0x20) == 0x76401f3db8166cb6 &&
            *(long *)(lVar53 + -0x18) == -0x1821f4c21560cbcb) {
          uVar61 = *(undefined8 *)(lVar53 + -0x10);
          pcVar30 = *(code **)(*(long *)(lVar53 + -8) + 0x28);
          *(undefined8 *)((long)puVar38 + -8) = 0x49a5e7;
          auVar129 = (*pcVar30)(uVar61);
          param_2 = auVar129._0_8_;
          pcVar30 = *(code **)(auVar129._8_8_ + 0x18);
          *(undefined8 *)((long)puVar38 + -8) = 0x49a5fb;
          (*pcVar30)((undefined8 *)((long)puVar38 + 0x140),param_2);
          pcVar30 = (code *)0x0;
          if (*(long *)((long)puVar38 + 0x148) == -0x1821f4c21560cbcb &&
              *(long *)((long)puVar38 + 0x140) == 0x76401f3db8166cb6) {
            pcVar30 = param_2;
          }
          goto LAB_0049a614;
        }
        uVar51 = (ushort)(uVar48 - 1) & (ushort)uVar48;
        uVar48 = CONCAT22((short)(uVar48 - 1 >> 0x10),uVar51);
      }
      auVar79[0] = -(auVar129[0] == -1);
      auVar79[1] = -(auVar129[1] == -1);
      auVar79[2] = -(auVar129[2] == -1);
      auVar79[3] = -(auVar129[3] == -1);
      auVar79[4] = -(auVar129[4] == -1);
      auVar79[5] = -(auVar129[5] == -1);
      auVar79[6] = -(auVar129[6] == -1);
      auVar79[7] = -(auVar129[7] == -1);
      auVar79[8] = -(auVar129[8] == -1);
      auVar79[9] = -(auVar129[9] == -1);
      auVar79[10] = -(auVar129[10] == -1);
      auVar79[0xb] = -(auVar129[0xb] == -1);
      auVar79[0xc] = -(auVar129[0xc] == -1);
      auVar79[0xd] = -(auVar129[0xd] == -1);
      auVar79[0xe] = -(auVar129[0xe] == -1);
      auVar79[0xf] = -(auVar129[0xf] == -1);
      pcVar30 = (code *)0x0;
      if ((((((((((((((((SUB161(auVar79 >> 7,0) & 1) != 0 || (SUB161(auVar79 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar79 >> 0x17,0) & 1) != 0) || (SUB161(auVar79 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar79 >> 0x27,0) & 1) != 0) || (SUB161(auVar79 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar79 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar79 >> 0x3f,0) & 1) != 0) || (SUB161(auVar79 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar79 >> 0x4f,0) & 1) != 0) || (SUB161(auVar79 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar79 >> 0x5f,0) & 1) != 0) || (SUB161(auVar79 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar79 >> 0x6f,0) & 1) != 0) || (SUB161(auVar79 >> 0x77,0) & 1) != 0) ||
          auVar79[0xf] < '\0') break;
      uVar20 = uVar20 + lVar45 + 0x10;
      lVar45 = lVar45 + 0x10;
    }
LAB_0049a614:
    if ((pcVar30 == (code *)0x0 & (byte)unaff_RBP) != 0) goto LAB_0049a623;
LAB_004991f5:
    if (pcVar30 == (code *)0x0) {
      *(undefined8 *)((long)puVar38 + 0x70) = 0x8000000000000000;
      *(undefined8 *)((long)puVar38 + 0x78) = 0;
      *(undefined1 *)((long)puVar38 + 0x88) = 0;
      *(undefined8 *)((long)puVar38 + 0x1b8) = 0xffffffffffffffff;
      lVar45 = *(long *)(*(long *)((long)puVar38 + 0x38) + 0x50);
      if (lVar45 != 0) {
        puVar24 = *(undefined4 **)(*(long *)((long)puVar38 + 0x38) + 0x48);
        uVar20 = lVar45 * 4 - 4;
        puVar22 = puVar24;
        if (0x1b < uVar20) {
          uVar20 = (uVar20 >> 2) + 1;
          uVar49 = uVar20 & 0x7ffffffffffffff8;
          puVar22 = puVar24 + uVar49;
          uVar50 = 0;
          do {
            *(undefined8 *)(puVar24 + uVar50) = 0xffff0000ffff;
            *(undefined8 *)((long)(puVar24 + uVar50) + 8) = 0xffff0000ffff;
            *(undefined8 *)(puVar24 + uVar50 + 4) = 0xffff0000ffff;
            *(undefined8 *)((long)(puVar24 + uVar50 + 4) + 8) = 0xffff0000ffff;
            uVar50 = uVar50 + 8;
          } while (uVar49 != uVar50);
          if (uVar20 == uVar49) goto LAB_004992af;
        }
        do {
          *puVar22 = 0xffff;
          puVar22 = puVar22 + 1;
        } while (puVar22 != puVar24 + lVar45);
      }
LAB_004992af:
      lVar45 = *(long *)((long)puVar38 + 0x38);
      uVar61 = *(undefined8 *)(lVar45 + 0x20);
      uVar6 = *(undefined8 *)(lVar45 + 0x28);
      *(undefined8 *)(lVar45 + 0x28) = 0;
      *(undefined8 *)((long)puVar38 + 0x1d0) = 0;
      *(undefined8 *)((long)puVar38 + 0x1e0) = 0;
      *(undefined8 *)((long)puVar38 + 0x1e8) = uVar6;
      *(undefined8 *)((long)puVar38 + 0x1f0) = uVar61;
      *(undefined8 *)((long)puVar38 + 0x1f8) = uVar6;
      *(long *)((long)puVar38 + 0x200) = lVar45 + 0x30;
      bVar64 = true;
      *(undefined8 **)((long)puVar38 + 0x290) = (undefined8 *)((long)puVar38 + 0x140);
      bVar65 = false;
      *(undefined8 *)((long)puVar38 + 0x218) = 0;
      *(undefined8 *)((long)puVar38 + 0x1b0) = 0;
      *(undefined4 *)((long)puVar38 + 0x2c) = 0;
      *(undefined8 *)((long)puVar38 + 0x298) = 0;
LAB_00499341:
      *(undefined8 *)((long)puVar38 + 0x58) = 0;
LAB_00499350:
      if (*(int *)((long)puVar38 + 0x1d0) == 1) {
        *(undefined8 *)((long)puVar38 + -8) = 0x499387;
        FUN_00673f40((undefined8 *)((long)puVar38 + 0x140),*(undefined8 *)((long)puVar38 + 0x1f0),
                     *(undefined8 *)((long)puVar38 + 0x1f8),*(undefined8 *)((long)puVar38 + 0x200),
                     *(undefined8 *)((long)puVar38 + 0x1d8));
        if (*(char *)((long)puVar38 + 0x150) != '\0') {
          *(undefined8 *)((long)puVar38 + 0x1d8) = *(undefined8 *)((long)puVar38 + 0x158);
        }
        lVar45 = *(long *)((long)puVar38 + 0x10);
        *(ulong *)((long)puVar38 + 0x1d0) = (ulong)(*(char *)((long)puVar38 + 0x150) != '\0');
        *(undefined8 *)((long)puVar38 + 0xb8) = *(undefined8 *)((long)puVar38 + 0x160);
        *(undefined8 *)((long)puVar38 + 0x30) = *(undefined8 *)((long)puVar38 + 0x168);
        *(undefined8 *)((long)puVar38 + 0x40) = *(undefined8 *)((long)puVar38 + 0x170);
        *(undefined8 *)((long)puVar38 + 0x128) = *(undefined8 *)((long)puVar38 + 0x178);
        lVar53 = *(long *)((long)puVar38 + 0x58);
        if (!bVar65) {
                    /* WARNING: Subroutine does not return */
          *(undefined **)((long)puVar38 + -8) = &UNK_0049b350;
          FUN_0065c9a0(&DAT_00189988,0x13,&PTR_s__work_vendor_hyper_1_12_0_src_pr_0070efc8);
        }
        *(long *)((long)puVar38 + 0x58) = lVar53;
      }
      else {
        uVar20 = *(ulong *)((long)puVar38 + 0x1e0);
        if (uVar20 == *(ulong *)((long)puVar38 + 0x1e8)) {
          *(undefined8 *)((long)puVar38 + -8) = 0x49a57b;
          FUN_006769c0((undefined8 *)((long)puVar38 + 0x1d0));
          if ((*(byte *)((long)puVar38 + 0x2c) & 1) != 0) {
            if ((*(byte *)((long)puVar38 + 0x1b0) & 1) == 0) {
              lVar45 = *(long *)(*(long *)((long)puVar38 + 0x10) + 0x40);
              if ((ulong)(*(long *)(*(long *)((long)puVar38 + 0x10) + 0x30) - lVar45) < 2) {
                *(undefined8 *)((long)puVar38 + -8) = 0x49ba29;
                FUN_006710a0(*(undefined8 *)((long)puVar38 + 0x20),lVar45,2,1,1);
                lVar45 = *(long *)(*(long *)((long)puVar38 + 0x10) + 0x40);
              }
              lVar53 = *(long *)((long)puVar38 + 0x10);
              *(undefined2 *)(*(long *)(lVar53 + 0x38) + lVar45) = 0xa0d;
              lVar45 = lVar45 + 2;
            }
            else {
              lVar45 = *(long *)(*(long *)((long)puVar38 + 0x10) + 0x40);
              if ((ulong)(*(long *)(*(long *)((long)puVar38 + 0x10) + 0x30) - lVar45) < 0xb) {
                *(undefined8 *)((long)puVar38 + -8) = 0x49ba01;
                FUN_006710a0(*(undefined8 *)((long)puVar38 + 0x20),lVar45,0xb,1,1);
                lVar45 = *(long *)(*(long *)((long)puVar38 + 0x10) + 0x40);
              }
              lVar53 = *(long *)((long)puVar38 + 0x10);
              lVar46 = *(long *)(lVar53 + 0x38);
              *(undefined8 *)(lVar46 + lVar45) = 0x656b6e756863202c;
              *(undefined4 *)(lVar46 + 7 + lVar45) = 0xa0d6465;
              lVar45 = lVar45 + 0xb;
            }
            *(long *)(lVar53 + 0x40) = lVar45;
          }
          if ((*(byte *)((long)puVar38 + 0xa0) & 1) == 0) {
            if (*(long *)((long)puVar38 + 0x1a8) == 0) {
              if (*(long *)((long)puVar38 + 0x198) == 0) goto LAB_0049a96b;
              sVar4 = *(short *)(*(long *)((long)puVar38 + 0x38) + 0x68);
              if (((ushort)(sVar4 - 100U) < 100) ||
                 ((**(char **)((long)puVar38 + 0x130) != -1 &&
                  ((ushort)(sVar4 - 200U) < 100 && **(char **)((long)puVar38 + 0x130) == '\a'))))
              goto LAB_0049a9ae;
              param_2 = (code *)0x0;
              uVar61 = 0x8000000000000000;
              if ((sVar4 == 0xcc) || (sVar4 == 0x130)) goto LAB_0049a9ba;
              lVar45 = *(long *)(*(long *)((long)puVar38 + 0x10) + 0x40);
              if ((ulong)(*(long *)(*(long *)((long)puVar38 + 0x10) + 0x30) - lVar45) < 0x10) {
                *(undefined8 *)((long)puVar38 + -8) = 0x49bab7;
                FUN_006710a0(*(undefined8 *)((long)puVar38 + 0x20),lVar45,0x10,1,1);
                lVar45 = *(long *)(*(long *)((long)puVar38 + 0x10) + 0x40);
              }
              lVar53 = *(long *)((long)puVar38 + 0x10);
              puVar23 = (undefined8 *)(*(long *)(lVar53 + 0x38) + lVar45);
              *puVar23 = 0x2d746e65746e6f63;
              puVar23[1] = 0x203a6874676e656c;
              *(long *)(lVar53 + 0x40) = lVar45 + 0x10;
              *(undefined8 *)((long)puVar38 + -8) = 0x49a8d6;
              lVar46 = FUN_00679580(*(undefined8 *)((long)puVar38 + 0x198),
                                    (undefined8 *)((long)puVar38 + 0x140));
              uVar20 = 0x14 - lVar46;
              lVar45 = *(long *)(*(long *)((long)puVar38 + 0x10) + 0x30);
              lVar53 = *(long *)(*(long *)((long)puVar38 + 0x10) + 0x40);
              if ((ulong)(lVar45 - lVar53) < uVar20) {
                *(undefined8 *)((long)puVar38 + -8) = 0x49bae3;
                FUN_006710a0(*(undefined8 *)((long)puVar38 + 0x20),lVar53,uVar20,1,1);
                lVar53 = *(long *)(*(long *)((long)puVar38 + 0x10) + 0x40);
LAB_0049a904:
                lVar45 = *(long *)((long)puVar38 + 0x10);
                lVar54 = *(long *)(lVar45 + 0x38);
                *(undefined8 *)((long)puVar38 + -8) = 0x49a924;
                memcpy((void *)(lVar54 + lVar53),(void *)((long)puVar38 + lVar46 + 0x140),uVar20);
                lVar45 = *(long *)(lVar45 + 0x30);
              }
              else if ((int)lVar46 != 0x14) goto LAB_0049a904;
              lVar53 = lVar53 + uVar20;
              *(long *)(*(long *)((long)puVar38 + 0x10) + 0x40) = lVar53;
              if ((ulong)(lVar45 - lVar53) < 2) {
                *(undefined8 *)((long)puVar38 + -8) = 0x49bb0e;
                FUN_006710a0(*(undefined8 *)((long)puVar38 + 0x20),lVar53,2,1,1);
                lVar53 = *(long *)(*(long *)((long)puVar38 + 0x10) + 0x40);
              }
              lVar45 = *(long *)((long)puVar38 + 0x10);
              *(undefined2 *)(*(long *)(lVar45 + 0x38) + lVar53) = 0xa0d;
              lVar53 = lVar53 + 2;
              uVar61 = 0x8000000000000000;
              param_2 = *(code **)((long)puVar38 + 0x198);
LAB_0049b409:
              *(long *)(lVar45 + 0x40) = lVar53;
            }
            else {
              if (*(long *)((long)puVar38 + 0x1a8) != 2) {
                uVar61 = 0x8000000000000001;
                if ((*(char *)(*(long *)((long)puVar38 + 0x38) + 0x6a) != '\x01') &&
                   (**(char **)((long)puVar38 + 0x130) != '\x05')) {
                  sVar4 = *(short *)(*(long *)((long)puVar38 + 0x38) + 0x68);
                  if (**(char **)((long)puVar38 + 0x130) == '\a') {
                    if (199 < (ushort)(sVar4 - 100U)) goto LAB_0049b362;
                  }
                  else if (99 < (ushort)(sVar4 - 100U)) {
LAB_0049b362:
                    if ((sVar4 != 0xcc) && (sVar4 != 0x130)) {
                      lVar53 = *(long *)(*(long *)((long)puVar38 + 0x10) + 0x40);
                      if ((ulong)(*(long *)(*(long *)((long)puVar38 + 0x10) + 0x30) - lVar53) < 0x1c
                         ) {
                        *(undefined8 *)((long)puVar38 + -8) = 0x49bb6e;
                        FUN_006710a0(*(undefined8 *)((long)puVar38 + 0x20),lVar53,0x1c,1,1);
                        lVar53 = *(long *)(*(long *)((long)puVar38 + 0x10) + 0x40);
                      }
                      lVar45 = *(long *)((long)puVar38 + 0x10);
                      param_2 = *(code **)(lVar45 + 0x38);
                      *(undefined8 *)(param_2 + lVar53 + 0xc) = 0x63203a676e69646f;
                      *(undefined8 *)(param_2 + lVar53 + 0xc + 8) = 0xa0d64656b6e7568;
                      *(undefined8 *)(param_2 + lVar53) = 0x726566736e617274;
                      *(undefined8 *)(param_2 + lVar53 + 8) = 0x6e69646f636e652d;
                      lVar53 = lVar53 + 0x1c;
                      uVar61 = 0xffffffffffffffff;
                      goto LAB_0049b409;
                    }
                  }
                }
                goto LAB_0049a9ba;
              }
LAB_0049a96b:
              sVar4 = *(short *)(*(long *)((long)puVar38 + 0x38) + 0x68);
              if ((ushort)(sVar4 - 100U) < 100) {
LAB_0049a9ae:
                param_2 = (code *)0x0;
                uVar61 = 0x8000000000000000;
              }
              else {
                cVar17 = **(char **)((long)puVar38 + 0x130);
                if (cVar17 == -1) {
                  param_2 = (code *)0x0;
                  uVar61 = 0x8000000000000000;
                  if ((sVar4 != 0xcc) && (sVar4 != 0x130)) {
LAB_0049b3c1:
                    lVar53 = *(long *)(*(long *)((long)puVar38 + 0x10) + 0x40);
                    if ((ulong)(*(long *)(*(long *)((long)puVar38 + 0x10) + 0x30) - lVar53) < 0x13)
                    {
                      *(undefined8 *)((long)puVar38 + -8) = 0x49ba8c;
                      FUN_006710a0(*(undefined8 *)((long)puVar38 + 0x20),lVar53,0x13,1,1);
                      lVar53 = *(long *)(*(long *)((long)puVar38 + 0x10) + 0x40);
                    }
                    lVar45 = *(long *)((long)puVar38 + 0x10);
                    lVar46 = *(long *)(lVar45 + 0x38);
                    puVar23 = (undefined8 *)(lVar46 + lVar53);
                    *puVar23 = 0x2d746e65746e6f63;
                    puVar23[1] = 0x203a6874676e656c;
                    *(undefined4 *)(lVar46 + 0xf + lVar53) = 0xa0d3020;
                    lVar53 = lVar53 + 0x13;
                    param_2 = (code *)0x0;
                    uVar61 = 0x8000000000000000;
                    goto LAB_0049b409;
                  }
                }
                else {
                  if ((ushort)(sVar4 - 200U) < 100 && cVar17 == '\a') goto LAB_0049a9ae;
                  param_2 = (code *)0x0;
                  uVar61 = 0x8000000000000000;
                  if ((sVar4 != 0xcc) && (sVar4 != 0x130)) {
                    if (cVar17 != '\x05') goto LAB_0049b3c1;
                    param_2 = (code *)0x0;
                  }
                }
              }
            }
LAB_0049a9ba:
            if ((-0x7fffffffffffffff < *(long *)((long)puVar38 + 0x70)) &&
               (*(long *)((long)puVar38 + 0x70) != -1)) {
              *(undefined8 *)((long)puVar38 + -8) = 0x49a9de;
              FUN_00670450((undefined8 *)((long)puVar38 + 0x70));
            }
            *(undefined8 *)((long)puVar38 + 0x70) = uVar61;
            *(code **)((long)puVar38 + 0x78) = param_2;
            *(undefined1 *)((long)puVar38 + 0x88) = 0;
          }
          if (**(char **)((long)puVar38 + 0x130) == '\x05') {
LAB_0049aa35:
            if ((-0x7fffffffffffffff < *(long *)((long)puVar38 + 0x70)) &&
               (*(long *)((long)puVar38 + 0x70) != -1)) {
              *(undefined8 *)((long)puVar38 + -8) = 0x49aa59;
              FUN_00670450((undefined8 *)((long)puVar38 + 0x70));
            }
            *(undefined8 *)((long)puVar38 + 0x70) = 0x8000000000000000;
            *(undefined8 *)((long)puVar38 + 0x78) = 0;
            *(undefined1 *)((long)puVar38 + 0x88) = 0;
          }
          else {
            sVar4 = *(short *)(*(long *)((long)puVar38 + 0x38) + 0x68);
            if (**(char **)((long)puVar38 + 0x130) != '\a') {
              if (99 < (ushort)(sVar4 - 100U)) goto LAB_0049aa27;
              goto LAB_0049aa35;
            }
            if ((ushort)(sVar4 - 100U) < 200) goto LAB_0049aa35;
LAB_0049aa27:
            if ((sVar4 == 0x130) || (sVar4 == 0xcc)) goto LAB_0049aa35;
          }
          if ((~(byte)*(undefined8 *)((long)puVar38 + 0x298) & *(byte *)((long)puVar38 + 0x6f) & 1)
              == 0) {
            lVar45 = *(long *)(*(long *)((long)puVar38 + 0x10) + 0x40);
            if ((ulong)(*(long *)(*(long *)((long)puVar38 + 0x10) + 0x30) - lVar45) < 2) {
              *(undefined8 *)((long)puVar38 + -8) = 0x49b96b;
              FUN_006710a0(*(undefined8 *)((long)puVar38 + 0x20),lVar45,2,1,1);
              lVar45 = *(long *)(*(long *)((long)puVar38 + 0x10) + 0x40);
            }
            lVar53 = *(long *)((long)puVar38 + 0x10);
            *(undefined2 *)(*(long *)(lVar53 + 0x38) + lVar45) = 0xa0d;
            lVar45 = lVar45 + 2;
          }
          else {
            lVar45 = *(long *)(*(long *)((long)puVar38 + 0x10) + 0x40);
            if ((ulong)(*(long *)(*(long *)((long)puVar38 + 0x10) + 0x30) - lVar45) < 0x25) {
              *(undefined8 *)((long)puVar38 + -8) = 0x49b910;
              FUN_006710a0(*(undefined8 *)((long)puVar38 + 0x20),lVar45,0x25,1,1);
              lVar45 = *(long *)(*(long *)((long)puVar38 + 0x10) + 0x40);
              if ((ulong)(*(long *)(*(long *)((long)puVar38 + 0x10) + 0x30) - lVar45) < 6) {
                *(undefined8 *)((long)puVar38 + -8) = 0x49b940;
                FUN_006710a0(*(undefined8 *)((long)puVar38 + 0x20),lVar45,6,1,1);
                lVar45 = *(long *)(*(long *)((long)puVar38 + 0x10) + 0x40);
              }
            }
            lVar53 = *(long *)((long)puVar38 + 0x10);
            lVar46 = *(long *)(lVar53 + 0x38);
            *(undefined2 *)(lVar46 + 4 + lVar45) = 0x203a;
            *(undefined4 *)(lVar46 + lVar45) = 0x65746164;
            *(long *)(lVar53 + 0x40) = lVar45 + 6;
            lVar53 = *in_FS_OFFSET;
            if ((char)in_FS_OFFSET[-0xc] == '\0') {
              *(undefined8 *)((long)puVar38 + -8) = 0x49b981;
              FUN_00672990(lVar53 + -0xa0);
            }
            if (0x7ffffffffffffffe < (ulong)in_FS_OFFSET[-0x14]) {
              *(undefined8 *)((long)puVar38 + -8) = 0x49b992;
              FUN_0065c950(&PTR_s__work_vendor_hyper_1_12_0_src_co_0070f1a8);
                    /* WARNING: Does not return */
              pcVar30 = (code *)invalidInstructionException();
              (*pcVar30)();
            }
            in_FS_OFFSET[-0x14] = in_FS_OFFSET[-0x14] + 1;
            lVar45 = *(long *)(*(long *)((long)puVar38 + 0x10) + 0x40);
            if ((ulong)(*(long *)(*(long *)((long)puVar38 + 0x10) + 0x30) - lVar45) < 0x1d) {
              *(undefined8 *)((long)puVar38 + -8) = 0x49b9b1;
              FUN_006710a0(*(undefined8 *)((long)puVar38 + 0x20),lVar45,0x1d,1,1);
              lVar45 = *(long *)(*(long *)((long)puVar38 + 0x10) + 0x40);
            }
            lVar46 = *(long *)((long)puVar38 + 0x10);
            lVar54 = *(long *)(lVar46 + 0x38);
            uVar61 = *(undefined8 *)(lVar53 + -0x80);
            uVar6 = *(undefined8 *)(lVar53 + -0x78);
            uVar7 = *(undefined8 *)(lVar53 + -0x6b);
            puVar23 = (undefined8 *)(lVar54 + 0xd + lVar45);
            *puVar23 = *(undefined8 *)(lVar53 + -0x73);
            puVar23[1] = uVar7;
            puVar23 = (undefined8 *)(lVar54 + lVar45);
            *puVar23 = uVar61;
            puVar23[1] = uVar6;
            lVar45 = lVar45 + 0x1d;
            in_FS_OFFSET[-0x14] = in_FS_OFFSET[-0x14] + -1;
            *(long *)(lVar46 + 0x40) = lVar45;
            if ((ulong)(*(long *)(lVar46 + 0x30) - lVar45) < 4) {
              *(undefined8 *)((long)puVar38 + -8) = 0x49b9d9;
              FUN_006710a0(*(undefined8 *)((long)puVar38 + 0x20),lVar45,4,1,1);
              lVar45 = *(long *)(*(long *)((long)puVar38 + 0x10) + 0x40);
            }
            lVar53 = *(long *)((long)puVar38 + 0x10);
            *(undefined4 *)(*(long *)(lVar53 + 0x38) + lVar45) = 0xa0d0a0d;
            lVar45 = lVar45 + 4;
          }
          *(long *)(lVar53 + 0x40) = lVar45;
          lVar45 = *(long *)((long)puVar38 + 0x70);
          lVar53 = *(long *)((long)puVar38 + 0x1b8);
          bVar16 = 1;
          if (lVar53 != -1 && -0x7fffffffffffffff < lVar45) {
            *(undefined8 *)((long)puVar38 + 0x1e0) = *(undefined8 *)((long)puVar38 + 0x1c8);
            *(undefined8 *)((long)puVar38 + 0x1d0) = *(undefined8 *)((long)puVar38 + 0x1b8);
            *(undefined8 *)((long)puVar38 + 0x1d8) = *(undefined8 *)((long)puVar38 + 0x1c0);
            *(undefined8 *)((long)puVar38 + 0x140) = *(undefined8 *)((long)puVar38 + 0x70);
            *(undefined8 *)((long)puVar38 + 0x148) = *(undefined8 *)((long)puVar38 + 0x78);
            *(undefined8 *)((long)puVar38 + 0x150) = *(undefined8 *)((long)puVar38 + 0x80);
            *(undefined8 *)((long)puVar38 + 0x158) = *(undefined8 *)((long)puVar38 + 0x88);
            if (*(long *)((long)puVar38 + 0x140) < -0x7ffffffffffffffe) {
              *(undefined8 *)((long)puVar38 + 0x250) = *(undefined8 *)((long)puVar38 + 0x80);
              *(undefined8 *)((long)puVar38 + 0x240) = *(undefined8 *)((long)puVar38 + 0x70);
              *(undefined8 *)((long)puVar38 + 0x248) = *(undefined8 *)((long)puVar38 + 0x78);
              uVar18 = *(undefined1 *)((long)puVar38 + 0x158);
              *(undefined4 *)((long)puVar38 + 0x2c0) = *(undefined4 *)((long)puVar38 + 0x89);
              *(undefined4 *)((long)puVar38 + 0x2c3) = *(undefined4 *)((long)puVar38 + 0x8c);
              *(undefined8 **)((long)puVar38 + 0x290) = (undefined8 *)((long)puVar38 + 0x1d0);
LAB_0049acc9:
              *(undefined8 *)((long)puVar38 + -8) = 0x49acd9;
              FUN_00670450(*(undefined8 *)((long)puVar38 + 0x290));
            }
            else {
              uVar18 = *(undefined1 *)((long)puVar38 + 0x158);
              *(undefined8 *)((long)puVar38 + 0x240) = *(undefined8 *)((long)puVar38 + 0x1b8);
              *(undefined8 *)((long)puVar38 + 0x248) = *(undefined8 *)((long)puVar38 + 0x1c0);
              *(undefined8 *)((long)puVar38 + 0x250) = *(undefined8 *)((long)puVar38 + 0x1c8);
              if (*(long *)((long)puVar38 + 0x140) != -1) goto LAB_0049acc9;
            }
            *(undefined8 *)((long)puVar38 + 0x70) = *(undefined8 *)((long)puVar38 + 0x240);
            *(undefined8 *)((long)puVar38 + 0x78) = *(undefined8 *)((long)puVar38 + 0x248);
            *(undefined8 *)((long)puVar38 + 0x80) = *(undefined8 *)((long)puVar38 + 0x250);
            *(undefined1 *)((long)puVar38 + 0x88) = uVar18;
            *(undefined4 *)((long)puVar38 + 0x89) = *(undefined4 *)((long)puVar38 + 0x2c0);
            *(undefined4 *)((long)puVar38 + 0x8c) = *(undefined4 *)((long)puVar38 + 0x2c3);
            bVar16 = 0;
            lVar45 = *(long *)((long)puVar38 + 0x70);
          }
          puVar23 = *(undefined8 **)((long)puVar38 + 0x78);
          uVar61 = *(undefined8 *)((long)puVar38 + 0x80);
          *(undefined4 *)((long)puVar38 + 0x210) = *(undefined4 *)((long)puVar38 + 0x89);
          *(undefined4 *)((long)puVar38 + 0x213) = *(undefined4 *)((long)puVar38 + 0x8c);
          lVar46 = *(long *)((long)puVar38 + 0x10);
          if (!(bool)(bVar64 | *(long *)((long)puVar38 + 0x58) == 0)) {
            pcVar30 = *(code **)(*(long *)((long)puVar38 + 0x58) + 0x20);
            *(undefined8 *)((long)puVar38 + -8) = 0x49ad7d;
            (*pcVar30)(*(undefined8 *)((long)puVar38 + 0xb0),*(undefined8 *)((long)puVar38 + 0x60),
                       *(undefined8 *)((long)puVar38 + 0xa8));
            lVar53 = *(long *)((long)puVar38 + 0x1b8);
          }
          if ((bool)(lVar53 != -1 & bVar16)) {
            *(undefined8 *)((long)puVar38 + -8) = 0x49ada3;
            FUN_00670450((undefined8 *)((long)puVar38 + 0x1b8));
          }
          if (lVar45 == -2) goto LAB_0049b4e5;
          *(undefined4 *)((long)puVar38 + 0x1a3) = *(undefined4 *)((long)puVar38 + 0x213);
          *(undefined4 *)((long)puVar38 + 0x1a0) = *(undefined4 *)((long)puVar38 + 0x210);
          bVar64 = false;
          uVar18 = *(undefined1 *)((long)puVar38 + 0x1f);
          goto LAB_0049add1;
        }
        *(ulong *)((long)puVar38 + 0x1e0) = uVar20 + 1;
        if (*(ulong *)((long)puVar38 + 0x1f8) <= uVar20) {
                    /* WARNING: Subroutine does not return */
          *(undefined **)((long)puVar38 + -8) = &UNK_0049ba6a;
          FUN_006599f3(uVar20,*(ulong *)((long)puVar38 + 0x1f8),
                       &PTR_s__work_vendor_http_1_5_0_src_head_0070f878);
        }
        lVar53 = *(long *)((long)puVar38 + 0x1f0);
        lVar45 = lVar53 + uVar20 * 0x68;
        bVar65 = (*(byte *)(lVar53 + uVar20 * 0x68) & 1) == 0;
        if (!bVar65) {
          lVar53 = *(long *)(lVar45 + 8);
        }
        *(ulong *)((long)puVar38 + 0x1d0) = (ulong)!bVar65;
        *(long *)((long)puVar38 + 0x1d8) = lVar53;
        lVar53 = *(long *)(lVar45 + 0x40);
        param_2 = *(code **)(lVar45 + 0x48);
        uVar61 = *(undefined8 *)(lVar45 + 0x50);
        uVar6 = *(undefined8 *)(lVar45 + 0x58);
        *(undefined8 *)((long)puVar38 + 0xb8) = *(undefined8 *)(lVar45 + 0x18);
        *(undefined8 *)((long)puVar38 + 0x30) = *(undefined8 *)(lVar45 + 0x20);
        *(undefined8 *)((long)puVar38 + 0x40) = *(undefined8 *)(lVar45 + 0x28);
        *(undefined8 *)((long)puVar38 + 0x128) = *(undefined8 *)(lVar45 + 0x30);
        if (!bVar64 && *(long *)((long)puVar38 + 0x58) != 0) {
          pcVar30 = *(code **)(*(long *)((long)puVar38 + 0x58) + 0x20);
          *(undefined8 *)((long)puVar38 + -8) = 0x499508;
          (*pcVar30)(*(undefined8 *)((long)puVar38 + 0xb0),*(undefined8 *)((long)puVar38 + 0x60),
                     *(undefined8 *)((long)puVar38 + 0xa8));
        }
        lVar45 = *(long *)((long)puVar38 + 0x10);
        if (*(char *)((long)puVar38 + 0x2c) == '\x01') {
          if ((*(byte *)((long)puVar38 + 0x1b0) & 1) == 0) {
            lVar46 = *(long *)(lVar45 + 0x40);
            if ((ulong)(*(long *)(lVar45 + 0x30) - lVar46) < 2) {
              *(long *)((long)puVar38 + 0x120) = lVar53;
              *(undefined8 *)((long)puVar38 + -8) = 0x4998a1;
              FUN_006710a0(*(undefined8 *)((long)puVar38 + 0x20),lVar46,2,1,1);
              lVar45 = *(long *)((long)puVar38 + 0x10);
              lVar46 = *(long *)(lVar45 + 0x40);
              lVar53 = *(long *)((long)puVar38 + 0x120);
            }
            *(undefined2 *)(*(long *)(lVar45 + 0x38) + lVar46) = 0xa0d;
            lVar46 = lVar46 + 2;
          }
          else {
            lVar46 = *(long *)(lVar45 + 0x40);
            if ((ulong)(*(long *)(lVar45 + 0x30) - lVar46) < 0xb) {
              *(long *)((long)puVar38 + 0x120) = lVar53;
              *(undefined8 *)((long)puVar38 + -8) = 0x499868;
              FUN_006710a0(*(undefined8 *)((long)puVar38 + 0x20),lVar46,0xb,1,1);
              lVar45 = *(long *)((long)puVar38 + 0x10);
              lVar46 = *(long *)(lVar45 + 0x40);
              lVar53 = *(long *)((long)puVar38 + 0x120);
            }
            lVar54 = *(long *)(lVar45 + 0x38);
            *(undefined8 *)(lVar54 + lVar46) = 0x656b6e756863202c;
            *(undefined4 *)(lVar54 + 7 + lVar46) = 0xa0d6465;
            lVar46 = lVar46 + 0xb;
          }
          *(long *)(lVar45 + 0x40) = lVar46;
        }
        *(undefined4 *)((long)puVar38 + 0x2c) = 0;
        *(undefined8 *)((long)puVar38 + 0xa8) = uVar61;
        *(undefined8 *)((long)puVar38 + 0xb0) = uVar6;
        *(code **)((long)puVar38 + 0x60) = param_2;
        *(long *)((long)puVar38 + 0x58) = lVar53;
      }
      if (lVar53 == 0) {
                    /* WARNING: Read-only address (ram,0x00152e70) is written */
                    /* WARNING: Read-only address (ram,0x00153ce0) is written */
                    /* WARNING: Read-only address (ram,0x001549d0) is written */
                    /* WARNING: Read-only address (ram,0x0015ac30) is written */
                    /* WARNING: Read-only address (ram,0x0015ac84) is written */
        uVar48 = *(byte *)((long)puVar38 + 0x60) - 0x14;
        if (0x31 < uVar48) goto switchD_004995ca_caseD_15;
        switch((uint)*(byte *)((long)puVar38 + 0x60)) {
        case 0x14:
          goto switchD_004995ca_caseD_14;
        case 0x18:
          bVar16 = ~(byte)*(undefined8 *)((long)puVar38 + 0xa0) | *(byte *)((long)puVar38 + 0x2c);
          pcVar30 = (code *)CONCAT71((int7)((ulong)*(undefined8 *)((long)puVar38 + 0xa0) >> 8),
                                     bVar16);
          if ((bVar16 & 1) == 0) {
LAB_0049a7cd:
            if (*(ulong *)((long)puVar38 + 400) <= *(ulong *)(lVar45 + 0x40)) {
              *(ulong *)(lVar45 + 0x40) = *(ulong *)((long)puVar38 + 400);
            }
            *(undefined8 *)((long)puVar38 + -8) = 0x49a7ec;
            puVar23 = malloc(0x18);
            if (puVar23 == (undefined8 *)0x0) {
              *(undefined8 *)((long)puVar38 + 0x58) = 0;
                    /* WARNING: Subroutine does not return */
              *(undefined **)((long)puVar38 + -8) = &UNK_0049a812;
              FUN_006517b2(8,0x18);
            }
            goto LAB_0049b446;
          }
          if (*(long *)((long)puVar38 + 0x1a8) == 2) {
            if (**(char **)((long)puVar38 + 0x130) == '\x05') {
              *(ulong *)((long)puVar38 + 0xa0) =
                   CONCAT71((int7)((ulong)*(char **)((long)puVar38 + 0x130) >> 8),1);
              goto switchD_004995ca_caseD_15;
            }
            goto LAB_00499cb0;
          }
          if (*(long *)((long)puVar38 + 0x1a8) != 0) {
            if (*(long *)((long)puVar38 + 0x40) != 0) {
              lVar53 = 0;
              pcVar36 = (code *)0x0;
              goto LAB_00499af0;
            }
            *(undefined8 *)((long)puVar38 + 0x40) = 0;
            goto LAB_0049b41e;
          }
          if ((*(byte *)((long)puVar38 + 0x2c) & 1) != 0) goto LAB_00499bac;
          if ((-0x7fffffffffffffff < *(long *)((long)puVar38 + 0x70)) &&
             (*(long *)((long)puVar38 + 0x70) != -1)) {
            *(undefined8 *)((long)puVar38 + -8) = 0x4998f6;
            FUN_00670450((undefined8 *)((long)puVar38 + 0x70));
          }
          *(undefined8 *)((long)puVar38 + 0x70) = 0x8000000000000000;
          *(undefined8 *)((long)puVar38 + 0x78) = *(undefined8 *)((long)puVar38 + 0x198);
          *(undefined1 *)((long)puVar38 + 0x88) = 0;
          lVar53 = *(long *)(lVar45 + 0x40);
          if ((ulong)(*(long *)(lVar45 + 0x30) - lVar53) < 0x10) {
            *(undefined8 *)((long)puVar38 + -8) = 0x49a3e4;
            FUN_006710a0(*(undefined8 *)((long)puVar38 + 0x20),lVar53,0x10,1,1);
            lVar45 = *(long *)((long)puVar38 + 0x10);
            lVar53 = *(long *)(lVar45 + 0x40);
          }
          puVar23 = (undefined8 *)(*(long *)(lVar45 + 0x38) + lVar53);
          *puVar23 = 0x2d746e65746e6f63;
          puVar23[1] = 0x203a6874676e656c;
          lVar53 = lVar53 + 0x10;
          *(long *)(lVar45 + 0x40) = lVar53;
          pcVar21 = (code *)(*(long *)(lVar45 + 0x30) - lVar53);
          param_2 = *(code **)((long)puVar38 + 0x40);
          if (pcVar21 < param_2) {
            *(undefined8 *)((long)puVar38 + -8) = 0x49a40e;
            FUN_006710a0(*(undefined8 *)((long)puVar38 + 0x20),lVar53,param_2,1,1);
            lVar53 = *(long *)(lVar45 + 0x40);
            param_2 = *(code **)((long)puVar38 + 0x40);
LAB_00499968:
            lVar46 = *(long *)(lVar45 + 0x38);
            *(undefined8 *)((long)puVar38 + -8) = 0x49997e;
            pcVar21 = memcpy((void *)(lVar46 + lVar53),*(void **)((long)puVar38 + 0x30),
                             (size_t)param_2);
          }
          else if (param_2 != (code *)0x0) goto LAB_00499968;
          *(code **)(lVar45 + 0x40) = param_2 + lVar53;
          goto LAB_00499c99;
        case 0x20:
          *(ulong *)((long)puVar38 + 0x298) =
               CONCAT71((int7)((ulong)((long)&switchD_004995ca::switchdataD_0015b3e0 +
                                      (long)(int)(&switchD_004995ca::switchdataD_0015b3e0)[uVar48])
                              >> 8),1);
        default:
switchD_004995ca_caseD_15:
          *(undefined8 *)((long)puVar38 + -8) = 0x499622;
          auVar128 = FUN_00671120(*(undefined1 *)((long)puVar38 + 0x60));
          break;
        case 0x44:
          if ((*(char *)(*(long *)((long)puVar38 + 0x38) + 0x6a) == '\x01') ||
             (**(char **)((long)puVar38 + 0x130) == '\x05')) goto LAB_00499cb0;
          sVar4 = *(short *)(*(long *)((long)puVar38 + 0x38) + 0x68);
          if (**(char **)((long)puVar38 + 0x130) == '\a') {
            if ((ushort)(sVar4 - 100U) < 200) goto LAB_00499cb0;
          }
          else if ((ushort)(sVar4 - 100U) < 100) goto LAB_00499cb0;
          if ((sVar4 == 0xcc) || (sVar4 == 0x130)) goto LAB_00499cb0;
          param_2 = *(code **)((long)puVar38 + 0x10);
          if ((*(byte *)((long)puVar38 + 0x2c) & 1) == 0) {
            lVar45 = *(long *)(param_2 + 0x40);
            if ((ulong)(*(long *)(param_2 + 0x30) - lVar45) < 9) {
              *(undefined8 *)((long)puVar38 + -8) = 0x49a4e3;
              FUN_006710a0(*(undefined8 *)((long)puVar38 + 0x20),lVar45,9,1,1);
              param_2 = *(code **)((long)puVar38 + 0x10);
              lVar45 = *(long *)(param_2 + 0x40);
            }
            lVar53 = *(long *)(param_2 + 0x38);
            *(undefined8 *)(lVar53 + lVar45) = 0x3a72656c69617274;
            *(undefined1 *)(lVar53 + 8 + lVar45) = 0x20;
            lVar45 = lVar45 + 9;
          }
          else {
            lVar45 = *(long *)(param_2 + 0x40);
            if ((ulong)(*(long *)(param_2 + 0x30) - lVar45) < 2) {
              *(undefined8 *)((long)puVar38 + -8) = 0x49a4bd;
              FUN_006710a0(*(undefined8 *)((long)puVar38 + 0x20),lVar45,2,1,1);
              lVar45 = *(long *)(param_2 + 0x40);
            }
            *(undefined2 *)(*(long *)(param_2 + 0x38) + lVar45) = 0x202c;
            lVar45 = lVar45 + 2;
          }
          *(long *)(param_2 + 0x40) = lVar45;
          uVar20 = *(ulong *)((long)puVar38 + 0x40);
          if ((ulong)(*(long *)(param_2 + 0x30) - lVar45) < uVar20) {
            *(undefined8 *)((long)puVar38 + -8) = 0x49a48d;
            FUN_006710a0(*(undefined8 *)((long)puVar38 + 0x20),lVar45,
                         *(undefined8 *)((long)puVar38 + 0x40),1,1);
            param_2 = *(code **)((long)puVar38 + 0x10);
            lVar45 = *(long *)(param_2 + 0x40);
            uVar20 = *(ulong *)((long)puVar38 + 0x40);
          }
          else if (uVar20 == 0) {
            *(long *)(param_2 + 0x40) = lVar45;
            goto LAB_0049a09b;
          }
          lVar53 = *(long *)(param_2 + 0x38);
          pcVar62 = *(char **)((long)puVar38 + 0x30);
          *(undefined8 *)((long)puVar38 + -8) = 0x499e4c;
          pcVar29 = memcpy((void *)(lVar53 + lVar45),pcVar62,uVar20);
          *(ulong *)(param_2 + 0x40) = lVar45 + uVar20;
          if (uVar20 < 8) {
            bVar64 = false;
            goto LAB_0049a05a;
          }
          if (uVar20 < 0x20) {
            uVar20 = 0;
            uVar48 = 0;
            goto LAB_00499fd6;
          }
          uVar20 = uVar20 & 0xffffffffffffffe0;
          auVar129 = (undefined1  [16])0x0;
          uVar49 = 0;
          auVar68 = (undefined1  [16])0x0;
          do {
            pcVar62 = (char *)(*(long *)((long)puVar38 + 0x30) + uVar49);
            pcVar1 = (char *)(*(long *)((long)puVar38 + 0x30) + 0x10 + uVar49);
            bVar16 = *pcVar62 + DAT_00153ce0;
            bVar82 = pcVar62[1] + DAT_00153ce0._1_1_;
            bVar84 = pcVar62[2] + DAT_00153ce0._2_1_;
            bVar86 = pcVar62[3] + DAT_00153ce0._3_1_;
            bVar88 = pcVar62[4] + DAT_00153ce0._4_1_;
            bVar90 = pcVar62[5] + DAT_00153ce0._5_1_;
            bVar92 = pcVar62[6] + DAT_00153ce0._6_1_;
            bVar94 = pcVar62[7] + DAT_00153ce0._7_1_;
            bVar100 = pcVar62[8] + DAT_00153ce0._8_1_;
            bVar101 = pcVar62[9] + DAT_00153ce0._9_1_;
            bVar102 = pcVar62[10] + DAT_00153ce0._10_1_;
            bVar103 = pcVar62[0xb] + DAT_00153ce0._11_1_;
            bVar104 = pcVar62[0xc] + DAT_00153ce0._12_1_;
            bVar105 = pcVar62[0xd] + DAT_00153ce0._13_1_;
            bVar106 = pcVar62[0xe] + DAT_00153ce0._14_1_;
            bVar107 = pcVar62[0xf] + DAT_00153ce0._15_1_;
            bVar108 = *pcVar1 + DAT_00153ce0;
            bVar109 = pcVar1[1] + DAT_00153ce0._1_1_;
            bVar110 = pcVar1[2] + DAT_00153ce0._2_1_;
            bVar111 = pcVar1[3] + DAT_00153ce0._3_1_;
            bVar112 = pcVar1[4] + DAT_00153ce0._4_1_;
            bVar113 = pcVar1[5] + DAT_00153ce0._5_1_;
            bVar114 = pcVar1[6] + DAT_00153ce0._6_1_;
            bVar115 = pcVar1[7] + DAT_00153ce0._7_1_;
            bVar116 = pcVar1[8] + DAT_00153ce0._8_1_;
            bVar117 = pcVar1[9] + DAT_00153ce0._9_1_;
            bVar118 = pcVar1[10] + DAT_00153ce0._10_1_;
            bVar119 = pcVar1[0xb] + DAT_00153ce0._11_1_;
            bVar120 = pcVar1[0xc] + DAT_00153ce0._12_1_;
            bVar121 = pcVar1[0xd] + DAT_00153ce0._13_1_;
            bVar122 = pcVar1[0xe] + DAT_00153ce0._14_1_;
            bVar123 = pcVar1[0xf] + DAT_00153ce0._15_1_;
            auVar124[0] = -((byte)((0xa0 < bVar16) * -0x60 | (0xa0 >= bVar16) * bVar16) == bVar16);
            auVar124[1] = -((byte)((0xa0 < bVar82) * -0x60 | (0xa0 >= bVar82) * bVar82) == bVar82);
            auVar124[2] = -((byte)((0xa0 < bVar84) * -0x60 | (0xa0 >= bVar84) * bVar84) == bVar84);
            auVar124[3] = -((byte)((0xa0 < bVar86) * -0x60 | (0xa0 >= bVar86) * bVar86) == bVar86);
            auVar124[4] = -((byte)((0xa0 < bVar88) * -0x60 | (0xa0 >= bVar88) * bVar88) == bVar88);
            auVar124[5] = -((byte)((0xa0 < bVar90) * -0x60 | (0xa0 >= bVar90) * bVar90) == bVar90);
            auVar124[6] = -((byte)((0xa0 < bVar92) * -0x60 | (0xa0 >= bVar92) * bVar92) == bVar92);
            auVar124[7] = -((byte)((0xa0 < bVar94) * -0x60 | (0xa0 >= bVar94) * bVar94) == bVar94);
            auVar124[8] = -((byte)((0xa0 < bVar100) * -0x60 | (0xa0 >= bVar100) * bVar100) ==
                           bVar100);
            auVar124[9] = -((byte)((0xa0 < bVar101) * -0x60 | (0xa0 >= bVar101) * bVar101) ==
                           bVar101);
            auVar124[10] = -((byte)((0xa0 < bVar102) * -0x60 | (0xa0 >= bVar102) * bVar102) ==
                            bVar102);
            auVar124[0xb] =
                 -((byte)((0xa0 < bVar103) * -0x60 | (0xa0 >= bVar103) * bVar103) == bVar103);
            auVar124[0xc] =
                 -((byte)((0xa0 < bVar104) * -0x60 | (0xa0 >= bVar104) * bVar104) == bVar104);
            auVar124[0xd] =
                 -((byte)((0xa0 < bVar105) * -0x60 | (0xa0 >= bVar105) * bVar105) == bVar105);
            auVar124[0xe] =
                 -((byte)((0xa0 < bVar106) * -0x60 | (0xa0 >= bVar106) * bVar106) == bVar106);
            auVar124[0xf] =
                 -((byte)((0xa0 < bVar107) * -0x60 | (0xa0 >= bVar107) * bVar107) == bVar107);
            auVar99[0] = -((byte)((0xa0 < bVar108) * -0x60 | (0xa0 >= bVar108) * bVar108) == bVar108
                          );
            auVar99[1] = -((byte)((0xa0 < bVar109) * -0x60 | (0xa0 >= bVar109) * bVar109) == bVar109
                          );
            auVar99[2] = -((byte)((0xa0 < bVar110) * -0x60 | (0xa0 >= bVar110) * bVar110) == bVar110
                          );
            auVar99[3] = -((byte)((0xa0 < bVar111) * -0x60 | (0xa0 >= bVar111) * bVar111) == bVar111
                          );
            auVar99[4] = -((byte)((0xa0 < bVar112) * -0x60 | (0xa0 >= bVar112) * bVar112) == bVar112
                          );
            auVar99[5] = -((byte)((0xa0 < bVar113) * -0x60 | (0xa0 >= bVar113) * bVar113) == bVar113
                          );
            auVar99[6] = -((byte)((0xa0 < bVar114) * -0x60 | (0xa0 >= bVar114) * bVar114) == bVar114
                          );
            auVar99[7] = -((byte)((0xa0 < bVar115) * -0x60 | (0xa0 >= bVar115) * bVar115) == bVar115
                          );
            auVar99[8] = -((byte)((0xa0 < bVar116) * -0x60 | (0xa0 >= bVar116) * bVar116) == bVar116
                          );
            auVar99[9] = -((byte)((0xa0 < bVar117) * -0x60 | (0xa0 >= bVar117) * bVar117) == bVar117
                          );
            auVar99[10] = -((byte)((0xa0 < bVar118) * -0x60 | (0xa0 >= bVar118) * bVar118) ==
                           bVar118);
            auVar99[0xb] = -((byte)((0xa0 < bVar119) * -0x60 | (0xa0 >= bVar119) * bVar119) ==
                            bVar119);
            auVar99[0xc] = -((byte)((0xa0 < bVar120) * -0x60 | (0xa0 >= bVar120) * bVar120) ==
                            bVar120);
            auVar99[0xd] = -((byte)((0xa0 < bVar121) * -0x60 | (0xa0 >= bVar121) * bVar121) ==
                            bVar121);
            auVar99[0xe] = -((byte)((0xa0 < bVar122) * -0x60 | (0xa0 >= bVar122) * bVar122) ==
                            bVar122);
            auVar99[0xf] = -((byte)((0xa0 < bVar123) * -0x60 | (0xa0 >= bVar123) * bVar123) ==
                            bVar123);
            auVar80[0] = -(*pcVar62 == '\t');
            auVar80[1] = -(pcVar62[1] == '\t');
            auVar80[2] = -(pcVar62[2] == '\t');
            auVar80[3] = -(pcVar62[3] == '\t');
            auVar80[4] = -(pcVar62[4] == '\t');
            auVar80[5] = -(pcVar62[5] == '\t');
            auVar80[6] = -(pcVar62[6] == '\t');
            auVar80[7] = -(pcVar62[7] == '\t');
            auVar80[8] = -(pcVar62[8] == '\t');
            auVar80[9] = -(pcVar62[9] == '\t');
            auVar80[10] = -(pcVar62[10] == '\t');
            auVar80[0xb] = -(pcVar62[0xb] == '\t');
            auVar80[0xc] = -(pcVar62[0xc] == '\t');
            auVar80[0xd] = -(pcVar62[0xd] == '\t');
            auVar80[0xe] = -(pcVar62[0xe] == '\t');
            auVar80[0xf] = -(pcVar62[0xf] == '\t');
            auVar68 = auVar68 | ~auVar80 & auVar124;
            auVar96[0] = -(*pcVar1 == '\t');
            auVar96[1] = -(pcVar1[1] == '\t');
            auVar96[2] = -(pcVar1[2] == '\t');
            auVar96[3] = -(pcVar1[3] == '\t');
            auVar96[4] = -(pcVar1[4] == '\t');
            auVar96[5] = -(pcVar1[5] == '\t');
            auVar96[6] = -(pcVar1[6] == '\t');
            auVar96[7] = -(pcVar1[7] == '\t');
            auVar96[8] = -(pcVar1[8] == '\t');
            auVar96[9] = -(pcVar1[9] == '\t');
            auVar96[10] = -(pcVar1[10] == '\t');
            auVar96[0xb] = -(pcVar1[0xb] == '\t');
            auVar96[0xc] = -(pcVar1[0xc] == '\t');
            auVar96[0xd] = -(pcVar1[0xd] == '\t');
            auVar96[0xe] = -(pcVar1[0xe] == '\t');
            auVar96[0xf] = -(pcVar1[0xf] == '\t');
            auVar129 = auVar129 | ~auVar96 & auVar99;
            uVar49 = uVar49 + 0x20;
          } while (uVar20 != uVar49);
          auVar129 = psllw(auVar129 | auVar68,7);
          bVar64 = (((((((((((((((SUB161(auVar129 >> 7,0) & 1) != 0 ||
                                (SUB161(auVar129 >> 0xf,0) & 1) != 0) ||
                               (SUB161(auVar129 >> 0x17,0) & 1) != 0) ||
                              (SUB161(auVar129 >> 0x1f,0) & 1) != 0) ||
                             (SUB161(auVar129 >> 0x27,0) & 1) != 0) ||
                            (SUB161(auVar129 >> 0x2f,0) & 1) != 0) ||
                           (SUB161(auVar129 >> 0x37,0) & 1) != 0) ||
                          (SUB161(auVar129 >> 0x3f,0) & 1) != 0) ||
                         (SUB161(auVar129 >> 0x47,0) & 1) != 0) ||
                        (SUB161(auVar129 >> 0x4f,0) & 1) != 0) ||
                       (SUB161(auVar129 >> 0x57,0) & 1) != 0) ||
                      (SUB161(auVar129 >> 0x5f,0) & 1) != 0) ||
                     (SUB161(auVar129 >> 0x67,0) & 1) != 0) || (SUB161(auVar129 >> 0x6f,0) & 1) != 0
                    ) || (SUB161(auVar129 >> 0x77,0) & 1) != 0) || auVar129[0xf] < '\0';
          uVar48 = (uint)bVar64;
          if (*(ulong *)((long)puVar38 + 0x40) != uVar20) {
            if ((*(ulong *)((long)puVar38 + 0x40) & 0x18) == 0) {
              pcVar62 = (char *)(uVar20 + *(long *)((long)puVar38 + 0x30));
            }
            else {
LAB_00499fd6:
              uVar49 = *(ulong *)((long)puVar38 + 0x40) & 0xfffffffffffffff8;
              pcVar62 = (char *)(*(long *)((long)puVar38 + 0x30) + uVar49);
              auVar129 = ZEXT416(uVar48);
              auVar125._8_4_ = 0xffffffff;
              auVar125._0_8_ = 0xffffffffffffffff;
              auVar125._12_4_ = 0xffffffff;
              do {
                uVar61 = *(undefined8 *)(*(long *)((long)puVar38 + 0x30) + uVar20);
                bVar16 = (char)uVar61 + 0x81;
                cVar83 = (char)((ulong)uVar61 >> 8);
                bVar82 = cVar83 + 0x81;
                cVar85 = (char)((ulong)uVar61 >> 0x10);
                bVar84 = cVar85 + 0x81;
                cVar87 = (char)((ulong)uVar61 >> 0x18);
                bVar86 = cVar87 + 0x81;
                cVar89 = (char)((ulong)uVar61 >> 0x20);
                bVar88 = cVar89 + 0x81;
                cVar91 = (char)((ulong)uVar61 >> 0x28);
                bVar90 = cVar91 + 0x81;
                cVar93 = (char)((ulong)uVar61 >> 0x30);
                cVar17 = (char)((ulong)uVar61 >> 0x38);
                bVar92 = cVar93 + 0x81;
                bVar94 = cVar17 + 0x81;
                auVar97[0] = -((byte)((bVar16 < 0xa1) * -0x5f | (bVar16 >= 0xa1) * bVar16) == bVar16
                              );
                auVar97[1] = -((byte)((bVar82 < 0xa1) * -0x5f | (bVar82 >= 0xa1) * bVar82) == bVar82
                              );
                auVar97[2] = -((byte)((bVar84 < 0xa1) * -0x5f | (bVar84 >= 0xa1) * bVar84) == bVar84
                              );
                auVar97[3] = -((byte)((bVar86 < 0xa1) * -0x5f | (bVar86 >= 0xa1) * bVar86) == bVar86
                              );
                auVar97[4] = -((byte)((bVar88 < 0xa1) * -0x5f | (bVar88 >= 0xa1) * bVar88) == bVar88
                              );
                auVar97[5] = -((byte)((bVar90 < 0xa1) * -0x5f | (bVar90 >= 0xa1) * bVar90) == bVar90
                              );
                auVar97[6] = -((byte)((bVar92 < 0xa1) * -0x5f | (bVar92 >= 0xa1) * bVar92) == bVar92
                              );
                auVar97[7] = -((byte)((bVar94 < 0xa1) * -0x5f | (bVar94 >= 0xa1) * bVar94) == bVar94
                              );
                auVar97[8] = 0xff;
                auVar97[9] = 0xff;
                auVar97[10] = 0xff;
                auVar97[0xb] = 0xff;
                auVar97[0xc] = 0xff;
                auVar97[0xd] = 0xff;
                auVar97[0xe] = 0xff;
                auVar97[0xf] = 0xff;
                auVar69[0] = -((char)uVar61 == '\t');
                auVar69[1] = -(cVar83 == '\t');
                auVar69[2] = -(cVar85 == '\t');
                auVar69[3] = -(cVar87 == '\t');
                auVar69[4] = -(cVar89 == '\t');
                auVar69[5] = -(cVar91 == '\t');
                auVar69[6] = -(cVar93 == '\t');
                auVar69[7] = -(cVar17 == '\t');
                auVar69[8] = 0xff;
                auVar69[9] = 0xff;
                auVar69[10] = 0xff;
                auVar69[0xb] = 0xff;
                auVar69[0xc] = 0xff;
                auVar69[0xd] = 0xff;
                auVar69[0xe] = 0xff;
                auVar69[0xf] = 0xff;
                auVar69 = auVar69 | auVar97;
                auVar77._0_14_ = auVar69._0_14_;
                auVar77[0xe] = auVar69[7];
                auVar77[0xf] = auVar69[7];
                auVar76._14_2_ = auVar77._14_2_;
                auVar76._0_13_ = auVar69._0_13_;
                auVar76[0xd] = auVar69[6];
                auVar75._13_3_ = auVar76._13_3_;
                auVar75._0_12_ = auVar69._0_12_;
                auVar75[0xc] = auVar69[6];
                auVar74._12_4_ = auVar75._12_4_;
                auVar74._0_11_ = auVar69._0_11_;
                auVar74[0xb] = auVar69[5];
                auVar73._11_5_ = auVar74._11_5_;
                auVar73._0_10_ = auVar69._0_10_;
                auVar73[10] = auVar69[5];
                auVar72._10_6_ = auVar73._10_6_;
                auVar72._0_9_ = auVar69._0_9_;
                auVar72[9] = auVar69[4];
                auVar71._9_7_ = auVar72._9_7_;
                auVar71._0_8_ = auVar69._0_8_;
                auVar71[8] = auVar69[4];
                auVar70._8_8_ = auVar71._8_8_;
                auVar70[7] = auVar69[3];
                auVar70[6] = auVar69[3];
                auVar70[5] = auVar69[2];
                auVar70[4] = auVar69[2];
                auVar70[3] = auVar69[1];
                auVar70[2] = auVar69[1];
                auVar70[0] = auVar69[0];
                auVar70[1] = auVar70[0];
                auVar129 = auVar129 | auVar70 ^ auVar125;
                uVar20 = uVar20 + 8;
              } while (uVar49 != uVar20);
              auVar129 = psllw(auVar129,7);
              uVar51 = (ushort)(SUB161(auVar129 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar129 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar129 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar129 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar129 >> 0x47,0) & 1) << 8;
              uVar8 = (ushort)(SUB161(auVar129 >> 0x57,0) & 1);
              uVar9 = (ushort)(SUB161(auVar129 >> 0x67,0) & 1);
              uVar10 = (ushort)(SUB161(auVar129 >> 0x77,0) & 1);
              pcVar29 = (char *)(ulong)(ushort)(uVar51 | (ushort)(SUB161(auVar129 >> 0x4f,0) & 1) <<
                                                         9 | uVar8 << 10 |
                                                (ushort)(SUB161(auVar129 >> 0x5f,0) & 1) << 0xb |
                                                uVar9 << 0xc |
                                                (ushort)(SUB161(auVar129 >> 0x6f,0) & 1) << 0xd |
                                                uVar10 << 0xe |
                                               (ushort)(byte)(auVar129[0xf] >> 7) << 0xf);
              bVar64 = ((uVar51 != 0 || uVar8 != 0) || uVar9 != 0) || uVar10 != 0;
              if (*(ulong *)((long)puVar38 + 0x40) == uVar49) goto LAB_0049a08c;
            }
LAB_0049a05a:
            pcVar29 = (char *)(*(long *)((long)puVar38 + 0x30) + *(long *)((long)puVar38 + 0x40));
            do {
              cVar17 = *pcVar62;
              pcVar62 = pcVar62 + 1;
              bVar64 = (bool)(bVar64 | (cVar17 != '\t' && (byte)(cVar17 + 0x81U) < 0xa1));
            } while (pcVar62 != pcVar29);
          }
LAB_0049a08c:
          *(int *)((long)puVar38 + 0x2c) = (int)CONCAT71((int7)((ulong)pcVar29 >> 8),1);
          if (bVar64) goto LAB_00499cb0;
LAB_0049a09b:
          *(undefined8 *)((long)puVar38 + 0x240) = 0;
          uVar61 = *(undefined8 *)((long)puVar38 + 0x40);
          *(undefined8 *)((long)puVar38 + 0x248) = uVar61;
          *(undefined8 *)((long)puVar38 + 0x250) = *(undefined8 *)((long)puVar38 + 0x30);
          *(undefined8 *)((long)puVar38 + 600) = uVar61;
          *(undefined8 *)((long)puVar38 + 0x260) = 0;
          *(undefined8 *)((long)puVar38 + 0x268) = uVar61;
          *(undefined8 *)((long)puVar38 + 0x270) = 0x2c0000002c;
          *(undefined1 *)((long)puVar38 + 0x278) = 1;
          *(undefined2 *)((long)puVar38 + 0x280) = 1;
          do {
            *(undefined8 *)((long)puVar38 + -8) = 0x49a10e;
            auVar129 = FUN_00670890((undefined8 *)((long)puVar38 + 0x240));
            if (auVar129._0_8_ == 0) {
              pcVar30 = (code *)&DAT_00000008;
              uVar61 = 0;
              lVar45 = 0;
              goto LAB_0049a2d4;
            }
            *(undefined8 *)((long)puVar38 + -8) = 0x49a122;
            uVar61 = FUN_00670ba0(auVar129._0_8_,auVar129._8_8_);
            *(undefined8 *)((long)puVar38 + -8) = 0x49a132;
            FUN_0066cbc0((undefined8 *)((long)puVar38 + 0x140),uVar61);
          } while (*(int *)((long)puVar38 + 0x140) == 1);
          param_2 = *(code **)((long)puVar38 + 0x148);
          uVar61 = *(undefined8 *)((long)puVar38 + 0x150);
          uVar6 = *(undefined8 *)((long)puVar38 + 0x158);
          uVar7 = *(undefined8 *)((long)puVar38 + 0x160);
          *(undefined8 *)((long)puVar38 + -8) = 0x49a167;
          puVar23 = malloc(0x80);
          if (puVar23 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
            *(undefined8 *)((long)puVar38 + -8) = 0x49bbe2;
            FUN_006516ab(8,0x80);
          }
          *puVar23 = param_2;
          puVar23[1] = uVar61;
          puVar23[2] = uVar6;
          puVar23[3] = uVar7;
          *(undefined8 *)((long)puVar38 + 0x228) = 4;
          *(undefined8 **)((long)puVar38 + 0x230) = puVar23;
          *(undefined8 *)((long)puVar38 + 0x238) = 1;
          *(undefined8 *)((long)puVar38 + 0x180) = *(undefined8 *)((long)puVar38 + 0x280);
          *(undefined1 (*) [16])((long)puVar38 + 0x170) =
               *(undefined1 (*) [16])((long)puVar38 + 0x270);
          *(undefined1 (*) [16])((long)puVar38 + 0x160) =
               *(undefined1 (*) [16])((long)puVar38 + 0x260);
          *(undefined8 *)((long)puVar38 + 0x150) = *(undefined8 *)((long)puVar38 + 0x250);
          *(undefined8 *)((long)puVar38 + 0x158) = *(undefined8 *)((long)puVar38 + 600);
          *(undefined8 *)((long)puVar38 + 0x140) = *(undefined8 *)((long)puVar38 + 0x240);
          *(undefined8 *)((long)puVar38 + 0x148) = *(undefined8 *)((long)puVar38 + 0x248);
          lVar45 = 1;
          while( true ) {
            *(undefined8 *)((long)puVar38 + -8) = 0x49a20d;
            auVar129 = FUN_00670890((undefined8 *)((long)puVar38 + 0x140));
            if (auVar129._0_8_ == 0) break;
            *(undefined8 *)((long)puVar38 + -8) = 0x49a221;
            uVar61 = FUN_00670ba0(auVar129._0_8_,auVar129._8_8_);
            *(undefined8 *)((long)puVar38 + -8) = 0x49a231;
            FUN_0066cbc0((undefined8 *)((long)puVar38 + 0x2c0),uVar61);
            if (*(int *)((long)puVar38 + 0x2c0) != 1) {
              param_2 = *(code **)((long)puVar38 + 0x2c8);
              uVar61 = *(undefined8 *)((long)puVar38 + 0x2d0);
              uVar6 = *(undefined8 *)((long)puVar38 + 0x2d8);
              uVar7 = *(undefined8 *)((long)puVar38 + 0x2e0);
              if (lVar45 == *(long *)((long)puVar38 + 0x228)) {
                *(undefined8 *)((long)puVar38 + -8) = 0x49a285;
                FUN_006710a0((undefined8 *)((long)puVar38 + 0x228),lVar45,1,8,0x20);
                puVar23 = *(undefined8 **)((long)puVar38 + 0x230);
              }
              puVar23[lVar45 * 4] = param_2;
              puVar23[lVar45 * 4 + 1] = uVar61;
              puVar23[lVar45 * 4 + 2] = uVar6;
              puVar23[lVar45 * 4 + 3] = uVar7;
              lVar45 = lVar45 + 1;
              *(long *)((long)puVar38 + 0x238) = lVar45;
            }
          }
          uVar61 = *(undefined8 *)((long)puVar38 + 0x228);
          pcVar30 = *(code **)((long)puVar38 + 0x230);
LAB_0049a2d4:
          if (*(long *)((long)puVar38 + 0x1b8) == -1) {
            *(undefined8 *)((long)puVar38 + 0x1b8) = uVar61;
            *(code **)((long)puVar38 + 0x1c0) = pcVar30;
            *(long *)((long)puVar38 + 0x1c8) = lVar45;
          }
          else {
            *(code **)((long)puVar38 + 0x140) = pcVar30;
            *(undefined8 *)((long)puVar38 + 0x150) = uVar61;
            *(code **)((long)puVar38 + 0x148) = pcVar30;
            *(code **)((long)puVar38 + 0x158) = pcVar30 + lVar45 * 0x20;
            *(undefined8 *)((long)puVar38 + -8) = 0x49a31b;
            pcVar30 = (code *)FUN_00676b80((undefined8 *)((long)puVar38 + 0x1b8),
                                           (undefined8 *)((long)puVar38 + 0x140));
          }
          goto LAB_00499bac;
        case 0x45:
          if (((~(byte)*(undefined8 *)((long)puVar38 + 0xa0) | *(byte *)((long)puVar38 + 0x2c)) & 1)
              == 0) goto LAB_0049a7cd;
          if ((*(char *)(*(long *)((long)puVar38 + 0x38) + 0x6a) == '\x01') ||
             (**(char **)((long)puVar38 + 0x130) == '\x05')) goto LAB_00499cb0;
          sVar4 = *(short *)(*(long *)((long)puVar38 + 0x38) + 0x68);
          if (**(char **)((long)puVar38 + 0x130) == '\a') {
            if ((ushort)(sVar4 - 100U) < 200) goto LAB_00499cb0;
          }
          else if ((ushort)(sVar4 - 100U) < 100) goto LAB_00499cb0;
          if ((sVar4 == 0xcc) || (sVar4 == 0x130)) goto LAB_00499cb0;
          *(undefined8 *)((long)puVar38 + -8) = 0x499d5b;
          uVar61 = FUN_00672ca0(*(undefined8 *)((long)puVar38 + 0x30),
                                *(undefined8 *)((long)puVar38 + 0x40));
          *(undefined8 *)((long)puVar38 + 0x1b0) = uVar61;
          param_2 = *(code **)((long)puVar38 + 0x10);
          *(ulong *)((long)puVar38 + 0x1b0) = *(ulong *)((long)puVar38 + 0x1b0) ^ 1;
          if ((*(byte *)((long)puVar38 + 0x2c) & 1) == 0) {
            if ((-0x7fffffffffffffff < *(long *)((long)puVar38 + 0x70)) &&
               (*(long *)((long)puVar38 + 0x70) != -1)) {
              *(undefined8 *)((long)puVar38 + -8) = 0x499e88;
              FUN_00670450((undefined8 *)((long)puVar38 + 0x70));
            }
            *(undefined8 *)((long)puVar38 + 0x70) = 0xffffffffffffffff;
            *(undefined1 *)((long)puVar38 + 0x88) = 0;
            lVar45 = *(long *)(param_2 + 0x40);
            if ((ulong)(*(long *)(param_2 + 0x30) - lVar45) < 0x13) {
              *(undefined8 *)((long)puVar38 + -8) = 0x49a534;
              FUN_006710a0(*(undefined8 *)((long)puVar38 + 0x20),lVar45,0x13,1,1);
              param_2 = *(code **)((long)puVar38 + 0x10);
              lVar45 = *(long *)(param_2 + 0x40);
            }
            lVar53 = *(long *)(param_2 + 0x38);
            puVar23 = (undefined8 *)(lVar53 + lVar45);
            *puVar23 = 0x726566736e617274;
            puVar23[1] = 0x6e69646f636e652d;
            *(undefined4 *)(lVar53 + 0xf + lVar45) = 0x203a676e;
            lVar45 = lVar45 + 0x13;
            *(long *)(param_2 + 0x40) = lVar45;
            pcVar21 = (code *)(*(long *)(param_2 + 0x30) - lVar45);
            pcVar30 = *(code **)((long)puVar38 + 0x40);
            if (pcVar30 <= pcVar21) goto LAB_00499ee6;
            *(undefined8 *)((long)puVar38 + -8) = 0x49a55d;
            FUN_006710a0(*(undefined8 *)((long)puVar38 + 0x20),lVar45,pcVar30,1,1);
LAB_0049a55d:
            lVar45 = *(long *)(param_2 + 0x40);
            pcVar30 = *(code **)((long)puVar38 + 0x40);
LAB_00499eeb:
            lVar53 = *(long *)(param_2 + 0x38);
            *(undefined8 *)((long)puVar38 + -8) = 0x499f00;
            pcVar21 = memcpy((void *)(lVar53 + lVar45),*(void **)((long)puVar38 + 0x30),
                             (size_t)pcVar30);
          }
          else {
            lVar45 = *(long *)(param_2 + 0x40);
            if ((ulong)(*(long *)(param_2 + 0x30) - lVar45) < 2) {
              *(undefined8 *)((long)puVar38 + -8) = 0x49a50e;
              FUN_006710a0(*(undefined8 *)((long)puVar38 + 0x20),lVar45,2,1,1);
              lVar45 = *(long *)(param_2 + 0x40);
            }
            *(undefined2 *)(*(long *)(param_2 + 0x38) + lVar45) = 0x202c;
            lVar45 = lVar45 + 2;
            *(long *)(param_2 + 0x40) = lVar45;
            pcVar21 = (code *)(*(long *)(param_2 + 0x30) - lVar45);
            pcVar30 = *(code **)((long)puVar38 + 0x40);
            if (pcVar21 < pcVar30) {
              *(undefined8 *)((long)puVar38 + -8) = 0x499ddd;
              FUN_006710a0(*(undefined8 *)((long)puVar38 + 0x20),lVar45,pcVar30,1,1);
              goto LAB_0049a55d;
            }
LAB_00499ee6:
            if (pcVar30 != (code *)0x0) goto LAB_00499eeb;
          }
          *(code **)(param_2 + 0x40) = pcVar30 + lVar45;
          goto LAB_00499c99;
        }
      }
      else {
                    /* WARNING: Read-only address (ram,0x00152e70) is written */
                    /* WARNING: Read-only address (ram,0x00153ce0) is written */
                    /* WARNING: Read-only address (ram,0x001549d0) is written */
                    /* WARNING: Read-only address (ram,0x0015ac30) is written */
                    /* WARNING: Read-only address (ram,0x0015ac84) is written */
        auVar128._8_8_ = *(undefined8 *)((long)puVar38 + 0xa8);
        auVar128._0_8_ = *(undefined8 *)((long)puVar38 + 0x60);
      }
      uVar20 = auVar128._8_8_;
      lVar45 = *(long *)(*(long *)((long)puVar38 + 0x10) + 0x30);
      lVar53 = *(long *)(*(long *)((long)puVar38 + 0x10) + 0x40);
      if ((ulong)(lVar45 - lVar53) < uVar20) {
        *(undefined8 *)((long)puVar38 + 0x120) = *(undefined8 *)((long)puVar38 + 0x58);
        *(undefined8 *)((long)puVar38 + -8) = 0x49974e;
        FUN_006710a0(*(undefined8 *)((long)puVar38 + 0x20),lVar53,uVar20,1,1);
        param_2 = *(code **)((long)puVar38 + 0x10);
        lVar53 = *(long *)(param_2 + 0x40);
LAB_0049964e:
        lVar45 = *(long *)(param_2 + 0x38);
        *(undefined8 *)((long)puVar38 + -8) = 0x499661;
        memcpy((void *)(lVar45 + lVar53),auVar128._0_8_,uVar20);
        lVar45 = *(long *)(param_2 + 0x30);
      }
      else {
        param_2 = *(code **)((long)puVar38 + 0x10);
        if (uVar20 != 0) goto LAB_0049964e;
      }
      lVar53 = lVar53 + uVar20;
      *(long *)(param_2 + 0x40) = lVar53;
      if ((ulong)(lVar45 - lVar53) < 2) {
        *(undefined8 *)((long)puVar38 + 0x120) = *(undefined8 *)((long)puVar38 + 0x58);
        *(undefined8 *)((long)puVar38 + -8) = 0x49979b;
        FUN_006710a0(*(undefined8 *)((long)puVar38 + 0x20),lVar53,2,1,1);
        param_2 = *(code **)((long)puVar38 + 0x10);
        lVar53 = *(long *)(param_2 + 0x40);
      }
      *(undefined2 *)(*(long *)(param_2 + 0x38) + lVar53) = 0x203a;
      lVar53 = lVar53 + 2;
      *(long *)(param_2 + 0x40) = lVar53;
      lVar45 = *(long *)(param_2 + 0x30);
      uVar20 = *(ulong *)((long)puVar38 + 0x40);
      if ((ulong)(lVar45 - lVar53) < uVar20) {
        *(undefined8 *)((long)puVar38 + 0x120) = *(undefined8 *)((long)puVar38 + 0x58);
        *(undefined8 *)((long)puVar38 + -8) = 0x4997e6;
        FUN_006710a0(*(undefined8 *)((long)puVar38 + 0x20),lVar53,uVar20,1,1);
        param_2 = *(code **)((long)puVar38 + 0x10);
        lVar53 = *(long *)(param_2 + 0x40);
        uVar20 = *(size_t *)((long)puVar38 + 0x40);
LAB_004996a8:
        lVar45 = *(long *)(param_2 + 0x38);
        *(undefined8 *)((long)puVar38 + -8) = 0x4996bd;
        memcpy((void *)(lVar45 + lVar53),*(void **)((long)puVar38 + 0x30),uVar20);
        lVar45 = *(long *)(param_2 + 0x30);
      }
      else if (uVar20 != 0) goto LAB_004996a8;
      lVar53 = lVar53 + uVar20;
      *(long *)(param_2 + 0x40) = lVar53;
      if ((ulong)(lVar45 - lVar53) < 2) {
        *(undefined8 *)((long)puVar38 + 0x120) = *(undefined8 *)((long)puVar38 + 0x58);
        *(undefined8 *)((long)puVar38 + -8) = 0x499838;
        FUN_006710a0(*(undefined8 *)((long)puVar38 + 0x20),lVar53,2,1,1);
        param_2 = *(code **)((long)puVar38 + 0x10);
        lVar53 = *(long *)(param_2 + 0x40);
      }
      *(undefined2 *)(*(long *)(param_2 + 0x38) + lVar53) = 0xa0d;
      *(long *)(param_2 + 0x40) = lVar53 + 2;
      bVar65 = true;
      bVar64 = false;
      pcVar30 = *(code **)(*(long *)((long)puVar38 + 0xb8) + 0x20);
      *(undefined8 *)((long)puVar38 + -8) = 0x49970c;
      (*pcVar30)(*(undefined8 *)((long)puVar38 + 0x128),*(undefined8 *)((long)puVar38 + 0x30),
                 *(undefined8 *)((long)puVar38 + 0x40));
      goto LAB_00499350;
    }
    bVar64 = false;
  }
  *(code **)puVar38 = pcVar30;
  *(undefined8 *)((long)puVar38 + -8) = 0x49a6d0;
  FUN_00674540((undefined8 *)((long)puVar38 + 0x140),(undefined8 *)((long)puVar38 + 0x2e8),
               *(undefined8 *)((long)puVar38 + 0x20),*(undefined1 *)((long)puVar38 + 0x1f),
               *(undefined8 *)((long)puVar38 + 400),*(undefined1 *)((long)puVar38 + 0xa0));
  lVar45 = *(long *)((long)puVar38 + 0x140);
  puVar23 = *(undefined8 **)((long)puVar38 + 0x148);
  if (lVar45 == -2) {
    lVar46 = *(long *)((long)puVar38 + 0x10);
LAB_0049b4e8:
    *(undefined8 *)((long)puVar38 + -8) = 0x49b4f8;
    FUN_006542d0(*(undefined8 *)((long)puVar38 + 0x220));
    if (bVar64) {
      if (*(long *)((long)puVar38 + 0x110) != 0) {
        *(undefined8 *)((long)puVar38 + -8) = 0x49b516;
        free(*(void **)((long)puVar38 + 0x108));
      }
      *(undefined8 *)((long)puVar38 + -8) = 0x49b523;
      FUN_006733f0((undefined8 *)((long)puVar38 + 0xd8));
      pvVar58 = *(void **)((long)puVar38 + 0xf8);
      puVar63 = (undefined8 *)((long)pvVar58 + 0x38);
      for (lVar45 = *(long *)((long)puVar38 + 0x100) + 1; lVar45 != 1; lVar45 = lVar45 + -1) {
        uVar61 = *puVar63;
        plVar59 = puVar63 + -3;
        uVar6 = puVar63[-2];
        uVar7 = puVar63[-1];
        puVar63 = puVar63 + 8;
        pcVar30 = *(code **)(*plVar59 + 0x20);
        *(undefined8 *)((long)puVar38 + -8) = 0x49b55f;
        (*pcVar30)(uVar61,uVar6,uVar7);
      }
      if (*(long *)((long)puVar38 + 0xf0) != 0) {
        *(undefined8 *)((long)puVar38 + -8) = 0x49b575;
        free(pvVar58);
      }
    }
    if (*(undefined8 **)((long)puVar38 + 0x98) != (undefined8 *)0x0) {
      pvVar58 = (void *)**(undefined8 **)((long)puVar38 + 0x98);
      if (pvVar58 != (void *)0x0) {
        puVar63 = *(undefined8 **)(*(long *)((long)puVar38 + 0x98) + 8);
        pcVar30 = (code *)*puVar63;
        if (pcVar30 != (code *)0x0) {
          *(undefined8 *)((long)puVar38 + -8) = 0x49b5a3;
          (*pcVar30)(pvVar58);
        }
        if (puVar63[1] != 0) {
          *(undefined8 *)((long)puVar38 + -8) = 0x49b5b3;
          free(pvVar58);
        }
      }
      *(undefined8 *)((long)puVar38 + -8) = 0x49b5c1;
      free(*(void **)((long)puVar38 + 0x98));
    }
  }
  else {
    uVar61 = *(undefined8 *)((long)puVar38 + 0x150);
    uVar18 = *(undefined1 *)((long)puVar38 + 0x158);
    *(undefined4 *)((long)puVar38 + 0x1a0) = *(undefined4 *)((long)puVar38 + 0x159);
    *(undefined4 *)((long)puVar38 + 0x1a3) = *(undefined4 *)((long)puVar38 + 0x15c);
LAB_0049add1:
    *(long *)((long)puVar38 + 0x140) = lVar45;
    *(undefined8 **)((long)puVar38 + 0x148) = puVar23;
    *(undefined8 *)((long)puVar38 + 0x150) = uVar61;
    *(undefined1 *)((long)puVar38 + 0x158) = uVar18;
    *(undefined4 *)((long)puVar38 + 0x159) = *(undefined4 *)((long)puVar38 + 0x1a0);
    *(undefined4 *)((long)puVar38 + 0x15c) = *(undefined4 *)((long)puVar38 + 0x1a3);
    if (*(long *)((long)puVar38 + 0x98) == 0) {
      *(undefined8 *)((long)puVar38 + 0x310) = *(undefined8 *)((long)puVar38 + 0x150);
      *(undefined8 *)((long)puVar38 + 0x318) = *(undefined8 *)((long)puVar38 + 0x158);
    }
    else if ((lVar45 < -0x7ffffffffffffffe) || (lVar45 == -1)) {
      puVar23 = *(undefined8 **)((long)puVar38 + 0x98);
      lVar45 = -2;
    }
    else {
      *(undefined8 *)((long)puVar38 + -8) = 0x49ae67;
      FUN_00670450((undefined8 *)((long)puVar38 + 0x140));
      puVar23 = *(undefined8 **)((long)puVar38 + 0x98);
      lVar45 = -2;
    }
    *(undefined8 *)((long)puVar38 + -8) = 0x49ae7f;
    FUN_006542d0(*(undefined8 *)((long)puVar38 + 0x220));
    lVar46 = *(long *)((long)puVar38 + 0x10);
    if (bVar64) {
      if (*(long *)((long)puVar38 + 0x110) != 0) {
        *(undefined8 *)((long)puVar38 + -8) = 0x49aea2;
        free(*(void **)((long)puVar38 + 0x108));
      }
      *(undefined8 *)((long)puVar38 + -8) = 0x49aeaf;
      FUN_006733f0((undefined8 *)((long)puVar38 + 0xd8));
      pvVar58 = *(void **)((long)puVar38 + 0xf8);
      puVar63 = (undefined8 *)((long)pvVar58 + 0x38);
      for (lVar53 = *(long *)((long)puVar38 + 0x100) + 1; lVar53 != 1; lVar53 = lVar53 + -1) {
        uVar61 = *puVar63;
        plVar59 = puVar63 + -3;
        uVar6 = puVar63[-2];
        uVar7 = puVar63[-1];
        puVar63 = puVar63 + 8;
        pcVar30 = *(code **)(*plVar59 + 0x20);
        *(undefined8 *)((long)puVar38 + -8) = 0x49aeef;
        (*pcVar30)(uVar61,uVar6,uVar7);
      }
      if (*(long *)((long)puVar38 + 0xf0) != 0) {
        *(undefined8 *)((long)puVar38 + -8) = 0x49af05;
        free(pvVar58);
      }
    }
    if (lVar45 != -2) {
      *(long *)((long)puVar38 + 0x140) = lVar45;
      *(undefined8 **)((long)puVar38 + 0x148) = puVar23;
      *(undefined8 *)((long)puVar38 + 0x150) = *(undefined8 *)((long)puVar38 + 0x310);
      *(undefined8 *)((long)puVar38 + 0x158) = *(undefined8 *)((long)puVar38 + 0x318);
      puVar23 = *(undefined8 **)((long)puVar38 + 0x38);
      uVar61 = puVar23[0xb];
      *(undefined8 *)((long)puVar38 + 0x110) = puVar23[10];
      *(undefined8 *)((long)puVar38 + 0x118) = uVar61;
      uVar61 = puVar23[9];
      *(undefined8 *)((long)puVar38 + 0x100) = puVar23[8];
      *(undefined8 *)((long)puVar38 + 0x108) = uVar61;
      uVar61 = *puVar23;
      uVar6 = puVar23[1];
      uVar7 = puVar23[2];
      uVar5 = puVar23[3];
      uVar52 = puVar23[4];
      uVar12 = puVar23[5];
      uVar13 = puVar23[7];
      *(undefined8 *)((long)puVar38 + 0xf0) = puVar23[6];
      *(undefined8 *)((long)puVar38 + 0xf8) = uVar13;
      *(undefined8 *)((long)puVar38 + 0xe0) = uVar52;
      *(undefined8 *)((long)puVar38 + 0xe8) = uVar12;
      *(undefined8 *)((long)puVar38 + 0xd0) = uVar7;
      *(undefined8 *)((long)puVar38 + 0xd8) = uVar5;
      *(undefined8 *)((long)puVar38 + 0xc0) = uVar61;
      *(undefined8 *)((long)puVar38 + 200) = uVar6;
      if (*(int *)(lVar46 + 0xf0) != -1) {
        *(undefined8 *)((long)puVar38 + -8) = 0x49af96;
        FUN_002837e0((undefined8 *)(lVar46 + 0xf0));
      }
      uVar61 = *(undefined8 *)((long)puVar38 + 0x118);
      *(undefined8 *)(lVar46 + 0x140) = *(undefined8 *)((long)puVar38 + 0x110);
      *(undefined8 *)(lVar46 + 0x148) = uVar61;
      uVar61 = *(undefined8 *)((long)puVar38 + 0x108);
      *(undefined8 *)(lVar46 + 0x130) = *(undefined8 *)((long)puVar38 + 0x100);
      *(undefined8 *)(lVar46 + 0x138) = uVar61;
      uVar61 = *(undefined8 *)((long)puVar38 + 0xc0);
      uVar6 = *(undefined8 *)((long)puVar38 + 200);
      uVar7 = *(undefined8 *)((long)puVar38 + 0xd0);
      uVar5 = *(undefined8 *)((long)puVar38 + 0xd8);
      uVar52 = *(undefined8 *)((long)puVar38 + 0xe0);
      uVar12 = *(undefined8 *)((long)puVar38 + 0xe8);
      uVar13 = *(undefined8 *)((long)puVar38 + 0xf8);
      *(undefined8 *)(lVar46 + 0x120) = *(undefined8 *)((long)puVar38 + 0xf0);
      *(undefined8 *)(lVar46 + 0x128) = uVar13;
      *(undefined8 *)(lVar46 + 0x110) = uVar52;
      *(undefined8 *)(lVar46 + 0x118) = uVar12;
      *(undefined8 *)(lVar46 + 0x100) = uVar7;
      *(undefined8 *)(lVar46 + 0x108) = uVar5;
      *(undefined8 *)(lVar46 + 0xf0) = uVar61;
      *(undefined8 *)(lVar46 + 0xf8) = uVar6;
      plVar59 = *(long **)(*(long *)((long)puVar38 + 0x38) + 0x60);
      if (plVar59 == (long *)0x0) {
        *(undefined1 (*) [16])((long)puVar38 + 0x40) = (undefined1  [16])0x0;
      }
      else {
        *(undefined1 (*) [16])((long)puVar38 + 0x40) = (undefined1  [16])0x0;
        lVar53 = *plVar59;
        uVar20 = plVar59[1];
        lVar46 = 0;
        uVar49 = 0x5c8293acab1deb8c;
        while( true ) {
          uVar49 = uVar49 & uVar20;
          auVar129 = *(undefined1 (*) [16])(lVar53 + uVar49);
          auVar98[0] = -(auVar129[0] == '.');
          auVar98[1] = -(auVar129[1] == '.');
          auVar98[2] = -(auVar129[2] == '.');
          auVar98[3] = -(auVar129[3] == '.');
          auVar98[4] = -(auVar129[4] == '.');
          auVar98[5] = -(auVar129[5] == '.');
          auVar98[6] = -(auVar129[6] == '.');
          auVar98[7] = -(auVar129[7] == '.');
          auVar98[8] = -(auVar129[8] == '.');
          auVar98[9] = -(auVar129[9] == '.');
          auVar98[10] = -(auVar129[10] == '.');
          auVar98[0xb] = -(auVar129[0xb] == '.');
          auVar98[0xc] = -(auVar129[0xc] == '.');
          auVar98[0xd] = -(auVar129[0xd] == '.');
          auVar98[0xe] = -(auVar129[0xe] == '.');
          auVar98[0xf] = -(auVar129[0xf] == '.');
          uVar51 = (ushort)(SUB161(auVar98 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar98 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar98 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar98 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar98 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar98 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar98 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar98 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar98 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar98 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar98 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar98 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar98 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar98 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar98 >> 0x77,0) & 1) << 0xe |
                   (ushort)(auVar98[0xf] >> 7) << 0xf;
          uVar48 = (uint)uVar51;
          while (uVar51 != 0) {
            uVar47 = 0;
            for (uVar11 = uVar48; (uVar11 & 1) == 0; uVar11 = uVar11 >> 1 | 0x80000000) {
              uVar47 = uVar47 + 1;
            }
            uVar50 = uVar47 + uVar49 & uVar20;
            lVar54 = lVar53 + uVar50 * -0x20;
            if (*(long *)(lVar54 + -0x20) == -0x1f1f3c4336f2ec67 &&
                *(long *)(lVar54 + -0x18) == 0x5c8293acab1deb8c) {
              uVar20 = uVar50 - 0x10 & uVar20;
              pcVar62 = (char *)(lVar53 + uVar20);
              auVar66[0] = -(*pcVar62 == -1);
              auVar66[1] = -(pcVar62[1] == -1);
              auVar66[2] = -(pcVar62[2] == -1);
              auVar66[3] = -(pcVar62[3] == -1);
              auVar66[4] = -(pcVar62[4] == -1);
              auVar66[5] = -(pcVar62[5] == -1);
              auVar66[6] = -(pcVar62[6] == -1);
              auVar66[7] = -(pcVar62[7] == -1);
              auVar66[8] = -(pcVar62[8] == -1);
              auVar66[9] = -(pcVar62[9] == -1);
              auVar66[10] = -(pcVar62[10] == -1);
              auVar66[0xb] = -(pcVar62[0xb] == -1);
              auVar66[0xc] = -(pcVar62[0xc] == -1);
              auVar66[0xd] = -(pcVar62[0xd] == -1);
              auVar66[0xe] = -(pcVar62[0xe] == -1);
              auVar66[0xf] = -(pcVar62[0xf] == -1);
              uVar8 = (ushort)(SUB161(auVar66 >> 7,0) & 1) |
                      (ushort)(SUB161(auVar66 >> 0xf,0) & 1) << 1 |
                      (ushort)(SUB161(auVar66 >> 0x17,0) & 1) << 2 |
                      (ushort)(SUB161(auVar66 >> 0x1f,0) & 1) << 3 |
                      (ushort)(SUB161(auVar66 >> 0x27,0) & 1) << 4 |
                      (ushort)(SUB161(auVar66 >> 0x2f,0) & 1) << 5 |
                      (ushort)(SUB161(auVar66 >> 0x37,0) & 1) << 6 |
                      (ushort)(SUB161(auVar66 >> 0x3f,0) & 1) << 7 |
                      (ushort)(SUB161(auVar66 >> 0x47,0) & 1) << 8 |
                      (ushort)(SUB161(auVar66 >> 0x4f,0) & 1) << 9 |
                      (ushort)(SUB161(auVar66 >> 0x57,0) & 1) << 10 |
                      (ushort)(SUB161(auVar66 >> 0x5f,0) & 1) << 0xb |
                      (ushort)(SUB161(auVar66 >> 0x67,0) & 1) << 0xc |
                      (ushort)(SUB161(auVar66 >> 0x6f,0) & 1) << 0xd |
                      (ushort)(SUB161(auVar66 >> 0x77,0) & 1) << 0xe |
                      (ushort)(auVar66[0xf] >> 7) << 0xf;
              pcVar62 = (char *)(lVar53 + uVar50);
              auVar67[0] = -(*pcVar62 == -1);
              auVar67[1] = -(pcVar62[1] == -1);
              auVar67[2] = -(pcVar62[2] == -1);
              auVar67[3] = -(pcVar62[3] == -1);
              auVar67[4] = -(pcVar62[4] == -1);
              auVar67[5] = -(pcVar62[5] == -1);
              auVar67[6] = -(pcVar62[6] == -1);
              auVar67[7] = -(pcVar62[7] == -1);
              auVar67[8] = -(pcVar62[8] == -1);
              auVar67[9] = -(pcVar62[9] == -1);
              auVar67[10] = -(pcVar62[10] == -1);
              auVar67[0xb] = -(pcVar62[0xb] == -1);
              auVar67[0xc] = -(pcVar62[0xc] == -1);
              auVar67[0xd] = -(pcVar62[0xd] == -1);
              auVar67[0xe] = -(pcVar62[0xe] == -1);
              auVar67[0xf] = -(pcVar62[0xf] == -1);
              uVar51 = 0xf;
              if (uVar8 != 0) {
                for (; uVar8 >> uVar51 == 0; uVar51 = uVar51 - 1) {
                }
              }
              sVar4 = 0;
              for (uVar48 = (ushort)((ushort)(SUB161(auVar67 >> 7,0) & 1) |
                                     (ushort)(SUB161(auVar67 >> 0xf,0) & 1) << 1 |
                                     (ushort)(SUB161(auVar67 >> 0x17,0) & 1) << 2 |
                                     (ushort)(SUB161(auVar67 >> 0x1f,0) & 1) << 3 |
                                     (ushort)(SUB161(auVar67 >> 0x27,0) & 1) << 4 |
                                     (ushort)(SUB161(auVar67 >> 0x2f,0) & 1) << 5 |
                                     (ushort)(SUB161(auVar67 >> 0x37,0) & 1) << 6 |
                                     (ushort)(SUB161(auVar67 >> 0x3f,0) & 1) << 7 |
                                     (ushort)(SUB161(auVar67 >> 0x47,0) & 1) << 8 |
                                     (ushort)(SUB161(auVar67 >> 0x4f,0) & 1) << 9 |
                                     (ushort)(SUB161(auVar67 >> 0x57,0) & 1) << 10 |
                                     (ushort)(SUB161(auVar67 >> 0x5f,0) & 1) << 0xb |
                                     (ushort)(SUB161(auVar67 >> 0x67,0) & 1) << 0xc |
                                     (ushort)(SUB161(auVar67 >> 0x6f,0) & 1) << 0xd |
                                     (ushort)(SUB161(auVar67 >> 0x77,0) & 1) << 0xe |
                                    (ushort)(auVar67[0xf] >> 7) << 0xf) | 0x10000; (uVar48 & 1) == 0
                  ; uVar48 = uVar48 >> 1 | 0x80000000) {
                sVar4 = sVar4 + 1;
              }
              uVar18 = 0x80;
              if ((ushort)(sVar4 + (uVar51 ^ 0xf)) < 0x10) {
                plVar59[2] = plVar59[2] + 1;
                uVar18 = 0xff;
              }
              *(undefined1 *)(lVar53 + uVar50) = uVar18;
              *(undefined1 *)(lVar53 + 0x10 + uVar20) = uVar18;
              plVar59[3] = plVar59[3] + -1;
              if (*(long *)(lVar54 + -0x10) != 0) {
                pcVar30 = *(code **)(*(long *)(lVar54 + -8) + 0x38);
                *(undefined8 *)((long)puVar38 + -8) = 0x49b109;
                auVar129 = (*pcVar30)();
                auVar129._8_8_ = auVar129._8_8_;
                puVar63 = auVar129._0_8_;
                pcVar30 = (code *)auVar129._8_8_[3];
                *(undefined8 *)((long)puVar38 + -8) = 0x49b11d;
                (*pcVar30)((undefined8 *)((long)puVar38 + 0xc0),puVar63);
                puVar23 = puVar63;
                if (*(long *)((long)puVar38 + 200) != 0x5c8293acab1deb8c ||
                    *(long *)((long)puVar38 + 0xc0) != -0x1f1f3c4336f2ec67) {
                  pcVar30 = (code *)*auVar129._8_8_;
                  if (pcVar30 != (code *)0x0) {
                    *(undefined8 *)((long)puVar38 + -8) = 0x49b146;
                    (*pcVar30)(puVar63);
                  }
                  puVar23 = (undefined8 *)0x0;
                  if (auVar129._8_8_[1] != 0) {
                    *(undefined8 *)((long)puVar38 + -8) = 0x49b156;
                    free(puVar63);
                  }
                }
                if (puVar23 != (undefined8 *)0x0) {
                  uVar61 = puVar63[1];
                  *(undefined8 *)((long)puVar38 + 0x40) = *puVar63;
                  *(undefined8 *)((long)puVar38 + 0x48) = uVar61;
                  *(undefined8 *)((long)puVar38 + -8) = 0x49b16c;
                  free(puVar23);
                }
              }
              goto LAB_0049b174;
            }
            uVar51 = (ushort)(uVar48 - 1) & (ushort)uVar48;
            uVar48 = CONCAT22((short)(uVar48 - 1 >> 0x10),uVar51);
          }
          auVar81[0] = -(auVar129[0] == -1);
          auVar81[1] = -(auVar129[1] == -1);
          auVar81[2] = -(auVar129[2] == -1);
          auVar81[3] = -(auVar129[3] == -1);
          auVar81[4] = -(auVar129[4] == -1);
          auVar81[5] = -(auVar129[5] == -1);
          auVar81[6] = -(auVar129[6] == -1);
          auVar81[7] = -(auVar129[7] == -1);
          auVar81[8] = -(auVar129[8] == -1);
          auVar81[9] = -(auVar129[9] == -1);
          auVar81[10] = -(auVar129[10] == -1);
          auVar81[0xb] = -(auVar129[0xb] == -1);
          auVar81[0xc] = -(auVar129[0xc] == -1);
          auVar81[0xd] = -(auVar129[0xd] == -1);
          auVar81[0xe] = -(auVar129[0xe] == -1);
          auVar81[0xf] = -(auVar129[0xf] == -1);
          if ((((((((((((((((SUB161(auVar81 >> 7,0) & 1) != 0 || (SUB161(auVar81 >> 0xf,0) & 1) != 0
                           ) || (SUB161(auVar81 >> 0x17,0) & 1) != 0) ||
                         (SUB161(auVar81 >> 0x1f,0) & 1) != 0) ||
                        (SUB161(auVar81 >> 0x27,0) & 1) != 0) ||
                       (SUB161(auVar81 >> 0x2f,0) & 1) != 0) || (SUB161(auVar81 >> 0x37,0) & 1) != 0
                      ) || (SUB161(auVar81 >> 0x3f,0) & 1) != 0) ||
                    (SUB161(auVar81 >> 0x47,0) & 1) != 0) || (SUB161(auVar81 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar81 >> 0x57,0) & 1) != 0) || (SUB161(auVar81 >> 0x5f,0) & 1) != 0)
                || (SUB161(auVar81 >> 0x67,0) & 1) != 0) || (SUB161(auVar81 >> 0x6f,0) & 1) != 0) ||
              (SUB161(auVar81 >> 0x77,0) & 1) != 0) || auVar81[0xf] < '\0') break;
          uVar49 = uVar49 + lVar46 + 0x10;
          lVar46 = lVar46 + 0x10;
        }
      }
LAB_0049b174:
      lVar53 = *(long *)((long)puVar38 + 0x10);
      plVar59 = *(long **)(lVar53 + 0x228);
      if (plVar59 != (long *)0x0) {
        LOCK();
        *plVar59 = *plVar59 + -1;
        UNLOCK();
        if (*plVar59 == 0) {
          uVar61 = *(undefined8 *)(lVar53 + 0x228);
          uVar6 = *(undefined8 *)(lVar53 + 0x230);
          *(undefined8 *)((long)puVar38 + -8) = 0x49b19e;
          FUN_006d7d70(uVar61,uVar6);
        }
      }
      uVar61 = *(undefined8 *)((long)puVar38 + 0x48);
      *(undefined8 *)(lVar53 + 0x228) = *(undefined8 *)((long)puVar38 + 0x40);
      *(undefined8 *)(lVar53 + 0x230) = uVar61;
      *(undefined8 *)((long)puVar38 + 0x2b0) = *(undefined8 *)((long)puVar38 + 0x158);
      *(undefined8 *)((long)puVar38 + 0x2a0) = *(undefined8 *)((long)puVar38 + 0x148);
      *(undefined8 *)((long)puVar38 + 0x2a8) = *(undefined8 *)((long)puVar38 + 0x150);
      uVar61 = *(undefined8 *)(*(long *)((long)puVar38 + 0x38) + 0x60);
      *(undefined8 *)((long)puVar38 + -8) = 0x49b1d8;
      FUN_006542d0(uVar61);
      *(long *)((long)puVar38 + 0xc0) = lVar45;
      *(undefined8 *)((long)puVar38 + 200) = *(undefined8 *)((long)puVar38 + 0x2a0);
      *(undefined8 *)((long)puVar38 + 0xd0) = *(undefined8 *)((long)puVar38 + 0x2a8);
      *(undefined8 *)((long)puVar38 + 0xd8) = *(undefined8 *)((long)puVar38 + 0x2b0);
      if ((lVar45 == -0x8000000000000000) && (*(long *)((long)puVar38 + 200) == 0)) {
        bVar16 = *(byte *)((long)puVar38 + 0xd8);
        uVar20 = *(long *)(lVar53 + 0x1b8) + 0x7ffffffffffffffe;
        if (3 < uVar20 || uVar20 == 1) {
          *(undefined8 *)((long)puVar38 + -8) = 0x49b265;
          FUN_002843f0((long *)(lVar53 + 0x1b8));
        }
        *(long *)(lVar53 + 0x1b8) = (ulong)bVar16 + 0x8000000000000004;
        *(undefined8 *)((long)puVar38 + -8) = 0x49b275;
        pcVar30 = (code *)FUN_002843f0((undefined8 *)((long)puVar38 + 0xc0));
        return pcVar30;
      }
      uVar20 = *(long *)(lVar53 + 0x1b8) + 0x7ffffffffffffffe;
      if (3 < uVar20 || uVar20 == 1) {
        *(undefined8 *)((long)puVar38 + -8) = 0x49b2b0;
        FUN_002843f0(lVar53 + 0x1b8);
      }
      *(long *)(lVar53 + 0x1b8) = lVar45;
      uVar61 = *(undefined8 *)((long)puVar38 + 0x2a8);
      *(undefined8 *)(lVar53 + 0x1c0) = *(undefined8 *)((long)puVar38 + 0x2a0);
      *(undefined8 *)(lVar53 + 0x1c8) = uVar61;
      pcVar30 = *(code **)((long)puVar38 + 0x2b0);
      *(code **)(lVar53 + 0x1d0) = pcVar30;
      return pcVar30;
    }
  }
  puVar63 = *(undefined8 **)(lVar46 + 0x200);
  if (puVar63 != (undefined8 *)0x0) {
    pvVar58 = (void *)*puVar63;
    if (pvVar58 != (void *)0x0) {
      auVar129._8_8_ = (undefined8 *)puVar63[1];
      pcVar30 = (code *)*auVar129._8_8_;
      if (pcVar30 != (code *)0x0) {
        *(undefined8 *)((long)puVar38 + -8) = 0x49b5e7;
        (*pcVar30)(pvVar58);
      }
      if (auVar129._8_8_[1] != 0) {
        *(undefined8 *)((long)puVar38 + -8) = 0x49b5f7;
        free(pvVar58);
      }
    }
    *(undefined8 *)((long)puVar38 + -8) = 0x49b600;
    free(puVar63);
  }
  *(undefined8 **)(lVar46 + 0x200) = puVar23;
  uVar20 = *(long *)(lVar46 + 0x1b8) + 0x7ffffffffffffffe;
  if (3 < uVar20 || uVar20 == 1) {
    *(undefined8 *)((long)puVar38 + -8) = 0x49b642;
    FUN_002843f0((undefined8 *)(lVar46 + 0x1b8));
  }
  *(undefined8 *)(lVar46 + 0x1b8) = 0x8000000000000005;
  lVar45 = *(long *)((long)puVar38 + 0x38);
  *(undefined8 *)((long)puVar38 + -8) = 0x49b661;
  FUN_002837e0(lVar45);
  uVar61 = *(undefined8 *)(lVar45 + 0x60);
  *(undefined8 *)((long)puVar38 + -8) = 0x49b66a;
  pcVar30 = (code *)FUN_006542d0(uVar61);
                    /* WARNING: Read-only address (ram,0x00152e70) is written */
                    /* WARNING: Read-only address (ram,0x00153ce0) is written */
                    /* WARNING: Read-only address (ram,0x001549d0) is written */
                    /* WARNING: Read-only address (ram,0x0015ac30) is written */
                    /* WARNING: Read-only address (ram,0x0015ac84) is written */
  return pcVar30;
LAB_00499af0:
  if (*(long *)((long)puVar38 + 0x40) == lVar53) goto LAB_00499bb7;
  if ((9 < (byte)(*(char *)(*(long *)((long)puVar38 + 0x30) + lVar53) - 0x30U)) ||
     (auVar129._8_8_ = 0, auVar129._0_8_ = pcVar36, uVar20 = SUB168(auVar129 * ZEXT816(10),0),
     SUB168(auVar129 * ZEXT816(10),8) != 0)) goto LAB_0049b41e;
  pcVar30 = (code *)(ulong)(byte)(*(char *)(*(long *)((long)puVar38 + 0x30) + lVar53) - 0x30U);
  lVar53 = lVar53 + 1;
  pcVar36 = pcVar30 + uVar20;
  if (CARRY8(uVar20,(ulong)pcVar30)) goto LAB_0049b41e;
  goto LAB_00499af0;
LAB_00499bb7:
  if ((*(byte *)((long)puVar38 + 0x218) & 1) == 0) {
    if ((-0x7fffffffffffffff < *(long *)((long)puVar38 + 0x70)) &&
       (*(long *)((long)puVar38 + 0x70) != -1)) {
      *(undefined8 *)((long)puVar38 + -8) = 0x499c02;
      FUN_00670450((undefined8 *)((long)puVar38 + 0x70));
    }
    *(undefined8 *)((long)puVar38 + 0x70) = 0x8000000000000000;
    *(code **)((long)puVar38 + 0x78) = pcVar36;
    *(undefined1 *)((long)puVar38 + 0x88) = 0;
    lVar53 = *(long *)(lVar45 + 0x40);
    if ((ulong)(*(long *)(lVar45 + 0x30) - lVar53) < 0x10) {
      *(undefined8 *)((long)puVar38 + -8) = 0x49a43a;
      FUN_006710a0(*(undefined8 *)((long)puVar38 + 0x20),lVar53,0x10,1,1);
      lVar45 = *(long *)((long)puVar38 + 0x10);
      lVar53 = *(long *)(lVar45 + 0x40);
    }
    puVar23 = (undefined8 *)(*(long *)(lVar45 + 0x38) + lVar53);
    *puVar23 = 0x2d746e65746e6f63;
    puVar23[1] = 0x203a6874676e656c;
    lVar53 = lVar53 + 0x10;
    *(long *)(lVar45 + 0x40) = lVar53;
    if ((ulong)(*(long *)(lVar45 + 0x30) - lVar53) < *(ulong *)((long)puVar38 + 0x40)) {
      *(undefined8 *)((long)puVar38 + -8) = 0x49a466;
      FUN_006710a0(*(undefined8 *)((long)puVar38 + 0x20),lVar53,
                   *(undefined8 *)((long)puVar38 + 0x40),1,1);
      lVar53 = *(long *)(lVar45 + 0x40);
    }
    lVar46 = *(long *)(lVar45 + 0x38);
    param_2 = *(code **)((long)puVar38 + 0x40);
    *(undefined8 *)((long)puVar38 + -8) = 0x499c7f;
    pvVar58 = memcpy((void *)(lVar46 + lVar53),*(void **)((long)puVar38 + 0x30),(size_t)param_2);
    *(code **)(lVar45 + 0x40) = param_2 + lVar53;
    pcVar21 = (code *)CONCAT71((int7)((ulong)pvVar58 >> 8),1);
    *(code **)((long)puVar38 + 0x218) = pcVar21;
    *(code **)((long)puVar38 + 0x2b8) = pcVar36;
LAB_00499c99:
    uVar31 = (undefined7)((ulong)pcVar21 >> 8);
    *(int *)((long)puVar38 + 0x2c) = (int)CONCAT71(uVar31,1);
    *(ulong *)((long)puVar38 + 0xa0) = CONCAT71(uVar31,1);
  }
  else {
    *(ulong *)((long)puVar38 + 0x218) = CONCAT71((int7)((ulong)pcVar30 >> 8),1);
    if (*(code **)((long)puVar38 + 0x2b8) != pcVar36) goto LAB_0049b67c;
  }
  goto LAB_00499cb0;
LAB_0049b67c:
  if (*(ulong *)((long)puVar38 + 400) <= *(ulong *)(*(long *)((long)puVar38 + 0x10) + 0x40)) {
    *(ulong *)(*(long *)((long)puVar38 + 0x10) + 0x40) = *(ulong *)((long)puVar38 + 400);
  }
  *(undefined8 *)((long)puVar38 + 0x58) = 0;
  *(undefined8 *)((long)puVar38 + -8) = 0x49b6a6;
  puVar23 = (undefined8 *)FUN_00676b50();
LAB_0049b456:
  pcVar30 = *(code **)(*(long *)((long)puVar38 + 0xb8) + 0x20);
  *(undefined8 *)((long)puVar38 + -8) = 0x49b47a;
  (*pcVar30)(*(undefined8 *)((long)puVar38 + 0x128),*(undefined8 *)((long)puVar38 + 0x30),
             *(undefined8 *)((long)puVar38 + 0x40));
  *(undefined8 *)((long)puVar38 + 0x58) = 0;
  *(undefined8 *)((long)puVar38 + -8) = 0x49b498;
  FUN_006769c0((undefined8 *)((long)puVar38 + 0x1d0));
  if (*(long *)((long)puVar38 + 0x1b8) != -1) {
    *(undefined8 *)((long)puVar38 + -8) = 0x49b4b3;
    FUN_00670450((undefined8 *)((long)puVar38 + 0x1b8));
  }
  if ((-0x7fffffffffffffff < *(long *)((long)puVar38 + 0x70)) &&
     (*(long *)((long)puVar38 + 0x70) != -1)) {
    *(undefined8 *)((long)puVar38 + -8) = 0x49b4e0;
    FUN_00670450((undefined8 *)((long)puVar38 + 0x70));
  }
  lVar46 = *(long *)((long)puVar38 + 0x10);
LAB_0049b4e5:
  bVar64 = false;
  goto LAB_0049b4e8;
LAB_0049b41e:
  if (*(ulong *)((long)puVar38 + 400) <= *(ulong *)(lVar45 + 0x40)) {
    *(ulong *)(lVar45 + 0x40) = *(ulong *)((long)puVar38 + 400);
  }
  *(undefined8 *)((long)puVar38 + -8) = 0x49b43d;
  puVar23 = malloc(0x18);
  if (puVar23 == (undefined8 *)0x0) {
    *(undefined8 *)((long)puVar38 + 0x58) = 0;
                    /* WARNING: Subroutine does not return */
    *(undefined **)((long)puVar38 + -8) = &UNK_0049ba54;
    FUN_006517b2(8,0x18);
  }
LAB_0049b446:
  *puVar23 = 0;
  *(undefined2 *)(puVar23 + 2) = 0x301;
  goto LAB_0049b456;
switchD_004995ca_caseD_14:
  bVar16 = *(byte *)((long)puVar38 + 0x1f);
  *(undefined1 *)((long)puVar38 + 0x1f) = 1;
  if ((bVar16 & 1) == 0) {
    *(undefined8 *)((long)puVar38 + -8) = 0x4999b2;
    uVar18 = FUN_00670e40(*(undefined8 *)((long)puVar38 + 0x30),
                          *(undefined8 *)((long)puVar38 + 0x40),&DAT_0018a111,5);
    *(undefined1 *)((long)puVar38 + 0x1f) = uVar18;
  }
  if ((*(byte *)((long)puVar38 + 0x2c) & 1) == 0) {
    lVar53 = *(long *)(lVar45 + 0x40);
    if ((ulong)(*(long *)(lVar45 + 0x30) - lVar53) < 0xc) {
      *(undefined8 *)((long)puVar38 + -8) = 0x49a38e;
      FUN_006710a0(*(undefined8 *)((long)puVar38 + 0x20),lVar53,0xc,1,1);
      lVar45 = *(long *)((long)puVar38 + 0x10);
      lVar53 = *(long *)(lVar45 + 0x40);
    }
    lVar46 = *(long *)(lVar45 + 0x38);
    *(undefined8 *)(lVar46 + lVar53) = 0x697463656e6e6f63;
    *(undefined4 *)(lVar46 + 8 + lVar53) = 0x203a6e6f;
    lVar53 = lVar53 + 0xc;
    *(long *)(lVar45 + 0x40) = lVar53;
    pcVar30 = (code *)(*(long *)(lVar45 + 0x30) - lVar53);
    param_2 = *(code **)((long)puVar38 + 0x40);
    if (param_2 <= pcVar30) goto LAB_00499b89;
    *(undefined8 *)((long)puVar38 + -8) = 0x49a3b8;
    FUN_006710a0(*(undefined8 *)((long)puVar38 + 0x20),lVar53,param_2,1,1);
LAB_0049a3b8:
    lVar53 = *(long *)(lVar45 + 0x40);
    param_2 = *(code **)((long)puVar38 + 0x40);
LAB_00499b8e:
    lVar46 = *(long *)(lVar45 + 0x38);
    *(undefined8 *)((long)puVar38 + -8) = 0x499ba4;
    pcVar30 = memcpy((void *)(lVar46 + lVar53),*(void **)((long)puVar38 + 0x30),(size_t)param_2);
  }
  else {
    lVar53 = *(long *)(lVar45 + 0x40);
    if ((ulong)(*(long *)(lVar45 + 0x30) - lVar53) < 2) {
      *(undefined8 *)((long)puVar38 + -8) = 0x49a367;
      FUN_006710a0(*(undefined8 *)((long)puVar38 + 0x20),lVar53,2,1,1);
      lVar53 = *(long *)(lVar45 + 0x40);
    }
    *(undefined2 *)(*(long *)(lVar45 + 0x38) + lVar53) = 0x202c;
    lVar53 = lVar53 + 2;
    *(long *)(lVar45 + 0x40) = lVar53;
    pcVar30 = (code *)(*(long *)(lVar45 + 0x30) - lVar53);
    param_2 = *(code **)((long)puVar38 + 0x40);
    if (pcVar30 < param_2) {
      *(undefined8 *)((long)puVar38 + -8) = 0x499a1e;
      FUN_006710a0(*(undefined8 *)((long)puVar38 + 0x20),lVar53,param_2,1,1);
      goto LAB_0049a3b8;
    }
LAB_00499b89:
    if (param_2 != (code *)0x0) goto LAB_00499b8e;
  }
  *(code **)(lVar45 + 0x40) = param_2 + lVar53;
LAB_00499bac:
  *(int *)((long)puVar38 + 0x2c) = (int)CONCAT71((int7)((ulong)pcVar30 >> 8),1);
LAB_00499cb0:
  bVar65 = true;
  bVar64 = false;
  pcVar30 = *(code **)(*(long *)((long)puVar38 + 0xb8) + 0x20);
  *(undefined8 *)((long)puVar38 + -8) = 0x499cd5;
  (*pcVar30)(*(undefined8 *)((long)puVar38 + 0x128),*(undefined8 *)((long)puVar38 + 0x30),
             *(undefined8 *)((long)puVar38 + 0x40));
  goto LAB_00499341;
LAB_0048a949:
  *(long *)((long)puVar40 + 0xb0) = lVar45;
  uVar51 = *(ushort *)(lVar45 + 0x272);
  *(ulong *)((long)puVar40 + 0x228) = (ulong)uVar51;
  lVar46 = (ulong)((uint)uVar51 * 8) * 3;
  lVar53 = -1;
  lVar45 = lVar45 + 0x168;
  do {
    if (lVar46 == 0) {
      lVar53 = *(long *)((long)puVar40 + 0x228);
      goto LAB_0048a9de;
    }
    pvVar58 = *(void **)(lVar45 + 8);
    uVar20 = *(ulong *)(lVar45 + 0x10);
    lVar54 = uVar20 - 8;
    if (7 < uVar20) {
      uVar20 = 8;
    }
    *(undefined8 *)((long)puVar40 + -8) = 0x48a9a8;
    iVar19 = memcmp("is_error",pvVar58,uVar20);
    lVar54 = -lVar54;
    if (iVar19 != 0) {
      lVar54 = (long)iVar19;
    }
    lVar53 = lVar53 + 1;
    lVar46 = lVar46 + -0x18;
    lVar45 = lVar45 + 0x18;
  } while ((char)((0 < lVar54) - (lVar54 < 0)) == '\x01');
  if (0 < lVar54 == lVar54 < 0) {
    pcVar62 = (char *)(*(long *)((long)puVar40 + 0xb0) + lVar53 * 0x20);
    plVar59 = *(long **)((long)puVar40 + 0x38);
    cVar17 = *pcVar62;
    goto joined_r0x0048afc7;
  }
LAB_0048a9de:
  if (*(long *)((long)puVar40 + 0x1c0) == 0) goto LAB_0048afe8;
  *(long *)((long)puVar40 + 0x1c0) = *(long *)((long)puVar40 + 0x1c0) + -1;
  lVar45 = *(long *)(*(long *)((long)puVar40 + 0xb0) + 0x278 + lVar53 * 8);
  goto LAB_0048a949;
LAB_0048afe8:
  lVar45 = *(long *)((long)puVar40 + 0x1a0);
LAB_0048affd:
  *(long *)((long)puVar40 + 0x1a0) = lVar45;
  uVar51 = *(ushort *)(lVar45 + 0x272);
  *(ulong *)((long)puVar40 + 0xb0) = (ulong)uVar51;
  lVar46 = (ulong)((uint)uVar51 * 8) * 3;
  lVar53 = -1;
  lVar45 = lVar45 + 0x168;
  do {
    if (lVar46 == 0) {
      lVar53 = *(long *)((long)puVar40 + 0xb0);
      goto LAB_0048b088;
    }
    pvVar58 = *(void **)(lVar45 + 8);
    uVar20 = *(ulong *)(lVar45 + 0x10);
    lVar54 = uVar20 - 7;
    if (6 < uVar20) {
      uVar20 = 7;
    }
    *(undefined8 *)((long)puVar40 + -8) = 0x48b055;
    iVar19 = memcmp(&DAT_0016cacb,pvVar58,uVar20);
    lVar54 = -lVar54;
    if (iVar19 != 0) {
      lVar54 = (long)iVar19;
    }
    lVar53 = lVar53 + 1;
    lVar46 = lVar46 + -0x18;
    lVar45 = lVar45 + 0x18;
  } while ((char)((0 < lVar54) - (lVar54 < 0)) == '\x01');
  if (0 < lVar54 != lVar54 < 0) {
LAB_0048b088:
    plVar59 = *(long **)((long)puVar40 + 0x38);
    plVar2 = (long *)((long)puVar40 + 0x200);
    lVar45 = *plVar2;
    *plVar2 = *plVar2 + -1;
    if (lVar45 != 0) goto code_r0x0048b098;
    goto LAB_0048b0ca;
  }
  pcVar62 = (char *)(*(long *)((long)puVar40 + 0x1a0) + lVar53 * 0x20);
  plVar59 = *(long **)((long)puVar40 + 0x38);
  cVar17 = *pcVar62;
joined_r0x0048afc7:
  if (cVar17 == '\x01') {
    cVar17 = pcVar62[1];
  }
  else {
LAB_0048b0ca:
    cVar17 = '\0';
  }
  *(undefined8 *)((long)puVar40 + 0x138) = 0;
  *(undefined8 *)((long)puVar40 + 0x148) = 0;
  uVar61 = 7;
  *(undefined8 *)((long)puVar40 + -8) = 0x48b0f5;
  puVar22 = malloc(7);
  if (puVar22 == (undefined4 *)0x0) {
LAB_0048bb3c:
                    /* WARNING: Subroutine does not return */
    *(undefined **)((long)puVar40 + -8) = &UNK_0048bb49;
    FUN_006516ab(1,uVar61);
  }
  *(undefined4 *)((long)puVar22 + 3) = 0x6370726e;
  *puVar22 = 0x6e6f736a;
  *(undefined8 *)((long)puVar40 + 0x80) = 7;
  *(undefined4 **)((long)puVar40 + 0x88) = puVar22;
  *(undefined8 *)((long)puVar40 + 0x90) = 7;
  *(undefined8 *)((long)puVar40 + -8) = 0x48b139;
  puVar25 = malloc(3);
  if (puVar25 == (undefined2 *)0x0) {
                    /* WARNING: Subroutine does not return */
    *(undefined1 **)((long)puVar40 + -8) = &LAB_0048bb71;
    FUN_006516ab(1,3);
  }
  *(undefined1 *)(puVar25 + 1) = 0x30;
  *puVar25 = 0x2e32;
  *(undefined1 *)((long)puVar40 + 0x40) = 3;
  *(undefined8 *)((long)puVar40 + 0x48) = 3;
  *(undefined2 **)((long)puVar40 + 0x50) = puVar25;
  *(undefined8 *)((long)puVar40 + 0x58) = 3;
  *(undefined8 *)((long)puVar40 + -8) = 0x48b186;
  FUN_00553560((undefined1 *)((long)puVar40 + 0x10),(undefined1 *)((long)puVar40 + 0x138),
               (undefined1 *)((long)puVar40 + 0x80),(undefined1 *)((long)puVar40 + 0x40));
  if (*(char *)((long)puVar40 + 0x10) != -1) {
    *(undefined8 *)((long)puVar40 + -8) = 0x48b197;
    FUN_00281130((undefined1 *)((long)puVar40 + 0x10));
  }
  uVar61 = 2;
  *(undefined8 *)((long)puVar40 + -8) = 0x48b1a8;
  puVar25 = malloc(2);
  if (puVar25 == (undefined2 *)0x0) goto LAB_0048bb3c;
  *puVar25 = 0x6469;
  *(undefined8 *)((long)puVar40 + 0x80) = 2;
  *(undefined2 **)((long)puVar40 + 0x88) = puVar25;
  *(undefined8 *)((long)puVar40 + 0x90) = 2;
  *(undefined8 *)((long)puVar40 + -8) = 0x48b1e8;
  FUN_002cea30((undefined1 *)((long)puVar40 + 0x40),*(undefined8 *)((long)puVar40 + 0x78));
  if (*(char *)((long)puVar40 + 0x40) == -1) {
    *(undefined8 *)((long)puVar40 + 0x10) = *(undefined8 *)((long)puVar40 + 0x48);
                    /* WARNING: Subroutine does not return */
    *(undefined **)((long)puVar40 + -8) = &UNK_0048b948;
    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,
                 (undefined1 *)((long)puVar40 + 0x10),&PTR_FUN_0070a488,
                 &PTR_s_src_mcp_stdio_rs_00709ff8);
  }
  *(undefined8 *)((long)puVar40 + 0x20) = *(undefined8 *)((long)puVar40 + 0x50);
  *(undefined8 *)((long)puVar40 + 0x28) = *(undefined8 *)((long)puVar40 + 0x58);
  *(undefined8 *)((long)puVar40 + 0x10) = *(undefined8 *)((long)puVar40 + 0x40);
  *(undefined8 *)((long)puVar40 + 0x18) = *(undefined8 *)((long)puVar40 + 0x48);
  *(undefined8 *)((long)puVar40 + -8) = 0x48b226;
  FUN_00553560((undefined1 *)((long)puVar40 + 0x40),(undefined1 *)((long)puVar40 + 0x138),
               (undefined1 *)((long)puVar40 + 0x80),(undefined1 *)((long)puVar40 + 0x10));
  if (*(char *)((long)puVar40 + 0x40) != -1) {
    *(undefined8 *)((long)puVar40 + -8) = 0x48b237;
    FUN_00281130((undefined1 *)((long)puVar40 + 0x40));
  }
  uVar61 = 6;
  *(undefined8 *)((long)puVar40 + -8) = 0x48b248;
  puVar22 = malloc(6);
  if (puVar22 == (undefined4 *)0x0) goto LAB_0048bb3c;
  *(undefined2 *)(puVar22 + 1) = 0x746c;
  *puVar22 = 0x75736572;
  *(undefined8 *)((long)puVar40 + 0x158) = 6;
  *(undefined4 **)((long)puVar40 + 0x160) = puVar22;
  *(undefined8 *)((long)puVar40 + 0x168) = 6;
  *(undefined8 *)((long)puVar40 + 0x170) = 0;
  *(undefined8 *)((long)puVar40 + 0x180) = 0;
  *(undefined8 *)((long)puVar40 + -8) = 0x48b2a3;
  puVar22 = malloc(7);
  if (puVar22 == (undefined4 *)0x0) {
LAB_0048bb4e:
                    /* WARNING: Subroutine does not return */
    *(undefined **)((long)puVar40 + -8) = &UNK_0048bb5d;
    FUN_006516ab(1,7);
  }
  *(undefined4 *)((long)puVar22 + 3) = 0x746e6574;
  *puVar22 = 0x746e6f63;
  *(undefined8 *)((long)puVar40 + 0x188) = 7;
  *(undefined4 **)((long)puVar40 + 400) = puVar22;
  *(undefined8 *)((long)puVar40 + 0x198) = 7;
  uVar61 = *(undefined8 *)(*(long *)((long)puVar40 + 0xa8) + 0x10);
  uVar6 = *(undefined8 *)(*(long *)((long)puVar40 + 0xa8) + 0x18);
  *(undefined8 *)((long)puVar40 + -8) = 0x48b2f6;
  FUN_002d0f10((undefined1 *)((long)puVar40 + 0x10),uVar61,uVar6);
  *(undefined8 *)((long)puVar40 + 0x58) = *(undefined8 *)((long)puVar40 + 0x20);
  *(undefined8 *)((long)puVar40 + 0x48) = *(undefined8 *)((long)puVar40 + 0x10);
  *(undefined8 *)((long)puVar40 + 0x50) = *(undefined8 *)((long)puVar40 + 0x18);
  *(undefined1 *)((long)puVar40 + 0x40) = 4;
  *(undefined8 *)((long)puVar40 + -8) = 0x48b31e;
  FUN_002cea30((undefined1 *)((long)puVar40 + 0x10),(undefined1 *)((long)puVar40 + 0x40));
  if (*(char *)((long)puVar40 + 0x10) == -1) {
    *(undefined8 *)((long)puVar40 + 0x80) = *(undefined8 *)((long)puVar40 + 0x18);
                    /* WARNING: Subroutine does not return */
    *(undefined **)((long)puVar40 + -8) = &UNK_0048b981;
    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,
                 (undefined1 *)((long)puVar40 + 0x80),&PTR_FUN_0070a488,
                 &PTR_s_src_mcp_stdio_rs_00709ff8);
  }
  *(undefined8 *)((long)puVar40 + 0x90) = *(undefined8 *)((long)puVar40 + 0x20);
  *(undefined8 *)((long)puVar40 + 0x98) = *(undefined8 *)((long)puVar40 + 0x28);
  *(undefined8 *)((long)puVar40 + 0x80) = *(undefined8 *)((long)puVar40 + 0x10);
  *(undefined8 *)((long)puVar40 + 0x88) = *(undefined8 *)((long)puVar40 + 0x18);
  *(undefined8 *)((long)puVar40 + -8) = 0x48b365;
  FUN_00553560((undefined1 *)((long)puVar40 + 0x10),(undefined1 *)((long)puVar40 + 0x170),
               (undefined1 *)((long)puVar40 + 0x188),(undefined1 *)((long)puVar40 + 0x80));
  if (*(char *)((long)puVar40 + 0x10) != -1) {
    *(undefined8 *)((long)puVar40 + -8) = 0x48b376;
    FUN_00281130((undefined1 *)((long)puVar40 + 0x10));
  }
  *(undefined8 *)((long)puVar40 + -8) = 0x48b380;
  FUN_00281130((undefined1 *)((long)puVar40 + 0x40));
  *(undefined8 *)((long)puVar40 + -8) = 0x48b38b;
  puVar22 = malloc(7);
  if (puVar22 == (undefined4 *)0x0) goto LAB_0048bb4e;
  *(undefined4 *)((long)puVar22 + 3) = 0x726f7272;
  *puVar22 = 0x72457369;
  *(undefined8 *)((long)puVar40 + 0x80) = 7;
  *(undefined4 **)((long)puVar40 + 0x88) = puVar22;
  *(undefined8 *)((long)puVar40 + 0x90) = 7;
  *(undefined1 *)((long)puVar40 + 0x40) = 1;
  *(char *)((long)puVar40 + 0x41) = cVar17;
  *(undefined8 *)((long)puVar40 + -8) = 0x48b3ea;
  FUN_00553560((undefined1 *)((long)puVar40 + 0x10),(undefined1 *)((long)puVar40 + 0x170),
               (undefined1 *)((long)puVar40 + 0x80),(undefined1 *)((long)puVar40 + 0x40));
  if (*(char *)((long)puVar40 + 0x10) != -1) {
    *(undefined8 *)((long)puVar40 + -8) = 0x48b3fb;
    FUN_00281130((undefined1 *)((long)puVar40 + 0x10));
  }
  *(undefined8 *)((long)puVar40 + 0x48) = *(undefined8 *)((long)puVar40 + 0x170);
  *(undefined8 *)((long)puVar40 + 0x50) = *(undefined8 *)((long)puVar40 + 0x178);
  *(undefined8 *)((long)puVar40 + 0x58) = *(undefined8 *)((long)puVar40 + 0x180);
  *(undefined1 *)((long)puVar40 + 0x40) = 5;
  *(undefined8 *)((long)puVar40 + -8) = 0x48b439;
  FUN_00553560((undefined1 *)((long)puVar40 + 0x10),(undefined1 *)((long)puVar40 + 0x138),
               (undefined1 *)((long)puVar40 + 0x158),(undefined1 *)((long)puVar40 + 0x40));
  if (*(char *)((long)puVar40 + 0x10) != -1) {
    *(undefined8 *)((long)puVar40 + -8) = 0x48b44a;
    FUN_00281130((undefined1 *)((long)puVar40 + 0x10));
  }
  *(undefined8 *)((long)puVar40 + 0x18) = *(undefined8 *)((long)puVar40 + 0x138);
  *(undefined8 *)((long)puVar40 + 0x20) = *(undefined8 *)((long)puVar40 + 0x140);
  *(undefined8 *)((long)puVar40 + 0x28) = *(undefined8 *)((long)puVar40 + 0x148);
  *(undefined1 *)((long)puVar40 + 0x10) = 5;
  goto LAB_0048b469;
code_r0x0048b098:
  lVar45 = *(long *)(*(long *)((long)puVar40 + 0x1a0) + 0x278 + lVar53 * 8);
  goto LAB_0048affd;
code_r0x00488c7b:
  pcStack_1f0 = (code *)&LAB_00488c87;
  FUN_0065cd30(&UNK_00709f98);
  goto LAB_00488c87;
}

