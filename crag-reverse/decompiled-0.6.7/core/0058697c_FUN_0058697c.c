// FUN_0058697c

/* WARNING: Removing unreachable block (ram,0x00585bfe) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0058697c(void)

{
  undefined *puVar1;
  bool bVar2;
  char cVar3;
  undefined2 *puVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong *puVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined1 *puVar12;
  char *pcVar13;
  ulong uVar14;
  long lVar15;
  ulong *puVar16;
  long lVar17;
  undefined8 in_RCX;
  undefined8 uVar18;
  long lVar19;
  undefined8 uVar20;
  long unaff_RBX;
  long unaff_R12;
  char *pcVar21;
  code *pcVar22;
  ulong *unaff_R13;
  ulong unaff_R14;
  long *plVar23;
  bool bVar24;
  undefined1 uStack0000000000000000;
  undefined6 unaff_retaddr;
  undefined1 uVar25;
  undefined1 unaff_retaddr_00;
  undefined7 uStack0000000000000008;
  undefined1 uStack000000000000000f;
  undefined7 uStack0000000000000010;
  undefined1 uStack0000000000000017;
  undefined8 uStack0000000000000020;
  char *in_stack_00000028;
  long in_stack_00000030;
  char *in_stack_00000038;
  char cStack0000000000000048;
  undefined8 uStack0000000000000050;
  undefined7 uStack0000000000000058;
  undefined1 uStack000000000000005f;
  undefined7 uStack0000000000000060;
  undefined1 uStack0000000000000067;
  undefined7 in_stack_00000068;
  ulong *puStack0000000000000078;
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
  char *in_stack_000000d8;
  undefined8 uStack00000000000000e0;
  long in_stack_000000e8;
  long in_stack_000000f0;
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
  long in_stack_00000160;
  char *in_stack_00000168;
  long in_stack_00000170;
  long in_stack_00000178;
  undefined8 in_stack_00000180;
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
  undefined1 auStack_7ffffffe [2147483646];
  
  puStack0000000000000078 = (ulong *)in_stack_00000160;
  (*(code *)PTR_memcpy_00713ae8)(in_stack_00000160 + unaff_R12);
  lVar5 = in_stack_00000150;
  pcVar21 = (char *)(unaff_R12 + unaff_RBX);
  in_stack_00000168 = pcVar21;
  if (unaff_R13 != _cStack00000000000000a0) {
    uVar14 = 3;
    if ((long)*unaff_R13 < 0) {
      uVar14 = *unaff_R13 ^ unaff_R14;
    }
                    /* WARNING: Could not recover jumptable at 0x00586959. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_0015c4b8 + *(int *)(&DAT_0015c4b8 + uVar14 * 4)))();
    return;
  }
  lVar8 = *(long *)(in_stack_00000150 + 0x18);
  puStack0000000000000078 = *(ulong **)(in_stack_00000150 + 0x20);
  lVar11 = *(long *)(in_stack_00000150 + 0x28);
  puVar16 = (ulong *)0x0;
  if (lVar8 != -1) {
    puVar16 = puStack0000000000000078;
  }
  cVar3 = FUN_005776f0(puVar16,lVar11);
  _cStack00000000000000a0 = (ulong *)CONCAT71(uStack00000000000000a1,cVar3);
  in_stack_00000170 = lVar8;
  if ((lVar8 == -1) || (lVar11 != 10)) {
    if (cVar3 != '\0') goto LAB_00583483;
    in_stack_00000128 = 9;
    in_stack_00000110 = "completed";
    _cStack0000000000000048 = (undefined4)CONCAT71((int7)((ulong)in_RCX >> 8),1);
    in_stack_00000118 = 0;
  }
  else {
    if (cVar3 == '\0') {
      uVar14 = (ulong)(ushort)puStack0000000000000078[1] ^ 0x534e |
               *puStack0000000000000078 ^ 0x454b4f545f58414d;
      if (uVar14 != 0) {
        in_stack_00000118 = 0;
        in_stack_00000128 = 9;
        in_stack_00000110 = "completed";
        _cStack0000000000000048 = (undefined4)CONCAT71((int7)(uVar14 >> 8),1);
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
      uVar18 = ram0x00172dad;
      if (pcVar13 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,0x11);
      }
      *(undefined8 *)pcVar13 = s_max_output_00172da5._0_8_;
      *(undefined8 *)(pcVar13 + 8) = uVar18;
      pcVar13[0x10] = 's';
      uStack00000000000000a8._0_1_ = 3;
      uStack00000000000000b0 = 0x11;
      uStack00000000000000b7 = 0;
      uStack00000000000000b8 = SUB87(pcVar13,0);
      uStack00000000000000bf = (undefined1)((ulong)pcVar13 >> 0x38);
      uStack00000000000000c0 = 0x11;
      uStack00000000000000c7 = 0;
      puVar7 = &uStack00000000000000a8;
      FUN_00553560(&uStack0000000000000000,&uStack0000000000000050,&uStack0000000000000020,puVar7);
      if (uStack0000000000000000 != -1) {
        FUN_00281130(&uStack0000000000000000);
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
      puVar7 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xe);
      if (puVar7 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,0xe);
      }
      *(undefined8 *)((long)puVar7 + 6) = 0x7265746c69665f74;
      *puVar7 = 0x5f746e65746e6f63;
      uStack00000000000000a8._0_1_ = 3;
      uStack00000000000000b0 = 0xe;
      uStack00000000000000b7 = 0;
      uStack00000000000000b8 = SUB87(puVar7,0);
      uStack00000000000000bf = (undefined1)((ulong)puVar7 >> 0x38);
      uStack00000000000000c0 = 0xe;
      uStack00000000000000c7 = 0;
      puVar7 = &uStack00000000000000a8;
      FUN_00553560(&uStack0000000000000000,&uStack0000000000000050,&uStack0000000000000020,puVar7);
      if (uStack0000000000000000 != -1) {
        FUN_00281130(&uStack0000000000000000);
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
                  CONCAT61(uStack00000000000000a8._1_6_,(undefined1)uStack00000000000000a8));
    in_stack_00000128 = 10;
    in_stack_00000110 = "incomplete";
    in_stack_00000118 = (undefined4)CONCAT71((int7)((ulong)puVar7 >> 8),1);
    _cStack0000000000000048 = 0;
    lVar5 = in_stack_00000150;
  }
LAB_005835f2:
  if (*(char *)(lVar5 + 0xe8) == -1) {
    uStack00000000000000a8._0_1_ = 0xff;
    uStack00000000000000a8._1_6_ = 0xffffffffffff;
    uStack00000000000000a8._7_1_ = 0xff;
LAB_0058374d:
    bVar24 = true;
    bVar2 = bVar24;
    if (cStack00000000000000a0 == '\0') goto LAB_00583cda;
LAB_0058375d:
    if (pcVar21 != (char *)0x0) goto LAB_00583ce3;
    if (in_stack_00000188 == 0) {
      bVar24 = *(long *)(lVar5 + 0x30) != -1;
      puVar16 = puStack0000000000000078;
      if (bVar24) {
        puVar16 = *(ulong **)(lVar5 + 0x38);
        lVar11 = *(long *)(lVar5 + 0x40);
      }
      lVar8 = 0xe;
      if (bVar24) {
        lVar8 = *(long *)(lVar5 + 0x40);
      }
      _cStack00000000000000a0 = (ulong *)"content_filter";
      if (bVar24) {
        _cStack00000000000000a0 = *(ulong **)(lVar5 + 0x38);
      }
      if (in_stack_00000170 != -1) {
        _cStack00000000000000a0 = puVar16;
        lVar8 = lVar11;
      }
      uStack00000000000000e0 = (ulong *)0x0;
      in_stack_000000f0 = 0;
      uVar18 = 2;
      puVar4 = (undefined2 *)(*(code *)PTR_malloc_00713ae0)(2);
      if (puVar4 == (undefined2 *)0x0) {
LAB_00585f2b:
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar18);
      }
      *puVar4 = 0x6469;
      uStack0000000000000050._0_7_ = 2;
      uStack0000000000000050._7_1_ = 0;
      uStack0000000000000058 = SUB87(puVar4,0);
      uStack000000000000005f = (undefined1)((ulong)puVar4 >> 0x38);
      uStack0000000000000060 = 2;
      uStack0000000000000067 = 0;
      FUN_006fc4e0(&uStack0000000000000000);
      uStack0000000000000080 =
           CONCAT17(unaff_retaddr_00,CONCAT61(unaff_retaddr,uStack0000000000000000));
      in_stack_00000088 = (undefined8 *)CONCAT17(uStack000000000000000f,uStack0000000000000008);
      uStack0000000000000020 = &uStack0000000000000080;
      in_stack_00000028 = &LAB_00633110;
      FUN_00651c70(&uStack0000000000000000,&DAT_00165199,&uStack0000000000000020);
      lVar5 = CONCAT17(uStack0000000000000017,uStack0000000000000010);
      if (lVar5 != 0) {
        lVar11 = (*(code *)PTR_malloc_00713ae0)(lVar5);
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar5);
        }
        (*(code *)PTR_memcpy_00713ae8)
                  (lVar11,CONCAT17(uStack000000000000000f,uStack0000000000000008),lVar5);
      }
      FUN_00553560(&uStack0000000000000020,&uStack00000000000000e0,&uStack0000000000000050,
                   &uStack0000000000000000);
      if ((char)uStack0000000000000020 != -1) {
        FUN_00281130(&uStack0000000000000020);
      }
      if (CONCAT17(unaff_retaddr_00,CONCAT61(unaff_retaddr,uStack0000000000000000)) != 0) {
        (*(code *)PTR_free_00713af8)(CONCAT17(uStack000000000000000f,uStack0000000000000008));
      }
      uVar18 = 4;
      puVar6 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
      if (puVar6 == (undefined4 *)0x0) goto LAB_00585f2b;
      *puVar6 = 0x65707974;
      uStack0000000000000050._0_7_ = 4;
      uStack0000000000000050._7_1_ = 0;
      uStack0000000000000058 = SUB87(puVar6,0);
      uStack000000000000005f = (undefined1)((ulong)puVar6 >> 0x38);
      uStack0000000000000060 = 4;
      uStack0000000000000067 = 0;
      puVar6 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(7);
      if (puVar6 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,7);
      }
      *(undefined4 *)((long)puVar6 + 3) = 0x65676173;
      *puVar6 = 0x7373656d;
      FUN_00553560(&uStack0000000000000020,&uStack00000000000000e0,&uStack0000000000000050,
                   &uStack0000000000000000);
      if ((char)uStack0000000000000020 != -1) {
        FUN_00281130(&uStack0000000000000020);
      }
      uVar18 = 4;
      puVar6 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
      if (puVar6 == (undefined4 *)0x0) goto LAB_00585f2b;
      *puVar6 = 0x656c6f72;
      uStack0000000000000050._0_7_ = 4;
      uStack0000000000000050._7_1_ = 0;
      uStack0000000000000058 = SUB87(puVar6,0);
      uStack000000000000005f = (undefined1)((ulong)puVar6 >> 0x38);
      uStack0000000000000060 = 4;
      uStack0000000000000067 = 0;
      puVar7 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(9);
      if (puVar7 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,9);
      }
      *puVar7 = 0x6e61747369737361;
      *(undefined1 *)(puVar7 + 1) = 0x74;
      FUN_00553560(&uStack0000000000000020,&uStack00000000000000e0,&uStack0000000000000050,
                   &uStack0000000000000000);
      if ((char)uStack0000000000000020 != -1) {
        FUN_00281130(&uStack0000000000000020);
      }
      uVar18 = 6;
      puVar6 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(6);
      uVar20 = in_stack_00000128;
      if (puVar6 == (undefined4 *)0x0) goto LAB_00585f2b;
      *(undefined2 *)(puVar6 + 1) = 0x7375;
      *puVar6 = 0x74617473;
      uStack0000000000000050._0_7_ = 6;
      uStack0000000000000050._7_1_ = 0;
      uStack0000000000000058 = SUB87(puVar6,0);
      uStack000000000000005f = (undefined1)((ulong)puVar6 >> 0x38);
      uStack0000000000000060 = 6;
      uStack0000000000000067 = 0;
      lVar5 = (*(code *)PTR_malloc_00713ae0)(in_stack_00000128);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar20);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar5,in_stack_00000110,uVar20);
      FUN_00553560(&uStack0000000000000020,&uStack00000000000000e0,&uStack0000000000000050,
                   &uStack0000000000000000);
      if ((char)uStack0000000000000020 != -1) {
        FUN_00281130(&uStack0000000000000020);
      }
      uVar18 = 7;
      pcVar21 = (char *)(*(code *)PTR_malloc_00713ae0)(7);
      if (pcVar21 == (char *)0x0) goto LAB_00585f2b;
      builtin_strncpy(pcVar21,"content",7);
      uStack00000000000000f8 = 7;
      in_stack_00000108 = 7;
      in_stack_00000100 = pcVar21;
      puVar12 = (undefined1 *)(*(code *)PTR_malloc_00713ae0)(0x20);
      if (puVar12 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(8,0x20);
      }
      uStack0000000000000080 = 0;
      in_stack_00000090 = 0;
      uVar18 = 4;
      puVar6 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
      if (puVar6 == (undefined4 *)0x0) {
LAB_00585fcc:
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar18);
      }
      *puVar6 = 0x65707974;
      uStack0000000000000050._0_7_ = 4;
      uStack0000000000000050._7_1_ = 0;
      uStack0000000000000058 = SUB87(puVar6,0);
      uStack000000000000005f = (undefined1)((ulong)puVar6 >> 0x38);
      uStack0000000000000060 = 4;
      uStack0000000000000067 = 0;
      puVar6 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(7);
      if (puVar6 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,7);
      }
      *(undefined4 *)((long)puVar6 + 3) = 0x6c617375;
      *puVar6 = 0x75666572;
      FUN_00553560(&uStack0000000000000020,&uStack0000000000000080,&uStack0000000000000050,
                   &uStack0000000000000000);
      if ((char)uStack0000000000000020 != -1) {
        FUN_00281130(&uStack0000000000000020);
      }
      uVar18 = 7;
      puVar6 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(7);
      if (puVar6 == (undefined4 *)0x0) goto LAB_00585fcc;
      *(undefined4 *)((long)puVar6 + 3) = 0x6c617375;
      *puVar6 = 0x75666572;
      uStack0000000000000050._0_7_ = 7;
      uStack0000000000000050._7_1_ = 0;
      uStack0000000000000058 = SUB87(puVar6,0);
      uStack000000000000005f = (undefined1)((ulong)puVar6 >> 0x38);
      uStack0000000000000060 = 7;
      uStack0000000000000067 = 0;
      if (lVar8 != 0) {
        lVar5 = (*(code *)PTR_malloc_00713ae0)(lVar8);
        if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar8);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar5,_cStack00000000000000a0,lVar8);
      }
      FUN_00553560(&uStack0000000000000020,&uStack0000000000000080,&uStack0000000000000050,
                   &uStack0000000000000000);
      lVar5 = in_stack_00000150;
      if ((char)uStack0000000000000020 != -1) {
        FUN_00281130(&uStack0000000000000020);
      }
      uVar25 = (undefined1)uStack0000000000000080;
      uStack0000000000000008 = (undefined7)((ulong)uStack0000000000000080 >> 8);
      uStack000000000000000f = SUB81(in_stack_00000088,0);
      *puVar12 = 5;
      *(undefined8 **)(puVar12 + 0x10) = in_stack_00000088;
      *(undefined8 *)(puVar12 + 0x18) = in_stack_00000090;
      *(ulong *)(puVar12 + 1) = CONCAT17(uVar25,CONCAT61(unaff_retaddr,3));
      *(ulong *)(puVar12 + 9) = CONCAT17(uStack000000000000000f,uStack0000000000000008);
      FUN_00553560(&uStack0000000000000020,&uStack00000000000000e0,&uStack00000000000000f8,
                   &uStack0000000000000000);
      if ((char)uStack0000000000000020 != -1) {
        FUN_00281130(&uStack0000000000000020);
      }
      lVar19 = in_stack_00000148;
      lVar11 = in_stack_000000f0;
      lVar8 = in_stack_000000e8;
      uVar18 = uStack00000000000000e0;
      if (in_stack_00000148 == uStack0000000000000138) {
        FUN_00685770(&uStack0000000000000138);
      }
      lVar17 = lVar19 * 0x20;
      plVar23 = (long *)(in_stack_00000140 + 0x10 + lVar17);
      *plVar23 = lVar8;
      plVar23[1] = lVar11;
      puVar7 = (undefined8 *)(in_stack_00000140 + lVar17);
      *puVar7 = CONCAT17(uVar25,CONCAT61(unaff_retaddr,5));
      puVar7[1] = uVar18;
      in_stack_00000148 = lVar19 + 1;
    }
  }
  else {
    FUN_0057e9f0(&uStack00000000000000a8,lVar5 + 0xe8);
    if (CONCAT17(uStack00000000000000a8._7_1_,
                 CONCAT61(uStack00000000000000a8._1_6_,(undefined1)uStack00000000000000a8)) == -1)
    goto LAB_0058374d;
    uStack00000000000000e0 = (ulong *)0x0;
    in_stack_000000f0 = 0;
    uVar18 = 2;
    puVar4 = (undefined2 *)(*(code *)PTR_malloc_00713ae0)(2);
    if (puVar4 == (undefined2 *)0x0) {
LAB_00585d27:
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar18);
    }
    *puVar4 = 0x6469;
    uStack0000000000000050._0_7_ = 2;
    uStack0000000000000050._7_1_ = 0;
    uStack0000000000000058 = SUB87(puVar4,0);
    uStack000000000000005f = (undefined1)((ulong)puVar4 >> 0x38);
    uStack0000000000000060 = 2;
    uStack0000000000000067 = 0;
    FUN_006fc4e0(&uStack0000000000000000);
    uStack0000000000000080 =
         CONCAT17(unaff_retaddr_00,CONCAT61(unaff_retaddr,uStack0000000000000000));
    in_stack_00000088 = _uStack0000000000000008;
    uStack0000000000000020 = &uStack0000000000000080;
    in_stack_00000028 = &LAB_00633110;
    FUN_00651c70(&uStack0000000000000000,&DAT_0016555c,&uStack0000000000000020);
    in_stack_000000d8 = pcVar21;
    if (_uStack0000000000000010 != 0) {
      lVar5 = (*(code *)PTR_malloc_00713ae0)(_uStack0000000000000010);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,_uStack0000000000000010);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar5,_uStack0000000000000008,_uStack0000000000000010);
    }
    FUN_00553560(&uStack0000000000000020,&uStack00000000000000e0,&uStack0000000000000050,
                 &uStack0000000000000000);
    if ((char)uStack0000000000000020 != -1) {
      FUN_00281130(&uStack0000000000000020);
    }
    if (CONCAT17(unaff_retaddr_00,CONCAT61(unaff_retaddr,uStack0000000000000000)) != 0) {
      (*(code *)PTR_free_00713af8)(_uStack0000000000000008);
    }
    uVar18 = 4;
    puVar6 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
    if (puVar6 == (undefined4 *)0x0) goto LAB_00585d27;
    *puVar6 = 0x65707974;
    uStack0000000000000050._0_7_ = 4;
    uStack0000000000000050._7_1_ = 0;
    uStack0000000000000058 = SUB87(puVar6,0);
    uStack000000000000005f = (undefined1)((ulong)puVar6 >> 0x38);
    uStack0000000000000060 = 4;
    uStack0000000000000067 = 0;
    puVar7 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xf);
    if (puVar7 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,0xf);
    }
    *(undefined8 *)((long)puVar7 + 7) = 0x6c6c61635f686372;
    *puVar7 = 0x726165735f626577;
    FUN_00553560(&uStack0000000000000020,&uStack00000000000000e0,&uStack0000000000000050,
                 &uStack0000000000000000);
    if ((char)uStack0000000000000020 != -1) {
      FUN_00281130(&uStack0000000000000020);
    }
    uVar18 = 6;
    puVar6 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(6);
    if (puVar6 == (undefined4 *)0x0) goto LAB_00585d27;
    *(undefined2 *)(puVar6 + 1) = 0x7375;
    *puVar6 = 0x74617473;
    uStack0000000000000050._0_7_ = 6;
    uStack0000000000000050._7_1_ = 0;
    uStack0000000000000058 = SUB87(puVar6,0);
    uStack000000000000005f = (undefined1)((ulong)puVar6 >> 0x38);
    uStack0000000000000060 = 6;
    uStack0000000000000067 = 0;
    puVar7 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(9);
    if (puVar7 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,9);
    }
    *puVar7 = 0x6574656c706d6f63;
    *(undefined1 *)(puVar7 + 1) = 100;
    FUN_00553560(&uStack0000000000000020,&uStack00000000000000e0,&uStack0000000000000050,
                 &uStack0000000000000000);
    if ((char)uStack0000000000000020 != -1) {
      FUN_00281130(&uStack0000000000000020);
    }
    uVar18 = 6;
    pcVar21 = (char *)(*(code *)PTR_malloc_00713ae0)(6);
    if (pcVar21 == (char *)0x0) goto LAB_00585d27;
    builtin_strncpy(pcVar21,"action",6);
    uStack00000000000000f8 = 6;
    in_stack_00000108 = 6;
    uStack0000000000000080 = 0;
    in_stack_00000090 = 0;
    uVar18 = 4;
    in_stack_00000100 = pcVar21;
    puVar6 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
    if (puVar6 == (undefined4 *)0x0) {
LAB_00585d71:
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar18);
    }
    *puVar6 = 0x65707974;
    uStack0000000000000050._0_7_ = 4;
    uStack0000000000000050._7_1_ = 0;
    uStack0000000000000058 = SUB87(puVar6,0);
    uStack000000000000005f = (undefined1)((ulong)puVar6 >> 0x38);
    uStack0000000000000060 = 4;
    uStack0000000000000067 = 0;
    puVar6 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(6);
    if (puVar6 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,6);
    }
    *(undefined2 *)(puVar6 + 1) = 0x6863;
    *puVar6 = 0x72616573;
    FUN_00553560(&uStack0000000000000020,&uStack0000000000000080,&uStack0000000000000050,
                 &uStack0000000000000000);
    if ((char)uStack0000000000000020 != -1) {
      FUN_00281130(&uStack0000000000000020);
    }
    uVar18 = 5;
    puVar6 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(5);
    if (puVar6 == (undefined4 *)0x0) goto LAB_00585d71;
    *(undefined1 *)(puVar6 + 1) = 0x79;
    *puVar6 = 0x72657571;
    uStack0000000000000050._0_7_ = 5;
    uStack0000000000000050._7_1_ = 0;
    uStack0000000000000058 = SUB87(puVar6,0);
    uStack000000000000005f = (undefined1)((ulong)puVar6 >> 0x38);
    uStack0000000000000060 = 5;
    uStack0000000000000067 = 0;
    lVar5 = CONCAT17(uStack00000000000000bf,uStack00000000000000b8);
    if (lVar5 != 0) {
      uVar18 = CONCAT17(uStack00000000000000b7,uStack00000000000000b0);
      lVar8 = (*(code *)PTR_malloc_00713ae0)(lVar5);
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar5);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar8,uVar18,lVar5);
    }
    FUN_00553560(&uStack0000000000000020,&uStack0000000000000080,&uStack0000000000000050,
                 &uStack0000000000000000);
    lVar5 = in_stack_00000150;
    pcVar21 = in_stack_000000d8;
    if ((char)uStack0000000000000020 != -1) {
      FUN_00281130(&uStack0000000000000020);
    }
    FUN_00553560(&uStack0000000000000020,&uStack00000000000000e0,&uStack00000000000000f8,
                 &uStack0000000000000000);
    if ((char)uStack0000000000000020 != -1) {
      FUN_00281130(&uStack0000000000000020);
    }
    lVar17 = in_stack_00000148;
    lVar19 = in_stack_000000f0;
    lVar8 = in_stack_000000e8;
    uVar18 = uStack00000000000000e0;
    uStack0000000000000008 = SUB87(uStack00000000000000e0,0);
    uStack000000000000000f = (undefined1)((ulong)uStack00000000000000e0 >> 0x38);
    uStack0000000000000010 = (undefined7)in_stack_000000e8;
    uStack0000000000000017 = (undefined1)((ulong)in_stack_000000e8 >> 0x38);
    uStack0000000000000000 = '\x05';
    if (in_stack_00000148 == uStack0000000000000138) {
      FUN_00685770(&uStack0000000000000138);
    }
    lVar15 = lVar17 * 0x20;
    plVar23 = (long *)(in_stack_00000140 + 0x10 + lVar15);
    *plVar23 = lVar8;
    plVar23[1] = lVar19;
    puVar7 = (undefined8 *)(in_stack_00000140 + lVar15);
    *puVar7 = CONCAT17(unaff_retaddr_00,CONCAT61(unaff_retaddr,5));
    puVar7[1] = uVar18;
    in_stack_00000148 = lVar17 + 1;
    bVar24 = false;
    bVar2 = false;
    if (cStack00000000000000a0 != '\0') goto LAB_0058375d;
LAB_00583cda:
    bVar24 = bVar2;
    if ((pcVar21 != (char *)0x0) || (in_stack_00000188 == 0)) {
LAB_00583ce3:
      puVar16 = in_stack_000000d0;
      lVar8 = in_stack_000000c8;
      if (bVar24) {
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
          lVar19 = (long)in_stack_000000d0 << 5;
          lVar11 = (*(code *)PTR_malloc_00713ae0)(lVar19);
          if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(8,lVar19);
          }
          uStack00000000000000e0 = puVar16;
          in_stack_000000f0 = 0;
          puVar7 = (undefined8 *)(lVar11 + 1);
          plVar23 = (long *)(lVar8 + 0x28);
          puVar9 = (ulong *)0x0;
          puStack0000000000000078 = puVar16;
          pcVar22 = (code *)PTR_malloc_00713ae0;
          in_stack_000000e8 = lVar11;
          do {
            uStack00000000000000f8 = 0;
            in_stack_00000108 = 0;
            uVar18 = 4;
            _cStack00000000000000a0 = puVar9;
            puVar10 = (undefined8 *)(*pcVar22)(4);
            if (puVar10 == (undefined8 *)0x0) {
LAB_00585c59:
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,uVar18);
            }
            *(undefined4 *)puVar10 = 0x65707974;
            uStack0000000000000080 = 4;
            in_stack_00000090 = 4;
            in_stack_00000088 = puVar10;
            puVar10 = (undefined8 *)(*pcVar22)(0xc);
            if (puVar10 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,0xc);
            }
            *puVar10 = 0x617469635f6c7275;
            *(undefined4 *)(puVar10 + 1) = 0x6e6f6974;
            FUN_00553560(&uStack0000000000000020,&uStack00000000000000f8,&uStack0000000000000080,
                         &uStack0000000000000000);
            if ((char)uStack0000000000000020 != -1) {
              FUN_00281130(&uStack0000000000000020);
            }
            uVar18 = 3;
            puVar10 = (undefined8 *)(*pcVar22)(3);
            if (puVar10 == (undefined8 *)0x0) goto LAB_00585c59;
            *(undefined1 *)((long)puVar10 + 2) = 0x6c;
            *(undefined2 *)puVar10 = 0x7275;
            uStack0000000000000080 = 3;
            in_stack_00000090 = 3;
            lVar8 = plVar23[-3];
            in_stack_00000088 = puVar10;
            if (lVar8 != 0) {
              lVar5 = plVar23[-4];
              lVar11 = (*pcVar22)(lVar8);
              if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(1,lVar8);
              }
              (*(code *)PTR_memcpy_00713ae8)(lVar11,lVar5,lVar8);
              lVar5 = in_stack_00000150;
            }
            FUN_00553560(&uStack0000000000000020,&uStack00000000000000f8,&uStack0000000000000080,
                         &uStack0000000000000000);
            puVar1 = PTR_malloc_00713ae0;
            if ((char)uStack0000000000000020 != -1) {
              FUN_00281130(&uStack0000000000000020);
            }
            uVar18 = 5;
            puVar10 = (undefined8 *)(*(code *)puVar1)(5);
            if (puVar10 == (undefined8 *)0x0) goto LAB_00585c59;
            *(undefined1 *)((long)puVar10 + 4) = 0x65;
            *(undefined4 *)puVar10 = 0x6c746974;
            uStack0000000000000080 = 5;
            in_stack_00000090 = 5;
            lVar8 = *plVar23;
            in_stack_00000088 = puVar10;
            if (lVar8 != 0) {
              lVar5 = plVar23[-1];
              lVar11 = (*(code *)puVar1)(lVar8);
              if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(1,lVar8);
              }
              (*(code *)PTR_memcpy_00713ae8)(lVar11,lVar5,lVar8);
              lVar5 = in_stack_00000150;
            }
            FUN_00553560(&uStack0000000000000020,&uStack00000000000000f8,&uStack0000000000000080,
                         &uStack0000000000000000);
            pcVar22 = (code *)PTR_malloc_00713ae0;
            if ((char)uStack0000000000000020 != -1) {
              FUN_00281130(&uStack0000000000000020);
            }
            uVar18 = 0xb;
            puVar10 = (undefined8 *)(*pcVar22)(0xb);
            if (puVar10 == (undefined8 *)0x0) goto LAB_00585c59;
            *puVar10 = 0x6e695f7472617473;
            *(undefined4 *)((long)puVar10 + 7) = 0x7865646e;
            uStack0000000000000080 = 0xb;
            in_stack_00000090 = 0xb;
            in_stack_00000088 = puVar10;
            FUN_00553560(&uStack0000000000000020,&uStack00000000000000f8,&uStack0000000000000080,
                         &uStack0000000000000000);
            if ((char)uStack0000000000000020 != -1) {
              FUN_00281130(&uStack0000000000000020);
            }
            uVar18 = 9;
            puVar10 = (undefined8 *)(*pcVar22)(9);
            if (puVar10 == (undefined8 *)0x0) goto LAB_00585c59;
            *puVar10 = 0x65646e695f646e65;
            *(undefined1 *)(puVar10 + 1) = 0x78;
            uStack0000000000000080 = 9;
            in_stack_00000090 = 9;
            uStack0000000000000000 = '\x02';
            uStack0000000000000008 = 0;
            uStack000000000000000f = 0;
            uStack0000000000000010 = SUB87(in_stack_00000168,0);
            uStack0000000000000017 = (undefined1)((ulong)in_stack_00000168 >> 0x38);
            in_stack_00000088 = puVar10;
            FUN_00553560(&uStack0000000000000020,&uStack00000000000000f8,&uStack0000000000000080,
                         &uStack0000000000000000);
            puVar16 = puStack0000000000000078;
            if ((char)uStack0000000000000020 != -1) {
              FUN_00281130(&uStack0000000000000020);
            }
            uStack0000000000000067 = (undefined1)in_stack_00000108;
            in_stack_00000068 = (undefined7)((ulong)in_stack_00000108 >> 8);
            uStack0000000000000050._7_1_ = (undefined1)uStack00000000000000f8;
            uStack0000000000000058 = (undefined7)((ulong)uStack00000000000000f8 >> 8);
            uStack000000000000005f = SUB81(in_stack_00000100,0);
            uStack0000000000000060 = (undefined7)((ulong)in_stack_00000100 >> 8);
            *(undefined1 *)((long)puVar7 + -1) = 5;
            *puVar7 = CONCAT17(uStack0000000000000050._7_1_,(undefined7)uStack0000000000000050);
            puVar7[1] = CONCAT17(uStack000000000000005f,uStack0000000000000058);
            *(char **)((long)puVar7 + 0xf) = in_stack_00000100;
            *(undefined8 *)((long)puVar7 + 0x17) = in_stack_00000108;
            puVar9 = (ulong *)((long)_cStack00000000000000a0 + 1);
            puVar7 = puVar7 + 4;
            plVar23 = plVar23 + 6;
          } while (puVar16 != puVar9);
        }
        uStack0000000000000190 = uStack00000000000000e0;
        in_stack_00000198 = (undefined4 *)in_stack_000000e8;
        in_stack_000001a0 = puVar16;
      }
      uStack00000000000000e0 = (ulong *)0x0;
      in_stack_000000f0 = 0;
      uVar18 = 2;
      puVar4 = (undefined2 *)(*(code *)PTR_malloc_00713ae0)(2);
      if (puVar4 == (undefined2 *)0x0) {
LAB_00585ca3:
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar18);
      }
      *puVar4 = 0x6469;
      uStack0000000000000050._0_7_ = 2;
      uStack0000000000000050._7_1_ = 0;
      uStack0000000000000058 = SUB87(puVar4,0);
      uStack000000000000005f = (undefined1)((ulong)puVar4 >> 0x38);
      uStack0000000000000060 = 2;
      uStack0000000000000067 = 0;
      FUN_006fc4e0(&uStack0000000000000000);
      uStack0000000000000080 =
           CONCAT17(unaff_retaddr_00,CONCAT61(unaff_retaddr,uStack0000000000000000));
      in_stack_00000088 = (undefined8 *)CONCAT17(uStack000000000000000f,uStack0000000000000008);
      uStack0000000000000020 = &uStack0000000000000080;
      in_stack_00000028 = &LAB_00633110;
      FUN_00651c70(&uStack0000000000000000,&DAT_00165199,&uStack0000000000000020);
      lVar8 = CONCAT17(uStack0000000000000017,uStack0000000000000010);
      if (lVar8 != 0) {
        lVar11 = (*(code *)PTR_malloc_00713ae0)(lVar8);
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar8);
        }
        (*(code *)PTR_memcpy_00713ae8)
                  (lVar11,CONCAT17(uStack000000000000000f,uStack0000000000000008),lVar8);
      }
      FUN_00553560(&uStack0000000000000020,&uStack00000000000000e0,&uStack0000000000000050,
                   &uStack0000000000000000);
      if ((char)uStack0000000000000020 != -1) {
        FUN_00281130(&uStack0000000000000020);
      }
      if (CONCAT17(unaff_retaddr_00,CONCAT61(unaff_retaddr,uStack0000000000000000)) != 0) {
        (*(code *)PTR_free_00713af8)(CONCAT17(uStack000000000000000f,uStack0000000000000008));
      }
      uVar18 = 4;
      puVar6 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
      if (puVar6 == (undefined4 *)0x0) goto LAB_00585ca3;
      *puVar6 = 0x65707974;
      uStack0000000000000050._0_7_ = 4;
      uStack0000000000000050._7_1_ = 0;
      uStack0000000000000058 = SUB87(puVar6,0);
      uStack000000000000005f = (undefined1)((ulong)puVar6 >> 0x38);
      uStack0000000000000060 = 4;
      uStack0000000000000067 = 0;
      puVar6 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(7);
      if (puVar6 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,7);
      }
      *(undefined4 *)((long)puVar6 + 3) = 0x65676173;
      *puVar6 = 0x7373656d;
      FUN_00553560(&uStack0000000000000020,&uStack00000000000000e0,&uStack0000000000000050,
                   &uStack0000000000000000);
      if ((char)uStack0000000000000020 != -1) {
        FUN_00281130(&uStack0000000000000020);
      }
      uVar18 = 4;
      puVar6 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
      if (puVar6 == (undefined4 *)0x0) goto LAB_00585ca3;
      *puVar6 = 0x656c6f72;
      uStack0000000000000050._0_7_ = 4;
      uStack0000000000000050._7_1_ = 0;
      uStack0000000000000058 = SUB87(puVar6,0);
      uStack000000000000005f = (undefined1)((ulong)puVar6 >> 0x38);
      uStack0000000000000060 = 4;
      uStack0000000000000067 = 0;
      puVar7 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(9);
      if (puVar7 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,9);
      }
      *puVar7 = 0x6e61747369737361;
      *(undefined1 *)(puVar7 + 1) = 0x74;
      FUN_00553560(&uStack0000000000000020,&uStack00000000000000e0,&uStack0000000000000050,
                   &uStack0000000000000000);
      if ((char)uStack0000000000000020 != -1) {
        FUN_00281130(&uStack0000000000000020);
      }
      uVar18 = 6;
      puVar6 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(6);
      uVar20 = in_stack_00000128;
      if (puVar6 == (undefined4 *)0x0) goto LAB_00585ca3;
      *(undefined2 *)(puVar6 + 1) = 0x7375;
      *puVar6 = 0x74617473;
      uStack0000000000000050._0_7_ = 6;
      uStack0000000000000050._7_1_ = 0;
      uStack0000000000000058 = SUB87(puVar6,0);
      uStack000000000000005f = (undefined1)((ulong)puVar6 >> 0x38);
      uStack0000000000000060 = 6;
      uStack0000000000000067 = 0;
      lVar8 = (*(code *)PTR_malloc_00713ae0)(in_stack_00000128);
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar20);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar8,in_stack_00000110,uVar20);
      FUN_00553560(&uStack0000000000000020,&uStack00000000000000e0,&uStack0000000000000050,
                   &uStack0000000000000000);
      if ((char)uStack0000000000000020 != -1) {
        FUN_00281130(&uStack0000000000000020);
      }
      uVar18 = 7;
      pcVar21 = (char *)(*(code *)PTR_malloc_00713ae0)(7);
      if (pcVar21 == (char *)0x0) goto LAB_00585ca3;
      builtin_strncpy(pcVar21,"content",7);
      uStack00000000000000f8 = 7;
      in_stack_00000108 = 7;
      in_stack_00000100 = pcVar21;
      puVar12 = (undefined1 *)(*(code *)PTR_malloc_00713ae0)(0x20);
      if (puVar12 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(8,0x20);
      }
      uStack0000000000000080 = 0;
      in_stack_00000090 = 0;
      uVar18 = 4;
      puVar6 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
      if (puVar6 == (undefined4 *)0x0) {
LAB_00585d15:
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar18);
      }
      *puVar6 = 0x65707974;
      uStack0000000000000050._0_7_ = 4;
      uStack0000000000000050._7_1_ = 0;
      uStack0000000000000058 = SUB87(puVar6,0);
      uStack000000000000005f = (undefined1)((ulong)puVar6 >> 0x38);
      uStack0000000000000060 = 4;
      uStack0000000000000067 = 0;
      puVar7 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xb);
      if (puVar7 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,0xb);
      }
      *puVar7 = 0x745f74757074756f;
      *(undefined4 *)((long)puVar7 + 7) = 0x74786574;
      FUN_00553560(&uStack0000000000000020,&uStack0000000000000080,&uStack0000000000000050,
                   &uStack0000000000000000);
      if ((char)uStack0000000000000020 != -1) {
        FUN_00281130(&uStack0000000000000020);
      }
      uVar18 = 4;
      puVar6 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
      pcVar21 = in_stack_00000168;
      lVar8 = in_stack_00000160;
      if (puVar6 == (undefined4 *)0x0) goto LAB_00585d15;
      *puVar6 = 0x74786574;
      uStack0000000000000050._0_7_ = 4;
      uStack0000000000000050._7_1_ = 0;
      uStack0000000000000058 = SUB87(puVar6,0);
      uStack000000000000005f = (undefined1)((ulong)puVar6 >> 0x38);
      uStack0000000000000060 = 4;
      uStack0000000000000067 = 0;
      if (in_stack_00000168 == (char *)0x0) {
        lVar11 = 1;
      }
      else {
        lVar11 = (*(code *)PTR_malloc_00713ae0)(in_stack_00000168);
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,pcVar21);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar11,lVar8,pcVar21);
        lVar5 = in_stack_00000150;
      }
      FUN_00553560(&uStack0000000000000020,&uStack0000000000000080,&uStack0000000000000050,
                   &uStack0000000000000000);
      if ((char)uStack0000000000000020 != -1) {
        FUN_00281130(&uStack0000000000000020);
      }
      uVar18 = 0xb;
      puVar7 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xb);
      if (puVar7 == (undefined8 *)0x0) goto LAB_00585d15;
      *puVar7 = 0x697461746f6e6e61;
      *(undefined4 *)((long)puVar7 + 7) = 0x736e6f69;
      uStack0000000000000050._0_7_ = 0xb;
      uStack0000000000000050._7_1_ = 0;
      uStack0000000000000058 = SUB87(puVar7,0);
      uStack000000000000005f = (undefined1)((ulong)puVar7 >> 0x38);
      uStack0000000000000060 = 0xb;
      uStack0000000000000067 = 0;
      FUN_0032c370(&uStack0000000000000000,&uStack0000000000000190);
      uStack0000000000000020 = (undefined8 *)CONCAT17(unaff_retaddr_00,CONCAT61(unaff_retaddr,3));
      in_stack_00000038 = pcVar21;
      in_stack_00000028 = pcVar21;
      in_stack_00000030 = lVar11;
      FUN_00553560(&uStack0000000000000000,&uStack0000000000000080,&uStack0000000000000050,
                   &uStack0000000000000020);
      FUN_00281130(&uStack0000000000000000);
      uVar25 = (undefined1)uStack0000000000000080;
      uStack0000000000000008 = (undefined7)((ulong)uStack0000000000000080 >> 8);
      uStack000000000000000f = SUB81(in_stack_00000088,0);
      *puVar12 = 5;
      *(undefined8 **)(puVar12 + 0x10) = in_stack_00000088;
      *(undefined8 *)(puVar12 + 0x18) = in_stack_00000090;
      *(ulong *)(puVar12 + 1) = CONCAT17(uVar25,CONCAT61(unaff_retaddr,3));
      *(ulong *)(puVar12 + 9) = CONCAT17(uStack000000000000000f,uStack0000000000000008);
      FUN_00553560(&uStack0000000000000020,&uStack00000000000000e0,&uStack00000000000000f8,
                   &uStack0000000000000000);
      if ((char)uStack0000000000000020 != -1) {
        FUN_00281130(&uStack0000000000000020);
      }
      lVar19 = in_stack_00000148;
      lVar11 = in_stack_000000f0;
      lVar8 = in_stack_000000e8;
      uVar18 = uStack00000000000000e0;
      if (in_stack_00000148 == uStack0000000000000138) {
        FUN_00685770(&uStack0000000000000138);
      }
      lVar17 = (long)in_stack_00000198;
      lVar15 = lVar19 * 0x20;
      plVar23 = (long *)(in_stack_00000140 + 0x10 + lVar15);
      *plVar23 = lVar8;
      plVar23[1] = lVar11;
      puVar7 = (undefined8 *)(in_stack_00000140 + lVar15);
      *puVar7 = CONCAT17(uVar25,CONCAT61(unaff_retaddr,5));
      puVar7[1] = uVar18;
      in_stack_00000148 = lVar19 + 1;
      for (lVar8 = (long)in_stack_000001a0 + 1; lVar8 != 1; lVar8 = lVar8 + -1) {
        FUN_00281130();
      }
      if (uStack0000000000000190 != (ulong *)0x0) {
        (*(code *)PTR_free_00713af8)(lVar17);
      }
    }
  }
  uVar14 = in_stack_00000188;
  uVar18 = in_stack_00000180;
  lVar8 = in_stack_00000178;
  lVar11 = in_stack_00000188 * 0x20;
  if ((ulong)(uStack0000000000000138 - in_stack_00000148) < in_stack_00000188) {
    FUN_002ca600(&uStack0000000000000138,in_stack_00000148,in_stack_00000188,8,0x20);
LAB_005848e2:
    lVar19 = in_stack_00000148;
    (*(code *)PTR_memcpy_00713ae8)(in_stack_00000148 * 0x20 + in_stack_00000140,uVar18,lVar11);
  }
  else {
    lVar19 = in_stack_00000148;
    if (in_stack_00000188 != 0) goto LAB_005848e2;
  }
  in_stack_00000148 = lVar19 + uVar14;
  if (lVar8 != 0) {
    (*(code *)PTR_free_00713af8)(uVar18);
  }
  uVar18 = *(undefined8 *)(lVar5 + 0xc0);
  puVar16 = (ulong *)(*(long *)(lVar5 + 200) + *(long *)(lVar5 + 0xd0));
  if (in_stack_00000340 == 0) {
    puStack0000000000000078 = puVar16;
    FUN_006fc4e0(&uStack0000000000000020);
    FUN_00651c70(&uStack00000000000001d8,&DAT_001660be,&uStack0000000000000000);
  }
  else {
    if (in_stack_00000348 < 0) {
      uVar18 = 0;
LAB_0058495c:
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(uVar18,in_stack_00000348);
    }
    if (in_stack_00000348 == 0) {
      lVar5 = 1;
      puStack0000000000000078 = puVar16;
    }
    else {
      puStack0000000000000078 = puVar16;
      lVar5 = (*(code *)PTR_malloc_00713ae0)(in_stack_00000348);
      if (lVar5 == 0) {
        uVar18 = 1;
        goto LAB_0058495c;
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar5,in_stack_00000340,in_stack_00000348);
    }
    uStack00000000000001d8 = in_stack_00000348;
    in_stack_000001e0 = lVar5;
    in_stack_000001e8 = in_stack_00000348;
  }
  uStack00000000000001a8 = 0;
  in_stack_000001b8 = 0;
  uVar20 = 2;
  _cStack00000000000000a0 = (ulong *)uVar18;
  puVar4 = (undefined2 *)(*(code *)PTR_malloc_00713ae0)(2);
  lVar8 = in_stack_000001e8;
  lVar5 = in_stack_000001e0;
  if (puVar4 != (undefined2 *)0x0) {
    *puVar4 = 0x6469;
    uStack0000000000000050._0_7_ = 2;
    uStack0000000000000050._7_1_ = 0;
    uStack0000000000000058 = SUB87(puVar4,0);
    uStack000000000000005f = (undefined1)((ulong)puVar4 >> 0x38);
    uStack0000000000000060 = 2;
    uStack0000000000000067 = 0;
    if (in_stack_000001e8 != 0) {
      lVar11 = (*(code *)PTR_malloc_00713ae0)(in_stack_000001e8);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar8);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar11,lVar5,lVar8);
    }
    FUN_00553560(&uStack0000000000000020,&uStack00000000000001a8,&uStack0000000000000050,
                 &uStack0000000000000000);
    if ((char)uStack0000000000000020 != -1) {
      FUN_00281130(&uStack0000000000000020);
    }
    uVar20 = 6;
    puVar6 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(6);
    if (puVar6 != (undefined4 *)0x0) {
      *(undefined2 *)(puVar6 + 1) = 0x7463;
      *puVar6 = 0x656a626f;
      uStack0000000000000050._0_7_ = 6;
      uStack0000000000000050._7_1_ = 0;
      uStack0000000000000058 = SUB87(puVar6,0);
      uStack000000000000005f = (undefined1)((ulong)puVar6 >> 0x38);
      uStack0000000000000060 = 6;
      uStack0000000000000067 = 0;
      puVar7 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(8);
      if (puVar7 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,8);
      }
      *puVar7 = 0x65736e6f70736572;
      FUN_00553560(&uStack0000000000000020,&uStack00000000000001a8,&uStack0000000000000050);
      if ((char)uStack0000000000000020 != -1) {
        FUN_00281130(&uStack0000000000000020);
      }
      uVar20 = 10;
      puVar7 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(10);
      if (puVar7 != (undefined8 *)0x0) {
        *puVar7 = 0x5f64657461657263;
        *(undefined2 *)(puVar7 + 1) = 0x7461;
        uStack0000000000000050._0_7_ = 10;
        uStack0000000000000050._7_1_ = 0;
        uStack0000000000000058 = SUB87(puVar7,0);
        uStack000000000000005f = (undefined1)((ulong)puVar7 >> 0x38);
        uStack0000000000000060 = 10;
        uStack0000000000000067 = 0;
        FUN_00657e90(&uStack0000000000000080);
        FUN_00553560(&uStack0000000000000020,&uStack00000000000001a8,&uStack0000000000000050,
                     &uStack0000000000000000);
        if ((char)uStack0000000000000020 != -1) {
          FUN_00281130(&uStack0000000000000020);
        }
        uVar20 = 6;
        puVar6 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(6);
        uVar18 = in_stack_00000128;
        if (puVar6 != (undefined4 *)0x0) {
          *(undefined2 *)(puVar6 + 1) = 0x7375;
          *puVar6 = 0x74617473;
          uStack0000000000000050._0_7_ = 6;
          uStack0000000000000050._7_1_ = 0;
          uStack0000000000000058 = SUB87(puVar6,0);
          uStack000000000000005f = (undefined1)((ulong)puVar6 >> 0x38);
          uStack0000000000000060 = 6;
          uStack0000000000000067 = 0;
          lVar8 = (*(code *)PTR_malloc_00713ae0)(in_stack_00000128);
          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,uVar18);
          }
          (*(code *)PTR_memcpy_00713ae8)(lVar8,in_stack_00000110,uVar18);
          FUN_00553560(&uStack0000000000000020,&uStack00000000000001a8,&uStack0000000000000050,
                       &uStack0000000000000000);
          if ((char)uStack0000000000000020 != -1) {
            FUN_00281130(&uStack0000000000000020);
          }
          if (cStack0000000000000048 == '\0') {
            pcVar21 = (char *)(*(code *)PTR_malloc_00713ae0)(0x12);
            uVar18 = s_incomplete_details_00172db6._8_8_;
            if (pcVar21 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,0x12);
            }
            *(undefined8 *)pcVar21 = s_incomplete_details_00172db6._0_8_;
            *(undefined8 *)(pcVar21 + 8) = uVar18;
            pcVar21[0x10] = 'l';
            pcVar21[0x11] = 's';
            uStack0000000000000020 = (undefined8 *)&DAT_00000012;
            in_stack_00000030 = 0x12;
            in_stack_00000028 = pcVar21;
            FUN_00553560(&uStack0000000000000000,&uStack00000000000001a8,&uStack0000000000000020,
                         auStack_7ffffffe + 0x8000022e);
            FUN_00281130(&uStack0000000000000000);
          }
          uVar18 = 5;
          puVar6 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(5);
          if (puVar6 != (undefined4 *)0x0) {
            *(undefined1 *)(puVar6 + 1) = 0x6c;
            *puVar6 = 0x65646f6d;
            uStack0000000000000050._0_7_ = 5;
            uStack0000000000000050._7_1_ = 0;
            uStack0000000000000058 = SUB87(puVar6,0);
            uStack000000000000005f = (undefined1)((ulong)puVar6 >> 0x38);
            uStack0000000000000060 = 5;
            uStack0000000000000067 = 0;
            if (in_stack_00000220 != 0) {
              lVar8 = (*(code *)PTR_malloc_00713ae0)(in_stack_00000220);
              if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(1,in_stack_00000220);
              }
              (*(code *)PTR_memcpy_00713ae8)(lVar8,in_stack_00000210,in_stack_00000220);
            }
            FUN_00553560(&uStack0000000000000020,&uStack00000000000001a8,&uStack0000000000000050,
                         &uStack0000000000000000);
            if ((char)uStack0000000000000020 != -1) {
              FUN_00281130(&uStack0000000000000020);
            }
            uVar18 = 6;
            puVar6 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(6);
            if (puVar6 != (undefined4 *)0x0) {
              *(undefined2 *)(puVar6 + 1) = 0x7475;
              *puVar6 = 0x7074756f;
              uStack0000000000000050._0_7_ = 6;
              uStack0000000000000050._7_1_ = 0;
              uStack0000000000000058 = SUB87(puVar6,0);
              uStack000000000000005f = (undefined1)((ulong)puVar6 >> 0x38);
              uStack0000000000000060 = 6;
              uStack0000000000000067 = 0;
              FUN_00553560(&uStack0000000000000020,&uStack00000000000001a8,&uStack0000000000000050,
                           &uStack0000000000000000);
              if ((char)uStack0000000000000020 != -1) {
                FUN_00281130(&uStack0000000000000020);
              }
              uVar18 = 0xb;
              pcVar13 = (char *)(*(code *)PTR_malloc_00713ae0)(0xb);
              pcVar21 = in_stack_00000168;
              lVar8 = in_stack_00000160;
              if (pcVar13 != (char *)0x0) {
                builtin_strncpy(pcVar13,"output_text",0xb);
                uStack0000000000000050._0_7_ = 0xb;
                uStack0000000000000050._7_1_ = 0;
                uStack0000000000000058 = SUB87(pcVar13,0);
                uStack000000000000005f = (undefined1)((ulong)pcVar13 >> 0x38);
                uStack0000000000000060 = 0xb;
                uStack0000000000000067 = 0;
                if (in_stack_00000168 != (char *)0x0) {
                  in_stack_000000d8 = pcVar13;
                  lVar11 = (*(code *)PTR_malloc_00713ae0)(in_stack_00000168);
                  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_006516ab(1,pcVar21);
                  }
                  (*(code *)PTR_memcpy_00713ae8)(lVar11,lVar8,pcVar21);
                }
                FUN_00553560(&uStack0000000000000020,&uStack00000000000001a8,&uStack0000000000000050
                             ,&uStack0000000000000000);
                if ((char)uStack0000000000000020 != -1) {
                  FUN_00281130(&uStack0000000000000020);
                }
                uVar18 = 5;
                puVar6 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(5);
                if (puVar6 != (undefined4 *)0x0) {
                  *(undefined1 *)(puVar6 + 1) = 0x65;
                  *puVar6 = 0x67617375;
                  uStack0000000000000190 = (ulong *)0x5;
                  in_stack_000001a0 = (ulong *)0x5;
                  uStack00000000000000e0 = (ulong *)0x0;
                  in_stack_000000f0 = 0;
                  uVar18 = 0xc;
                  in_stack_00000198 = puVar6;
                  puVar7 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xc);
                  if (puVar7 != (undefined8 *)0x0) {
                    *puVar7 = 0x6f745f7475706e69;
                    *(undefined4 *)(puVar7 + 1) = 0x736e656b;
                    uStack0000000000000050._0_7_ = 0xc;
                    uStack0000000000000050._7_1_ = 0;
                    uStack0000000000000058 = SUB87(puVar7,0);
                    uStack000000000000005f = (undefined1)((ulong)puVar7 >> 0x38);
                    uStack0000000000000060 = 0xc;
                    uStack0000000000000067 = 0;
                    FUN_00553560(&uStack0000000000000020,&uStack00000000000000e0,
                                 &uStack0000000000000050,&uStack0000000000000000);
                    if ((char)uStack0000000000000020 != -1) {
                      FUN_00281130(&uStack0000000000000020);
                    }
                    uVar18 = 0x14;
                    pcVar21 = (char *)(*(code *)PTR_malloc_00713ae0)(0x14);
                    uVar20 = s_input_tokens_details_00172dc8._8_8_;
                    if (pcVar21 != (char *)0x0) {
                      *(undefined8 *)pcVar21 = s_input_tokens_details_00172dc8._0_8_;
                      *(undefined8 *)(pcVar21 + 8) = uVar20;
                      pcVar21[0x10] = 'a';
                      pcVar21[0x11] = 'i';
                      pcVar21[0x12] = 'l';
                      pcVar21[0x13] = 's';
                      uStack00000000000000f8 = 0x14;
                      in_stack_00000108 = 0x14;
                      uStack0000000000000080 = 0;
                      in_stack_00000090 = 0;
                      in_stack_00000100 = pcVar21;
                      puVar7 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xd);
                      if (puVar7 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_006516ab(1,0xd);
                      }
                      *(undefined8 *)((long)puVar7 + 5) = 0x736e656b6f745f64;
                      *puVar7 = 0x745f646568636163;
                      uStack0000000000000050._0_7_ = 0xd;
                      uStack0000000000000050._7_1_ = 0;
                      uStack0000000000000058 = SUB87(puVar7,0);
                      uStack000000000000005f = (undefined1)((ulong)puVar7 >> 0x38);
                      uStack0000000000000060 = 0xd;
                      uStack0000000000000067 = 0;
                      FUN_00553560(&uStack0000000000000020,&uStack0000000000000080,
                                   &uStack0000000000000050,&uStack0000000000000000);
                      if ((char)uStack0000000000000020 != -1) {
                        FUN_00281130(&uStack0000000000000020);
                      }
                      FUN_00553560(&uStack0000000000000020,&uStack00000000000000e0,
                                   &uStack00000000000000f8,&uStack0000000000000000);
                      if ((char)uStack0000000000000020 != -1) {
                        FUN_00281130(&uStack0000000000000020);
                      }
                      uVar18 = 0xd;
                      puVar7 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xd);
                      if (puVar7 != (undefined8 *)0x0) {
                        *(undefined8 *)((long)puVar7 + 5) = 0x736e656b6f745f74;
                        *puVar7 = 0x745f74757074756f;
                        uStack0000000000000050._0_7_ = 0xd;
                        uStack0000000000000050._7_1_ = 0;
                        uStack0000000000000058 = SUB87(puVar7,0);
                        uStack000000000000005f = (undefined1)((ulong)puVar7 >> 0x38);
                        uStack0000000000000060 = 0xd;
                        uStack0000000000000067 = 0;
                        FUN_00553560(&uStack0000000000000020,&uStack00000000000000e0,
                                     &uStack0000000000000050,&uStack0000000000000000);
                        if ((char)uStack0000000000000020 != -1) {
                          FUN_00281130(&uStack0000000000000020);
                        }
                        uVar18 = 0xc;
                        puVar7 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xc);
                        if (puVar7 != (undefined8 *)0x0) {
                          *puVar7 = 0x6f745f6c61746f74;
                          *(undefined4 *)(puVar7 + 1) = 0x736e656b;
                          uStack0000000000000050._0_7_ = 0xc;
                          uStack0000000000000050._7_1_ = 0;
                          uStack0000000000000058 = SUB87(puVar7,0);
                          uStack000000000000005f = (undefined1)((ulong)puVar7 >> 0x38);
                          uStack0000000000000060 = 0xc;
                          uStack0000000000000067 = 0;
                          FUN_00553560(&uStack0000000000000020,&uStack00000000000000e0,
                                       &uStack0000000000000050,&uStack0000000000000000);
                          if ((char)uStack0000000000000020 != -1) {
                            FUN_00281130(&uStack0000000000000020);
                          }
                          uVar18 = 0x15;
                          pcVar21 = (char *)(*(code *)PTR_malloc_00713ae0)(0x15);
                          uVar20 = s_output_tokens_details_00172ddc._8_8_;
                          if (pcVar21 != (char *)0x0) {
                            *(undefined8 *)pcVar21 = s_output_tokens_details_00172ddc._0_8_;
                            *(undefined8 *)(pcVar21 + 8) = uVar20;
                            pcVar21[0xd] = '_';
                            pcVar21[0xe] = 'd';
                            pcVar21[0xf] = 'e';
                            pcVar21[0x10] = 't';
                            pcVar21[0x11] = 'a';
                            pcVar21[0x12] = 'i';
                            pcVar21[0x13] = 'l';
                            pcVar21[0x14] = 's';
                            uStack00000000000000f8 = 0x15;
                            in_stack_00000108 = 0x15;
                            uStack0000000000000080 = 0;
                            in_stack_00000090 = 0;
                            in_stack_00000100 = pcVar21;
                            puVar7 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x10);
                            uVar18 = _UNK_001531c8;
                            if (puVar7 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
                              FUN_006516ab(1,0x10);
                            }
                            *puVar7 = _DAT_001531c0;
                            puVar7[1] = uVar18;
                            uStack0000000000000050._0_7_ = 0x10;
                            uStack0000000000000050._7_1_ = 0;
                            uStack0000000000000058 = SUB87(puVar7,0);
                            uStack000000000000005f = (undefined1)((ulong)puVar7 >> 0x38);
                            uStack0000000000000060 = 0x10;
                            uStack0000000000000067 = 0;
                            FUN_00553560(&uStack0000000000000020,&uStack0000000000000080,
                                         &uStack0000000000000050,&uStack0000000000000000);
                            if ((char)uStack0000000000000020 != -1) {
                              FUN_00281130(&uStack0000000000000020);
                            }
                            FUN_00553560(&uStack0000000000000020,&uStack00000000000000e0,
                                         &uStack00000000000000f8,&uStack0000000000000000);
                            if ((char)uStack0000000000000020 != -1) {
                              FUN_00281130(&uStack0000000000000020);
                            }
                            FUN_00553560(&uStack0000000000000020,&uStack00000000000001a8,
                                         &uStack0000000000000190,&uStack0000000000000000);
                            if ((char)uStack0000000000000020 != -1) {
                              FUN_00281130(&uStack0000000000000020);
                            }
                            *(undefined8 *)(in_stack_00000218 + 0x18) = in_stack_000001b8;
                            *(undefined8 *)(in_stack_00000218 + 8) = uStack00000000000001a8;
                            *(undefined8 *)(in_stack_00000218 + 0x10) = in_stack_000001b0;
                            *in_stack_00000218 = 5;
                            if (uStack00000000000001d8 != 0) {
                              (*(code *)PTR_free_00713af8)(lVar5);
                            }
                            lVar5 = CONCAT17(uStack00000000000000a8._7_1_,
                                             CONCAT61(uStack00000000000000a8._1_6_,
                                                      (undefined1)uStack00000000000000a8));
                            if (lVar5 != -1) {
                              if (lVar5 != 0) {
                                (*(code *)PTR_free_00713af8)
                                          (CONCAT17(uStack00000000000000b7,uStack00000000000000b0));
                              }
                              lVar5 = in_stack_000000c8;
                              puVar1 = PTR_free_00713af8;
                              if (in_stack_000000d0 != (ulong *)0x0) {
                                puVar7 = (undefined8 *)(in_stack_000000c8 + 0x20);
                                puVar16 = in_stack_000000d0;
                                do {
                                  if (puVar7[-4] != 0) {
                                    (*(code *)puVar1)(puVar7[-3]);
                                  }
                                  if (puVar7[-1] != 0) {
                                    (*(code *)puVar1)(*puVar7);
                                  }
                                  puVar7 = puVar7 + 6;
                                  puVar16 = (ulong *)((long)puVar16 + -1);
                                } while (puVar16 != (ulong *)0x0);
                              }
                              if (CONCAT17(uStack00000000000000c7,uStack00000000000000c0) != 0) {
                                (*(code *)PTR_free_00713af8)(lVar5);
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
                  FUN_006516ab(1,uVar18);
                }
              }
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,uVar18);
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,uVar18);
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(1,uVar20);
}

