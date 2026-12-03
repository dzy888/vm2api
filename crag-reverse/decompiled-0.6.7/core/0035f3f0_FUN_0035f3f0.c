// FUN_0035f3f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0036100f) overlaps instruction at (ram,0x0036100b)
    */

void FUN_0035f3f0(sockaddr *param_1,sockaddr *param_2,undefined **param_3,undefined8 param_4,
                 long param_5,undefined8 param_6,long param_7,undefined8 param_8,undefined8 param_9,
                 undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
                 undefined8 param_14,long param_15,undefined8 param_16,long param_17,
                 undefined8 param_18,undefined8 param_19,char *param_20,sockaddr *param_21,
                 long param_22,undefined8 param_23,sockaddr *param_24,long param_25,
                 undefined8 param_26,long param_27,undefined8 param_28,long param_29,
                 undefined8 param_30,long param_31,undefined8 param_32,long param_33,
                 undefined8 param_34,long param_35,undefined8 param_36,long param_37,
                 undefined8 param_38,undefined8 param_39,undefined8 param_40,undefined8 param_41,
                 undefined8 param_42,undefined8 param_43,undefined8 param_44,long param_45,
                 undefined8 param_46,long param_47,undefined8 param_48,long param_49)

{
  char *pcVar1;
  undefined2 uVar2;
  undefined1 uVar18;
  undefined1 uVar22;
  undefined1 uVar28;
  undefined1 uVar35;
  undefined1 uVar43;
  undefined1 uVar51;
  undefined2 uVar47;
  undefined3 uVar39;
  undefined4 uVar32;
  undefined5 uVar25;
  undefined6 uVar21;
  long lVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1 uVar29;
  undefined1 uVar36;
  undefined1 uVar44;
  undefined1 uVar52;
  undefined2 uVar48;
  undefined3 uVar40;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined1 uVar19;
  undefined1 uVar23;
  undefined1 uVar30;
  undefined1 uVar37;
  undefined1 uVar45;
  undefined1 uVar53;
  undefined2 uVar49;
  undefined3 uVar41;
  undefined4 uVar33;
  undefined5 uVar26;
  long lVar13;
  long lVar14;
  undefined1 uVar20;
  undefined1 uVar24;
  undefined1 uVar31;
  undefined1 uVar38;
  undefined1 uVar46;
  undefined1 uVar54;
  undefined2 uVar50;
  undefined3 uVar42;
  undefined4 uVar34;
  undefined5 uVar27;
  undefined8 *puVar15;
  long lVar16;
  code *pcVar17;
  undefined1 auVar55 [16];
  long lVar56;
  undefined7 uVar57;
  undefined7 uVar58;
  undefined5 uVar59;
  undefined8 uVar60;
  undefined8 uVar61;
  undefined8 uVar62;
  undefined8 uVar63;
  undefined8 uVar64;
  sockaddr **ppsVar65;
  int iVar71;
  int iVar72;
  uint uVar73;
  byte bVar66;
  byte bVar68;
  undefined1 uVar69;
  ulong uVar74;
  char cVar67;
  __uid_t _Var70;
  int *piVar75;
  ulong uVar76;
  undefined8 uVar77;
  undefined4 extraout_var;
  sockaddr *psVar78;
  long lVar79;
  uint *puVar80;
  int *piVar81;
  undefined *puVar82;
  char *pcVar83;
  undefined **ppuVar84;
  sockaddr *extraout_RDX;
  sockaddr *extraout_RDX_00;
  sockaddr **ppsVar85;
  sockaddr **ppsVar86;
  sockaddr **ppsVar87;
  undefined1 **ppuVar88;
  sockaddr **ppsVar89;
  ushort uVar90;
  uint uVar91;
  uint uVar92;
  char *unaff_RBP;
  sockaddr *psVar93;
  sockaddr *psVar94;
  sockaddr *psVar95;
  sockaddr *psVar96;
  socklen_t *psVar97;
  char *unaff_R12;
  sockaddr *unaff_R13;
  long lVar98;
  undefined8 *puVar99;
  socklen_t __len;
  uint uVar100;
  size_t __n;
  long *in_FS_OFFSET;
  bool bVar101;
  undefined2 in_FPUStatusWord;
  long lVar102;
  undefined1 auVar103 [16];
  undefined1 *unaff_retaddr;
  undefined1 *puStack_160;
  sockaddr *psStack_158;
  undefined8 uStack_150;
  char *pcStack_148;
  undefined8 uStack_140;
  sockaddr sStack_138;
  undefined2 uStack_128;
  undefined6 uStack_126;
  undefined2 uStack_120;
  undefined6 uStack_11e;
  undefined2 uStack_118;
  undefined2 uStack_116;
  undefined4 uStack_114;
  undefined2 uStack_110;
  undefined2 uStack_10e;
  undefined4 uStack_10c;
  undefined2 uStack_108;
  undefined2 uStack_106;
  undefined4 uStack_104;
  undefined2 uStack_100;
  undefined2 uStack_fe;
  undefined4 uStack_fc;
  undefined2 uStack_f8;
  undefined2 uStack_f6;
  undefined4 uStack_f4;
  undefined2 uStack_f0;
  undefined2 uStack_ee;
  undefined4 uStack_ec;
  undefined2 uStack_e8;
  undefined2 uStack_e6;
  undefined4 uStack_e4;
  undefined2 uStack_e0;
  undefined2 uStack_de;
  undefined2 uStack_dc;
  undefined2 uStack_da;
  undefined2 uStack_d8;
  undefined2 uStack_d6;
  undefined2 uStack_d4;
  undefined2 uStack_d2;
  undefined4 uStack_d0;
  undefined2 uStack_cc;
  undefined2 uStack_ca;
  socklen_t sStack_c8;
  uint uStack_c4;
  ushort uStack_c0;
  char cStack_be;
  char cStack_bd;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  uint uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  uint uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 uStack_6c;
  undefined1 uStack_6b;
  undefined2 uStack_6a;
  undefined4 uStack_68;
  undefined1 uStack_64;
  undefined1 uStack_63;
  undefined2 uStack_62;
  undefined2 uStack_60;
  undefined1 uStack_5e;
  undefined1 uStack_5d;
  undefined2 uStack_5c;
  undefined2 uStack_5a;
  undefined2 uStack_58;
  undefined2 uStack_56;
  uint uStack_54;
  undefined4 uStack_4c;
  
  ppsVar86 = &psStack_158;
  ppsVar85 = &psStack_158;
  ppsVar89 = &psStack_158;
  ppuVar84 = (undefined **)&DAT_00158974;
  uVar74 = (ulong)*(int *)(&DAT_00158974 + (ulong)(byte)param_2[6].sa_data[6] * 4);
  bVar101 = 0xffffffffffea768b < uVar74;
  piVar75 = (int *)(&DAT_00158974 + uVar74);
  cVar67 = (char)piVar75;
  ppsVar87 = &psStack_158;
  ppsVar65 = &psStack_158;
  pcVar83 = unaff_RBP;
  psVar94 = param_2;
  psVar96 = param_1;
  psVar95 = param_1;
  psVar93 = (sockaddr *)param_3;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(param_2[6].sa_data[6]) {
  case '\0':
    lVar79 = *(long *)(param_2 + 3);
    lVar56 = *(long *)(param_2[2].sa_data + 6);
    lVar102 = *(long *)(param_2 + 2);
    *(long *)(param_2[3].sa_data + 6) = *(long *)(param_2 + 2);
    param_2[4].sa_family = (short)lVar56;
    param_2[4].sa_data[0] = (char)((ulong)lVar56 >> 0x10);
    param_2[4].sa_data[1] = (char)((ulong)lVar56 >> 0x18);
    param_2[4].sa_data[2] = (char)((ulong)lVar56 >> 0x20);
    param_2[4].sa_data[3] = (char)((ulong)lVar56 >> 0x28);
    param_2[4].sa_data[4] = (char)((ulong)lVar56 >> 0x30);
    param_2[4].sa_data[5] = (char)((ulong)lVar56 >> 0x38);
    *(long *)(param_2[4].sa_data + 6) = lVar79;
    lVar98._0_2_ = param_2->sa_family;
    lVar98._2_1_ = param_2->sa_data[0];
    lVar98._3_1_ = param_2->sa_data[1];
    lVar98._4_1_ = param_2->sa_data[2];
    lVar98._5_1_ = param_2->sa_data[3];
    lVar98._6_1_ = param_2->sa_data[4];
    lVar98._7_1_ = param_2->sa_data[5];
    iVar71 = *(int *)(param_2->sa_data + 6);
    uVar2 = param_2[1].sa_family;
    uVar18 = param_2[1].sa_data[0];
    uVar22 = param_2[1].sa_data[1];
    uVar28 = param_2[1].sa_data[2];
    uVar35 = param_2[1].sa_data[3];
    uVar43 = param_2[1].sa_data[4];
    uVar51 = param_2[1].sa_data[5];
    uVar47 = CONCAT11(uVar51,uVar43);
    uVar39 = CONCAT21(uVar47,uVar35);
    uVar32 = CONCAT31(uVar39,uVar28);
    uVar25 = CONCAT41(uVar32,uVar22);
    uVar21 = CONCAT51(uVar25,uVar18);
    uStack_140 = (sockaddr *)
                 CONCAT44(*(undefined4 *)(param_2[1].sa_data + 6),(undefined4)uStack_140);
    uVar74 = *(ulong *)(lVar102 + 0x10);
    lVar3._0_2_ = param_2[4].sa_family;
    lVar3._2_1_ = param_2[4].sa_data[0];
    lVar3._3_1_ = param_2[4].sa_data[1];
    lVar3._4_1_ = param_2[4].sa_data[2];
    lVar3._5_1_ = param_2[4].sa_data[3];
    lVar3._6_1_ = param_2[4].sa_data[4];
    lVar3._7_1_ = param_2[4].sa_data[5];
    puStack_160 = (undefined1 *)0x35f460;
    uStack_128 = uVar2;
    uStack_126 = uVar21;
    uVar76 = FUN_004a4770(*(undefined8 *)(param_2[3].sa_data + 6),lVar3,
                          *(undefined8 *)(param_2[4].sa_data + 6));
    param_2[5].sa_family = (short)uVar76;
    param_2[5].sa_data[0] = (char)(uVar76 >> 0x10);
    param_2[5].sa_data[1] = (char)(uVar76 >> 0x18);
    param_2[5].sa_data[2] = (char)(uVar76 >> 0x20);
    param_2[5].sa_data[3] = (char)(uVar76 >> 0x28);
    param_2[5].sa_data[4] = (char)(uVar76 >> 0x30);
    param_2[5].sa_data[5] = (char)(uVar76 >> 0x38);
    lVar79 = -1;
    if ((*(long *)(param_2[4].sa_data + 6) == 0) && (uVar76 == uVar74)) {
      lVar102 = 0;
    }
    else {
      uVar74._0_2_ = param_2[5].sa_family;
      uVar74._2_1_ = param_2[5].sa_data[0];
      uVar74._3_1_ = param_2[5].sa_data[1];
      uVar74._4_1_ = param_2[5].sa_data[2];
      uVar74._5_1_ = param_2[5].sa_data[3];
      uVar74._6_1_ = param_2[5].sa_data[4];
      uVar74._7_1_ = param_2[5].sa_data[5];
      if (*(ulong *)(*(long *)(param_2[3].sa_data + 6) + 0x18) < uVar74) {
        if (*(char *)(*(long *)(param_2[3].sa_data + 6) + 0xa0) == '\0') {
          if (*(long *)(param_2[4].sa_data + 6) == 0) {
            param_2[5].sa_data[6] = '\0';
            param_2[5].sa_data[7] = '\0';
            param_2[5].sa_data[8] = '\0';
            param_2[5].sa_data[9] = '\0';
            param_2[5].sa_data[10] = '\0';
            param_2[5].sa_data[0xb] = '\0';
            param_2[5].sa_data[0xc] = '\0';
            param_2[5].sa_data[0xd] = '\0';
            param_2[6].sa_family = 0;
            param_2[6].sa_data[0] = '\0';
            param_2[6].sa_data[1] = '\0';
            iVar71 = 0;
            lVar98 = 0;
          }
          else {
            lVar98 = CONCAT62(uStack_126,uStack_128);
            *(long *)(param_2[5].sa_data + 6) = lVar98;
            iVar71 = uStack_140._4_4_;
            param_2[6].sa_family = uStack_140._4_2_;
            param_2[6].sa_data[0] = uStack_140._6_1_;
            param_2[6].sa_data[1] = uStack_140._7_1_;
          }
        }
        else {
          *(long *)(param_2[5].sa_data + 6) = lVar98;
          param_2[6].sa_family = (short)iVar71;
          param_2[6].sa_data[0] = (char)((uint)iVar71 >> 0x10);
          param_2[6].sa_data[1] = (char)((uint)iVar71 >> 0x18);
        }
        if (lVar98 != 0 || iVar71 != 0) {
          lVar79 = *(long *)(param_2[3].sa_data + 6);
          lVar102 = *(long *)(param_2 + 5);
          param_2[7].sa_family = (short)lVar98;
          param_2[7].sa_data[0] = (char)((ulong)lVar98 >> 0x10);
          param_2[7].sa_data[1] = (char)((ulong)lVar98 >> 0x18);
          param_2[7].sa_data[2] = (char)((ulong)lVar98 >> 0x20);
          param_2[7].sa_data[3] = (char)((ulong)lVar98 >> 0x28);
          param_2[7].sa_data[4] = (char)((ulong)lVar98 >> 0x30);
          param_2[7].sa_data[5] = (char)((ulong)lVar98 >> 0x38);
          *(int *)(param_2[7].sa_data + 6) = iVar71;
          param_2[8].sa_family = (short)lVar79;
          param_2[8].sa_data[0] = (char)((ulong)lVar79 >> 0x10);
          param_2[8].sa_data[1] = (char)((ulong)lVar79 >> 0x18);
          param_2[8].sa_data[2] = (char)((ulong)lVar79 >> 0x20);
          param_2[8].sa_data[3] = (char)((ulong)lVar79 >> 0x28);
          param_2[8].sa_data[4] = (char)((ulong)lVar79 >> 0x30);
          param_2[8].sa_data[5] = (char)((ulong)lVar79 >> 0x38);
          *(long *)(param_2[8].sa_data + 6) = lVar102;
          *(undefined1 *)&param_2[0x18].sa_family = 0;
          goto code_r0x0035f589;
        }
        psVar96 = param_2 + 5;
        pcStack_148 = *(char **)(*(long *)(param_2[3].sa_data + 6) + 0x18);
        uVar77 = *(undefined8 *)(param_2[4].sa_data + 6);
        sStack_138.sa_family = (sa_family_t)uVar77;
        sStack_138.sa_data._0_2_ = SUB82((ulong)uVar77 >> 0x10,0);
        sStack_138.sa_data._2_4_ = SUB84((ulong)uVar77 >> 0x20,0);
        uStack_118 = SUB82(psVar96,0);
        uStack_116 = (undefined2)((ulong)psVar96 >> 0x10);
        uStack_114 = (undefined4)((ulong)psVar96 >> 0x20);
        uStack_110 = 0xb60;
        uStack_10e = 0x66;
        uStack_10c = 0;
        uStack_108 = SUB82(&pcStack_148,0);
        uStack_106 = (undefined2)((ulong)&pcStack_148 >> 0x10);
        uStack_104 = (undefined4)((ulong)&pcStack_148 >> 0x20);
        uStack_100 = 0xb60;
        uStack_fe = 0x66;
        uStack_fc = 0;
        uStack_f8 = SUB82(&sStack_138,0);
        uStack_f6 = (undefined2)((ulong)&sStack_138 >> 0x10);
        uStack_f4 = (undefined4)((ulong)&sStack_138 >> 0x20);
        uStack_f0 = 0x9a30;
        uStack_ee = 0x65;
        uStack_ec = 0;
        puStack_160 = (undefined1 *)0x35f55f;
        FUN_00651c70(&uStack_a8,&DAT_00161771,&uStack_118);
        goto LAB_0035f7b0;
      }
      lVar102 = 0;
    }
    break;
  case '\x01':
    goto code_r0x0035f81a;
  case '\x02':
    puStack_160 = &UNK_0035f81a;
    FUN_0065cd50(&UNK_007075b0);
    goto code_r0x0035f81a;
  case '\x03':
code_r0x0035f589:
    psVar96 = param_2 + 7;
    puStack_160 = (undefined1 *)0x35f598;
    bVar66 = FUN_0035ee80(psVar96,param_3);
    if (bVar66 == 2) {
      param_1->sa_family = 0xfffe;
      param_1->sa_data[0] = -1;
      param_1->sa_data[1] = -1;
      param_1->sa_data[2] = -1;
      param_1->sa_data[3] = -1;
      param_1->sa_data[4] = -1;
      param_1->sa_data[5] = -1;
      cVar67 = '\x03';
      goto LAB_0035f7f9;
    }
    if ((char)param_2[0x18].sa_family == '\x03') {
      puStack_160 = (undefined1 *)0x35f5c1;
      FUN_00250000(param_2 + 0xd);
      *(undefined1 *)((long)&param_2[0x18].sa_family + 1) = 0;
    }
    if ((bVar66 & 1) != 0) {
      uVar74 = 200;
      if (*(ulong *)(param_2[4].sa_data + 6) < 200) {
        uVar74 = *(ulong *)(param_2[4].sa_data + 6);
      }
      puStack_160 = (undefined1 *)0x35f604;
      FUN_006f5d20(&uStack_118,0,(int)uVar74 * 1000000 + 25000000,&PTR_s_src_mcp_rs_007075c8);
      uStack_58 = (undefined2)sStack_c8;
      uStack_56 = (undefined2)(sStack_c8 >> 0x10);
      uStack_54 = uStack_c4;
      uStack_4c = uStack_bc;
      uStack_64 = (undefined1)uStack_d4;
      uStack_63 = (undefined1)((ushort)uStack_d4 >> 8);
      uStack_60 = (undefined2)uStack_d0;
      uStack_5e = (undefined1)((uint)uStack_d0 >> 0x10);
      uStack_5d = (undefined1)((uint)uStack_d0 >> 0x18);
      uStack_74 = uStack_e4;
      uStack_6c = (undefined1)uStack_dc;
      uStack_6b = (undefined1)((ushort)uStack_dc >> 8);
      uStack_88._4_4_ = uStack_f4;
      uStack_7c = uStack_ec;
      uStack_94 = uStack_104;
      uStack_8c = uStack_fc;
      uStack_a4 = uStack_114;
      uStack_9c = uStack_10c;
      param_2[0xd].sa_family = (short)uStack_b8;
      param_2[0xd].sa_data[0] = (char)((uint)uStack_b8 >> 0x10);
      param_2[0xd].sa_data[1] = (char)((uint)uStack_b8 >> 0x18);
      param_2[0xd].sa_data[2] = (char)uStack_b4;
      param_2[0xd].sa_data[3] = (char)(uStack_b4 >> 8);
      param_2[0xd].sa_data[4] = (char)(uStack_b4 >> 0x10);
      param_2[0xd].sa_data[5] = (char)(uStack_b4 >> 0x18);
      *(ulong *)(param_2[0xd].sa_data + 6) = CONCAT44(uStack_ac,uStack_b0);
      param_2[0xc].sa_family = (undefined2)sStack_c8;
      param_2[0xc].sa_data[0] = sStack_c8._2_1_;
      param_2[0xc].sa_data[1] = sStack_c8._3_1_;
      *(uint *)(param_2[0xc].sa_data + 2) = uStack_c4;
      *(uint *)(param_2[0xc].sa_data + 6) = CONCAT13(cStack_bd,CONCAT12(cStack_be,uStack_c0));
      *(undefined4 *)(param_2[0xc].sa_data + 10) = uStack_bc;
      param_2[0xb].sa_family = uStack_d8;
      param_2[0xb].sa_data[0] = (char)uStack_d6;
      param_2[0xb].sa_data[1] = (char)((ushort)uStack_d6 >> 8);
      *(uint *)(param_2[0xb].sa_data + 2) = CONCAT22(uStack_d2,uStack_d4);
      *(undefined4 *)(param_2[0xb].sa_data + 6) = uStack_d0;
      *(uint *)(param_2[0xb].sa_data + 10) = CONCAT22(uStack_ca,uStack_cc);
      param_2[10].sa_family = uStack_e8;
      param_2[10].sa_data[0] = (char)uStack_e6;
      param_2[10].sa_data[1] = (char)((ushort)uStack_e6 >> 8);
      *(undefined4 *)(param_2[10].sa_data + 2) = uStack_e4;
      *(uint *)(param_2[10].sa_data + 6) = CONCAT22(uStack_de,uStack_e0);
      *(uint *)(param_2[10].sa_data + 10) = CONCAT22(uStack_da,uStack_dc);
      param_2[9].sa_family = uStack_f8;
      param_2[9].sa_data[0] = (char)uStack_f6;
      param_2[9].sa_data[1] = (char)((ushort)uStack_f6 >> 8);
      *(undefined4 *)(param_2[9].sa_data + 2) = uStack_f4;
      *(uint *)(param_2[9].sa_data + 6) = CONCAT22(uStack_ee,uStack_f0);
      *(undefined4 *)(param_2[9].sa_data + 10) = uStack_ec;
      param_2[8].sa_family = uStack_108;
      param_2[8].sa_data[0] = (char)uStack_106;
      param_2[8].sa_data[1] = (char)((ushort)uStack_106 >> 8);
      *(undefined4 *)(param_2[8].sa_data + 2) = uStack_104;
      *(uint *)(param_2[8].sa_data + 6) = CONCAT22(uStack_fe,uStack_100);
      *(undefined4 *)(param_2[8].sa_data + 10) = uStack_fc;
      psVar96->sa_family = uStack_118;
      psVar96->sa_data[0] = (char)uStack_116;
      psVar96->sa_data[1] = (char)((ushort)uStack_116 >> 8);
      *(undefined4 *)(param_2[7].sa_data + 2) = uStack_114;
      *(uint *)(param_2[7].sa_data + 6) = CONCAT22(uStack_10e,uStack_110);
      *(undefined4 *)(param_2[7].sa_data + 10) = uStack_10c;
      goto code_r0x0035f694;
    }
    auVar103._8_8_ = 0;
    auVar103._0_8_ = *(ulong *)(param_2[5].sa_data + 6);
    uVar91._0_2_ = param_2[6].sa_family;
    uVar91._2_1_ = param_2[6].sa_data[0];
    uVar91._3_1_ = param_2[6].sa_data[1];
    auVar55._8_8_ = 0;
    auVar55._0_8_ = (ulong)uVar91 / 1000000;
    auVar55 = ZEXT816(1000) * auVar103 + auVar55;
    sStack_138.sa_family = auVar55._0_2_;
    sStack_138.sa_data._0_2_ = auVar55._2_2_;
    sStack_138.sa_data._2_4_ = auVar55._4_4_;
    sStack_138.sa_data._6_2_ = auVar55._8_2_;
    sStack_138.sa_data._8_6_ = auVar55._10_6_;
    uStack_150 = (sockaddr *)
                 CONCAT17(*(char *)(*(long *)(param_2[3].sa_data + 6) + 0xa0) != '\0',
                          (undefined7)uStack_150);
    psVar96 = param_2 + 5;
    uVar77 = *(undefined8 *)(*(long *)(param_2[3].sa_data + 6) + 0x18);
    uStack_120 = (undefined2)uVar77;
    uStack_11e = (undefined6)((ulong)uVar77 >> 0x10);
    pcStack_148 = *(char **)(param_2[4].sa_data + 6);
    uStack_118 = SUB82(&sStack_138,0);
    uStack_116 = (undefined2)((ulong)&sStack_138 >> 0x10);
    uStack_114 = (undefined4)((ulong)&sStack_138 >> 0x20);
    uStack_110 = 0xdd10;
    uStack_10e = 0x65;
    uStack_10c = 0;
    lVar79 = (long)&uStack_150 + 7;
    uStack_108 = (undefined2)lVar79;
    uStack_106 = (undefined2)((ulong)lVar79 >> 0x10);
    uStack_104 = (undefined4)((ulong)lVar79 >> 0x20);
    uStack_100 = 0xc20;
    uStack_fe = 0x66;
    uStack_fc = 0;
    uStack_f8 = SUB82(psVar96,0);
    uStack_f6 = (undefined2)((ulong)psVar96 >> 0x10);
    uStack_f4 = (undefined4)((ulong)psVar96 >> 0x20);
    uStack_f0 = 0xb60;
    uStack_ee = 0x66;
    uStack_ec = 0;
    uStack_e8 = SUB82(&uStack_120,0);
    uStack_e6 = (undefined2)((ulong)&uStack_120 >> 0x10);
    uStack_e4 = (undefined4)((ulong)&uStack_120 >> 0x20);
    uStack_e0 = 0xb60;
    uStack_de = 0x66;
    uStack_dc = 0;
    uStack_da = 0;
    uStack_d8 = SUB82(&pcStack_148,0);
    uStack_d6 = (undefined2)((ulong)&pcStack_148 >> 0x10);
    uStack_d4 = (undefined2)((ulong)&pcStack_148 >> 0x20);
    uStack_d2 = (undefined2)((ulong)&pcStack_148 >> 0x30);
    uStack_d0 = 0x659a30;
    uStack_cc = 0;
    uStack_ca = 0;
    puStack_160 = &LAB_0035f7b0;
    FUN_00651c70(&uStack_a8,&DAT_001674cb,&uStack_118);
LAB_0035f7b0:
    lVar79 = CONCAT44(uStack_a4,uStack_a8);
    uVar74 = CONCAT44(uStack_9c,uStack_a0);
    lVar102 = CONCAT44(uStack_94,uStack_98);
    break;
  case '\x04':
code_r0x0035f694:
    lVar4._0_2_ = ((sockaddr *)param_3)->sa_family;
    lVar4._2_1_ = ((sockaddr *)param_3)->sa_data[0];
    lVar4._3_1_ = ((sockaddr *)param_3)->sa_data[1];
    lVar4._4_1_ = ((sockaddr *)param_3)->sa_data[2];
    lVar4._5_1_ = ((sockaddr *)param_3)->sa_data[3];
    lVar4._6_1_ = ((sockaddr *)param_3)->sa_data[4];
    lVar4._7_1_ = ((sockaddr *)param_3)->sa_data[5];
    puStack_160 = (undefined1 *)0x35f6a3;
    cVar67 = FUN_006f3f10(param_2 + 7,lVar4);
    if (cVar67 != '\0') {
      param_1->sa_family = 0xfffe;
      param_1->sa_data[0] = -1;
      param_1->sa_data[1] = -1;
      param_1->sa_data[2] = -1;
      param_1->sa_data[3] = -1;
      param_1->sa_data[4] = -1;
      param_1->sa_data[5] = -1;
      cVar67 = '\x04';
      goto LAB_0035f7f9;
    }
    if ((char)param_2[7].sa_family == '\0') {
      plVar5 = *(long **)(param_2[7].sa_data + 6);
      LOCK();
      *plVar5 = *plVar5 + -1;
      UNLOCK();
      if (*plVar5 == 0) {
        puStack_160 = &LAB_0035f7d6;
        FUN_006d78f0(*(undefined8 *)(param_2[7].sa_data + 6));
      }
    }
    else {
      plVar5 = *(long **)(param_2[7].sa_data + 6);
      LOCK();
      *plVar5 = *plVar5 + -1;
      UNLOCK();
      if (*plVar5 == 0) {
        puStack_160 = (undefined1 *)0x35f6d6;
        FUN_006d7950(*(undefined8 *)(param_2[7].sa_data + 6));
      }
    }
    puStack_160 = &LAB_0035f7e2;
    FUN_00245620(param_2 + 8);
    uVar74._0_2_ = param_2[5].sa_family;
    uVar74._2_1_ = param_2[5].sa_data[0];
    uVar74._3_1_ = param_2[5].sa_data[1];
    uVar74._4_1_ = param_2[5].sa_data[2];
    uVar74._5_1_ = param_2[5].sa_data[3];
    uVar74._6_1_ = param_2[5].sa_data[4];
    uVar74._7_1_ = param_2[5].sa_data[5];
    lVar102 = 0;
    lVar79 = -1;
    break;
  case '\x05':
    puStack_160 = (undefined1 *)0x35f8e2;
    lVar79 = func_0x4835f8e4();
                    /* WARNING: Could not recover jumptable at 0x0035f8ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_00158988 + *(int *)(&DAT_00158988 + lVar79 * 4)))();
    return;
  case '\x06':
    UNK_0015891b = 0;
    DAT_0016cc2a = 't';
    uRam00000000006baee8 = 0;
    uRam00000000006baf00 = 0xc1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '\a':
    *(char *)piVar75 = (char)*piVar75 + cVar67;
    param_3 = (undefined **)param_2;
code_r0x0036084b:
    ppuVar84 = &PTR_s__rustc_48a229ceaefd4985c50990b14_00710d48;
    param_1 = (sockaddr *)0x1;
LAB_0036085a:
                    /* WARNING: Subroutine does not return */
    puStack_160 = &LAB_00360867;
    FUN_0065a8a0(param_1,param_3,0x6c,ppuVar84);
  case '\b':
    param_2[0x22].sa_family = (short)piVar75;
    param_2[0x22].sa_data[0] = (char)((ulong)piVar75 >> 0x10);
    param_2[0x22].sa_data[1] = (char)((ulong)piVar75 >> 0x18);
    psVar95 = (sockaddr *)param_3;
LAB_0035fd35:
    do {
      param_49 = CONCAT26(param_19._6_2_,(undefined6)param_19);
      param_48 = CONCAT26(param_18._6_2_,(undefined6)param_18);
      param_47 = param_17;
      param_45 = param_15;
      param_46 = param_16;
      param_43 = param_13;
      uVar63 = param_43;
      param_44 = param_14;
      uVar64 = param_44;
      param_41 = param_11;
      uVar61 = param_41;
      param_42 = param_12;
      uVar62 = param_42;
      param_39 = param_9;
      uVar77 = param_39;
      param_40 = param_10;
      uVar60 = param_40;
      param_37 = param_7;
      param_38 = param_8;
      *(undefined ***)(param_2[0x1b].sa_data + 6) = ppuVar84;
      param_39._4_4_ = (undefined4)((ulong)param_9 >> 0x20);
      param_40._0_4_ = (undefined4)param_10;
      param_40._4_4_ = (undefined4)((ulong)param_10 >> 0x20);
      param_41._4_4_ = (undefined4)((ulong)param_11 >> 0x20);
      param_42._0_4_ = (undefined4)param_12;
      param_42._4_4_ = (undefined4)((ulong)param_12 >> 0x20);
      param_43._4_4_ = (undefined4)((ulong)param_13 >> 0x20);
      param_44._0_4_ = (undefined4)param_14;
      param_44._4_4_ = (undefined4)((ulong)param_14 >> 0x20);
      param_2[0x1c].sa_family = (undefined2)param_7;
      param_2[0x1c].sa_data[0] = param_7._2_1_;
      param_2[0x1c].sa_data[1] = param_7._3_1_;
      param_2[0x1c].sa_data[2] = param_7._4_1_;
      param_2[0x1c].sa_data[3] = param_7._5_1_;
      param_2[0x1c].sa_data[4] = param_7._6_1_;
      param_2[0x1c].sa_data[5] = param_7._7_1_;
      *(undefined8 *)(param_2[0x1c].sa_data + 6) = param_8;
      param_39._0_2_ = (undefined2)param_9;
      param_39._2_1_ = (undefined1)((ulong)param_9 >> 0x10);
      param_39._3_1_ = (undefined1)((ulong)param_9 >> 0x18);
      param_2[0x1d].sa_family = (undefined2)param_39;
      param_2[0x1d].sa_data[0] = param_39._2_1_;
      param_2[0x1d].sa_data[1] = param_39._3_1_;
      *(undefined4 *)(param_2[0x1d].sa_data + 2) = param_39._4_4_;
      *(undefined4 *)(param_2[0x1d].sa_data + 6) = (undefined4)param_40;
      *(undefined4 *)(param_2[0x1d].sa_data + 10) = param_40._4_4_;
      param_41._0_2_ = (undefined2)param_11;
      param_41._2_1_ = (undefined1)((ulong)param_11 >> 0x10);
      param_41._3_1_ = (undefined1)((ulong)param_11 >> 0x18);
      param_2[0x1e].sa_family = (undefined2)param_41;
      param_2[0x1e].sa_data[0] = param_41._2_1_;
      param_2[0x1e].sa_data[1] = param_41._3_1_;
      *(undefined4 *)(param_2[0x1e].sa_data + 2) = param_41._4_4_;
      *(undefined4 *)(param_2[0x1e].sa_data + 6) = (undefined4)param_42;
      *(undefined4 *)(param_2[0x1e].sa_data + 10) = param_42._4_4_;
      param_43._0_2_ = (undefined2)param_13;
      param_43._2_1_ = (undefined1)((ulong)param_13 >> 0x10);
      param_43._3_1_ = (undefined1)((ulong)param_13 >> 0x18);
      param_2[0x1f].sa_family = (undefined2)param_43;
      param_2[0x1f].sa_data[0] = param_43._2_1_;
      param_2[0x1f].sa_data[1] = param_43._3_1_;
      *(undefined4 *)(param_2[0x1f].sa_data + 2) = param_43._4_4_;
      *(undefined4 *)(param_2[0x1f].sa_data + 6) = (undefined4)param_44;
      *(undefined4 *)(param_2[0x1f].sa_data + 10) = param_44._4_4_;
      param_2[0x20].sa_family = (undefined2)param_15;
      param_2[0x20].sa_data[0] = param_15._2_1_;
      param_2[0x20].sa_data[1] = param_15._3_1_;
      param_2[0x20].sa_data[2] = param_15._4_1_;
      param_2[0x20].sa_data[3] = param_15._5_1_;
      param_2[0x20].sa_data[4] = param_15._6_1_;
      param_2[0x20].sa_data[5] = param_15._7_1_;
      *(undefined8 *)(param_2[0x20].sa_data + 6) = param_16;
      param_2[0x21].sa_family = (undefined2)param_17;
      param_2[0x21].sa_data[0] = param_17._2_1_;
      param_2[0x21].sa_data[1] = param_17._3_1_;
      param_2[0x21].sa_data[2] = param_17._4_1_;
      param_2[0x21].sa_data[3] = param_17._5_1_;
      param_2[0x21].sa_data[4] = param_17._6_1_;
      param_2[0x21].sa_data[5] = param_17._7_1_;
      *(undefined8 *)(param_2[0x21].sa_data + 6) = param_48;
      param_2[0x22].sa_family = (short)(undefined6)param_19;
      param_2[0x22].sa_data[0] = (char)((uint6)(undefined6)param_19 >> 0x10);
      param_2[0x22].sa_data[1] = (char)((uint6)(undefined6)param_19 >> 0x18);
      param_2[0x22].sa_data[2] = (char)((uint6)(undefined6)param_19 >> 0x20);
      param_2[0x22].sa_data[3] = (char)((uint6)(undefined6)param_19 >> 0x28);
      param_2[0x22].sa_data[4] = (char)param_19._6_2_;
      param_2[0x22].sa_data[5] = (char)((ushort)param_19._6_2_ >> 8);
      *(sockaddr **)(param_2[0x26].sa_data + 6) = unaff_R13;
      param_2[0x2e].sa_data[3] = '\0';
      param_39 = uVar77;
      param_40 = uVar60;
      param_41 = uVar61;
      param_42 = uVar62;
      param_43 = uVar63;
      param_44 = uVar64;
      psVar93 = psVar95;
      if ((char)in_FS_OFFSET[-0x16] == '\0') {
LAB_0035fe34:
        unaff_RBP = (char *)(ulong)(byte)(*(byte *)((long)in_FS_OFFSET + -0xb4) ^ 1 |
                                         *(char *)((long)in_FS_OFFSET + -0xb3) != '\0');
      }
      else {
        unaff_RBP = (char *)CONCAT71((int7)((ulong)unaff_RBP >> 8),2);
        if ((char)in_FS_OFFSET[-0x16] != '\x02') {
          psVar96 = (sockaddr *)(*in_FS_OFFSET + -0xf8);
          psVar94 = (sockaddr *)&LAB_006d6cd0;
          puStack_160 = (undefined1 *)0x36056f;
          FUN_006bb7e0();
          *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
          param_3 = (undefined **)extraout_RDX_00;
          goto LAB_0035fe34;
        }
      }
LAB_0035fe50:
      bVar101 = (char)unaff_RBP == '\x02';
      param_3 = (undefined **)CONCAT71((int7)((ulong)param_3 >> 8),bVar101);
      ppuVar84 = (undefined **)&DAT_00158998;
      lVar79 = (long)*(int *)(&DAT_00158998 + (ulong)(byte)param_2[0x2e].sa_data[3] * 4);
      piVar75 = (int *)(&DAT_00158998 + lVar79);
      uStack_150 = (sockaddr *)CONCAT17(bVar101,(undefined7)uStack_150);
      psVar95 = psVar93;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
      switch(param_2[0x2e].sa_data[3]) {
      case '\0':
        param_2[0x2e].sa_data[2] = '\x01';
        lVar79 = *(long *)(param_2[0x26].sa_data + 6);
        *(long *)(param_2[0x22].sa_data + 6) = lVar79;
        lVar102 = *(long *)(lVar79 + 0x10);
        if ((lVar102 == 0) || (**(char **)(lVar79 + 8) != '\0')) {
          param_2[0x2e].sa_data[2] = '\0';
          psVar94 = *(sockaddr **)(lVar79 + 8);
          param_3 = *(undefined ***)(lVar79 + 0x10);
          goto code_r0x0035feac;
        }
        uStack_68 = 0;
        uStack_64 = 0;
        uStack_63 = 0;
        uStack_62 = 0;
        uStack_60 = 0;
        uStack_5e = 0;
        uStack_78 = 0;
        uStack_74 = 0;
        uStack_70 = 0;
        uStack_6c = 0;
        uStack_6b = 0;
        uStack_6a = 0;
        uStack_88._0_4_ = 0;
        uStack_88._4_4_ = 0;
        uStack_88 = (sockaddr *)0x0;
        uStack_80 = 0;
        uStack_7c = 0;
        uStack_98 = 0;
        uStack_94 = 0;
        uStack_90 = 0;
        uStack_8c = 0;
        uStack_a8 = 0;
        uStack_a4 = 0;
        uStack_a0 = 0;
        uStack_9c = 0;
        uStack_b8 = 0;
        uStack_b4 = 0;
        uStack_b0 = 0;
        uStack_ac = 0;
        sStack_c8 = 0;
        uStack_c4 = 0;
        uStack_c0 = 0;
        cStack_be = '\0';
        cStack_bd = '\0';
        uStack_bc = 0;
        if (0x6c < lVar102) {
          param_3 = &PTR_s_abstract_socket_name_must_be_sho_00705f30;
          goto code_r0x003605d5;
        }
        puStack_160 = &UNK_0036000d;
        pcStack_148 = unaff_R12;
        memcpy(&sStack_c8,*(char **)(lVar79 + 8) + 1,lVar102 - 1U);
        lVar79 = (ulong)sStack_c8 * 0x1000000 + ((ulong)uStack_c4 << 0x38) + 1;
        uStack_54 = (int)(lVar102 - 1U) + 3;
        uVar59 = CONCAT23(uStack_60,CONCAT21(uStack_62,uStack_63));
        uStack_d8 = (undefined2)CONCAT21(uStack_62,uStack_63);
        uStack_d6 = (undefined2)((uint5)uVar59 >> 0x10);
        uStack_d4 = (undefined2)(CONCAT15(uStack_5e,uVar59) >> 0x20);
        uVar57 = CONCAT43(uStack_70,uStack_74._1_3_);
        uVar58 = CONCAT43(uStack_68,CONCAT21(uStack_6a,uStack_6b));
        uStack_e8 = (undefined2)((uint)uStack_74 >> 8);
        uStack_e6 = (undefined2)((uint7)uVar57 >> 0x10);
        uStack_e4 = (undefined4)(CONCAT17(uStack_6c,uVar57) >> 0x20);
        uStack_e0 = (undefined2)CONCAT21(uStack_6a,uStack_6b);
        uStack_de = (undefined2)((uint7)uVar58 >> 0x10);
        uStack_dc = (undefined2)((uint)uStack_68 >> 8);
        uStack_da = (undefined2)(CONCAT17(uStack_64,uVar58) >> 0x30);
        param_15 = CONCAT17((undefined1)uStack_7c,CONCAT43(uStack_80,uStack_88._5_3_));
        param_16 = CONCAT17((undefined1)uStack_74,CONCAT43(uStack_78,uStack_7c._1_3_));
        uStack_f8 = (undefined2)((uint)uStack_88._4_4_ >> 8);
        uStack_f6 = (undefined2)(CONCAT43(uStack_80,uStack_88._5_3_) >> 0x10);
        uStack_f4 = (undefined4)((ulong)param_15 >> 0x20);
        uStack_f0 = (undefined2)((uint)uStack_7c >> 8);
        uStack_ee = (undefined2)(CONCAT43(uStack_78,uStack_7c._1_3_) >> 0x10);
        uStack_ec = (undefined4)((ulong)param_16 >> 0x20);
        param_13 = CONCAT17((undefined1)uStack_8c,CONCAT43(uStack_90,uStack_94._1_3_));
        param_14 = CONCAT17(uStack_88._4_1_,CONCAT43((undefined4)uStack_88,uStack_8c._1_3_));
        uStack_108 = (undefined2)((uint)uStack_94 >> 8);
        uStack_106 = (undefined2)(CONCAT43(uStack_90,uStack_94._1_3_) >> 0x10);
        uStack_104 = (undefined4)((ulong)param_13 >> 0x20);
        uStack_100 = (undefined2)((uint)uStack_8c >> 8);
        uStack_fe = (undefined2)(CONCAT43((undefined4)uStack_88,uStack_8c._1_3_) >> 0x10);
        uStack_fc = (undefined4)((ulong)param_14 >> 0x20);
        param_11 = CONCAT17((undefined1)uStack_9c,CONCAT43(uStack_a0,uStack_a4._1_3_));
        param_12 = CONCAT17((undefined1)uStack_94,CONCAT43(uStack_98,uStack_9c._1_3_));
        uStack_118 = (undefined2)((uint)uStack_a4 >> 8);
        uStack_116 = (undefined2)(CONCAT43(uStack_a0,uStack_a4._1_3_) >> 0x10);
        uStack_114 = (undefined4)((ulong)param_11 >> 0x20);
        uStack_110 = (undefined2)((uint)uStack_9c >> 8);
        uStack_10e = (undefined2)(CONCAT43(uStack_98,uStack_9c._1_3_) >> 0x10);
        uStack_10c = (undefined4)((ulong)param_12 >> 0x20);
        param_9 = CONCAT17((undefined1)uStack_ac,CONCAT43(uStack_b0,uStack_b4._1_3_));
        param_10 = CONCAT17((undefined1)uStack_a4,CONCAT43(uStack_a8,uStack_ac._1_3_));
        param_7 = CONCAT17((undefined1)uStack_bc,
                           CONCAT16(cStack_bd,
                                    CONCAT15(cStack_be,CONCAT23(uStack_c0,uStack_c4._1_3_))));
        param_8 = CONCAT17((undefined1)uStack_b4,CONCAT43(uStack_b8,uStack_bc._1_3_));
        param_17 = CONCAT44(uStack_e4,(int)uVar57);
        param_18._0_6_ = (undefined6)uVar58;
        param_18._6_2_ = uStack_da;
        param_19._0_6_ = CONCAT24(uStack_d4,(int)uVar59);
        param_19._6_2_ = uStack_d2;
        uStack_88 = (sockaddr *)CONCAT44(uStack_88._4_4_,(undefined4)uStack_88);
        goto code_r0x003600c3;
      case '\x01':
        puStack_160 = &UNK_0036089b;
        FUN_0065cd30(&PTR_s__work_vendor_tokio_1_54_1_src_ne_007064b0);
      case '\x05':
        goto LAB_003608d7;
      case '\x02':
        goto LAB_00360881;
      case '\x03':
        piVar75 = (int *)(ulong)*(byte *)((long)&param_2[0x26].sa_family + 1);
      case '\x04':
                    /* WARNING: Could not recover jumptable at 0x0035fefb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)(&UNK_001589a8 + *(int *)(&UNK_001589a8 + (long)piVar75 * 4)))();
        return;
      case '\x06':
        goto code_r0x0036088d;
      case '\a':
        pcStack_148 = (char *)CONCAT44(pcStack_148._4_4_,(int)&psStack_158);
        psVar96 = *(sockaddr **)(param_2[0x25].sa_data + 6);
        goto code_r0x00360165;
      case '\b':
        *piVar75 = *piVar75 + (int)piVar75;
                    /* WARNING (jumptable): Read-only address (ram,0x0015891b) is written */
                    /* WARNING: Read-only address (ram,0x0015891b) is written */
        UNK_0015891b = 0x98;
        goto code_r0x00360625;
      case '\t':
        param_2[-0x7df0fd1].sa_data[8] = param_2[-0x7df0fd1].sa_data[8] + '\x01';
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case '\n':
        if ((char)psVar93[1].sa_family != '\x02') {
          if ((1 < ((uint)psVar93 & 3) - 2) && (((ulong)psVar93 & 3) != 0)) {
            puStack_160 = (undefined1 *)0x360730;
            (**(code **)(psVar93[1].sa_data + 5))(psVar93[-1].sa_data + 0xd);
          }
          goto LAB_0036078d;
        }
        if ((1 < (int)unaff_R12 - 2U) && (unaff_R12 != (char *)0x0)) {
          puStack_160 = (undefined1 *)0x360695;
          (**(code **)(psVar93[1].sa_data + 5))(psVar93[-1].sa_data + 0xd);
          if ((param_20 != (char *)0xffffffffffffffff) && ((int)param_20 != 2)) {
            puStack_160 = &LAB_003606b5;
            FUN_00282350(&param_20);
          }
        }
        psVar96 = *(sockaddr **)(param_2[0x19].sa_data + 6);
        param_3 = *(undefined ***)(param_2 + 0x1a);
        psVar97 = &sStack_c8;
        goto code_r0x003606cb;
      case '\v':
        *piVar75 = *piVar75 + (int)piVar75;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case '\f':
        lVar6._0_2_ = param_2[3].sa_family;
        lVar6._2_1_ = param_2[3].sa_data[0];
        lVar6._3_1_ = param_2[3].sa_data[1];
        lVar6._4_1_ = param_2[3].sa_data[2];
        lVar6._5_1_ = param_2[3].sa_data[3];
        lVar6._6_1_ = param_2[3].sa_data[4];
        lVar6._7_1_ = param_2[3].sa_data[5];
        param_2[0x2e].sa_data[8] = '\x01';
        if (lVar6 != 2) {
          puStack_160 = (undefined1 *)0x35f9cc;
          memcpy(param_2 + 0xe,psVar93,0xb0);
          if ((*(uint *)(param_2[0x11].sa_data + 6) & 0xf000) == 0xc000) {
            unaff_RBP = (char *)(ulong)*(uint *)(param_2[0x11].sa_data + 10);
            pcVar83 = unaff_R12;
code_r0x0035f9e8:
            puStack_160 = (undefined1 *)0x35f9ee;
            _Var70 = geteuid();
            piVar75 = (int *)CONCAT44(extraout_var,_Var70);
            if ((__uid_t)unaff_RBP != _Var70) goto LAB_0035fa7b;
            psVar95 = *(sockaddr **)(param_2[2].sa_data + 6);
            if (psVar95 != (sockaddr *)0x0) goto code_r0x0035fa06;
            piVar75 = (int *)0x1;
            goto LAB_0035fc59;
          }
LAB_0035fa7b:
          puStack_160 = (undefined1 *)0x35fa86;
          piVar75 = malloc(0x32);
          if (piVar75 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
            puStack_160 = &UNK_003608c8;
            FUN_006516ab(1,0x32);
          }
          goto code_r0x0035fa8f;
        }
        uVar74 = *(ulong *)(param_2[3].sa_data + 6);
        switch((uint)uVar74 & 3) {
        case 0:
          cVar67 = *(char *)(uVar74 + 0x10);
          param_2[0x2e].sa_data[8] = '\0';
          break;
        case 1:
          cVar67 = *(char *)(uVar74 + 0x1f);
          param_2[0x2e].sa_data[8] = '\0';
          goto joined_r0x0035fa70;
        case 2:
          puStack_160 = (undefined1 *)0x35fa48;
          cVar67 = (**(code **)(PTR_PTR_00715df0 + 8))(uVar74 >> 0x20);
          uVar74 = *(ulong *)(param_2[3].sa_data + 6);
          param_2[0x2e].sa_data[8] = '\0';
          break;
        case 3:
          param_2[0x2e].sa_data[8] = '\0';
          cVar67 = (char)(uVar74 >> 0x20);
joined_r0x0035fa70:
          if (cVar67 == '\0') goto LAB_0035fb03;
          goto LAB_003607b2;
        }
        if (cVar67 != '\0') goto LAB_003607b2;
LAB_0035fb03:
        if ((1 < ((uint)uVar74 & 3) - 2) && ((uVar74 & 3) != 0)) {
          puStack_160 = &LAB_0035fb1e;
          (**(code **)(uVar74 + 0x17))(uVar74 - 1);
        }
        goto LAB_0035fb1e;
      case '\r':
        *(char *)piVar75 = (char)*piVar75 + (char)piVar75;
        goto code_r0x0035fa8f;
      case '\x0e':
        uVar92._0_2_ = param_2[2].sa_family;
        uVar92._2_1_ = param_2[2].sa_data[0];
        uVar92._3_1_ = param_2[2].sa_data[1];
        pcVar83 = (char *)(ulong)uVar92;
code_r0x0035fa06:
        unaff_R13 = *(sockaddr **)(param_2 + 2);
        psVar94 = (sockaddr *)0x1;
        param_3 = (undefined **)psVar95;
code_r0x0035fa0c:
        *(char *)piVar75 = (char)*piVar75 + (char)piVar75;
        pcVar1 = (char *)((long)ppuVar84 * 5 + -1);
        *pcVar1 = *pcVar1 + (char)ppuVar84;
        puStack_160 = (undefined1 *)0x35fa17;
        piVar75 = (int *)FUN_0064f820(psVar95,psVar94);
        psVar95 = (sockaddr *)param_3;
        if (piVar75 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
          puStack_160 = &LAB_003608d7;
          FUN_006516ab(1,param_3);
        }
        goto code_r0x0035fa20;
      case '\x10':
        goto code_r0x00360a8f;
      case '\x11':
        pcVar83 = (char *)(lVar79 + -0x126f159 + (long)piVar75 * 8);
        *pcVar83 = *pcVar83 + (char)piVar75;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case '\x12':
        ppsVar87 = &psStack_158;
        goto code_r0x00361019;
      case '\x13':
        if (piVar75 != (int *)0x0 && -0x158999 < lVar79) {
          pcVar17 = (code *)swi(3);
          (*pcVar17)();
          return;
        }
        *(int *)(&UNK_001589fb + lVar79) = *(int *)(&UNK_001589fb + lVar79) + -1;
        param_2 = psVar94;
        goto code_r0x00360ab0;
      case '\x14':
        bVar101 = false;
        *(byte *)(param_5 + -0x75) = *(byte *)(param_5 + -0x75) | 0x98;
        goto code_r0x00360ad9;
      case '\x15':
        *(int *)(&UNK_00158923 + lVar79) = *(int *)(&UNK_00158923 + lVar79) + -1;
        goto code_r0x0036103e;
      case '\x16':
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case '\x17':
        goto code_r0x00360b02;
      }
      pcVar83 = unaff_RBP;
code_r0x0035fa20:
      psVar93 = unaff_R13;
      puStack_160 = (undefined1 *)0x35fa32;
      memcpy(piVar75,psVar93,(size_t)psVar95);
LAB_0035fc59:
      unaff_R13 = (sockaddr *)(param_2[1].sa_data + 6);
      *(sockaddr **)(param_2 + 0x19) = psVar95;
      *(int **)(param_2[0x19].sa_data + 6) = piVar75;
      *(sockaddr **)(param_2 + 0x1a) = psVar95;
      lVar79 = *(long *)(param_2[0x10].sa_data + 6);
      *(long *)(param_2[0x1a].sa_data + 6) = *(long *)(param_2 + 0x10);
      param_2[0x1b].sa_family = (short)lVar79;
      param_2[0x1b].sa_data[0] = (char)((ulong)lVar79 >> 0x10);
      param_2[0x1b].sa_data[1] = (char)((ulong)lVar79 >> 0x18);
      param_2[0x1b].sa_data[2] = (char)((ulong)lVar79 >> 0x20);
      param_2[0x1b].sa_data[3] = (char)((ulong)lVar79 >> 0x28);
      param_2[0x1b].sa_data[4] = (char)((ulong)lVar79 >> 0x30);
      param_2[0x1b].sa_data[5] = (char)((ulong)lVar79 >> 0x38);
      psVar96 = (sockaddr *)0x1;
      puStack_160 = (undefined1 *)0x35fc9a;
      uStack_88 = unaff_R13;
      auVar103 = FUN_006bd480();
      param_3 = auVar103._8_8_;
      lVar79 = auVar103._0_8_;
      psVar78 = (sockaddr *)(lVar79 + 1);
      ppuVar84 = (undefined **)0x2;
      unaff_RBP = pcVar83;
      psVar94 = psVar93;
      unaff_R12 = pcVar83;
    } while (SCARRY8(lVar79,1));
    if (999999999 < auVar103._8_4_) {
      bVar101 = SCARRY8((long)psVar78,1);
      psVar78 = (sockaddr *)(lVar79 + 2);
      if (bVar101) goto LAB_0035fd35;
      param_3 = (undefined **)(ulong)(auVar103._8_4_ + 0xc4653600);
    }
    psVar96 = &sStack_138;
    puStack_160 = &LAB_0035fcd2;
    FUN_006e2a20(psVar96,psVar78,param_3,&PTR_s_src_server_rs_00707658);
    ppuVar84 = (undefined **)
               CONCAT44(sStack_138.sa_data._2_4_,
                        CONCAT22(sStack_138.sa_data._0_2_,sStack_138.sa_family));
    param_7 = CONCAT62(sStack_138.sa_data._8_6_,sStack_138.sa_data._6_2_);
    param_8 = CONCAT62(uStack_126,uStack_128);
    param_9 = CONCAT62(uStack_11e,uStack_120);
    param_10 = CONCAT44(uStack_114,CONCAT22(uStack_116,uStack_118));
    param_11 = CONCAT44(uStack_10c,CONCAT22(uStack_10e,uStack_110));
    param_12 = CONCAT44(uStack_104,CONCAT22(uStack_106,uStack_108));
    param_13 = CONCAT44(uStack_fc,CONCAT22(uStack_fe,uStack_100));
    param_14 = CONCAT44(uStack_f4,CONCAT22(uStack_f6,uStack_f8));
    param_15 = CONCAT44(uStack_ec,CONCAT22(uStack_ee,uStack_f0));
    param_16 = CONCAT44(uStack_e4,CONCAT22(uStack_e6,uStack_e8));
    param_17 = CONCAT26(uStack_da,CONCAT24(uStack_dc,CONCAT22(uStack_de,uStack_e0)));
    param_18._0_6_ = CONCAT24(uStack_d4,CONCAT22(uStack_d6,uStack_d8));
    param_18._6_2_ = uStack_d2;
    param_19._0_6_ = CONCAT24(uStack_cc,uStack_d0);
    param_19._6_2_ = uStack_ca;
    param_3 = (undefined **)extraout_RDX;
    psVar94 = psVar78;
    goto LAB_0035fd35;
  case '\t':
    goto LAB_0035fe50;
  case '\n':
  case '\x0f':
code_r0x00360869:
    puStack_160 = &UNK_00360875;
    FUN_0065cd50(&UNK_00707670);
    puStack_160 = &LAB_00360881;
    FUN_0065cd30(&UNK_00707670);
LAB_00360881:
    puStack_160 = (undefined1 *)0x36088d;
    FUN_0065cd50(&PTR_s__work_vendor_tokio_1_54_1_src_ne_007064b0);
code_r0x0036088d:
LAB_003608d7:
                    /* WARNING: Does not return */
    pcVar17 = (code *)invalidInstructionException();
    (*pcVar17)();
  case '\v':
    *(char *)piVar75 = (char)*piVar75 + cVar67;
    goto LAB_0036085a;
  case '\f':
code_r0x0035feac:
    puStack_160 = &UNK_0035feb9;
    FUN_006d2220(&sStack_c8,psVar94,param_3);
    if ((char)sStack_c8 != '\0') {
      param_3 = (undefined **)CONCAT44(uStack_bc,CONCAT13(cStack_bd,CONCAT12(cStack_be,uStack_c0)));
      goto code_r0x003605d5;
    }
    lVar79 = CONCAT17(cStack_bd,CONCAT16(cStack_be,CONCAT24(uStack_c0,uStack_c4)));
    param_7 = CONCAT44(uStack_b8,uStack_bc);
    param_8 = CONCAT44(uStack_b0,uStack_b4);
    param_9 = CONCAT44(uStack_a8,uStack_ac);
    param_10 = CONCAT44(uStack_a0,uStack_a4);
    param_11 = CONCAT44(uStack_98,uStack_9c);
    param_12 = CONCAT44(uStack_90,uStack_94);
    param_13 = CONCAT44((undefined4)uStack_88,uStack_8c);
    param_14 = CONCAT44(uStack_80,uStack_88._4_4_);
    param_15 = CONCAT44(uStack_78,uStack_7c);
    param_16 = CONCAT44(uStack_70,uStack_74);
    param_17 = CONCAT44(uStack_68,CONCAT22(uStack_6a,CONCAT11(uStack_6b,uStack_6c)));
    param_18._0_6_ = CONCAT24(uStack_60,CONCAT22(uStack_62,CONCAT11(uStack_63,uStack_64)));
    param_18._6_2_ = CONCAT11(uStack_5d,uStack_5e);
    param_19._0_6_ =
         (undefined6)
         (CONCAT26(uStack_58,CONCAT24(uStack_5a,CONCAT22(uStack_5c,param_18._6_2_))) >> 0x10);
    pcStack_148 = unaff_R12;
code_r0x003600c3:
    psVar96 = param_2 + 0x27;
    param_2[0x27].sa_family = (short)uStack_54;
    param_2[0x27].sa_data[0] = (char)(uStack_54 >> 0x10);
    param_2[0x27].sa_data[1] = (char)(uStack_54 >> 0x18);
    *(long *)(param_2[0x27].sa_data + 2) = lVar79;
    *(long *)(param_2[0x27].sa_data + 10) = param_7;
    *(undefined8 *)(param_2[0x28].sa_data + 2) = param_8;
    *(undefined8 *)(param_2[0x28].sa_data + 10) = param_9;
    *(undefined8 *)(param_2[0x29].sa_data + 2) = param_10;
    *(undefined8 *)(param_2[0x29].sa_data + 10) = param_11;
    *(undefined8 *)(param_2[0x2a].sa_data + 2) = param_12;
    *(undefined8 *)(param_2[0x2a].sa_data + 10) = param_13;
    *(undefined8 *)(param_2[0x2b].sa_data + 2) = param_14;
    *(long *)(param_2[0x2b].sa_data + 10) = param_15;
    *(undefined8 *)(param_2[0x2c].sa_data + 2) = param_16;
    *(long *)(param_2[0x2c].sa_data + 10) = param_17;
    *(ulong *)(param_2[0x2d].sa_data + 2) = CONCAT26(param_18._6_2_,(undefined6)param_18);
    *(ulong *)(param_2[0x2d].sa_data + 10) = CONCAT26(param_19._6_2_,(undefined6)param_19);
    *(sockaddr **)(param_2[0x25].sa_data + 6) = psVar96;
    unaff_retaddr = (undefined1 *)((long)&param_2[0x26].sa_family + 1);
    *(undefined1 *)((long)&param_2[0x26].sa_family + 1) = 0;
    unaff_R13 = param_2 + 0x23;
code_r0x00360165:
    *(undefined1 *)&param_2[0x26].sa_family = 0;
    puStack_160 = &UNK_0036017e;
    iVar71 = socket(1,0x80801,0);
    if (iVar71 < 0) {
      puStack_160 = &UNK_0036023f;
      puVar80 = (uint *)__errno_location();
      uVar74 = (ulong)*puVar80;
      if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_0070fca8) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_0070fca8;
      }
code_r0x003605b4:
      param_3 = (undefined **)(uVar74 << 0x20 | 2);
LAB_003605bc:
      param_2[0x26].sa_family = 0x100;
      param_25 = param_27;
      param_26 = param_28;
      goto code_r0x003605d5;
    }
    uStack_d6 = 0;
    uStack_d4 = 0;
    uStack_d2 = 0;
    uStack_d0 = 0;
    uStack_cc = 0;
    uStack_e6 = 0;
    uStack_e4 = 0;
    uStack_e0 = 0;
    uStack_de = 0;
    uStack_dc = 0;
    uStack_da = 0;
    uStack_d8 = 0;
    uStack_f6 = 0;
    uStack_f4 = 0;
    uStack_f0 = 0;
    uStack_ee = 0;
    uStack_ec = 0;
    uStack_e8 = 0;
    uStack_106 = 0;
    uStack_104 = 0;
    uStack_100 = 0;
    uStack_fe = 0;
    uStack_fc = 0;
    uStack_f8 = 0;
    uStack_116 = 0;
    uStack_114 = 0;
    uStack_110 = 0;
    uStack_10e = 0;
    uStack_10c = 0;
    uStack_108 = 0;
    uStack_126 = 0;
    uStack_120 = 0;
    uStack_11e = 0;
    uStack_118 = 0;
    sStack_138.sa_data[0] = '\0';
    sStack_138.sa_data[1] = '\0';
    sStack_138.sa_data[2] = '\0';
    sStack_138.sa_data[3] = '\0';
    sStack_138.sa_data[4] = '\0';
    sStack_138.sa_data[5] = '\0';
    sStack_138.sa_data[6] = '\0';
    sStack_138.sa_data[7] = '\0';
    sStack_138.sa_data[8] = '\0';
    sStack_138.sa_data[9] = '\0';
    sStack_138.sa_data[10] = '\0';
    sStack_138.sa_data[0xb] = '\0';
    sStack_138.sa_data[0xc] = '\0';
    sStack_138.sa_data[0xd] = '\0';
    uStack_128 = 0;
    sStack_138.sa_family = 1;
    uVar73._0_2_ = psVar96->sa_family;
    uVar73._2_1_ = psVar96->sa_data[0];
    uVar73._3_1_ = psVar96->sa_data[1];
    uVar74 = (ulong)uVar73;
    __len = 2;
    param_3 = (undefined **)(uVar74 - 2);
    uStack_140 = (sockaddr *)CONCAT44(iVar71,(undefined4)uStack_140);
    param_24 = unaff_R13;
    if ((sockaddr *)param_3 != (sockaddr *)0x0) {
      pcVar83 = psVar96->sa_data + 4;
      if (*pcVar83 == '\0') {
        if ((sockaddr *)0x6c < param_3) goto code_r0x0036084b;
        param_3 = (undefined **)(uVar74 - 3);
        if (*pcVar83 != '\0') {
          if ((sockaddr *)0x6c < param_3) {
            ppuVar84 = &PTR_s__rustc_48a229ceaefd4985c50990b14_00710d60;
            param_1 = (sockaddr *)0x0;
            goto LAB_0036085a;
          }
          goto code_r0x00360288;
        }
        pcVar83 = psVar96->sa_data + 5;
        psVar96 = (sockaddr *)0x1;
      }
      else {
        param_3 = (undefined **)(uVar74 - 3);
        psVar96 = (sockaddr *)0x0;
        if ((sockaddr *)0x6c < param_3) {
          ppuVar84 = &PTR_s__rustc_48a229ceaefd4985c50990b14_00710d60;
          param_1 = psVar96;
          goto LAB_0036085a;
        }
      }
      __n = uVar74 - 3;
      puStack_160 = &UNK_00360216;
      memcpy(sStack_138.sa_data + (long)psVar96,pcVar83,__n);
      __len = 2;
      iVar71 = uStack_140._4_4_;
      if (__n != 0) {
        __len = (int)__n + (3 - (uint)(*pcVar83 == '\0'));
      }
    }
code_r0x00360288:
    uStack_68 = (undefined4)(CONCAT24(uStack_d6,CONCAT22(uStack_d8,uStack_da)) >> 0x10);
    uStack_64 = (undefined1)uStack_d4;
    uStack_63 = (undefined1)((ushort)uStack_d4 >> 8);
    uStack_62 = uStack_d2;
    uStack_60 = (undefined2)uStack_d0;
    uStack_5e = (undefined1)((uint)uStack_d0 >> 0x10);
    uStack_5d = (undefined1)((uint)uStack_d0 >> 0x18);
    uStack_5c = uStack_cc;
    uStack_78 = CONCAT22(uStack_e6,uStack_e8);
    uStack_70 = CONCAT22(uStack_de,uStack_e0);
    uStack_74 = uStack_e4;
    uStack_6c = (undefined1)uStack_dc;
    uStack_6b = (undefined1)((ushort)uStack_dc >> 8);
    uStack_6a = uStack_da;
    uStack_88._0_4_ = CONCAT22(uStack_f6,uStack_f8);
    uStack_80 = CONCAT22(uStack_ee,uStack_f0);
    uStack_88._4_4_ = uStack_f4;
    uStack_7c = uStack_ec;
    sStack_c8 = CONCAT22(sStack_138.sa_data._0_2_,sStack_138.sa_family);
    uStack_a8 = CONCAT22(uStack_116,uStack_118);
    uStack_a0 = CONCAT22(uStack_10e,uStack_110);
    uStack_98 = CONCAT22(uStack_106,uStack_108);
    uStack_90 = CONCAT22(uStack_fe,uStack_100);
    uStack_94 = uStack_104;
    uStack_8c = uStack_fc;
    uStack_a4 = uStack_114;
    uStack_9c = uStack_10c;
    uStack_b8 = (undefined4)CONCAT62(uStack_126,uStack_128);
    uStack_b4 = (uint)((uint6)uStack_126 >> 0x10);
    uStack_b0 = (undefined4)CONCAT62(uStack_11e,uStack_120);
    uStack_ac = (undefined4)((uint6)uStack_11e >> 0x10);
    uStack_c4._0_1_ = sStack_138.sa_data[2];
    uStack_c4._1_1_ = sStack_138.sa_data[3];
    uStack_c4._2_1_ = sStack_138.sa_data[4];
    uStack_c4._3_1_ = sStack_138.sa_data[5];
    uStack_c0._0_1_ = sStack_138.sa_data[6];
    uStack_c0._1_1_ = sStack_138.sa_data[7];
    cStack_be = sStack_138.sa_data[8];
    cStack_bd = sStack_138.sa_data[9];
    uStack_bc = sStack_138.sa_data._10_4_;
    puStack_160 = &UNK_00360326;
    iVar72 = connect(iVar71,&sStack_138,__len);
    if (iVar72 < 0) {
      puStack_160 = &UNK_00360330;
      puVar80 = (uint *)__errno_location();
      uVar74 = (ulong)*puVar80;
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_0070fca8;
      if (*puVar80 != 0x73) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_0070fca8;
        puStack_160 = &UNK_003605b4;
        close(iVar71);
        goto code_r0x003605b4;
      }
    }
    *(undefined1 *)&param_2[0x26].sa_family = 0;
    puStack_160 = (undefined1 *)0x36036b;
    FUN_006f3000(&sStack_c8,iVar71);
    pcVar83 = pcStack_148;
    psVar96 = param_24;
    param_3 = (undefined **)CONCAT44(uStack_bc,CONCAT13(cStack_bd,CONCAT12(cStack_be,uStack_c0)));
    if (CONCAT44(uStack_c4,sStack_c8) == 2) goto LAB_003605bc;
    sStack_138.sa_family = (sa_family_t)uStack_b8;
    sStack_138.sa_data._0_2_ = SUB42((uint)uStack_b8 >> 0x10,0);
    sStack_138.sa_data[2] = (undefined1)uStack_b4;
    sStack_138.sa_data[3] = uStack_b4._1_1_;
    sStack_138.sa_data[4] = uStack_b4._2_1_;
    sStack_138.sa_data[5] = uStack_b4._3_1_;
    sStack_138.sa_data._6_2_ = SUB42(uStack_b0,0);
    sStack_138.sa_data._8_6_ = SUB86(CONCAT44(uStack_ac,uStack_b0) >> 0x10,0);
    param_2[0x23].sa_family = (short)sStack_c8;
    param_2[0x23].sa_data[0] = (char)(sStack_c8 >> 0x10);
    param_2[0x23].sa_data[1] = (char)(sStack_c8 >> 0x18);
    param_2[0x23].sa_data[2] = (char)uStack_c4;
    param_2[0x23].sa_data[3] = (char)(uStack_c4 >> 8);
    param_2[0x23].sa_data[4] = (char)(uStack_c4 >> 0x10);
    param_2[0x23].sa_data[5] = (char)(uStack_c4 >> 0x18);
    *(undefined ***)(param_2[0x23].sa_data + 6) = param_3;
    param_2[0x24].sa_family = (short)uStack_b8;
    param_2[0x24].sa_data[0] = (char)((uint)uStack_b8 >> 0x10);
    param_2[0x24].sa_data[1] = (char)((uint)uStack_b8 >> 0x18);
    param_2[0x24].sa_data[2] = (char)uStack_b4;
    param_2[0x24].sa_data[3] = (char)(uStack_b4 >> 8);
    param_2[0x24].sa_data[4] = (char)(uStack_b4 >> 0x10);
    param_2[0x24].sa_data[5] = (char)(uStack_b4 >> 0x18);
    *(ulong *)(param_2[0x24].sa_data + 6) =
         CONCAT62(sStack_138.sa_data._8_6_,sStack_138.sa_data._6_2_);
    *(sockaddr **)(param_2 + 0x25) = param_24;
    lVar10._0_2_ = param_24[1].sa_family;
    lVar10._2_1_ = param_24[1].sa_data[0];
    lVar10._3_1_ = param_24[1].sa_data[1];
    lVar10._4_1_ = param_24[1].sa_data[2];
    lVar10._5_1_ = param_24[1].sa_data[3];
    lVar10._6_1_ = param_24[1].sa_data[4];
    lVar10._7_1_ = param_24[1].sa_data[5];
    puStack_160 = (undefined1 *)0x3603dc;
    FUN_006e1360(&sStack_c8,lVar10,pcStack_148,1);
    if (cStack_be != -1) {
      if (cStack_be == '\x02') {
        param_3 = (undefined **)CONCAT44(uStack_c4,sStack_c8);
      }
      else {
        if (*(int *)(param_2[0x24].sa_data + 6) == -1) {
                    /* WARNING: Subroutine does not return */
          puStack_160 = &UNK_00360595;
          FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_io_00711e38);
        }
        sStack_138.sa_family = 0;
        sStack_138.sa_data[0] = '\0';
        sStack_138.sa_data[1] = '\0';
        sStack_c8 = 4;
        puStack_160 = (undefined1 *)0x360486;
        iVar71 = getsockopt(*(int *)(param_2[0x24].sa_data + 6),1,4,&sStack_138,&sStack_c8);
        if (iVar71 == -1) {
          puStack_160 = (undefined1 *)0x3604fb;
          piVar75 = __errno_location();
          lVar79 = (long)*piVar75;
        }
        else {
          lVar79 = (long)CONCAT22(sStack_138.sa_data._0_2_,sStack_138.sa_family);
          if (lVar79 == 0) {
            unaff_R12 = *(char **)(param_2 + 0x23);
            param_3 = *(undefined ***)(param_2[0x23].sa_data + 6);
            *(undefined1 *)&param_2[0x26].sa_family = 0;
            param_27._0_2_ = param_2[0x24].sa_family;
            param_27._2_1_ = param_2[0x24].sa_data[0];
            param_27._3_1_ = param_2[0x24].sa_data[1];
            param_27._4_1_ = param_2[0x24].sa_data[2];
            param_27._5_1_ = param_2[0x24].sa_data[3];
            param_27._6_1_ = param_2[0x24].sa_data[4];
            param_27._7_1_ = param_2[0x24].sa_data[5];
            param_28 = *(undefined8 *)(param_2[0x24].sa_data + 6);
            *(undefined1 *)((long)&param_2[0x26].sa_family + 1) = 1;
            if (unaff_R12 == (char *)0xffffffffffffffff) goto LAB_00360407;
            param_2[0x2e].sa_data[2] = '\0';
            param_2[0x2e].sa_data[3] = '\x01';
            param_25 = param_27;
            param_26 = param_28;
            if (unaff_R12 != (char *)0xfffffffffffffffe) goto LAB_003605e9;
            goto LAB_00360439;
          }
        }
        if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
          PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
        }
        param_3 = (undefined **)(lVar79 << 0x20 | 2);
      }
      puStack_160 = (undefined1 *)0x360525;
      FUN_00282350(psVar96);
      goto LAB_003605bc;
    }
    *unaff_retaddr = 3;
LAB_00360407:
    param_2[0x2e].sa_data[3] = '\x03';
    if (*(int *)(param_2[0x1b].sa_data + 6) == 2) {
LAB_00360439:
      param_1->sa_family = 0xffff;
      param_1->sa_data[0] = -1;
      param_1->sa_data[1] = -1;
      param_1->sa_data[2] = -1;
      param_1->sa_data[3] = -1;
      param_1->sa_data[4] = -1;
      param_1->sa_data[5] = -1;
      cVar67 = '\x03';
      goto LAB_0036081c;
    }
    puStack_160 = (undefined1 *)0x360431;
    cVar67 = FUN_006f5e40((uStack_150._7_1_ | (byte)unaff_RBP) & 1,param_2[0x1b].sa_data + 6,pcVar83
                         );
    if (cVar67 != '\0') goto LAB_00360439;
    unaff_R12 = (char *)0xffffffffffffffff;
    goto LAB_003605e9;
  case '\r':
    *(char *)piVar75 = (char)*piVar75 + cVar67;
code_r0x003605d5:
    param_2[0x2e].sa_data[2] = '\0';
    param_2[0x2e].sa_data[3] = '\x01';
    unaff_R12 = (char *)0x2;
LAB_003605e9:
    param_22 = param_25;
    param_23 = param_26;
    psVar96 = (sockaddr *)(param_2[0x1b].sa_data + 6);
    param_20 = unaff_R12;
    param_21 = (sockaddr *)param_3;
code_r0x00360610:
    puStack_160 = (undefined1 *)0x360615;
    FUN_0024f410(psVar96);
    psVar93 = (sockaddr *)param_3;
    if (unaff_R12 != (char *)0xffffffffffffffff) {
code_r0x0036061f:
      if (unaff_R12 == (char *)0x2) {
code_r0x00360625:
        unaff_R12 = (char *)(ulong)((uint)psVar93 & 3);
        puVar82 = &DAT_001589b8;
code_r0x00360633:
                    /* WARNING: Could not recover jumptable at 0x0036063a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)(puVar82 + *(int *)(puVar82 + (long)unaff_R12 * 4)))();
        return;
      }
      puStack_160 = (undefined1 *)0x360657;
      FUN_00282350(&param_20);
    }
LAB_0036078d:
    puStack_160 = (undefined1 *)0x3607a3;
    uVar74 = FUN_006ba2c0(8,&DAT_0016cc4c,0x1c);
LAB_003607a6:
    puStack_160 = &LAB_003607b2;
    FUN_0027e8b0(param_2 + 0x19);
LAB_003607b2:
    param_2[0x2e].sa_data[8] = '\0';
LAB_003607b9:
    if ((param_2[0x2e].sa_data[7] != '\0') && (*(long *)(param_2[1].sa_data + 6) != 0)) {
      puStack_160 = &LAB_003607d3;
      free(*(void **)(param_2 + 2));
    }
    param_2[0x2e].sa_data[7] = '\0';
    lVar79 = 2;
    uVar76 = uVar74;
LAB_003607e0:
    param_1->sa_family = (short)lVar79;
    param_1->sa_data[0] = (char)((ulong)lVar79 >> 0x10);
    param_1->sa_data[1] = (char)((ulong)lVar79 >> 0x18);
    param_1->sa_data[2] = (char)((ulong)lVar79 >> 0x20);
    param_1->sa_data[3] = (char)((ulong)lVar79 >> 0x28);
    param_1->sa_data[4] = (char)((ulong)lVar79 >> 0x30);
    param_1->sa_data[5] = (char)((ulong)lVar79 >> 0x38);
    *(ulong *)(param_1->sa_data + 6) = uVar76;
    param_1[1].sa_family = (undefined2)param_29;
    param_1[1].sa_data[0] = param_29._2_1_;
    param_1[1].sa_data[1] = param_29._3_1_;
    param_1[1].sa_data[2] = param_29._4_1_;
    param_1[1].sa_data[3] = param_29._5_1_;
    param_1[1].sa_data[4] = param_29._6_1_;
    param_1[1].sa_data[5] = param_29._7_1_;
    *(undefined8 *)(param_1[1].sa_data + 6) = param_30;
    param_1[2].sa_family = (undefined2)param_31;
    param_1[2].sa_data[0] = param_31._2_1_;
    param_1[2].sa_data[1] = param_31._3_1_;
    param_1[2].sa_data[2] = param_31._4_1_;
    param_1[2].sa_data[3] = param_31._5_1_;
    param_1[2].sa_data[4] = param_31._6_1_;
    param_1[2].sa_data[5] = param_31._7_1_;
    *(undefined8 *)(param_1[2].sa_data + 6) = param_32;
    param_1[3].sa_family = (undefined2)param_33;
    param_1[3].sa_data[0] = param_33._2_1_;
    param_1[3].sa_data[1] = param_33._3_1_;
    param_1[3].sa_data[2] = param_33._4_1_;
    param_1[3].sa_data[3] = param_33._5_1_;
    param_1[3].sa_data[4] = param_33._6_1_;
    param_1[3].sa_data[5] = param_33._7_1_;
    *(undefined8 *)(param_1[3].sa_data + 6) = param_34;
    param_1[4].sa_family = (undefined2)param_35;
    param_1[4].sa_data[0] = param_35._2_1_;
    param_1[4].sa_data[1] = param_35._3_1_;
    param_1[4].sa_data[2] = param_35._4_1_;
    param_1[4].sa_data[3] = param_35._5_1_;
    param_1[4].sa_data[4] = param_35._6_1_;
    param_1[4].sa_data[5] = param_35._7_1_;
    cVar67 = '\x01';
LAB_0036081c:
    param_2[0x2e].sa_data[6] = cVar67;
    return;
  case '\x0e':
    goto code_r0x00360869;
  case '\x10':
    piVar75 = (int *)((ulong)piVar75 & 0xffffffffffffff58);
    *piVar75 = *piVar75 + (int)piVar75;
    *(char *)&param_1->sa_family = (char)param_1->sa_family + 't';
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '\x11':
                    /* WARNING (jumptable): Read-only address (ram,0x006baee8) is written */
                    /* WARNING: Read-only address (ram,0x006baee8) is written */
    uRam00000000006baee8 = 0x74;
    piVar81 = (int *)((ulong)piVar75 & 0xffffffffffffffc8);
    *piVar81 = *piVar81 + (int)piVar81;
                    /* WARNING (jumptable): Read-only address (ram,0x006baf00) is written */
                    /* WARNING: Read-only address (ram,0x006baf00) is written */
    uRam00000000006baf00 = 0x35;
    piVar75 = (int *)((ulong)piVar75 & 0xffffffffffffffc0);
    *piVar75 = *piVar75 + (int)piVar75;
    *(char *)((long)piVar75 + -0x73) = *(char *)((long)piVar75 + -0x73) + 't';
    param_2 = (sockaddr *)&DAT_000001b8;
    goto code_r0x00360610;
  case '\x12':
    psVar97 = (socklen_t *)((ulong)&sStack_c8 & 0xffffffff);
    psVar96 = param_2;
code_r0x003606cb:
    puStack_160 = (undefined1 *)0x3606d0;
    FUN_006c1660(psVar97,psVar96,param_3);
    if (sStack_c8 == 2) {
      lVar79 = CONCAT44(uStack_bc,CONCAT13(cStack_bd,CONCAT12(cStack_be,uStack_c0)));
      if ((1 < (CONCAT12(cStack_be,uStack_c0) & 3) - 2) && ((uStack_c0 & 3) != 0)) {
        puStack_160 = (undefined1 *)0x360703;
        (**(code **)(lVar79 + 0x17))(lVar79 + -1);
      }
      goto LAB_0036078d;
    }
    if ((((uStack_90 & 0xf000) != 0xc000) ||
        (CONCAT44(uStack_a4,uStack_a8) != *(long *)(param_2[0x1a].sa_data + 6))) ||
       (lVar11._0_2_ = param_2[0x1b].sa_family, lVar11._2_1_ = param_2[0x1b].sa_data[0],
       lVar11._3_1_ = param_2[0x1b].sa_data[1], lVar11._4_1_ = param_2[0x1b].sa_data[2],
       lVar11._5_1_ = param_2[0x1b].sa_data[3], lVar11._6_1_ = param_2[0x1b].sa_data[4],
       lVar11._7_1_ = param_2[0x1b].sa_data[5], CONCAT44(uStack_9c,uStack_a0) != lVar11))
    goto LAB_0036078d;
    lVar12._0_2_ = param_2[2].sa_family;
    lVar12._2_1_ = param_2[2].sa_data[0];
    lVar12._3_1_ = param_2[2].sa_data[1];
    lVar12._4_1_ = param_2[2].sa_data[2];
    lVar12._5_1_ = param_2[2].sa_data[3];
    lVar12._6_1_ = param_2[2].sa_data[4];
    lVar12._7_1_ = param_2[2].sa_data[5];
    puStack_160 = (undefined1 *)0x360774;
    uVar74 = FUN_006ce760(lVar12,*(undefined8 *)(param_2[2].sa_data + 6));
    if (uVar74 != 0) goto LAB_003607a6;
    puStack_160 = (undefined1 *)0x360788;
    FUN_0027e8b0(param_2 + 0x19);
LAB_0035fb1e:
    param_2[0x2e].sa_data[8] = '\0';
    lVar7._0_2_ = param_2[2].sa_family;
    lVar7._2_1_ = param_2[2].sa_data[0];
    lVar7._3_1_ = param_2[2].sa_data[1];
    lVar7._4_1_ = param_2[2].sa_data[2];
    lVar7._5_1_ = param_2[2].sa_data[3];
    lVar7._6_1_ = param_2[2].sa_data[4];
    lVar7._7_1_ = param_2[2].sa_data[5];
    puStack_160 = (undefined1 *)0x35fb41;
    FUN_0021ad30(&sStack_c8,lVar7,*(undefined8 *)(param_2[2].sa_data + 6),
                 &PTR_s_src_server_rs_00707688);
    lVar79 = CONCAT44(uStack_c4,sStack_c8);
    uVar76 = CONCAT44(uStack_bc,CONCAT13(cStack_bd,CONCAT12(cStack_be,uStack_c0)));
    uVar74 = uVar76;
    if (lVar79 == 2) goto LAB_003607b9;
    uStack_128 = (undefined2)uStack_b8;
    uStack_126 = (undefined6)(CONCAT44(uStack_b4,uStack_b8) >> 0x10);
    uStack_120 = (undefined2)uStack_b0;
    uStack_11e = (undefined6)(CONCAT44(uStack_ac,uStack_b0) >> 0x10);
    sStack_138.sa_family = (sa_family_t)sStack_c8;
    sStack_138.sa_data._0_2_ = SUB42(sStack_c8 >> 0x10,0);
    sStack_138.sa_data[2] = (undefined1)uStack_c4;
    sStack_138.sa_data[3] = uStack_c4._1_1_;
    sStack_138.sa_data[4] = uStack_c4._2_1_;
    sStack_138.sa_data[5] = uStack_c4._3_1_;
    sStack_138.sa_data[6] = (undefined1)uStack_c0;
    sStack_138.sa_data[7] = uStack_c0._1_1_;
    sStack_138.sa_data._8_6_ = SUB86(uVar76 >> 0x10,0);
    lVar8._0_2_ = param_2[2].sa_family;
    lVar8._2_1_ = param_2[2].sa_data[0];
    lVar8._3_1_ = param_2[2].sa_data[1];
    lVar8._4_1_ = param_2[2].sa_data[2];
    lVar8._5_1_ = param_2[2].sa_data[3];
    lVar8._6_1_ = param_2[2].sa_data[4];
    lVar8._7_1_ = param_2[2].sa_data[5];
    puStack_160 = (undefined1 *)0x35fb87;
    FUN_006c1660(&sStack_c8,lVar8,*(undefined8 *)(param_2[2].sa_data + 6));
    if (sStack_c8 == 2) {
      uVar74 = CONCAT44(uStack_bc,CONCAT13(cStack_bd,CONCAT12(cStack_be,uStack_c0)));
LAB_0035fbf8:
      puStack_160 = (undefined1 *)0x35fc02;
      FUN_00282350(&sStack_138);
      goto LAB_003607b9;
    }
    param_2[0x2e].sa_data[7] = '\0';
    lVar9._0_2_ = param_2[2].sa_family;
    lVar9._2_1_ = param_2[2].sa_data[0];
    lVar9._3_1_ = param_2[2].sa_data[1];
    uVar29 = param_2[2].sa_data[2];
    uVar36 = param_2[2].sa_data[3];
    uVar44 = param_2[2].sa_data[4];
    uVar52 = param_2[2].sa_data[5];
    uVar48 = CONCAT11(uVar52,uVar44);
    uVar40 = CONCAT21(uVar48,uVar36);
    lVar9._4_4_ = CONCAT31(uVar40,uVar29);
    uVar77 = *(undefined8 *)(param_2[2].sa_data + 6);
    sStack_c8 = (socklen_t)*(undefined8 *)(param_2[1].sa_data + 6);
    uStack_c4 = (uint)((ulong)*(undefined8 *)(param_2[1].sa_data + 6) >> 0x20);
    uStack_b8 = (undefined4)uVar77;
    uStack_b4 = (uint)((ulong)uVar77 >> 0x20);
    uStack_b0 = uStack_a8;
    uStack_ac = uStack_a4;
    uStack_a8 = uStack_a0;
    uStack_a4 = uStack_9c;
    puStack_160 = (undefined1 *)0x35fbe0;
    uStack_c0 = (undefined2)lVar9;
    cStack_be = lVar9._2_1_;
    cStack_bd = lVar9._3_1_;
    uStack_bc = lVar9._4_4_;
    uVar74 = FUN_006cf280(lVar9,uVar77,0x180);
    if (uVar74 != 0) {
      puStack_160 = (undefined1 *)0x35fbf5;
      FUN_0027e8b0(&sStack_c8);
      goto LAB_0035fbf8;
    }
    param_29 = CONCAT62(uStack_126,uStack_128);
    param_30 = CONCAT62(uStack_11e,uStack_120);
    param_31 = CONCAT44(uStack_c4,sStack_c8);
    param_32 = CONCAT44(uStack_bc,CONCAT13(cStack_bd,CONCAT12(cStack_be,uStack_c0)));
    param_33 = CONCAT44(uStack_b4,uStack_b8);
    param_34 = CONCAT44(uStack_ac,uStack_b0);
    param_35 = CONCAT44(uStack_a4,uStack_a8);
    param_2[0x2e].sa_data[7] = '\0';
    goto LAB_003607e0;
  case '\x13':
    *(int *)param_1 = *(int *)param_1 + -1;
    *(char *)piVar75 = (char)*piVar75 + cVar67;
    goto code_r0x0036061f;
  case '\x14':
    puVar82 = (undefined *)(ulong)((int)piVar75 - 0x207c7b);
    goto code_r0x00360633;
  case '\x15':
                    /* WARNING: Could not emulate address calculation at 0x0035f950 */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_001589c8 + *(int *)(&DAT_001589c8 + (long)piVar75 * 4)))();
    return;
  case '\x16':
                    /* WARNING (jumptable): Read-only address (ram,0x0016cc2a) is written */
                    /* WARNING: Read-only address (ram,0x0016cc2a) is written */
    DAT_0016cc2a = cVar67 + 't' + bVar101;
code_r0x0035fa8f:
    piVar75[8] = 0x6e776f20;
    piVar75[9] = 0x55206465;
    piVar75[10] = 0x2078696e;
    piVar75[0xb] = 0x6b636f73;
    piVar75[4] = 0x61207374;
    piVar75[5] = 0x6920646e;
    piVar75[6] = 0x6f6e2073;
    piVar75[7] = 0x6e612074;
    piVar75[0] = 0x6b636f73;
    piVar75[1] = 0x70207465;
    piVar75[2] = 0x20687461;
    piVar75[3] = 0x73697865;
    *(undefined2 *)(piVar75 + 0xc) = 0x7465;
    sStack_c8 = 0x32;
    uStack_c4 = 0;
    uStack_c0 = (ushort)piVar75;
    cStack_be = (char)((ulong)piVar75 >> 0x10);
    cStack_bd = (char)((ulong)piVar75 >> 0x18);
    uStack_bc = (undefined4)((ulong)piVar75 >> 0x20);
    uStack_b8 = 0x32;
    uStack_b4 = 0;
    puStack_160 = (undefined1 *)0x35fae7;
    uVar74 = FUN_006d4f60(0x15,&sStack_c8);
    goto LAB_003607b2;
  case '\x17':
    param_1->sa_family = (short)piVar75;
    param_1->sa_data[0] = (char)((ulong)piVar75 >> 0x10);
    param_1->sa_data[1] = (char)((ulong)piVar75 >> 0x18);
    cVar67 = (cVar67 + -1) - bVar101;
    pcVar83 = (char *)CONCAT71((int7)((ulong)piVar75 >> 8),cVar67);
    *pcVar83 = *pcVar83 + cVar67;
    psVar93 = param_2;
    pcVar83 = unaff_R12;
    goto code_r0x0035f9e8;
  case '\x18':
    goto code_r0x0035fa0c;
  case '\x19':
    (&UNK_0018732f)[uVar74] = (&UNK_0018732f)[uVar74] + cVar67;
    *(char *)piVar75 = (char)*piVar75 + cVar67;
    if (((char)*piVar75 != '\0') && (*(long *)(param_2[1].sa_data + 6) != 0)) {
      puStack_160 = &LAB_00360a86;
      free(*(void **)(param_2 + 2));
    }
    param_2[0x2e].sa_data[6] = '\x02';
    param_2[0x2e].sa_data[7] = '\0';
code_r0x00360a8f:
                    /* WARNING: Subroutine does not return */
    puStack_160 = &LAB_00360a97;
    _Unwind_Resume(param_1);
  case '\x1a':
    UNK_0015891b = 0;
    DAT_0016cc2a = 't';
    uRam00000000006baee8 = 0;
    uRam00000000006baf00 = 0xc1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '\x1b':
    goto code_r0x00361003;
  case '\x1c':
    UNK_0015891b = 0;
    DAT_0016cc2a = 't';
    uRam00000000006baee8 = 0;
    uRam00000000006baf00 = 0xc1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '\x1d':
code_r0x00360ab0:
    ppsVar85 = (sockaddr **)&puStack_160;
    ppuVar88 = &puStack_160;
    ppsVar89 = (sockaddr **)&puStack_160;
    ppsVar87 = (sockaddr **)&puStack_160;
    pcVar83 = (char *)((long)&switchD_00360acd::switchdataD_001589d8 +
                      (long)(int)(&switchD_00360acd::switchdataD_001589d8)
                                 [(byte)param_2[6].sa_data[6]]);
    uStack_150 = psVar96;
    puStack_160 = (undefined1 *)&psStack_158;
    ppsVar86 = &psStack_158;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch(param_2[6].sa_data[6]) {
    case '\0':
      pcVar83 = *(char **)(param_2->sa_data + 6);
      param_3 = (undefined **)(*(long *)(*(long *)param_2 + 0x10) + 0x80);
      psVar96 = param_2 + 1;
      sStack_138.sa_family = (sa_family_t)psVar96;
      sStack_138.sa_data._0_2_ = SUB82((ulong)psVar96 >> 0x10,0);
      sStack_138.sa_data._2_4_ = SUB84((ulong)psVar96 >> 0x20,0);
      *(undefined ***)(param_2 + 1) = param_3;
      *(char **)(param_2[1].sa_data + 6) = pcVar83;
      uStack_140 = param_2 + 6;
      *(undefined1 *)&param_2[6].sa_family = 0;
      *(undefined ***)(param_2 + 2) = param_3;
      param_2[2].sa_data[6] = '\0';
      param_2[2].sa_data[7] = '\0';
      param_2[2].sa_data[8] = '\0';
      param_2[2].sa_data[9] = '\0';
      param_2[2].sa_data[10] = '\0';
      param_2[2].sa_data[0xb] = '\0';
      param_2[2].sa_data[0xc] = '\0';
      param_2[2].sa_data[0xd] = '\0';
      param_2[3].sa_family = 0;
      param_2[3].sa_data[0] = '\0';
      param_2[3].sa_data[1] = '\0';
      param_2[3].sa_data[2] = '\0';
      param_2[3].sa_data[3] = '\0';
      param_2[3].sa_data[4] = '\0';
      param_2[3].sa_data[5] = '\0';
      param_2[3].sa_data[6] = '\0';
      param_2[3].sa_data[7] = '\0';
      param_2[3].sa_data[8] = '\0';
      param_2[3].sa_data[9] = '\0';
      param_2[3].sa_data[10] = '\0';
      param_2[3].sa_data[0xb] = '\0';
      param_2[3].sa_data[0xc] = '\0';
      param_2[3].sa_data[0xd] = '\0';
      break;
    case '\x02':
      puStack_160 = (undefined1 *)&psStack_158;
      FUN_0065cd50(&PTR_s__work_vendor_tokio_1_54_1_src_ru_007076a0);
    case '\x01':
      goto code_r0x0036107a;
    case '\x03':
      puStack_160 = (undefined1 *)&psStack_158;
code_r0x00360b02:
      *(sockaddr **)((long)ppsVar85 + 0x20) = param_2 + 6;
      pcVar83 = (char *)(ulong)(byte)param_2[6].sa_family;
      *(sockaddr **)((long)ppsVar85 + 0x28) = param_2 + 1;
      ppsVar86 = (sockaddr **)puStack_160;
    case '\x04':
      puStack_160 = (undefined1 *)ppsVar86;
                    /* WARNING: Could not recover jumptable at 0x00360b22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((long)&UINT_001589e8 + (long)(int)(&UINT_001589e8)[(long)pcVar83]))();
      return;
    case '\x05':
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case '\x06':
      *(undefined2 *)(unaff_RBP + (long)(psVar96[0x3d8d480].sa_data + -2)) = in_FPUStatusWord;
      puStack_160 = (undefined1 *)&psStack_158;
code_r0x0036107a:
      FUN_0065cd30();
      FUN_0065cd50(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00707b68);
LAB_00361099:
                    /* WARNING: Does not return */
      pcVar17 = (code *)invalidInstructionException();
      (*pcVar17)();
    case '\a':
      *pcVar83 = *pcVar83 + (char)pcVar83;
    }
    *(char **)(param_2[4].sa_data + 6) = pcVar83;
    *(undefined1 *)&param_2[5].sa_family = 0;
    param_2[5].sa_data[6] = '\0';
    pcVar83 = param_2[2].sa_data + 6;
    pcStack_148 = ((sockaddr *)((long)param_3 + 0x10))->sa_data + 6;
    uStack_128 = SUB82((sockaddr *)((long)param_3 + 0x20),0);
    uStack_126 = (undefined6)((ulong)((long)param_3 + 0x20) >> 0x10);
    psStack_158 = (sockaddr *)param_3;
    cVar67 = param_2[5].sa_data[6];
    puStack_160 = (undefined1 *)&psStack_158;
joined_r0x00360b72:
    if (cVar67 == '\0') {
      lVar56._0_2_ = ((sockaddr *)((long)param_3 + 0x10))->sa_family;
      uVar19 = ((sockaddr *)((long)param_3 + 0x10))->sa_data[0];
      uVar23 = ((sockaddr *)((long)param_3 + 0x10))->sa_data[1];
      uVar30 = ((sockaddr *)((long)param_3 + 0x10))->sa_data[2];
      uVar37 = ((sockaddr *)((long)param_3 + 0x10))->sa_data[3];
      uVar45 = ((sockaddr *)((long)param_3 + 0x10))->sa_data[4];
      uVar53 = ((sockaddr *)((long)param_3 + 0x10))->sa_data[5];
      uVar49 = CONCAT11(uVar53,uVar45);
      uVar41 = CONCAT21(uVar49,uVar37);
      uVar33 = CONCAT31(uVar41,uVar30);
      uVar26 = CONCAT41(uVar33,uVar23);
      lVar56._2_6_ = CONCAT51(uVar26,uVar19);
      uVar74 = *(ulong *)(param_2[4].sa_data + 6);
      uVar73 = -((uint)uVar74 & 1) & 5;
      uVar92 = uVar73 + 10;
      if ((uVar74 & 2) == 0) {
        uVar92 = uVar73;
      }
      uVar73 = uVar92 | 0x14;
      if ((uVar74 & 0x10) == 0) {
        uVar73 = uVar92;
      }
      uVar73 = (uint)uVar74 & 0x20 | uVar73;
      unaff_R12 = (char *)(ulong)(uVar73 & (uint)lVar56);
      if (((uint)lVar56 & (uVar73 | 0x80000000)) != 0) {
        uVar90 = (ushort)lVar56._2_6_ & 0x7fff;
        param_2[5].sa_data[6] = '\x02';
        bVar66 = (byte)uVar23 >> 7;
        goto LAB_00360f6a;
      }
      pcVar1 = ((sockaddr *)((long)param_3 + 0x10))->sa_data + 6;
      LOCK();
      if (*(int *)pcVar1 == 0) {
        pcVar1[0] = '\x01';
        pcVar1[1] = '\0';
        pcVar1[2] = '\0';
        pcVar1[3] = '\0';
      }
      UNLOCK();
      if (*(int *)pcVar1 == 0) {
        if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_00360ce0;
LAB_00360e0e:
        bVar68 = FUN_00694c00();
        bVar68 = bVar68 ^ 1;
        param_3 = (undefined **)psStack_158;
      }
      else {
        FUN_00694de0(((sockaddr *)((long)param_3 + 0x10))->sa_data + 6);
        param_3 = (undefined **)psStack_158;
        if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_00360e0e;
LAB_00360ce0:
        bVar68 = 0;
      }
      lVar13._0_2_ = ((sockaddr *)((long)param_3 + 0x10))->sa_family;
      lVar13._2_1_ = ((sockaddr *)((long)param_3 + 0x10))->sa_data[0];
      lVar13._3_1_ = ((sockaddr *)((long)param_3 + 0x10))->sa_data[1];
      lVar13._4_1_ = ((sockaddr *)((long)param_3 + 0x10))->sa_data[2];
      lVar13._5_1_ = ((sockaddr *)((long)param_3 + 0x10))->sa_data[3];
      lVar13._6_1_ = ((sockaddr *)((long)param_3 + 0x10))->sa_data[4];
      lVar13._7_1_ = ((sockaddr *)((long)param_3 + 0x10))->sa_data[5];
      uVar91 = (uint)lVar13;
      uVar100 = -((int)uVar91 >> 0x1f);
      psVar93 = (sockaddr *)(ulong)uVar100;
      bVar66 = (byte)uVar100;
      uVar92 = 0x3f;
      if (uVar100 == 0) {
        uVar92 = uVar91;
      }
      unaff_R12 = (char *)(ulong)(uVar73 & uVar92);
      if ((uVar73 & uVar92) != 0 || uVar100 != 0) {
        uVar92 = uVar91 >> 0x10 & 0x7fff;
        unaff_RBP = (char *)(ulong)uVar92;
        uVar90 = (ushort)uVar92;
        param_2[5].sa_data[6] = '\x02';
        if ((bVar68 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
          cVar67 = FUN_00694c00();
          if (cVar67 == '\0') {
            psStack_158[1].sa_data[10] = '\x01';
          }
        }
        LOCK();
        iVar71 = *(int *)pcStack_148;
        pcStack_148[0] = '\0';
        pcStack_148[1] = '\0';
        pcStack_148[2] = '\0';
        pcStack_148[3] = '\0';
        UNLOCK();
        if (iVar71 != 2) goto LAB_00360f67;
        psVar96 = (sockaddr *)0xca;
        param_3 = (undefined **)&DAT_00000081;
        ppsVar87 = (sockaddr **)&puStack_160;
        goto code_r0x00361019;
      }
      auVar103 = (*(code *)**(undefined8 **)
                             CONCAT62(sStack_138.sa_data._8_6_,sStack_138.sa_data._6_2_))
                           (((undefined8 *)
                            CONCAT62(sStack_138.sa_data._8_6_,sStack_138.sa_data._6_2_))[1]);
      lVar79 = *(long *)(param_2[3].sa_data + 6);
      lVar14._0_2_ = param_2[4].sa_family;
      lVar14._2_1_ = param_2[4].sa_data[0];
      lVar14._3_1_ = param_2[4].sa_data[1];
      lVar14._4_1_ = param_2[4].sa_data[2];
      lVar14._5_1_ = param_2[4].sa_data[3];
      lVar14._6_1_ = param_2[4].sa_data[4];
      lVar14._7_1_ = param_2[4].sa_data[5];
      *(undefined1 (*) [16])(param_2[3].sa_data + 6) = auVar103;
      uStack_120 = SUB82(pcVar83,0);
      uStack_11e = (undefined6)((ulong)pcVar83 >> 0x10);
      plVar5 = *(long **)(psStack_158 + 2);
      if (plVar5 == (long *)pcVar83) {
        FUN_006d5afb(CONCAT62(uStack_126,uStack_128),&uStack_120);
        goto LAB_00361099;
      }
      *(long **)(param_2 + 3) = plVar5;
      param_2[2].sa_data[6] = '\0';
      param_2[2].sa_data[7] = '\0';
      param_2[2].sa_data[8] = '\0';
      param_2[2].sa_data[9] = '\0';
      param_2[2].sa_data[10] = '\0';
      param_2[2].sa_data[0xb] = '\0';
      param_2[2].sa_data[0xc] = '\0';
      param_2[2].sa_data[0xd] = '\0';
      if (plVar5 != (long *)0x0) {
        *plVar5 = (long)pcVar83;
      }
      *(char **)(psStack_158 + 2) = pcVar83;
      if (*(long *)(psStack_158[2].sa_data + 6) == 0) {
        *(char **)(psStack_158[2].sa_data + 6) = pcVar83;
        param_2[5].sa_data[6] = '\x01';
      }
      else {
        param_2[5].sa_data[6] = '\x01';
      }
      if (lVar79 != 0) {
        (**(code **)(lVar79 + 0x18))(lVar14);
      }
      if ((bVar68 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
        cVar67 = FUN_00694c00();
        if (cVar67 == '\0') {
          psStack_158[1].sa_data[10] = '\x01';
        }
      }
      pcVar1 = psStack_158[1].sa_data + 6;
      LOCK();
      iVar71 = *(int *)pcVar1;
      pcVar1[0] = '\0';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
      UNLOCK();
      param_3 = (undefined **)psStack_158;
    }
    else {
      if (cVar67 != '\x01') {
        lVar79._0_2_ = ((sockaddr *)((long)param_3 + 0x10))->sa_family;
        uVar20 = ((sockaddr *)((long)param_3 + 0x10))->sa_data[0];
        uVar24 = ((sockaddr *)((long)param_3 + 0x10))->sa_data[1];
        uVar31 = ((sockaddr *)((long)param_3 + 0x10))->sa_data[2];
        uVar38 = ((sockaddr *)((long)param_3 + 0x10))->sa_data[3];
        uVar46 = ((sockaddr *)((long)param_3 + 0x10))->sa_data[4];
        uVar54 = ((sockaddr *)((long)param_3 + 0x10))->sa_data[5];
        uVar50 = CONCAT11(uVar54,uVar46);
        uVar42 = CONCAT21(uVar50,uVar38);
        uVar34 = CONCAT31(uVar42,uVar31);
        uVar27 = CONCAT41(uVar34,uVar24);
        lVar79._2_6_ = CONCAT51(uVar27,uVar20);
        uVar90 = (ushort)lVar79._2_6_ & 0x7fff;
        uVar74 = *(ulong *)(param_2[4].sa_data + 6);
        uVar73 = -((uint)uVar74 & 1) & 5;
        uVar92 = uVar73 + 10;
        if ((uVar74 & 2) == 0) {
          uVar92 = uVar73;
        }
        uVar73 = uVar92 | 0x14;
        if ((uVar74 & 0x10) == 0) {
          uVar73 = uVar92;
        }
        unaff_R12 = (char *)(ulong)((uVar73 | (uint)uVar74 & 0x20) & (uint)lVar79);
        bVar66 = (byte)uVar24 >> 7;
        ppuVar88 = &puStack_160;
        goto LAB_00360f6a;
      }
      pcVar1 = ((sockaddr *)((long)param_3 + 0x10))->sa_data + 6;
      LOCK();
      if (*(int *)pcVar1 == 0) {
        pcVar1[0] = '\x01';
        pcVar1[1] = '\0';
        pcVar1[2] = '\0';
        pcVar1[3] = '\0';
      }
      UNLOCK();
      if (*(int *)pcVar1 == 0) {
        if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_00360bcd;
LAB_00360c3c:
        bVar66 = FUN_00694c00();
        bVar66 = bVar66 ^ 1;
        cVar67 = (char)param_2[5].sa_family;
        param_3 = (undefined **)psStack_158;
      }
      else {
        FUN_00694de0(((sockaddr *)((long)param_3 + 0x10))->sa_data + 6);
        param_3 = (undefined **)psStack_158;
        if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_00360c3c;
LAB_00360bcd:
        bVar66 = 0;
        cVar67 = (char)param_2[5].sa_family;
      }
      if (cVar67 == '\0') goto LAB_00360e9d;
      param_2[5].sa_data[6] = '\x02';
      if ((bVar66 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
        cVar67 = FUN_00694c00();
        param_3 = (undefined **)psStack_158;
        if (cVar67 == '\0') {
          psStack_158[1].sa_data[10] = '\x01';
        }
      }
      pcVar1 = ((sockaddr *)((long)param_3 + 0x10))->sa_data + 6;
      LOCK();
      iVar71 = *(int *)pcVar1;
      pcVar1[0] = '\0';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
      UNLOCK();
    }
    if (iVar71 == 2) {
      syscall(0xca,((sockaddr *)((long)param_3 + 0x10))->sa_data + 6,0x81,1);
      cVar67 = param_2[5].sa_data[6];
      param_3 = (undefined **)psStack_158;
    }
    else {
      cVar67 = param_2[5].sa_data[6];
    }
    goto joined_r0x00360b72;
  case '\x1e':
code_r0x00361019:
    bVar66 = (byte)psVar93;
    uVar90 = (ushort)unaff_RBP;
    pcVar83 = (char *)((long)&((sockaddr *)((long)param_3 + 0x80))->sa_family + 1);
    *pcVar83 = *pcVar83 + (char)((ulong)param_2 >> 8);
    *(undefined8 *)((long)ppsVar87 + -8) = 0x36102c;
    syscall((long)psVar96);
LAB_00360f67:
    ppuVar88 = (undefined1 **)ppsVar87;
LAB_00360f6a:
    puVar99 = *(undefined8 **)((long)ppuVar88 + 0x10);
    *(undefined8 *)((long)ppuVar88 + -8) = 0x360f78;
    FUN_006f74b0(param_2 + 2);
    if (*(long *)(param_2[3].sa_data + 6) != 0) {
      lVar16._0_2_ = param_2[4].sa_family;
      lVar16._2_1_ = param_2[4].sa_data[0];
      lVar16._3_1_ = param_2[4].sa_data[1];
      lVar16._4_1_ = param_2[4].sa_data[2];
      lVar16._5_1_ = param_2[4].sa_data[3];
      lVar16._6_1_ = param_2[4].sa_data[4];
      lVar16._7_1_ = param_2[4].sa_data[5];
      pcVar17 = *(code **)(*(long *)(param_2[3].sa_data + 6) + 0x18);
      *(undefined8 *)((long)ppuVar88 + -8) = 0x360f88;
      (*pcVar17)(lVar16);
    }
    **(undefined1 **)((long)ppuVar88 + 0x20) = 1;
    if (bVar66 == 0) {
      uVar69 = 0;
    }
    else {
      *(undefined8 *)((long)ppuVar88 + -8) = 0x360fab;
      unaff_R12 = (char *)FUN_006ba2c0(0x29,&DAT_0018e0f7,0x38);
      uVar69 = 2;
    }
    *puVar99 = unaff_R12;
    *(ushort *)(puVar99 + 1) = uVar90;
    cVar67 = '\x01';
    goto LAB_00360fbe;
  case '\x1f':
    goto LAB_00360f13;
  case ' ':
code_r0x00360ad9:
    *(char *)((long)piVar75 + -0x7d) = *(char *)((long)piVar75 + -0x7d) + (char)ppuVar84 + bVar101;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  param_1->sa_family = (short)lVar79;
  param_1->sa_data[0] = (char)((ulong)lVar79 >> 0x10);
  param_1->sa_data[1] = (char)((ulong)lVar79 >> 0x18);
  param_1->sa_data[2] = (char)((ulong)lVar79 >> 0x20);
  param_1->sa_data[3] = (char)((ulong)lVar79 >> 0x28);
  param_1->sa_data[4] = (char)((ulong)lVar79 >> 0x30);
  param_1->sa_data[5] = (char)((ulong)lVar79 >> 0x38);
  *(ulong *)(param_1->sa_data + 6) = uVar74;
  param_1[1].sa_family = (short)lVar102;
  param_1[1].sa_data[0] = (char)((ulong)lVar102 >> 0x10);
  param_1[1].sa_data[1] = (char)((ulong)lVar102 >> 0x18);
  param_1[1].sa_data[2] = (char)((ulong)lVar102 >> 0x20);
  param_1[1].sa_data[3] = (char)((ulong)lVar102 >> 0x28);
  param_1[1].sa_data[4] = (char)((ulong)lVar102 >> 0x30);
  param_1[1].sa_data[5] = (char)((ulong)lVar102 >> 0x38);
  cVar67 = '\x01';
LAB_0035f7f9:
  param_2[6].sa_data[6] = cVar67;
  return;
code_r0x0035f81a:
  puStack_160 = &LAB_0035f826;
  uVar77 = FUN_0065cd30(&UNK_007075b0);
  param_2[6].sa_data[6] = '\x02';
                    /* WARNING: Subroutine does not return */
  puStack_160 = &LAB_0035f869;
  _Unwind_Resume(uVar77);
LAB_00360e9d:
  puVar99 = *(undefined8 **)(param_2[3].sa_data + 6);
  if (puVar99 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00713040);
  }
  puVar15 = *(undefined8 **)CONCAT62(sStack_138.sa_data._8_6_,sStack_138.sa_data._6_2_);
  lVar102._0_2_ = param_2[4].sa_family;
  lVar102._2_1_ = param_2[4].sa_data[0];
  lVar102._3_1_ = param_2[4].sa_data[1];
  lVar102._4_1_ = param_2[4].sa_data[2];
  lVar102._5_1_ = param_2[4].sa_data[3];
  lVar102._6_1_ = param_2[4].sa_data[4];
  lVar102._7_1_ = param_2[4].sa_data[5];
  if (puVar99 != puVar15 ||
      lVar102 != ((long *)CONCAT62(sStack_138.sa_data._8_6_,sStack_138.sa_data._6_2_))[1]) {
    auVar103 = (*(code *)*puVar15)();
    (*(code *)puVar99[3])(lVar102);
    *(undefined1 (*) [16])(param_2[3].sa_data + 6) = auVar103;
  }
  ppsVar86 = (sockaddr **)&puStack_160;
  if ((bVar66 == 0) &&
     (ppsVar86 = (sockaddr **)&puStack_160, (DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
    cVar67 = FUN_00694c00();
    ppsVar86 = (sockaddr **)&puStack_160;
    if (cVar67 == '\0') {
code_r0x0036103e:
      *(undefined1 *)(*(long *)((long)ppsVar89 + 8) + 0x1c) = 1;
      ppsVar86 = ppsVar89;
    }
  }
  psVar94 = *(sockaddr **)((long)ppsVar86 + 0x18);
  LOCK();
  iVar71._0_2_ = psVar94->sa_family;
  iVar71._2_1_ = psVar94->sa_data[0];
  iVar71._3_1_ = psVar94->sa_data[1];
  psVar94->sa_family = 0;
  psVar94->sa_data[0] = '\0';
  psVar94->sa_data[1] = '\0';
  UNLOCK();
  if (iVar71 == 2) {
    param_1 = (sockaddr *)0xca;
    param_3 = (undefined **)&DAT_00000081;
    ppsVar65 = ppsVar86;
code_r0x00361003:
    ppsVar86 = ppsVar65;
    *(undefined8 *)((long)ppsVar86 + -8) = 0x361010;
    syscall((long)param_1,psVar94,param_3,1);
  }
LAB_00360f13:
  **(undefined1 **)((long)ppsVar86 + 0x20) = 3;
  cVar67 = '\x03';
  uVar69 = 0xff;
  puVar99 = *(undefined8 **)((long)ppsVar86 + 0x10);
LAB_00360fbe:
  *(undefined1 *)((long)puVar99 + 10) = uVar69;
  param_2[6].sa_data[6] = cVar67;
  return;
}

