// FUN_006b8100

/* WARNING: Instruction at (ram,0x006d98a0) overlaps instruction at (ram,0x006d989d)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Removing unreachable block (ram,0x006c1320) */
/* WARNING: Removing unreachable block (ram,0x006c14c1) */
/* WARNING: Removing unreachable block (ram,0x006b98c5) */
/* WARNING: Removing unreachable block (ram,0x006c2a32) */
/* WARNING: Removing unreachable block (ram,0x006c2a3c) */
/* WARNING: Removing unreachable block (ram,0x006c2a41) */
/* WARNING: Removing unreachable block (ram,0x006c15ec) */
/* WARNING: Removing unreachable block (ram,0x006c2cae) */
/* WARNING: Removing unreachable block (ram,0x006c2cbc) */
/* WARNING: Removing unreachable block (ram,0x006c2cc5) */
/* WARNING: Switch with 1 destination removed at 0x006b9824 */
/* WARNING: Switch with 1 destination removed at 0x006b98b3 */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Exceeded maximum restarts with more pending */

code ******* FUN_006b8100(code **param_1,code *******param_2)

{
  byte *pbVar1;
  char *pcVar2;
  long lVar3;
  char unaff_00084f00;
  undefined8 *unaff_0008ae00;
  undefined1 auVar4 [16];
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  code cVar11;
  code cVar13;
  byte bVar14;
  char cVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  undefined4 extraout_var;
  undefined8 uVar19;
  long lVar20;
  code *******pppppppcVar21;
  undefined7 uVar26;
  code cVar12;
  code **ppcVar22;
  undefined1 *__ptr;
  undefined **ppuVar23;
  int *piVar24;
  code *******extraout_RAX;
  code *******pppppppcVar25;
  code *******pppppppcVar27;
  code ******ppppppcVar28;
  code **unaff_RBX;
  undefined8 *puVar30;
  undefined8 *puVar29;
  undefined1 *puVar31;
  code ******__s2;
  code *******pppppppcVar32;
  undefined8 *puVar33;
  code *pcVar34;
  long *plVar35;
  code *pcVar36;
  uint uVar37;
  code ******unaff_R12;
  code *******unaff_R13;
  code *******unaff_R14;
  undefined **ppuVar38;
  ulong uVar39;
  ulong uVar40;
  code *******unaff_R15;
  bool bVar41;
  char cVar53;
  char cVar54;
  char cVar55;
  undefined1 uVar56;
  undefined1 in_XMM0 [16];
  undefined1 auVar49 [16];
  undefined1 auVar48 [16];
  undefined1 auVar47 [16];
  undefined1 auVar46 [16];
  undefined1 auVar45 [16];
  undefined1 auVar44 [16];
  undefined1 auVar43 [16];
  undefined1 auVar42 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  char in_XMM1_Bh;
  char in_XMM1_Bi;
  char in_XMM1_Bj;
  char in_XMM1_Bk;
  char in_XMM1_Bl;
  char in_XMM1_Bm;
  char in_XMM1_Bn;
  char in_XMM1_Bo;
  char in_XMM1_Bp;
  undefined1 in_XMM2 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  long alStack_820 [203];
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  code ******ppppppcStack_1c0;
  undefined8 uStack_1b8;
  code ******appppppcStack_1b0 [9];
  code **ppcVar60;
  undefined1 auStack_f8 [64];
  code *pcStack_b0;
  code **ppcStack_a8;
  undefined1 uStack_a0;
  undefined8 uStack_80;
  undefined2 uStack_78;
  undefined1 uStack_76;
  undefined1 uStack_75;
  undefined4 uStack_74;
  long in_stack_ffffffffffffff90;
  long in_stack_ffffffffffffff98;
  undefined8 uStack_60;
  code *******pppppppcStack_58;
  undefined8 uStack_50;
  code *******in_stack_ffffffffffffffb8;
  long *in_stack_ffffffffffffffc0;
  code *******in_stack_ffffffffffffffc8;
  code *******in_stack_ffffffffffffffd0;
  code *in_stack_ffffffffffffffd8;
  undefined8 uStack_20;
  
  auVar59._8_8_ = unaff_RBX;
  auVar59._0_8_ = unaff_R13;
  auVar57._8_8_ = in_stack_ffffffffffffff90;
  auVar57._0_8_ = unaff_R13;
  puVar33 = (undefined8 *)((long)register0x00000020 + -8);
  puVar31 = (undefined1 *)((long)register0x00000020 + -0x18);
  puVar29 = (undefined8 *)((long)register0x00000020 + -0x18);
  cVar13 = *(code *)param_1;
  uVar39 = (ulong)(byte)cVar13;
  pcVar34 = (code *)(uVar39 - 5);
  if (uVar39 < 6) {
    pcVar34 = (code *)0x0;
  }
  cVar12 = *(code *)param_2;
  pppppppcVar25 = (code *******)(ulong)(byte)cVar12;
  pcVar36 = (code *)((long)pppppppcVar25 + -5);
  if (pppppppcVar25 < &DAT_00000006) {
    pcVar36 = (code *)0x0;
  }
  if (pcVar34 != pcVar36) {
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
    return (code *******)0x0;
  }
  if (pcVar34 != (code *)0x0) {
    if ((int)pcVar34 != 4) {
      ram0x001609e3 = (code *)0x55263a0055259000;
      UINT_001609ec._1_1_ = 0x23;
      _UNK_00160a6f = 0x55771600;
      uRam00000000006e338d = 1;
      uRam00000000006e33c7 = 0x24;
      uRam00000000006e33cf = 0x24;
      return (code *******)0x1;
    }
code_r0x006b8139:
    ppppppcVar28 = (code ******)param_1[2];
    if (ppppppcVar28 != param_2[2]) {
      uRam00000000006e33cf = 0x24;
      uRam00000000006e33c7 = 0x24;
      uRam00000000006e338d = 1;
      _UNK_00160a6f = 0x55771600;
      UINT_001609ec._1_1_ = 0x23;
      ram0x001609e3 = (code *)0x55263a0055259000;
                    /* WARNING: Read-only address (ram,0x001609e3) is written */
                    /* WARNING: Read-only address (ram,0x001609ed) is written */
                    /* WARNING: Read-only address (ram,0x00160a6f) is written */
                    /* WARNING: Read-only address (ram,0x006e338d) is written */
                    /* WARNING: Read-only address (ram,0x006e33c7) is written */
                    /* WARNING: Read-only address (ram,0x006e33cf) is written */
      return (code *******)0x0;
    }
    __s2 = param_2[1];
    pcVar34 = param_1[1];
code_r0x006b814b:
    uStack_20 = (code **)0x6b8151;
    iVar16 = bcmp(pcVar34,__s2,(size_t)ppppppcVar28);
    uVar19 = CONCAT44(extraout_var,iVar16);
    bVar41 = iVar16 == 0;
code_r0x006b8153:
                    /* WARNING: Read-only address (ram,0x001609e3) is written */
                    /* WARNING: Read-only address (ram,0x001609ed) is written */
                    /* WARNING: Read-only address (ram,0x00160a6f) is written */
                    /* WARNING: Read-only address (ram,0x006e338d) is written */
                    /* WARNING: Read-only address (ram,0x006e33c7) is written */
                    /* WARNING: Read-only address (ram,0x006e33cf) is written */
    return (code *******)CONCAT71((int7)((ulong)uVar19 >> 8),bVar41);
  }
  if (5 < (byte)cVar12) {
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
    return (code *******)0x1;
  }
  if (cVar13 != cVar12) {
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
    return (code *******)0x0;
  }
  pppppppcVar27 = (code *******)&DAT_00160a60;
  lVar20 = (long)*(int *)(&DAT_00160a60 + uVar39 * 4);
  pppppppcVar21 = (code *******)(&DAT_00160a60 + lVar20);
  bVar41 = pppppppcVar21 == (code *******)0x0;
  cVar11 = SUB81(pppppppcVar21,0);
  uVar26 = (undefined7)((ulong)pppppppcVar21 >> 8);
  plVar35 = (long *)0x0;
  switch(cVar13) {
  case (code)0x0:
  case (code)0x3:
    goto code_r0x006b8139;
  case (code)0x1:
  case (code)0x4:
    if ((code ******)param_1[2] != param_2[2]) {
      ram0x001609e3 = (code *)0x55263a0055259000;
      UINT_001609ec._1_1_ = 0x23;
      _UNK_00160a6f = 0x55771600;
      uRam00000000006e338d = 1;
      uRam00000000006e33c7 = 0x24;
      uRam00000000006e33cf = 0x24;
      return (code *******)0x0;
    }
    uStack_20 = (code **)&UNK_006b8194;
    iVar16 = bcmp(param_1[1],param_2[1],(size_t)param_1[2]);
    if (iVar16 != 0) {
      return (code *******)0x0;
    }
    ppppppcVar28 = (code ******)param_1[4];
    if (ppppppcVar28 != param_2[4]) {
      return (code *******)0x0;
    }
    __s2 = param_2[3];
    pcVar34 = param_1[3];
    goto code_r0x006b814b;
  case (code)0x2:
  case (code)0x5:
    uVar19 = 0;
    bVar41 = *(code *)((long)param_1 + 1) == *(code *)((long)param_2 + 1);
    goto code_r0x006b8153;
  case (code)0x6:
  case (code)0x12:
                    /* WARNING (jumptable): Read-only address (ram,0x00160a6f) is written */
                    /* WARNING: Read-only address (ram,0x00160a6f) is written */
    _UNK_00160a6f = 0x55771601;
  case (code)0x2b:
  case (code)0x64:
    LOCK();
    *(int *)(pppppppcVar25 + 0x9000000) = (int)pppppppcVar21;
    UNLOCK();
code_r0x006b87cc:
    pppppppcVar21 = (code *******)&DAT_00160a78;
code_r0x006b87d2:
                    /* WARNING: Could not recover jumptable at 0x006b87d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pppppppcVar25 =
         (code *******)
         (*(code *)((long)pppppppcVar21 + (long)*(int *)((long)pppppppcVar21 + (long)param_1 * 4)))
                   ();
    return pppppppcVar25;
  case (code)0x7:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
    return (code *******)CONCAT71(uVar26,9);
  default:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
    return (code *******)CONCAT71(uVar26,0x23);
  case (code)0x9:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
    return (code *******)CONCAT71(uVar26,0x1e);
  case (code)0xc:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
    return (code *******)CONCAT71(uVar26,0x1c);
  case (code)0x10:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
    return (code *******)CONCAT71(uVar26,0xb);
  case (code)0x11:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
    return (code *******)CONCAT71(uVar26,0x21);
  case (code)0x15:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
    return (code *******)CONCAT71(uVar26,0x10);
  case (code)0x16:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
    return (code *******)CONCAT71(uVar26,3);
  case (code)0x17:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
    return (code *******)CONCAT71(uVar26,6);
  case (code)0x19:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
    return (code *******)CONCAT71(uVar26,0x19);
  case (code)0x1a:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
    return (code *******)CONCAT71(uVar26,0xd);
  case (code)0x1b:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
    return (code *******)CONCAT71(uVar26,0xc);
  case (code)0x1c:
  case (code)0x1d:
    *(char *)pppppppcVar21 = (char)*(code *)pppppppcVar21 + (char)cVar11;
    pppppppcVar21 = (code *******)&DAT_00160a78;
    goto code_r0x006b87d2;
  case (code)0x1f:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
    return (code *******)CONCAT71(uVar26,0x22);
  case (code)0x20:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
    return (code *******)CONCAT71(uVar26,0xf);
  case (code)0x21:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
    return (code *******)CONCAT71(uVar26,0x14);
  case (code)0x22:
    goto code_r0x006b87db;
  case (code)0x23:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
    return (code *******)CONCAT71(uVar26,0xe);
  case (code)0x24:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
    return (code *******)0x0;
  case (code)0x25:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
    return (code *******)CONCAT71(uVar26,0x28);
  case (code)0x28:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
    return (code *******)CONCAT71(uVar26,8);
  case (code)0x29:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
    return (code *******)CONCAT71(uVar26,0x27);
  case (code)0x2c:
code_r0x006b87db:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
    return (code *******)CONCAT71(uVar26,1);
  case (code)0x2d:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
    return (code *******)CONCAT71(uVar26,4);
  case (code)0x67:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
    return (code *******)CONCAT71(uVar26,2);
  case (code)0x68:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
    return (code *******)CONCAT71(uVar26,0x1f);
  case (code)0x69:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
    return (code *******)CONCAT71(uVar26,0x26);
  case (code)0x6a:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
    return (code *******)CONCAT71(uVar26,0x1a);
  case (code)0x6c:
    goto code_r0x006b87cc;
  case (code)0x6d:
    goto code_r0x006b87de;
  case (code)0x70:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
    return (code *******)CONCAT71(uVar26,0x11);
  case (code)0x73:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
    return (code *******)CONCAT71(uVar26,10);
  case (code)0x74:
    pppppppcVar21 = (code *******)0xffc10148;
    if (bVar41) {
      cRam0000000000914592 = cRam0000000000914592 + -0x6e;
                    /* WARNING: Subroutine does not return */
      uStack_20 = (code **)&LAB_006b8799;
      FUN_00658950();
    }
code_r0x006b87de:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
    return (code *******)CONCAT71((int7)((ulong)pppppppcVar21 >> 8),0x24);
  case (code)0x76:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
    return (code *******)CONCAT71(uVar26,5);
  case (code)0x78:
    goto code_r0x006b87d2;
  case (code)0x79:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x7f:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
    return (code *******)CONCAT71(uVar26,0x13);
  case (code)0x80:
    auVar57 = in_XMM2 ^ in_XMM0;
    uVar39 = CONCAT44(uStack_1c4,uStack_1c8);
    uVar56 = (undefined1)((uint)uStack_1c4 >> 0x18);
    auVar49._8_6_ = 0;
    auVar49._0_8_ = uVar39;
    auVar49[0xe] = uVar56;
    auVar49[0xf] = uVar56;
    uVar56 = (undefined1)((uint)uStack_1c4 >> 0x10);
    auVar48._14_2_ = auVar49._14_2_;
    auVar48._8_5_ = 0;
    auVar48._0_8_ = uVar39;
    auVar48[0xd] = uVar56;
    auVar47._13_3_ = auVar48._13_3_;
    auVar47._8_4_ = 0;
    auVar47._0_8_ = uVar39;
    auVar47[0xc] = uVar56;
    uVar56 = (undefined1)((uint)uStack_1c4 >> 8);
    auVar46._12_4_ = auVar47._12_4_;
    auVar46._8_3_ = 0;
    auVar46._0_8_ = uVar39;
    auVar46[0xb] = uVar56;
    auVar45._11_5_ = auVar46._11_5_;
    auVar45._8_2_ = 0;
    auVar45._0_8_ = uVar39;
    auVar45[10] = uVar56;
    cVar55 = (char)uStack_1c4;
    auVar44._10_6_ = auVar45._10_6_;
    auVar44[8] = 0;
    auVar44._0_8_ = uVar39;
    auVar44[9] = cVar55;
    auVar43._9_7_ = auVar44._9_7_;
    auVar43[8] = cVar55;
    auVar43._0_8_ = uVar39;
    cVar54 = (char)((uint)uStack_1c8 >> 0x18);
    auVar6._4_8_ = auVar43._8_8_;
    auVar6[3] = cVar54;
    auVar6[2] = cVar54;
    cVar53 = (char)((uint)uStack_1c8 >> 0x10);
    auVar6[1] = cVar53;
    auVar6[0] = cVar53;
    cVar15 = (char)((uint)uStack_1c8 >> 8);
    auVar42._4_12_ = auVar6;
    auVar42[3] = cVar15;
    auVar42[2] = cVar15;
    auVar42[0] = (char)uStack_1c8;
    auVar42[1] = auVar42[0];
    pppppppcVar21 = (code *******)(ulong)(cVar55 != '\0');
    auVar5._4_8_ = auVar43._8_8_;
    auVar5._0_4_ = auVar6._0_4_;
    auVar50._0_8_ = auVar5._0_8_ << 0x20;
    auVar50._8_4_ = auVar42._0_4_;
    auVar50._12_4_ = auVar6._0_4_;
    auVar51._0_8_ = (long)CONCAT81(auVar50._8_8_,-(cVar54 == in_XMM1_Bh)) << 0x38;
    auVar51[8] = -(auVar42[0] == in_XMM1_Bi);
    auVar51[9] = -(auVar42[0] == in_XMM1_Bj);
    auVar51[10] = -(cVar15 == in_XMM1_Bk);
    auVar51[0xb] = -(cVar15 == in_XMM1_Bl);
    auVar51[0xc] = -(cVar53 == in_XMM1_Bm);
    auVar51[0xd] = -(cVar53 == in_XMM1_Bn);
    auVar51[0xe] = -(cVar54 == in_XMM1_Bo);
    auVar51[0xf] = -(cVar54 == in_XMM1_Bp);
    auVar52._8_8_ = auVar57._8_8_;
    auVar52._0_8_ =
         ~auVar51._8_8_ &
         (ulong)(CONCAT18(auVar57[7],
                          CONCAT17(auVar57[6],
                                   CONCAT16(auVar57[5],
                                            CONCAT15(auVar57[4],
                                                     CONCAT14(auVar57[3],
                                                              CONCAT13(auVar57[2],
                                                                       CONCAT12(auVar57[1],
                                                                                CONCAT11(auVar57[0],
                                                                                         auVar57[7])
                                                                               ))))))) >> 8);
    auVar57 = psllw(auVar52,0xf);
    auVar57 = packsswb(auVar57,auVar57);
    bVar41 = (byte)(SUB161(auVar57 >> 7,0) & 1 | (SUB161(auVar57 >> 0xf,0) & 1) << 1 |
                    (SUB161(auVar57 >> 0x17,0) & 1) << 2 | (SUB161(auVar57 >> 0x1f,0) & 1) << 3 |
                    (SUB161(auVar57 >> 0x27,0) & 1) << 4 | (SUB161(auVar57 >> 0x2f,0) & 1) << 5 |
                    (SUB161(auVar57 >> 0x37,0) & 1) << 6 | SUB161(auVar57 >> 0x3f,0) << 7) == 0xff;
    break;
  case (code)0x81:
    *(char *)pppppppcVar21 = (char)*(code *)pppppppcVar21 + (char)cVar11;
    unaff_0008ae00 = (undefined8 *)((long)register0x00000020 + -8);
    goto code_r0x006b971e;
  case (code)0x82:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x83:
    *(code *)((long)param_2 + 0xf) = (code)0x0;
    bVar41 = *(code *)((long)param_2 + 0xf) == (code)0x0;
    unaff_00084f00 = '\x1f';
    puVar29 = &uStack_20;
    unaff_0008ae00 = &uStack_20;
    puVar30 = &uStack_20;
    uStack_20 = (code **)((long)register0x00000020 + -8);
    cVar15 = '\x1e';
    do {
      puVar33 = puVar33 + -1;
      puVar30 = puVar30 + -1;
      *puVar30 = *puVar33;
      cVar15 = cVar15 + -1;
    } while ('\0' < cVar15);
    break;
  case (code)0x84:
    if (!bVar41) {
      pcVar34 = (code *)swi(3);
      pppppppcVar25 = (code *******)(*pcVar34)();
      return pppppppcVar25;
    }
  case (code)0x86:
    uStack_20 = (code **)0x6bd5d9;
    FUN_006bd370(&uStack_50,(long)register0x00000020 + -0x28,auStack_f8 + 0xc0);
    pppppppcVar25 = (code *******)0x0;
    if ((char)uStack_50 == '\0') {
      pppppppcVar25 = in_stack_ffffffffffffffb8;
    }
    return pppppppcVar25;
  case (code)0x85:
    if (lVar20 < -0x160a60) {
      *(char *)((long)unaff_RBX + 0x450fc855) = *(char *)((long)unaff_RBX + 0x450fc855) + '`';
      pbVar1 = &UNK_00160a6f + lVar20;
      *pbVar1 = *pbVar1 >> 1 | *pbVar1 << 7;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    pcVar34 = (code *)swi(3);
    pppppppcVar25 = (code *******)(*pcVar34)();
    return pppppppcVar25;
  case (code)0x87:
  case (code)0x88:
    uVar18 = (int)pppppppcVar21 - *(int *)pppppppcVar21;
    *(char *)(ulong)uVar18 = *(char *)(ulong)uVar18 + (char)uVar18;
                    /* WARNING: Subroutine does not return */
    uStack_20 = (code **)&LAB_006bd52b;
    FUN_0065c9e0();
  case (code)0x89:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x8a:
    if (-0x160a61 < lVar20) {
      ram0x001609e3 = (code *)0x55263a0055259000;
      UINT_001609ec._1_1_ = 0x23;
      _UNK_00160a6f = 0x55771600;
      uRam00000000006e338d = 1;
      uRam00000000006e33c7 = 0x24;
      uRam00000000006e33cf = 0x24;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING (jumptable): Read-only address (ram,0x006e33cf) is written */
                    /* WARNING: Read-only address (ram,0x006e33cf) is written */
    uRam00000000006e33cf = 0x84;
    goto LAB_006c13ba;
  case (code)0x8b:
    *(code *)pppppppcVar21 = cVar11;
    if (!bVar41) {
      uStack_20 = (code **)&LAB_006c13a2;
      free(uStack_60);
    }
    uStack_20 = (code **)&LAB_006c13ab;
    free(unaff_R15);
    if ((unaff_RBX == (code **)0x0) ||
       (param_1 = unaff_RBX,
       CONCAT44(uStack_74,CONCAT13(uStack_75,CONCAT12(uStack_76,uStack_78))) == 0))
    goto LAB_006c13c0;
LAB_006c13ba:
    uStack_20 = (code **)&LAB_006c13c0;
    free(param_1);
LAB_006c13c0:
    DAT_00715ef0 = 0;
    uStack_20 = (code **)0x6c13d7;
    FUN_006bf110(auStack_f8);
                    /* WARNING: Subroutine does not return */
    uStack_20 = (code **)&LAB_006c13df;
    _Unwind_Resume();
  case (code)0x8c:
    uVar18 = *(uint *)param_1;
    pppppppcStack_58 = (code *******)&DAT_00160a60;
    uStack_50 = pppppppcVar25;
    uStack_20 = param_1;
    if ((int)param_2 != 0) {
      do {
        while( true ) {
          uVar17 = (uVar18 & 3) - 2;
          if (uVar17 < 2) break;
          if ((uVar18 & 3) != 1) {
            return (code *******)(ulong)uVar17;
          }
          uVar17 = uVar18;
          if ((uVar18 & 4) == 0) {
            uVar17 = uVar18 | 4;
            uVar18 = 1;
            LOCK();
            uVar37 = *(uint *)param_1;
            if (uVar37 == 1) {
              *(uint *)param_1 = uVar17;
            }
            else {
              uVar18 = uVar37;
            }
            UNLOCK();
            if (uVar37 != 1) goto LAB_006c1477;
          }
          do {
            if (*(uint *)param_1 != uVar17) break;
            uStack_78 = 0xffff;
            uStack_76 = 0xff;
            uStack_75 = 0xff;
            uStack_80 = 0x6c14e4;
            lVar20 = syscall(0xca,param_1,0x89,(ulong)uVar17,0,0);
            if (-1 < lVar20) break;
            uStack_80 = 0x6c14f0;
            piVar24 = __errno_location();
          } while (*piVar24 == 4);
          uVar18 = *(uint *)param_1;
        }
        LOCK();
        uVar17 = *(uint *)param_1;
        bVar41 = uVar18 == uVar17;
        if (bVar41) {
          *(uint *)param_1 = uVar18 & 4 | 1;
        }
        else {
          uVar18 = uVar17;
        }
        UNLOCK();
        if (bVar41) {
LAB_006c1500:
          uStack_80 = 0x6c1519;
          (*(code *)pppppppcStack_58[4])(uStack_50,auStack_f8 + 0xb0);
          LOCK();
          uVar18 = *(uint *)param_1;
          *(uint *)param_1 = 0;
          pppppppcVar25 = (code *******)(ulong)uVar18;
          UNLOCK();
          if ((uVar18 & 4) != 0) {
            uStack_80 = 0x6c153c;
            pppppppcVar25 = (code *******)syscall(0xca,param_1,0x81,0x7fffffff);
          }
                    /* WARNING: Read-only address (ram,0x001609e3) is written */
                    /* WARNING: Read-only address (ram,0x001609ed) is written */
                    /* WARNING: Read-only address (ram,0x00160a6f) is written */
                    /* WARNING: Read-only address (ram,0x006e338d) is written */
                    /* WARNING: Read-only address (ram,0x006e33c7) is written */
                    /* WARNING: Read-only address (ram,0x006e33cf) is written */
          return pppppppcVar25;
        }
LAB_006c1477:
      } while( true );
    }
    uVar17 = uVar18 & 4;
    switch(uVar18 & 3) {
    case 0:
      ram0x001609e3 = (code *)0x55263a0055259000;
      UINT_001609ec._1_1_ = 0x23;
      _UNK_00160a6f = 0x55771600;
      uRam00000000006e338d = 1;
      uRam00000000006e33c7 = 0x24;
      uRam00000000006e33cf = 0x24;
      return (code *******)
             ((long)&switchD_006c1565::switchdataD_00160c88 +
             (long)(int)(&switchD_006c1565::switchdataD_00160c88)[uVar18 & 3]);
    case 2:
switchD_006c1565_caseD_2:
                    /* WARNING: Subroutine does not return */
      uStack_80 = 0x6c1651;
      FUN_00658950(&DAT_0018d072,0x55,0);
    case 3:
      goto switchD_006c1565_caseD_3;
    }
switchD_006c1565_caseD_1:
    do {
      uVar37 = uVar18;
      if (uVar17 == 0) {
        uVar37 = uVar18 | 4;
        uVar18 = 1;
        LOCK();
        uVar17 = *(uint *)param_1;
        if (uVar17 == 1) {
          *(uint *)param_1 = uVar37;
        }
        else {
          uVar18 = uVar17;
        }
        UNLOCK();
        if (uVar17 != 1) goto LAB_006c15a7;
      }
      do {
        if (*(uint *)param_1 != uVar37) break;
        uStack_78 = 0xffff;
        uStack_76 = 0xff;
        uStack_75 = 0xff;
        uStack_80 = 0x6c1612;
        lVar20 = syscall(0xca,param_1,0x89,(ulong)uVar37,0,0);
        if (-1 < lVar20) break;
        uStack_80 = 0x6c161d;
        piVar24 = __errno_location();
      } while (*piVar24 == 4);
      uVar18 = *(uint *)param_1;
      uVar17 = uVar18 & 4;
      switch(uVar18 & 3) {
      case 0:
        return (code *******)
               ((long)&switchD_006c1565::switchdataD_00160c88 +
               (long)(int)(&switchD_006c1565::switchdataD_00160c88)[uVar18 & 3]);
      case 2:
        goto switchD_006c1565_caseD_2;
      case 3:
switchD_006c1565_caseD_3:
        do {
          LOCK();
          uVar37 = *(uint *)param_1;
          bVar41 = uVar18 == uVar37;
          if (bVar41) {
            *(uint *)param_1 = uVar17 | 1;
          }
          else {
            uVar18 = uVar37;
          }
          UNLOCK();
          if (bVar41) goto LAB_006c1500;
LAB_006c15a7:
          uVar17 = uVar18 & 4;
          switch(uVar18 & 3) {
          case 0:
            return (code *******)
                   ((long)&switchD_006c1565::switchdataD_00160c88 +
                   (long)(int)(&switchD_006c1565::switchdataD_00160c88)[uVar18 & 3]);
          case 1:
            goto switchD_006c1565_caseD_1;
          case 2:
            goto switchD_006c1565_caseD_2;
          }
        } while( true );
      }
    } while( true );
  case (code)0x8d:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x8e:
    uStack_20 = (code **)0x6c2711;
    cVar15 = FUN_0069cb80(param_1,(ulong)(appppppcStack_1b0 + 9) & 0xffffffff);
    if (cVar15 != '\0') {
      return (code *******)0x0;
    }
    goto code_r0x006c2719;
  case (code)0x8f:
                    /* WARNING (jumptable): Read-only address (ram,0x006e338d) is written */
                    /* WARNING: Read-only address (ram,0x006e338d) is written */
    uRam00000000006e338d = 1;
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x90:
    out(*(int *)param_2,(ushort)(byte)cVar12);
    *(code *)param_1 = *(code *)((long)param_2 + 4);
    piVar24 = (int *)(lVar20 + 0x5e18f6f + (long)pppppppcVar21 * 8);
    *piVar24 = *piVar24 + 1;
    *(char *)pppppppcVar21 = (char)*(code *)pppppppcVar21 + (char)cVar11;
code_r0x006c2719:
    param_1 = &pcStack_b0;
    param_2 = appppppcStack_1b0 + 9;
code_r0x006c275c:
    uStack_20 = (code **)0x6c2761;
    FUN_0069c450(param_1,param_2);
    if ((byte)((char)pcStack_b0 - 7U) < 0xf8) {
      unaff_R12 = (code ******)(appppppcStack_1b0 + 9);
      uStack_20 = (code **)0x6c2781;
      FUN_0069c8c0(unaff_R12);
      uStack_50 = (code *******)0x0;
code_r0x006c2789:
      do {
        ppcVar22 = unaff_RBX;
        pcVar34 = auVar57._0_8_;
        uStack_20 = (code **)0x6c2808;
        FUN_0069c450(&pcStack_b0,unaff_R12);
        if ((byte)((char)pcStack_b0 - 7U) < 0xf8) {
          uStack_20 = (code **)0x6c281d;
          auVar58 = FUN_0069c8c0(unaff_R12);
          auVar4 = auVar58;
          if (ppcVar22 != (code **)0x0) goto LAB_006c282a;
LAB_006c284b:
          uStack_76 = false;
        }
        else {
          auVar8._8_8_ = 0;
          auVar8._0_8_ = auVar57._8_8_;
          auVar58._8_8_ = 0;
          auVar58._0_8_ = auVar57._8_8_;
          auVar58 = auVar58 << 0x40;
          auVar4 = auVar8 << 0x40;
          if (ppcVar22 == (code **)0x0) goto LAB_006c284b;
LAB_006c282a:
          auVar58 = auVar4;
          uStack_76 = *pcVar34 == (code)0x2f;
        }
        uStack_a0 = 0xff;
        uStack_78 = 0x201;
        uStack_20 = (code **)0x6c28a3;
        pcStack_b0 = pcVar34;
        ppcStack_a8 = ppcVar22;
        cVar15 = FUN_0069cb80(&pcStack_b0,unaff_R12);
        pcVar36 = (code *)0x1;
        ppcVar60 = (code **)0x0;
        if (cVar15 != '\0') break;
        uStack_20 = (code **)0x6c28f1;
        FUN_0069c450(&pcStack_b0,unaff_R12);
        pcVar36 = pcVar34;
        ppcVar60 = ppcVar22;
        if (0xf7 < (byte)((char)pcStack_b0 - 7U)) break;
        uStack_20 = (code **)0x6c290a;
        FUN_0069c8c0(unaff_R12);
        uStack_20 = (code **)0x6c2918;
        pppppppcVar25 = (code *******)FUN_006c2da0(unaff_R14,pcVar34,ppcVar22);
        if (pppppppcVar25 == (code *******)0x0) break;
        uVar18 = (uint)pppppppcVar25 & 3;
        cVar13 = SUB81((ulong)pppppppcVar25 >> 0x20,0);
        switch(uVar18) {
        case 0:
          cVar12 = *(code *)(pppppppcVar25 + 2);
          break;
        case 1:
          cVar12 = *(code *)((long)pppppppcVar25 + 0x1f);
          break;
        case 2:
          uStack_20 = (code **)0x6c2956;
          cVar12 = (code)(**(code **)(PTR_PTR_00715df0 + 8))((ulong)pppppppcVar25 >> 0x20);
          break;
        case 3:
          cVar12 = cVar13;
        }
        pppppppcVar21 = uStack_50;
        if (cVar12 != (code)0x0) {
          switch(uVar18) {
          case 0:
            cVar13 = *(code *)(pppppppcVar25 + 2);
            break;
          case 1:
            cVar13 = *(code *)((long)pppppppcVar25 + 0x1f);
            break;
          case 2:
            uStack_20 = (code **)0x6c29bc;
            cVar13 = (code)(**(code **)(PTR_PTR_00715df0 + 8))((ulong)pppppppcVar25 >> 0x20);
            break;
          case 3:
          }
          if (cVar13 != (code)0xc) {
            return pppppppcVar25;
          }
          uStack_20 = (code **)0x6c29e6;
          FUN_0069cdd0(appppppcStack_1b0 + 9,pcVar34,ppcVar22);
          if (auVar57._0_4_ != 2) {
            return pppppppcVar25;
          }
          if (((uint)ppcVar22 & 3) - 2 < 2) {
            return pppppppcVar25;
          }
          if (((ulong)ppcVar22 & 3) == 0) {
            return pppppppcVar25;
          }
          param_1 = (code **)((long)ppcVar22 + -1);
          goto code_r0x006c2a14;
        }
        if ((1 < uVar18 - 2) && (((ulong)pppppppcVar25 & 3) != 0)) {
          uStack_20 = (code **)0x6c298f;
          (**(code **)((long)pppppppcVar25 + 0x17))((code *)((long)pppppppcVar25 + -1));
        }
        uStack_50 = (code *******)((long)pppppppcVar21 + 1);
        unaff_RBX = auVar58._8_8_;
        auVar57 = auVar58;
      } while (auVar58._0_8_ != 0);
      pppppppcVar25 = uStack_50;
      auVar9._8_8_ = ppcVar60;
      auVar9._0_8_ = pcVar36;
      uVar39 = (long)uStack_50 << 4;
      if ((ulong)uStack_50 >> 0x3c != 0 || 0x7ffffffffffffff8 < uVar39) {
        uStack_20 = (code **)0x6c2a79;
        FUN_006517d0();
      }
      if (uVar39 == 0) {
        __ptr = &DAT_00000008;
        pppppppcVar21 = (code *******)0x0;
      }
      else {
        uStack_20 = (code **)0x6c2a87;
        __ptr = malloc(uVar39);
        pppppppcVar21 = pppppppcVar25;
        if (__ptr == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
          uStack_20 = (code **)0x6c2a9c;
          FUN_006516ab(8,uVar39);
        }
      }
      pppppppcStack_58 = (code *******)0x0;
      if (pppppppcVar25 != (code *******)0x0) {
        lVar20 = 8;
        do {
          auVar57 = auVar59;
          pppppppcVar25 = pppppppcStack_58;
          if (auVar57._0_8_ == 0) {
            if (pppppppcStack_58 == (code *******)0x0) goto LAB_006c2cd4;
            uVar39 = (long)pppppppcStack_58 << 4;
            break;
          }
          uStack_20 = (code **)0x6c2b68;
          FUN_0069c450(&pcStack_b0,appppppcStack_1b0 + 9);
          if ((byte)((char)pcStack_b0 - 7U) < 0xf8) {
            uStack_20 = (code **)0x6c2b81;
            auVar59 = FUN_0069c8c0(appppppcStack_1b0 + 9);
            auVar4 = auVar59;
          }
          else {
            auVar10._8_8_ = 0;
            auVar10._0_8_ = unaff_R12;
            auVar7._8_8_ = 0;
            auVar7._0_8_ = unaff_R12;
            auVar59 = auVar7 << 0x40;
            auVar4 = auVar10 << 0x40;
          }
          if (pppppppcVar25 == pppppppcVar21) {
            uStack_20 = (code **)0x6c2bc9;
            FUN_00694c10(auStack_f8 + 0x90,pppppppcVar25,1,8,0x10);
            auVar59 = auVar4;
          }
          unaff_R12 = auVar59._8_8_;
          *(long *)(__ptr + lVar20 + -8) = auVar57._0_8_;
          *(long *)(__ptr + lVar20) = auVar57._8_8_;
          pppppppcStack_58 = (code *******)((long)pppppppcVar25 + 1);
          lVar20 = lVar20 + 0x10;
          auVar9 = auVar57;
        } while (uStack_50 != pppppppcStack_58);
        do {
          uVar40 = auVar9._8_8_;
          uStack_20 = (code **)0x6c2c33;
          pppppppcVar25 =
               (code *******)
               FUN_006c2da0(unaff_R14,*(undefined8 *)(__ptr + (uVar39 - 0x10)),
                            *(undefined8 *)(__ptr + (uVar39 - 8)));
          if (pppppppcVar25 != (code *******)0x0) {
            switch((uint)pppppppcVar25 & 3) {
            case 0:
              cVar13 = *(code *)(pppppppcVar25 + 2);
              break;
            case 1:
              cVar13 = *(code *)((long)pppppppcVar25 + 0x1f);
              break;
            case 2:
              uStack_20 = (code **)0x6c2c63;
              cVar13 = (code)(**(code **)(PTR_PTR_00715df0 + 8))((ulong)pppppppcVar25 >> 0x20);
              break;
            case 3:
              cVar13 = SUB81((ulong)pppppppcVar25 >> 0x20,0);
            }
            if (cVar13 == (code)0xc) {
              uStack_20 = (code **)0x6c2c91;
              FUN_0069cdd0(appppppcStack_1b0 + 9,*(undefined8 *)(__ptr + (uVar39 - 0x10)),
                           *(undefined8 *)(__ptr + (uVar39 - 8)));
              if (((auVar9._0_4_ == 2) && (1 < (auVar9._8_4_ & 3) - 2)) && ((uVar40 & 3) != 0)) {
                uStack_20 = (code **)0x6c2d1c;
                (**(code **)(uVar40 + 0x17))(uVar40 - 1);
              }
            }
            if (pppppppcVar21 == (code *******)0x0) {
              return pppppppcVar25;
            }
            uStack_20 = (code **)0x6c2d2c;
            free(__ptr);
            return pppppppcVar25;
          }
          uVar39 = uVar39 - 0x10;
        } while (uVar39 != 0);
      }
LAB_006c2cd4:
      if (pppppppcVar21 != (code *******)0x0) {
        uStack_20 = (code **)0x6c2ce4;
        free(__ptr);
      }
    }
                    /* WARNING: Read-only address (ram,0x001609e3) is written */
                    /* WARNING: Read-only address (ram,0x001609ed) is written */
                    /* WARNING: Read-only address (ram,0x00160a6f) is written */
                    /* WARNING: Read-only address (ram,0x006e338d) is written */
                    /* WARNING: Read-only address (ram,0x006e33c7) is written */
                    /* WARNING: Read-only address (ram,0x006e33cf) is written */
                    /* WARNING: Read-only address (ram,0x001609e3) is written */
                    /* WARNING: Read-only address (ram,0x001609ed) is written */
                    /* WARNING: Read-only address (ram,0x00160a6f) is written */
                    /* WARNING: Read-only address (ram,0x006e338d) is written */
                    /* WARNING: Read-only address (ram,0x006e33c7) is written */
                    /* WARNING: Read-only address (ram,0x006e33cf) is written */
    return (code *******)0x0;
  case (code)0x91:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x92:
    goto code_r0x006c275c;
  case (code)0x93:
    piVar24 = (int *)((long)&UINT_00160a24 + lVar20 + 3);
    *piVar24 = *piVar24 + -1;
    goto code_r0x006c2789;
  case (code)0x94:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x95:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x96:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x97:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x98:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x99:
    ppcVar22 = (code **)CONCAT71(uVar26,(char)cVar11 + (char)*(code *)pppppppcVar21);
    pcVar2 = (char *)((long)ppcVar22 + -0x73);
    *pcVar2 = *pcVar2 + '`';
    pppppppcVar25 = unaff_R14;
    if (*pcVar2 < '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
code_r0x006c2a14:
    uStack_20 = (code **)0x6c2a17;
    (**(code **)((long)ppcVar22 + 0x17))(param_1);
    return pppppppcVar25;
  case (code)0x9a:
    pppppppcVar27 = (code *******)(in_stack_ffffffffffffff90 - (long)unaff_R13);
    bVar41 = pppppppcVar27 == (code *******)0x0;
  case (code)0x9c:
    bVar14 = !bVar41 | (byte)in_stack_ffffffffffffffc8;
    pppppppcVar21 = (code *******)CONCAT71(uVar26,bVar14);
    if (bVar14 == 1) {
code_r0x006cbdb2:
      unaff_R13 = (code *******)((long)unaff_R13 + in_stack_ffffffffffffff98);
      bVar41 = pppppppcVar27 == (code *******)0x0;
code_r0x006cbdb9:
      if (bVar41) {
        pppppppcVar25 = pppppppcVar27;
        goto LAB_006cbcb9;
      }
      if (pppppppcVar27 == (code *******)0x1) {
        bVar14 = *(byte *)unaff_R13;
        pppppppcVar21 = (code *******)(ulong)bVar14;
        pppppppcVar25 = (code *******)0x0;
        if ((bVar14 == 0x2b) || (bVar14 == 0x2d)) goto LAB_006cbcb9;
      }
      else {
        bVar14 = *(byte *)unaff_R13;
      }
      pppppppcVar32 = (code *******)(ulong)(bVar14 == 0x2b);
      if (0x10 < (ulong)((long)pppppppcVar27 - (long)pppppppcVar32)) {
        pppppppcVar25 = (code *******)0x0;
        lVar20 = 0;
        pppppppcVar21 = (code *******)0x0;
        while( true ) {
          if (lVar20 == (long)pppppppcVar27 + -(long)pppppppcVar32) goto LAB_006cbecf;
          auVar4._8_8_ = 0;
          auVar4._0_8_ = pppppppcVar21;
          pppppppcVar21 = SUB168(auVar4 * ZEXT816(10),0);
          if (SUB168(auVar4 * ZEXT816(10),8) != 0) break;
          uVar18 = (byte)((code *)((long)unaff_R13 + (long)pppppppcVar32))[lVar20] - 0x30;
          bVar41 = CARRY8((ulong)pppppppcVar21,(ulong)uVar18);
          pppppppcVar21 = (code *******)((long)pppppppcVar21 + (ulong)uVar18);
          if ((9 < uVar18) || (lVar20 = lVar20 + 1, bVar41)) break;
        }
        goto LAB_006cbcb9;
      }
      if (pppppppcVar27 == pppppppcVar32) {
        pppppppcVar21 = (code *******)0x0;
      }
      else {
        pppppppcVar25 = (code *******)0x0;
        lVar20 = 0;
        pppppppcVar21 = (code *******)0x0;
        do {
          uVar18 = (byte)((code *)((long)unaff_R13 + (long)pppppppcVar32))[lVar20] - 0x30;
          if (9 < uVar18) goto LAB_006cbcb9;
          pppppppcVar21 = (code *******)((ulong)uVar18 + (long)pppppppcVar21 * 10);
          lVar20 = lVar20 + 1;
        } while (lVar20 != (long)pppppppcVar27 + -(long)pppppppcVar32);
      }
LAB_006cbecf:
      if ((char)unaff_R12 == '\0') {
        unaff_RBX[1] = (code *)unaff_R14;
        unaff_RBX[2] = (code *)pppppppcVar21;
        pppppppcVar25 = (code *******)0x1;
        goto LAB_006cbcb9;
      }
    }
    pppppppcVar25 = (code *******)0x0;
LAB_006cbcb9:
    *unaff_RBX = (code *)pppppppcVar25;
    return pppppppcVar21;
  case (code)0x9b:
    goto code_r0x006cbdb9;
  case (code)0x9d:
    goto code_r0x006cbdb2;
  case (code)0x9e:
    if (((byte)*(code *)((long)param_2 + 0x12) & 0x80) == 0) goto code_r0x006cccdd;
    uStack_20 = (code **)0x6ccd83;
    cVar15 = (*(code *)unaff_R13)();
    if (cVar15 != '\0') goto LAB_006ccdf6;
    pppppppcStack_58 = (code *******)(auStack_f8 + 0x88);
    uStack_50 = (code *******)&DAT_0070ea08;
    uStack_20 = (code **)0x6ccdc3;
    cVar15 = FUN_006cce10(in_stack_ffffffffffffffc0,&pppppppcStack_58);
    goto joined_r0x006ccd6a;
  case (code)0x9f:
    goto code_r0x006ccd5f;
  case (code)0xa0:
    *(byte *)(unaff_RBX + 0xb053d) = *(byte *)(unaff_RBX + 0xb053d) | 0x60;
    *(char *)pppppppcVar21 = (char)*(code *)pppppppcVar21 << 1 | (char)*(code *)pppppppcVar21 < '\0'
    ;
    *(char *)pppppppcVar21 = (char)*(code *)pppppppcVar21 + (char)cVar11;
    uStack_20 = (code **)0x6ccd24;
    cVar15 = (*(code *)unaff_R13)();
    if (cVar15 != '\0') goto LAB_006ccdf6;
    pppppppcStack_58 = (code *******)(auStack_f8 + 0x88);
    uStack_50 = (code *******)&DAT_0070ea08;
    param_2 = (code *******)&pppppppcStack_58;
code_r0x006ccd5f:
    uStack_20 = (code **)0x6ccd68;
    cVar15 = FUN_0065cde0(in_stack_ffffffffffffffc0,param_2);
joined_r0x006ccd6a:
    if (cVar15 != '\0') goto LAB_006ccdf6;
    uStack_20 = (code **)0x6ccdde;
    cVar15 = (*(code *)uStack_50[3])(pppppppcStack_58,",\n",2);
    if (cVar15 != '\0') goto LAB_006ccdf6;
    goto LAB_006ccde2;
  case (code)0xa1:
code_r0x006cccdd:
    *(char *)pppppppcVar21 = (char)*(code *)pppppppcVar21 + (char)cVar11;
                    /* WARNING (jumptable): Read-only address (ram,0x006e33c7) is written */
                    /* WARNING: Read-only address (ram,0x006e33c7) is written */
    uRam00000000006e33c7 = 0x84;
    uStack_20 = (code **)0x6ccce6;
    pppppppcVar21 = (code *******)(*(code *)unaff_R13)();
  case (code)0xa2:
    if ((char)pppppppcVar21 == '\0') {
      uStack_20 = (code **)0x6cccfa;
      cVar15 = FUN_006cce10(in_stack_ffffffffffffffc0);
      if (cVar15 == '\0') {
        unaff_R12 = *unaff_R14;
        unaff_R13 = (code *******)unaff_R14[1][3];
LAB_006ccde2:
        uStack_20 = (code **)0x6ccdf4;
        uVar18 = (*(code *)unaff_R13)(unaff_R12,")",1);
        unaff_RBX = (code **)(ulong)uVar18;
      }
    }
LAB_006ccdf6:
    return (code *******)((ulong)unaff_RBX & 0xffffffff);
  case (code)0xa3:
                    /* WARNING (jumptable): Read-only address (ram,0x001609ed) is written */
                    /* WARNING: Read-only address (ram,0x001609ed) is written */
    UINT_001609ec._1_1_ = 0x83;
                    /* WARNING (jumptable): Read-only address (ram,0x001609e3) is written */
                    /* WARNING: Read-only address (ram,0x001609e3) is written */
    unique0x0000d400 = pcVar36 + 0x55263a0055259000;
    *(byte *)param_2 = (char)*(code *)param_2 - 1;
    if (pcVar36 < (code *)0xaad9c5ffaada7000 && *(code *)param_2 != (code)0x0) {
      pppppppcVar25 = (code *******)((long)&ppppppcStack_1c0 - (long)unaff_R15);
      if (pppppppcVar25 == (code *******)0x0) {
        pppppppcVar25 = (code *******)0x0;
LAB_006cf321:
        do {
          if (((0x101010101010100 - *(ulong *)((long)&ppppppcStack_1c0 + (long)pppppppcVar25) |
               *(ulong *)((long)&ppppppcStack_1c0 + (long)pppppppcVar25)) & 0x8080808080808080 &
              (0x101010101010100 - *(ulong *)((long)&uStack_1b8 + (long)pppppppcVar25) |
              *(ulong *)((long)&uStack_1b8 + (long)pppppppcVar25))) != 0x8080808080808080) break;
          pppppppcVar25 = pppppppcVar25 + 2;
        } while (pppppppcVar25 <= (code *******)((long)unaff_R14 + -0xf));
      }
      else {
        param_2 = (code *******)0x0;
        do {
          if (*(code *)((long)&ppppppcStack_1c0 + (long)param_2) == (code)0x0) goto LAB_006cf3d6;
          param_2 = (code *******)((long)param_2 + 1);
        } while (pppppppcVar25 != param_2);
        if (pppppppcVar25 <= (code *******)((long)unaff_R14 + -0xf)) goto LAB_006cf321;
      }
      if (-(long)pppppppcVar25 == -0x160a60) {
        return (code *******)&PTR_s_file_name_contained_an_unexpecte_00710a00;
      }
      lVar20 = 0;
      while (((code *)((long)&ppppppcStack_1c0 + (long)pppppppcVar25))[lVar20] != (code)0x0) {
        lVar20 = lVar20 + 1;
        if ((long)&DAT_00160a60 + -(long)pppppppcVar25 == lVar20) {
          return (code *******)&PTR_s_file_name_contained_an_unexpecte_00710a00;
        }
      }
      param_2 = (code *******)((long)pppppppcVar25 + lVar20);
      goto LAB_006cf3d6;
    }
    param_2 = (code *******)0x0;
    ppuVar23 = &PTR_s_file_name_contained_an_unexpecte_00710a00;
    goto LAB_006cf2f0;
  case (code)0xa4:
    pcVar34 = (code *)swi(1);
    pppppppcVar25 = (code *******)(*pcVar34)();
    return pppppppcVar25;
  case (code)0xa5:
    ppuVar23 = (undefined **)CONCAT71(uVar26,(char)cVar11 - 0x17);
LAB_006cf2f0:
    while (*(code *)((long)&ppppppcStack_1c0 + (long)param_2) != (code)0x0) {
      param_2 = (code *******)((long)param_2 + 1);
      if (param_2 == (code *******)&DAT_00160a60) {
                    /* WARNING: Read-only address (ram,0x001609e3) is written */
                    /* WARNING: Read-only address (ram,0x001609ed) is written */
                    /* WARNING: Read-only address (ram,0x00160a6f) is written */
                    /* WARNING: Read-only address (ram,0x006e338d) is written */
                    /* WARNING: Read-only address (ram,0x006e33c7) is written */
                    /* WARNING: Read-only address (ram,0x006e33cf) is written */
        return (code *******)ppuVar23;
      }
    }
LAB_006cf3d6:
    if (param_2 != unaff_R14) {
      return (code *******)&PTR_s_file_name_contained_an_unexpecte_00710a00;
    }
    do {
      uStack_20 = (code **)0x6cf409;
      iVar16 = chmod((char *)&ppppppcStack_1c0,(__mode_t)((ulong)in_stack_ffffffffffffffc8 >> 0x20))
      ;
      if (iVar16 != -1) {
        return (code *******)0x0;
      }
      uStack_20 = (code **)0x6cf411;
      piVar24 = __errno_location();
      iVar16 = *piVar24;
      if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
      }
      uStack_20 = (code **)0x6cf42d;
      cVar15 = (**(code **)(PTR_PTR_00715df0 + 0x10))(iVar16);
    } while (cVar15 != '\0');
    return (code *******)((long)iVar16 << 0x20 | 2);
  case (code)0xa6:
    *(char *)(lVar20 + -0x1a1bfe4) = *(char *)(lVar20 + -0x1a1bfe4) + (char)cVar11;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xa7:
  case (code)0xcc:
    *(int *)pppppppcVar21 = *(int *)pppppppcVar21 + 1;
    bVar41 = *(int *)pppppppcVar21 == 0;
    while (!bVar41) {
      pppppppcVar25 = (code *******)((long)pppppppcVar25 + 1);
      if (pppppppcVar21 == pppppppcVar25) goto LAB_006d1a68;
      bVar41 = *(char *)((long)&uStack_1b8 + (long)pppppppcVar25) == '\0';
    }
    if (pppppppcVar25 == unaff_R14) {
      uRam00000000fffe500d = 0x6d1a58;
      FUN_006bbc40(auStack_f8 + 0xc0,&uStack_1b8);
      if (in_stack_ffffffffffffffc8 != (code *******)0xfffffffffffffffe) {
        pppppppcVar25 = (code *******)((long)register0x00000020 + -0x30);
        unaff_RBX[1] = (code *)in_stack_ffffffffffffffd0;
        unaff_RBX[2] = in_stack_ffffffffffffffd8;
        goto LAB_006d1aa4;
      }
      pppppppcVar25 = in_stack_ffffffffffffffd0;
    }
    else {
LAB_006d1a68:
      pppppppcVar25 = (code *******)&PTR_s_file_name_contained_an_unexpecte_00710a00;
    }
    in_stack_ffffffffffffffc8 = (code *******)0xffffffffffffffff;
    if ((1 < ((uint)pppppppcVar25 & 3) - 2) && (((ulong)pppppppcVar25 & 3) != 0)) {
      uRam00000000fffe500d = 0x6d1a97;
      pppppppcVar25 =
           (code *******)(**(code **)((long)pppppppcVar25 + 0x17))((long)pppppppcVar25 + -1);
    }
LAB_006d1aa4:
    *unaff_RBX = (code *)in_stack_ffffffffffffffc8;
    return pppppppcVar25;
  case (code)0xa8:
  case (code)0xa9:
  case (code)0xab:
  case (code)0xac:
  case (code)0xad:
  case (code)0xae:
  case (code)0xaf:
  case (code)0xb0:
  case (code)0xb2:
  case (code)0xb3:
  case (code)0xb4:
  case (code)0xb5:
  case (code)0xb6:
  case (code)0xb7:
  case (code)0xb8:
  case (code)0xb9:
  case (code)0xba:
  case (code)0xbb:
  case (code)0xbd:
  case (code)0xbe:
  case (code)0xbf:
  case (code)0xc0:
  case (code)0xc1:
  case (code)0xc2:
  case (code)0xc3:
  case (code)0xc4:
  case (code)0xc5:
  case (code)0xc6:
  case (code)0xc7:
  case (code)0xc8:
  case (code)0xc9:
  case (code)0xca:
  case (code)0xcb:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xaa:
    pcVar34 = (code *)swi(3);
    pppppppcVar25 = (code *******)(*pcVar34)();
    return pppppppcVar25;
  case (code)0xb1:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xbc:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xcd:
  case (code)0xf2:
    uStack_20 = (code **)0x6d18df;
    FUN_006c3c10();
    pppppppcVar25 = (code *******)*unaff_RBX;
    if (pppppppcVar25 != (code *******)0x0) {
      LOCK();
      *pppppppcVar25 = (code ******)((long)*pppppppcVar25 + -1);
      UNLOCK();
      if (*pppppppcVar25 == (code ******)0x0) goto code_r0x006d18ed;
    }
    return pppppppcVar25;
  case (code)0xce:
  case (code)0xcf:
  case (code)0xd1:
  case (code)0xd2:
  case (code)0xd3:
  case (code)0xd4:
  case (code)0xd5:
  case (code)0xd6:
  case (code)0xd8:
  case (code)0xd9:
  case (code)0xda:
  case (code)0xdb:
  case (code)0xdc:
  case (code)0xdd:
  case (code)0xde:
  case (code)0xdf:
  case (code)0xe0:
  case (code)0xe1:
  case (code)0xe3:
  case (code)0xe4:
  case (code)0xe5:
  case (code)0xe6:
  case (code)0xe7:
  case (code)0xe8:
  case (code)0xe9:
  case (code)0xea:
  case (code)0xeb:
  case (code)0xec:
  case (code)0xed:
  case (code)0xee:
  case (code)0xef:
  case (code)0xf0:
  case (code)0xf1:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xd0:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xd7:
code_r0x006d18ed:
    pppppppcVar25 = (code *******)FUN_006c3ce0();
    return pppppppcVar25;
  case (code)0xe2:
    ram0x001609e3 = (code *)0x55263a0055259000;
    UINT_001609ec._1_1_ = 0x23;
    _UNK_00160a6f = 0x55771600;
    uRam00000000006e338d = 1;
    uRam00000000006e33c7 = 0x24;
    uRam00000000006e33cf = 0x24;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xf3:
    pppppppcVar21 = unaff_R14;
    if (!bVar41) goto code_r0x006d39f2;
    while (unaff_R14 = in_stack_ffffffffffffffc8, pppppppcVar21 != pppppppcVar27) {
code_r0x006d39e4:
      param_2 = (code *******)*unaff_R14;
      pppppppcVar25 = (code *******)unaff_R14[1];
      param_1 = (code **)((long)unaff_RBX + (long)unaff_R13);
      unaff_R15 = pppppppcVar25;
code_r0x006d39f2:
      uStack_20 = (code **)0x6d39f8;
      memcpy(param_1,param_2,(size_t)pppppppcVar25);
      ppppppcVar28 = unaff_R14[3];
      uStack_20 = (code **)0x6d3a10;
      memcpy((code *)((long)unaff_RBX + (long)unaff_R15 + (long)unaff_R13),unaff_R14[2],
             (size_t)ppppppcVar28);
      unaff_R13 = (code *******)((code *)((long)unaff_R15 + (long)unaff_R13) + (long)ppppppcVar28);
      pppppppcVar27 = uStack_50;
      unaff_R15 = unaff_R13;
      in_stack_ffffffffffffffc8 = unaff_R14 + 4;
      pppppppcVar21 = unaff_R14 + 4;
    }
    in_stack_ffffffffffffffc0[2] = (long)unaff_R15;
    return (code *******)0x0;
  case (code)0xf4:
    goto LAB_006d3a63;
  case (code)0xf5:
    param_2 = (code *******)((code *)((long)uStack_50 + (long)in_stack_ffffffffffffffc8) + 8);
LAB_006d3a63:
    do {
      uVar39 = *(ulong *)((long)param_2 + (long)unaff_R15);
      if (uVar39 != 0) {
        lVar20 = *plVar35;
        lVar3 = plVar35[2];
        uVar40 = lVar20 - lVar3;
        if (uVar39 < uVar40) {
          uVar40 = uVar39;
        }
        uStack_20 = (code **)0x6d3aa3;
        memcpy((void *)(plVar35[1] + lVar3),*(void **)((long)(param_2 + -1) + (long)unaff_R15),
               uVar40);
        in_stack_ffffffffffffffc0[2] = uVar40 + lVar3;
        plVar35 = in_stack_ffffffffffffffc0;
        if (lVar20 == lVar3) {
          return (code *******)0x0;
        }
      }
      unaff_R15 = unaff_R15 + 2;
      if (unaff_R15 == (code *******)0x0) {
                    /* WARNING: Read-only address (ram,0x001609e3) is written */
                    /* WARNING: Read-only address (ram,0x001609ed) is written */
                    /* WARNING: Read-only address (ram,0x00160a6f) is written */
                    /* WARNING: Read-only address (ram,0x006e338d) is written */
                    /* WARNING: Read-only address (ram,0x006e33c7) is written */
                    /* WARNING: Read-only address (ram,0x006e33cf) is written */
        return (code *******)0x0;
      }
    } while( true );
  case (code)0xf6:
    goto code_r0x006d39e4;
  case (code)0xf7:
  case (code)0xf9:
                    /* WARNING: Subroutine does not return */
    uStack_20 = (code **)&LAB_006d967c;
    _Unwind_Resume();
  case (code)0xf8:
    pcVar34 = (code *)swi(3);
    pppppppcVar25 = (code *******)(*pcVar34)();
    return pppppppcVar25;
  case (code)0xfa:
  case (code)0xfb:
                    /* WARNING: Subroutine does not return */
    uStack_20 = (code **)&LAB_006d9835;
    _Unwind_Resume();
  case (code)0xfc:
    ppcVar22 = unaff_RBX + 1;
    *ppcVar22 = *ppcVar22 + -1;
    if (*ppcVar22 == (code *)0x0) {
      free(unaff_RBX);
      return extraout_RAX;
    }
    return pppppppcVar21;
  case (code)0xfd:
  case (code)0xff:
    goto code_r0x006d9887;
  case (code)0xfe:
    *(char *)pppppppcVar21 = (char)*(code *)pppppppcVar21 + (char)cVar11;
code_r0x006d9887:
    uStack_20 = (code **)0x6d98a2;
    FUN_006d99e0((long)register0x00000020 + -0x10);
    if (unaff_R14[0xe] != (code ******)0x0) {
      uStack_20 = (code **)0x6d98b2;
      (*(code *)unaff_R14[0xe][3])(unaff_R14[0xf]);
    }
    *(code *)(unaff_R14 + 9) = (code)0x0;
    pppppppcVar25 = (code *******)FUN_006d9910(unaff_R14 + 2);
    return pppppppcVar25;
  }
  lVar20 = (ulong)(byte)(unaff_00084f00 - 1) * -8;
  *(undefined8 **)((long)puVar29 + lVar20 + -8) = unaff_0008ae00;
  puVar31 = (undefined1 *)((long)puVar29 + lVar20 + -0xf988);
  *(code ***)((long)unaff_0008ae00 + -0x30) = param_1;
  if (((bVar41 & (byte)pppppppcVar21) != 1) || (*(char *)((long)unaff_0008ae00 + -0x1bb) == '\0')) {
    ppuVar23 = &PTR_s_file_name_contained_an_unexpecte_00710a00;
    goto LAB_006b98ff;
  }
code_r0x006b971e:
  pppppppcVar25 = (code *******)&DAT_00000100;
  *(undefined8 *)(puVar31 + -8) = 0x6b972f;
  ppuVar23 = malloc(0x100);
  if (ppuVar23 == (undefined **)0x0) {
                    /* WARNING: Subroutine does not return */
    *(undefined1 **)(puVar31 + -8) = &LAB_006b9970;
    FUN_006516ab(1,0x100);
  }
  *(undefined8 *)((long)unaff_0008ae00 + -0x48) = 0x100;
  *(undefined ***)((long)unaff_0008ae00 + -0x40) = ppuVar23;
  *(undefined8 *)((long)unaff_0008ae00 + -0x38) = 0;
  while( true ) {
    *(undefined8 *)(puVar31 + -8) = 0x6b977b;
    pppppppcVar21 =
         (code *******)
         readlink((char *)((long)unaff_0008ae00 + -0x1c8),(char *)ppuVar23,(size_t)pppppppcVar25);
    if (pppppppcVar21 == (code *******)0xffffffffffffffff) break;
    *(code ********)((long)unaff_0008ae00 + -0x38) = pppppppcVar21;
    if (pppppppcVar25 != pppppppcVar21) {
      if (pppppppcVar21 < pppppppcVar25) {
        if (pppppppcVar21 == (code *******)0x0) {
          *(undefined8 *)(puVar31 + -8) = 0x6b9871;
          free(ppuVar23);
          ppuVar23 = (undefined **)0x1;
          pppppppcVar25 = (code *******)0x0;
        }
        else {
          *(undefined8 *)(puVar31 + -8) = 0x6b983c;
          ppuVar23 = realloc(ppuVar23,(size_t)pppppppcVar21);
          pppppppcVar25 = pppppppcVar21;
          if (ppuVar23 == (undefined **)0x0) {
                    /* WARNING: Subroutine does not return */
            *(undefined1 **)(puVar31 + -8) = &LAB_006b985b;
            FUN_006516ab(1,pppppppcVar21);
          }
        }
      }
      goto LAB_006b9906;
    }
    *(undefined8 *)(puVar31 + -8) = 0x6b97a9;
    FUN_00694c10((undefined1 *)((long)unaff_0008ae00 + -0x48),pppppppcVar25,1,1,1);
    pppppppcVar25 = *(code ********)((long)unaff_0008ae00 + -0x48);
    ppuVar23 = *(undefined ***)((long)unaff_0008ae00 + -0x40);
  }
  *(undefined8 *)(puVar31 + -8) = 0x6b97d7;
  piVar24 = __errno_location();
  if ((undefined **)PTR_PTR_00715df0 == &PTR_LAB_007109e8) {
    ppuVar38 = (undefined **)((long)*piVar24 << 0x20 | 2);
    if (pppppppcVar25 != (code *******)0x0) goto LAB_006b9802;
LAB_006b989a:
    puVar33 = *(undefined8 **)((long)unaff_0008ae00 + -0x30);
                    /* WARNING (jumptable): Second-stage recovery error */
  }
  else {
    PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
    ppuVar38 = (undefined **)((long)*piVar24 << 0x20 | 2);
    if (pppppppcVar25 == (code *******)0x0) goto LAB_006b989a;
LAB_006b9802:
    *(undefined8 *)(puVar31 + -8) = 0x6b980b;
    free(ppuVar23);
    puVar33 = *(undefined8 **)((long)unaff_0008ae00 + -0x30);
                    /* WARNING (jumptable): Second-stage recovery error */
  }
                    /* WARNING: This code block may not be properly labeled as switch case */
  pcVar34 = *(code **)(PTR_PTR_00715df0 + 8);
  *(undefined **)(puVar31 + -8) = &UNK_006b98db;
  cVar15 = (*pcVar34)((ulong)ppuVar38 >> 0x20);
  ppuVar23 = ppuVar38;
  if (cVar15 == '\0') {
                    /* WARNING: Read-only address (ram,0x001609e3) is written */
                    /* WARNING: Read-only address (ram,0x001609ed) is written */
                    /* WARNING: Read-only address (ram,0x00160a6f) is written */
                    /* WARNING: Read-only address (ram,0x006e338d) is written */
                    /* WARNING: Read-only address (ram,0x006e33c7) is written */
                    /* WARNING: Read-only address (ram,0x006e33cf) is written */
    puVar33[1] = &PTR_DAT_00711420;
    *puVar33 = 0xffffffffffffffff;
    uVar18 = (int)ppuVar38 - 2;
    if (uVar18 < 2) {
      return (code *******)(ulong)uVar18;
    }
    if (((ulong)ppuVar38 & 0xffffffff) == 0) {
      return (code *******)(ulong)uVar18;
    }
    pcVar34 = *(code **)((long)ppuVar38 + 0x17);
    *(undefined8 *)(puVar31 + -8) = 0x6b995f;
    pppppppcVar25 = (code *******)(*pcVar34)((long)ppuVar38 + -1);
    return pppppppcVar25;
  }
LAB_006b98ff:
  pppppppcVar21 = (code *******)0xffffffffffffffff;
  pppppppcVar25 = (code *******)0xffffffffffffffff;
LAB_006b9906:
  puVar33 = *(undefined8 **)((long)unaff_0008ae00 + -0x30);
  *puVar33 = pppppppcVar25;
  puVar33[1] = ppuVar23;
  puVar33[2] = pppppppcVar21;
                    /* WARNING: Read-only address (ram,0x001609e3) is written */
                    /* WARNING: Read-only address (ram,0x001609ed) is written */
                    /* WARNING: Read-only address (ram,0x00160a6f) is written */
                    /* WARNING: Read-only address (ram,0x006e338d) is written */
                    /* WARNING: Read-only address (ram,0x006e33c7) is written */
                    /* WARNING: Read-only address (ram,0x006e33cf) is written */
  return pppppppcVar21;
}

