// FUN_00586c72

/* WARNING: Removing unreachable block (ram,0x00585bfe) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00586c72(void)

{
  undefined *puVar1;
  undefined1 uVar2;
  undefined6 uVar3;
  undefined7 uVar4;
  undefined7 uVar5;
  undefined7 uVar6;
  bool bVar7;
  char cVar8;
  undefined2 *puVar9;
  long lVar10;
  undefined4 *puVar11;
  undefined8 *puVar12;
  char *pcVar13;
  ulong *puVar14;
  undefined8 *puVar15;
  long lVar16;
  undefined1 *puVar17;
  long lVar18;
  int iVar19;
  ulong uVar20;
  long lVar21;
  ulong *puVar22;
  long lVar23;
  int iVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  int iVar27;
  long unaff_R12;
  code *pcVar28;
  ulong *unaff_R13;
  ulong unaff_R14;
  long *plVar29;
  bool bVar30;
  undefined1 local_res0;
  undefined1 uVar31;
  undefined7 uStack0000000000000008;
  undefined1 uStack000000000000000f;
  undefined7 uStack0000000000000010;
  undefined1 uStack0000000000000017;
  undefined7 uStack0000000000000018;
  undefined1 uStack000000000000001f;
  undefined8 uStack0000000000000020;
  char *in_stack_00000028;
  undefined8 in_stack_00000030;
  undefined8 in_stack_00000038;
  char cStack0000000000000048;
  undefined8 uStack0000000000000050;
  undefined7 uStack0000000000000058;
  undefined1 uStack000000000000005f;
  undefined7 uStack0000000000000060;
  undefined1 uStack0000000000000067;
  undefined7 in_stack_00000068;
  ulong *in_stack_00000078;
  undefined8 uStack0000000000000080;
  undefined8 *in_stack_00000088;
  undefined8 in_stack_00000090;
  char cStack00000000000000a0;
  undefined7 uStack00000000000000a1;
  undefined8 uStack00000000000000a8;
  undefined7 uStack00000000000000b0;
  undefined1 uStack00000000000000b7;
  undefined7 uStack00000000000000b8;
  undefined1 uStack00000000000000bf;
  undefined7 uStack00000000000000c0;
  undefined1 uStack00000000000000c7;
  long in_stack_000000c8;
  ulong *in_stack_000000d0;
  undefined8 uStack00000000000000e0;
  long in_stack_000000e8;
  undefined8 in_stack_000000f0;
  undefined8 uStack00000000000000f8;
  char *in_stack_00000100;
  undefined8 in_stack_00000108;
  char *in_stack_00000110;
  undefined4 in_stack_00000118;
  undefined8 in_stack_00000120;
  undefined8 in_stack_00000128;
  long in_stack_00000130;
  undefined8 uStack0000000000000138;
  long in_stack_00000140;
  long in_stack_00000148;
  long in_stack_00000150;
  long in_stack_00000158;
  undefined8 in_stack_00000160;
  long in_stack_00000168;
  long in_stack_00000170;
  undefined8 uStack0000000000000178;
  long in_stack_00000180;
  ulong in_stack_00000188;
  undefined8 uStack0000000000000190;
  undefined4 *in_stack_00000198;
  ulong *in_stack_000001a0;
  undefined8 uStack00000000000001a8;
  undefined8 in_stack_000001b0;
  undefined8 in_stack_000001b8;
  long in_stack_000001c0;
  undefined8 in_stack_000001c8;
  undefined8 uStack00000000000001d8;
  long in_stack_000001e0;
  long in_stack_000001e8;
  undefined8 in_stack_000001f0;
  undefined8 in_stack_00000210;
  undefined1 *in_stack_00000218;
  long in_stack_00000220;
  long in_stack_00000340;
  long in_stack_00000348;
  undefined1 auStack_7ffffffe [2147483622];
  
                    /* try { // try from 00586c72 to 00586c90 has its CatchHandler @ 00586dbe */
  FUN_005885f0(&uStack00000000000000a8);
  lVar16 = in_stack_00000188;
  uVar6 = uStack00000000000000c0;
  uVar5 = uStack00000000000000b8;
  uVar4 = uStack00000000000000b0;
  uVar31 = uStack00000000000000a8._7_1_;
  uVar3 = uStack00000000000000a8._1_6_;
  local_res0 = (char)uStack00000000000000a8;
  uStack0000000000000010 = uStack00000000000000b8;
  uStack0000000000000017 = uStack00000000000000bf;
  uStack000000000000001f = uStack00000000000000c7;
  uStack0000000000000008 = uStack00000000000000b0;
  uStack000000000000000f = uStack00000000000000b7;
  if (in_stack_00000188 == uStack0000000000000178) {
                    /* try { // try from 00586cc0 to 00586ccc has its CatchHandler @ 00586dac */
    FUN_00685770(&uStack0000000000000178);
  }
  lVar10 = in_stack_00000150;
  lVar23 = lVar16 * 0x20;
  puVar12 = (undefined8 *)(in_stack_00000180 + 0x10 + lVar23);
  *puVar12 = CONCAT17(uStack0000000000000017,uVar5);
  puVar12[1] = CONCAT17(uStack000000000000001f,uVar6);
  *(undefined8 *)(in_stack_00000180 + lVar23) = CONCAT17(uVar31,CONCAT61(uVar3,local_res0));
  ((undefined8 *)(in_stack_00000180 + lVar23))[1] = CONCAT17(uStack000000000000000f,uVar4);
  in_stack_00000188 = lVar16 + 1;
  if (unaff_R13 != _cStack00000000000000a0) {
    uVar20 = 3;
    if ((long)*unaff_R13 < 0) {
      uVar20 = *unaff_R13 ^ unaff_R14;
    }
                    /* WARNING: Could not recover jumptable at 0x00586959. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_0015c4b8 + *(int *)(&DAT_0015c4b8 + uVar20 * 4)))();
    return;
  }
  lVar16 = *(long *)(in_stack_00000150 + 0x18);
  in_stack_00000078 = *(ulong **)(in_stack_00000150 + 0x20);
  lVar21 = *(long *)(in_stack_00000150 + 0x28);
  puVar22 = (ulong *)0x0;
  if (lVar16 != -1) {
    puVar22 = in_stack_00000078;
  }
  cVar8 = FUN_005776f0(puVar22,lVar21);
  _cStack00000000000000a0 = (ulong *)CONCAT71(uStack00000000000000a1,cVar8);
  in_stack_00000170 = lVar16;
  if ((lVar16 == -1) || (lVar21 != 10)) {
    if (cVar8 != '\0') goto LAB_00583483;
    in_stack_00000128 = 9;
    in_stack_00000110 = "completed";
    _cStack0000000000000048 = (undefined4)CONCAT71((int7)((ulong)lVar23 >> 8),1);
    in_stack_00000118 = 0;
  }
  else {
    if (cVar8 == '\0') {
      uVar20 = (ulong)(ushort)in_stack_00000078[1] ^ 0x534e |
               *in_stack_00000078 ^ 0x454b4f545f58414d;
      if (uVar20 != 0) {
        in_stack_00000118 = 0;
        in_stack_00000128 = 9;
        in_stack_00000110 = "completed";
        _cStack0000000000000048 = (undefined4)CONCAT71((int7)(uVar20 >> 8),1);
        goto LAB_005835f2;
      }
      uStack0000000000000050._0_7_ = 0;
      uStack0000000000000050._7_1_ = 0;
      uStack0000000000000060 = 0;
      uStack0000000000000067 = 0;
      pcVar13 = (char *)(*(code *)PTR_malloc_00713ae0)(6);
      if (pcVar13 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,6);
      }
      builtin_strncpy(pcVar13,"reason",6);
      uStack0000000000000020 = (undefined8 *)&DAT_00000006;
      in_stack_00000030 = 6;
      in_stack_00000028 = pcVar13;
      pcVar13 = (char *)(*(code *)PTR_malloc_00713ae0)(0x11);
      uVar25 = ram0x00172dad;
      if (pcVar13 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,0x11);
      }
      *(undefined8 *)pcVar13 = s_max_output_00172da5._0_8_;
      *(undefined8 *)(pcVar13 + 8) = uVar25;
      pcVar13[0x10] = 's';
      uStack00000000000000a8._0_1_ = '\x03';
      uStack00000000000000b0 = 0x11;
      uStack00000000000000b7 = 0;
      uStack00000000000000b8 = SUB87(pcVar13,0);
      uStack00000000000000bf = (undefined1)((ulong)pcVar13 >> 0x38);
      uStack00000000000000c0 = 0x11;
      uStack00000000000000c7 = 0;
      puVar12 = &uStack00000000000000a8;
      FUN_00553560(&local_res0,&uStack0000000000000050,&uStack0000000000000020,puVar12);
      if (local_res0 != -1) {
        FUN_00281130(&local_res0);
      }
    }
    else {
LAB_00583483:
      uStack0000000000000050._0_7_ = 0;
      uStack0000000000000050._7_1_ = 0;
      uStack0000000000000060 = 0;
      uStack0000000000000067 = 0;
      pcVar13 = (char *)(*(code *)PTR_malloc_00713ae0)(6);
      if (pcVar13 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,6);
      }
      builtin_strncpy(pcVar13,"reason",6);
      uStack0000000000000020 = (undefined8 *)&DAT_00000006;
      in_stack_00000030 = 6;
      in_stack_00000028 = pcVar13;
      puVar12 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xe);
      if (puVar12 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,0xe);
      }
      *(undefined8 *)((long)puVar12 + 6) = 0x7265746c69665f74;
      *puVar12 = 0x5f746e65746e6f63;
      uStack00000000000000a8._0_1_ = '\x03';
      uStack00000000000000b0 = 0xe;
      uStack00000000000000b7 = 0;
      uStack00000000000000b8 = SUB87(puVar12,0);
      uStack00000000000000bf = (undefined1)((ulong)puVar12 >> 0x38);
      uStack00000000000000c0 = 0xe;
      uStack00000000000000c7 = 0;
      puVar12 = &uStack00000000000000a8;
      FUN_00553560(&local_res0,&uStack0000000000000050,&uStack0000000000000020,puVar12);
      if (local_res0 != -1) {
        FUN_00281130(&local_res0);
      }
    }
    uStack00000000000000a8._7_1_ = (undefined1)(undefined7)uStack0000000000000050;
    uStack00000000000000b0 =
         (undefined7)
         (CONCAT17(uStack0000000000000050._7_1_,(undefined7)uStack0000000000000050) >> 8);
    uStack00000000000000b7 = (undefined1)uStack0000000000000058;
    uStack00000000000000b8 =
         (undefined7)(CONCAT17(uStack000000000000005f,uStack0000000000000058) >> 8);
    uStack00000000000000bf = (undefined1)uStack0000000000000060;
    uStack00000000000000c0 =
         (undefined7)(CONCAT17(uStack0000000000000067,uStack0000000000000060) >> 8);
    in_stack_000001f0 =
         CONCAT17(uStack00000000000000a8._7_1_,
                  CONCAT61(uStack00000000000000a8._1_6_,(char)uStack00000000000000a8));
    in_stack_00000128 = 10;
    in_stack_00000110 = "incomplete";
    in_stack_00000118 = (undefined4)CONCAT71((int7)((ulong)puVar12 >> 8),1);
    _cStack0000000000000048 = 0;
    lVar10 = in_stack_00000150;
  }
LAB_005835f2:
  if (*(char *)(lVar10 + 0xe8) == -1) {
    uStack00000000000000a8._0_1_ = -1;
    uStack00000000000000a8._1_6_ = 0xffffffffffff;
    uStack00000000000000a8._7_1_ = 0xff;
LAB_0058374d:
    bVar30 = true;
    bVar7 = bVar30;
    if (cStack00000000000000a0 == '\0') goto LAB_00583cda;
LAB_0058375d:
    if (unaff_R12 != 0) goto LAB_00583ce3;
    if (in_stack_00000188 == 0) {
      bVar30 = *(long *)(lVar10 + 0x30) != -1;
      puVar22 = in_stack_00000078;
      if (bVar30) {
        puVar22 = *(ulong **)(lVar10 + 0x38);
        lVar21 = *(long *)(lVar10 + 0x40);
      }
      lVar16 = 0xe;
      if (bVar30) {
        lVar16 = *(long *)(lVar10 + 0x40);
      }
      _cStack00000000000000a0 = (ulong *)"content_filter";
      if (bVar30) {
        _cStack00000000000000a0 = *(ulong **)(lVar10 + 0x38);
      }
      if (in_stack_00000170 != -1) {
        _cStack00000000000000a0 = puVar22;
        lVar16 = lVar21;
      }
      uStack00000000000000e0 = (ulong *)0x0;
      in_stack_000000f0 = 0;
      uVar25 = 2;
      puVar9 = (undefined2 *)(*(code *)PTR_malloc_00713ae0)(2);
      if (puVar9 == (undefined2 *)0x0) {
LAB_00585f2b:
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar25);
      }
      *puVar9 = 0x6469;
      uStack0000000000000050._0_7_ = 2;
      uStack0000000000000050._7_1_ = 0;
      uStack0000000000000058 = SUB87(puVar9,0);
      uStack000000000000005f = (undefined1)((ulong)puVar9 >> 0x38);
      uStack0000000000000060 = 2;
      uStack0000000000000067 = 0;
      FUN_006fc4e0(&local_res0);
      uStack0000000000000080 = CONCAT17(uVar31,CONCAT61(uVar3,local_res0));
      in_stack_00000088 = (undefined8 *)CONCAT17(uStack000000000000000f,uStack0000000000000008);
      uStack0000000000000020 = &uStack0000000000000080;
      in_stack_00000028 = &LAB_00633110;
      FUN_00651c70(&local_res0,&DAT_00165199,&uStack0000000000000020);
      uVar2 = uStack0000000000000017;
      uVar25 = CONCAT17(uStack000000000000000f,uStack0000000000000008);
      lVar10 = CONCAT17(uStack0000000000000017,uStack0000000000000010);
      if (lVar10 == 0) {
        lVar23 = 0;
      }
      else {
        lVar23 = (*(code *)PTR_malloc_00713ae0)(lVar10);
        if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar10);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar23,uVar25,lVar10);
      }
      uStack000000000000000f = uVar2;
      uStack0000000000000017 = (undefined1)((ulong)lVar23 >> 0x38);
      uStack000000000000001f = uVar2;
      FUN_00553560(&uStack0000000000000020,&uStack00000000000000e0,&uStack0000000000000050,
                   &local_res0);
      if ((char)uStack0000000000000020 != -1) {
        FUN_00281130(&uStack0000000000000020);
      }
      if (CONCAT17(uVar31,CONCAT61(uVar3,local_res0)) != 0) {
        (*(code *)PTR_free_00713af8)(uVar25);
      }
      uVar25 = 4;
      puVar11 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
      if (puVar11 == (undefined4 *)0x0) goto LAB_00585f2b;
      *puVar11 = 0x65707974;
      uStack0000000000000050._0_7_ = 4;
      uStack0000000000000050._7_1_ = 0;
      uStack0000000000000058 = SUB87(puVar11,0);
      uStack000000000000005f = (undefined1)((ulong)puVar11 >> 0x38);
      uStack0000000000000060 = 4;
      uStack0000000000000067 = 0;
      puVar11 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(7);
      if (puVar11 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,7);
      }
      *(undefined4 *)((long)puVar11 + 3) = 0x65676173;
      *puVar11 = 0x7373656d;
      uStack000000000000000f = 0;
      uStack0000000000000017 = (undefined1)((ulong)puVar11 >> 0x38);
      uStack000000000000001f = 0;
      FUN_00553560(&uStack0000000000000020,&uStack00000000000000e0,&uStack0000000000000050,
                   &local_res0);
      if ((char)uStack0000000000000020 != -1) {
        FUN_00281130(&uStack0000000000000020);
      }
      uVar25 = 4;
      puVar11 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
      if (puVar11 == (undefined4 *)0x0) goto LAB_00585f2b;
      *puVar11 = 0x656c6f72;
      uStack0000000000000050._0_7_ = 4;
      uStack0000000000000050._7_1_ = 0;
      uStack0000000000000058 = SUB87(puVar11,0);
      uStack000000000000005f = (undefined1)((ulong)puVar11 >> 0x38);
      uStack0000000000000060 = 4;
      uStack0000000000000067 = 0;
      puVar12 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(9);
      if (puVar12 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,9);
      }
      *puVar12 = 0x6e61747369737361;
      *(undefined1 *)(puVar12 + 1) = 0x74;
      uStack000000000000000f = 0;
      uStack0000000000000017 = (undefined1)((ulong)puVar12 >> 0x38);
      uStack000000000000001f = 0;
      FUN_00553560(&uStack0000000000000020,&uStack00000000000000e0,&uStack0000000000000050,
                   &local_res0);
      if ((char)uStack0000000000000020 != -1) {
        FUN_00281130(&uStack0000000000000020);
      }
      uVar25 = 6;
      puVar11 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(6);
      uVar26 = in_stack_00000128;
      if (puVar11 == (undefined4 *)0x0) goto LAB_00585f2b;
      *(undefined2 *)(puVar11 + 1) = 0x7375;
      *puVar11 = 0x74617473;
      uStack0000000000000050._0_7_ = 6;
      uStack0000000000000050._7_1_ = 0;
      uStack0000000000000058 = SUB87(puVar11,0);
      uStack000000000000005f = (undefined1)((ulong)puVar11 >> 0x38);
      uStack0000000000000060 = 6;
      uStack0000000000000067 = 0;
      lVar10 = (*(code *)PTR_malloc_00713ae0)(in_stack_00000128);
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar26);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar10,in_stack_00000110,uVar26);
      uStack000000000000000f = (undefined1)((ulong)uVar26 >> 0x38);
      uStack0000000000000017 = (undefined1)((ulong)lVar10 >> 0x38);
      uStack000000000000001f = uStack000000000000000f;
      FUN_00553560(&uStack0000000000000020,&uStack00000000000000e0,&uStack0000000000000050,
                   &local_res0);
      if ((char)uStack0000000000000020 != -1) {
        FUN_00281130(&uStack0000000000000020);
      }
      uVar25 = 7;
      pcVar13 = (char *)(*(code *)PTR_malloc_00713ae0)(7);
      if (pcVar13 == (char *)0x0) goto LAB_00585f2b;
      builtin_strncpy(pcVar13,"content",7);
      uStack00000000000000f8 = 7;
      in_stack_00000108 = 7;
      in_stack_00000100 = pcVar13;
      puVar17 = (undefined1 *)(*(code *)PTR_malloc_00713ae0)(0x20);
      if (puVar17 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(8,0x20);
      }
      uStack0000000000000080 = 0;
      in_stack_00000090 = 0;
      uVar25 = 4;
      puVar11 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
      if (puVar11 == (undefined4 *)0x0) {
LAB_00585fcc:
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar25);
      }
      *puVar11 = 0x65707974;
      uStack0000000000000050._0_7_ = 4;
      uStack0000000000000050._7_1_ = 0;
      uStack0000000000000058 = SUB87(puVar11,0);
      uStack000000000000005f = (undefined1)((ulong)puVar11 >> 0x38);
      uStack0000000000000060 = 4;
      uStack0000000000000067 = 0;
      puVar11 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(7);
      if (puVar11 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,7);
      }
      *(undefined4 *)((long)puVar11 + 3) = 0x6c617375;
      *puVar11 = 0x75666572;
      uStack000000000000000f = 0;
      uStack0000000000000017 = (undefined1)((ulong)puVar11 >> 0x38);
      uStack000000000000001f = 0;
      FUN_00553560(&uStack0000000000000020,&uStack0000000000000080,&uStack0000000000000050,
                   &local_res0);
      if ((char)uStack0000000000000020 != -1) {
        FUN_00281130(&uStack0000000000000020);
      }
      uVar25 = 7;
      puVar11 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(7);
      if (puVar11 == (undefined4 *)0x0) goto LAB_00585fcc;
      *(undefined4 *)((long)puVar11 + 3) = 0x6c617375;
      *puVar11 = 0x75666572;
      uStack0000000000000050._0_7_ = 7;
      uStack0000000000000050._7_1_ = 0;
      uStack0000000000000058 = SUB87(puVar11,0);
      uStack000000000000005f = (undefined1)((ulong)puVar11 >> 0x38);
      uStack0000000000000060 = 7;
      uStack0000000000000067 = 0;
      if (lVar16 == 0) {
        lVar10 = 0;
      }
      else {
        lVar10 = (*(code *)PTR_malloc_00713ae0)(lVar16);
        if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar16);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar10,_cStack00000000000000a0,lVar16);
      }
      uStack000000000000000f = (undefined1)((ulong)lVar16 >> 0x38);
      uStack0000000000000017 = (undefined1)((ulong)lVar10 >> 0x38);
      uStack000000000000001f = uStack000000000000000f;
      FUN_00553560(&uStack0000000000000020,&uStack0000000000000080,&uStack0000000000000050,
                   &local_res0);
      lVar10 = in_stack_00000150;
      if ((char)uStack0000000000000020 != -1) {
        FUN_00281130(&uStack0000000000000020);
      }
      uVar31 = (undefined1)uStack0000000000000080;
      uStack0000000000000008 = (undefined7)(uStack0000000000000080 >> 8);
      uStack000000000000000f = SUB81(in_stack_00000088,0);
      *puVar17 = 5;
      *(undefined8 **)(puVar17 + 0x10) = in_stack_00000088;
      *(undefined8 *)(puVar17 + 0x18) = in_stack_00000090;
      *(ulong *)(puVar17 + 1) = CONCAT17(uVar31,CONCAT61(uVar3,3));
      *(ulong *)(puVar17 + 9) = CONCAT17(uStack000000000000000f,uStack0000000000000008);
      uStack000000000000000f = 0;
      uStack0000000000000017 = (undefined1)((ulong)puVar17 >> 0x38);
      uStack000000000000001f = 0;
      FUN_00553560(&uStack0000000000000020,&uStack00000000000000e0,&uStack00000000000000f8,
                   &local_res0);
      if ((char)uStack0000000000000020 != -1) {
        FUN_00281130(&uStack0000000000000020);
      }
      lVar16 = in_stack_00000148;
      uStack0000000000000008 = SUB87(uStack00000000000000e0,0);
      uStack000000000000000f = (undefined1)((ulong)uStack00000000000000e0 >> 0x38);
      uStack0000000000000010 = (undefined7)in_stack_000000e8;
      uStack0000000000000017 = (undefined1)((ulong)in_stack_000000e8 >> 0x38);
      uStack0000000000000018 = (undefined7)in_stack_000000f0;
      uStack000000000000001f = (undefined1)((ulong)in_stack_000000f0 >> 0x38);
      if (in_stack_00000148 == uStack0000000000000138) {
        FUN_00685770(&uStack0000000000000138);
      }
      lVar23 = lVar16 * 0x20;
      puVar12 = (undefined8 *)(in_stack_00000140 + 0x10 + lVar23);
      *puVar12 = CONCAT17(uStack0000000000000017,uStack0000000000000010);
      puVar12[1] = CONCAT17(uStack000000000000001f,uStack0000000000000018);
      puVar12 = (undefined8 *)(in_stack_00000140 + lVar23);
      *puVar12 = CONCAT17(uVar31,CONCAT61(uVar3,5));
      puVar12[1] = CONCAT17(uStack000000000000000f,uStack0000000000000008);
      in_stack_00000148 = lVar16 + 1;
    }
  }
  else {
    FUN_0057e9f0(&uStack00000000000000a8,lVar10 + 0xe8);
    if (CONCAT17(uStack00000000000000a8._7_1_,
                 CONCAT61(uStack00000000000000a8._1_6_,(char)uStack00000000000000a8)) == -1)
    goto LAB_0058374d;
    uStack00000000000000e0 = (ulong *)0x0;
    in_stack_000000f0 = 0;
    uVar25 = 2;
    puVar9 = (undefined2 *)(*(code *)PTR_malloc_00713ae0)(2);
    if (puVar9 == (undefined2 *)0x0) {
LAB_00585d27:
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar25);
    }
    *puVar9 = 0x6469;
    uStack0000000000000050._0_7_ = 2;
    uStack0000000000000050._7_1_ = 0;
    uStack0000000000000058 = SUB87(puVar9,0);
    uStack000000000000005f = (undefined1)((ulong)puVar9 >> 0x38);
    uStack0000000000000060 = 2;
    uStack0000000000000067 = 0;
    FUN_006fc4e0(&local_res0);
    uStack0000000000000080 = CONCAT17(uVar31,CONCAT61(uVar3,local_res0));
    in_stack_00000088 = (undefined8 *)CONCAT17(uStack000000000000000f,uVar4);
    uStack0000000000000020 = &uStack0000000000000080;
    in_stack_00000028 = &LAB_00633110;
    FUN_00651c70(&local_res0,&DAT_0016555c,&uStack0000000000000020);
    uVar2 = uStack0000000000000017;
    uVar25 = CONCAT17(uStack000000000000000f,uVar4);
    lVar16 = CONCAT17(uStack0000000000000017,uVar5);
    if (lVar16 == 0) {
      lVar10 = 0;
    }
    else {
      lVar10 = (*(code *)PTR_malloc_00713ae0)(lVar16);
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar16);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar10,uVar25,lVar16);
    }
    uStack000000000000000f = uStack0000000000000017;
    uStack0000000000000017 = (undefined1)((ulong)lVar10 >> 0x38);
    uStack000000000000001f = uVar2;
    FUN_00553560(&uStack0000000000000020,&uStack00000000000000e0,&uStack0000000000000050,&local_res0
                );
    if ((char)uStack0000000000000020 != -1) {
      FUN_00281130(&uStack0000000000000020);
    }
    if (CONCAT17(uVar31,CONCAT61(uVar3,local_res0)) != 0) {
      (*(code *)PTR_free_00713af8)(uVar25);
    }
    uVar25 = 4;
    puVar11 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
    if (puVar11 == (undefined4 *)0x0) goto LAB_00585d27;
    *puVar11 = 0x65707974;
    uStack0000000000000050._0_7_ = 4;
    uStack0000000000000050._7_1_ = 0;
    uStack0000000000000058 = SUB87(puVar11,0);
    uStack000000000000005f = (undefined1)((ulong)puVar11 >> 0x38);
    uStack0000000000000060 = 4;
    uStack0000000000000067 = 0;
    puVar12 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xf);
    if (puVar12 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,0xf);
    }
    *(undefined8 *)((long)puVar12 + 7) = 0x6c6c61635f686372;
    *puVar12 = 0x726165735f626577;
    uStack000000000000000f = 0;
    uStack0000000000000017 = (undefined1)((ulong)puVar12 >> 0x38);
    uStack000000000000001f = 0;
    FUN_00553560(&uStack0000000000000020,&uStack00000000000000e0,&uStack0000000000000050,&local_res0
                );
    if ((char)uStack0000000000000020 != -1) {
      FUN_00281130(&uStack0000000000000020);
    }
    uVar25 = 6;
    puVar11 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(6);
    if (puVar11 == (undefined4 *)0x0) goto LAB_00585d27;
    *(undefined2 *)(puVar11 + 1) = 0x7375;
    *puVar11 = 0x74617473;
    uStack0000000000000050._0_7_ = 6;
    uStack0000000000000050._7_1_ = 0;
    uStack0000000000000058 = SUB87(puVar11,0);
    uStack000000000000005f = (undefined1)((ulong)puVar11 >> 0x38);
    uStack0000000000000060 = 6;
    uStack0000000000000067 = 0;
    puVar12 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(9);
    if (puVar12 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,9);
    }
    *puVar12 = 0x6574656c706d6f63;
    *(undefined1 *)(puVar12 + 1) = 100;
    uStack000000000000000f = 0;
    uStack0000000000000017 = (undefined1)((ulong)puVar12 >> 0x38);
    uStack000000000000001f = 0;
    FUN_00553560(&uStack0000000000000020,&uStack00000000000000e0,&uStack0000000000000050,&local_res0
                );
    if ((char)uStack0000000000000020 != -1) {
      FUN_00281130(&uStack0000000000000020);
    }
    uVar25 = 6;
    pcVar13 = (char *)(*(code *)PTR_malloc_00713ae0)(6);
    if (pcVar13 == (char *)0x0) goto LAB_00585d27;
    builtin_strncpy(pcVar13,"action",6);
    uStack00000000000000f8 = 6;
    in_stack_00000108 = 6;
    uStack0000000000000080 = 0;
    in_stack_00000090 = 0;
    uVar25 = 4;
    in_stack_00000100 = pcVar13;
    puVar11 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
    if (puVar11 == (undefined4 *)0x0) {
LAB_00585d71:
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar25);
    }
    *puVar11 = 0x65707974;
    uStack0000000000000050._0_7_ = 4;
    uStack0000000000000050._7_1_ = 0;
    uStack0000000000000058 = SUB87(puVar11,0);
    uStack000000000000005f = (undefined1)((ulong)puVar11 >> 0x38);
    uStack0000000000000060 = 4;
    uStack0000000000000067 = 0;
    puVar11 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(6);
    if (puVar11 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,6);
    }
    *(undefined2 *)(puVar11 + 1) = 0x6863;
    *puVar11 = 0x72616573;
    uStack000000000000000f = 0;
    uStack0000000000000017 = (undefined1)((ulong)puVar11 >> 0x38);
    uStack000000000000001f = 0;
    FUN_00553560(&uStack0000000000000020,&uStack0000000000000080,&uStack0000000000000050,&local_res0
                );
    if ((char)uStack0000000000000020 != -1) {
      FUN_00281130(&uStack0000000000000020);
    }
    uVar25 = 5;
    puVar11 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(5);
    uVar2 = uStack00000000000000bf;
    if (puVar11 == (undefined4 *)0x0) goto LAB_00585d71;
    *(undefined1 *)(puVar11 + 1) = 0x79;
    *puVar11 = 0x72657571;
    uStack0000000000000050._0_7_ = 5;
    uStack0000000000000050._7_1_ = 0;
    uStack0000000000000058 = SUB87(puVar11,0);
    uStack000000000000005f = (undefined1)((ulong)puVar11 >> 0x38);
    uStack0000000000000060 = 5;
    uStack0000000000000067 = 0;
    lVar16 = CONCAT17(uStack00000000000000bf,uStack00000000000000b8);
    if (lVar16 == 0) {
      lVar10 = 0;
    }
    else {
      uVar25 = CONCAT17(uStack00000000000000b7,uStack00000000000000b0);
      lVar10 = (*(code *)PTR_malloc_00713ae0)(lVar16);
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar16);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar10,uVar25,lVar16);
    }
    uStack000000000000000f = uVar2;
    uStack0000000000000017 = (undefined1)((ulong)lVar10 >> 0x38);
    uStack000000000000001f = uVar2;
    FUN_00553560(&uStack0000000000000020,&uStack0000000000000080,&uStack0000000000000050,&local_res0
                );
    lVar10 = in_stack_00000150;
    if ((char)uStack0000000000000020 != -1) {
      FUN_00281130(&uStack0000000000000020);
    }
    uStack000000000000000f = (undefined1)(uStack0000000000000080 >> 0x38);
    uStack0000000000000017 = (undefined1)((ulong)in_stack_00000088 >> 0x38);
    uStack000000000000001f = (undefined1)((ulong)in_stack_00000090 >> 0x38);
    FUN_00553560(&uStack0000000000000020,&uStack00000000000000e0,&uStack00000000000000f8,&local_res0
                );
    if ((char)uStack0000000000000020 != -1) {
      FUN_00281130(&uStack0000000000000020);
    }
    lVar16 = in_stack_00000148;
    uStack0000000000000008 = SUB87(uStack00000000000000e0,0);
    uStack000000000000000f = (undefined1)((ulong)uStack00000000000000e0 >> 0x38);
    uStack0000000000000010 = (undefined7)in_stack_000000e8;
    uStack0000000000000017 = (undefined1)((ulong)in_stack_000000e8 >> 0x38);
    uStack0000000000000018 = (undefined7)in_stack_000000f0;
    uStack000000000000001f = (undefined1)((ulong)in_stack_000000f0 >> 0x38);
    local_res0 = '\x05';
    if (in_stack_00000148 == uStack0000000000000138) {
      FUN_00685770(&uStack0000000000000138);
    }
    lVar23 = lVar16 * 0x20;
    puVar12 = (undefined8 *)(in_stack_00000140 + 0x10 + lVar23);
    *puVar12 = CONCAT17(uStack0000000000000017,uStack0000000000000010);
    puVar12[1] = CONCAT17(uStack000000000000001f,uStack0000000000000018);
    puVar12 = (undefined8 *)(in_stack_00000140 + lVar23);
    *puVar12 = CONCAT17(uVar31,CONCAT61(uVar3,5));
    puVar12[1] = CONCAT17(uStack000000000000000f,uStack0000000000000008);
    in_stack_00000148 = lVar16 + 1;
    bVar30 = false;
    bVar7 = false;
    if (cStack00000000000000a0 != '\0') goto LAB_0058375d;
LAB_00583cda:
    bVar30 = bVar7;
    if ((unaff_R12 != 0) || (in_stack_00000188 == 0)) {
LAB_00583ce3:
      puVar22 = in_stack_000000d0;
      lVar16 = in_stack_000000c8;
      if (bVar30) {
        uStack0000000000000190 = (ulong *)0x0;
        in_stack_00000198 = (undefined4 *)0x8;
        in_stack_000001a0 = (ulong *)0x0;
      }
      else {
        if (in_stack_000000d0 == (ulong *)0x0) {
          uStack00000000000000e0 = (ulong *)0x0;
          in_stack_000000e8 = 8;
        }
        else {
          lVar21 = (long)in_stack_000000d0 << 5;
          lVar23 = (*(code *)PTR_malloc_00713ae0)(lVar21);
          if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(8,lVar21);
          }
          uStack00000000000000e0 = puVar22;
          in_stack_000000f0 = 0;
          puVar12 = (undefined8 *)(lVar23 + 1);
          plVar29 = (long *)(lVar16 + 0x28);
          puVar14 = (ulong *)0x0;
          in_stack_00000078 = puVar22;
          pcVar28 = (code *)PTR_malloc_00713ae0;
          in_stack_000000e8 = lVar23;
          do {
            uStack00000000000000f8 = 0;
            in_stack_00000108 = 0;
            uVar25 = 4;
            _cStack00000000000000a0 = puVar14;
            puVar15 = (undefined8 *)(*pcVar28)(4);
            if (puVar15 == (undefined8 *)0x0) {
LAB_00585c59:
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,uVar25);
            }
            *(undefined4 *)puVar15 = 0x65707974;
            uStack0000000000000080 = 4;
            in_stack_00000090 = 4;
            in_stack_00000088 = puVar15;
            puVar15 = (undefined8 *)(*pcVar28)(0xc);
            if (puVar15 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,0xc);
            }
            *puVar15 = 0x617469635f6c7275;
            *(undefined4 *)(puVar15 + 1) = 0x6e6f6974;
            uStack000000000000000f = 0;
            uStack0000000000000017 = (undefined1)((ulong)puVar15 >> 0x38);
            uStack000000000000001f = 0;
            FUN_00553560(&uStack0000000000000020,&uStack00000000000000f8,&uStack0000000000000080,
                         &local_res0);
            if ((char)uStack0000000000000020 != -1) {
              FUN_00281130(&uStack0000000000000020);
            }
            uVar25 = 3;
            puVar15 = (undefined8 *)(*pcVar28)(3);
            if (puVar15 == (undefined8 *)0x0) goto LAB_00585c59;
            *(undefined1 *)((long)puVar15 + 2) = 0x6c;
            *(undefined2 *)puVar15 = 0x7275;
            uStack0000000000000080 = 3;
            in_stack_00000090 = 3;
            lVar16 = plVar29[-3];
            in_stack_00000088 = puVar15;
            if (lVar16 == 0) {
              lVar23 = 0;
            }
            else {
              lVar10 = plVar29[-4];
              lVar23 = (*pcVar28)(lVar16);
              if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(1,lVar16);
              }
              (*(code *)PTR_memcpy_00713ae8)(lVar23,lVar10,lVar16);
              lVar10 = in_stack_00000150;
            }
            uStack000000000000000f = (undefined1)((ulong)lVar16 >> 0x38);
            uStack0000000000000017 = (undefined1)((ulong)lVar23 >> 0x38);
            uStack000000000000001f = uStack000000000000000f;
            FUN_00553560(&uStack0000000000000020,&uStack00000000000000f8,&uStack0000000000000080,
                         &local_res0);
            puVar1 = PTR_malloc_00713ae0;
            if ((char)uStack0000000000000020 != -1) {
              FUN_00281130(&uStack0000000000000020);
            }
            uVar25 = 5;
            puVar15 = (undefined8 *)(*(code *)puVar1)(5);
            if (puVar15 == (undefined8 *)0x0) goto LAB_00585c59;
            *(undefined1 *)((long)puVar15 + 4) = 0x65;
            *(undefined4 *)puVar15 = 0x6c746974;
            uStack0000000000000080 = 5;
            in_stack_00000090 = 5;
            lVar16 = *plVar29;
            in_stack_00000088 = puVar15;
            if (lVar16 == 0) {
              lVar23 = 0;
            }
            else {
              lVar10 = plVar29[-1];
              lVar23 = (*(code *)puVar1)(lVar16);
              if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(1,lVar16);
              }
              (*(code *)PTR_memcpy_00713ae8)(lVar23,lVar10,lVar16);
              lVar10 = in_stack_00000150;
            }
            uStack000000000000000f = (undefined1)((ulong)lVar16 >> 0x38);
            uStack0000000000000017 = (undefined1)((ulong)lVar23 >> 0x38);
            uStack000000000000001f = uStack000000000000000f;
            FUN_00553560(&uStack0000000000000020,&uStack00000000000000f8,&uStack0000000000000080,
                         &local_res0);
            pcVar28 = (code *)PTR_malloc_00713ae0;
            if ((char)uStack0000000000000020 != -1) {
              FUN_00281130(&uStack0000000000000020);
            }
            uVar25 = 0xb;
            puVar15 = (undefined8 *)(*pcVar28)(0xb);
            if (puVar15 == (undefined8 *)0x0) goto LAB_00585c59;
            *puVar15 = 0x6e695f7472617473;
            *(undefined4 *)((long)puVar15 + 7) = 0x7865646e;
            uStack0000000000000080 = 0xb;
            in_stack_00000090 = 0xb;
            uStack000000000000000f = 0;
            uStack0000000000000017 = 0;
            in_stack_00000088 = puVar15;
            FUN_00553560(&uStack0000000000000020,&uStack00000000000000f8,&uStack0000000000000080,
                         &local_res0);
            if ((char)uStack0000000000000020 != -1) {
              FUN_00281130(&uStack0000000000000020);
            }
            uVar25 = 9;
            puVar15 = (undefined8 *)(*pcVar28)(9);
            if (puVar15 == (undefined8 *)0x0) goto LAB_00585c59;
            *puVar15 = 0x65646e695f646e65;
            *(undefined1 *)(puVar15 + 1) = 0x78;
            uStack0000000000000080 = 9;
            in_stack_00000090 = 9;
            local_res0 = '\x02';
            uStack0000000000000008 = 0;
            uStack000000000000000f = 0;
            uStack0000000000000010 = (undefined7)in_stack_00000168;
            uStack0000000000000017 = (undefined1)((ulong)in_stack_00000168 >> 0x38);
            in_stack_00000088 = puVar15;
            FUN_00553560(&uStack0000000000000020,&uStack00000000000000f8,&uStack0000000000000080,
                         &local_res0);
            puVar22 = in_stack_00000078;
            if ((char)uStack0000000000000020 != -1) {
              FUN_00281130(&uStack0000000000000020);
            }
            uStack0000000000000067 = (undefined1)in_stack_00000108;
            in_stack_00000068 = (undefined7)((ulong)in_stack_00000108 >> 8);
            uStack0000000000000050._7_1_ = (undefined1)uStack00000000000000f8;
            uStack0000000000000058 = (undefined7)((ulong)uStack00000000000000f8 >> 8);
            uStack000000000000005f = SUB81(in_stack_00000100,0);
            uStack0000000000000060 = (undefined7)((ulong)in_stack_00000100 >> 8);
            *(undefined1 *)((long)puVar12 + -1) = 5;
            *puVar12 = CONCAT17(uStack0000000000000050._7_1_,(undefined7)uStack0000000000000050);
            puVar12[1] = CONCAT17(uStack000000000000005f,uStack0000000000000058);
            *(char **)((long)puVar12 + 0xf) = in_stack_00000100;
            *(undefined8 *)((long)puVar12 + 0x17) = in_stack_00000108;
            puVar14 = (ulong *)((long)_cStack00000000000000a0 + 1);
            puVar12 = puVar12 + 4;
            plVar29 = plVar29 + 6;
          } while (puVar22 != puVar14);
        }
        uStack0000000000000190 = uStack00000000000000e0;
        in_stack_00000198 = (undefined4 *)in_stack_000000e8;
        in_stack_000001a0 = puVar22;
      }
      uStack00000000000000e0 = (ulong *)0x0;
      in_stack_000000f0 = 0;
      uVar25 = 2;
      puVar9 = (undefined2 *)(*(code *)PTR_malloc_00713ae0)(2);
      if (puVar9 == (undefined2 *)0x0) {
LAB_00585ca3:
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar25);
      }
      *puVar9 = 0x6469;
      uStack0000000000000050._0_7_ = 2;
      uStack0000000000000050._7_1_ = 0;
      uStack0000000000000058 = SUB87(puVar9,0);
      uStack000000000000005f = (undefined1)((ulong)puVar9 >> 0x38);
      uStack0000000000000060 = 2;
      uStack0000000000000067 = 0;
      FUN_006fc4e0(&local_res0);
      uStack0000000000000080 = CONCAT17(uVar31,CONCAT61(uVar3,local_res0));
      in_stack_00000088 = (undefined8 *)CONCAT17(uStack000000000000000f,uStack0000000000000008);
      uStack0000000000000020 = &uStack0000000000000080;
      in_stack_00000028 = &LAB_00633110;
      FUN_00651c70(&local_res0,&DAT_00165199,&uStack0000000000000020);
      uVar2 = uStack0000000000000017;
      uVar25 = CONCAT17(uStack000000000000000f,uStack0000000000000008);
      lVar16 = CONCAT17(uStack0000000000000017,uStack0000000000000010);
      if (lVar16 == 0) {
        lVar23 = 0;
      }
      else {
        lVar23 = (*(code *)PTR_malloc_00713ae0)(lVar16);
        if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar16);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar23,uVar25,lVar16);
      }
      uStack000000000000000f = uVar2;
      uStack0000000000000017 = (undefined1)((ulong)lVar23 >> 0x38);
      uStack000000000000001f = uVar2;
      FUN_00553560(&uStack0000000000000020,&uStack00000000000000e0,&uStack0000000000000050,
                   &local_res0);
      if ((char)uStack0000000000000020 != -1) {
        FUN_00281130(&uStack0000000000000020);
      }
      if (CONCAT17(uVar31,CONCAT61(uVar3,local_res0)) != 0) {
        (*(code *)PTR_free_00713af8)(uVar25);
      }
      uVar25 = 4;
      puVar11 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
      if (puVar11 == (undefined4 *)0x0) goto LAB_00585ca3;
      *puVar11 = 0x65707974;
      uStack0000000000000050._0_7_ = 4;
      uStack0000000000000050._7_1_ = 0;
      uStack0000000000000058 = SUB87(puVar11,0);
      uStack000000000000005f = (undefined1)((ulong)puVar11 >> 0x38);
      uStack0000000000000060 = 4;
      uStack0000000000000067 = 0;
      puVar11 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(7);
      if (puVar11 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,7);
      }
      *(undefined4 *)((long)puVar11 + 3) = 0x65676173;
      *puVar11 = 0x7373656d;
      uStack000000000000000f = 0;
      uStack0000000000000017 = (undefined1)((ulong)puVar11 >> 0x38);
      uStack000000000000001f = 0;
      FUN_00553560(&uStack0000000000000020,&uStack00000000000000e0,&uStack0000000000000050,
                   &local_res0);
      if ((char)uStack0000000000000020 != -1) {
        FUN_00281130(&uStack0000000000000020);
      }
      uVar25 = 4;
      puVar11 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
      if (puVar11 == (undefined4 *)0x0) goto LAB_00585ca3;
      *puVar11 = 0x656c6f72;
      uStack0000000000000050._0_7_ = 4;
      uStack0000000000000050._7_1_ = 0;
      uStack0000000000000058 = SUB87(puVar11,0);
      uStack000000000000005f = (undefined1)((ulong)puVar11 >> 0x38);
      uStack0000000000000060 = 4;
      uStack0000000000000067 = 0;
      puVar12 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(9);
      if (puVar12 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,9);
      }
      *puVar12 = 0x6e61747369737361;
      *(undefined1 *)(puVar12 + 1) = 0x74;
      uStack000000000000000f = 0;
      uStack0000000000000017 = (undefined1)((ulong)puVar12 >> 0x38);
      uStack000000000000001f = 0;
      FUN_00553560(&uStack0000000000000020,&uStack00000000000000e0,&uStack0000000000000050,
                   &local_res0);
      if ((char)uStack0000000000000020 != -1) {
        FUN_00281130(&uStack0000000000000020);
      }
      uVar25 = 6;
      puVar11 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(6);
      uVar26 = in_stack_00000128;
      if (puVar11 == (undefined4 *)0x0) goto LAB_00585ca3;
      *(undefined2 *)(puVar11 + 1) = 0x7375;
      *puVar11 = 0x74617473;
      uStack0000000000000050._0_7_ = 6;
      uStack0000000000000050._7_1_ = 0;
      uStack0000000000000058 = SUB87(puVar11,0);
      uStack000000000000005f = (undefined1)((ulong)puVar11 >> 0x38);
      uStack0000000000000060 = 6;
      uStack0000000000000067 = 0;
      lVar16 = (*(code *)PTR_malloc_00713ae0)(in_stack_00000128);
      if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar26);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar16,in_stack_00000110,uVar26);
      uStack000000000000000f = (undefined1)((ulong)uVar26 >> 0x38);
      uStack0000000000000017 = (undefined1)((ulong)lVar16 >> 0x38);
      uStack000000000000001f = uStack000000000000000f;
      FUN_00553560(&uStack0000000000000020,&uStack00000000000000e0,&uStack0000000000000050,
                   &local_res0);
      if ((char)uStack0000000000000020 != -1) {
        FUN_00281130(&uStack0000000000000020);
      }
      uVar25 = 7;
      pcVar13 = (char *)(*(code *)PTR_malloc_00713ae0)(7);
      if (pcVar13 == (char *)0x0) goto LAB_00585ca3;
      builtin_strncpy(pcVar13,"content",7);
      uStack00000000000000f8 = 7;
      in_stack_00000108 = 7;
      in_stack_00000100 = pcVar13;
      puVar17 = (undefined1 *)(*(code *)PTR_malloc_00713ae0)(0x20);
      if (puVar17 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(8,0x20);
      }
      uStack0000000000000080 = 0;
      in_stack_00000090 = 0;
      uVar25 = 4;
      puVar11 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
      if (puVar11 == (undefined4 *)0x0) {
LAB_00585d15:
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar25);
      }
      *puVar11 = 0x65707974;
      uStack0000000000000050._0_7_ = 4;
      uStack0000000000000050._7_1_ = 0;
      uStack0000000000000058 = SUB87(puVar11,0);
      uStack000000000000005f = (undefined1)((ulong)puVar11 >> 0x38);
      uStack0000000000000060 = 4;
      uStack0000000000000067 = 0;
      puVar12 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xb);
      if (puVar12 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,0xb);
      }
      *puVar12 = 0x745f74757074756f;
      *(undefined4 *)((long)puVar12 + 7) = 0x74786574;
      uStack000000000000000f = 0;
      uStack0000000000000017 = (undefined1)((ulong)puVar12 >> 0x38);
      uStack000000000000001f = 0;
      FUN_00553560(&uStack0000000000000020,&uStack0000000000000080,&uStack0000000000000050,
                   &local_res0);
      if ((char)uStack0000000000000020 != -1) {
        FUN_00281130(&uStack0000000000000020);
      }
      uVar25 = 4;
      puVar11 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
      lVar16 = in_stack_00000168;
      uVar26 = in_stack_00000160;
      if (puVar11 == (undefined4 *)0x0) goto LAB_00585d15;
      *puVar11 = 0x74786574;
      uStack0000000000000050._0_7_ = 4;
      uStack0000000000000050._7_1_ = 0;
      uStack0000000000000058 = SUB87(puVar11,0);
      uStack000000000000005f = (undefined1)((ulong)puVar11 >> 0x38);
      uStack0000000000000060 = 4;
      uStack0000000000000067 = 0;
      if (in_stack_00000168 == 0) {
        lVar23 = 1;
      }
      else {
        lVar23 = (*(code *)PTR_malloc_00713ae0)(in_stack_00000168);
        if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar16);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar23,uVar26,lVar16);
        lVar10 = in_stack_00000150;
      }
      uStack0000000000000008 = (undefined7)lVar16;
      uStack000000000000000f = (undefined1)((ulong)lVar16 >> 0x38);
      uStack0000000000000010 = (undefined7)lVar23;
      uStack0000000000000017 = (undefined1)((ulong)lVar23 >> 0x38);
      uStack000000000000001f = uStack000000000000000f;
      FUN_00553560(&uStack0000000000000020,&uStack0000000000000080,&uStack0000000000000050,
                   &local_res0);
      if ((char)uStack0000000000000020 != -1) {
        FUN_00281130(&uStack0000000000000020);
      }
      uVar25 = 0xb;
      puVar12 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xb);
      if (puVar12 == (undefined8 *)0x0) goto LAB_00585d15;
      *puVar12 = 0x697461746f6e6e61;
      *(undefined4 *)((long)puVar12 + 7) = 0x736e6f69;
      uStack0000000000000050._0_7_ = 0xb;
      uStack0000000000000050._7_1_ = 0;
      uStack0000000000000058 = SUB87(puVar12,0);
      uStack000000000000005f = (undefined1)((ulong)puVar12 >> 0x38);
      uStack0000000000000060 = 0xb;
      uStack0000000000000067 = 0;
      FUN_0032c370(&local_res0,&uStack0000000000000190);
      uStack0000000000000020 = (undefined8 *)CONCAT17(uVar31,CONCAT61(uVar3,3));
      in_stack_00000028 = (char *)CONCAT17(uStack000000000000000f,uStack0000000000000008);
      in_stack_00000030 = CONCAT17(uStack0000000000000017,uStack0000000000000010);
      in_stack_00000038 = CONCAT17(uStack000000000000001f,uStack0000000000000008);
      FUN_00553560(&local_res0,&uStack0000000000000080,&uStack0000000000000050,
                   &uStack0000000000000020);
      FUN_00281130(&local_res0);
      uVar31 = (undefined1)uStack0000000000000080;
      uStack0000000000000008 = (undefined7)(uStack0000000000000080 >> 8);
      uStack000000000000000f = SUB81(in_stack_00000088,0);
      *puVar17 = 5;
      *(undefined8 **)(puVar17 + 0x10) = in_stack_00000088;
      *(undefined8 *)(puVar17 + 0x18) = in_stack_00000090;
      *(ulong *)(puVar17 + 1) = CONCAT17(uVar31,CONCAT61(uVar3,3));
      *(ulong *)(puVar17 + 9) = CONCAT17(uStack000000000000000f,uStack0000000000000008);
      uStack000000000000000f = 0;
      uStack0000000000000017 = (undefined1)((ulong)puVar17 >> 0x38);
      uStack000000000000001f = 0;
      FUN_00553560(&uStack0000000000000020,&uStack00000000000000e0,&uStack00000000000000f8,
                   &local_res0);
      if ((char)uStack0000000000000020 != -1) {
        FUN_00281130(&uStack0000000000000020);
      }
      lVar16 = in_stack_00000148;
      uStack0000000000000008 = SUB87(uStack00000000000000e0,0);
      uStack000000000000000f = (undefined1)((ulong)uStack00000000000000e0 >> 0x38);
      uStack0000000000000010 = (undefined7)in_stack_000000e8;
      uStack0000000000000017 = (undefined1)((ulong)in_stack_000000e8 >> 0x38);
      uStack0000000000000018 = (undefined7)in_stack_000000f0;
      uStack000000000000001f = (undefined1)((ulong)in_stack_000000f0 >> 0x38);
      if (in_stack_00000148 == uStack0000000000000138) {
        FUN_00685770(&uStack0000000000000138);
      }
      lVar23 = (long)in_stack_00000198;
      lVar21 = lVar16 * 0x20;
      puVar12 = (undefined8 *)(in_stack_00000140 + 0x10 + lVar21);
      *puVar12 = CONCAT17(uStack0000000000000017,uStack0000000000000010);
      puVar12[1] = CONCAT17(uStack000000000000001f,uStack0000000000000018);
      puVar12 = (undefined8 *)(in_stack_00000140 + lVar21);
      *puVar12 = CONCAT17(uVar31,CONCAT61(uVar3,5));
      puVar12[1] = CONCAT17(uStack000000000000000f,uStack0000000000000008);
      in_stack_00000148 = lVar16 + 1;
      for (lVar16 = (long)in_stack_000001a0 + 1; lVar16 != 1; lVar16 = lVar16 + -1) {
        FUN_00281130();
      }
      if (uStack0000000000000190 != (ulong *)0x0) {
        (*(code *)PTR_free_00713af8)(lVar23);
      }
    }
  }
  uVar20 = in_stack_00000188;
  lVar23 = in_stack_00000180;
  lVar16 = uStack0000000000000178;
  lVar21 = in_stack_00000188 * 0x20;
  uStack0000000000000017 = (undefined1)((ulong)uStack0000000000000178 >> 0x38);
  uStack000000000000000f = (undefined1)((ulong)in_stack_00000180 >> 0x38);
  uStack000000000000001f = (undefined1)((ulong)(in_stack_00000180 + lVar21) >> 0x38);
  if ((ulong)(uStack0000000000000138 - in_stack_00000148) < in_stack_00000188) {
    FUN_002ca600(&uStack0000000000000138,in_stack_00000148,in_stack_00000188,8,0x20);
LAB_005848e2:
    lVar18 = in_stack_00000148;
    (*(code *)PTR_memcpy_00713ae8)(in_stack_00000148 * 0x20 + in_stack_00000140,lVar23,lVar21);
  }
  else {
    lVar18 = in_stack_00000148;
    if (in_stack_00000188 != 0) goto LAB_005848e2;
  }
  in_stack_00000148 = lVar18 + uVar20;
  if (lVar16 != 0) {
    (*(code *)PTR_free_00713af8)(lVar23);
  }
  lVar16 = *(long *)(lVar10 + 0xc0);
  lVar23 = *(long *)(lVar10 + 0xd0);
  puVar22 = (ulong *)(*(long *)(lVar10 + 200) + lVar23);
  lVar21 = lVar16 + (long)puVar22;
  if (*(long *)(lVar10 + 0xd8) != 0) {
    lVar21 = *(long *)(lVar10 + 0xd8);
  }
  if (in_stack_00000340 == 0) {
    in_stack_00000078 = puVar22;
    FUN_006fc4e0(&uStack0000000000000020);
    uStack000000000000000f = 0;
    FUN_00651c70(&uStack00000000000001d8,&DAT_001660be,&local_res0);
  }
  else {
    if (in_stack_00000348 < 0) {
      uVar25 = 0;
LAB_0058495c:
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(uVar25,in_stack_00000348);
    }
    if (in_stack_00000348 == 0) {
      lVar10 = 1;
      in_stack_00000078 = puVar22;
    }
    else {
      in_stack_00000078 = puVar22;
      lVar10 = (*(code *)PTR_malloc_00713ae0)(in_stack_00000348);
      if (lVar10 == 0) {
        uVar25 = 1;
        goto LAB_0058495c;
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar10,in_stack_00000340,in_stack_00000348);
    }
    uStack00000000000001d8 = in_stack_00000348;
    in_stack_000001e0 = lVar10;
    in_stack_000001e8 = in_stack_00000348;
  }
  uStack00000000000001a8 = 0;
  in_stack_000001b8 = 0;
  uVar25 = 2;
  _cStack00000000000000a0 = (ulong *)lVar16;
  puVar9 = (undefined2 *)(*(code *)PTR_malloc_00713ae0)(2);
  lVar10 = in_stack_000001e8;
  lVar16 = in_stack_000001e0;
  if (puVar9 != (undefined2 *)0x0) {
    *puVar9 = 0x6469;
    uStack0000000000000050._0_7_ = 2;
    uStack0000000000000050._7_1_ = 0;
    uStack0000000000000058 = SUB87(puVar9,0);
    uStack000000000000005f = (undefined1)((ulong)puVar9 >> 0x38);
    uStack0000000000000060 = 2;
    uStack0000000000000067 = 0;
    if (in_stack_000001e8 == 0) {
      lVar18 = 0;
    }
    else {
      lVar18 = (*(code *)PTR_malloc_00713ae0)(in_stack_000001e8);
      if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar10);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar18,lVar16,lVar10);
    }
    uStack000000000000000f = (undefined1)((ulong)lVar10 >> 0x38);
    uStack0000000000000017 = (undefined1)((ulong)lVar18 >> 0x38);
    uStack000000000000001f = uStack000000000000000f;
    FUN_00553560(&uStack0000000000000020,&uStack00000000000001a8,&uStack0000000000000050,&local_res0
                );
    if ((char)uStack0000000000000020 != -1) {
      FUN_00281130(&uStack0000000000000020);
    }
    uVar25 = 6;
    puVar11 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(6);
    if (puVar11 != (undefined4 *)0x0) {
      *(undefined2 *)(puVar11 + 1) = 0x7463;
      *puVar11 = 0x656a626f;
      uStack0000000000000050._0_7_ = 6;
      uStack0000000000000050._7_1_ = 0;
      uStack0000000000000058 = SUB87(puVar11,0);
      uStack000000000000005f = (undefined1)((ulong)puVar11 >> 0x38);
      uStack0000000000000060 = 6;
      uStack0000000000000067 = 0;
      puVar12 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(8);
      if (puVar12 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,8);
      }
      *puVar12 = 0x65736e6f70736572;
      uStack000000000000000f = 0;
      uStack0000000000000017 = (undefined1)((ulong)puVar12 >> 0x38);
      uStack000000000000001f = 0;
      FUN_00553560(&uStack0000000000000020,&uStack00000000000001a8,&uStack0000000000000050);
      if ((char)uStack0000000000000020 != -1) {
        FUN_00281130(&uStack0000000000000020);
      }
      uVar25 = 10;
      puVar12 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(10);
      if (puVar12 != (undefined8 *)0x0) {
        *puVar12 = 0x5f64657461657263;
        *(undefined2 *)(puVar12 + 1) = 0x7461;
        uStack0000000000000050._0_7_ = 10;
        uStack0000000000000050._7_1_ = 0;
        uStack0000000000000058 = SUB87(puVar12,0);
        uStack000000000000005f = (undefined1)((ulong)puVar12 >> 0x38);
        uStack0000000000000060 = 10;
        uStack0000000000000067 = 0;
        FUN_00657e90(&uStack0000000000000080);
        iVar27 = (int)(uint)uStack0000000000000080 >> 0xd;
        iVar24 = iVar27 + -1;
        iVar19 = 0;
        if (iVar27 < 1) {
          iVar19 = (1U - iVar27) / 400 + 1;
          iVar24 = iVar24 + iVar19 * 400;
          iVar19 = iVar19 * -0x23ab1;
        }
        uStack000000000000000f = 0;
        uStack0000000000000017 =
             (undefined1)
             ((long)(int)(((((uint)uStack0000000000000080 >> 4 & 0x1ff) + iVar19) - iVar24 / 100) +
                          (iVar24 * 0x5b5 >> 2) + (iVar24 / 100 >> 2) + -0xaf93b) * 0x15180 +
              (uStack0000000000000080 >> 0x20) >> 0x38);
        FUN_00553560(&uStack0000000000000020,&uStack00000000000001a8,&uStack0000000000000050,
                     &local_res0);
        if ((char)uStack0000000000000020 != -1) {
          FUN_00281130(&uStack0000000000000020);
        }
        uVar25 = 6;
        puVar11 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(6);
        uVar26 = in_stack_00000128;
        if (puVar11 != (undefined4 *)0x0) {
          *(undefined2 *)(puVar11 + 1) = 0x7375;
          *puVar11 = 0x74617473;
          uStack0000000000000050._0_7_ = 6;
          uStack0000000000000050._7_1_ = 0;
          uStack0000000000000058 = SUB87(puVar11,0);
          uStack000000000000005f = (undefined1)((ulong)puVar11 >> 0x38);
          uStack0000000000000060 = 6;
          uStack0000000000000067 = 0;
          lVar10 = (*(code *)PTR_malloc_00713ae0)(in_stack_00000128);
          if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,uVar26);
          }
          (*(code *)PTR_memcpy_00713ae8)(lVar10,in_stack_00000110,uVar26);
          uStack000000000000000f = (undefined1)((ulong)uVar26 >> 0x38);
          uStack0000000000000017 = (undefined1)((ulong)lVar10 >> 0x38);
          uStack000000000000001f = uStack000000000000000f;
          FUN_00553560(&uStack0000000000000020,&uStack00000000000001a8,&uStack0000000000000050,
                       &local_res0);
          if ((char)uStack0000000000000020 != -1) {
            FUN_00281130(&uStack0000000000000020);
          }
          if (cStack0000000000000048 == '\0') {
            pcVar13 = (char *)(*(code *)PTR_malloc_00713ae0)(0x12);
            uVar25 = s_incomplete_details_00172db6._8_8_;
            if (pcVar13 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,0x12);
            }
            *(undefined8 *)pcVar13 = s_incomplete_details_00172db6._0_8_;
            *(undefined8 *)(pcVar13 + 8) = uVar25;
            pcVar13[0x10] = 'l';
            pcVar13[0x11] = 's';
            uStack0000000000000020 = (undefined8 *)&DAT_00000012;
            in_stack_00000030 = 0x12;
            in_stack_00000028 = pcVar13;
            FUN_00553560(&local_res0,&uStack00000000000001a8,&uStack0000000000000020,
                         auStack_7ffffffe + 0x8000022e);
            FUN_00281130(&local_res0);
          }
          uVar25 = 5;
          puVar11 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(5);
          if (puVar11 != (undefined4 *)0x0) {
            *(undefined1 *)(puVar11 + 1) = 0x6c;
            *puVar11 = 0x65646f6d;
            uStack0000000000000050._0_7_ = 5;
            uStack0000000000000050._7_1_ = 0;
            uStack0000000000000058 = SUB87(puVar11,0);
            uStack000000000000005f = (undefined1)((ulong)puVar11 >> 0x38);
            uStack0000000000000060 = 5;
            uStack0000000000000067 = 0;
            if (in_stack_00000220 == 0) {
              lVar10 = 0;
            }
            else {
              lVar10 = (*(code *)PTR_malloc_00713ae0)(in_stack_00000220);
              if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(1,in_stack_00000220);
              }
              (*(code *)PTR_memcpy_00713ae8)(lVar10,in_stack_00000210,in_stack_00000220);
            }
            uStack000000000000000f = (undefined1)((ulong)in_stack_00000220 >> 0x38);
            uStack0000000000000017 = (undefined1)((ulong)lVar10 >> 0x38);
            uStack000000000000001f = uStack000000000000000f;
            FUN_00553560(&uStack0000000000000020,&uStack00000000000001a8,&uStack0000000000000050,
                         &local_res0);
            if ((char)uStack0000000000000020 != -1) {
              FUN_00281130(&uStack0000000000000020);
            }
            uVar25 = 6;
            puVar11 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(6);
            if (puVar11 != (undefined4 *)0x0) {
              *(undefined2 *)(puVar11 + 1) = 0x7475;
              *puVar11 = 0x7074756f;
              uStack0000000000000050._0_7_ = 6;
              uStack0000000000000050._7_1_ = 0;
              uStack0000000000000058 = SUB87(puVar11,0);
              uStack000000000000005f = (undefined1)((ulong)puVar11 >> 0x38);
              uStack0000000000000060 = 6;
              uStack0000000000000067 = 0;
              uStack000000000000001f = (undefined1)((ulong)in_stack_00000148 >> 0x38);
              uStack000000000000000f = (undefined1)((ulong)uStack0000000000000138 >> 0x38);
              uStack0000000000000017 = (undefined1)((ulong)in_stack_00000140 >> 0x38);
              FUN_00553560(&uStack0000000000000020,&uStack00000000000001a8,&uStack0000000000000050,
                           &local_res0);
              if ((char)uStack0000000000000020 != -1) {
                FUN_00281130(&uStack0000000000000020);
              }
              uVar26 = 0xb;
              puVar12 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xb);
              lVar10 = in_stack_00000168;
              uVar25 = in_stack_00000160;
              if (puVar12 != (undefined8 *)0x0) {
                *puVar12 = 0x745f74757074756f;
                *(undefined4 *)((long)puVar12 + 7) = 0x74786574;
                uStack0000000000000050._0_7_ = 0xb;
                uStack0000000000000050._7_1_ = 0;
                uStack0000000000000058 = SUB87(puVar12,0);
                uStack000000000000005f = (undefined1)((ulong)puVar12 >> 0x38);
                uStack0000000000000060 = 0xb;
                uStack0000000000000067 = 0;
                if (in_stack_00000168 == 0) {
                  lVar18 = 0;
                }
                else {
                  lVar18 = (*(code *)PTR_malloc_00713ae0)(in_stack_00000168);
                  if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_006516ab(1,lVar10);
                  }
                  (*(code *)PTR_memcpy_00713ae8)(lVar18,uVar25,lVar10);
                }
                uStack000000000000000f = (undefined1)((ulong)lVar10 >> 0x38);
                uStack0000000000000017 = (undefined1)((ulong)lVar18 >> 0x38);
                uStack000000000000001f = uStack000000000000000f;
                FUN_00553560(&uStack0000000000000020,&uStack00000000000001a8,&uStack0000000000000050
                             ,&local_res0);
                if ((char)uStack0000000000000020 != -1) {
                  FUN_00281130(&uStack0000000000000020);
                }
                uVar26 = 5;
                puVar11 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(5);
                if (puVar11 != (undefined4 *)0x0) {
                  *(undefined1 *)(puVar11 + 1) = 0x65;
                  *puVar11 = 0x67617375;
                  uStack0000000000000190 = (ulong *)0x5;
                  in_stack_000001a0 = (ulong *)0x5;
                  uStack00000000000000e0 = (ulong *)0x0;
                  in_stack_000000f0 = 0;
                  uVar25 = 0xc;
                  in_stack_00000198 = puVar11;
                  puVar12 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xc);
                  if (puVar12 != (undefined8 *)0x0) {
                    *puVar12 = 0x6f745f7475706e69;
                    *(undefined4 *)(puVar12 + 1) = 0x736e656b;
                    uStack0000000000000050._0_7_ = 0xc;
                    uStack0000000000000050._7_1_ = 0;
                    uStack0000000000000058 = SUB87(puVar12,0);
                    uStack000000000000005f = (undefined1)((ulong)puVar12 >> 0x38);
                    uStack0000000000000060 = 0xc;
                    uStack0000000000000067 = 0;
                    uStack000000000000000f = 0;
                    uStack0000000000000017 = (undefined1)((ulong)_cStack00000000000000a0 >> 0x38);
                    FUN_00553560(&uStack0000000000000020,&uStack00000000000000e0,
                                 &uStack0000000000000050,&local_res0);
                    if ((char)uStack0000000000000020 != -1) {
                      FUN_00281130(&uStack0000000000000020);
                    }
                    uVar25 = 0x14;
                    pcVar13 = (char *)(*(code *)PTR_malloc_00713ae0)(0x14);
                    uVar26 = s_input_tokens_details_00172dc8._8_8_;
                    if (pcVar13 != (char *)0x0) {
                      *(undefined8 *)pcVar13 = s_input_tokens_details_00172dc8._0_8_;
                      *(undefined8 *)(pcVar13 + 8) = uVar26;
                      pcVar13[0x10] = 'a';
                      pcVar13[0x11] = 'i';
                      pcVar13[0x12] = 'l';
                      pcVar13[0x13] = 's';
                      uStack00000000000000f8 = 0x14;
                      in_stack_00000108 = 0x14;
                      uStack0000000000000080 = 0;
                      in_stack_00000090 = 0;
                      in_stack_00000100 = pcVar13;
                      puVar12 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xd);
                      if (puVar12 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_006516ab(1,0xd);
                      }
                      *(undefined8 *)((long)puVar12 + 5) = 0x736e656b6f745f64;
                      *puVar12 = 0x745f646568636163;
                      uStack0000000000000050._0_7_ = 0xd;
                      uStack0000000000000050._7_1_ = 0;
                      uStack0000000000000058 = SUB87(puVar12,0);
                      uStack000000000000005f = (undefined1)((ulong)puVar12 >> 0x38);
                      uStack0000000000000060 = 0xd;
                      uStack0000000000000067 = 0;
                      uStack000000000000000f = 0;
                      uStack0000000000000017 =
                           (undefined1)((ulong)*(undefined8 *)(in_stack_00000150 + 0xe0) >> 0x38);
                      FUN_00553560(&uStack0000000000000020,&uStack0000000000000080,
                                   &uStack0000000000000050,&local_res0);
                      if ((char)uStack0000000000000020 != -1) {
                        FUN_00281130(&uStack0000000000000020);
                      }
                      uStack000000000000000f = (undefined1)(uStack0000000000000080 >> 0x38);
                      uStack0000000000000017 = (undefined1)((ulong)in_stack_00000088 >> 0x38);
                      uStack000000000000001f = (undefined1)((ulong)in_stack_00000090 >> 0x38);
                      FUN_00553560(&uStack0000000000000020,&uStack00000000000000e0,
                                   &uStack00000000000000f8,&local_res0);
                      if ((char)uStack0000000000000020 != -1) {
                        FUN_00281130(&uStack0000000000000020);
                      }
                      uVar25 = 0xd;
                      puVar12 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xd);
                      if (puVar12 != (undefined8 *)0x0) {
                        *(undefined8 *)((long)puVar12 + 5) = 0x736e656b6f745f74;
                        *puVar12 = 0x745f74757074756f;
                        uStack0000000000000050._0_7_ = 0xd;
                        uStack0000000000000050._7_1_ = 0;
                        uStack0000000000000058 = SUB87(puVar12,0);
                        uStack000000000000005f = (undefined1)((ulong)puVar12 >> 0x38);
                        uStack0000000000000060 = 0xd;
                        uStack0000000000000067 = 0;
                        uStack000000000000000f = 0;
                        uStack0000000000000017 = (undefined1)((ulong)in_stack_00000078 >> 0x38);
                        FUN_00553560(&uStack0000000000000020,&uStack00000000000000e0,
                                     &uStack0000000000000050,&local_res0);
                        if ((char)uStack0000000000000020 != -1) {
                          FUN_00281130(&uStack0000000000000020);
                        }
                        uVar25 = 0xc;
                        puVar12 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xc);
                        if (puVar12 != (undefined8 *)0x0) {
                          *puVar12 = 0x6f745f6c61746f74;
                          *(undefined4 *)(puVar12 + 1) = 0x736e656b;
                          uStack0000000000000050._0_7_ = 0xc;
                          uStack0000000000000050._7_1_ = 0;
                          uStack0000000000000058 = SUB87(puVar12,0);
                          uStack000000000000005f = (undefined1)((ulong)puVar12 >> 0x38);
                          uStack0000000000000060 = 0xc;
                          uStack0000000000000067 = 0;
                          uStack000000000000000f = 0;
                          uStack0000000000000017 = (undefined1)((ulong)lVar21 >> 0x38);
                          FUN_00553560(&uStack0000000000000020,&uStack00000000000000e0,
                                       &uStack0000000000000050,&local_res0);
                          if ((char)uStack0000000000000020 != -1) {
                            FUN_00281130(&uStack0000000000000020);
                          }
                          uVar25 = 0x15;
                          pcVar13 = (char *)(*(code *)PTR_malloc_00713ae0)(0x15);
                          uVar26 = s_output_tokens_details_00172ddc._8_8_;
                          if (pcVar13 != (char *)0x0) {
                            *(undefined8 *)pcVar13 = s_output_tokens_details_00172ddc._0_8_;
                            *(undefined8 *)(pcVar13 + 8) = uVar26;
                            pcVar13[0xd] = '_';
                            pcVar13[0xe] = 'd';
                            pcVar13[0xf] = 'e';
                            pcVar13[0x10] = 't';
                            pcVar13[0x11] = 'a';
                            pcVar13[0x12] = 'i';
                            pcVar13[0x13] = 'l';
                            pcVar13[0x14] = 's';
                            uStack00000000000000f8 = 0x15;
                            in_stack_00000108 = 0x15;
                            uStack0000000000000080 = 0;
                            in_stack_00000090 = 0;
                            in_stack_00000100 = pcVar13;
                            puVar12 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x10);
                            uVar25 = _UNK_001531c8;
                            if (puVar12 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
                              FUN_006516ab(1,0x10);
                            }
                            *puVar12 = _DAT_001531c0;
                            puVar12[1] = uVar25;
                            uStack0000000000000050._0_7_ = 0x10;
                            uStack0000000000000050._7_1_ = 0;
                            uStack0000000000000058 = SUB87(puVar12,0);
                            uStack000000000000005f = (undefined1)((ulong)puVar12 >> 0x38);
                            uStack0000000000000060 = 0x10;
                            uStack0000000000000067 = 0;
                            uStack000000000000000f = 0;
                            uStack0000000000000017 = (undefined1)((ulong)lVar23 >> 0x38);
                            FUN_00553560(&uStack0000000000000020,&uStack0000000000000080,
                                         &uStack0000000000000050,&local_res0);
                            if ((char)uStack0000000000000020 != -1) {
                              FUN_00281130(&uStack0000000000000020);
                            }
                            uStack000000000000000f = (undefined1)(uStack0000000000000080 >> 0x38);
                            uStack0000000000000017 = (undefined1)((ulong)in_stack_00000088 >> 0x38);
                            uStack000000000000001f = (undefined1)((ulong)in_stack_00000090 >> 0x38);
                            FUN_00553560(&uStack0000000000000020,&uStack00000000000000e0,
                                         &uStack00000000000000f8,&local_res0);
                            if ((char)uStack0000000000000020 != -1) {
                              FUN_00281130(&uStack0000000000000020);
                            }
                            uStack000000000000000f =
                                 (undefined1)((ulong)uStack00000000000000e0 >> 0x38);
                            uStack0000000000000017 = (undefined1)((ulong)in_stack_000000e8 >> 0x38);
                            uStack000000000000001f = (undefined1)((ulong)in_stack_000000f0 >> 0x38);
                            FUN_00553560(&uStack0000000000000020,&uStack00000000000001a8,
                                         &uStack0000000000000190,&local_res0);
                            if ((char)uStack0000000000000020 != -1) {
                              FUN_00281130(&uStack0000000000000020);
                            }
                            *(undefined8 *)(in_stack_00000218 + 0x18) = in_stack_000001b8;
                            *(undefined8 *)(in_stack_00000218 + 8) = uStack00000000000001a8;
                            *(undefined8 *)(in_stack_00000218 + 0x10) = in_stack_000001b0;
                            *in_stack_00000218 = 5;
                            if (uStack00000000000001d8 != 0) {
                              (*(code *)PTR_free_00713af8)(lVar16);
                            }
                            lVar16 = CONCAT17(uStack00000000000000a8._7_1_,
                                              CONCAT61(uStack00000000000000a8._1_6_,
                                                       (char)uStack00000000000000a8));
                            if (lVar16 != -1) {
                              if (lVar16 != 0) {
                                (*(code *)PTR_free_00713af8)
                                          (CONCAT17(uStack00000000000000b7,uStack00000000000000b0));
                              }
                              lVar16 = in_stack_000000c8;
                              puVar1 = PTR_free_00713af8;
                              if (in_stack_000000d0 != (ulong *)0x0) {
                                puVar12 = (undefined8 *)(in_stack_000000c8 + 0x20);
                                puVar22 = in_stack_000000d0;
                                do {
                                  if (puVar12[-4] != 0) {
                                    (*(code *)puVar1)(puVar12[-3]);
                                  }
                                  if (puVar12[-1] != 0) {
                                    (*(code *)puVar1)(*puVar12);
                                  }
                                  puVar12 = puVar12 + 6;
                                  puVar22 = (ulong *)((long)puVar22 + -1);
                                } while (puVar22 != (ulong *)0x0);
                              }
                              if (CONCAT17(uStack00000000000000c7,uStack00000000000000c0) != 0) {
                                (*(code *)PTR_free_00713af8)(lVar16);
                              }
                            }
                            if (in_stack_00000130 != 0) {
                              (*(code *)PTR_free_00713af8)(in_stack_00000120);
                            }
                            if (in_stack_000001c0 != 0) {
                              (*(code *)PTR_free_00713af8)(in_stack_000001c8);
                            }
                            if (in_stack_00000158 != 0) {
                              (*(code *)PTR_free_00713af8)(in_stack_00000160);
                            }
                            return;
                          }
                        }
                      }
                    }
                  }
                    /* WARNING: Subroutine does not return */
                  FUN_006516ab(1,uVar25);
                }
              }
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,uVar26);
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,uVar25);
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(1,uVar25);
}

