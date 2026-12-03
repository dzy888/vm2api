// FUN_0048c720

/* WARNING: Instruction at (ram,0x00498ce0) overlaps instruction at (ram,0x00498cdf)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

pollfd FUN_0048c720(pollfd param_1,pollfd param_2,undefined2 param_3)

{
  byte *pbVar1;
  undefined8 *puVar2;
  char *pcVar3;
  char *pcVar4;
  short sVar5;
  ulong uVar6;
  long lVar7;
  undefined4 *puVar8;
  long *plVar9;
  code *pcVar10;
  undefined8 *puVar11;
  undefined1 auVar12 [16];
  ushort uVar13;
  uint uVar14;
  uint uVar15;
  pollfd pVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  bool bVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  short sVar28;
  undefined4 uVar29;
  char cVar30;
  int iVar31;
  long lVar33;
  pollfd pVar34;
  undefined1 (*pauVar35) [16];
  undefined1 (*pauVar36) [16];
  pollfd pVar37;
  pollfd pVar38;
  pollfd __n;
  undefined *puVar39;
  int iVar32;
  ssize_t sVar40;
  int *piVar41;
  long lVar42;
  long lVar43;
  void *pvVar44;
  pollfd pVar45;
  undefined8 uVar46;
  pollfd pVar47;
  pollfd pVar48;
  long lVar49;
  pollfd pVar50;
  undefined8 uVar52;
  undefined8 uVar51;
  pollfd pVar53;
  pollfd pVar54;
  ulong __nbytes;
  pollfd pVar55;
  pollfd __nbytes_00;
  pollfd __nbytes_01;
  undefined4 *puVar56;
  pollfd unaff_RBX;
  pollfd pVar57;
  long lVar58;
  long lVar59;
  long lVar60;
  long lVar61;
  pollfd *ppVar62;
  undefined1 *puVar63;
  pollfd unaff_RBP;
  pollfd pVar64;
  pollfd pVar65;
  long lVar66;
  long lVar67;
  long lVar68;
  long lVar69;
  pollfd pVar70;
  long lVar71;
  long lVar72;
  long lVar73;
  pollfd pVar74;
  long lVar75;
  long lVar76;
  long lVar77;
  long lVar78;
  long lVar79;
  long lVar80;
  long lVar81;
  uint uVar82;
  ulong uVar83;
  ulong uVar84;
  ushort uVar85;
  long lVar86;
  long lVar87;
  pollfd unaff_R12;
  pollfd pVar88;
  undefined8 *puVar89;
  ulong uVar90;
  pollfd *ppVar91;
  undefined1 uVar92;
  void *unaff_R13;
  pollfd pVar93;
  pollfd unaff_R14;
  undefined **ppuVar94;
  pollfd pVar95;
  pollfd pVar96;
  pollfd pVar97;
  pollfd unaff_R15;
  pollfd pVar98;
  pollfd pVar99;
  pollfd pVar100;
  long lVar101;
  long lVar102;
  long lVar103;
  long lVar104;
  long lVar105;
  long lVar106;
  long lVar107;
  long lVar108;
  long lVar109;
  long lVar110;
  pollfd pVar111;
  long *in_FS_OFFSET;
  char in_AF;
  bool bVar112;
  bool bVar113;
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar125 [16];
  undefined1 auVar124 [16];
  undefined1 auVar123 [16];
  undefined1 auVar122 [16];
  undefined1 auVar121 [16];
  undefined1 auVar120 [16];
  undefined1 auVar119 [16];
  undefined1 auVar118 [16];
  byte bVar126;
  char cVar131;
  byte bVar130;
  char cVar133;
  byte bVar132;
  char cVar135;
  byte bVar134;
  char cVar137;
  byte bVar136;
  char cVar139;
  byte bVar138;
  char cVar141;
  byte bVar140;
  byte bVar142;
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar143 [16];
  undefined1 auVar144 [16];
  undefined1 auVar145 [16];
  byte bVar147;
  byte bVar148;
  byte bVar149;
  byte bVar150;
  byte bVar151;
  byte bVar152;
  byte bVar153;
  byte bVar154;
  undefined1 auVar146 [16];
  byte bVar155;
  byte bVar156;
  byte bVar157;
  byte bVar158;
  byte bVar159;
  byte bVar160;
  byte bVar161;
  byte bVar162;
  byte bVar163;
  byte bVar164;
  byte bVar165;
  byte bVar166;
  byte bVar167;
  byte bVar168;
  byte bVar169;
  byte bVar170;
  undefined1 auVar171 [16];
  undefined1 auVar172 [16];
  undefined1 auVar173 [16];
  undefined1 auVar174 [16];
  undefined1 auVar175 [16];
  void *unaff_retaddr;
  pollfd pVar176;
  pollfd pStack0000000000000008;
  int iStack0000000000000010;
  short sStack0000000000000014;
  short sStack0000000000000016;
  undefined1 uStack0000000000000018;
  short sStack000000000000001c;
  ushort uStack000000000000001e;
  undefined8 uStack0000000000000020;
  undefined8 uStack0000000000000028;
  int iStack0000000000000030;
  short sStack0000000000000034;
  short sStack0000000000000036;
  pollfd in_stack_00000038;
  pollfd in_stack_00000040;
  undefined4 uStack0000000000000048;
  pollfd in_stack_00000050;
  undefined8 uStack0000000000000058;
  void *in_stack_00000060;
  int iStack0000000000000068;
  short sStack000000000000006c;
  short sStack000000000000006e;
  int iStack0000000000000070;
  short sStack0000000000000074;
  short sStack0000000000000076;
  undefined8 uStack0000000000000078;
  pollfd in_stack_00000080;
  undefined4 uStack0000000000000088;
  undefined2 uStack000000000000008c;
  undefined2 uStack000000000000008e;
  undefined8 uStack0000000000000090;
  int iStack0000000000000098;
  short sStack000000000000009c;
  short sStack000000000000009e;
  undefined4 uStack00000000000000a0;
  undefined2 uStack00000000000000a4;
  undefined2 uStack00000000000000a6;
  char cStack00000000000000a8;
  undefined2 uStack00000000000000ac;
  undefined2 uStack00000000000000ae;
  pollfd in_stack_000000b0;
  undefined4 uStack00000000000000b8;
  undefined2 uStack00000000000000bc;
  undefined2 uStack00000000000000be;
  pollfd in_stack_000000c0;
  undefined1 uStack00000000000000c8;
  undefined2 uStack00000000000000cc;
  undefined2 uStack00000000000000ce;
  undefined4 uStack00000000000000d0;
  undefined2 uStack00000000000000d4;
  undefined2 uStack00000000000000d6;
  undefined4 uStack00000000000000d8;
  undefined2 uStack00000000000000dc;
  undefined2 uStack00000000000000de;
  undefined4 uStack00000000000000e0;
  undefined2 uStack00000000000000e4;
  undefined2 uStack00000000000000e6;
  undefined8 uStack00000000000000e8;
  undefined8 uStack00000000000000f8;
  undefined4 uStack0000000000000100;
  undefined2 uStack0000000000000104;
  undefined2 uStack0000000000000106;
  char cStack0000000000000108;
  undefined1 uStack0000000000000110;
  undefined4 uStack0000000000000111;
  undefined3 uStack0000000000000115;
  undefined4 uStack0000000000000118;
  undefined2 uStack000000000000011c;
  undefined2 uStack000000000000011e;
  undefined8 uStack0000000000000120;
  undefined1 in_stack_00000128 [16];
  undefined8 in_stack_00000138;
  ulong in_stack_00000148;
  pollfd in_stack_00000150;
  undefined4 uStack0000000000000158;
  undefined3 uStack000000000000015c;
  long in_stack_00000160;
  ulong in_stack_00000168;
  undefined8 uStack0000000000000170;
  pollfd in_stack_00000178;
  pollfd in_stack_00000180;
  undefined8 uStack0000000000000188;
  pollfd in_stack_00000190;
  int iStack0000000000000198;
  short sStack000000000000019c;
  short sStack000000000000019e;
  pollfd in_stack_000001a0;
  pollfd in_stack_000001a8;
  pollfd in_stack_000001b0;
  undefined1 (*in_stack_000001b8) [16];
  undefined4 uStack00000000000001c8;
  undefined3 uStack00000000000001cc;
  pollfd in_stack_000001d0;
  long *in_stack_000001d8;
  undefined8 uStack00000000000001e0;
  pollfd in_stack_000001e8;
  int iStack00000000000001f0;
  short sStack00000000000001f4;
  short sStack00000000000001f6;
  undefined1 uStack00000000000001f8;
  undefined7 in_stack_00000231;
  undefined6 in_stack_0000023a;
  byte bVar177;
  pollfd in_stack_00000270;
  int in_stack_00000278;
  undefined3 in_stack_0000027c;
  pollfd in_stack_00000280;
  pollfd in_stack_00000288;
  undefined8 in_stack_00000290;
  pollfd in_stack_00000298;
  pollfd in_stack_000002c8;
  pollfd in_stack_000002d0;
  undefined1 auStack_7ffffffe [2147483574];
  undefined1 auStack_48 [8];
  pollfd apStack_40 [2];
  int __fd;
  pollfd pVar178;
  pollfd __n_00;
  
  ppVar62 = (pollfd *)auStack_48;
  ppVar91 = (pollfd *)auStack_48;
  puVar63 = auStack_48;
  iVar31 = *(int *)(&DAT_0015ad04 + (ulong)*(byte *)((long)param_1 + 0xa8) * 4);
  lVar33 = (long)iVar31;
  pVar34 = (pollfd)((long)&DAT_0015ad04 + lVar33);
  cVar30 = (char)pVar34.fd;
  iVar32 = pVar34.fd;
  __fd = unaff_RBX.fd;
  pVar65 = unaff_RBP;
  pVar57 = unaff_R12;
  pVar50 = unaff_R14;
  pVar99 = unaff_R15;
  pVar98 = unaff_R12;
  pVar100 = unaff_R15;
  switch(*(byte *)((long)param_1 + 0xa8)) {
  case 0:
    auVar175 = FUN_006bd480(1);
    auVar27._8_4_ = apStack_40[0].fd;
    auVar27._12_2_ = apStack_40[0].events;
    auVar27._14_2_ = apStack_40[0].revents;
    auVar27._0_8_ = auStack_48;
    uVar90 = auVar175._8_8_;
    lVar33 = auVar175._0_8_;
    lVar86 = lVar33 + 2;
    auVar25._8_8_ = uVar90;
    auVar25._0_8_ = 2;
    auVar24._8_8_ = uVar90;
    auVar24._0_8_ = 2;
    if (!SCARRY8(lVar33,2)) {
      unaff_R12 = (pollfd)(uVar90 & 0xffffffff);
      if (999999999 < auVar175._8_4_) {
        bVar113 = SCARRY8(lVar86,1);
        lVar86 = lVar33 + 3;
        auVar24 = auVar25;
        _auStack_48 = auVar27;
        if (bVar113) goto LAB_0048c7b8;
        unaff_R12.fd = auVar175._8_4_ + 0xc4653600;
        unaff_R12.events = 0;
        unaff_R12.revents = 0;
      }
      _auStack_48 = FUN_006dcf10(&PTR_s_src_guard_rs_0070a0d0);
      lVar33 = auStack_48._8_8_ + 0x240;
      if ((auStack_48 & 1) != 0) {
        lVar33 = auStack_48._8_8_ + 0x338;
      }
      auVar24 = _auStack_48;
      if (*(int *)(lVar33 + 0x90) == -1) {
                    /* WARNING: Subroutine does not return */
        FUN_0065c9a0(&DAT_0018e532,0x73,&PTR_s_src_guard_rs_0070a0d0);
      }
    }
LAB_0048c7b8:
    *(undefined1 (*) [16])((long)param_1 + 0xb0) = auVar24;
    *(undefined8 *)*(undefined1 (*) [16])((long)param_1 + 0xc0) = 2;
    *(long *)*(undefined1 (*) [16])((long)param_1 + 0x110) = lVar86;
    *(int *)((long)param_1 + 0x118) = unaff_R12.fd;
    *(pollfd *)((long)param_1 + 0x120) = param_1;
    *(undefined1 *)((long)param_1 + 0x138) = 0;
  case 3:
    pauVar36 = (undefined1 (*) [16])((long)param_1 + 0xb0);
    if ((char)in_FS_OFFSET[-0x16] == '\0') {
LAB_0048c805:
      pVar88.fd._0_1_ =
           *(byte *)((long)in_FS_OFFSET + -0xb4) ^ 1 | *(char *)((long)in_FS_OFFSET + -0xb3) != '\0'
      ;
      pVar88._1_7_ = 0;
    }
    else {
      pVar88._1_7_ = unaff_R12._1_7_;
      pVar88.fd._0_1_ = 2;
      if ((char)in_FS_OFFSET[-0x16] != '\x02') {
        FUN_006bb7e0(*in_FS_OFFSET + -0xf8,&LAB_006d6cd0);
        *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
        goto LAB_0048c805;
      }
    }
    apStack_40[1] = param_2;
    FUN_00368870(auStack_48,(undefined1 (*) [16])((long)param_1 + 0x120),param_2);
    uVar29 = auStack_48._0_4_;
    if (auStack_48._0_4_ == 2) {
      pauVar35 = (undefined1 (*) [16])0x1;
      uVar92 = 3;
      if (*(int *)*pauVar36 == 2) goto LAB_0048cab9;
      cVar30 = FUN_006f5e40((byte)pVar88.fd == 2 | (byte)pVar88.fd & 1,pauVar36,
                            *(pollfd *)apStack_40[1]);
      pauVar35 = (undefined1 (*) [16])0x1;
      if (cVar30 != '\0') goto LAB_0048cab9;
      lVar33 = *(long *)*pauVar36;
    }
    else {
      lVar33 = *(long *)*pauVar36;
      pVar88 = apStack_40[0];
    }
    if (lVar33 != 2) {
      if (lVar33 == 0) {
        plVar9 = *(long **)((long)param_1 + 0xb8);
        LOCK();
        *plVar9 = *plVar9 + -1;
        UNLOCK();
        if (*plVar9 == 0) {
          FUN_006d78f0(*(undefined8 *)((long)param_1 + 0xb8));
        }
      }
      else {
        plVar9 = *(long **)((long)param_1 + 0xb8);
        LOCK();
        *plVar9 = *plVar9 + -1;
        UNLOCK();
        if (*plVar9 == 0) {
          FUN_006d7950(*(undefined8 *)((long)param_1 + 0xb8));
        }
      }
      FUN_00245620((undefined1 (*) [16])((long)param_1 + 0xc0));
    }
    if (((uVar29 == 1) && (1 < (pVar88.fd & 3U) - 2)) && (((ulong)(uint)pVar88.fd & 3) != 0)) {
      (**(code **)((long)pVar88 + 0x17))((long)pVar88 - 1);
    }
    param_2 = apStack_40[1];
    lVar33 = *(long *)*(undefined1 (*) [16])((long)param_1 + 0x60);
    if (lVar33 != -2) {
      iVar31 = (int)lVar33;
      if (iVar31 == -1) {
        if (*(int *)((long)param_1 + 0x78) == 2) {
          ppuVar94 = &PTR_s__work_vendor_tokio_1_54_1_src_pr_00712b08;
          goto LAB_0048cb2b;
        }
      }
      else if (iVar31 == 2) {
        ppuVar94 = &PTR_s__work_vendor_tokio_1_54_1_src_pr_00712b20;
LAB_0048cb2b:
                    /* WARNING: Subroutine does not return */
        FUN_0065c9a0(&DAT_0018e488,0x13,ppuVar94);
      }
      *(pollfd *)((long)param_1 + 0xb0) = param_1;
      unaff_R15 = (pollfd)((long)param_1 + 0xd8);
      *(undefined1 *)((long)param_1 + 0xd8) = 0;
      unaff_R12 = param_1;
      if (iVar31 == -2) {
LAB_0048c9da:
        *(pollfd *)((long)param_1 + 0xb8) = unaff_R12;
        (*(undefined1 (*) [16])((long)param_1 + 0xd0))[0] = 0;
        FUN_00368870(auStack_48,(undefined8 *)((long)param_1 + 0xb8),param_2);
        if (auStack_48._0_4_ == 2) {
          *(undefined1 *)unaff_R15 = 3;
          pauVar35 = (undefined1 (*) [16])0x1;
          uVar92 = 4;
          goto LAB_0048cab9;
        }
        if (((ulong)(byte)auStack_48[0] & 1) == 0) {
          pVar37.fd = 0;
          pVar37.events = 0;
          pVar37.revents = 0;
        }
        else {
          pVar37 = apStack_40[0];
        }
      }
      else {
        if (iVar31 == -1) {
          if (*(int *)((long)param_1 + 0x78) == 2) {
            ppuVar94 = &PTR_s__work_vendor_tokio_1_54_1_src_pr_00712b38;
            goto LAB_0048cb4e;
          }
          pVar37 = (pollfd)FUN_006c37c0((undefined8 *)((long)param_1 + 0x78));
        }
        else {
          if (iVar31 == 2) {
            ppuVar94 = &PTR_s__work_vendor_tokio_1_54_1_src_pr_00712b50;
LAB_0048cb4e:
                    /* WARNING: Subroutine does not return */
            FUN_0065c9a0(&DAT_0018e488,0x13,ppuVar94);
          }
          pVar37 = (pollfd)FUN_006c37c0((undefined1 (*) [16])((long)param_1 + 0x80));
        }
        if (pVar37 == (pollfd)0x0) {
          (*(undefined1 (*) [16])((long)param_1 + 0xa0))[0] = 0;
          goto LAB_0048c9da;
        }
      }
      *(undefined1 *)unaff_R15 = 1;
      if (((pVar37 != (pollfd)0x0) && (1 < (pVar37.fd & 3U) - 2)) &&
         (((ulong)(uint)pVar37.fd & 3) != 0)) {
        (**(code **)((long)pVar37 + 0x17))((long)pVar37 - 1);
      }
      *(pollfd *)((long)param_1 + 0xb0) = param_1;
      *(undefined1 *)((long)param_1 + 200) = 0;
code_r0x0048ca46:
      FUN_00368870(auStack_48,(undefined1 (*) [16])((long)param_1 + 0xb0),param_2);
      if (auStack_48._0_4_ == 2) {
        pauVar35 = (undefined1 (*) [16])0x1;
        uVar92 = 5;
        goto LAB_0048cab9;
      }
      if (((auStack_48._0_4_ != 0) && (1 < (auStack_48._8_4_ & 3) - 2)) &&
         (((ulong)(uint)auStack_48._8_4_ & 3) != 0)) {
        (**(code **)((long)apStack_40[0] + 0x17))((long)apStack_40[0] - 1);
      }
    }
    FUN_00281630(param_1);
    uVar92 = 1;
    pauVar35 = (undefined1 (*) [16])0x0;
LAB_0048cab9:
    *(undefined1 *)((long)param_1 + 0xa8) = uVar92;
    return (pollfd)pauVar35;
  case 1:
    goto code_r0x0048cb6d;
  case 2:
  case 8:
    FUN_0065cd50(&UNK_0070a0e8);
    goto code_r0x0048cb6d;
  case 4:
    pVar34._1_7_ = 0;
    pVar34.fd._0_1_ = *(byte *)((long)param_1 + 0xd8);
    goto code_r0x0048c898;
  case 5:
    goto code_r0x0048ca46;
  case 6:
    *(char *)param_1 = *(char *)param_1 + '\x04';
    *(char *)pVar34 = *(char *)pVar34 + cVar30;
code_r0x0048c898:
                    /* WARNING: Could not recover jumptable at 0x0048c8a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pauVar36 = (undefined1 (*) [16])
               (*(code *)(&UNK_0015ad1c + *(int *)(&UNK_0015ad1c + (long)pVar34 * 4)))();
    return (pollfd)pauVar36;
  case 7:
code_r0x0048cb6d:
    FUN_0065cd30(&UNK_0070a0e8);
    FUN_0065cd50(&PTR_s__work_vendor_tokio_1_54_1_src_pr_00707b38);
                    /* WARNING: Does not return */
    pcVar10 = (code *)invalidInstructionException();
    (*pcVar10)();
  case 9:
                    /* WARNING (jumptable): Read-only address (ram,0x0015acca) is written */
                    /* WARNING: Read-only address (ram,0x0015acca) is written */
    UNK_0015acca = cVar30 + '2';
    *(char *)pVar34 = *(char *)pVar34 + cVar30;
    *(char *)pVar34 = *(char *)pVar34 + cVar30;
    goto LAB_0048c9da;
  case 10:
code_r0x0048f3f4:
    if (pVar50.fd == 9) goto LAB_0048f56c;
LAB_0048f3fe:
    ppuVar94 = (undefined **)((long)pVar50 << 0x20 | 2);
code_r0x0048f42c:
    puVar39 = PTR_PTR_00715df0;
code_r0x0048f433:
    cVar30 = (**(code **)(puVar39 + 0x10))();
    if (cVar30 != '\0') {
LAB_0048f2c5:
      while( true ) {
        param_1 = apStack_40[0];
        pVar64 = *(pollfd *)((long)param_2 + 0x18);
        pVar38 = *(pollfd *)((long)param_2 + 0x20);
        pVar99 = unaff_R12;
        if ((pVar38 != pVar64) ||
           (ppVar91 = (pollfd *)((long)param_2 + 0x10), uVar6._0_4_ = ppVar91->fd,
           uVar6._4_2_ = ppVar91->events, uVar6._6_2_ = ppVar91->revents, 0x2000 < uVar6)) break;
        *(undefined1 (*) [16])apStack_40[1] = (undefined1  [16])0x0;
        __n = (pollfd)read(0,(void *)apStack_40[0],0x2000);
        if (__n == (pollfd)0xffffffffffffffff) {
          piVar41 = __errno_location();
          pVar50 = (pollfd)(long)*piVar41;
          if ((undefined **)PTR_PTR_00715df0 == &PTR_LAB_007109e8) goto code_r0x0048f3f4;
          PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
          if (*piVar41 != 9) goto LAB_0048f3fe;
LAB_0048f56c:
          uStack00000000000000e0 = 0;
          uStack00000000000000e4 = 0;
          uStack00000000000000e6 = 0;
          auVar19[0xf] = 0;
          auVar19._0_15_ = stack0x000000e9;
          _uStack00000000000000e8 = auVar19 << 8;
LAB_0048f584:
          __n.fd = 0;
          __n.events = 0;
          __n.revents = 0;
LAB_0048f586:
          _uStack00000000000000d8 = 0;
          auVar26._8_8_ = 0;
          auVar26._0_4_ = __n.fd;
          auVar26._4_2_ = __n.events;
          auVar26._6_2_ = __n.revents;
          auVar173 = auVar26 << 0x40;
          __n = _uStack00000000000000e0;
          ppuVar94 = (undefined **)pVar98;
        }
        else {
LAB_0048f4f2:
          param_1 = apStack_40[0];
          _uStack00000000000000d8 = 0;
          auVar18[0xf] = 0;
          auVar18._0_15_ = stack0x000000e9;
          _uStack00000000000000e8 = auVar18 << 8;
          _uStack00000000000000e0 = __n;
          if ((ulong)__n < 0x10) {
            if (__n == (pollfd)0x0) goto LAB_0048f584;
            pVar55.fd = 0;
            pVar55.events = 0;
            pVar55.revents = 0;
            do {
              if (*(char *)((long)apStack_40[0] + (long)pVar55) == '\n') {
                auVar173._8_4_ = pVar55.fd;
                auVar173._12_2_ = pVar55.events;
                auVar173._14_2_ = pVar55.revents;
                auVar173._0_8_ = 1;
                ppuVar94 = (undefined **)pVar98;
                goto LAB_0048f588;
              }
              pVar55 = (pollfd)((long)pVar55 + 1);
            } while (__n != pVar55);
            goto LAB_0048f586;
          }
          auVar173 = FUN_0065cae0(10,apStack_40[0],__n);
          ppuVar94 = (undefined **)pVar98;
        }
LAB_0048f588:
        pVar50 = auVar173._8_8_;
        if (auVar173._0_8_ == 1) {
          if ((ulong)__n <= (ulong)pVar50) {
                    /* WARNING: Subroutine does not return */
            FUN_0065a8a0(0,pVar50,__n,&PTR_s__rustc_48a229ceaefd4985c50990b14_007107f0);
          }
          pVar98 = (pollfd)((long)pVar50 + 1);
          if (uStack0000000000000058 - (long)pVar99 <= (ulong)pVar50) {
            FUN_002ca600(&uStack0000000000000058,pVar99,pVar98,1,1);
            pVar99 = _iStack0000000000000068;
            unaff_R13 = in_stack_00000060;
          }
          memcpy((void *)((long)unaff_R13 + (long)pVar99),(void *)apStack_40[0],(size_t)pVar98);
          _iStack0000000000000068 = (pollfd)((long)pVar99 + (long)pVar98);
          if ((ulong)pVar98 <= (ulong)__n) {
            __n = pVar98;
          }
          uStack00000000000000d8 = __n.fd;
          uStack00000000000000dc = __n.events;
          uStack00000000000000de = __n.revents;
          ppuVar94 = (undefined **)((long)ppuVar94 + (long)pVar98);
LAB_0048fa70:
          bVar113 = false;
          unaff_R12 = _iStack0000000000000068;
          goto LAB_0048f63a;
        }
        if (uStack0000000000000058 - (long)unaff_R12 < (ulong)__n) {
          FUN_002ca600(&uStack0000000000000058,unaff_R12,__n,1,1);
          param_1 = apStack_40[0];
          unaff_R12 = _iStack0000000000000068;
          unaff_R13 = in_stack_00000060;
        }
        else if (__n == (pollfd)0x0) {
          auVar22._8_8_ = 0;
          auVar22._0_8_ = _uStack00000000000000e0;
          _uStack00000000000000d8 = auVar22 << 0x40;
          _iStack0000000000000068 = unaff_R12;
          goto LAB_0048fa70;
        }
        memcpy((void *)((long)unaff_R13 + (long)unaff_R12),(void *)param_1,(size_t)__n);
        unaff_R12 = (pollfd)((long)unaff_R12 + (long)__n);
        uStack00000000000000d8 = __n.fd;
        uStack00000000000000dc = __n.events;
        uStack00000000000000de = __n.revents;
        pVar98 = (pollfd)((long)ppuVar94 + (long)__n);
        _iStack0000000000000068 = unaff_R12;
      }
      pVar50 = *(pollfd *)((long)param_2 + 8);
      ppuVar94 = (undefined **)((long)pVar38 - (long)pVar64);
      if ((ulong)pVar64 <= (ulong)pVar38 && (pollfd)ppuVar94 != (pollfd)0x0) {
        __n = (pollfd)ppuVar94;
        if (pVar50 != (pollfd)0x0) goto LAB_0048f4bc;
        if ((pollfd)ppuVar94 == (pollfd)0x0) {
          _uStack00000000000000d8 = 0;
          uStack00000000000000e0 = 0;
          uStack00000000000000e4 = 0;
          uStack00000000000000e6 = 0;
          auVar17[0xf] = 0;
          auVar17._0_15_ = stack0x000000e9;
          _uStack00000000000000e8 = auVar17 << 8;
          __n.fd = 0;
          __n.events = 0;
          __n.revents = 0;
          auVar173 = ZEXT816(0);
          ppuVar94 = (undefined **)pVar98;
          goto LAB_0048f588;
        }
        switch((uint)ppuVar94 & 3) {
        case 0:
          cVar30 = (*(undefined1 (*) [16])((long)ppuVar94 + 0x10))[0];
          break;
        case 1:
          if (*(char *)((long)ppuVar94 + 0x1f) == '#') goto code_r0x0048f455;
          goto LAB_0048f624;
        case 2:
          goto code_r0x0048f42c;
        case 3:
          cVar30 = SUB81(ppuVar94,4);
          if (0x2affffffff < ppuVar94) {
            cVar30 = -1;
          }
        }
        if (cVar30 != '#') goto LAB_0048f624;
        goto LAB_0048f2c5;
      }
      ppVar91 = (pollfd *)((long)param_2 + 0x10);
      __nbytes._0_4_ = ppVar91->fd;
      __nbytes._4_2_ = ppVar91->events;
      __nbytes._6_2_ = ppVar91->revents;
      uVar92 = (undefined1)((pollfd *)((long)param_2 + 0x28))->fd;
      if (0x7ffffffffffffffe < __nbytes) {
        __nbytes = 0x7fffffffffffffff;
      }
      pVar38 = (pollfd)read(0,(void *)pVar50,__nbytes);
      if (pVar38 == (pollfd)0xffffffffffffffff) {
        piVar41 = __errno_location();
        if (*piVar41 != 9) {
          ppuVar94 = (undefined **)((long)*piVar41 << 0x20 | 2);
          PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
          *(undefined1 (*) [16])apStack_40[1] = (undefined1  [16])0x0;
          *(undefined1 *)&((pollfd *)((long)param_2 + 0x28))->fd = uVar92;
          goto code_r0x0048f42c;
        }
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
        pVar38.fd = 0;
        pVar38.events = 0;
        pVar38.revents = 0;
      }
      *(pollfd *)((long)param_2 + 0x20) = pVar38;
      *(undefined1 *)&((pollfd *)((long)param_2 + 0x28))->fd = uVar92;
      pVar64.fd = 0;
      pVar64.events = 0;
      pVar64.revents = 0;
      __n = pVar38;
LAB_0048f4bc:
      if (0x1fff < (ulong)__n) {
        __n.fd = 0x2000;
        __n.events = 0;
        __n.revents = 0;
      }
      memcpy((void *)apStack_40[0],(void *)((long)pVar50 + (long)pVar64),(size_t)__n);
      pVar50 = (pollfd)((long)pVar64 + (long)__n);
      if ((ulong)pVar38 < (ulong)((long)pVar64 + (long)__n)) {
        pVar50 = pVar38;
      }
      *(pollfd *)apStack_40[1] = pVar50;
      goto LAB_0048f4f2;
    }
LAB_0048f624:
    _uStack00000000000000d8 = (undefined1  [16])0x0;
    auVar20[0xf] = 0;
    auVar20._0_15_ = stack0x000000e9;
    _uStack00000000000000e8 = auVar20 << 8;
    bVar113 = true;
LAB_0048f63a:
    FUN_0065a6a0(&pStack0000000000000008,unaff_R13,unaff_R12);
    if (pStack0000000000000008 == (pollfd)0x0) {
      _iStack0000000000000068 = unaff_R12;
      if (bVar113) goto LAB_0048f962;
      if ((pollfd)ppuVar94 == (pollfd)0x0) {
        ppuVar94._0_4_ = 0;
        ppuVar94._4_2_ = 0;
        ppuVar94._6_2_ = 0;
        goto LAB_0048f962;
      }
      auVar175 = FUN_00212ad0(unaff_R13,unaff_R12);
      uVar90 = FUN_00502140(auVar175._0_8_,auVar175._8_8_);
      pVar50 = (pollfd)(uVar90 >> 0x20);
      if ((uint)(uVar90 >> 0x20) < 2 || (uVar90 & 1) != 0) {
        ppuVar94 = (undefined **)
                   FUN_006ba2c0(0x15,"invalid child PID announced to execution guard",0x2e);
        goto LAB_0048f962;
      }
      FUN_0025b150(&uStack00000000000000c8);
      if (uStack0000000000000058 != 0) {
        free(unaff_R13);
      }
      lVar33 = syscall(0x1b2,pVar50,0);
      if (-1 < lVar33) {
        iVar31 = (int)lVar33;
        if (iVar31 == -1) {
                    /* WARNING: Subroutine does not return */
          FUN_0065c9a0(&DAT_00159480,8,&PTR_s_src_guard_exec_rs_0070c698);
        }
        fcntl(iVar31,2,1);
        if (DAT_00715438 != 0) {
          FUN_006cde9b();
        }
        FUN_006c6750(&DAT_00715400);
        uVar90 = FUN_006ce0d0(&DAT_00715400,"READY\n",6);
        if ((uVar90 == 0) && (uVar90 = FUN_006d45e0(&DAT_00715400), uVar90 == 0)) {
          FUN_002836c0(&DAT_00715400);
          if (DAT_00715dc0 != 0) {
            FUN_006cdc92();
          }
          pStack0000000000000008.events = 1;
          pStack0000000000000008.revents = 0;
          pStack0000000000000008.fd = __fd;
          sStack0000000000000014 = 1;
          sStack0000000000000016 = 0;
          _uStack0000000000000018 = 0;
          sStack000000000000001c = 0x11;
          uStack000000000000001e = 0;
          ppuVar94._0_4_ = 0;
          ppuVar94._4_2_ = 0;
          ppuVar94._6_2_ = 0;
          iStack0000000000000010 = iVar31;
          apStack_40[1] = pVar50;
          do {
            while( true ) {
              iVar32 = ppoll(&pStack0000000000000008,3,(timespec *)0x0,(__sigset_t *)0x0);
              uVar85 = uStack000000000000001e;
              sVar5 = sStack0000000000000016;
              if (iVar32 < 0) break;
              sVar28 = pStack0000000000000008.revents;
              if ((uStack000000000000001e & 1) != 0) {
                _uStack00000000000000f8 = (undefined1  [16])0x0;
                _uStack00000000000000e8 = (undefined1  [16])0x0;
                _uStack00000000000000d8 = (undefined1  [16])0x0;
                _uStack00000000000000c8 = (undefined1  [16])0x0;
                sVar40 = read(0,&uStack00000000000000c8,0x40);
                if (sVar40 < 1) goto LAB_0048f941;
              }
              if (!((sVar5 == 0 && sVar28 == 0) && (uVar85 & 0x38) == 0)) goto LAB_0048f941;
            }
            piVar41 = __errno_location();
            if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_00704150) {
              PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00704150;
            }
          } while (*piVar41 == 4);
          ppuVar94 = (undefined **)((long)*piVar41 << 0x20 | 2);
LAB_0048f941:
          FUN_005589e0(apStack_40[1]);
        }
        else {
          if ((1 < ((uint)uVar90 & 3) - 2) && ((uVar90 & 3) != 0)) {
            (**(code **)(uVar90 + 0x17))(uVar90 - 1);
          }
          FUN_005589e0(pVar50);
          FUN_002836c0(&DAT_00715400);
          ppuVar94._0_4_ = 0;
          ppuVar94._4_2_ = 0;
          ppuVar94._6_2_ = 0;
        }
        close(iVar31);
        goto LAB_0048f9ad;
      }
      piVar41 = __errno_location();
      if (*piVar41 == 3) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00704150;
        FUN_005589e0(pVar50);
        close(__fd);
        pauVar36 = (undefined1 (*) [16])0x0;
        goto LAB_0048e79e;
      }
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00704150;
      ppuVar94 = (undefined **)((long)*piVar41 << 0x20 | 2);
      FUN_005589e0(pVar50);
      close(__fd);
    }
    else {
      if (!bVar113) {
        ppuVar94 = &PTR_s_stream_did_not_contain_valid_UTF_00710808;
      }
      iStack0000000000000068 = 0;
      sStack000000000000006c = 0;
      sStack000000000000006e = 0;
LAB_0048f962:
      free((void *)apStack_40[0]);
      if (((cStack00000000000000a8 == '\0') && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar30 = FUN_00694c00(), cVar30 == '\0')) {
        *(undefined1 *)((long)param_2 + 4) = 1;
      }
      LOCK();
      iVar31 = *(int *)param_2;
      *(undefined4 *)param_2 = 0;
      UNLOCK();
      if (iVar31 == 2) {
        syscall(0xca,param_2,0x81,1);
      }
      if (uStack0000000000000058 != 0) {
        free(in_stack_00000060);
      }
LAB_0048f9ad:
      close(__fd);
      if ((pollfd)ppuVar94 == (pollfd)0x0) {
        pauVar36 = (undefined1 (*) [16])0x0;
        goto LAB_0048e79e;
      }
    }
    _uStack00000000000000d0 = FUN_0065fef0;
    _uStack00000000000000c8 = &pStack0000000000000008;
    pStack0000000000000008 = (pollfd)ppuVar94;
    FUN_006ce4f0(&DAT_00168152,&uStack00000000000000c8);
    if ((1 < (pStack0000000000000008.fd & 3U) - 2) &&
       (((ulong)(uint)pStack0000000000000008.fd & 3) != 0)) {
      (**(code **)((long)pStack0000000000000008 + 0x17))
                ((undefined1 *)((long)pStack0000000000000008 + -1));
    }
    pauVar36 = (undefined1 (*) [16])0x1;
LAB_0048e79e:
    if (unaff_RBP != (pollfd)0x0) {
      puVar89 = (undefined8 *)((long)unaff_R15 + 8);
      do {
        if (puVar89[-1] != 0) {
          free((void *)*puVar89);
        }
        puVar89 = puVar89 + 3;
        unaff_RBP = (pollfd)((long)unaff_RBP + -1);
      } while (unaff_RBP != (pollfd)0x0);
    }
    if (unaff_R14 != (pollfd)0x0) {
      free((void *)unaff_R15);
    }
    return (pollfd)pauVar36;
  case 0xb:
    *(int *)pVar34 = *(int *)pVar34 + iVar32;
    (&UNK_0015ac8f)[lVar33] = (&UNK_0015ac8f)[lVar33] + '\x04';
    puVar39 = (undefined *)(ulong)(iVar32 + 0x2869bd);
    ppuVar94 = (undefined **)unaff_R14;
    goto code_r0x0048f433;
  case 0xc:
    UNK_0015acca = '2';
    UINT_0015adb0._1_1_ = 0xe3;
    uRam00000000006c60fc = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd:
    *(int *)pVar34 = *(int *)pVar34 + iVar32;
                    /* WARNING (jumptable): Read-only address (ram,0x006c60fc) is written */
                    /* WARNING: Read-only address (ram,0x006c60fc) is written */
    uRam00000000006c60fc = 4;
    apStack_40[1] = (pollfd)((long)&UNK_0015ad1c + lVar33);
    unaff_R13 = (void *)0x1;
    unaff_R12.fd = 0;
    unaff_R12.events = 0;
    unaff_R12.revents = 0;
    pVar98.fd = 0;
    pVar98.events = 0;
    pVar98.revents = 0;
    goto LAB_0048f2c5;
  case 0xe:
    uVar92 = in(param_3);
    *(undefined1 *)param_1 = uVar92;
    *(int *)((long)param_2 + 0xf) = *(int *)((long)param_2 + 0xf) << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf:
  case 0x11:
  case 0x13:
    ppVar91 = (pollfd *)auStack_48;
    if (((ulong)pVar34 | 0x15ad04) == 0) {
      *(undefined1 *)((long)param_2 + 100) = 1;
      ppVar91 = (pollfd *)auStack_48;
    }
    goto LAB_00495495;
  case 0x10:
    UNK_0015acca = '2';
    UINT_0015adb0._1_1_ = 0xe3;
    uRam00000000006c60fc = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x12:
    *(char *)param_1 = *(char *)param_1 + '\x04';
    *(int *)pVar34 = *(int *)pVar34 + iVar32;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x14:
    *(char *)pVar34 = *(char *)pVar34 + cVar30;
    pbVar1 = &UNK_0015acbc + lVar33;
    bVar177 = *pbVar1;
    *pbVar1 = *pbVar1 + 4;
    if (*pbVar1 == 0) {
      *(int *)((long)unaff_RBP + 0x31) = *(int *)((long)unaff_RBP + 0x31) + iVar31 + -0x24e38373;
      in(0x48);
      ppVar91 = (pollfd *)auStack_48;
    }
    else {
      if (0xfb < bVar177) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      ppVar62 = apStack_40;
      out(*(undefined1 *)param_2,param_3);
      ppVar91 = apStack_40;
      if (**(pollfd **)((long)in_FS_OFFSET + (long)apStack_40) == pVar34) {
        ppVar91 = (pollfd *)((long)param_2 + 0x30);
        lVar7._0_4_ = ppVar91->fd;
        lVar7._4_2_ = ppVar91->events;
        lVar7._6_2_ = ppVar91->revents;
        if (0 < lVar7) {
          auStack_48._0_4_ = 0x495434;
          auStack_48._4_2_ = 0;
          auStack_48._6_2_ = 0;
          free((void *)*(pollfd *)((long)param_2 + 0x38));
          ppVar62 = apStack_40;
        }
        goto LAB_00495434;
      }
    }
    goto LAB_00495495;
  case 0x15:
LAB_00495434:
    ppVar91 = (pollfd *)((long)param_2 + 0x30);
    ppVar91->fd = -1;
    ppVar91->events = -1;
    ppVar91->revents = -1;
    *(short *)((long)param_2 + 100) = 0;
    ppVar91 = ppVar62;
LAB_00495495:
    unaff_R12.fd = 0;
    unaff_R12.events = 0;
    unaff_R12.revents = 0;
    puVar63 = (undefined1 *)ppVar91;
    if (*(long *)((long)ppVar91 + 8) != 0) {
LAB_004954a0:
      *(undefined8 *)((long)ppVar91 + -8) = 0x4954a9;
      free((void *)unaff_RBP);
      puVar63 = (undefined1 *)ppVar91;
    }
LAB_004954a9:
    *(undefined8 *)(puVar63 + -8) = 0x4954b6;
    FUN_00281130(puVar63 + 0xe0);
    return unaff_R12;
  case 0x16:
    if (apStack_40[0] == (pollfd)0x0) goto LAB_004954a9;
    goto LAB_004954a0;
  case 0x17:
LAB_00496c16:
    pVar100 = (pollfd)((long)param_1 + (long)pVar34);
    pVar65 = (pollfd)((long)pVar65 - (long)pVar34);
    param_1 = pVar100;
    pVar57 = unaff_R12;
    if (pVar99 != (pollfd)0x0) goto LAB_00496c63;
LAB_00496cf0:
    do {
      pVar34 = apStack_40[1];
      param_1 = in_stack_00000038;
      unaff_R12 = (pollfd)((long)in_stack_00000040 + (long)pVar100);
      pVar95.fd = -1;
      pVar95.events = -1;
      pVar95.revents = -1;
      pVar74.events = sStack0000000000000014;
      pVar74.fd = iStack0000000000000010;
      pVar74.revents = sStack0000000000000016;
      _iStack0000000000000030 = pVar65;
      if (pVar100 == (pollfd)0x0) {
LAB_00496db6:
        if ((ulong)unaff_R12 < 0x10001) {
          FUN_006c22b0(&uStack0000000000000048,apStack_40[0]._4_4_);
          if (uStack0000000000000048 == 2) {
            if ((1 < (in_stack_00000050.fd & 3U) - 2) &&
               (((ulong)(uint)in_stack_00000050.fd & 3) != 0)) {
              (**(code **)((long)in_stack_00000050 + 0x17))
                        ((undefined1 *)((long)in_stack_00000050 + -1));
            }
          }
          else if ((((_iStack0000000000000068 == unaff_R14) &&
                    (_iStack0000000000000070 == pStack0000000000000008)) &&
                   (_iStack0000000000000098 == param_1)) &&
                  (((in_stack_000000c0 == (pollfd)unaff_retaddr &&
                    (_uStack00000000000000c8 ==
                     CONCAT26(uStack000000000000001e,
                              CONCAT24(sStack000000000000001c,_uStack0000000000000018)))) &&
                   (((pollfd)_uStack00000000000000d0 == unaff_RBP &&
                    ((pollfd)_uStack00000000000000d8 == unaff_R15)))))) {
            *(pollfd *)((long)pVar34 + 0x10) = unaff_R12;
            *(pollfd *)pVar34 = unaff_RBX;
            *(pollfd *)((long)pVar34 + 8) = pVar98;
            *(pollfd *)((long)pVar34 + 0x18) = unaff_R14;
            *(pollfd *)((long)pVar34 + 0x20) = pStack0000000000000008;
            *(pollfd *)((long)pVar34 + 0x28) = param_1;
            *(void **)&((pollfd *)((long)pVar34 + 0x30))->fd = unaff_retaddr;
            pVar16.events = sStack000000000000001c;
            pVar16.fd = _uStack0000000000000018;
            pVar16.revents = uStack000000000000001e;
            *(pollfd *)((long)pVar34 + 0x38) = pVar16;
            *(pollfd *)((long)pVar34 + 0x40) = unaff_RBP;
            *(pollfd *)((long)pVar34 + 0x48) = unaff_R15;
            goto LAB_00496a0b;
          }
        }
LAB_00496dbf:
        *(undefined1 *)&((pollfd *)((long)pVar34 + 8))->fd = 3;
        *(pollfd *)pVar34 = (pollfd)0xffffffffffffffff;
        if (unaff_RBX != (pollfd)0x0) {
          free((void *)pVar98);
        }
LAB_00496a0b:
        uVar82 = close(apStack_40[0]._4_4_);
        return (pollfd)(ulong)uVar82;
      }
      if ((pVar74 == in_stack_00000038) && (unaff_R12 == pVar74)) {
        auVar175 = FUN_002ca9d0(&uStack0000000000000020,apStack_40 + 2);
        pVar99 = auVar175._8_8_;
        if (auVar175._0_8_ != 1) {
          if (pVar99 == (pollfd)0x0) goto LAB_00496db6;
          pVar74 = unaff_RBX;
          goto LAB_00496afd;
        }
LAB_00496a79:
        uVar82 = pVar99.fd;
joined_r0x00496a85:
        if ((1 < (uVar82 & 3) - 2) && ((uVar82 & 3) != 0)) {
          (**(code **)((long)pVar99 + 0x17))((undefined1 *)((long)pVar99 + -1));
        }
        goto LAB_00496dbf;
      }
LAB_00496afd:
      if (unaff_R12 == pVar74) {
        pVar50 = (pollfd)((long)pVar74 * 2);
        if ((ulong)((long)pVar74 * 2) < (ulong)((long)pVar74 + 0x20)) {
          pVar50 = (pollfd)((long)pVar74 + 0x20);
        }
        FUN_004f3e60(&uStack0000000000000048,pVar74,pVar98,pVar50,1,1);
        if ((char)uStack0000000000000048 != '\0') {
          pVar99.fd = 3;
          pVar99.events = 0x26;
          pVar99.revents = 0;
          goto LAB_00496a79;
        }
        iStack0000000000000010 = pVar50.fd;
        sStack0000000000000014 = pVar50.events;
        sStack0000000000000016 = pVar50.revents;
        unaff_RBX = pVar50;
        pVar98 = in_stack_00000050;
      }
      else {
        iStack0000000000000010 = pVar74.fd;
        sStack0000000000000014 = pVar74.events;
        sStack0000000000000016 = pVar74.revents;
      }
      pVar57 = (pollfd)(CONCAT26(sStack0000000000000016,
                                 CONCAT24(sStack0000000000000014,iStack0000000000000010)) -
                       (long)unaff_R12);
      if ((ulong)pVar95 < (ulong)pVar57) {
        pVar57 = pVar95;
      }
      if (_iStack0000000000000030 == (pollfd)0x0) {
        pVar34 = apStack_40[1];
        goto LAB_00496db6;
      }
      param_2 = (pollfd)((long)pVar98 + (long)unaff_R12);
      pVar50.revents._1_1_ = uStack0000000000000020._7_1_;
      pVar50._0_7_ = (undefined7)uStack0000000000000020;
      param_1.fd = 0;
      param_1.events = 0;
      param_1.revents = 0;
      pVar65 = _iStack0000000000000030;
      in_stack_00000040 = unaff_R12;
      do {
        __nbytes_00 = (pollfd)((long)pVar57 - (long)param_1);
        if ((ulong)pVar65 < (ulong)__nbytes_00) {
          __nbytes_01.fd = -1;
          __nbytes_01.events = -1;
          __nbytes_01.revents = 0x7fff;
          if ((ulong)pVar65 < 0x7fffffffffffffff) {
            __nbytes_01 = pVar65;
          }
          pVar34 = (pollfd)read(*(int *)pVar50,(void *)((long)param_1 + (long)param_2),
                                (size_t)__nbytes_01);
          unaff_R12 = pVar57;
          if (pVar34 == (pollfd)0xffffffffffffffff) {
            piVar41 = __errno_location();
            if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
              PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
            }
            pVar34.fd = 0;
            pVar34.events = 0;
            pVar34.revents = 0;
            pVar99 = (pollfd)((long)*piVar41 << 0x20 | 2);
          }
          else {
            pVar99.fd = 0;
            pVar99.events = 0;
            pVar99.revents = 0;
          }
          goto LAB_00496c16;
        }
        if (0x7ffffffffffffffe < (ulong)__nbytes_00) {
          __nbytes_00.fd = -1;
          __nbytes_00.events = -1;
          __nbytes_00.revents = 0x7fff;
        }
        sVar40 = read(*(int *)pVar50,(void *)((long)param_1 + (long)param_2),(size_t)__nbytes_00);
        if (sVar40 == -1) {
          piVar41 = __errno_location();
          if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
            PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
          }
          pVar99 = (pollfd)((long)*piVar41 << 0x20 | 2);
          pVar34 = param_1;
        }
        else {
          pVar99.fd = 0;
          pVar99.events = 0;
          pVar99.revents = 0;
          pVar34 = (pollfd)(sVar40 + (long)param_1);
        }
        pVar65 = (pollfd)((long)pVar65 + (long)param_1);
code_r0x00496c54:
        pVar65 = (pollfd)((long)pVar65 - (long)pVar34);
        pVar100 = pVar34;
        param_1 = pVar34;
        if (pVar99 == (pollfd)0x0) goto LAB_00496cf0;
LAB_00496c63:
        uVar82 = pVar99.fd;
        pVar34 = apStack_40[1];
        switch(uVar82 & 3) {
        case 0:
          cVar30 = (*(undefined1 (*) [16])((long)pVar99 + 0x10))[0];
          goto joined_r0x00496b6e;
        case 1:
          if (*(char *)((long)pVar99 + 0x1f) != '#') goto joined_r0x00496a85;
          (**(code **)((long)pVar99 + 0x17))((undefined1 *)((long)pVar99 + -1));
          break;
        case 2:
          cVar30 = (**(code **)(PTR_PTR_00715df0 + 0x10))((ulong)pVar99 >> 0x20);
          pVar34 = apStack_40[1];
          if (cVar30 == '\0') goto joined_r0x00496a85;
          break;
        case 3:
          cVar30 = (char)pVar99.events;
          if (0x2affffffff < (ulong)pVar99) {
            cVar30 = -1;
          }
joined_r0x00496b6e:
          if (cVar30 != '#') goto joined_r0x00496a85;
        }
      } while (pVar65 != (pollfd)0x0);
      pVar65.fd = 0;
      pVar65.events = 0;
      pVar65.revents = 0;
      pVar100 = param_1;
    } while( true );
  case 0x18:
    goto code_r0x00496c54;
  case 0x19:
    UNK_0015acca = '2';
    UINT_0015adb0._1_1_ = 0xe3;
    uRam00000000006c60fc = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1a:
    pVar74.fd = unaff_RBX.fd;
    pVar74.events = 0;
    pVar74.revents = 0;
    pVar34 = unaff_RBP;
    pVar95 = unaff_R14;
    goto LAB_00496afd;
  case 0x1b:
    if ((ulong)*(uint *)pVar34 - (long)param_1 < (ulong)unaff_R15) {
      FUN_006710a0(unaff_R12,param_1);
      param_1 = *(pollfd *)((long)apStack_40[1] + 0x40);
LAB_00498b42:
      memcpy((void *)((long)*(pollfd *)((long)apStack_40[1] + 0x38) + (long)param_1),
             (void *)unaff_R12,(size_t)unaff_R15);
    }
    else if (unaff_R15 != (pollfd)0x0) goto LAB_00498b42;
    lVar33 = (long)param_1 + (long)unaff_R15;
    pVar50 = apStack_40[1];
    goto LAB_004990ed;
  case 0x1c:
    pVar100 = (pollfd)&DAT_00188f15;
    uVar90 = 0x1d;
    break;
  case 0x1d:
    pVar100 = (pollfd)&DAT_00188f41;
    uVar90 = 0xf;
    break;
  case 0x1e:
    pVar100 = (pollfd)&DAT_00188e1e;
    uVar90 = 0x1d;
    break;
  default:
    *(char *)pVar34 = *(char *)pVar34 + cVar30;
    param_1.fd._0_1_ = (char)param_1.fd + -0x53;
    pVar100.fd = -0x3100fb;
    pVar100.events = 0;
    pVar100.revents = 0;
    uVar90 = 0x11;
    break;
  case 0x7f:
    pVar100 = (pollfd)&DAT_001547a0;
    uVar90 = 0x10;
    break;
  case 0x80:
    pVar100 = (pollfd)&DAT_00188ecc;
    uVar90 = 0xb;
    break;
  case 0x81:
    pVar100 = (pollfd)&DAT_00159908;
    uVar90 = 8;
    break;
  case 0x82:
    pVar100 = (pollfd)&DAT_00188e17;
    uVar90 = 7;
    break;
  case 0x83:
    piVar41 = (int *)(CONCAT62(pVar34._2_6_,CONCAT11(in_AF << 4,cVar30)) | 0x8600);
    *piVar41 = *piVar41 + (int)piVar41;
    *(char *)((long)unaff_RBP + 0x56b701) = *(char *)((long)unaff_RBP + 0x56b701) + -0x4f;
    in(0xfe);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x84:
    pVar100 = (pollfd)&DAT_00189025;
    uVar90 = 0x11;
    break;
  case 0x85:
    pVar100 = (pollfd)&DAT_00188ff6;
    uVar90 = 0x11;
    break;
  case 0x86:
    pVar100 = (pollfd)&DAT_00153f90;
    uVar90 = 0x10;
    break;
  case 0x87:
    pVar100 = (pollfd)&DAT_00188ed7;
    uVar90 = 0xc;
    break;
  case 0x99:
    pVar100 = (pollfd)&DAT_00188fab;
    uVar90 = 0x12;
    break;
  case 0xe3:
    pVar100 = (pollfd)&DAT_00153c70;
    uVar90 = 0x10;
    break;
  case 0xe4:
    pVar100 = (pollfd)&DAT_00188fc9;
    uVar90 = 0x13;
    break;
  case 0xe5:
    uVar90 = 0x16;
    break;
  case 0xe6:
                    /* WARNING (jumptable): Read-only address (ram,0x0015adb1) is written */
                    /* WARNING: Read-only address (ram,0x0015adb1) is written */
    UINT_0015adb0._1_1_ = 0x94;
    uVar90 = 0x10;
    pVar100 = (pollfd)&DAT_00154c80;
    break;
  case 0xe7:
    uVar90 = 0xb;
    break;
  case 0xe8:
    uVar90 = 0xf;
    pVar100 = (pollfd)&DAT_00188e52;
    break;
  case 0xea:
    uVar90 = 10;
    pVar100 = (pollfd)&DAT_00188e3b;
    break;
  case 0xeb:
    *(char *)pVar34 = *(char *)pVar34 + cVar30;
    uVar90 = 0x1f;
    pVar100 = (pollfd)&DAT_00189036;
  }
  if ((ulong)(*(long *)unaff_R12 - (long)param_1) < uVar90) {
    FUN_006710a0(unaff_R12,param_1,uVar90,1);
    param_1 = *(pollfd *)((long)apStack_40[1] + 0x40);
  }
  pVar50 = apStack_40[1];
  memcpy((void *)((long)*(pollfd *)((long)apStack_40[1] + 0x38) + (long)param_1),(void *)pVar100,
         uVar90);
  lVar33 = (long)param_1 + uVar90;
LAB_004990ed:
  ppVar91 = (pollfd *)((long)pVar50 + 0x40);
  ppVar91->fd = (int)lVar33;
  ppVar91->events = (short)((ulong)lVar33 >> 0x20);
  ppVar91->revents = (short)((ulong)lVar33 >> 0x30);
  if ((ulong)(*(long *)&((pollfd *)((long)pVar50 + 0x30))->fd - lVar33) < 2) {
    FUN_006710a0(unaff_R12,lVar33,2,1);
    ppVar91 = (pollfd *)((long)apStack_40[1] + 0x40);
    lVar33._0_4_ = ppVar91->fd;
    lVar33._4_2_ = ppVar91->events;
    lVar33._6_2_ = ppVar91->revents;
    pVar50 = apStack_40[1];
  }
  else {
  }
  *(undefined2 *)((long)*(pollfd *)((long)pVar50 + 0x38) + lVar33) = 0xa0d;
  pVar57 = (pollfd)(lVar33 + 2);
  *(pollfd *)((long)pVar50 + 0x40) = pVar57;
  in_stack_000001d8 = *(long **)*(undefined1 (*) [16])((long)unaff_R15 + 0x60);
  *(undefined8 *)*(undefined1 (*) [16])((long)unaff_R15 + 0x60) = 0;
  if ((in_stack_000001d8 == (long *)0x0) || (in_stack_000001d8[3] == 0)) {
    pVar48.fd = 0;
    pVar48.events = 0;
    pVar48.revents = 0;
    if (((ulong)(uint)unaff_RBP.fd & 1) != 0) goto LAB_0049a623;
LAB_004991f5:
    if (pVar48 == (pollfd)0x0) {
      uStack0000000000000028._0_4_ = 0;
      uStack0000000000000028._4_2_ = 0;
      uStack0000000000000028._6_2_ = -0x8000;
      iStack0000000000000030 = 0;
      sStack0000000000000034 = 0;
      sStack0000000000000036 = 0;
      in_stack_00000040 = (pollfd)((ulong)in_stack_00000040 & 0xffffffffffffff00);
      uStack0000000000000170._0_4_ = -1;
      uStack0000000000000170._4_2_ = -1;
      uStack0000000000000170._6_2_ = -1;
      lVar33 = *(long *)*(undefined1 (*) [16])((long)unaff_R15 + 0x50);
      if (lVar33 != 0) {
        puVar8 = *(undefined4 **)((long)unaff_R15 + 0x48);
        uVar90 = lVar33 * 4 - 4;
        puVar56 = puVar8;
        if (0x1b < uVar90) {
          uVar90 = (uVar90 >> 2) + 1;
          uVar83 = uVar90 & 0x7ffffffffffffff8;
          puVar56 = puVar8 + uVar83;
          uVar84 = 0;
          do {
            *(undefined8 *)(puVar8 + uVar84) = 0xffff0000ffff;
            *(undefined8 *)((long)(puVar8 + uVar84) + 8) = 0xffff0000ffff;
            *(undefined8 *)(puVar8 + uVar84 + 4) = 0xffff0000ffff;
            *(undefined8 *)((long)(puVar8 + uVar84 + 4) + 8) = 0xffff0000ffff;
            uVar84 = uVar84 + 8;
          } while (uVar83 != uVar84);
          if (uVar90 == uVar83) goto LAB_004992af;
        }
        do {
          *puVar56 = 0xffff;
          puVar56 = puVar56 + 1;
        } while (puVar56 != puVar8 + lVar33);
      }
LAB_004992af:
      in_stack_000001a8 = *(pollfd *)((long)unaff_R15 + 0x20);
      in_stack_000001a0 = *(pollfd *)((long)unaff_R15 + 0x28);
      in_stack_000001b8 = (undefined1 (*) [16])((long)unaff_R15 + 0x30);
      *(undefined8 *)((long)unaff_R15 + 0x28) = 0;
      uStack0000000000000188._0_4_ = 0;
      uStack0000000000000188._4_2_ = 0;
      uStack0000000000000188._6_2_ = 0;
      iStack0000000000000198 = 0;
      sStack000000000000019c = 0;
      sStack000000000000019e = 0;
      bVar113 = true;
      puVar89 = &uStack00000000000000f8;
      bVar112 = false;
      in_stack_000001d0.fd = 0;
      in_stack_000001d0.events = 0;
      in_stack_000001d0.revents = 0;
      in_stack_00000168 = 0;
      bVar23 = false;
      bVar177 = 0;
      in_stack_000001b0 = in_stack_000001a0;
LAB_00499341:
      iStack0000000000000010 = 0;
      sStack0000000000000014 = 0;
      sStack0000000000000016 = 0;
LAB_00499350:
      pVar50 = _iStack0000000000000198;
      if ((int)uStack0000000000000188 == 1) {
        FUN_00673f40(&uStack00000000000000f8,in_stack_000001a8,in_stack_000001b0,in_stack_000001b8,
                     in_stack_00000190);
        if (cStack0000000000000108 != '\0') {
          in_stack_00000190 = _uStack0000000000000110;
        }
        uStack0000000000000188._1_7_ = 0;
        uStack0000000000000188._0_1_ = cStack0000000000000108 != '\0';
        pVar99 = (pollfd)_uStack0000000000000118;
        iStack0000000000000070 = uStack0000000000000118;
        sStack0000000000000074 = uStack000000000000011c;
        sStack0000000000000076 = uStack000000000000011e;
        _uStack00000000000000e0 = (pollfd)in_stack_00000128._8_8_;
        lVar33 = CONCAT26(sStack0000000000000016,
                          CONCAT24(sStack0000000000000014,iStack0000000000000010));
        pVar34 = (pollfd)uStack0000000000000120;
        __n_00 = (pollfd)in_stack_00000128._0_8_;
        pVar50 = apStack_40[1];
        if (!bVar112) {
                    /* WARNING: Subroutine does not return */
          FUN_0065c9a0(&DAT_00189988,0x13,&PTR_s__work_vendor_hyper_1_12_0_src_pr_0070efc8);
        }
      }
      else {
        if (_iStack0000000000000198 == in_stack_000001a0) {
          FUN_006769c0(&uStack0000000000000188);
          if (bVar23) {
            if ((in_stack_00000168 & 1) == 0) {
              lVar86 = *(long *)&((pollfd *)((long)apStack_40[1] + 0x40))->fd;
              if ((ulong)(*(long *)&((pollfd *)((long)apStack_40[1] + 0x30))->fd - lVar86) < 2) {
                FUN_006710a0(unaff_R12,lVar86,2,1,1);
                ppVar91 = (pollfd *)((long)apStack_40[1] + 0x40);
                lVar86._0_4_ = ppVar91->fd;
                lVar86._4_2_ = ppVar91->events;
                lVar86._6_2_ = ppVar91->revents;
              }
              *(undefined2 *)((long)*(pollfd *)((long)apStack_40[1] + 0x38) + lVar86) = 0xa0d;
              lVar87 = lVar86 + 2;
            }
            else {
              lVar87 = *(long *)&((pollfd *)((long)apStack_40[1] + 0x40))->fd;
              if ((ulong)(*(long *)&((pollfd *)((long)apStack_40[1] + 0x30))->fd - lVar87) < 0xb) {
                FUN_006710a0(unaff_R12,lVar87,0xb,1,1);
                ppVar91 = (pollfd *)((long)apStack_40[1] + 0x40);
                lVar87._0_4_ = ppVar91->fd;
                lVar87._4_2_ = ppVar91->events;
                lVar87._6_2_ = ppVar91->revents;
              }
              pVar50 = *(pollfd *)((long)apStack_40[1] + 0x38);
              *(undefined8 *)((long)pVar50 + lVar87) = 0x656b6e756863202c;
              *(undefined4 *)((long)pVar50 + 7 + lVar87) = 0xa0d6465;
              lVar87 = lVar87 + 0xb;
            }
            ppVar91 = (pollfd *)((long)apStack_40[1] + 0x40);
            ppVar91->fd = (int)lVar87;
            ppVar91->events = (short)((ulong)lVar87 >> 0x20);
            ppVar91->revents = (short)((ulong)lVar87 >> 0x30);
          }
          if ((uStack0000000000000058 & 1) == 0) {
            if (in_stack_00000160 == 0) {
              if (in_stack_00000150 == (pollfd)0x0) goto LAB_0049a96b;
              sVar5 = *(short *)((long)unaff_R15 + 0x68);
              if (((ushort)(sVar5 - 100U) < 100) ||
                 ((*(char *)uStack00000000000000e8 != -1 &&
                  ((ushort)(sVar5 - 200U) < 100 && *(char *)uStack00000000000000e8 == '\a'))))
              goto LAB_0049a9ae;
              pVar57.fd = 0;
              pVar57.events = 0;
              pVar57.revents = 0;
              pVar97.fd = 0;
              pVar97.events = 0;
              pVar97.revents = -0x8000;
              if ((sVar5 == 0xcc) || (sVar5 == 0x130)) goto LAB_0049a9ba;
              lVar77 = *(long *)&((pollfd *)((long)apStack_40[1] + 0x40))->fd;
              if ((ulong)(*(long *)&((pollfd *)((long)apStack_40[1] + 0x30))->fd - lVar77) < 0x10) {
                FUN_006710a0(unaff_R12,lVar77,0x10,1,1);
                ppVar91 = (pollfd *)((long)apStack_40[1] + 0x40);
                lVar77._0_4_ = ppVar91->fd;
                lVar77._4_2_ = ppVar91->events;
                lVar77._6_2_ = ppVar91->revents;
              }
              puVar11 = (undefined8 *)((long)*(pollfd *)((long)apStack_40[1] + 0x38) + lVar77);
              *puVar11 = 0x2d746e65746e6f63;
              puVar11[1] = 0x203a6874676e656c;
              *(long *)&((pollfd *)((long)apStack_40[1] + 0x40))->fd = lVar77 + 0x10;
              lVar33 = FUN_00679580(in_stack_00000150,&uStack00000000000000f8);
              uVar90 = 0x14 - lVar33;
              lVar49 = *(long *)&((pollfd *)((long)apStack_40[1] + 0x30))->fd;
              lVar58 = *(long *)&((pollfd *)((long)apStack_40[1] + 0x40))->fd;
              if ((ulong)(lVar49 - lVar58) < uVar90) {
                FUN_006710a0(unaff_R12,lVar58,uVar90,1,1);
                ppVar91 = (pollfd *)((long)apStack_40[1] + 0x40);
                lVar58._0_4_ = ppVar91->fd;
                lVar58._4_2_ = ppVar91->events;
                lVar58._6_2_ = ppVar91->revents;
LAB_0049a904:
                pVar50 = apStack_40[1];
                memcpy((void *)((long)*(pollfd *)((long)apStack_40[1] + 0x38) + lVar58),
                       (undefined1 *)((long)&uStack00000000000000f8 + lVar33),uVar90);
                ppVar91 = (pollfd *)((long)pVar50 + 0x30);
                lVar49._0_4_ = ppVar91->fd;
                lVar49._4_2_ = ppVar91->events;
                lVar49._6_2_ = ppVar91->revents;
              }
              else if ((int)lVar33 != 0x14) goto LAB_0049a904;
              lVar59 = lVar58 + uVar90;
              *(long *)&((pollfd *)((long)apStack_40[1] + 0x40))->fd = lVar59;
              if ((ulong)(lVar49 - lVar59) < 2) {
                FUN_006710a0(unaff_R12,lVar59,2,1,1);
                ppVar91 = (pollfd *)((long)apStack_40[1] + 0x40);
                lVar59._0_4_ = ppVar91->fd;
                lVar59._4_2_ = ppVar91->events;
                lVar59._6_2_ = ppVar91->revents;
              }
              *(undefined2 *)((long)*(pollfd *)((long)apStack_40[1] + 0x38) + lVar59) = 0xa0d;
              lVar60 = lVar59 + 2;
              pVar97.fd = 0;
              pVar97.events = 0;
              pVar97.revents = -0x8000;
              pVar57 = in_stack_00000150;
LAB_0049b409:
              ppVar91 = (pollfd *)((long)apStack_40[1] + 0x40);
              ppVar91->fd = (int)lVar60;
              ppVar91->events = (short)((ulong)lVar60 >> 0x20);
              ppVar91->revents = (short)((ulong)lVar60 >> 0x30);
            }
            else {
              if (in_stack_00000160 != 2) {
                pVar97.fd = 1;
                pVar97.events = 0;
                pVar97.revents = -0x8000;
                if ((*(char *)((long)unaff_R15 + 0x6a) != '\x01') &&
                   (*(char *)uStack00000000000000e8 != '\x05')) {
                  sVar5 = *(short *)((long)unaff_R15 + 0x68);
                  if (*(char *)uStack00000000000000e8 == '\a') {
                    if (199 < (ushort)(sVar5 - 100U)) goto LAB_0049b362;
                  }
                  else if (99 < (ushort)(sVar5 - 100U)) {
LAB_0049b362:
                    if ((sVar5 != 0xcc) && (sVar5 != 0x130)) {
                      lVar60 = *(long *)&((pollfd *)((long)apStack_40[1] + 0x40))->fd;
                      if ((ulong)(*(long *)&((pollfd *)((long)apStack_40[1] + 0x30))->fd - lVar60) <
                          0x1c) {
                        FUN_006710a0(unaff_R12,lVar60,0x1c,1,1);
                        ppVar91 = (pollfd *)((long)apStack_40[1] + 0x40);
                        lVar60._0_4_ = ppVar91->fd;
                        lVar60._4_2_ = ppVar91->events;
                        lVar60._6_2_ = ppVar91->revents;
                      }
                      pVar57 = *(pollfd *)((long)apStack_40[1] + 0x38);
                      puVar11 = (undefined8 *)((long)((long)pVar57 + 0xc) + lVar60);
                      *puVar11 = 0x63203a676e69646f;
                      puVar11[1] = 0xa0d64656b6e7568;
                      *(undefined8 *)((long)pVar57 + lVar60) = 0x726566736e617274;
                      ((undefined8 *)((long)pVar57 + lVar60))[1] = 0x6e69646f636e652d;
                      lVar60 = lVar60 + 0x1c;
                      pVar97.fd = -1;
                      pVar97.events = -1;
                      pVar97.revents = -1;
                      goto LAB_0049b409;
                    }
                  }
                }
                goto LAB_0049a9ba;
              }
LAB_0049a96b:
              sVar5 = *(short *)((long)unaff_R15 + 0x68);
              if ((ushort)(sVar5 - 100U) < 100) {
LAB_0049a9ae:
                pVar57.fd = 0;
                pVar57.events = 0;
                pVar57.revents = 0;
                pVar97.fd = 0;
                pVar97.events = 0;
                pVar97.revents = -0x8000;
              }
              else {
                cVar30 = *(char *)uStack00000000000000e8;
                if (cVar30 == -1) {
                  pVar57.fd = 0;
                  pVar57.events = 0;
                  pVar57.revents = 0;
                  pVar97.fd = 0;
                  pVar97.events = 0;
                  pVar97.revents = -0x8000;
                  if ((sVar5 != 0xcc) && (sVar5 != 0x130)) {
LAB_0049b3c1:
                    lVar61 = *(long *)&((pollfd *)((long)apStack_40[1] + 0x40))->fd;
                    if ((ulong)(*(long *)&((pollfd *)((long)apStack_40[1] + 0x30))->fd - lVar61) <
                        0x13) {
                      FUN_006710a0(unaff_R12,lVar61,0x13,1,1);
                      ppVar91 = (pollfd *)((long)apStack_40[1] + 0x40);
                      lVar61._0_4_ = ppVar91->fd;
                      lVar61._4_2_ = ppVar91->events;
                      lVar61._6_2_ = ppVar91->revents;
                    }
                    pVar50 = *(pollfd *)((long)apStack_40[1] + 0x38);
                    puVar11 = (undefined8 *)((long)pVar50 + lVar61);
                    *puVar11 = 0x2d746e65746e6f63;
                    puVar11[1] = 0x203a6874676e656c;
                    *(undefined4 *)((long)pVar50 + 0xf + lVar61) = 0xa0d3020;
                    lVar60 = lVar61 + 0x13;
                    pVar57.fd = 0;
                    pVar57.events = 0;
                    pVar57.revents = 0;
                    pVar97.fd = 0;
                    pVar97.events = 0;
                    pVar97.revents = -0x8000;
                    goto LAB_0049b409;
                  }
                }
                else {
                  if ((ushort)(sVar5 - 200U) < 100 && cVar30 == '\a') goto LAB_0049a9ae;
                  pVar57.fd = 0;
                  pVar57.events = 0;
                  pVar57.revents = 0;
                  pVar97.fd = 0;
                  pVar97.events = 0;
                  pVar97.revents = -0x8000;
                  if ((sVar5 != 0xcc) && (sVar5 != 0x130)) {
                    if (cVar30 != '\x05') goto LAB_0049b3c1;
                    pVar57.fd = 0;
                    pVar57.events = 0;
                    pVar57.revents = 0;
                  }
                }
              }
            }
LAB_0049a9ba:
            if ((-0x7fffffffffffffff < (long)uStack0000000000000028) &&
               (uStack0000000000000028 != (pollfd)0xffffffffffffffff)) {
              FUN_00670450(&uStack0000000000000028);
            }
            in_stack_00000040 = (pollfd)((ulong)in_stack_00000040 & 0xffffffffffffff00);
            uStack0000000000000028 = pVar97;
            _iStack0000000000000030 = pVar57;
          }
          if (*(char *)uStack00000000000000e8 == '\x05') {
LAB_0049aa35:
            if ((-0x7fffffffffffffff < (long)uStack0000000000000028) &&
               (uStack0000000000000028 != (pollfd)0xffffffffffffffff)) {
              FUN_00670450(&uStack0000000000000028);
            }
            uStack0000000000000028._0_4_ = 0;
            uStack0000000000000028._4_2_ = 0;
            uStack0000000000000028._6_2_ = -0x8000;
            iStack0000000000000030 = 0;
            sStack0000000000000034 = 0;
            sStack0000000000000036 = 0;
            in_stack_00000040 = (pollfd)((ulong)in_stack_00000040 & 0xffffffffffffff00);
          }
          else {
            sVar5 = *(short *)((long)unaff_R15 + 0x68);
            if (*(char *)uStack00000000000000e8 != '\a') {
              if (99 < (ushort)(sVar5 - 100U)) goto LAB_0049aa27;
              goto LAB_0049aa35;
            }
            if ((ushort)(sVar5 - 100U) < 200) goto LAB_0049aa35;
LAB_0049aa27:
            if ((sVar5 == 0x130) || (sVar5 == 0xcc)) goto LAB_0049aa35;
          }
          if ((~bVar177 & uStack0000000000000020._7_1_ & 1) == 0) {
            lVar81 = *(long *)&((pollfd *)((long)apStack_40[1] + 0x40))->fd;
            if ((ulong)(*(long *)&((pollfd *)((long)apStack_40[1] + 0x30))->fd - lVar81) < 2) {
              FUN_006710a0(unaff_R12,lVar81,2,1,1);
              ppVar91 = (pollfd *)((long)apStack_40[1] + 0x40);
              lVar81._0_4_ = ppVar91->fd;
              lVar81._4_2_ = ppVar91->events;
              lVar81._6_2_ = ppVar91->revents;
            }
            *(undefined2 *)((long)*(pollfd *)((long)apStack_40[1] + 0x38) + lVar81) = 0xa0d;
            lVar80 = lVar81 + 2;
          }
          else {
            lVar78 = *(long *)&((pollfd *)((long)apStack_40[1] + 0x40))->fd;
            if ((ulong)(*(long *)&((pollfd *)((long)apStack_40[1] + 0x30))->fd - lVar78) < 0x25) {
              FUN_006710a0(unaff_R12,lVar78,0x25,1,1);
              lVar78 = *(long *)&((pollfd *)((long)apStack_40[1] + 0x40))->fd;
              if ((ulong)(*(long *)&((pollfd *)((long)apStack_40[1] + 0x30))->fd - lVar78) < 6) {
                FUN_006710a0(unaff_R12,lVar78,6,1,1);
                ppVar91 = (pollfd *)((long)apStack_40[1] + 0x40);
                lVar78._0_4_ = ppVar91->fd;
                lVar78._4_2_ = ppVar91->events;
                lVar78._6_2_ = ppVar91->revents;
              }
            }
            pVar50 = *(pollfd *)((long)apStack_40[1] + 0x38);
            *(undefined2 *)((long)pVar50 + 4 + lVar78) = 0x203a;
            *(undefined4 *)((long)pVar50 + lVar78) = 0x65746164;
            *(long *)&((pollfd *)((long)apStack_40[1] + 0x40))->fd = lVar78 + 6;
            lVar33 = *in_FS_OFFSET;
            if ((char)in_FS_OFFSET[-0xc] == '\0') {
              FUN_00672990(lVar33 + -0xa0);
            }
            if (0x7ffffffffffffffe < (ulong)in_FS_OFFSET[-0x14]) {
              FUN_0065c950(&PTR_s__work_vendor_hyper_1_12_0_src_co_0070f1a8);
                    /* WARNING: Does not return */
              pcVar10 = (code *)invalidInstructionException();
              (*pcVar10)();
            }
            in_FS_OFFSET[-0x14] = in_FS_OFFSET[-0x14] + 1;
            lVar79 = *(long *)&((pollfd *)((long)apStack_40[1] + 0x40))->fd;
            if ((ulong)(*(long *)&((pollfd *)((long)apStack_40[1] + 0x30))->fd - lVar79) < 0x1d) {
              FUN_006710a0(unaff_R12,lVar79,0x1d,1,1);
              ppVar91 = (pollfd *)((long)apStack_40[1] + 0x40);
              lVar79._0_4_ = ppVar91->fd;
              lVar79._4_2_ = ppVar91->events;
              lVar79._6_2_ = ppVar91->revents;
            }
            pVar50 = *(pollfd *)((long)apStack_40[1] + 0x38);
            uVar46 = *(undefined8 *)(lVar33 + -0x80);
            uVar52 = *(undefined8 *)(lVar33 + -0x78);
            uVar51 = *(undefined8 *)(lVar33 + -0x6b);
            puVar11 = (undefined8 *)((long)pVar50 + 0xd + lVar79);
            *puVar11 = *(undefined8 *)(lVar33 + -0x73);
            puVar11[1] = uVar51;
            puVar11 = (undefined8 *)((long)pVar50 + lVar79);
            *puVar11 = uVar46;
            puVar11[1] = uVar52;
            lVar80 = lVar79 + 0x1d;
            in_FS_OFFSET[-0x14] = in_FS_OFFSET[-0x14] + -1;
            *(long *)&((pollfd *)((long)apStack_40[1] + 0x40))->fd = lVar80;
            if ((ulong)(*(long *)&((pollfd *)((long)apStack_40[1] + 0x30))->fd - lVar80) < 4) {
              FUN_006710a0(unaff_R12,lVar80,4,1,1);
              ppVar91 = (pollfd *)((long)apStack_40[1] + 0x40);
              lVar80._0_4_ = ppVar91->fd;
              lVar80._4_2_ = ppVar91->events;
              lVar80._6_2_ = ppVar91->revents;
            }
            *(undefined4 *)((long)*(pollfd *)((long)apStack_40[1] + 0x38) + lVar80) = 0xa0d0a0d;
            lVar80 = lVar80 + 4;
          }
          pVar99 = uStack0000000000000170;
          pVar50 = in_stack_00000040;
          ppVar91 = (pollfd *)((long)apStack_40[1] + 0x40);
          ppVar91->fd = (int)lVar80;
          ppVar91->events = (short)((ulong)lVar80 >> 0x20);
          ppVar91->revents = (short)((ulong)lVar80 >> 0x30);
          bVar177 = 1;
          if (uStack0000000000000170 != (pollfd)0xffffffffffffffff &&
              -0x7fffffffffffffff < (long)uStack0000000000000028) {
            _iStack0000000000000198 = in_stack_00000180;
            uStack0000000000000188 = uStack0000000000000170;
            in_stack_00000190 = in_stack_00000178;
            uStack0000000000000100 = iStack0000000000000030;
            uStack0000000000000104 = sStack0000000000000034;
            uStack0000000000000106 = sStack0000000000000036;
            uStack00000000000000f8._0_4_ = (int)uStack0000000000000028;
            uStack00000000000000f8._4_2_ = uStack0000000000000028._4_2_;
            uStack00000000000000f8._6_2_ = uStack0000000000000028._6_2_;
            _cStack0000000000000108 = in_stack_00000038;
            _uStack0000000000000110 = in_stack_00000040;
            if ((long)uStack0000000000000028 < -0x7ffffffffffffffe) {
              in_stack_0000027c = in_stack_00000040._5_3_;
              puVar89 = &uStack0000000000000188;
              pVar98 = uStack0000000000000028;
              pVar34 = _iStack0000000000000030;
              pVar65 = in_stack_00000038;
              in_stack_00000278 = in_stack_00000040._1_4_;
LAB_0049acc9:
              FUN_00670450(puVar89);
            }
            else {
              pVar98 = uStack0000000000000170;
              pVar34 = in_stack_00000178;
              pVar65 = in_stack_00000180;
              if (uStack0000000000000028 != (pollfd)0xffffffffffffffff) goto LAB_0049acc9;
            }
            in_stack_00000038 = pVar65;
            _iStack0000000000000030 = pVar34;
            uStack0000000000000028 = pVar98;
            in_stack_00000040._5_3_ = in_stack_0000027c;
            in_stack_00000040.events._0_1_ = (char)((uint)in_stack_00000278 >> 0x18);
            in_stack_00000040.fd = (int)CONCAT41(in_stack_00000278,(char)pVar50.fd);
            bVar177 = 0;
          }
          pVar65 = apStack_40[1];
          pVar34 = in_stack_00000038;
          pVar98 = _iStack0000000000000030;
          pVar50 = uStack0000000000000028;
          uStack00000000000001cc = in_stack_00000040._5_3_;
          lVar33 = CONCAT26(sStack0000000000000016,
                            CONCAT24(sStack0000000000000014,iStack0000000000000010));
          uStack00000000000001c8 = in_stack_00000040._1_4_;
          if (!(bool)(bVar113 | lVar33 == 0)) {
            (**(code **)(lVar33 + 0x20))
                      (_iStack0000000000000068,
                       CONCAT26(uStack000000000000001e,
                                CONCAT24(sStack000000000000001c,_uStack0000000000000018)),
                       in_stack_00000060);
            pVar99 = uStack0000000000000170;
          }
          if ((bool)(pVar99 != (pollfd)0xffffffffffffffff & bVar177)) {
            FUN_00670450(&uStack0000000000000170);
          }
          if (pVar50 == (pollfd)0xfffffffffffffffe) goto LAB_0049b4e5;
          uStack000000000000015c = uStack00000000000001cc;
          uStack0000000000000158 = uStack00000000000001c8;
          bVar113 = false;
          uStack0000000000000110 = unaff_RBX.revents._1_1_;
          goto LAB_0049add1;
        }
        pVar99 = (pollfd)((long)_iStack0000000000000198 + 1);
        if ((ulong)in_stack_000001b0 <= (ulong)_iStack0000000000000198) {
          _iStack0000000000000198 = pVar99;
                    /* WARNING: Subroutine does not return */
          FUN_006599f3(pVar50,in_stack_000001b0,&PTR_s__work_vendor_http_1_5_0_src_head_0070f878);
        }
        puVar11 = (undefined8 *)((long)in_stack_000001a8 + (long)_iStack0000000000000198 * 0x68);
        bVar112 = (*(byte *)((long)in_stack_000001a8 + (long)_iStack0000000000000198 * 0x68) & 1) ==
                  0;
        if (bVar112) {
          in_stack_00000190 = in_stack_000001a8;
        }
        else {
          in_stack_00000190 = *(pollfd *)(puVar11 + 1);
        }
        uStack0000000000000188._1_7_ = 0;
        uStack0000000000000188._0_1_ = !bVar112;
        lVar33 = puVar11[8];
        pVar57 = *(pollfd *)(puVar11 + 9);
        pvVar44 = (void *)puVar11[10];
        pVar50 = *(pollfd *)(puVar11 + 0xb);
        _iStack0000000000000070 = *(pollfd *)(puVar11 + 3);
        pVar34 = *(pollfd *)(puVar11 + 4);
        __n_00 = *(pollfd *)(puVar11 + 5);
        _uStack00000000000000e0 = (pollfd)puVar11[6];
        lVar86 = CONCAT26(sStack0000000000000016,
                          CONCAT24(sStack0000000000000014,iStack0000000000000010));
        _iStack0000000000000198 = pVar99;
        if (!bVar113 && lVar86 != 0) {
          (**(code **)(lVar86 + 0x20))
                    (_iStack0000000000000068,
                     CONCAT26(uStack000000000000001e,
                              CONCAT24(sStack000000000000001c,_uStack0000000000000018)),
                     in_stack_00000060);
        }
        if (bVar23) {
          if ((in_stack_00000168 & 1) == 0) {
            lVar76 = *(long *)&((pollfd *)((long)apStack_40[1] + 0x40))->fd;
            if ((ulong)(*(long *)&((pollfd *)((long)apStack_40[1] + 0x30))->fd - lVar76) < 2) {
              _uStack00000000000000d8 = lVar33;
              FUN_006710a0(unaff_R12,lVar76,2,1,1);
              ppVar91 = (pollfd *)((long)apStack_40[1] + 0x40);
              lVar76._0_4_ = ppVar91->fd;
              lVar76._4_2_ = ppVar91->events;
              lVar76._6_2_ = ppVar91->revents;
              lVar33 = _uStack00000000000000d8;
            }
            *(undefined2 *)((long)*(pollfd *)((long)apStack_40[1] + 0x38) + lVar76) = 0xa0d;
            lVar75 = lVar76 + 2;
          }
          else {
            lVar75 = *(long *)&((pollfd *)((long)apStack_40[1] + 0x40))->fd;
            if ((ulong)(*(long *)&((pollfd *)((long)apStack_40[1] + 0x30))->fd - lVar75) < 0xb) {
              _uStack00000000000000d8 = lVar33;
              FUN_006710a0(unaff_R12,lVar75,0xb,1,1);
              ppVar91 = (pollfd *)((long)apStack_40[1] + 0x40);
              lVar75._0_4_ = ppVar91->fd;
              lVar75._4_2_ = ppVar91->events;
              lVar75._6_2_ = ppVar91->revents;
              lVar33 = _uStack00000000000000d8;
            }
            pVar99 = *(pollfd *)((long)apStack_40[1] + 0x38);
            *(undefined8 *)((long)pVar99 + lVar75) = 0x656b6e756863202c;
            *(undefined4 *)((long)pVar99 + 7 + lVar75) = 0xa0d6465;
            lVar75 = lVar75 + 0xb;
          }
          ppVar91 = (pollfd *)((long)apStack_40[1] + 0x40);
          ppVar91->fd = (int)lVar75;
          ppVar91->events = (short)((ulong)lVar75 >> 0x20);
          ppVar91->revents = (short)((ulong)lVar75 >> 0x30);
        }
        bVar23 = false;
        _uStack0000000000000018 = pVar57.fd;
        sStack000000000000001c = pVar57.events;
        uStack000000000000001e = pVar57.revents;
        iStack0000000000000010 = (int)lVar33;
        sStack0000000000000014 = (short)((ulong)lVar33 >> 0x20);
        sStack0000000000000016 = (short)((ulong)lVar33 >> 0x30);
        in_stack_00000060 = pvVar44;
        _iStack0000000000000068 = pVar50;
        pVar99 = _iStack0000000000000070;
        pVar50 = apStack_40[1];
      }
      _iStack0000000000000070 = pVar99;
      apStack_40[1] = pVar50;
      if (lVar33 == 0) {
                    /* WARNING: Read-only address (ram,0x00153ce0) is written */
                    /* WARNING: Read-only address (ram,0x001549d0) is written */
                    /* WARNING: Read-only address (ram,0x0015acca) is written */
                    /* WARNING: Read-only address (ram,0x0015adb1) is written */
                    /* WARNING: Read-only address (ram,0x006c60fc) is written */
        pVar70 = in_stack_00000270;
        switch(_uStack0000000000000018 & 0xff) {
        case 0x14:
          goto switchD_004995ca_caseD_14;
        case 0x18:
          uVar90 = uStack0000000000000058 & 0xffffffffffffff00;
          if ((~(byte)uStack0000000000000058 & 1) == 0 && !bVar23) {
LAB_0049a7cd:
            ppVar91 = (pollfd *)((long)pVar50 + 0x40);
            uVar90._0_4_ = ppVar91->fd;
            uVar90._4_2_ = ppVar91->events;
            uVar90._6_2_ = ppVar91->revents;
            if (in_stack_00000148 <= uVar90) {
              ppVar91 = (pollfd *)((long)pVar50 + 0x40);
              ppVar91->fd = (int)in_stack_00000148;
              ppVar91->events = (short)(in_stack_00000148 >> 0x20);
              ppVar91->revents = (short)(in_stack_00000148 >> 0x30);
            }
            pVar98 = (pollfd)malloc(0x18);
            if (pVar98 == (pollfd)0x0) {
              iStack0000000000000010 = 0;
              sStack0000000000000014 = 0;
              sStack0000000000000016 = 0;
                    /* WARNING: Subroutine does not return */
              FUN_006517b2(8,0x18);
            }
            goto LAB_0049b446;
          }
          if (in_stack_00000160 == 2) {
            if (*(char *)uStack00000000000000e8 == '\x05') {
              uStack0000000000000058 = CONCAT71(uStack00000000000000e8._1_7_,1);
              goto switchD_004995ca_caseD_15;
            }
            goto LAB_00499cb0;
          }
          if (in_stack_00000160 != 0) {
            if (__n_00 == (pollfd)0x0) {
              __n_00.fd = 0;
              __n_00.events = 0;
              __n_00.revents = 0;
              goto LAB_0049b41e;
            }
            ppVar91 = (pollfd *)0x0;
            pVar70.fd = 0;
            pVar70.events = 0;
            pVar70.revents = 0;
            goto LAB_00499af0;
          }
          if (bVar23) goto LAB_00499bac;
          if ((-0x7fffffffffffffff < (long)uStack0000000000000028) &&
             (uStack0000000000000028 != (pollfd)0xffffffffffffffff)) {
            FUN_00670450(&uStack0000000000000028);
          }
          uStack0000000000000028._0_4_ = 0;
          uStack0000000000000028._4_2_ = 0;
          uStack0000000000000028._6_2_ = -0x8000;
          _iStack0000000000000030 = in_stack_00000150;
          in_stack_00000040 = (pollfd)((ulong)in_stack_00000040 & 0xffffffffffffff00);
          lVar101 = *(long *)&((pollfd *)((long)pVar50 + 0x40))->fd;
          if ((ulong)(*(long *)&((pollfd *)((long)pVar50 + 0x30))->fd - lVar101) < 0x10) {
            FUN_006710a0(unaff_R12,lVar101,0x10,1,1);
            ppVar91 = (pollfd *)((long)apStack_40[1] + 0x40);
            lVar101._0_4_ = ppVar91->fd;
            lVar101._4_2_ = ppVar91->events;
            lVar101._6_2_ = ppVar91->revents;
            pVar50 = apStack_40[1];
          }
          puVar11 = (undefined8 *)((long)*(pollfd *)((long)pVar50 + 0x38) + lVar101);
          *puVar11 = 0x2d746e65746e6f63;
          puVar11[1] = 0x203a6874676e656c;
          lVar102 = lVar101 + 0x10;
          *(long *)&((pollfd *)((long)pVar50 + 0x40))->fd = lVar102;
          pVar45 = (pollfd)(*(long *)&((pollfd *)((long)pVar50 + 0x30))->fd - lVar102);
          if ((ulong)pVar45 < (ulong)__n_00) {
            FUN_006710a0(unaff_R12,lVar102,__n_00,1,1);
            ppVar91 = (pollfd *)((long)pVar50 + 0x40);
            lVar102._0_4_ = ppVar91->fd;
            lVar102._4_2_ = ppVar91->events;
            lVar102._6_2_ = ppVar91->revents;
LAB_00499968:
            pVar45 = (pollfd)memcpy((void *)((long)*(pollfd *)((long)pVar50 + 0x38) + lVar102),
                                    (void *)pVar34,(size_t)__n_00);
          }
          else if (__n_00 != (pollfd)0x0) goto LAB_00499968;
          *(long *)&((pollfd *)((long)pVar50 + 0x40))->fd = lVar102 + (long)__n_00;
          pVar57 = __n_00;
          goto LAB_00499c99;
        case 0x20:
          bVar177 = 1;
        default:
switchD_004995ca_caseD_15:
          auVar174 = FUN_00671120(uStack0000000000000018);
          break;
        case 0x44:
          if ((*(char *)((long)unaff_R15 + 0x6a) == '\x01') ||
             (*(char *)uStack00000000000000e8 == '\x05')) goto LAB_00499cb0;
          sVar5 = *(short *)((long)unaff_R15 + 0x68);
          if (*(char *)uStack00000000000000e8 == '\a') {
            if ((ushort)(sVar5 - 100U) < 200) goto LAB_00499cb0;
          }
          else if ((ushort)(sVar5 - 100U) < 100) goto LAB_00499cb0;
          if ((sVar5 == 0xcc) || (sVar5 == 0x130)) goto LAB_00499cb0;
          if (bVar23) {
            lVar71 = *(long *)&((pollfd *)((long)pVar50 + 0x40))->fd;
            if ((ulong)(*(long *)&((pollfd *)((long)pVar50 + 0x30))->fd - lVar71) < 2) {
              FUN_006710a0(unaff_R12,lVar71,2,1,1);
              ppVar91 = (pollfd *)((long)pVar50 + 0x40);
              lVar71._0_4_ = ppVar91->fd;
              lVar71._4_2_ = ppVar91->events;
              lVar71._6_2_ = ppVar91->revents;
            }
            *(undefined2 *)((long)*(pollfd *)((long)pVar50 + 0x38) + lVar71) = 0x202c;
            lVar72 = lVar71 + 2;
            pVar57 = pVar50;
          }
          else {
            lVar73 = *(long *)&((pollfd *)((long)pVar50 + 0x40))->fd;
            if ((ulong)(*(long *)&((pollfd *)((long)pVar50 + 0x30))->fd - lVar73) < 9) {
              FUN_006710a0(unaff_R12,lVar73,9,1,1);
              ppVar91 = (pollfd *)((long)apStack_40[1] + 0x40);
              lVar73._0_4_ = ppVar91->fd;
              lVar73._4_2_ = ppVar91->events;
              lVar73._6_2_ = ppVar91->revents;
            }
            pVar50 = *(pollfd *)((long)apStack_40[1] + 0x38);
            *(undefined8 *)((long)pVar50 + lVar73) = 0x3a72656c69617274;
            *(undefined1 *)((long)pVar50 + 8 + lVar73) = 0x20;
            lVar72 = lVar73 + 9;
            pVar57 = apStack_40[1];
          }
          ppVar91 = (pollfd *)((long)pVar57 + 0x40);
          ppVar91->fd = (int)lVar72;
          ppVar91->events = (short)((ulong)lVar72 >> 0x20);
          ppVar91->revents = (short)((ulong)lVar72 >> 0x30);
          if ((ulong)(*(long *)&((pollfd *)((long)pVar57 + 0x30))->fd - lVar72) < (ulong)__n_00) {
            FUN_006710a0(unaff_R12,lVar72,__n_00,1,1);
            ppVar91 = (pollfd *)((long)apStack_40[1] + 0x40);
            lVar72._0_4_ = ppVar91->fd;
            lVar72._4_2_ = ppVar91->events;
            lVar72._6_2_ = ppVar91->revents;
            pVar57 = apStack_40[1];
          }
          else if (__n_00 == (pollfd)0x0) {
            ppVar91 = (pollfd *)((long)pVar57 + 0x40);
            ppVar91->fd = (int)lVar72;
            ppVar91->events = (short)((ulong)lVar72 >> 0x20);
            ppVar91->revents = (short)((ulong)lVar72 >> 0x30);
            goto LAB_0049a101;
          }
          memcpy((void *)((long)*(pollfd *)((long)pVar57 + 0x38) + lVar72),(void *)pVar34,
                 (size_t)__n_00);
          *(long *)&((pollfd *)((long)pVar57 + 0x40))->fd = lVar72 + (long)__n_00;
          if ((ulong)__n_00 < 8) {
            bVar113 = false;
            pVar50 = pVar34;
            goto LAB_0049a05a;
          }
          if ((ulong)__n_00 < 0x20) {
            pVar111.fd = 0;
            pVar111.events = 0;
            pVar111.revents = 0;
            uVar82 = 0;
            goto LAB_00499fd6;
          }
          pVar111 = (pollfd)((ulong)__n_00 & 0xffffffffffffffe0);
          auVar175 = (undefined1  [16])0x0;
          pVar53.fd = 0;
          pVar53.events = 0;
          pVar53.revents = 0;
          auVar116 = (undefined1  [16])0x0;
          do {
            pcVar3 = (char *)((long)pVar34 + (long)pVar53);
            pcVar4 = (char *)((long)*(undefined1 (*) [16])((long)pVar34 + 0x10) + (long)pVar53);
            bVar126 = *pcVar3 + DAT_00153ce0;
            bVar130 = pcVar3[1] + DAT_00153ce0._1_1_;
            bVar132 = pcVar3[2] + DAT_00153ce0._2_1_;
            bVar134 = pcVar3[3] + DAT_00153ce0._3_1_;
            bVar136 = pcVar3[4] + DAT_00153ce0._4_1_;
            bVar138 = pcVar3[5] + DAT_00153ce0._5_1_;
            bVar140 = pcVar3[6] + DAT_00153ce0._6_1_;
            bVar142 = pcVar3[7] + DAT_00153ce0._7_1_;
            bVar147 = pcVar3[8] + DAT_00153ce0._8_1_;
            bVar148 = pcVar3[9] + DAT_00153ce0._9_1_;
            bVar149 = pcVar3[10] + DAT_00153ce0._10_1_;
            bVar150 = pcVar3[0xb] + DAT_00153ce0._11_1_;
            bVar151 = pcVar3[0xc] + DAT_00153ce0._12_1_;
            bVar152 = pcVar3[0xd] + DAT_00153ce0._13_1_;
            bVar153 = pcVar3[0xe] + DAT_00153ce0._14_1_;
            bVar154 = pcVar3[0xf] + DAT_00153ce0._15_1_;
            bVar155 = *pcVar4 + DAT_00153ce0;
            bVar156 = pcVar4[1] + DAT_00153ce0._1_1_;
            bVar157 = pcVar4[2] + DAT_00153ce0._2_1_;
            bVar158 = pcVar4[3] + DAT_00153ce0._3_1_;
            bVar159 = pcVar4[4] + DAT_00153ce0._4_1_;
            bVar160 = pcVar4[5] + DAT_00153ce0._5_1_;
            bVar161 = pcVar4[6] + DAT_00153ce0._6_1_;
            bVar162 = pcVar4[7] + DAT_00153ce0._7_1_;
            bVar163 = pcVar4[8] + DAT_00153ce0._8_1_;
            bVar164 = pcVar4[9] + DAT_00153ce0._9_1_;
            bVar165 = pcVar4[10] + DAT_00153ce0._10_1_;
            bVar166 = pcVar4[0xb] + DAT_00153ce0._11_1_;
            bVar167 = pcVar4[0xc] + DAT_00153ce0._12_1_;
            bVar168 = pcVar4[0xd] + DAT_00153ce0._13_1_;
            bVar169 = pcVar4[0xe] + DAT_00153ce0._14_1_;
            bVar170 = pcVar4[0xf] + DAT_00153ce0._15_1_;
            auVar171[0] = -((byte)((0xa0 < bVar126) * -0x60 | (0xa0 >= bVar126) * bVar126) ==
                           bVar126);
            auVar171[1] = -((byte)((0xa0 < bVar130) * -0x60 | (0xa0 >= bVar130) * bVar130) ==
                           bVar130);
            auVar171[2] = -((byte)((0xa0 < bVar132) * -0x60 | (0xa0 >= bVar132) * bVar132) ==
                           bVar132);
            auVar171[3] = -((byte)((0xa0 < bVar134) * -0x60 | (0xa0 >= bVar134) * bVar134) ==
                           bVar134);
            auVar171[4] = -((byte)((0xa0 < bVar136) * -0x60 | (0xa0 >= bVar136) * bVar136) ==
                           bVar136);
            auVar171[5] = -((byte)((0xa0 < bVar138) * -0x60 | (0xa0 >= bVar138) * bVar138) ==
                           bVar138);
            auVar171[6] = -((byte)((0xa0 < bVar140) * -0x60 | (0xa0 >= bVar140) * bVar140) ==
                           bVar140);
            auVar171[7] = -((byte)((0xa0 < bVar142) * -0x60 | (0xa0 >= bVar142) * bVar142) ==
                           bVar142);
            auVar171[8] = -((byte)((0xa0 < bVar147) * -0x60 | (0xa0 >= bVar147) * bVar147) ==
                           bVar147);
            auVar171[9] = -((byte)((0xa0 < bVar148) * -0x60 | (0xa0 >= bVar148) * bVar148) ==
                           bVar148);
            auVar171[10] = -((byte)((0xa0 < bVar149) * -0x60 | (0xa0 >= bVar149) * bVar149) ==
                            bVar149);
            auVar171[0xb] =
                 -((byte)((0xa0 < bVar150) * -0x60 | (0xa0 >= bVar150) * bVar150) == bVar150);
            auVar171[0xc] =
                 -((byte)((0xa0 < bVar151) * -0x60 | (0xa0 >= bVar151) * bVar151) == bVar151);
            auVar171[0xd] =
                 -((byte)((0xa0 < bVar152) * -0x60 | (0xa0 >= bVar152) * bVar152) == bVar152);
            auVar171[0xe] =
                 -((byte)((0xa0 < bVar153) * -0x60 | (0xa0 >= bVar153) * bVar153) == bVar153);
            auVar171[0xf] =
                 -((byte)((0xa0 < bVar154) * -0x60 | (0xa0 >= bVar154) * bVar154) == bVar154);
            auVar146[0] = -((byte)((0xa0 < bVar155) * -0x60 | (0xa0 >= bVar155) * bVar155) ==
                           bVar155);
            auVar146[1] = -((byte)((0xa0 < bVar156) * -0x60 | (0xa0 >= bVar156) * bVar156) ==
                           bVar156);
            auVar146[2] = -((byte)((0xa0 < bVar157) * -0x60 | (0xa0 >= bVar157) * bVar157) ==
                           bVar157);
            auVar146[3] = -((byte)((0xa0 < bVar158) * -0x60 | (0xa0 >= bVar158) * bVar158) ==
                           bVar158);
            auVar146[4] = -((byte)((0xa0 < bVar159) * -0x60 | (0xa0 >= bVar159) * bVar159) ==
                           bVar159);
            auVar146[5] = -((byte)((0xa0 < bVar160) * -0x60 | (0xa0 >= bVar160) * bVar160) ==
                           bVar160);
            auVar146[6] = -((byte)((0xa0 < bVar161) * -0x60 | (0xa0 >= bVar161) * bVar161) ==
                           bVar161);
            auVar146[7] = -((byte)((0xa0 < bVar162) * -0x60 | (0xa0 >= bVar162) * bVar162) ==
                           bVar162);
            auVar146[8] = -((byte)((0xa0 < bVar163) * -0x60 | (0xa0 >= bVar163) * bVar163) ==
                           bVar163);
            auVar146[9] = -((byte)((0xa0 < bVar164) * -0x60 | (0xa0 >= bVar164) * bVar164) ==
                           bVar164);
            auVar146[10] = -((byte)((0xa0 < bVar165) * -0x60 | (0xa0 >= bVar165) * bVar165) ==
                            bVar165);
            auVar146[0xb] =
                 -((byte)((0xa0 < bVar166) * -0x60 | (0xa0 >= bVar166) * bVar166) == bVar166);
            auVar146[0xc] =
                 -((byte)((0xa0 < bVar167) * -0x60 | (0xa0 >= bVar167) * bVar167) == bVar167);
            auVar146[0xd] =
                 -((byte)((0xa0 < bVar168) * -0x60 | (0xa0 >= bVar168) * bVar168) == bVar168);
            auVar146[0xe] =
                 -((byte)((0xa0 < bVar169) * -0x60 | (0xa0 >= bVar169) * bVar169) == bVar169);
            auVar146[0xf] =
                 -((byte)((0xa0 < bVar170) * -0x60 | (0xa0 >= bVar170) * bVar170) == bVar170);
            auVar128[0] = -(*pcVar3 == '\t');
            auVar128[1] = -(pcVar3[1] == '\t');
            auVar128[2] = -(pcVar3[2] == '\t');
            auVar128[3] = -(pcVar3[3] == '\t');
            auVar128[4] = -(pcVar3[4] == '\t');
            auVar128[5] = -(pcVar3[5] == '\t');
            auVar128[6] = -(pcVar3[6] == '\t');
            auVar128[7] = -(pcVar3[7] == '\t');
            auVar128[8] = -(pcVar3[8] == '\t');
            auVar128[9] = -(pcVar3[9] == '\t');
            auVar128[10] = -(pcVar3[10] == '\t');
            auVar128[0xb] = -(pcVar3[0xb] == '\t');
            auVar128[0xc] = -(pcVar3[0xc] == '\t');
            auVar128[0xd] = -(pcVar3[0xd] == '\t');
            auVar128[0xe] = -(pcVar3[0xe] == '\t');
            auVar128[0xf] = -(pcVar3[0xf] == '\t');
            auVar116 = auVar116 | ~auVar128 & auVar171;
            auVar143[0] = -(*pcVar4 == '\t');
            auVar143[1] = -(pcVar4[1] == '\t');
            auVar143[2] = -(pcVar4[2] == '\t');
            auVar143[3] = -(pcVar4[3] == '\t');
            auVar143[4] = -(pcVar4[4] == '\t');
            auVar143[5] = -(pcVar4[5] == '\t');
            auVar143[6] = -(pcVar4[6] == '\t');
            auVar143[7] = -(pcVar4[7] == '\t');
            auVar143[8] = -(pcVar4[8] == '\t');
            auVar143[9] = -(pcVar4[9] == '\t');
            auVar143[10] = -(pcVar4[10] == '\t');
            auVar143[0xb] = -(pcVar4[0xb] == '\t');
            auVar143[0xc] = -(pcVar4[0xc] == '\t');
            auVar143[0xd] = -(pcVar4[0xd] == '\t');
            auVar143[0xe] = -(pcVar4[0xe] == '\t');
            auVar143[0xf] = -(pcVar4[0xf] == '\t');
            auVar175 = auVar175 | ~auVar143 & auVar146;
            pVar53 = (pollfd)((long)pVar53 + 0x20);
          } while (pVar111 != pVar53);
          auVar175 = psllw(auVar175 | auVar116,7);
          bVar113 = (((((((((((((((SUB161(auVar175 >> 7,0) & 1) != 0 ||
                                 (SUB161(auVar175 >> 0xf,0) & 1) != 0) ||
                                (SUB161(auVar175 >> 0x17,0) & 1) != 0) ||
                               (SUB161(auVar175 >> 0x1f,0) & 1) != 0) ||
                              (SUB161(auVar175 >> 0x27,0) & 1) != 0) ||
                             (SUB161(auVar175 >> 0x2f,0) & 1) != 0) ||
                            (SUB161(auVar175 >> 0x37,0) & 1) != 0) ||
                           (SUB161(auVar175 >> 0x3f,0) & 1) != 0) ||
                          (SUB161(auVar175 >> 0x47,0) & 1) != 0) ||
                         (SUB161(auVar175 >> 0x4f,0) & 1) != 0) ||
                        (SUB161(auVar175 >> 0x57,0) & 1) != 0) ||
                       (SUB161(auVar175 >> 0x5f,0) & 1) != 0) ||
                      (SUB161(auVar175 >> 0x67,0) & 1) != 0) ||
                     (SUB161(auVar175 >> 0x6f,0) & 1) != 0) || (SUB161(auVar175 >> 0x77,0) & 1) != 0
                    ) || auVar175[0xf] < '\0';
          uVar82 = (uint)bVar113;
          if (__n_00 != pVar111) {
            if (((ulong)(uint)__n_00.fd & 0x18) == 0) {
              pVar50 = (pollfd)((long)pVar111 + (long)pVar34);
            }
            else {
LAB_00499fd6:
              pVar99 = (pollfd)((ulong)__n_00 & 0xfffffffffffffff8);
              pVar50 = (pollfd)((long)pVar34 + (long)pVar99);
              auVar175 = ZEXT416(uVar82);
              auVar172._8_4_ = 0xffffffff;
              auVar172._0_8_ = 0xffffffffffffffff;
              auVar172._12_4_ = 0xffffffff;
              do {
                uVar46 = *(undefined8 *)((long)pVar34 + (long)pVar111);
                bVar126 = (char)uVar46 + 0x81;
                cVar131 = (char)((ulong)uVar46 >> 8);
                bVar130 = cVar131 + 0x81;
                cVar133 = (char)((ulong)uVar46 >> 0x10);
                bVar132 = cVar133 + 0x81;
                cVar135 = (char)((ulong)uVar46 >> 0x18);
                bVar134 = cVar135 + 0x81;
                cVar137 = (char)((ulong)uVar46 >> 0x20);
                bVar136 = cVar137 + 0x81;
                cVar139 = (char)((ulong)uVar46 >> 0x28);
                bVar138 = cVar139 + 0x81;
                cVar141 = (char)((ulong)uVar46 >> 0x30);
                cVar30 = (char)((ulong)uVar46 >> 0x38);
                bVar140 = cVar141 + 0x81;
                bVar142 = cVar30 + 0x81;
                auVar144[0] = -((byte)((bVar126 < 0xa1) * -0x5f | (bVar126 >= 0xa1) * bVar126) ==
                               bVar126);
                auVar144[1] = -((byte)((bVar130 < 0xa1) * -0x5f | (bVar130 >= 0xa1) * bVar130) ==
                               bVar130);
                auVar144[2] = -((byte)((bVar132 < 0xa1) * -0x5f | (bVar132 >= 0xa1) * bVar132) ==
                               bVar132);
                auVar144[3] = -((byte)((bVar134 < 0xa1) * -0x5f | (bVar134 >= 0xa1) * bVar134) ==
                               bVar134);
                auVar144[4] = -((byte)((bVar136 < 0xa1) * -0x5f | (bVar136 >= 0xa1) * bVar136) ==
                               bVar136);
                auVar144[5] = -((byte)((bVar138 < 0xa1) * -0x5f | (bVar138 >= 0xa1) * bVar138) ==
                               bVar138);
                auVar144[6] = -((byte)((bVar140 < 0xa1) * -0x5f | (bVar140 >= 0xa1) * bVar140) ==
                               bVar140);
                auVar144[7] = -((byte)((bVar142 < 0xa1) * -0x5f | (bVar142 >= 0xa1) * bVar142) ==
                               bVar142);
                auVar144[8] = 0xff;
                auVar144[9] = 0xff;
                auVar144[10] = 0xff;
                auVar144[0xb] = 0xff;
                auVar144[0xc] = 0xff;
                auVar144[0xd] = 0xff;
                auVar144[0xe] = 0xff;
                auVar144[0xf] = 0xff;
                auVar117[0] = -((char)uVar46 == '\t');
                auVar117[1] = -(cVar131 == '\t');
                auVar117[2] = -(cVar133 == '\t');
                auVar117[3] = -(cVar135 == '\t');
                auVar117[4] = -(cVar137 == '\t');
                auVar117[5] = -(cVar139 == '\t');
                auVar117[6] = -(cVar141 == '\t');
                auVar117[7] = -(cVar30 == '\t');
                auVar117[8] = 0xff;
                auVar117[9] = 0xff;
                auVar117[10] = 0xff;
                auVar117[0xb] = 0xff;
                auVar117[0xc] = 0xff;
                auVar117[0xd] = 0xff;
                auVar117[0xe] = 0xff;
                auVar117[0xf] = 0xff;
                auVar117 = auVar117 | auVar144;
                auVar125._0_14_ = auVar117._0_14_;
                auVar125[0xe] = auVar117[7];
                auVar125[0xf] = auVar117[7];
                auVar124._14_2_ = auVar125._14_2_;
                auVar124._0_13_ = auVar117._0_13_;
                auVar124[0xd] = auVar117[6];
                auVar123._13_3_ = auVar124._13_3_;
                auVar123._0_12_ = auVar117._0_12_;
                auVar123[0xc] = auVar117[6];
                auVar122._12_4_ = auVar123._12_4_;
                auVar122._0_11_ = auVar117._0_11_;
                auVar122[0xb] = auVar117[5];
                auVar121._11_5_ = auVar122._11_5_;
                auVar121._0_10_ = auVar117._0_10_;
                auVar121[10] = auVar117[5];
                auVar120._10_6_ = auVar121._10_6_;
                auVar120._0_9_ = auVar117._0_9_;
                auVar120[9] = auVar117[4];
                auVar119._9_7_ = auVar120._9_7_;
                auVar119._0_8_ = auVar117._0_8_;
                auVar119[8] = auVar117[4];
                auVar118._8_8_ = auVar119._8_8_;
                auVar118[7] = auVar117[3];
                auVar118[6] = auVar117[3];
                auVar118[5] = auVar117[2];
                auVar118[4] = auVar117[2];
                auVar118[3] = auVar117[1];
                auVar118[2] = auVar117[1];
                auVar118[0] = auVar117[0];
                auVar118[1] = auVar118[0];
                auVar175 = auVar175 | auVar118 ^ auVar172;
                pVar111 = (pollfd)((long)pVar111 + 8);
              } while (pVar99 != pVar111);
              auVar175 = psllw(auVar175,7);
              bVar113 = (((((((SUB161(auVar175 >> 7,0) & 1) != 0 ||
                             (SUB161(auVar175 >> 0x17,0) & 1) != 0) ||
                            (SUB161(auVar175 >> 0x27,0) & 1) != 0) ||
                           (SUB161(auVar175 >> 0x37,0) & 1) != 0) ||
                          (SUB161(auVar175 >> 0x47,0) & 1) != 0) ||
                         (SUB161(auVar175 >> 0x57,0) & 1) != 0) ||
                        (SUB161(auVar175 >> 0x67,0) & 1) != 0) ||
                        (SUB161(auVar175 >> 0x77,0) & 1) != 0;
              if (__n_00 == pVar99) goto LAB_0049a08c;
            }
LAB_0049a05a:
            do {
              cVar30 = *(char *)pVar50;
              pVar50 = (pollfd)((long)pVar50 + 1);
              bVar113 = (bool)(bVar113 | (cVar30 != '\t' && (byte)(cVar30 + 0x81U) < 0xa1));
            } while (pVar50 != (pollfd)((long)pVar34 + (long)__n_00));
          }
LAB_0049a08c:
          bVar23 = true;
          if (bVar113) goto LAB_00499cb0;
LAB_0049a101:
          do {
            auVar175 = FUN_00670890(&uStack00000000000001f8);
            if (auVar175._0_8_ == 0) {
              pVar47.fd = 8;
              pVar47.events = 0;
              pVar47.revents = 0;
              pVar54.fd = 0;
              pVar54.events = 0;
              pVar54.revents = 0;
              pVar96.fd = 0;
              pVar96.events = 0;
              pVar96.revents = 0;
              goto LAB_0049a2d4;
            }
            uVar46 = FUN_00670ba0(auVar175._0_8_,auVar175._8_8_);
            FUN_0066cbc0(&uStack00000000000000f8,uVar46);
            auVar175 = _uStack0000000000000118;
            pVar99 = _uStack0000000000000110;
            pVar50 = _cStack0000000000000108;
          } while ((undefined4)uStack00000000000000f8 == 1);
          pVar57 = (pollfd)_uStack0000000000000100;
          pVar98 = (pollfd)malloc(0x80);
          if (pVar98 == (pollfd)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(8,0x80);
          }
          *(pollfd *)pVar98 = pVar57;
          *(pollfd *)((long)pVar98 + 8) = pVar50;
          *(pollfd *)((long)pVar98 + 0x10) = pVar99;
          ppVar91 = (pollfd *)((long)pVar98 + 0x18);
          uStack0000000000000118 = auVar175._0_4_;
          uStack000000000000011c = auVar175._4_2_;
          uStack000000000000011e = auVar175._6_2_;
          ppVar91->fd = uStack0000000000000118;
          ppVar91->events = uStack000000000000011c;
          ppVar91->revents = uStack000000000000011e;
          uStack00000000000001e0._0_4_ = 4;
          uStack00000000000001e0._4_2_ = 0;
          uStack00000000000001e0._6_2_ = 0;
          iStack00000000000001f0 = 1;
          sStack00000000000001f4 = 0;
          sStack00000000000001f6 = 0;
          in_stack_00000138 = CONCAT62(in_stack_0000023a,1);
          auVar175._8_8_ = 0;
          auVar175._0_4_ = __n_00.fd;
          auVar175._4_2_ = __n_00.events;
          auVar175._6_2_ = __n_00.revents;
          _uStack0000000000000118 = auVar175 << 0x40;
          in_stack_00000128[8] = 1;
          in_stack_00000128._0_8_ = 0x2c0000002c;
          in_stack_00000128._9_7_ = in_stack_00000231;
          auVar21._8_8_ = 0;
          auVar21._0_4_ = __n_00.fd;
          auVar21._4_2_ = __n_00.events;
          auVar21._6_2_ = __n_00.revents;
          _uStack00000000000000f8 = auVar21 << 0x40;
          pVar96.fd = 1;
          pVar96.events = 0;
          pVar96.revents = 0;
          _cStack0000000000000108 = pVar34;
          _uStack0000000000000110 = __n_00;
          in_stack_000001e8 = pVar98;
          while( true ) {
            auVar175 = FUN_00670890(&uStack00000000000000f8);
            if (auVar175._0_8_ == 0) break;
            uVar46 = FUN_00670ba0(auVar175._0_8_,auVar175._8_8_);
            FUN_0066cbc0(auStack_7ffffffe + 0x80000276,uVar46);
            if (in_stack_00000278 != 1) {
              if (pVar96 == uStack00000000000001e0) {
                FUN_006710a0(&uStack00000000000001e0,pVar96,1,8,0x20);
                pVar98 = in_stack_000001e8;
              }
              *(pollfd *)((long)pVar98 + (long)pVar96 * 0x20) = in_stack_00000280;
              ((pollfd *)((long)pVar98 + 8))[(long)pVar96 * 4] = in_stack_00000288;
              ppVar91 = (pollfd *)((long)pVar98 + 0x10) + (long)pVar96 * 4;
              ppVar91->fd = (int)in_stack_00000290;
              ppVar91->events = (short)((ulong)in_stack_00000290 >> 0x20);
              ppVar91->revents = (short)((ulong)in_stack_00000290 >> 0x30);
              ((pollfd *)((long)pVar98 + 0x18))[(long)pVar96 * 4] = in_stack_00000298;
              pVar96 = (pollfd)((long)pVar96 + 1);
              pVar57 = in_stack_00000280;
              _iStack00000000000001f0 = pVar96;
            }
          }
          pVar47 = in_stack_000001e8;
          pVar54 = uStack00000000000001e0;
LAB_0049a2d4:
          if (uStack0000000000000170 == (pollfd)0xffffffffffffffff) {
            uStack0000000000000170 = pVar54;
            in_stack_00000178 = pVar47;
            in_stack_00000180 = pVar96;
          }
          else {
            _uStack0000000000000110 = (pollfd)((long)pVar96 * 0x20 + (long)pVar47);
            uStack0000000000000100 = pVar47.fd;
            uStack0000000000000104 = pVar47.events;
            uStack0000000000000106 = pVar47.revents;
            uStack00000000000000f8._0_4_ = pVar47.fd;
            uStack00000000000000f8._4_2_ = pVar47.events;
            uStack00000000000000f8._6_2_ = pVar47.revents;
            _cStack0000000000000108 = pVar54;
            FUN_00676b80(&uStack0000000000000170,&uStack00000000000000f8);
          }
          goto LAB_00499bac;
        case 0x45:
          if ((~(byte)uStack0000000000000058 & 1) == 0 && !bVar23) goto LAB_0049a7cd;
          if (*(char *)((long)unaff_R15 + 0x6a) == '\x01') goto LAB_00499cb0;
          if (*(char *)uStack00000000000000e8 == '\x05') goto LAB_00499cb0;
          sVar5 = *(short *)((long)unaff_R15 + 0x68);
          if (*(char *)uStack00000000000000e8 == '\a') {
            if ((ushort)(sVar5 - 100U) < 200) goto LAB_00499cb0;
          }
          else if ((ushort)(sVar5 - 100U) < 100) goto LAB_00499cb0;
          if ((sVar5 == 0xcc) || (sVar5 == 0x130)) goto LAB_00499cb0;
          in_stack_00000168 = FUN_00672ca0(pVar34,__n_00);
          pVar57 = apStack_40[1];
          in_stack_00000168 = in_stack_00000168 ^ 1;
          if (bVar23) {
            lVar108 = *(long *)&((pollfd *)((long)apStack_40[1] + 0x40))->fd;
            if ((ulong)(*(long *)&((pollfd *)((long)apStack_40[1] + 0x30))->fd - lVar108) < 2) {
              FUN_006710a0(unaff_R12,lVar108,2,1,1);
              ppVar91 = (pollfd *)((long)pVar57 + 0x40);
              lVar108._0_4_ = ppVar91->fd;
              lVar108._4_2_ = ppVar91->events;
              lVar108._6_2_ = ppVar91->revents;
            }
            *(undefined2 *)((long)*(pollfd *)((long)pVar57 + 0x38) + lVar108) = 0x202c;
            lVar109 = lVar108 + 2;
            *(long *)&((pollfd *)((long)pVar57 + 0x40))->fd = lVar109;
            pVar45 = (pollfd)(*(long *)&((pollfd *)((long)pVar57 + 0x30))->fd - lVar109);
            if ((ulong)__n_00 <= (ulong)pVar45) goto LAB_00499ee6;
            FUN_006710a0(unaff_R12,lVar109,__n_00,1,1);
LAB_0049a55d:
            ppVar91 = (pollfd *)((long)pVar57 + 0x40);
            lVar109._0_4_ = ppVar91->fd;
            lVar109._4_2_ = ppVar91->events;
            lVar109._6_2_ = ppVar91->revents;
LAB_00499eeb:
            pVar45 = (pollfd)memcpy((void *)((long)*(pollfd *)((long)pVar57 + 0x38) + lVar109),
                                    (void *)pVar34,(size_t)__n_00);
          }
          else {
            if ((-0x7fffffffffffffff < (long)uStack0000000000000028) &&
               (uStack0000000000000028 != (pollfd)0xffffffffffffffff)) {
              FUN_00670450(&uStack0000000000000028);
            }
            uStack0000000000000028._0_4_ = -1;
            uStack0000000000000028._4_2_ = -1;
            uStack0000000000000028._6_2_ = -1;
            in_stack_00000040 = (pollfd)((ulong)in_stack_00000040 & 0xffffffffffffff00);
            lVar110 = *(long *)&((pollfd *)((long)pVar57 + 0x40))->fd;
            if ((ulong)(*(long *)&((pollfd *)((long)pVar57 + 0x30))->fd - lVar110) < 0x13) {
              FUN_006710a0(unaff_R12,lVar110,0x13,1,1);
              ppVar91 = (pollfd *)((long)apStack_40[1] + 0x40);
              lVar110._0_4_ = ppVar91->fd;
              lVar110._4_2_ = ppVar91->events;
              lVar110._6_2_ = ppVar91->revents;
              pVar57 = apStack_40[1];
            }
            pVar50 = *(pollfd *)((long)pVar57 + 0x38);
            puVar11 = (undefined8 *)((long)pVar50 + lVar110);
            *puVar11 = 0x726566736e617274;
            puVar11[1] = 0x6e69646f636e652d;
            *(undefined4 *)((long)pVar50 + 0xf + lVar110) = 0x203a676e;
            lVar109 = lVar110 + 0x13;
            *(long *)&((pollfd *)((long)pVar57 + 0x40))->fd = lVar109;
            pVar45 = (pollfd)(*(long *)&((pollfd *)((long)pVar57 + 0x30))->fd - lVar109);
            if ((ulong)pVar45 < (ulong)__n_00) {
              FUN_006710a0(unaff_R12,lVar109,__n_00,1,1);
              goto LAB_0049a55d;
            }
LAB_00499ee6:
            if (__n_00 != (pollfd)0x0) goto LAB_00499eeb;
          }
          *(long *)&((pollfd *)((long)pVar57 + 0x40))->fd = lVar109 + (long)__n_00;
          goto LAB_00499c99;
        }
      }
      else {
        auVar174._4_2_ = sStack000000000000001c;
        auVar174._0_4_ = _uStack0000000000000018;
                    /* WARNING: Read-only address (ram,0x00153ce0) is written */
                    /* WARNING: Read-only address (ram,0x001549d0) is written */
                    /* WARNING: Read-only address (ram,0x0015acca) is written */
                    /* WARNING: Read-only address (ram,0x0015adb1) is written */
                    /* WARNING: Read-only address (ram,0x006c60fc) is written */
        auVar174._6_2_ = uStack000000000000001e;
        auVar174._8_8_ = in_stack_00000060;
      }
      auVar175 = _uStack00000000000000d8;
      uVar90 = auVar174._8_8_;
      lVar42 = *(long *)&((pollfd *)((long)apStack_40[1] + 0x30))->fd;
      lVar66 = *(long *)&((pollfd *)((long)apStack_40[1] + 0x40))->fd;
      if ((ulong)(lVar42 - lVar66) < uVar90) {
        uStack00000000000000dc = sStack0000000000000014;
        uStack00000000000000d8 = iStack0000000000000010;
        uStack00000000000000de = sStack0000000000000016;
        _uStack00000000000000e0 = auVar175._8_8_;
        FUN_006710a0(unaff_R12,lVar66,uVar90,1,1);
        ppVar91 = (pollfd *)((long)apStack_40[1] + 0x40);
        lVar66._0_4_ = ppVar91->fd;
        lVar66._4_2_ = ppVar91->events;
        lVar66._6_2_ = ppVar91->revents;
LAB_0049964e:
        pVar57 = apStack_40[1];
        memcpy((void *)((long)*(pollfd *)((long)apStack_40[1] + 0x38) + lVar66),auVar174._0_8_,
               uVar90);
        ppVar91 = (pollfd *)((long)pVar57 + 0x30);
        lVar42._0_4_ = ppVar91->fd;
        lVar42._4_2_ = ppVar91->events;
        lVar42._6_2_ = ppVar91->revents;
      }
      else {
        pVar57 = apStack_40[1];
        if (uVar90 != 0) goto LAB_0049964e;
      }
      auVar175 = _uStack00000000000000d8;
      lVar67 = lVar66 + uVar90;
      *(long *)&((pollfd *)((long)pVar57 + 0x40))->fd = lVar67;
      if ((ulong)(lVar42 - lVar67) < 2) {
        uStack00000000000000dc = sStack0000000000000014;
        uStack00000000000000d8 = iStack0000000000000010;
        uStack00000000000000de = sStack0000000000000016;
        _uStack00000000000000e0 = auVar175._8_8_;
        FUN_006710a0(unaff_R12,lVar67,2,1,1);
        ppVar91 = (pollfd *)((long)apStack_40[1] + 0x40);
        lVar67._0_4_ = ppVar91->fd;
        lVar67._4_2_ = ppVar91->events;
        lVar67._6_2_ = ppVar91->revents;
        pVar57 = apStack_40[1];
      }
      auVar175 = _uStack00000000000000d8;
      *(undefined2 *)((long)*(pollfd *)((long)pVar57 + 0x38) + lVar67) = 0x203a;
      lVar68 = lVar67 + 2;
      *(long *)&((pollfd *)((long)pVar57 + 0x40))->fd = lVar68;
      lVar43 = *(long *)&((pollfd *)((long)pVar57 + 0x30))->fd;
      if ((ulong)(lVar43 - lVar68) < (ulong)__n_00) {
        uStack00000000000000dc = sStack0000000000000014;
        uStack00000000000000d8 = iStack0000000000000010;
        uStack00000000000000de = sStack0000000000000016;
        _uStack00000000000000e0 = auVar175._8_8_;
        FUN_006710a0(unaff_R12,lVar68,__n_00,1,1);
        ppVar91 = (pollfd *)((long)apStack_40[1] + 0x40);
        lVar68._0_4_ = ppVar91->fd;
        lVar68._4_2_ = ppVar91->events;
        lVar68._6_2_ = ppVar91->revents;
        pVar57 = apStack_40[1];
LAB_004996a8:
        memcpy((void *)((long)*(pollfd *)((long)pVar57 + 0x38) + lVar68),(void *)pVar34,
               (size_t)__n_00);
        ppVar91 = (pollfd *)((long)pVar57 + 0x30);
        lVar43._0_4_ = ppVar91->fd;
        lVar43._4_2_ = ppVar91->events;
        lVar43._6_2_ = ppVar91->revents;
      }
      else if (__n_00 != (pollfd)0x0) goto LAB_004996a8;
      auVar175 = _uStack00000000000000d8;
      lVar69 = lVar68 + (long)__n_00;
      *(long *)&((pollfd *)((long)pVar57 + 0x40))->fd = lVar69;
      if ((ulong)(lVar43 - lVar69) < 2) {
        uStack00000000000000dc = sStack0000000000000014;
        uStack00000000000000d8 = iStack0000000000000010;
        uStack00000000000000de = sStack0000000000000016;
        _uStack00000000000000e0 = auVar175._8_8_;
        FUN_006710a0(unaff_R12,lVar69,2,1,1);
        ppVar91 = (pollfd *)((long)apStack_40[1] + 0x40);
        lVar69._0_4_ = ppVar91->fd;
        lVar69._4_2_ = ppVar91->events;
        lVar69._6_2_ = ppVar91->revents;
        pVar57 = apStack_40[1];
      }
      *(undefined2 *)((long)*(pollfd *)((long)pVar57 + 0x38) + lVar69) = 0xa0d;
      *(long *)&((pollfd *)((long)pVar57 + 0x40))->fd = lVar69 + 2;
      bVar112 = true;
      bVar113 = false;
      (**(code **)*(undefined1 (*) [16])((long)_iStack0000000000000070 + 0x20))
                (_uStack00000000000000e0,pVar34,__n_00);
      goto LAB_00499350;
    }
    bVar113 = false;
  }
  else {
    pVar48.fd = 0;
    pVar48.events = 0;
    pVar48.revents = 0;
    lVar33 = 0;
    uVar90 = 0xe7de0b3dea9f3435;
    while( true ) {
      uVar90 = uVar90 & in_stack_000001d8[1];
      auVar175 = *(undefined1 (*) [16])(*in_stack_000001d8 + uVar90);
      auVar116[0] = -(auVar175[0] == DAT_001549d0);
      auVar116[1] = -(auVar175[1] == DAT_001549d0._1_1_);
      auVar116[2] = -(auVar175[2] == DAT_001549d0._2_1_);
      auVar116[3] = -(auVar175[3] == DAT_001549d0._3_1_);
      auVar116[4] = -(auVar175[4] == DAT_001549d0._4_1_);
      auVar116[5] = -(auVar175[5] == DAT_001549d0._5_1_);
      auVar116[6] = -(auVar175[6] == DAT_001549d0._6_1_);
      auVar116[7] = -(auVar175[7] == DAT_001549d0._7_1_);
      auVar116[8] = -(auVar175[8] == DAT_001549d0._8_1_);
      auVar116[9] = -(auVar175[9] == DAT_001549d0._9_1_);
      auVar116[10] = -(auVar175[10] == DAT_001549d0._10_1_);
      auVar116[0xb] = -(auVar175[0xb] == DAT_001549d0._11_1_);
      auVar116[0xc] = -(auVar175[0xc] == DAT_001549d0._12_1_);
      auVar116[0xd] = -(auVar175[0xd] == DAT_001549d0._13_1_);
      auVar116[0xe] = -(auVar175[0xe] == DAT_001549d0._14_1_);
      auVar116[0xf] = -(auVar175[0xf] == DAT_001549d0._15_1_);
      uVar85 = (ushort)(SUB161(auVar116 >> 7,0) & 1) | (ushort)(SUB161(auVar116 >> 0xf,0) & 1) << 1
               | (ushort)(SUB161(auVar116 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar116 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar116 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar116 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar116 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar116 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar116 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar116 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar116 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar116 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar116 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar116 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar116 >> 0x77,0) & 1) << 0xe | (ushort)(auVar116[0xf] >> 7) << 0xf
      ;
      uVar82 = (uint)uVar85;
      while (uVar85 != 0) {
        uVar14 = 0;
        for (uVar15 = uVar82; (uVar15 & 1) == 0; uVar15 = uVar15 >> 1 | 0x80000000) {
          uVar14 = uVar14 + 1;
        }
        lVar86 = *in_stack_000001d8 + (uVar14 + uVar90 & in_stack_000001d8[1]) * -0x20;
        if (*(long *)(lVar86 + -0x20) == 0x76401f3db8166cb6 &&
            *(long *)(lVar86 + -0x18) == -0x1821f4c21560cbcb) {
          auVar175 = (**(code **)(*(long *)(lVar86 + -8) + 0x28))(*(undefined8 *)(lVar86 + -0x10));
          pVar57 = auVar175._0_8_;
          (**(code **)(auVar175._8_8_ + 0x18))(&uStack00000000000000f8,pVar57);
          pVar48.fd = 0;
          pVar48.events = 0;
          pVar48.revents = 0;
          if (_uStack0000000000000100 == -0x1821f4c21560cbcb &&
              uStack00000000000000f8 == 0x76401f3db8166cb6) {
            pVar48 = pVar57;
          }
          goto LAB_0049a614;
        }
        uVar85 = (ushort)(uVar82 - 1) & (ushort)uVar82;
        uVar82 = CONCAT22((short)(uVar82 - 1 >> 0x10),uVar85);
      }
      auVar127[0] = -(auVar175[0] == -1);
      auVar127[1] = -(auVar175[1] == -1);
      auVar127[2] = -(auVar175[2] == -1);
      auVar127[3] = -(auVar175[3] == -1);
      auVar127[4] = -(auVar175[4] == -1);
      auVar127[5] = -(auVar175[5] == -1);
      auVar127[6] = -(auVar175[6] == -1);
      auVar127[7] = -(auVar175[7] == -1);
      auVar127[8] = -(auVar175[8] == -1);
      auVar127[9] = -(auVar175[9] == -1);
      auVar127[10] = -(auVar175[10] == -1);
      auVar127[0xb] = -(auVar175[0xb] == -1);
      auVar127[0xc] = -(auVar175[0xc] == -1);
      auVar127[0xd] = -(auVar175[0xd] == -1);
      auVar127[0xe] = -(auVar175[0xe] == -1);
      auVar127[0xf] = -(auVar175[0xf] == -1);
      if ((((((((((((((((SUB161(auVar127 >> 7,0) & 1) != 0 || (SUB161(auVar127 >> 0xf,0) & 1) != 0)
                      || (SUB161(auVar127 >> 0x17,0) & 1) != 0) ||
                     (SUB161(auVar127 >> 0x1f,0) & 1) != 0) || (SUB161(auVar127 >> 0x27,0) & 1) != 0
                    ) || (SUB161(auVar127 >> 0x2f,0) & 1) != 0) ||
                  (SUB161(auVar127 >> 0x37,0) & 1) != 0) || (SUB161(auVar127 >> 0x3f,0) & 1) != 0)
                || (SUB161(auVar127 >> 0x47,0) & 1) != 0) || (SUB161(auVar127 >> 0x4f,0) & 1) != 0)
              || (SUB161(auVar127 >> 0x57,0) & 1) != 0) || (SUB161(auVar127 >> 0x5f,0) & 1) != 0) ||
            (SUB161(auVar127 >> 0x67,0) & 1) != 0) || (SUB161(auVar127 >> 0x6f,0) & 1) != 0) ||
          (SUB161(auVar127 >> 0x77,0) & 1) != 0) || auVar127[0xf] < '\0') break;
      uVar90 = uVar90 + lVar33 + 0x10;
      lVar33 = lVar33 + 0x10;
    }
LAB_0049a614:
    if ((pVar48 == (pollfd)0x0 & (byte)unaff_RBP.fd) == 0) goto LAB_004991f5;
LAB_0049a623:
    _uStack00000000000000a0 = (undefined1  [16])0x0;
    uStack0000000000000078 = (pollfd)0x0;
    uStack0000000000000090 = (pollfd)0x0;
    iStack0000000000000098 = 8;
    sStack000000000000009c = 0;
    sStack000000000000009e = 0;
    in_stack_000000b0 = (pollfd)&DAT_00000008;
    _uStack00000000000000b8 = 0;
    in_stack_000000c0 = (pollfd)0x2;
    _uStack00000000000000c8 = ZEXT810(0);
    pVar48 = (pollfd)&uStack0000000000000078;
    bVar113 = true;
  }
  auStack_48 = (undefined1  [8])pVar48;
  FUN_00674540(&uStack00000000000000f8,auStack_7ffffffe + 0x8000029e,unaff_R12,
               unaff_RBX.revents._1_1_,in_stack_00000148,uStack0000000000000058 & 0xff);
  pVar98 = (pollfd)_uStack0000000000000100;
  if ((pollfd)uStack00000000000000f8 == (pollfd)0xfffffffffffffffe) {
    pVar65 = apStack_40[1];
LAB_0049b4e8:
    FUN_006542d0(in_stack_000001d8);
    if (bVar113) {
      if (_uStack00000000000000c8 != 0) {
        free((void *)in_stack_000000c0);
      }
      FUN_006733f0(&uStack0000000000000090);
      puVar63 = (undefined1 *)in_stack_000000b0;
      puVar89 = (undefined8 *)((long)in_stack_000000b0 + 0x38);
      for (lVar33 = _uStack00000000000000b8 + 1; lVar33 != 1; lVar33 = lVar33 + -1) {
        uVar46 = *puVar89;
        plVar9 = puVar89 + -3;
        puVar11 = puVar89 + -2;
        puVar2 = puVar89 + -1;
        puVar89 = puVar89 + 8;
        (**(code **)(*plVar9 + 0x20))(uVar46,*puVar11,*puVar2);
      }
      if (_cStack00000000000000a8 != 0) {
        free(puVar63);
      }
    }
    if (in_stack_00000050 != (pollfd)0x0) {
      pVar50 = *(pollfd *)in_stack_00000050;
      if (pVar50 != (pollfd)0x0) {
        pVar99 = *(pollfd *)((long)in_stack_00000050 + 8);
        pcVar10 = *(code **)pVar99;
        if (pcVar10 != (code *)0x0) {
          (*pcVar10)(pVar50);
        }
        if (*(long *)((long)pVar99 + 8) != 0) {
          free((void *)pVar50);
        }
      }
      free((void *)in_stack_00000050);
    }
  }
  else {
    uStack000000000000015c = uStack0000000000000110._5_3_;
    pVar50 = (pollfd)uStack00000000000000f8;
    pVar34 = _cStack0000000000000108;
    uStack0000000000000158 = uStack0000000000000111;
LAB_0049add1:
    uStack0000000000000100 = pVar98.fd;
    uStack0000000000000104 = pVar98.events;
    uStack0000000000000106 = pVar98.revents;
    uStack00000000000000f8._0_4_ = pVar50.fd;
    uStack00000000000000f8._4_2_ = pVar50.events;
    uStack00000000000000f8._6_2_ = pVar50.revents;
    uStack0000000000000115 = uStack000000000000015c;
    uStack0000000000000111._3_1_ = uStack0000000000000158._3_1_;
    uVar29 = stack0x00000114;
    _uStack0000000000000110 = CONCAT41(uStack0000000000000158,uStack0000000000000110);
    _uStack0000000000000110 = (pollfd)CONCAT44(uVar29,_uStack0000000000000110);
    _cStack0000000000000108 = pVar34;
    if (in_stack_00000050 == (pollfd)0x0) {
      in_stack_000002d0 = _uStack0000000000000110;
    }
    else {
      pVar93.fd = -2;
      pVar93.events = -1;
      pVar93.revents = -1;
      if (((long)pVar50 < -0x7ffffffffffffffe) || (pVar50 == (pollfd)0xffffffffffffffff)) {
        pVar98 = in_stack_00000050;
        pVar50 = pVar93;
        pVar34 = in_stack_000002c8;
      }
      else {
        FUN_00670450(&uStack00000000000000f8);
        pVar98 = in_stack_00000050;
        pVar50 = pVar93;
        pVar34 = in_stack_000002c8;
      }
    }
    FUN_006542d0(in_stack_000001d8);
    pVar65 = apStack_40[1];
    if (bVar113) {
      if (_uStack00000000000000c8 != 0) {
        free((void *)in_stack_000000c0);
      }
      FUN_006733f0(&uStack0000000000000090);
      puVar63 = (undefined1 *)in_stack_000000b0;
      puVar89 = (undefined8 *)((long)in_stack_000000b0 + 0x38);
      for (lVar33 = _uStack00000000000000b8 + 1; lVar33 != 1; lVar33 = lVar33 + -1) {
        uVar46 = *puVar89;
        plVar9 = puVar89 + -3;
        puVar11 = puVar89 + -2;
        puVar2 = puVar89 + -1;
        puVar89 = puVar89 + 8;
        (**(code **)(*plVar9 + 0x20))(uVar46,*puVar11,*puVar2);
      }
      if (_cStack00000000000000a8 != 0) {
        free(puVar63);
      }
    }
    if (pVar50 != (pollfd)0xfffffffffffffffe) {
      uStack0000000000000100 = pVar98.fd;
      uStack0000000000000104 = pVar98.events;
      uStack0000000000000106 = pVar98.revents;
      uStack00000000000000f8._0_4_ = pVar50.fd;
      uStack00000000000000f8._4_2_ = pVar50.events;
      uStack00000000000000f8._6_2_ = pVar50.revents;
      _uStack00000000000000c8 = *(undefined1 (*) [16])((long)unaff_R15 + 0x50);
      _uStack00000000000000b8 = *(long *)*(undefined1 (*) [16])((long)unaff_R15 + 0x40);
      in_stack_000000c0 = *(pollfd *)((long)unaff_R15 + 0x48);
      uStack0000000000000078 = *(pollfd *)unaff_R15;
      in_stack_00000080 = *(pollfd *)((long)unaff_R15 + 8);
      _uStack0000000000000088 = *(pollfd *)*(undefined1 (*) [16])((long)unaff_R15 + 0x10);
      uStack0000000000000090 = *(pollfd *)((long)unaff_R15 + 0x18);
      _iStack0000000000000098 = *(pollfd *)*(undefined1 (*) [16])((long)unaff_R15 + 0x20);
      _uStack00000000000000a0 = *(undefined1 (*) [16])((long)unaff_R15 + 0x28);
      in_stack_000000b0 = *(pollfd *)((long)unaff_R15 + 0x38);
      ppVar91 = (pollfd *)((long)pVar65 + 0xf0);
      _cStack0000000000000108 = pVar34;
      _uStack0000000000000110 = in_stack_000002d0;
      if (((pollfd *)((long)pVar65 + 0xf0))->fd != -1) {
        FUN_002837e0(ppVar91);
      }
      auVar175._0_8_ = (pollfd *)((long)pVar65 + 0x140);
      (auVar175._0_8_)->fd = _uStack00000000000000c8;
      (auVar175._0_8_)->events = uStack00000000000000cc;
      (auVar175._0_8_)->revents = uStack00000000000000ce;
      auVar175._0_8_ = (pollfd *)((long)pVar65 + 0x148);
      (auVar175._0_8_)->fd = uStack00000000000000d0;
      (auVar175._0_8_)->events = uStack00000000000000d4;
      (auVar175._0_8_)->revents = uStack00000000000000d6;
      auVar175._0_8_ = (pollfd *)((long)pVar65 + 0x130);
      (auVar175._0_8_)->fd = uStack00000000000000b8;
      (auVar175._0_8_)->events = uStack00000000000000bc;
      (auVar175._0_8_)->revents = uStack00000000000000be;
      *(pollfd *)((long)pVar65 + 0x138) = in_stack_000000c0;
      auVar175._0_8_ = (pollfd *)((long)pVar65 + 0x120);
      (auVar175._0_8_)->fd = _cStack00000000000000a8;
      (auVar175._0_8_)->events = uStack00000000000000ac;
      (auVar175._0_8_)->revents = uStack00000000000000ae;
      *(pollfd *)((long)pVar65 + 0x128) = in_stack_000000b0;
      auVar175._0_8_ = (pollfd *)((long)pVar65 + 0x110);
      (auVar175._0_8_)->fd = iStack0000000000000098;
      (auVar175._0_8_)->events = sStack000000000000009c;
      (auVar175._0_8_)->revents = sStack000000000000009e;
      auVar175._0_8_ = (pollfd *)((long)pVar65 + 0x118);
      (auVar175._0_8_)->fd = uStack00000000000000a0;
      (auVar175._0_8_)->events = uStack00000000000000a4;
      (auVar175._0_8_)->revents = uStack00000000000000a6;
      auVar175._0_8_ = (pollfd *)((long)pVar65 + 0x100);
      (auVar175._0_8_)->fd = uStack0000000000000088;
      (auVar175._0_8_)->events = uStack000000000000008c;
      (auVar175._0_8_)->revents = uStack000000000000008e;
      *(pollfd *)((long)pVar65 + 0x108) = uStack0000000000000090;
      ppVar91->fd = (undefined4)uStack0000000000000078;
      ppVar91->events = uStack0000000000000078._4_2_;
      ppVar91->revents = uStack0000000000000078._6_2_;
      *(pollfd *)((long)pVar65 + 0xf8) = in_stack_00000080;
      plVar9 = *(long **)*(undefined1 (*) [16])((long)unaff_R15 + 0x60);
      if (plVar9 == (long *)0x0) {
        pVar176.fd = 0;
        pVar176.events = 0;
        pVar176.revents = 0;
        pVar178.fd = 0;
        pVar178.events = 0;
        pVar178.revents = 0;
      }
      else {
        pVar176.fd = 0;
        pVar176.events = 0;
        pVar176.revents = 0;
        pVar178.fd = 0;
        pVar178.events = 0;
        pVar178.revents = 0;
        lVar33 = *plVar9;
        uVar90 = plVar9[1];
        lVar86 = 0;
        uVar83 = 0x5c8293acab1deb8c;
        while( true ) {
          uVar83 = uVar83 & uVar90;
          auVar175 = *(undefined1 (*) [16])(lVar33 + uVar83);
          auVar145[0] = -(auVar175[0] == '.');
          auVar145[1] = -(auVar175[1] == '.');
          auVar145[2] = -(auVar175[2] == '.');
          auVar145[3] = -(auVar175[3] == '.');
          auVar145[4] = -(auVar175[4] == '.');
          auVar145[5] = -(auVar175[5] == '.');
          auVar145[6] = -(auVar175[6] == '.');
          auVar145[7] = -(auVar175[7] == '.');
          auVar145[8] = -(auVar175[8] == '.');
          auVar145[9] = -(auVar175[9] == '.');
          auVar145[10] = -(auVar175[10] == '.');
          auVar145[0xb] = -(auVar175[0xb] == '.');
          auVar145[0xc] = -(auVar175[0xc] == '.');
          auVar145[0xd] = -(auVar175[0xd] == '.');
          auVar145[0xe] = -(auVar175[0xe] == '.');
          auVar145[0xf] = -(auVar175[0xf] == '.');
          uVar85 = (ushort)(SUB161(auVar145 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar145 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar145 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar145 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar145 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar145 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar145 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar145 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar145 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar145 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar145 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar145 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar145 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar145 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar145 >> 0x77,0) & 1) << 0xe |
                   (ushort)(auVar145[0xf] >> 7) << 0xf;
          uVar82 = (uint)uVar85;
          while (uVar85 != 0) {
            uVar14 = 0;
            for (uVar15 = uVar82; (uVar15 & 1) == 0; uVar15 = uVar15 >> 1 | 0x80000000) {
              uVar14 = uVar14 + 1;
            }
            uVar84 = uVar14 + uVar83 & uVar90;
            lVar87 = lVar33 + uVar84 * -0x20;
            if (*(long *)(lVar87 + -0x20) == -0x1f1f3c4336f2ec67 &&
                *(long *)(lVar87 + -0x18) == 0x5c8293acab1deb8c) {
              uVar90 = uVar84 - 0x10 & uVar90;
              pcVar3 = (char *)(lVar33 + uVar90);
              auVar114[0] = -(*pcVar3 == -1);
              auVar114[1] = -(pcVar3[1] == -1);
              auVar114[2] = -(pcVar3[2] == -1);
              auVar114[3] = -(pcVar3[3] == -1);
              auVar114[4] = -(pcVar3[4] == -1);
              auVar114[5] = -(pcVar3[5] == -1);
              auVar114[6] = -(pcVar3[6] == -1);
              auVar114[7] = -(pcVar3[7] == -1);
              auVar114[8] = -(pcVar3[8] == -1);
              auVar114[9] = -(pcVar3[9] == -1);
              auVar114[10] = -(pcVar3[10] == -1);
              auVar114[0xb] = -(pcVar3[0xb] == -1);
              auVar114[0xc] = -(pcVar3[0xc] == -1);
              auVar114[0xd] = -(pcVar3[0xd] == -1);
              auVar114[0xe] = -(pcVar3[0xe] == -1);
              auVar114[0xf] = -(pcVar3[0xf] == -1);
              uVar13 = (ushort)(SUB161(auVar114 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar114 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar114 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar114 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar114 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar114 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar114 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar114 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar114 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar114 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar114 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar114 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar114 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar114 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar114 >> 0x77,0) & 1) << 0xe |
                       (ushort)(auVar114[0xf] >> 7) << 0xf;
              pcVar3 = (char *)(lVar33 + uVar84);
              auVar115[0] = -(*pcVar3 == -1);
              auVar115[1] = -(pcVar3[1] == -1);
              auVar115[2] = -(pcVar3[2] == -1);
              auVar115[3] = -(pcVar3[3] == -1);
              auVar115[4] = -(pcVar3[4] == -1);
              auVar115[5] = -(pcVar3[5] == -1);
              auVar115[6] = -(pcVar3[6] == -1);
              auVar115[7] = -(pcVar3[7] == -1);
              auVar115[8] = -(pcVar3[8] == -1);
              auVar115[9] = -(pcVar3[9] == -1);
              auVar115[10] = -(pcVar3[10] == -1);
              auVar115[0xb] = -(pcVar3[0xb] == -1);
              auVar115[0xc] = -(pcVar3[0xc] == -1);
              auVar115[0xd] = -(pcVar3[0xd] == -1);
              auVar115[0xe] = -(pcVar3[0xe] == -1);
              auVar115[0xf] = -(pcVar3[0xf] == -1);
              uVar85 = 0xf;
              if (uVar13 != 0) {
                for (; uVar13 >> uVar85 == 0; uVar85 = uVar85 - 1) {
                }
              }
              sVar5 = 0;
              for (uVar82 = (ushort)((ushort)(SUB161(auVar115 >> 7,0) & 1) |
                                     (ushort)(SUB161(auVar115 >> 0xf,0) & 1) << 1 |
                                     (ushort)(SUB161(auVar115 >> 0x17,0) & 1) << 2 |
                                     (ushort)(SUB161(auVar115 >> 0x1f,0) & 1) << 3 |
                                     (ushort)(SUB161(auVar115 >> 0x27,0) & 1) << 4 |
                                     (ushort)(SUB161(auVar115 >> 0x2f,0) & 1) << 5 |
                                     (ushort)(SUB161(auVar115 >> 0x37,0) & 1) << 6 |
                                     (ushort)(SUB161(auVar115 >> 0x3f,0) & 1) << 7 |
                                     (ushort)(SUB161(auVar115 >> 0x47,0) & 1) << 8 |
                                     (ushort)(SUB161(auVar115 >> 0x4f,0) & 1) << 9 |
                                     (ushort)(SUB161(auVar115 >> 0x57,0) & 1) << 10 |
                                     (ushort)(SUB161(auVar115 >> 0x5f,0) & 1) << 0xb |
                                     (ushort)(SUB161(auVar115 >> 0x67,0) & 1) << 0xc |
                                     (ushort)(SUB161(auVar115 >> 0x6f,0) & 1) << 0xd |
                                     (ushort)(SUB161(auVar115 >> 0x77,0) & 1) << 0xe |
                                    (ushort)(auVar115[0xf] >> 7) << 0xf) | 0x10000;
                  (uVar82 & 1) == 0; uVar82 = uVar82 >> 1 | 0x80000000) {
                sVar5 = sVar5 + 1;
              }
              uVar92 = 0x80;
              if ((ushort)(sVar5 + (uVar85 ^ 0xf)) < 0x10) {
                plVar9[2] = plVar9[2] + 1;
                uVar92 = 0xff;
              }
              *(undefined1 *)(lVar33 + uVar84) = uVar92;
              *(undefined1 *)(lVar33 + 0x10 + uVar90) = uVar92;
              plVar9[3] = plVar9[3] + -1;
              if (*(long *)(lVar87 + -0x10) != 0) {
                auVar175 = (**(code **)(*(long *)(lVar87 + -8) + 0x38))();
                puVar89 = auVar175._8_8_;
                auVar175._0_8_ = auVar175._0_8_;
                (*(code *)puVar89[3])(&uStack0000000000000078,auVar175._0_8_);
                ppVar91 = auVar175._0_8_;
                if (in_stack_00000080 != (pollfd)0x5c8293acab1deb8c ||
                    uStack0000000000000078 != (pollfd)0xe0e0c3bcc90d1399) {
                  if ((code *)*puVar89 != (code *)0x0) {
                    (*(code *)*puVar89)(auVar175._0_8_);
                  }
                  ppVar91 = (pollfd *)0x0;
                  if (puVar89[1] != 0) {
                    free(auVar175._0_8_);
                  }
                }
                if (ppVar91 != (pollfd *)0x0) {
                  pVar178 = *auVar175._0_8_;
                  pVar176 = auVar175._0_8_[1];
                  free(ppVar91);
                }
              }
              goto LAB_0049b174;
            }
            uVar85 = (ushort)(uVar82 - 1) & (ushort)uVar82;
            uVar82 = CONCAT22((short)(uVar82 - 1 >> 0x10),uVar85);
          }
          auVar129[0] = -(auVar175[0] == -1);
          auVar129[1] = -(auVar175[1] == -1);
          auVar129[2] = -(auVar175[2] == -1);
          auVar129[3] = -(auVar175[3] == -1);
          auVar129[4] = -(auVar175[4] == -1);
          auVar129[5] = -(auVar175[5] == -1);
          auVar129[6] = -(auVar175[6] == -1);
          auVar129[7] = -(auVar175[7] == -1);
          auVar129[8] = -(auVar175[8] == -1);
          auVar129[9] = -(auVar175[9] == -1);
          auVar129[10] = -(auVar175[10] == -1);
          auVar129[0xb] = -(auVar175[0xb] == -1);
          auVar129[0xc] = -(auVar175[0xc] == -1);
          auVar129[0xd] = -(auVar175[0xd] == -1);
          auVar129[0xe] = -(auVar175[0xe] == -1);
          auVar129[0xf] = -(auVar175[0xf] == -1);
          if ((((((((((((((((SUB161(auVar129 >> 7,0) & 1) != 0 ||
                           (SUB161(auVar129 >> 0xf,0) & 1) != 0) ||
                          (SUB161(auVar129 >> 0x17,0) & 1) != 0) ||
                         (SUB161(auVar129 >> 0x1f,0) & 1) != 0) ||
                        (SUB161(auVar129 >> 0x27,0) & 1) != 0) ||
                       (SUB161(auVar129 >> 0x2f,0) & 1) != 0) ||
                      (SUB161(auVar129 >> 0x37,0) & 1) != 0) ||
                     (SUB161(auVar129 >> 0x3f,0) & 1) != 0) || (SUB161(auVar129 >> 0x47,0) & 1) != 0
                    ) || (SUB161(auVar129 >> 0x4f,0) & 1) != 0) ||
                  (SUB161(auVar129 >> 0x57,0) & 1) != 0) || (SUB161(auVar129 >> 0x5f,0) & 1) != 0)
                || (SUB161(auVar129 >> 0x67,0) & 1) != 0) || (SUB161(auVar129 >> 0x6f,0) & 1) != 0)
              || (SUB161(auVar129 >> 0x77,0) & 1) != 0) || auVar129[0xf] < '\0') break;
          uVar83 = uVar83 + lVar86 + 0x10;
          lVar86 = lVar86 + 0x10;
        }
      }
LAB_0049b174:
      pVar99 = *(pollfd *)((long)apStack_40[1] + 0x228);
      if (pVar99 != (pollfd)0x0) {
        LOCK();
        *(long *)pVar99 = *(long *)pVar99 + -1;
        UNLOCK();
        if (*(long *)pVar99 == 0) {
          ppVar91 = (pollfd *)((long)apStack_40[1] + 0x230);
          uVar46._0_4_ = ppVar91->fd;
          uVar46._4_2_ = ppVar91->events;
          uVar46._6_2_ = ppVar91->revents;
          FUN_006d7d70(*(pollfd *)((long)apStack_40[1] + 0x228),uVar46);
        }
      }
      pVar98 = _uStack0000000000000110;
      pVar99 = _cStack0000000000000108;
      auVar175 = _uStack00000000000000f8;
      *(pollfd *)((long)apStack_40[1] + 0x228) = pVar178;
      *(pollfd *)&((pollfd *)((long)apStack_40[1] + 0x230))->fd = pVar176;
      uVar46 = _uStack0000000000000100;
      FUN_006542d0(*(undefined8 *)*(undefined1 (*) [16])((long)unaff_R15 + 0x60));
      in_stack_00000080 = (pollfd)uVar46;
      _uStack0000000000000088 = pVar99;
      uStack0000000000000090 = pVar98;
      uStack0000000000000078 = pVar50;
      if ((pVar50 == (pollfd)0x8000000000000000) && (uVar46 == 0)) {
        uVar90 = (long)*(pollfd *)((long)apStack_40[1] + 0x1b8) + 0x7ffffffffffffffe;
        if (3 < uVar90 || uVar90 == 1) {
          FUN_002843f0((pollfd *)((long)apStack_40[1] + 0x1b8));
        }
        *(pollfd *)((long)apStack_40[1] + 0x1b8) =
             (pollfd)((ulong)(uint)pVar98.fd + 0x8000000000000004);
        pVar50 = (pollfd)FUN_002843f0(&uStack0000000000000078);
        uVar52._0_4_ = pVar50.fd;
        uVar52._4_2_ = pVar50.events;
        uVar52._6_2_ = pVar50.revents;
        return (pollfd)uVar52;
      }
      uVar90 = (long)*(pollfd *)((long)apStack_40[1] + 0x1b8) + 0x7ffffffffffffffe;
      if (3 < uVar90 || uVar90 == 1) {
        FUN_002843f0((pollfd *)((long)apStack_40[1] + 0x1b8));
      }
      *(pollfd *)((long)apStack_40[1] + 0x1b8) = pVar50;
      ppVar91 = (pollfd *)((long)apStack_40[1] + 0x1c0);
      uStack0000000000000100 = auVar175._8_4_;
      uStack0000000000000104 = auVar175._12_2_;
      uStack0000000000000106 = auVar175._14_2_;
      ppVar91->fd = uStack0000000000000100;
      ppVar91->events = uStack0000000000000104;
      ppVar91->revents = uStack0000000000000106;
      *(pollfd *)((long)apStack_40[1] + 0x1c8) = pVar99;
      *(pollfd *)((long)apStack_40[1] + 0x1d0) = pVar98;
      _uStack0000000000000110 = pVar98.fd;
      stack0x00000114 = pVar98.events;
      uStack0000000000000115._1_2_ = pVar98.revents;
      uVar51._0_4_ = _uStack0000000000000110;
      uVar51._4_2_ = stack0x00000114;
      uVar51._6_2_ = uStack0000000000000115._1_2_;
      return (pollfd)uVar51;
    }
  }
  puVar89 = *(undefined8 **)&((pollfd *)((long)pVar65 + 0x200))->fd;
  if (puVar89 != (undefined8 *)0x0) {
    pvVar44 = (void *)*puVar89;
    if (pvVar44 != (void *)0x0) {
      puVar11 = (undefined8 *)puVar89[1];
      pcVar10 = (code *)*puVar11;
      if (pcVar10 != (code *)0x0) {
        (*pcVar10)(pvVar44);
      }
      if (puVar11[1] != 0) {
        free(pvVar44);
      }
    }
    free(puVar89);
  }
  *(pollfd *)((long)pVar65 + 0x200) = pVar98;
  ppVar91 = (pollfd *)((long)pVar65 + 0x1b8);
  uVar90 = (long)*(pollfd *)((long)pVar65 + 0x1b8) + 0x7ffffffffffffffe;
  if (3 < uVar90 || uVar90 == 1) {
    FUN_002843f0(ppVar91);
  }
  ppVar91->fd = 5;
  ppVar91->events = 0;
  ppVar91->revents = -0x8000;
  FUN_002837e0(unaff_R15);
  pVar50 = (pollfd)FUN_006542d0(*(undefined8 *)*(undefined1 (*) [16])((long)unaff_R15 + 0x60));
                    /* WARNING: Read-only address (ram,0x00153ce0) is written */
                    /* WARNING: Read-only address (ram,0x001549d0) is written */
                    /* WARNING: Read-only address (ram,0x0015acca) is written */
                    /* WARNING: Read-only address (ram,0x0015adb1) is written */
                    /* WARNING: Read-only address (ram,0x006c60fc) is written */
  return pVar50;
LAB_00499af0:
  if (__n_00 == (pollfd)ppVar91) goto LAB_00499bb7;
  bVar126 = *(char *)((long)&ppVar91->fd + (long)pVar34) - 0x30;
  if ((9 < bVar126) ||
     (auVar12._8_8_ = 0, auVar12._0_4_ = pVar70.fd, auVar12._4_2_ = pVar70.events,
     auVar12._6_2_ = pVar70.revents, uVar83 = SUB168(auVar12 * ZEXT816(10),0),
     SUB168(auVar12 * ZEXT816(10),8) != 0)) goto LAB_0049b41e;
  uVar90 = (ulong)bVar126;
  ppVar91 = (pollfd *)((long)&ppVar91->fd + 1);
  pVar70 = (pollfd)(uVar83 + uVar90);
  if (CARRY8(uVar83,uVar90)) goto LAB_0049b41e;
  goto LAB_00499af0;
LAB_00499bb7:
  if (((ulong)(uint)in_stack_000001d0.fd & 1) == 0) {
    if ((-0x7fffffffffffffff < (long)uStack0000000000000028) &&
       (uStack0000000000000028 != (pollfd)0xffffffffffffffff)) {
      FUN_00670450(&uStack0000000000000028);
    }
    uStack0000000000000028._0_4_ = 0;
    uStack0000000000000028._4_2_ = 0;
    uStack0000000000000028._6_2_ = -0x8000;
    in_stack_00000040 = (pollfd)((ulong)in_stack_00000040 & 0xffffffffffffff00);
    lVar106 = *(long *)&((pollfd *)((long)pVar50 + 0x40))->fd;
    _iStack0000000000000030 = pVar70;
    if ((ulong)(*(long *)&((pollfd *)((long)pVar50 + 0x30))->fd - lVar106) < 0x10) {
      FUN_006710a0(unaff_R12,lVar106,0x10,1,1);
      ppVar91 = (pollfd *)((long)apStack_40[1] + 0x40);
      lVar106._0_4_ = ppVar91->fd;
      lVar106._4_2_ = ppVar91->events;
      lVar106._6_2_ = ppVar91->revents;
      pVar50 = apStack_40[1];
    }
    puVar11 = (undefined8 *)((long)*(pollfd *)((long)pVar50 + 0x38) + lVar106);
    *puVar11 = 0x2d746e65746e6f63;
    puVar11[1] = 0x203a6874676e656c;
    lVar107 = lVar106 + 0x10;
    *(long *)&((pollfd *)((long)pVar50 + 0x40))->fd = lVar107;
    if ((ulong)(*(long *)&((pollfd *)((long)pVar50 + 0x30))->fd - lVar107) < (ulong)__n_00) {
      FUN_006710a0(unaff_R12,lVar107,__n_00,1,1);
      ppVar91 = (pollfd *)((long)pVar50 + 0x40);
      lVar107._0_4_ = ppVar91->fd;
      lVar107._4_2_ = ppVar91->events;
      lVar107._6_2_ = ppVar91->revents;
    }
    pvVar44 = memcpy((void *)((long)*(pollfd *)((long)pVar50 + 0x38) + lVar107),(void *)pVar34,
                     (size_t)__n_00);
    *(long *)&((pollfd *)((long)pVar50 + 0x40))->fd = lVar107 + (long)__n_00;
    pVar45._1_7_ = (undefined7)((ulong)pvVar44 >> 8);
    pVar45.fd._0_1_ = 1;
    pVar57 = __n_00;
    in_stack_000001d0 = pVar45;
LAB_00499c99:
    bVar23 = true;
    uStack0000000000000058 = CONCAT71(pVar45._1_7_,1);
    in_stack_00000270 = pVar70;
  }
  else {
    in_stack_000001d0._1_7_ = (undefined7)(uVar90 >> 8);
    in_stack_000001d0.fd._0_1_ = 1;
    if (in_stack_00000270 != pVar70) goto LAB_0049b67c;
  }
  goto LAB_00499cb0;
LAB_0049b67c:
  ppVar91 = (pollfd *)((long)pVar50 + 0x40);
  uVar83._0_4_ = ppVar91->fd;
  uVar83._4_2_ = ppVar91->events;
  uVar83._6_2_ = ppVar91->revents;
  if (in_stack_00000148 <= uVar83) {
    ppVar91 = (pollfd *)((long)pVar50 + 0x40);
    ppVar91->fd = (int)in_stack_00000148;
    ppVar91->events = (short)(in_stack_00000148 >> 0x20);
    ppVar91->revents = (short)(in_stack_00000148 >> 0x30);
  }
  iStack0000000000000010 = 0;
  sStack0000000000000014 = 0;
  sStack0000000000000016 = 0;
  pVar98 = (pollfd)FUN_00676b50();
LAB_0049b456:
  (**(code **)*(undefined1 (*) [16])((long)_iStack0000000000000070 + 0x20))
            (_uStack00000000000000e0,pVar34,__n_00);
  iStack0000000000000010 = 0;
  sStack0000000000000014 = 0;
  sStack0000000000000016 = 0;
  FUN_006769c0(&uStack0000000000000188);
  if (uStack0000000000000170 != (pollfd)0xffffffffffffffff) {
    FUN_00670450(&uStack0000000000000170);
  }
  if ((-0x7fffffffffffffff < (long)uStack0000000000000028) &&
     (uStack0000000000000028 != (pollfd)0xffffffffffffffff)) {
    FUN_00670450(&uStack0000000000000028);
  }
  pVar65 = apStack_40[1];
LAB_0049b4e5:
  bVar113 = false;
  goto LAB_0049b4e8;
LAB_0049b41e:
  ppVar91 = (pollfd *)((long)pVar50 + 0x40);
  uVar84._0_4_ = ppVar91->fd;
  uVar84._4_2_ = ppVar91->events;
  uVar84._6_2_ = ppVar91->revents;
  if (in_stack_00000148 <= uVar84) {
    ppVar91 = (pollfd *)((long)pVar50 + 0x40);
    ppVar91->fd = (int)in_stack_00000148;
    ppVar91->events = (short)(in_stack_00000148 >> 0x20);
    ppVar91->revents = (short)(in_stack_00000148 >> 0x30);
  }
  pVar98 = (pollfd)malloc(0x18);
  if (pVar98 == (pollfd)0x0) {
    iStack0000000000000010 = 0;
    sStack0000000000000014 = 0;
    sStack0000000000000016 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x18);
  }
LAB_0049b446:
  *(pollfd *)pVar98 = (pollfd)0x0;
  *(undefined2 *)&((pollfd *)((long)pVar98 + 0x10))->fd = 0x301;
  goto LAB_0049b456;
switchD_004995ca_caseD_14:
  uVar90 = (ulong)unaff_RBX & 0x100000000000000;
  unaff_RBX.fd = 0;
  unaff_RBX.events = 0;
  unaff_RBX.revents = 0x100;
  if (uVar90 == 0) {
    bVar126 = FUN_00670e40(pVar34,__n_00,&DAT_0018a111,5);
    unaff_RBX = (pollfd)((ulong)bVar126 << 0x38);
  }
  if (bVar23) {
    lVar103 = *(long *)&((pollfd *)((long)pVar50 + 0x40))->fd;
    if ((ulong)(*(long *)&((pollfd *)((long)pVar50 + 0x30))->fd - lVar103) < 2) {
      FUN_006710a0(unaff_R12,lVar103,2,1,1);
      ppVar91 = (pollfd *)((long)pVar50 + 0x40);
      lVar103._0_4_ = ppVar91->fd;
      lVar103._4_2_ = ppVar91->events;
      lVar103._6_2_ = ppVar91->revents;
    }
    *(undefined2 *)((long)*(pollfd *)((long)pVar50 + 0x38) + lVar103) = 0x202c;
    lVar104 = lVar103 + 2;
    *(long *)&((pollfd *)((long)pVar50 + 0x40))->fd = lVar104;
    if ((ulong)__n_00 <= (ulong)(*(long *)&((pollfd *)((long)pVar50 + 0x30))->fd - lVar104))
    goto LAB_00499b89;
    FUN_006710a0(unaff_R12,lVar104,__n_00,1,1);
LAB_0049a3b8:
    ppVar91 = (pollfd *)((long)pVar50 + 0x40);
    lVar104._0_4_ = ppVar91->fd;
    lVar104._4_2_ = ppVar91->events;
    lVar104._6_2_ = ppVar91->revents;
LAB_00499b8e:
    memcpy((void *)((long)*(pollfd *)((long)pVar50 + 0x38) + lVar104),(void *)pVar34,(size_t)__n_00)
    ;
  }
  else {
    lVar105 = *(long *)&((pollfd *)((long)pVar50 + 0x40))->fd;
    if ((ulong)(*(long *)&((pollfd *)((long)pVar50 + 0x30))->fd - lVar105) < 0xc) {
      FUN_006710a0(unaff_R12,lVar105,0xc,1,1);
      ppVar91 = (pollfd *)((long)apStack_40[1] + 0x40);
      lVar105._0_4_ = ppVar91->fd;
      lVar105._4_2_ = ppVar91->events;
      lVar105._6_2_ = ppVar91->revents;
      pVar50 = apStack_40[1];
    }
    pVar99 = *(pollfd *)((long)pVar50 + 0x38);
    *(undefined8 *)((long)pVar99 + lVar105) = 0x697463656e6e6f63;
    *(undefined4 *)((long)pVar99 + 8 + lVar105) = 0x203a6e6f;
    lVar104 = lVar105 + 0xc;
    *(long *)&((pollfd *)((long)pVar50 + 0x40))->fd = lVar104;
    if ((ulong)(*(long *)&((pollfd *)((long)pVar50 + 0x30))->fd - lVar104) < (ulong)__n_00) {
      FUN_006710a0(unaff_R12,lVar104,__n_00,1,1);
      goto LAB_0049a3b8;
    }
LAB_00499b89:
    if (__n_00 != (pollfd)0x0) goto LAB_00499b8e;
  }
  *(long *)&((pollfd *)((long)pVar50 + 0x40))->fd = lVar104 + (long)__n_00;
  pVar57 = __n_00;
LAB_00499bac:
  bVar23 = true;
LAB_00499cb0:
  bVar112 = true;
  bVar113 = false;
  (**(code **)*(undefined1 (*) [16])((long)_iStack0000000000000070 + 0x20))
            (_uStack00000000000000e0,pVar34,__n_00);
  goto LAB_00499341;
code_r0x0048f455:
  (**(code **)((long)ppuVar94 + 0x17))();
  goto LAB_0048f2c5;
}

