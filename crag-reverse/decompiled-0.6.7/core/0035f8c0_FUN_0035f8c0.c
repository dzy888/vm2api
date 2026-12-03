// FUN_0035f8c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0036102d) overlaps instruction at (ram,0x0036102c)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035f8c0(sockaddr *param_1,undefined **param_2,sockaddr *param_3,undefined8 param_4,
                 long param_5)

{
  __uid_t _Var1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined **ppuVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined4 uVar8;
  undefined7 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  char cVar16;
  undefined1 uVar17;
  byte bVar18;
  byte bVar19;
  __uid_t _Var20;
  int iVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  ulong uVar25;
  int *piVar26;
  undefined **ppuVar27;
  long lVar28;
  long lVar29;
  code *UNRECOVERED_JUMPTABLE;
  sockaddr *psVar30;
  undefined *puVar31;
  undefined **ppuVar32;
  uint *puVar33;
  undefined2 uVar34;
  ushort uVar35;
  uint uVar36;
  sockaddr *unaff_RBP;
  sockaddr *psVar37;
  long in_R10;
  char *pcVar38;
  undefined **unaff_R13;
  socklen_t __len;
  uint uVar39;
  undefined **unaff_R15;
  ulong uVar40;
  size_t __n;
  undefined *puVar41;
  long *in_FS_OFFSET;
  bool bVar42;
  bool bVar43;
  undefined1 auVar44 [16];
  undefined1 auStack_2e8 [8];
  undefined8 uStack_2e0;
  sockaddr *psStack_2d8;
  undefined8 uStack_2d0;
  sockaddr sStack_2c8;
  undefined2 uStack_2b8;
  undefined2 uStack_2b6;
  uint uStack_2b4;
  undefined2 uStack_2b0;
  undefined2 uStack_2ae;
  int iStack_2ac;
  undefined2 uStack_2a8;
  undefined6 uStack_2a6;
  undefined2 uStack_2a0;
  undefined6 uStack_29e;
  undefined2 uStack_298;
  undefined6 uStack_296;
  undefined2 uStack_290;
  undefined6 uStack_28e;
  undefined2 uStack_288;
  undefined6 uStack_286;
  undefined2 uStack_280;
  undefined6 uStack_27e;
  undefined2 uStack_278;
  undefined6 uStack_276;
  undefined2 uStack_270;
  undefined4 uStack_26e;
  undefined2 uStack_26a;
  undefined2 uStack_268;
  undefined4 uStack_266;
  undefined2 uStack_262;
  undefined6 uStack_260;
  undefined2 uStack_25a;
  undefined8 uStack_258;
  ushort uStack_250;
  char cStack_24e;
  char cStack_24d;
  int iStack_24c;
  int iStack_248;
  uint uStack_244;
  int iStack_240;
  int iStack_23c;
  int iStack_238;
  int iStack_234;
  int iStack_230;
  int iStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  uint uStack_220;
  undefined4 uStack_21c;
  undefined8 uStack_218;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined1 uStack_1fc;
  undefined1 uStack_1fb;
  undefined2 uStack_1fa;
  undefined4 uStack_1f8;
  undefined1 uStack_1f4;
  undefined1 uStack_1f3;
  undefined4 uStack_1f2;
  undefined1 uStack_1ee;
  undefined1 uStack_1ed;
  undefined2 uStack_1ec;
  undefined4 uStack_1ea;
  int iStack_1e4;
  undefined1 uStack_19b;
  undefined1 *puStack_190;
  undefined *puStack_188;
  undefined *puStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined *puStack_148;
  undefined *puStack_140;
  undefined8 uStack_138;
  undefined6 uStack_130;
  undefined2 uStack_12a;
  undefined6 uStack_128;
  undefined2 uStack_122;
  sockaddr *psStack_120;
  undefined **ppuStack_118;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined **ppuStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  int iStack_e8;
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  long lStack_d8;
  undefined8 uStack_d0;
  long lStack_c8;
  undefined8 uStack_c0;
  long lStack_b8;
  undefined8 uStack_b0;
  long lStack_a8;
  undefined *puStack_98;
  undefined *puStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined *puStack_58;
  undefined *puStack_50;
  undefined8 uStack_48;
  int iStack_40;
  int iStack_3c;
  
  uVar25 = (ulong)*(int *)("io " + (ulong)*(byte *)(param_2 + 0x5d) * 4);
  bVar42 = 0xffffffffffea7677 < uVar25;
  piVar26 = (int *)("io " + uVar25);
  bVar43 = piVar26 == (int *)0x0;
  cVar16 = (char)((ulong)param_3 >> 8);
  uVar34 = SUB82(param_3,0);
  ppuVar32 = param_2;
  psVar37 = param_1;
  psVar30 = param_3;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(*(byte *)(param_2 + 0x5d)) {
  case 0:
    *(undefined2 *)((long)param_2 + 0x2e9) = 1;
    *(int *)(param_2 + 3) = *(int *)param_2;
    *(int *)((long)param_2 + 0x1c) = *(int *)((long)param_2 + 4);
    *(int *)(param_2 + 4) = *(int *)(param_2 + 1);
    *(int *)((long)param_2 + 0x24) = *(int *)((long)param_2 + 0xc);
    param_2[5] = param_2[2];
    FUN_006c1660(&uStack_258,param_2[4],param_2[5]);
    if ((uint)uStack_258 != 2) {
      ppuVar27 = (undefined **)&uStack_258;
      unaff_RBP = param_3;
      param_2 = param_2 + 6;
      goto code_r0x0035f965;
    }
    puVar31 = (undefined *)CONCAT44(iStack_24c,CONCAT13(cStack_24d,CONCAT12(cStack_24e,uStack_250)))
    ;
    param_2[7] = puVar31;
    param_2[6] = (undefined *)0x2;
    *(undefined1 *)((long)param_2 + 0x2ea) = 1;
    switch(uStack_250 & 3) {
    case 1:
      goto code_r0x0035faef;
    case 2:
      goto code_r0x0035fa37;
    case 3:
      goto code_r0x0035fa60;
    }
code_r0x0035f99e:
    cVar16 = puVar31[0x10];
    *(undefined1 *)((long)param_2 + 0x2ea) = 0;
    ppuVar32 = param_2;
joined_r0x0035fa55:
    if (cVar16 != '\0') break;
LAB_0035fb03:
    if ((1 < ((uint)puVar31 & 3) - 2) && (((ulong)puVar31 & 3) != 0)) {
      (**(code **)(puVar31 + 0x17))(puVar31 + -1);
    }
LAB_0035fb1e:
    *(undefined1 *)((long)ppuVar32 + 0x2ea) = 0;
    FUN_0021ad30(&uStack_258,ppuVar32[4],ppuVar32[5],&PTR_s_src_server_rs_00707688);
    lVar29 = CONCAT44(uStack_258._4_4_,(uint)uStack_258);
    uVar8 = CONCAT13(cStack_24d,CONCAT12(cStack_24e,uStack_250));
    puVar41 = (undefined *)CONCAT44(iStack_24c,uVar8);
    puVar31 = puVar41;
    if (lVar29 != 2) {
      uStack_2b8 = (undefined2)iStack_248;
      uStack_2b6 = (undefined2)((uint)iStack_248 >> 0x10);
      uStack_2b4 = uStack_244;
      uStack_2b0 = (undefined2)iStack_240;
      uStack_2ae = (undefined2)((uint)iStack_240 >> 0x10);
      iStack_2ac = iStack_23c;
      sStack_2c8.sa_family = (sa_family_t)(uint)uStack_258;
      sStack_2c8.sa_data._0_2_ = SUB42((uint)uStack_258 >> 0x10,0);
      sStack_2c8.sa_data[2] = uStack_258._4_1_;
      sStack_2c8.sa_data[3] = uStack_258._5_1_;
      sStack_2c8.sa_data[4] = uStack_258._6_1_;
      sStack_2c8.sa_data[5] = uStack_258._7_1_;
      sStack_2c8.sa_data[6] = (undefined1)uStack_250;
      sStack_2c8.sa_data[7] = uStack_250._1_1_;
      sStack_2c8.sa_data._8_2_ = SUB42((uint)uVar8 >> 0x10,0);
      sStack_2c8.sa_data[10] = (undefined1)iStack_24c;
      sStack_2c8.sa_data[0xb] = iStack_24c._1_1_;
      sStack_2c8.sa_data[0xc] = iStack_24c._2_1_;
      sStack_2c8.sa_data[0xd] = iStack_24c._3_1_;
      FUN_006c1660(&uStack_258,ppuVar32[4],ppuVar32[5]);
      if ((uint)uStack_258 == 2) {
        puVar31 = (undefined *)
                  CONCAT44(iStack_24c,CONCAT13(cStack_24d,CONCAT12(cStack_24e,uStack_250)));
      }
      else {
        *(undefined1 *)((long)ppuVar32 + 0x2e9) = 0;
        puVar31 = ppuVar32[4];
        puVar2 = ppuVar32[5];
        uStack_258._0_4_ = (uint)ppuVar32[3];
        uStack_258._4_4_ = (uint)((ulong)ppuVar32[3] >> 0x20);
        uStack_250 = (ushort)puVar31;
        cStack_24e = (char)((ulong)puVar31 >> 0x10);
        cStack_24d = (char)((ulong)puVar31 >> 0x18);
        iStack_24c = (int)((ulong)puVar31 >> 0x20);
        iStack_248 = (int)puVar2;
        uStack_244 = (uint)((ulong)puVar2 >> 0x20);
        iStack_240 = iStack_238;
        iStack_23c = iStack_234;
        iStack_238 = iStack_230;
        iStack_234 = iStack_22c;
        puVar31 = (undefined *)FUN_006cf280(puVar31,puVar2,0x180);
        if (puVar31 == (undefined *)0x0) {
          lStack_d8 = CONCAT44(uStack_2b4,CONCAT22(uStack_2b6,uStack_2b8));
          uStack_d0 = CONCAT44(iStack_2ac,CONCAT22(uStack_2ae,uStack_2b0));
          lStack_c8 = CONCAT44(uStack_258._4_4_,(uint)uStack_258);
          uStack_c0 = CONCAT44(iStack_24c,CONCAT13(cStack_24d,CONCAT12(cStack_24e,uStack_250)));
          lStack_b8 = CONCAT44(uStack_244,iStack_248);
          uStack_b0 = CONCAT44(iStack_23c,iStack_240);
          lStack_a8 = CONCAT44(iStack_234,iStack_238);
          *(undefined1 *)((long)ppuVar32 + 0x2e9) = 0;
          goto LAB_003607e0;
        }
        FUN_0027e8b0(&uStack_258);
      }
      FUN_00282350(&sStack_2c8);
    }
    goto LAB_003607b9;
  case 1:
    goto code_r0x00360875;
  case 2:
    FUN_0065cd50(&UNK_00707670);
    goto code_r0x00360875;
  case 3:
    goto code_r0x0035fe23;
  case 4:
    ppuVar32 = (undefined **)((ulong)param_1 & 0xffffffff);
    piVar26 = (int *)((long)&UINT_001589e8 + uVar25 + 3);
    *piVar26 = *piVar26 + -1;
    goto LAB_0035fe50;
  case 5:
    _UNK_0015890b = 0x20557c00;
    UNK_0015891b = 0;
    DAT_00158988 = 'i';
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 6:
    _UNK_0015890b = 0x20557c00;
    UNK_0015891b = 0;
    DAT_00158988 = 'i';
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 7:
    param_1[4].sa_data[(long)param_3 * 2 + 10] = param_1[4].sa_data[(long)param_3 * 2 + 10] + cVar16
    ;
code_r0x003605d5:
    *(undefined1 *)((long)ppuVar32 + 0x2e4) = 0;
    *(undefined1 *)((long)ppuVar32 + 0x2e5) = 1;
    param_3 = (sockaddr *)0x2;
LAB_003605e9:
    uStack_110 = (undefined4)uStack_f8;
    uStack_10c = uStack_f8._4_4_;
    uStack_108 = (undefined4)uStack_f0;
    uStack_104 = uStack_f0._4_4_;
    psStack_120 = param_3;
    ppuStack_118 = unaff_R15;
    FUN_0024f410(ppuVar32 + 0x37);
    if (param_3 == (sockaddr *)0xffffffffffffffff) goto LAB_0036078d;
    goto code_r0x0036061f;
  case 8:
    *(char *)piVar26 = (char)*piVar26 + (char)piVar26;
code_r0x0035fedf:
    piVar26 = (int *)(ulong)*(byte *)((long)ppuVar32 + 0x261);
code_r0x0035feed:
    goto code_r0x0035fef4;
  case 9:
    _UNK_0015890b = 0x20557c00;
    UNK_0015891b = 0;
    DAT_00158988 = 'i';
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 10:
    _UNK_0015890b = 0x20557c00;
    UNK_0015891b = 0;
    DAT_00158988 = 'i';
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb:
code_r0x0035fef4:
                    /* WARNING: Could not recover jumptable at 0x0035fefb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_001589a8 + *(int *)(&UNK_001589a8 + (long)piVar26 * 4)))();
    return;
  case 0xc:
    uVar23 = in(uVar34);
    out(uVar34,(char)uVar23);
                    /* WARNING (jumptable): Read-only address (ram,0x0015890b) is written */
                    /* WARNING: Read-only address (ram,0x0015890b) is written */
    _UNK_0015890b = 0x20557bff;
    *(int *)param_1 = *(int *)param_1 + -1;
    *(char *)(ulong)uVar23 = *(char *)(ulong)uVar23 + (char)uVar23;
code_r0x0036061f:
    if (param_3 == (sockaddr *)0x2) {
code_r0x00360625:
      param_3 = (sockaddr *)(ulong)((uint)unaff_R15 & 3);
code_r0x0036062c:
                    /* WARNING: Could not recover jumptable at 0x0036063a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&DAT_001589b8 + *(int *)(&DAT_001589b8 + (long)param_3 * 4)))();
      return;
    }
    FUN_00282350(&psStack_120);
LAB_0036078d:
    puVar31 = (undefined *)FUN_006ba2c0(8,&DAT_0016cc4c,0x1c);
LAB_003607a6:
    FUN_0027e8b0(ppuVar32 + 0x32);
    break;
  case 0xd:
code_r0x003606d8:
    if (bVar43) {
      lVar29 = CONCAT44(iStack_24c,CONCAT13(cStack_24d,CONCAT12(cStack_24e,uStack_250)));
      if ((1 < (CONCAT12(cStack_24e,uStack_250) & 3) - 2) && ((uStack_250 & 3) != 0)) {
        (**(code **)(lVar29 + 0x17))(lVar29 + -1);
      }
      goto LAB_0036078d;
    }
    if ((((uStack_220 & 0xf000) != 0xc000) ||
        ((undefined *)CONCAT44(iStack_234,iStack_238) != ppuVar32[0x35])) ||
       ((undefined *)CONCAT44(iStack_22c,iStack_230) != ppuVar32[0x36])) goto LAB_0036078d;
    puVar31 = (undefined *)FUN_006ce760(ppuVar32[4],ppuVar32[5]);
    if (puVar31 == (undefined *)0x0) {
      FUN_0027e8b0(ppuVar32 + 0x32);
      goto LAB_0035fb1e;
    }
    goto LAB_003607a6;
  case 0xe:
    goto code_r0x0036062c;
  case 0xf:
code_r0x0036063f:
    pcVar38 = (char *)(in_R10 + param_5);
    *pcVar38 = *pcVar38 + (char)unaff_R15 + bVar42;
    if (*pcVar38 == '\0') {
      if ((1 < (int)psVar30 - 2U) && (psVar30 != (sockaddr *)0x0)) {
        (**(code **)((long)unaff_R15 + 0x17))((long)unaff_R15 + -1);
        if ((psStack_120 != (sockaddr *)0xffffffffffffffff) && ((int)psStack_120 != 2)) {
          FUN_00282350(&psStack_120);
        }
      }
      FUN_006c1660(&uStack_258,ppuVar32[0x33],ppuVar32[0x34]);
      bVar43 = (uint)uStack_258 == 2;
      goto code_r0x003606d8;
    }
    if ((1 < ((uint)unaff_R15 & 3) - 2) && (((ulong)unaff_R15 & 3) != 0)) {
      (**(code **)((long)unaff_R15 + 0x17))((long)unaff_R15 + -1);
    }
    goto LAB_0036078d;
  case 0x10:
    ppuVar27 = (undefined **)((ulong)&uStack_258 & 0xffffffff);
    unaff_RBP = param_3;
    param_2 = unaff_R15;
code_r0x0035f965:
    memcpy(param_2,ppuVar27,0xb0);
    *(undefined1 *)((long)ppuVar32 + 0x2ea) = 1;
    if (ppuVar32[6] != (undefined *)0x2) {
      memcpy(ppuVar32 + 0x1c,param_2,0xb0);
      if (((ulong)ppuVar32[0x23] & 0xf000) == 0xc000) {
        _Var1 = *(__uid_t *)((long)ppuVar32 + 0x11c);
        _Var20 = geteuid();
        if (_Var1 == _Var20) {
code_r0x0035f9f9:
          unaff_R15 = (undefined **)ppuVar32[5];
          if (unaff_R15 == (undefined **)0x0) {
            piVar26 = (int *)0x1;
            goto LAB_0035fc59;
          }
code_r0x0035fa06:
          unaff_R13 = (undefined **)ppuVar32[4];
          piVar26 = (int *)FUN_0064f820(unaff_R15,1);
          if (piVar26 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,unaff_R15);
          }
code_r0x0035fa20:
          param_2 = unaff_R13;
          memcpy(piVar26,param_2,(size_t)unaff_R15);
LAB_0035fc59:
          unaff_R13 = ppuVar32 + 3;
          ppuVar32[0x32] = (undefined *)unaff_R15;
          ppuVar32[0x33] = (undefined *)piVar26;
          ppuVar32[0x34] = (undefined *)unaff_R15;
          *(int *)(ppuVar32 + 0x35) = *(int *)(ppuVar32 + 0x20);
          *(int *)((long)ppuVar32 + 0x1ac) = *(int *)((long)ppuVar32 + 0x104);
          *(int *)(ppuVar32 + 0x36) = *(int *)(ppuVar32 + 0x21);
          *(int *)((long)ppuVar32 + 0x1b4) = *(int *)((long)ppuVar32 + 0x10c);
          uStack_19b = 0;
          psVar37 = (sockaddr *)0x1;
          uStack_218 = unaff_R13;
          auVar44 = FUN_006bd480();
          uVar25 = auVar44._8_8_;
          lVar29 = auVar44._0_8_;
          ppuVar27 = (undefined **)(lVar29 + 1);
          puVar31 = (undefined *)0x2;
          if (!SCARRY8(lVar29,1)) {
            if (999999999 < auVar44._8_4_) {
              bVar42 = SCARRY8((long)ppuVar27,1);
              ppuVar27 = (undefined **)(lVar29 + 2);
              if (bVar42) goto LAB_0035fd35;
              uVar25 = (ulong)(auVar44._8_4_ + 0xc4653600);
            }
            psVar37 = &sStack_2c8;
            FUN_006e2a20(psVar37,ppuVar27,uVar25,&PTR_s_src_server_rs_00707658);
            puVar31 = (undefined *)
                      CONCAT44(sStack_2c8.sa_data._2_4_,
                               CONCAT22(sStack_2c8.sa_data._0_2_,sStack_2c8.sa_family));
            puStack_188 = (undefined *)
                          CONCAT44(sStack_2c8.sa_data._10_4_,
                                   CONCAT22(sStack_2c8.sa_data._8_2_,sStack_2c8.sa_data._6_2_));
            puStack_180 = (undefined *)CONCAT44(uStack_2b4,CONCAT22(uStack_2b6,uStack_2b8));
            uStack_178 = CONCAT44(iStack_2ac,CONCAT22(uStack_2ae,uStack_2b0));
            uStack_170 = CONCAT62(uStack_2a6,uStack_2a8);
            uStack_168 = CONCAT62(uStack_29e,uStack_2a0);
            uStack_160 = CONCAT62(uStack_296,uStack_298);
            uStack_158 = CONCAT62(uStack_28e,uStack_290);
            uStack_150 = CONCAT62(uStack_286,uStack_288);
            puStack_148 = (undefined *)CONCAT62(uStack_27e,uStack_280);
            puStack_140 = (undefined *)CONCAT62(uStack_276,uStack_278);
            uStack_138 = CONCAT26(uStack_26a,CONCAT42(uStack_26e,uStack_270));
            uStack_130 = CONCAT42(uStack_266,uStack_268);
            uStack_12a = uStack_262;
            uStack_128 = uStack_260;
            uStack_122 = uStack_25a;
            param_2 = ppuVar27;
          }
LAB_0035fd35:
          uStack_48 = uStack_138;
          uVar15 = uStack_48;
          puStack_58 = puStack_148;
          puStack_50 = puStack_140;
          uStack_68 = uStack_158;
          uVar13 = uStack_68;
          uStack_60 = uStack_150;
          uVar14 = uStack_60;
          uStack_78 = uStack_168;
          uVar11 = uStack_78;
          uStack_70 = uStack_160;
          uVar12 = uStack_70;
          uStack_88 = uStack_178;
          uVar3 = uStack_88;
          uStack_80 = uStack_170;
          uVar10 = uStack_80;
          puStack_98 = puStack_188;
          puStack_90 = puStack_180;
          ppuVar32[0x37] = puVar31;
          uStack_88._0_4_ = (int)uStack_178;
          uStack_88._4_4_ = (int)((ulong)uStack_178 >> 0x20);
          uStack_80._0_4_ = (int)uStack_170;
          uStack_80._4_4_ = (int)((ulong)uStack_170 >> 0x20);
          uStack_78._0_4_ = (int)uStack_168;
          uStack_78._4_4_ = (int)((ulong)uStack_168 >> 0x20);
          uStack_70._0_4_ = (int)uStack_160;
          uStack_70._4_4_ = (int)((ulong)uStack_160 >> 0x20);
          uStack_68._0_4_ = (int)uStack_158;
          uStack_68._4_4_ = (int)((ulong)uStack_158 >> 0x20);
          uStack_60._0_4_ = (int)uStack_150;
          uStack_60._4_4_ = (int)((ulong)uStack_150 >> 0x20);
          ppuVar32[0x38] = puStack_188;
          ppuVar32[0x39] = puStack_180;
          *(int *)(ppuVar32 + 0x3a) = (int)uStack_88;
          *(int *)((long)ppuVar32 + 0x1d4) = uStack_88._4_4_;
          *(int *)(ppuVar32 + 0x3b) = (int)uStack_80;
          *(int *)((long)ppuVar32 + 0x1dc) = uStack_80._4_4_;
          *(int *)(ppuVar32 + 0x3c) = (int)uStack_78;
          *(int *)((long)ppuVar32 + 0x1e4) = uStack_78._4_4_;
          *(int *)(ppuVar32 + 0x3d) = (int)uStack_70;
          *(int *)((long)ppuVar32 + 0x1ec) = uStack_70._4_4_;
          *(int *)(ppuVar32 + 0x3e) = (int)uStack_68;
          *(int *)((long)ppuVar32 + 500) = uStack_68._4_4_;
          *(int *)(ppuVar32 + 0x3f) = (int)uStack_60;
          *(int *)((long)ppuVar32 + 0x1fc) = uStack_60._4_4_;
          ppuVar32[0x40] = puStack_148;
          ppuVar32[0x41] = puStack_140;
          uStack_48._0_4_ = (int)uStack_138;
          uStack_48._4_4_ = (int)((ulong)uStack_138 >> 0x20);
          iStack_40 = (int)uStack_130;
          iStack_3c = (int)(CONCAT26(uStack_12a,uStack_130) >> 0x20);
          *(int *)(ppuVar32 + 0x42) = (int)uStack_48;
          *(int *)((long)ppuVar32 + 0x214) = uStack_48._4_4_;
          *(int *)(ppuVar32 + 0x43) = iStack_40;
          *(int *)((long)ppuVar32 + 0x21c) = iStack_3c;
          ppuVar32[0x44] = (undefined *)CONCAT26(uStack_122,uStack_128);
          ppuVar32[0x4d] = (undefined *)unaff_R13;
          *(undefined1 *)((long)ppuVar32 + 0x2e5) = 0;
          param_3 = unaff_RBP;
          uStack_88 = uVar3;
          uStack_80 = uVar10;
          uStack_78 = uVar11;
          uStack_70 = uVar12;
          uStack_68 = uVar13;
          uStack_60 = uVar14;
          uStack_48 = uVar15;
code_r0x0035fe23:
          psVar30 = param_3;
          if ((char)in_FS_OFFSET[-0x16] == '\0') {
LAB_0035fe34:
            unaff_RBP = (sockaddr *)
                        (ulong)(byte)(*(byte *)((long)in_FS_OFFSET + -0xb4) ^ 1 |
                                     *(char *)((long)in_FS_OFFSET + -0xb3) != '\0');
          }
          else {
            unaff_RBP = (sockaddr *)CONCAT71((int7)((ulong)unaff_RBP >> 8),2);
            if ((char)in_FS_OFFSET[-0x16] != '\x02') {
              psVar37 = (sockaddr *)(*in_FS_OFFSET + -0xf8);
              param_2 = (undefined **)&LAB_006d6cd0;
              FUN_006bb7e0();
              *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
              goto LAB_0035fe34;
            }
          }
LAB_0035fe50:
          puVar33 = (uint *)&DAT_00158998;
          lVar29 = (long)*(int *)(&DAT_00158998 + (ulong)*(byte *)((long)ppuVar32 + 0x2e5) * 4);
          piVar26 = (int *)(&DAT_00158998 + lVar29);
          uStack_2e0 = (undefined *)CONCAT17((byte)unaff_RBP == 2,(undefined7)uStack_2e0);
          cVar16 = (char)piVar26;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
          switch(*(byte *)((long)ppuVar32 + 0x2e5)) {
          case 0:
            *(undefined1 *)((long)ppuVar32 + 0x2e4) = 1;
            puVar31 = ppuVar32[0x4d];
            ppuVar32[0x45] = puVar31;
            lVar29 = *(long *)(puVar31 + 0x10);
            if ((lVar29 == 0) || (**(char **)(puVar31 + 8) != '\0')) {
              *(undefined1 *)((long)ppuVar32 + 0x2e4) = 0;
              FUN_006d2220(&uStack_258,*(undefined8 *)(puVar31 + 8),*(undefined8 *)(puVar31 + 0x10))
              ;
              if ((char)uStack_258 != '\0') {
                unaff_R15 = (undefined **)
                            CONCAT44(iStack_24c,CONCAT13(cStack_24d,CONCAT12(cStack_24e,uStack_250))
                                    );
                goto code_r0x003605d5;
              }
              lVar28 = CONCAT17(cStack_24d,
                                CONCAT16(cStack_24e,CONCAT24(uStack_250,uStack_258._4_4_)));
              puStack_188 = (undefined *)CONCAT44(iStack_248,iStack_24c);
              puStack_180 = (undefined *)CONCAT44(iStack_240,uStack_244);
              uStack_178 = CONCAT44(iStack_238,iStack_23c);
              uStack_170 = CONCAT44(iStack_230,iStack_234);
              uStack_168 = CONCAT44(uStack_228,iStack_22c);
              uStack_160 = CONCAT44(uStack_220,uStack_224);
              uStack_158 = CONCAT44((undefined4)uStack_218,uStack_21c);
              uStack_150 = CONCAT44(uStack_210,uStack_218._4_4_);
              puStack_148 = (undefined *)CONCAT44(uStack_208,uStack_20c);
              puStack_140 = (undefined *)CONCAT44(uStack_200,uStack_204);
              uStack_138 = CONCAT44(uStack_1f8,CONCAT22(uStack_1fa,CONCAT11(uStack_1fb,uStack_1fc)))
              ;
              uStack_130 = CONCAT42(uStack_1f2,CONCAT11(uStack_1f3,uStack_1f4));
              uStack_12a = CONCAT11(uStack_1ed,uStack_1ee);
              uStack_128 = (undefined6)
                           (CONCAT44(uStack_1ea,CONCAT22(uStack_1ec,uStack_12a)) >> 0x10);
              psStack_2d8 = psVar30;
            }
            else {
              uStack_1f8 = 0;
              uStack_1f4 = 0;
              uStack_1f3 = 0;
              uStack_1f2 = 0;
              uStack_1ee = 0;
              uStack_208 = 0;
              uStack_204 = 0;
              uStack_200 = 0;
              uStack_1fc = 0;
              uStack_1fb = 0;
              uStack_1fa = 0;
              uStack_218._0_4_ = 0;
              uStack_218._4_4_ = 0;
              uStack_218 = (undefined **)0x0;
              uStack_210 = 0;
              uStack_20c = 0;
              uStack_228 = 0;
              uStack_224 = 0;
              uStack_220 = 0;
              uStack_21c = 0;
              iStack_238 = 0;
              iStack_234 = 0;
              iStack_230 = 0;
              iStack_22c = 0;
              iStack_248 = 0;
              uStack_244 = 0;
              iStack_240 = 0;
              iStack_23c = 0;
              uStack_258._0_4_ = 0;
              uStack_258._4_4_ = 0;
              uStack_250 = 0;
              cStack_24e = '\0';
              cStack_24d = '\0';
              iStack_24c = 0;
              if (0x6c < lVar29) {
                unaff_R15 = &PTR_s_abstract_socket_name_must_be_sho_00705f30;
                goto code_r0x003605d5;
              }
              psStack_2d8 = psVar30;
              memcpy(&uStack_258,*(char **)(puVar31 + 8) + 1,lVar29 - 1U);
              lVar28 = (ulong)(uint)uStack_258 * 0x1000000 + ((ulong)uStack_258._4_4_ << 0x38) + 1;
              iStack_1e4 = (int)(lVar29 - 1U) + 3;
              uStack_268 = (undefined2)CONCAT41(uStack_1f2,uStack_1f3);
              uStack_266 = (undefined4)
                           (CONCAT15(uStack_1ee,CONCAT41(uStack_1f2,uStack_1f3)) >> 0x10);
              uVar9 = CONCAT43(uStack_1f8,CONCAT21(uStack_1fa,uStack_1fb));
              uStack_278 = (undefined2)((uint)uStack_204 >> 8);
              uStack_276 = (undefined6)
                           (CONCAT17(uStack_1fc,CONCAT43(uStack_200,uStack_204._1_3_)) >> 0x10);
              uStack_270 = (undefined2)CONCAT21(uStack_1fa,uStack_1fb);
              uStack_26e = (undefined4)((uint7)uVar9 >> 0x10);
              uStack_26a = (undefined2)(CONCAT17(uStack_1f4,uVar9) >> 0x30);
              puStack_148 = (undefined *)
                            CONCAT17((undefined1)uStack_20c,CONCAT43(uStack_210,uStack_218._5_3_));
              puStack_140 = (undefined *)
                            CONCAT17((undefined1)uStack_204,CONCAT43(uStack_208,uStack_20c._1_3_));
              uStack_288 = (undefined2)((uint)uStack_218._4_4_ >> 8);
              uStack_286 = (undefined6)((ulong)puStack_148 >> 0x10);
              uStack_280 = (undefined2)((uint)uStack_20c >> 8);
              uStack_27e = (undefined6)((ulong)puStack_140 >> 0x10);
              uStack_158 = CONCAT17((undefined1)uStack_21c,CONCAT43(uStack_220,uStack_224._1_3_));
              uStack_150 = CONCAT17(uStack_218._4_1_,
                                    CONCAT43((undefined4)uStack_218,uStack_21c._1_3_));
              uStack_298 = (undefined2)((uint)uStack_224 >> 8);
              uStack_296 = (undefined6)((ulong)uStack_158 >> 0x10);
              uStack_290 = (undefined2)((uint)uStack_21c >> 8);
              uStack_28e = (undefined6)((ulong)uStack_150 >> 0x10);
              uStack_168 = CONCAT17((undefined1)iStack_22c,CONCAT43(iStack_230,iStack_234._1_3_));
              uStack_160 = CONCAT17((undefined1)uStack_224,CONCAT43(uStack_228,iStack_22c._1_3_));
              uStack_2a8 = (undefined2)((uint)iStack_234 >> 8);
              uStack_2a6 = (undefined6)((ulong)uStack_168 >> 0x10);
              uStack_2a0 = (undefined2)((uint)iStack_22c >> 8);
              uStack_29e = (undefined6)((ulong)uStack_160 >> 0x10);
              uStack_178 = CONCAT17((undefined1)iStack_23c,CONCAT43(iStack_240,uStack_244._1_3_));
              uStack_170 = CONCAT17((undefined1)iStack_234,CONCAT43(iStack_238,iStack_23c._1_3_));
              puStack_188 = (undefined *)
                            CONCAT17((undefined1)iStack_24c,
                                     CONCAT16(cStack_24d,
                                              CONCAT15(cStack_24e,
                                                       CONCAT23(uStack_250,uStack_258._5_3_))));
              puStack_180 = (undefined *)
                            CONCAT17((undefined1)uStack_244,CONCAT43(iStack_248,iStack_24c._1_3_));
              uStack_138 = CONCAT62(uStack_276,uStack_278);
              uStack_130 = (undefined6)uVar9;
              uStack_12a = uStack_26a;
              uStack_128 = CONCAT42(uStack_266,uStack_268);
              uStack_122 = uStack_262;
              uStack_218 = (undefined **)CONCAT44(uStack_218._4_4_,(undefined4)uStack_218);
            }
            ppuVar27 = ppuVar32 + 0x4e;
            *(int *)(ppuVar32 + 0x4e) = iStack_1e4;
            *(long *)((long)ppuVar32 + 0x274) = lVar28;
            *(undefined **)((long)ppuVar32 + 0x27c) = puStack_188;
            *(undefined **)((long)ppuVar32 + 0x284) = puStack_180;
            *(undefined8 *)((long)ppuVar32 + 0x28c) = uStack_178;
            *(undefined8 *)((long)ppuVar32 + 0x294) = uStack_170;
            *(undefined8 *)((long)ppuVar32 + 0x29c) = uStack_168;
            *(undefined8 *)((long)ppuVar32 + 0x2a4) = uStack_160;
            *(undefined8 *)((long)ppuVar32 + 0x2ac) = uStack_158;
            *(undefined8 *)((long)ppuVar32 + 0x2b4) = uStack_150;
            *(undefined **)((long)ppuVar32 + 700) = puStack_148;
            *(undefined **)((long)ppuVar32 + 0x2c4) = puStack_140;
            *(undefined8 *)((long)ppuVar32 + 0x2cc) = uStack_138;
            *(ulong *)((long)ppuVar32 + 0x2d4) = CONCAT26(uStack_12a,uStack_130);
            *(ulong *)((long)ppuVar32 + 0x2dc) = CONCAT26(uStack_122,uStack_128);
            ppuVar32[0x4b] = (undefined *)ppuVar27;
            puStack_190 = (undefined1 *)((long)ppuVar32 + 0x261);
            *(undefined1 *)((long)ppuVar32 + 0x261) = 0;
            unaff_R13 = ppuVar32 + 0x46;
            break;
          case 1:
            FUN_0065cd30(&PTR_s__work_vendor_tokio_1_54_1_src_ne_007064b0);
          case 5:
            goto LAB_003608d7;
          case 2:
            goto LAB_00360881;
          case 3:
            puStack_190 = (undefined1 *)((long)ppuVar32 + 0x261);
            goto code_r0x0035fedf;
          case 4:
            goto code_r0x0035feed;
          case 6:
            goto code_r0x0036088d;
          case 7:
            psStack_2d8 = (sockaddr *)CONCAT44(psStack_2d8._4_4_,(int)auStack_2e8);
            ppuVar27 = (undefined **)ppuVar32[0x4b];
            break;
          case 8:
            *piVar26 = *piVar26 + (int)piVar26;
                    /* WARNING (jumptable): Read-only address (ram,0x0015891b) is written */
                    /* WARNING: Read-only address (ram,0x0015891b) is written */
            UNK_0015891b = 0x98;
            goto code_r0x00360625;
          case 9:
            *(char *)((long)ppuVar32 + -0x7df0fd06) =
                 *(char *)((long)ppuVar32 + -0x7df0fd06) + '\x01';
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          case 10:
            bVar42 = *(byte *)(unaff_R15 + 2) < 2;
            goto code_r0x0036063f;
          case 0xb:
            *piVar26 = *piVar26 + (int)piVar26;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          case 0xc:
            ppuVar27 = param_2;
            unaff_RBP = psVar30;
            param_2 = unaff_R15;
            goto code_r0x0035f965;
          case 0xd:
            *(char *)piVar26 = (char)*piVar26 + cVar16;
            goto code_r0x0035faaf;
          case 0xe:
            goto code_r0x0035fa07;
          case 0xf:
            goto code_r0x0035fa30;
          case 0x10:
            goto code_r0x00360a8f;
          case 0x11:
            pcVar38 = (char *)(lVar29 + -0x126f159 + (long)piVar26 * 8);
            *pcVar38 = *pcVar38 + cVar16;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          case 0x12:
            goto code_r0x0036102c;
          case 0x13:
            if (piVar26 != (int *)0x0 && -0x158999 < lVar29) {
              UNRECOVERED_JUMPTABLE = (code *)swi(3);
              (*UNRECOVERED_JUMPTABLE)();
              return;
            }
            *(int *)(&UNK_001589fb + lVar29) = *(int *)(&UNK_001589fb + lVar29) + -1;
            lVar29 = CONCAT71((int7)((ulong)piVar26 >> 8),cVar16 + -0x7f);
            goto code_r0x00360ac5;
          case 0x14:
            *(byte *)(param_5 + -0x75) = *(byte *)(param_5 + -0x75) | 0x98;
            (&UNK_0015891b)[lVar29] = (&UNK_0015891b)[lVar29] + -0x68;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          case 0x15:
            *(int *)(&UNK_00158923 + lVar29) = *(int *)(&UNK_00158923 + lVar29) + -1;
            puVar31 = (undefined *)((ulong)piVar26 & 0xffffffffffffff08);
            goto code_r0x00361043;
          case 0x16:
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          case 0x17:
            ppuVar27 = ppuVar32 + 0xc;
            sStack_2c8.sa_family = (sa_family_t)ppuVar27;
            sStack_2c8.sa_data._0_2_ = SUB82((ulong)ppuVar27 >> 0x10,0);
            sStack_2c8.sa_data._2_4_ = SUB84((ulong)ppuVar27 >> 0x20,0);
            ppuVar27 = ppuVar32 + 2;
            sStack_2c8.sa_data._6_2_ = SUB82(ppuVar27,0);
            sStack_2c8.sa_data._8_2_ = SUB82((ulong)ppuVar27 >> 0x10,0);
            sStack_2c8.sa_data._10_4_ = SUB84((ulong)ppuVar27 >> 0x20,0);
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
            switch(*(undefined1 *)(ppuVar32 + 0xc)) {
            case 0:
              uStack_2e0 = ppuVar32[2];
              ppuVar32[4] = uStack_2e0;
              ppuVar32[5] = (undefined *)0x0;
              ppuVar32[6] = (undefined *)0x0;
              ppuVar32[7] = (undefined *)0x0;
              ppuVar32[9] = ppuVar32[3];
              *(undefined1 *)(ppuVar32 + 10) = 0;
              *(undefined1 *)(ppuVar32 + 0xb) = 0;
              break;
            case 1:
              FUN_0065cd30(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00707b68);
              goto LAB_00361099;
            case 2:
              FUN_0065cd50(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00707b68);
              goto LAB_00361099;
            case 3:
              uStack_2e0 = ppuVar32[4];
            }
            ppuVar27 = ppuVar32 + 5;
            uStack_2d0 = (undefined **)(uStack_2e0 + 0x18);
            puVar31 = uStack_2e0 + 0x20;
            uStack_2b0 = SUB82(puVar31,0);
            uStack_2ae = (undefined2)((ulong)puVar31 >> 0x10);
            iStack_2ac = (int)((ulong)puVar31 >> 0x20);
            cVar16 = *(char *)(ppuVar32 + 0xb);
            puVar31 = uStack_2e0;
            goto joined_r0x00360b72;
          }
          *(undefined1 *)(ppuVar32 + 0x4c) = 0;
          iVar21 = socket(1,0x80801,0);
          if (iVar21 < 0) {
            puVar33 = (uint *)__errno_location();
            uVar25 = (ulong)*puVar33;
            if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_0070fca8) {
              PTR_PTR_00715df0 = (undefined *)&PTR_LAB_0070fca8;
            }
code_r0x003605b4:
            unaff_R15 = (undefined **)(uVar25 << 0x20 | 2);
          }
          else {
            uStack_266 = 0;
            uStack_262 = 0;
            uStack_260 = 0;
            uStack_276 = 0;
            uStack_270 = 0;
            uStack_26e = 0;
            uStack_26a = 0;
            uStack_268 = 0;
            uStack_286 = 0;
            uStack_280 = 0;
            uStack_27e = 0;
            uStack_278 = 0;
            uStack_296 = 0;
            uStack_290 = 0;
            uStack_28e = 0;
            uStack_288 = 0;
            uStack_2a6 = 0;
            uStack_2a0 = 0;
            uStack_29e = 0;
            uStack_298 = 0;
            uStack_2b6 = 0;
            uStack_2b4 = 0;
            uStack_2b0 = 0;
            uStack_2ae = 0;
            iStack_2ac = 0;
            uStack_2a8 = 0;
            sStack_2c8.sa_data[0] = '\0';
            sStack_2c8.sa_data[1] = '\0';
            sStack_2c8.sa_data[2] = '\0';
            sStack_2c8.sa_data[3] = '\0';
            sStack_2c8.sa_data[4] = '\0';
            sStack_2c8.sa_data[5] = '\0';
            sStack_2c8.sa_data[6] = '\0';
            sStack_2c8.sa_data[7] = '\0';
            sStack_2c8.sa_data[8] = '\0';
            sStack_2c8.sa_data[9] = '\0';
            sStack_2c8.sa_data[10] = '\0';
            sStack_2c8.sa_data[0xb] = '\0';
            sStack_2c8.sa_data[0xc] = '\0';
            sStack_2c8.sa_data[0xd] = '\0';
            uStack_2b8 = 0;
            sStack_2c8.sa_family = 1;
            uVar40 = (ulong)*(uint *)ppuVar27;
            __len = 2;
            uVar25 = uVar40 - 2;
            uStack_2d0 = (undefined **)CONCAT44(iVar21,(undefined4)uStack_2d0);
            ppuStack_100 = unaff_R13;
            if (uVar25 != 0) {
              pcVar38 = (char *)((long)ppuVar27 + 6);
              if (*pcVar38 == '\0') {
                if (0x6c < uVar25) {
                  ppuVar32 = &PTR_s__rustc_48a229ceaefd4985c50990b14_00710d48;
                  lVar29 = 1;
                  goto LAB_0036085a;
                }
                uVar25 = uVar40 - 3;
                if (*pcVar38 != '\0') {
                  if (0x6c < uVar25) {
                    ppuVar32 = &PTR_s__rustc_48a229ceaefd4985c50990b14_00710d60;
                    lVar29 = 0;
                    goto LAB_0036085a;
                  }
                  goto code_r0x00360288;
                }
                pcVar38 = (char *)((long)ppuVar27 + 7);
                lVar29 = 1;
              }
              else {
                uVar25 = uVar40 - 3;
                lVar29 = 0;
                if (0x6c < uVar25) {
                  ppuVar32 = &PTR_s__rustc_48a229ceaefd4985c50990b14_00710d60;
LAB_0036085a:
                    /* WARNING: Subroutine does not return */
                  FUN_0065a8a0(lVar29,uVar25,0x6c,ppuVar32);
                }
              }
              __n = uVar40 - 3;
              memcpy(sStack_2c8.sa_data + lVar29,pcVar38,__n);
              __len = 2;
              iVar21 = uStack_2d0._4_4_;
              if (__n != 0) {
                __len = (int)__n + (3 - (uint)(*pcVar38 == '\0'));
              }
            }
code_r0x00360288:
            uStack_1f8 = (undefined4)(CONCAT44(uStack_266,CONCAT22(uStack_268,uStack_26a)) >> 0x10);
            uStack_1f4 = (undefined1)((uint)uStack_266 >> 0x10);
            uStack_1f3 = (undefined1)((uint)uStack_266 >> 0x18);
            uStack_1f2 = (undefined4)CONCAT62(uStack_260,uStack_262);
            uStack_1ee = (undefined1)((uint6)uStack_260 >> 0x10);
            uStack_1ed = (undefined1)((uint6)uStack_260 >> 0x18);
            uStack_1ec = (undefined2)((uint6)uStack_260 >> 0x20);
            uStack_208 = (undefined4)CONCAT62(uStack_276,uStack_278);
            uStack_204 = (undefined4)((uint6)uStack_276 >> 0x10);
            uStack_200 = (undefined4)CONCAT42(uStack_26e,uStack_270);
            uStack_1fc = (undefined1)((uint)uStack_26e >> 0x10);
            uStack_1fb = (undefined1)((uint)uStack_26e >> 0x18);
            uStack_1fa = uStack_26a;
            uStack_218._0_4_ = (undefined4)CONCAT62(uStack_286,uStack_288);
            uStack_218._4_4_ = (undefined4)((uint6)uStack_286 >> 0x10);
            uStack_210 = (undefined4)CONCAT62(uStack_27e,uStack_280);
            uStack_20c = (undefined4)((uint6)uStack_27e >> 0x10);
            uStack_258._0_4_ = CONCAT22(sStack_2c8.sa_data._0_2_,sStack_2c8.sa_family);
            iStack_248 = CONCAT22(uStack_2b6,uStack_2b8);
            iStack_240 = CONCAT22(uStack_2ae,uStack_2b0);
            uStack_228 = (undefined4)CONCAT62(uStack_296,uStack_298);
            uStack_224 = (undefined4)((uint6)uStack_296 >> 0x10);
            uStack_220 = (uint)CONCAT62(uStack_28e,uStack_290);
            uStack_21c = (undefined4)((uint6)uStack_28e >> 0x10);
            iStack_238 = (int)CONCAT62(uStack_2a6,uStack_2a8);
            iStack_234 = (int)((uint6)uStack_2a6 >> 0x10);
            iStack_230 = (int)CONCAT62(uStack_29e,uStack_2a0);
            iStack_22c = (int)((uint6)uStack_29e >> 0x10);
            uStack_244 = uStack_2b4;
            iStack_23c = iStack_2ac;
            uStack_258._4_1_ = sStack_2c8.sa_data[2];
            uStack_258._5_1_ = sStack_2c8.sa_data[3];
            uStack_258._6_1_ = sStack_2c8.sa_data[4];
            uStack_258._7_1_ = sStack_2c8.sa_data[5];
            uStack_250._0_1_ = sStack_2c8.sa_data[6];
            uStack_250._1_1_ = sStack_2c8.sa_data[7];
            cStack_24e = sStack_2c8.sa_data[8];
            cStack_24d = sStack_2c8.sa_data[9];
            iStack_24c._0_1_ = sStack_2c8.sa_data[10];
            iStack_24c._1_1_ = sStack_2c8.sa_data[0xb];
            iStack_24c._2_1_ = sStack_2c8.sa_data[0xc];
            iStack_24c._3_1_ = sStack_2c8.sa_data[0xd];
            uStack_266 = (undefined4)
                         (CONCAT17(uStack_1f3,CONCAT16(uStack_1f4,CONCAT42(uStack_1f8,uStack_26a)))
                         >> 0x20);
            uStack_260 = (undefined6)
                         (CONCAT26(uStack_1ec,CONCAT15(uStack_1ed,CONCAT14(uStack_1ee,uStack_1f2)))
                         >> 0x10);
            uStack_276 = (undefined6)(CONCAT44(uStack_204,uStack_208) >> 0x10);
            iVar22 = connect(iVar21,&sStack_2c8,__len);
            if (iVar22 < 0) {
              puVar33 = (uint *)__errno_location();
              uVar25 = (ulong)*puVar33;
              PTR_PTR_00715df0 = (undefined *)&PTR_LAB_0070fca8;
              if (*puVar33 != 0x73) {
                PTR_PTR_00715df0 = (undefined *)&PTR_LAB_0070fca8;
                close(iVar21);
                goto code_r0x003605b4;
              }
            }
            *(undefined1 *)(ppuVar32 + 0x4c) = 0;
            FUN_006f3000(&uStack_258,iVar21);
            ppuVar27 = ppuStack_100;
            psVar37 = psStack_2d8;
            unaff_R15 = (undefined **)
                        CONCAT44(iStack_24c,CONCAT13(cStack_24d,CONCAT12(cStack_24e,uStack_250)));
            if ((undefined *)CONCAT44(uStack_258._4_4_,(uint)uStack_258) != (undefined *)0x2) {
              sStack_2c8.sa_family = (sa_family_t)iStack_248;
              sStack_2c8.sa_data._0_2_ = SUB42((uint)iStack_248 >> 0x10,0);
              sStack_2c8.sa_data[2] = (undefined1)uStack_244;
              sStack_2c8.sa_data[3] = uStack_244._1_1_;
              sStack_2c8.sa_data[4] = uStack_244._2_1_;
              sStack_2c8.sa_data[5] = uStack_244._3_1_;
              sStack_2c8.sa_data._6_2_ = SUB42(iStack_240,0);
              sStack_2c8.sa_data._8_2_ = SUB42((uint)iStack_240 >> 0x10,0);
              sStack_2c8.sa_data[10] = (undefined1)iStack_23c;
              sStack_2c8.sa_data[0xb] = iStack_23c._1_1_;
              sStack_2c8.sa_data[0xc] = iStack_23c._2_1_;
              sStack_2c8.sa_data[0xd] = iStack_23c._3_1_;
              ppuVar32[0x46] = (undefined *)CONCAT44(uStack_258._4_4_,(uint)uStack_258);
              ppuVar32[0x47] = (undefined *)unaff_R15;
              *(int *)(ppuVar32 + 0x48) = iStack_248;
              *(uint *)((long)ppuVar32 + 0x244) = uStack_244;
              *(int *)(ppuVar32 + 0x49) = iStack_240;
              *(int *)((long)ppuVar32 + 0x24c) = iStack_23c;
              ppuVar32[0x4a] = (undefined *)ppuStack_100;
              FUN_006e1360(&uStack_258,ppuStack_100[2],psStack_2d8,1);
              if (cStack_24e == -1) {
                *puStack_190 = 3;
LAB_00360407:
                *(undefined1 *)((long)ppuVar32 + 0x2e5) = 3;
                if (*(int *)(ppuVar32 + 0x37) != 2) {
                  cVar16 = FUN_006f5e40((uStack_2e0._7_1_ | (byte)unaff_RBP) & 1,ppuVar32 + 0x37,
                                        psVar37);
                  if (cVar16 == '\0') {
                    param_3 = (sockaddr *)0xffffffffffffffff;
                    goto LAB_003605e9;
                  }
                }
LAB_00360439:
                param_1->sa_family = 0xffff;
                param_1->sa_data[0] = -1;
                param_1->sa_data[1] = -1;
                param_1->sa_data[2] = -1;
                param_1->sa_data[3] = -1;
                param_1->sa_data[4] = -1;
                param_1->sa_data[5] = -1;
                uVar17 = 3;
                goto LAB_0036081c;
              }
              if (cStack_24e == '\x02') {
                unaff_R15 = (undefined **)CONCAT44(uStack_258._4_4_,(uint)uStack_258);
              }
              else {
                if (*(int *)(ppuVar32 + 0x49) == -1) {
                    /* WARNING: Subroutine does not return */
                  FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_io_00711e38);
                }
                sStack_2c8.sa_family = 0;
                sStack_2c8.sa_data[0] = '\0';
                sStack_2c8.sa_data[1] = '\0';
                uStack_258._0_4_ = 4;
                iVar21 = getsockopt(*(int *)(ppuVar32 + 0x49),1,4,&sStack_2c8,
                                    (socklen_t *)&uStack_258);
                if (iVar21 == -1) {
                  piVar26 = __errno_location();
                  lVar29 = (long)*piVar26;
                }
                else {
                  lVar29 = (long)CONCAT22(sStack_2c8.sa_data._0_2_,sStack_2c8.sa_family);
                  if (lVar29 == 0) {
                    param_3 = (sockaddr *)ppuVar32[0x46];
                    unaff_R15 = (undefined **)ppuVar32[0x47];
                    *(undefined1 *)(ppuVar32 + 0x4c) = 0;
                    iStack_e8 = *(int *)(ppuVar32 + 0x48);
                    iStack_e4 = *(int *)((long)ppuVar32 + 0x244);
                    iStack_e0 = *(int *)(ppuVar32 + 0x49);
                    iStack_dc = *(int *)((long)ppuVar32 + 0x24c);
                    *(undefined1 *)((long)ppuVar32 + 0x261) = 1;
                    if (param_3 == (sockaddr *)0xffffffffffffffff) goto LAB_00360407;
                    *(undefined2 *)((long)ppuVar32 + 0x2e4) = 0x100;
                    uStack_f8 = ppuVar32[0x48];
                    uStack_f0 = ppuVar32[0x49];
                    if (param_3 == (sockaddr *)0xfffffffffffffffe) goto LAB_00360439;
                    goto LAB_003605e9;
                  }
                }
                if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
                  PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
                }
                unaff_R15 = (undefined **)(lVar29 << 0x20 | 2);
              }
              FUN_00282350(ppuVar27);
            }
          }
          *(undefined2 *)(ppuVar32 + 0x4c) = 0x100;
          uStack_f8 = (undefined *)CONCAT44(iStack_e4,iStack_e8);
          uStack_f0 = (undefined *)CONCAT44(iStack_dc,iStack_e0);
          goto code_r0x003605d5;
        }
      }
      piVar26 = malloc(0x32);
      if (piVar26 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,0x32);
      }
      piVar26[8] = 0x6e776f20;
      piVar26[9] = 0x55206465;
      piVar26[10] = 0x2078696e;
      piVar26[0xb] = 0x6b636f73;
      piVar26[4] = 0x61207374;
      piVar26[5] = 0x6920646e;
      piVar26[6] = 0x6f6e2073;
      piVar26[7] = 0x6e612074;
      *piVar26 = 0x6b636f73;
      piVar26[1] = 0x70207465;
      piVar26[2] = 0x20687461;
      piVar26[3] = 0x73697865;
      goto code_r0x0035faaf;
    }
    puVar31 = ppuVar32[7];
    param_2 = ppuVar32;
    switch((uint)puVar31 & 3) {
    case 0:
      goto code_r0x0035f99e;
    case 1:
code_r0x0035faef:
      cVar16 = puVar31[0x1f];
      *(undefined1 *)((long)param_2 + 0x2ea) = 0;
      ppuVar32 = param_2;
      break;
    case 2:
code_r0x0035fa37:
      cVar16 = (**(code **)(PTR_PTR_00715df0 + 8))((ulong)puVar31 >> 0x20);
      puVar31 = param_2[7];
      *(undefined1 *)((long)param_2 + 0x2ea) = 0;
      ppuVar32 = param_2;
      goto joined_r0x0035fa55;
    case 3:
code_r0x0035fa60:
      *(undefined1 *)((long)param_2 + 0x2ea) = 0;
      cVar16 = (char)((ulong)puVar31 >> 0x20);
      ppuVar32 = param_2;
    }
    if (cVar16 == '\0') goto LAB_0035fb03;
    break;
  case 0x11:
code_r0x0035faaf:
    *(undefined2 *)(piVar26 + 0xc) = 0x7465;
    uStack_258._0_4_ = 0x32;
    uStack_258._4_4_ = 0;
    uStack_250 = (ushort)piVar26;
    cStack_24e = (char)((ulong)piVar26 >> 0x10);
    cStack_24d = (char)((ulong)piVar26 >> 0x18);
    iStack_24c = (int)((ulong)piVar26 >> 0x20);
    iStack_248 = 0x32;
    uStack_244 = 0;
    puVar31 = (undefined *)FUN_006d4f60(0x15,&uStack_258);
    break;
  case 0x12:
    unaff_RBP = (sockaddr *)((ulong)auStack_2e8 & 0xffffffff);
    goto code_r0x0035f9f9;
  case 0x13:
    goto code_r0x0035fa20;
  case 0x14:
    *(undefined2 *)(param_2 + 0x5d) = 2;
code_r0x00360a8f:
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(param_1);
  case 0x15:
                    /* WARNING (jumptable): Read-only address (ram,0x00158988) is written */
                    /* WARNING: Read-only address (ram,0x00158988) is written */
    DAT_00158988 = cVar16 + 'i';
    _UNK_0015890b = 0x20557c00;
    UNK_0015891b = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x16:
    *(char *)piVar26 = (char)*piVar26 + (char)piVar26;
    pcVar38 = (char *)((long)&param_3[8].sa_family + 1);
    *pcVar38 = *pcVar38 + (char)((ulong)param_2 >> 8);
  case 0x1a:
code_r0x0036101f:
    syscall((long)param_1,param_2,param_3,1);
code_r0x0036102c:
    bVar18 = (byte)unaff_R15;
    uVar35 = (ushort)unaff_RBP;
LAB_00360f6a:
    FUN_006f74b0(ppuVar32 + 4);
    if (ppuVar32[7] != (undefined *)0x0) {
      (**(code **)(ppuVar32[7] + 0x18))(ppuVar32[8]);
    }
    *(undefined1 *)
     CONCAT44(sStack_2c8.sa_data._2_4_,CONCAT22(sStack_2c8.sa_data._0_2_,sStack_2c8.sa_family)) = 1;
    if (bVar18 == 0) {
      cVar16 = '\0';
    }
    else {
      psVar30 = (sockaddr *)FUN_006ba2c0(0x29,&DAT_0018e0f7,0x38);
      cVar16 = '\x02';
    }
    *(sockaddr **)psStack_2d8 = psVar30;
    *(ushort *)(psStack_2d8->sa_data + 6) = uVar35;
    uVar17 = 1;
LAB_00360fbe:
    psStack_2d8->sa_data[8] = cVar16;
    *(undefined1 *)(ppuVar32 + 0xd) = uVar17;
    return;
  case 0x17:
    uStack_2b6 = (undefined2)((ulong)param_3 >> 0x10);
    uStack_2b4 = (uint)((ulong)param_3 >> 0x20);
    puVar33 = &switchD_00360acd::switchdataD_001589d8;
    lVar29 = (long)(int)(&switchD_00360acd::switchdataD_001589d8)[*(byte *)(param_2 + 0xd)];
    uStack_2b8 = uVar34;
code_r0x00360ac5:
    UNRECOVERED_JUMPTABLE = (code *)(lVar29 + (long)puVar33);
    psStack_2d8 = psVar37;
    goto switchD_00360acd_switchD;
  case 0x18:
    *(uint *)(&UNK_00158989 + uVar25) = *(uint *)(&UNK_00158989 + uVar25) | 0x7c8948c8;
    UNRECOVERED_JUMPTABLE = (code *)((ulong)piVar26 & 0xffffffffffffff10);
switchD_00360acd_switchD:
                    /* WARNING: Could not recover jumptable at 0x00360acd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  case 0x19:
    _UNK_0015890b = 0x20557c00;
    UNK_0015891b = 0;
    DAT_00158988 = 'i';
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1b:
    *(char *)(param_5 + -0x73) = (*(char *)(param_5 + -0x73) + 'x') - bVar42;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined1 *)((long)ppuVar32 + 0x2ea) = 0;
LAB_003607b9:
  if ((*(char *)((long)ppuVar32 + 0x2e9) != '\0') && (ppuVar32[3] != (undefined *)0x0)) {
    free(ppuVar32[4]);
  }
  *(undefined1 *)((long)ppuVar32 + 0x2e9) = 0;
  lVar29 = 2;
  puVar41 = puVar31;
LAB_003607e0:
  param_1->sa_family = (short)lVar29;
  param_1->sa_data[0] = (char)((ulong)lVar29 >> 0x10);
  param_1->sa_data[1] = (char)((ulong)lVar29 >> 0x18);
  param_1->sa_data[2] = (char)((ulong)lVar29 >> 0x20);
  param_1->sa_data[3] = (char)((ulong)lVar29 >> 0x28);
  param_1->sa_data[4] = (char)((ulong)lVar29 >> 0x30);
  param_1->sa_data[5] = (char)((ulong)lVar29 >> 0x38);
  *(undefined **)(param_1->sa_data + 6) = puVar41;
  param_1[1].sa_family = (undefined2)lStack_d8;
  param_1[1].sa_data[0] = lStack_d8._2_1_;
  param_1[1].sa_data[1] = lStack_d8._3_1_;
  param_1[1].sa_data[2] = lStack_d8._4_1_;
  param_1[1].sa_data[3] = lStack_d8._5_1_;
  param_1[1].sa_data[4] = lStack_d8._6_1_;
  param_1[1].sa_data[5] = lStack_d8._7_1_;
  *(undefined8 *)(param_1[1].sa_data + 6) = uStack_d0;
  param_1[2].sa_family = (undefined2)lStack_c8;
  param_1[2].sa_data[0] = lStack_c8._2_1_;
  param_1[2].sa_data[1] = lStack_c8._3_1_;
  param_1[2].sa_data[2] = lStack_c8._4_1_;
  param_1[2].sa_data[3] = lStack_c8._5_1_;
  param_1[2].sa_data[4] = lStack_c8._6_1_;
  param_1[2].sa_data[5] = lStack_c8._7_1_;
  *(undefined8 *)(param_1[2].sa_data + 6) = uStack_c0;
  param_1[3].sa_family = (undefined2)lStack_b8;
  param_1[3].sa_data[0] = lStack_b8._2_1_;
  param_1[3].sa_data[1] = lStack_b8._3_1_;
  param_1[3].sa_data[2] = lStack_b8._4_1_;
  param_1[3].sa_data[3] = lStack_b8._5_1_;
  param_1[3].sa_data[4] = lStack_b8._6_1_;
  param_1[3].sa_data[5] = lStack_b8._7_1_;
  *(undefined8 *)(param_1[3].sa_data + 6) = uStack_b0;
  param_1[4].sa_family = (undefined2)lStack_a8;
  param_1[4].sa_data[0] = lStack_a8._2_1_;
  param_1[4].sa_data[1] = lStack_a8._3_1_;
  param_1[4].sa_data[2] = lStack_a8._4_1_;
  param_1[4].sa_data[3] = lStack_a8._5_1_;
  param_1[4].sa_data[4] = lStack_a8._6_1_;
  param_1[4].sa_data[5] = lStack_a8._7_1_;
  uVar17 = 1;
LAB_0036081c:
  *(undefined1 *)(ppuVar32 + 0x5d) = uVar17;
  return;
joined_r0x00360b72:
  if (cVar16 == '\0') {
    uVar3 = *(undefined8 *)(puVar31 + 0x10);
    puVar41 = ppuVar32[9];
    uVar24 = -((uint)puVar41 & 1) & 5;
    uVar23 = uVar24 + 10;
    if (((ulong)puVar41 & 2) == 0) {
      uVar23 = uVar24;
    }
    uVar24 = uVar23 | 0x14;
    if (((ulong)puVar41 & 0x10) == 0) {
      uVar24 = uVar23;
    }
    uVar24 = (uint)puVar41 & 0x20 | uVar24;
    psVar30 = (sockaddr *)(ulong)(uVar24 & (uint)uVar3);
    if (((uint)uVar3 & (uVar24 | 0x80000000)) != 0) {
      uVar35 = (ushort)((ulong)uVar3 >> 0x10) & 0x7fff;
      *(undefined1 *)(ppuVar32 + 0xb) = 2;
      bVar18 = (byte)((ulong)uVar3 >> 0x18) >> 7;
      goto LAB_00360f6a;
    }
    LOCK();
    bVar42 = *(int *)(puVar31 + 0x18) == 0;
    if (bVar42) {
      *(int *)(puVar31 + 0x18) = 1;
    }
    UNLOCK();
    if (bVar42) {
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_00360ce0;
LAB_00360e0e:
      bVar19 = FUN_00694c00();
      bVar19 = bVar19 ^ 1;
      puVar31 = uStack_2e0;
    }
    else {
      FUN_00694de0(puVar31 + 0x18);
      puVar31 = uStack_2e0;
      if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_00360e0e;
LAB_00360ce0:
      bVar19 = 0;
    }
    uVar36 = (uint)*(undefined8 *)(puVar31 + 0x10);
    uVar39 = -((int)uVar36 >> 0x1f);
    unaff_R15 = (undefined **)(ulong)uVar39;
    bVar18 = (byte)uVar39;
    uVar23 = 0x3f;
    if (uVar39 == 0) {
      uVar23 = uVar36;
    }
    psVar30 = (sockaddr *)(ulong)(uVar24 & uVar23);
    if ((uVar24 & uVar23) != 0 || uVar39 != 0) {
      uVar23 = uVar36 >> 0x10 & 0x7fff;
      unaff_RBP = (sockaddr *)(ulong)uVar23;
      uVar35 = (ushort)uVar23;
      *(undefined1 *)(ppuVar32 + 0xb) = 2;
      if ((bVar19 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
        cVar16 = FUN_00694c00();
        if (cVar16 == '\0') {
          uStack_2e0[0x1c] = 1;
        }
      }
      LOCK();
      iVar21 = *(int *)uStack_2d0;
      *(int *)uStack_2d0 = 0;
      UNLOCK();
      if (iVar21 != 2) goto LAB_00360f6a;
      param_1 = (sockaddr *)0xca;
      param_3 = (sockaddr *)&DAT_00000081;
      param_2 = uStack_2d0;
      goto code_r0x0036101f;
    }
    puVar5 = (undefined8 *)CONCAT44(uStack_2b4,CONCAT22(uStack_2b6,uStack_2b8));
    auVar44 = (**(code **)*puVar5)(puVar5[1]);
    puVar31 = ppuVar32[7];
    puVar41 = ppuVar32[8];
    *(undefined1 (*) [16])(ppuVar32 + 7) = auVar44;
    uStack_2a8 = SUB82(ppuVar27,0);
    uStack_2a6 = (undefined6)((ulong)ppuVar27 >> 0x10);
    ppuVar4 = *(undefined ***)(uStack_2e0 + 0x20);
    if (ppuVar4 == ppuVar27) {
      FUN_006d5afb(CONCAT44(iStack_2ac,CONCAT22(uStack_2ae,uStack_2b0)),&uStack_2a8);
LAB_00361099:
                    /* WARNING: Does not return */
      UNRECOVERED_JUMPTABLE = (code *)invalidInstructionException();
      (*UNRECOVERED_JUMPTABLE)();
    }
    ppuVar32[6] = (undefined *)ppuVar4;
    ppuVar32[5] = (undefined *)0x0;
    if (ppuVar4 != (undefined **)0x0) {
      *ppuVar4 = (undefined *)ppuVar27;
    }
    *(undefined ***)(uStack_2e0 + 0x20) = ppuVar27;
    if (*(long *)(uStack_2e0 + 0x28) == 0) {
      *(undefined ***)(uStack_2e0 + 0x28) = ppuVar27;
      *(undefined1 *)(ppuVar32 + 0xb) = 1;
    }
    else {
      *(undefined1 *)(ppuVar32 + 0xb) = 1;
    }
    if (puVar31 != (undefined *)0x0) {
      (**(code **)(puVar31 + 0x18))(puVar41);
    }
    if ((bVar19 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
      cVar16 = FUN_00694c00();
      if (cVar16 == '\0') {
        uStack_2e0[0x1c] = 1;
      }
    }
    LOCK();
    iVar21 = *(int *)(uStack_2e0 + 0x18);
    *(int *)(uStack_2e0 + 0x18) = 0;
    UNLOCK();
    puVar31 = uStack_2e0;
  }
  else {
    if (cVar16 != '\x01') {
      uVar3 = *(undefined8 *)(puVar31 + 0x10);
      uVar35 = (ushort)((ulong)uVar3 >> 0x10) & 0x7fff;
      puVar31 = ppuVar32[9];
      uVar24 = -((uint)puVar31 & 1) & 5;
      uVar23 = uVar24 + 10;
      if (((ulong)puVar31 & 2) == 0) {
        uVar23 = uVar24;
      }
      uVar24 = uVar23 | 0x14;
      if (((ulong)puVar31 & 0x10) == 0) {
        uVar24 = uVar23;
      }
      psVar30 = (sockaddr *)(ulong)((uVar24 | (uint)puVar31 & 0x20) & (uint)uVar3);
      bVar18 = (byte)((ulong)uVar3 >> 0x18) >> 7;
      goto LAB_00360f6a;
    }
    LOCK();
    bVar42 = *(int *)(puVar31 + 0x18) == 0;
    if (bVar42) {
      *(int *)(puVar31 + 0x18) = 1;
    }
    UNLOCK();
    if (bVar42) {
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_00360bcd;
LAB_00360c3c:
      bVar18 = FUN_00694c00();
      bVar18 = bVar18 ^ 1;
      cVar16 = *(char *)(ppuVar32 + 10);
      puVar31 = uStack_2e0;
    }
    else {
      FUN_00694de0(puVar31 + 0x18);
      puVar31 = uStack_2e0;
      if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_00360c3c;
LAB_00360bcd:
      bVar18 = 0;
      cVar16 = *(char *)(ppuVar32 + 10);
    }
    if (cVar16 == '\0') goto LAB_00360e9d;
    *(undefined1 *)(ppuVar32 + 0xb) = 2;
    if ((bVar18 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
      cVar16 = FUN_00694c00();
      puVar31 = uStack_2e0;
      if (cVar16 == '\0') {
        uStack_2e0[0x1c] = 1;
      }
    }
    LOCK();
    iVar21 = *(int *)(puVar31 + 0x18);
    *(int *)(puVar31 + 0x18) = 0;
    UNLOCK();
  }
  if (iVar21 == 2) {
    syscall(0xca,puVar31 + 0x18,0x81,1);
    cVar16 = *(char *)(ppuVar32 + 0xb);
    puVar31 = uStack_2e0;
  }
  else {
    cVar16 = *(char *)(ppuVar32 + 0xb);
  }
  goto joined_r0x00360b72;
LAB_00360e9d:
  puVar5 = (undefined8 *)ppuVar32[7];
  if (puVar5 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00713040);
  }
  plVar7 = (long *)CONCAT44(uStack_2b4,CONCAT22(uStack_2b6,uStack_2b8));
  puVar6 = (undefined8 *)*plVar7;
  puVar31 = ppuVar32[8];
  if (puVar5 != puVar6 || puVar31 != (undefined *)plVar7[1]) {
    auVar44 = (*(code *)*puVar6)();
    (*(code *)puVar5[3])(puVar31);
    *(undefined1 (*) [16])(ppuVar32 + 7) = auVar44;
  }
  if ((bVar18 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
    cVar16 = FUN_00694c00();
    if (cVar16 == '\0') {
      puVar31 = uStack_2e0;
code_r0x00361043:
      puVar31[0x1c] = 1;
    }
  }
  LOCK();
  iVar21 = *(int *)uStack_2d0;
  *(int *)uStack_2d0 = 0;
  UNLOCK();
  if (iVar21 == 2) {
    syscall(0xca,uStack_2d0,0x81,1);
  }
  *(undefined1 *)
   CONCAT44(sStack_2c8.sa_data._2_4_,CONCAT22(sStack_2c8.sa_data._0_2_,sStack_2c8.sa_family)) = 3;
  uVar17 = 3;
  cVar16 = -1;
  goto LAB_00360fbe;
code_r0x0035fa30:
  goto code_r0x0035fa20;
code_r0x0035fa07:
  unaff_RBP = (sockaddr *)(ulong)*(uint *)(ppuVar32 + 4);
  goto code_r0x0035fa06;
code_r0x00360875:
  FUN_0065cd30(&UNK_00707670);
LAB_00360881:
  FUN_0065cd50(&PTR_s__work_vendor_tokio_1_54_1_src_ne_007064b0);
code_r0x0036088d:
LAB_003608d7:
                    /* WARNING: Does not return */
  UNRECOVERED_JUMPTABLE = (code *)invalidInstructionException();
  (*UNRECOVERED_JUMPTABLE)();
}

