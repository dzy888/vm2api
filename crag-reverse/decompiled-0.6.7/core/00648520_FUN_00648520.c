// FUN_00648520

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x006607f9) overlaps instruction at (ram,0x006607f6)
    */
/* WARNING: Removing unreachable block (ram,0x006608c8) */

code * FUN_00648520(uint *param_1,code *param_2,ulong param_3,undefined8 param_4,uint *param_5,
                   uint *param_6)

{
  size_t __n;
  code cVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  byte bVar9;
  code cVar10;
  undefined1 uVar11;
  byte extraout_AL;
  char cVar12;
  uint *puVar13;
  ulong uVar14;
  code *pcVar15;
  undefined7 uVar18;
  uint *puVar16;
  long lVar17;
  undefined *puVar19;
  ulong extraout_RDX;
  ulong extraout_RDX_00;
  undefined8 uVar20;
  code *pcVar21;
  code *pcVar22;
  code **ppcVar23;
  undefined1 *puVar24;
  code **ppcVar25;
  undefined1 *puVar26;
  code **ppcVar27;
  ulong uVar28;
  long lVar29;
  char *pcVar30;
  code *pcVar31;
  uint uVar32;
  uint uVar33;
  ulong in_R10;
  char *in_R11;
  ushort uVar34;
  code *unaff_R14;
  code *pcVar35;
  bool bVar36;
  bool bVar37;
  undefined1 auStack_8c00 [35656];
  undefined1 *puStack_b8;
  long lStack_98;
  code *pcStack_90;
  undefined1 auStack_88 [8];
  undefined1 uStack_80;
  undefined1 uStack_7f;
  undefined4 uStack_7e;
  undefined2 uStack_7a;
  code *pcStack_78;
  code *pcStack_70;
  code *pcStack_68;
  code *pcStack_60;
  uint *local_58;
  uint *local_50;
  code *pcStack_48;
  code *pcStack_40;
  code *pcStack_38;
  
  bVar9 = 0;
  pcVar35 = (code *)0xffffffffffffffff;
  pcVar31 = param_2;
  puVar13 = param_1;
  if (*(long *)param_2 == -1) {
    pcVar22 = (code *)0xffffffffffffffff;
    lVar29 = *(long *)(param_2 + 0x18);
  }
  else {
    pcVar22 = *(code **)(param_2 + 0x10);
    if (pcVar22 == (code *)0x0) {
      local_50 = (uint *)0x1;
      pcVar22 = (code *)0x0;
      lVar29 = *(long *)(param_2 + 0x18);
    }
    else {
      unaff_R14 = *(code **)(param_2 + 8);
      pcStack_90 = (code *)0x648557;
      puVar13 = malloc((size_t)pcVar22);
      if (puVar13 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
        pcStack_90 = (code *)0x648780;
        FUN_006516ab(1,pcVar22);
      }
      pcStack_90 = (code *)0x648574;
      pcVar31 = unaff_R14;
      local_50 = puVar13;
      memcpy(puVar13,unaff_R14,(size_t)pcVar22);
      lVar29 = *(long *)(param_2 + 0x18);
      param_3 = extraout_RDX;
    }
  }
  if (lVar29 != -1) {
    pcVar35 = *(code **)(param_2 + 0x28);
    if (pcVar35 == (code *)0x0) {
      local_58 = (uint *)0x1;
      pcVar35 = (code *)0x0;
    }
    else {
      unaff_R14 = *(code **)(param_2 + 0x20);
      pcStack_90 = (code *)0x6485a1;
      puVar13 = malloc((size_t)pcVar35);
      if (puVar13 == (uint *)0x0) {
                    /* try { // try from 00648780 to 0064878c has its CatchHandler @ 0064879e */
                    /* WARNING: Subroutine does not return */
        pcStack_90 = (code *)&UNK_0064878d;
        FUN_006516ab(1,pcVar35);
      }
      pcStack_90 = (code *)0x6485be;
      pcVar31 = unaff_R14;
      local_58 = puVar13;
      memcpy(puVar13,unaff_R14,(size_t)pcVar35);
      param_3 = extraout_RDX_00;
    }
  }
  ppcVar23 = (code **)auStack_88;
  puVar26 = auStack_88;
  cVar10 = param_2[0x30];
  ppcVar27 = (code **)(ulong)(byte)cVar10;
  puVar19 = &DAT_0015debc;
  uVar14 = (ulong)*(int *)(&DAT_0015debc + (long)ppcVar27 * 4);
  pcVar15 = (code *)(&DAT_0015debc + uVar14);
  bVar36 = pcVar15 == (code *)0x0;
  uVar32 = (uint)unaff_R14;
  cVar12 = (char)pcVar15;
  uVar18 = (undefined7)((ulong)pcVar15 >> 8);
  uVar33 = (uint)pcVar31;
  pcVar21 = pcVar15;
  puVar8 = auStack_88;
  puVar24 = auStack_88;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(cVar10) {
  case (code)0x0:
    break;
  case (code)0x1:
    uStack_7f = param_2[0x31];
    break;
  case (code)0x2:
    pcStack_78 = *(code **)(param_2 + 0x38);
    pcStack_70 = *(code **)(param_2 + 0x40);
    break;
  case (code)0x3:
    pcVar31 = *(code **)(param_2 + 0x48);
    if (pcVar31 == (code *)0x0) {
      pcStack_60 = (code *)0x1;
    }
    else {
      pcStack_60 = *(code **)(param_2 + 0x40);
      pcStack_90 = (code *)&UNK_0064864a;
      pcVar15 = malloc((size_t)pcVar31);
      pcVar21 = pcStack_60;
      if (pcVar15 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
        pcStack_90 = (code *)&LAB_0064879c;
        FUN_006516ab(1,pcVar31);
      }
      pcStack_90 = (code *)&UNK_00648669;
      pcStack_60 = pcVar15;
      memcpy(pcVar15,pcVar21,(size_t)pcVar31);
    }
    pcStack_78 = pcVar31;
    pcStack_70 = pcStack_60;
    pcStack_68 = pcVar31;
    break;
  case (code)0x4:
    pcStack_90 = (code *)&LAB_0064861b;
    FUN_002d0f10(&pcStack_78,*(long *)(param_2 + 0x40),*(long *)(param_2 + 0x48));
    break;
  case (code)0x5:
    if (*(long *)(param_2 + 0x48) == 0) {
      pcStack_48 = (code *)0x0;
      pcStack_38 = (code *)0x0;
    }
    else {
      if (*(long *)(param_2 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
        pcStack_90 = (code *)&LAB_00648771;
        FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_0070dcb0);
      }
      pcStack_90 = (code *)0x648692;
      FUN_002cbee0(&pcStack_48,*(long *)(param_2 + 0x38),*(long *)(param_2 + 0x40));
    }
    pcStack_68 = pcStack_38;
    pcStack_78 = pcStack_48;
    pcStack_70 = pcStack_40;
    break;
  case (code)0x6:
    goto LAB_0064e946;
  case (code)0x7:
    pcStack_90 = (code *)0x64e991;
    cVar12 = (**(code **)(&UNK_0015decc + uVar14))(0);
    if (cVar12 == '\0') {
      pcVar35 = (code *)0x1;
LAB_0064ebbe:
      pcStack_90 = (code *)0x64ebdf;
      FUN_0065a6a0(&pcStack_68,
                   pcStack_78 +
                   *(long *)(CONCAT26(uStack_7a,CONCAT42(uStack_7e,CONCAT11(uStack_7f,uStack_80))) +
                            8),(long)unaff_R14 - (long)pcStack_78);
      if (pcStack_68 != (code *)0x0) {
        pcVar35 = (code *)0x1;
        unaff_R14 = pcStack_78;
      }
      *(code **)(CONCAT26(uStack_7a,CONCAT42(uStack_7e,CONCAT11(uStack_7f,uStack_80))) + 0x10) =
           unaff_R14;
      return pcVar35;
    }
LAB_0064e946:
    while( true ) {
      pcStack_90 = (code *)0x64e951;
      FUN_0062b740(param_1);
      pcVar21 = pcStack_60;
      pcVar31 = pcStack_68;
      if (pcStack_68 == (code *)0x0) break;
      if (pcStack_60 < 0x10) {
        if (pcStack_60 != (code *)0x0) {
          uVar28 = 0;
          do {
            if (pcStack_68[uVar28] == (code)0xa) goto LAB_0064eb5d;
            uVar28 = uVar28 + 1;
          } while (pcStack_60 != (code *)uVar28);
          goto LAB_0064eac2;
        }
      }
      else {
        uVar14 = ((ulong)(pcStack_68 + 7) & 0xfffffffffffffff8) - (long)pcStack_68;
        if (uVar14 != 0) {
          uVar28 = 0;
          while (pcStack_68[uVar28] != (code)0xa) {
            uVar28 = uVar28 + 1;
            if (uVar14 == uVar28) goto LAB_0064ea40;
          }
LAB_0064eb5d:
          if (pcStack_60 <= uVar28) {
                    /* WARNING: Subroutine does not return */
            pcStack_90 = (code *)&UNK_0064ec2f;
            FUN_0065a8a0(0,uVar28,pcStack_60,&PTR_s__rustc_48a229ceaefd4985c50990b14_007107f0);
          }
          __n = uVar28 + 1;
          if ((ulong)(*(long *)CONCAT26(uStack_7a,CONCAT42(uStack_7e,CONCAT11(uStack_7f,uStack_80)))
                     - (long)unaff_R14) <= uVar28) {
            pcStack_90 = (code *)0x64ec4c;
            FUN_002ca600(CONCAT26(uStack_7a,CONCAT42(uStack_7e,CONCAT11(uStack_7f,uStack_80))),
                         unaff_R14,__n,1,1);
            unaff_R14 = *(code **)(CONCAT26(uStack_7a,
                                            CONCAT42(uStack_7e,CONCAT11(uStack_7f,uStack_80))) +
                                  0x10);
          }
          lVar29 = CONCAT26(uStack_7a,CONCAT42(uStack_7e,CONCAT11(uStack_7f,uStack_80)));
          pcStack_90 = (code *)0x64eb96;
          memcpy(unaff_R14 + *(long *)(lVar29 + 8),pcVar31,__n);
          unaff_R14 = unaff_R14 + __n;
          *(code **)(lVar29 + 0x10) = unaff_R14;
          uVar14 = *(long *)(pcVar35 + 0x28) + __n;
          if (*(ulong *)(pcVar35 + 0x30) < *(long *)(pcVar35 + 0x28) + __n) {
            uVar14 = *(ulong *)(pcVar35 + 0x30);
          }
          *(ulong *)(pcVar35 + 0x28) = uVar14;
LAB_0064ebbb:
          pcVar35 = (code *)0x0;
          goto LAB_0064ebbe;
        }
        uVar14 = 0;
        do {
          if (((0x101010101010100 - (*(ulong *)(pcStack_68 + uVar14) ^ 0xa0a0a0a0a0a0a0a) |
               *(ulong *)(pcStack_68 + uVar14)) & 0x8080808080808080 &
              (0x101010101010100 - (*(ulong *)(pcStack_68 + uVar14 + 8) ^ 0xa0a0a0a0a0a0a0a) |
              *(ulong *)(pcStack_68 + uVar14 + 8) ^ 0xa0a0a0a0a0a0a0a)) != 0x8080808080808080)
          break;
          uVar14 = uVar14 + 0x10;
LAB_0064ea40:
        } while (uVar14 <= (long)pcStack_60 - 0x10U);
        if (pcStack_60 != (code *)uVar14) {
          lVar29 = 0;
          do {
            if (pcStack_68[lVar29 + uVar14] == (code)0xa) {
              uVar28 = lVar29 + uVar14;
              goto LAB_0064eb5d;
            }
            lVar29 = lVar29 + 1;
          } while ((long)pcStack_60 - uVar14 != lVar29);
        }
LAB_0064eac2:
        if ((ulong)(*(long *)CONCAT26(uStack_7a,CONCAT42(uStack_7e,CONCAT11(uStack_7f,uStack_80))) -
                   (long)unaff_R14) < pcStack_60) {
          pcStack_90 = (code *)0x64eb47;
          FUN_002ca600(CONCAT26(uStack_7a,CONCAT42(uStack_7e,CONCAT11(uStack_7f,uStack_80))),
                       unaff_R14,pcStack_60,1,1);
          unaff_R14 = *(code **)(CONCAT26(uStack_7a,
                                          CONCAT42(uStack_7e,CONCAT11(uStack_7f,uStack_80))) + 0x10)
          ;
        }
        else if (pcStack_60 == (code *)0x0) goto LAB_0064eaef;
        pcStack_90 = (code *)0x64eaef;
        memcpy(unaff_R14 +
               *(long *)(CONCAT26(uStack_7a,CONCAT42(uStack_7e,CONCAT11(uStack_7f,uStack_80))) + 8),
               pcVar31,(size_t)pcVar21);
      }
LAB_0064eaef:
      unaff_R14 = unaff_R14 + (long)pcVar21;
      uVar14 = *(long *)(pcVar35 + 0x28) + (long)pcVar21;
      if (*(ulong *)(pcVar35 + 0x30) < (ulong)(*(long *)(pcVar35 + 0x28) + (long)pcVar21)) {
        uVar14 = *(ulong *)(pcVar35 + 0x30);
      }
      *(code **)(CONCAT26(uStack_7a,CONCAT42(uStack_7e,CONCAT11(uStack_7f,uStack_80))) + 0x10) =
           unaff_R14;
      *(ulong *)(pcVar35 + 0x28) = uVar14;
      param_2 = pcStack_70 + (long)pcVar21;
      if (pcVar21 == (code *)0x0) goto LAB_0064ebbb;
LAB_0064e923:
      pcStack_70 = param_2;
    }
code_r0x0064e95b:
                    /* WARNING: Could not recover jumptable at 0x0064e96d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pcVar35 = (code *)(*(pcVar22 + *(int *)(pcVar22 + (ulong)((uint)pcStack_60 & 3) * 4)))();
    return pcVar35;
  case (code)0x8:
    goto code_r0x0064e95b;
  case (code)0x9:
    *(int *)((long)ppcVar27 + 0xff) = *(int *)((long)ppcVar27 + 0xff) + 1;
    pcStack_78 = unaff_R14;
    goto LAB_0064e923;
  case (code)0xa:
    pcVar35 = (code *)swi(3);
    pcVar35 = (code *)(*pcVar35)();
    return pcVar35;
  case (code)0xb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xc:
    local_58 = (uint *)&LAB_00659a30;
    pcStack_90 = (code *)&UNK_00655a3c;
    pcVar35 = (code *)FUN_00658980(*(long *)pcVar31,*(long *)(pcVar31 + 8),&UNK_00166de9,&pcStack_70
                                  );
    return pcVar35;
  case (code)0xd:
    local_58 = (uint *)&LAB_00659a30;
    pcStack_90 = (code *)&UNK_00655a96;
    pcVar35 = (code *)FUN_00658980(*(long *)pcVar31,*(long *)(pcVar31 + 8),&UNK_00164130,&pcStack_70
                                  );
    return pcVar35;
  case (code)0xe:
  case (code)0x11:
    for (; param_2 != pcVar15; pcVar15 = pcVar15 + 1) {
      param_1 = (uint *)((long)param_1 + (ulong)(-0x41 < (char)pcVar31[(long)pcVar15]));
    }
    puVar16 = (uint *)(ulong)(ushort)puVar13[5];
    if (puVar16 <= param_1) {
                    /* WARNING: Could not recover jumptable at 0x00658ece. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pcVar35 = (code *)(**(code **)(*(long *)(puVar13 + 2) + 0x18))(*(undefined8 *)puVar13);
      return pcVar35;
    }
    goto code_r0x00658e7e;
  case (code)0xf:
    puVar16 = (uint *)(ulong)*(uint *)(&DAT_0015debc + (long)pcVar15 * 4);
    goto code_r0x00658e7e;
  case (code)0x10:
    puVar16 = (uint *)(ulong)((int)pcVar15 + 0x15debc);
code_r0x00658e7e:
    *(uint **)((long)ppcVar27 + -0x38) = puVar16;
    uVar33 = (int)puVar16 - (int)param_1;
    *(code **)((long)ppcVar27 + -0x50) = pcVar31;
    *(code **)((long)ppcVar27 + -0x48) = param_2;
    *(uint *)((long)ppcVar27 + -0x2c) = uVar33;
    switch((uint)((ulong)unaff_R14 >> 0x1d) & 3) {
    default:
      uVar14 = 0;
      break;
    case 1:
      uVar14 = (ulong)uVar33;
      break;
    case 2:
      uVar14 = ((ulong)uVar33 & 0xffff) >> 1;
    }
    uVar20 = *(undefined8 *)puVar13;
    lVar29 = *(long *)(puVar13 + 2);
    *(ulong *)((long)ppcVar27 + -0x40) = uVar14;
    uVar33 = (int)uVar14 + 1;
    while (uVar34 = (short)uVar33 - 1, uVar33 = (uint)uVar34, uVar34 != 0) {
      pcStack_90 = (code *)0x658eff;
      cVar12 = (**(code **)(lVar29 + 0x20))(uVar20,uVar32 & 0x1fffff);
      if (cVar12 != '\0') {
                    /* WARNING: Read-only address (ram,0x0015de3c) is written */
                    /* WARNING: Read-only address (ram,0x0066a02f) is written */
        return (code *)0x1;
      }
    }
    pcStack_90 = (code *)0x658f12;
    cVar12 = (**(code **)(lVar29 + 0x18))
                       (uVar20,*(long *)((long)ppcVar27 + -0x50),*(long *)((long)ppcVar27 + -0x48));
    if (cVar12 != '\0') {
      return (code *)0x1;
    }
    lVar17 = *(long *)((long)ppcVar27 + -0x40);
    *(int *)((long)ppcVar27 + -0x2c) = *(int *)((long)ppcVar27 + -0x2c) - (int)lVar17;
    iVar2 = *(int *)((long)ppcVar27 + -0x38);
    uVar34 = 0xffff;
    do {
      if ((ushort)((((short)lVar17 + (short)param_1) - (short)iVar2) + uVar34) == -1) {
        uVar34 = (ushort)*(int *)((long)ppcVar27 + -0x2c);
        break;
      }
      pcStack_90 = (code *)0x658f43;
      cVar12 = (**(code **)(lVar29 + 0x20))(uVar20,uVar32 & 0x1fffff);
      uVar34 = uVar34 + 1;
    } while (cVar12 == '\0');
    return (code *)(ulong)(uVar34 < *(ushort *)((long)ppcVar27 + -0x2c));
  case (code)0x12:
    goto code_r0x00659695;
  case (code)0x13:
  case (code)0x15:
    if (uVar33 <= (uint)CONCAT71(uVar18,cVar12 + 'M' + (0xffffffffffea2143 < uVar14))) {
      uVar20 = *(undefined8 *)puVar13;
      lVar29 = *(long *)(puVar13 + 2);
      pcStack_90 = (code *)0x6595b1;
      cVar12 = FUN_00659a80(uVar20,lVar29,*(int *)((long)ppcVar27 + -0x2c),param_3,&DAT_0015debc);
      if (cVar12 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x006595d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        pcVar35 = (code *)(**(code **)(lVar29 + 0x18))(uVar20,param_1,param_2);
        return pcVar35;
      }
      return (code *)0x1;
    }
    *(uint **)((long)ppcVar27 + -0x40) = param_1;
    *(uint **)((long)ppcVar27 + -0x48) = param_5;
    if (((ulong)pcVar35 & 0x1000000) == 0) {
      uVar32 = uVar32 - (int)param_5;
      *(code **)((long)ppcVar27 + -0x58) = param_2;
      *(undefined **)((long)ppcVar27 + -0x68) = &DAT_0015debc;
      *(ulong *)((long)ppcVar27 + -0x60) = param_3;
      *(uint *)((long)ppcVar27 + -0x38) = uVar32;
      switch((uint)((ulong)pcVar35 >> 0x1d) & 3) {
      case 0:
        uVar14 = 0;
        break;
      default:
        uVar14 = (ulong)uVar32;
        break;
      case 2:
        uVar14 = (ulong)((uVar32 & 0xffff) >> 1);
      }
      uVar32 = (uint)pcVar35 & 0x1fffff;
      uVar20 = *(undefined8 *)puVar13;
      lVar29 = *(long *)(puVar13 + 2);
      *(ulong *)((long)ppcVar27 + -0x50) = uVar14;
      uVar33 = (int)uVar14 + 1;
      while (uVar34 = (short)uVar33 - 1, uVar33 = (uint)uVar34, uVar34 != 0) {
        pcStack_90 = (code *)0x659711;
        cVar12 = (**(code **)(lVar29 + 0x20))(uVar20,uVar32);
        if (cVar12 != '\0') {
          return (code *)0x1;
        }
      }
      pcStack_90 = (code *)0x65972c;
      cVar12 = FUN_00659a80(uVar20,lVar29,*(int *)((long)ppcVar27 + -0x2c),
                            *(long *)((long)ppcVar27 + -0x60),*(long *)((long)ppcVar27 + -0x68));
      if (cVar12 != '\0') {
        return (code *)0x1;
      }
      pcStack_90 = (code *)0x659744;
      cVar12 = (**(code **)(lVar29 + 0x18))
                         (uVar20,*(long *)((long)ppcVar27 + -0x40),*(long *)((long)ppcVar27 + -0x58)
                         );
      if (cVar12 != '\0') {
        return (code *)0x1;
      }
      lVar17 = *(long *)((long)ppcVar27 + -0x50);
      *(int *)((long)ppcVar27 + -0x38) = *(int *)((long)ppcVar27 + -0x38) - (int)lVar17;
      iVar2 = *(int *)((long)ppcVar27 + -0x48);
      uVar34 = 0xffff;
      do {
        if ((ushort)(uVar34 + (((short)lVar17 + (short)iVar2) - (short)unaff_R14)) == -1) {
          uVar34 = (ushort)*(int *)((long)ppcVar27 + -0x38);
          break;
        }
        pcStack_90 = (code *)0x659775;
        cVar12 = (**(code **)(lVar29 + 0x20))(uVar20,uVar32);
        uVar34 = uVar34 + 1;
      } while (cVar12 == '\0');
      return (code *)(ulong)(uVar34 < *(ushort *)((long)ppcVar27 + -0x38));
    }
    param_1 = *(uint **)(puVar13 + 4);
    puVar13[4] = (uint)param_1 & 0x9fe00000 | 0x20000030;
    pcVar35 = *(code **)puVar13;
    *(uint **)((long)ppcVar27 + -0x38) = puVar13;
    pcVar22 = *(code **)(puVar13 + 2);
    pcStack_90 = (code *)0x659682;
    cVar12 = FUN_00659a80(pcVar35,pcVar22,*(int *)((long)ppcVar27 + -0x2c),param_3,&DAT_0015debc);
    if (cVar12 != '\0') {
      return (code *)0x1;
    }
    unaff_R14 = (code *)(ulong)((uVar32 - *(int *)((long)ppcVar27 + -0x48)) + 1);
code_r0x00659695:
    do {
      uVar34 = (short)unaff_R14 - 1;
      unaff_R14 = (code *)(ulong)uVar34;
      if (uVar34 == 0) {
        pcStack_90 = (code *)0x6596c4;
        cVar12 = (**(code **)(pcVar22 + 0x18))(pcVar35,*(long *)((long)ppcVar27 + -0x40),param_2);
        if (cVar12 == '\0') {
          *(uint **)(*(long *)((long)ppcVar27 + -0x38) + 0x10) = param_1;
          return (code *)0x0;
        }
        return (code *)0x1;
      }
      pcStack_90 = (code *)0x6596b1;
      cVar12 = (**(code **)(pcVar22 + 0x20))(pcVar35,0x30);
    } while (cVar12 == '\0');
                    /* WARNING: Read-only address (ram,0x0015de3c) is written */
                    /* WARNING: Read-only address (ram,0x0066a02f) is written */
    return (code *)0x1;
  case (code)0x14:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x16:
    pcVar31[0x15debb] = (code)(&UNK_0015debd)[param_3 * 2 + uVar14];
    return (code *)&UNK_0015debb;
  default:
                    /* WARNING: Subroutine does not return */
    pcStack_90 = (code *)0x659f99;
    FUN_006599f3(pcVar15,&DAT_0015debc,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070e9f0);
  case (code)0x1f:
    *pcVar15 = (code)((char)*pcVar15 + '\x01');
  case (code)0x20:
    puVar13 = puVar13 + (ulong)bVar9 * -2 + 1;
    *puVar13 = *puVar13 - 1;
    ppcVar23 = &pcStack_90;
    pcVar35 = pcVar22 + -0x7af0f008;
    *pcVar35 = (code)((char)*pcVar35 << 7 | (byte)*pcVar35 >> 1);
    *pcVar15 = (code)((char)*pcVar15 + cVar12);
    pcVar35 = (code *)((long)ppcVar27 + -0xfffff7a);
    cVar10 = *pcVar35;
    *pcVar35 = (code)((char)*pcVar35 + 0xbc);
                    /* WARNING (jumptable): Read-only address (ram,0x0066a02f) is written */
                    /* WARNING: Read-only address (ram,0x0066a02f) is written */
    uRam000000000066a02f = 0x8b4120e3;
    pcVar21 = (code *)CONCAT71(uVar18,0x43 < (byte)cVar10);
    puVar19 = (undefined *)CONCAT71(0x15de,uVar33 == 0x20);
    pcStack_90 = pcVar15;
code_r0x0065a02e:
    *(int *)pcVar21 = *(int *)pcVar21 + 1;
    *(byte *)puVar13 = (byte)*puVar13 + (char)puVar19;
    cVar12 = (char)param_3;
    param_3 = (ulong)pcVar21 & 0xffffffff;
    pcVar22 = pcVar22 + -0x6bf0df02;
    *pcVar22 = (code)((char)*pcVar22 << 1 | (byte)*pcVar22 >> 7);
    bVar36 = (char)puVar19 == '\0' && cVar12 == '\0';
    puVar24 = (undefined1 *)ppcVar23;
code_r0x0065a03c:
    if (bVar36) {
      if (uVar33 < 0x85) {
LAB_0065a04a:
        *(undefined8 *)(puVar24 + -8) = 0x65a057;
        cVar12 = FUN_0065a440((ulong)pcVar31 & 0xffffffff);
        if (cVar12 != '\0') {
          *puVar13 = uVar33;
          bVar9 = 0x81;
          pcVar35 = (code *)0x80;
          goto LAB_0065a193;
        }
      }
      else {
        *(undefined8 *)(puVar24 + -8) = 0x65a0d7;
        cVar12 = FUN_0065a210((ulong)pcVar31 & 0xffffffff);
        if (cVar12 == '\0') {
          if ((0x2ff < uVar33 & (byte)param_3) == 0) {
            if (uVar33 < 0xad) goto LAB_0065a04a;
          }
          else {
            *(undefined8 *)(puVar24 + -8) = 0x65a1bb;
            cVar12 = FUN_0065a270((ulong)pcVar31 & 0xffffffff);
            if (cVar12 != '\0') goto LAB_0065a0e5;
          }
          *(undefined8 *)(puVar24 + -8) = 0x65a1de;
          cVar12 = FUN_0065a370((ulong)pcVar31 & 0xffffffff);
          if (cVar12 == '\0') {
            *(undefined8 *)(puVar24 + -8) = 0x65a1f3;
            cVar12 = FUN_0065a4b0((ulong)pcVar31 & 0xffffffff);
            if (cVar12 == '\0') goto LAB_0065a04a;
          }
        }
      }
    }
LAB_0065a0e5:
    uVar32 = 0x1f;
    if ((uVar33 | 1) != 0) {
      for (; (uVar33 | 1) >> uVar32 == 0; uVar32 = uVar32 - 1) {
      }
    }
    uVar14 = (ulong)((uVar32 ^ 0x1c) >> 2);
    pcVar35 = (code *)(uVar14 - 2);
    *(code *)((long)ppcVar27 + -0x20) = (code)0x0;
    *(undefined2 *)((long)ppcVar27 + -0x22) = 0;
    *(char *)((long)ppcVar27 + -0x1f) = "01"[(ulong)pcVar31 >> 0x14 & 0xfff];
    *(char *)((long)ppcVar27 + -0x1e) = "01"[(uint)((ulong)pcVar31 >> 0x10) & 0xf];
    *(char *)((long)ppcVar27 + -0x1d) = "01"[(uint)((ulong)pcVar31 >> 0xc) & 0xf];
    *(char *)((long)ppcVar27 + -0x1c) = "01"[(uint)((ulong)pcVar31 >> 8) & 0xf];
    *(char *)((long)ppcVar27 + -0x1b) = "01"[(uint)((ulong)pcVar31 >> 4) & 0xf];
    *(char *)((long)ppcVar27 + -0x1a) = "01"[uVar33 & 0xf];
    *(code *)((long)ppcVar27 + -0x19) = (code)0x7d;
    *(undefined2 *)((long)ppcVar27 + (uVar14 - 0x24)) = 0x755c;
    *(code *)((long)ppcVar27 + (uVar14 - 0x22)) = (code)0x7b;
    *(undefined2 *)(puVar13 + 2) = *(undefined2 *)((long)ppcVar27 + -0x1a);
    *(undefined8 *)puVar13 = *(undefined8 *)((long)ppcVar27 + -0x22);
    bVar9 = 10;
LAB_0065a193:
    *(byte *)(puVar13 + 3) = (byte)pcVar35;
    *(byte *)((long)puVar13 + 0xd) = bVar9;
    return pcVar35;
  case (code)0x23:
    goto code_r0x0065a02e;
  case (code)0x38:
    goto code_r0x0065a03c;
  case (code)0x3d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x3e:
                    /* WARNING: Subroutine does not return */
    pcStack_90 = (code *)&UNK_0065cd28;
    FUN_00658950("attempt to calculate the remainder with a divisor of zero",0x73,puVar13);
  case (code)0x3f:
    *pcVar15 = (code)((char)*pcVar15 + cVar12);
    bVar9 = (byte)((ulong)pcVar22 >> 8);
    pcVar22 = (code *)CONCAT62((int6)((ulong)pcVar22 >> 0x10),CONCAT11(bVar9 * '\x02',(char)pcVar22)
                              );
    ppcVar25 = &pcStack_90;
    pcVar30 = (char *)(uVar14 + 0x7e263cb + (long)pcVar15 * 8);
    *pcVar30 = (*pcVar30 - cVar12) - CARRY1(bVar9,bVar9);
    *pcVar15 = (code)((char)*pcVar15 + cVar12);
    pcStack_90 = pcVar15;
code_r0x0065ce8f:
    lVar29 = *(long *)pcVar22;
    lVar17 = *(long *)(pcVar22 + 8);
    cVar10 = unaff_R14[0x10];
    *(undefined8 *)((long)ppcVar25 + -8) = 0x65cea0;
    cVar12 = FUN_0065dae0(cVar10,lVar29,lVar17);
joined_r0x0065d394:
    if (cVar12 == '\0') {
      if (((byte)pcVar22[0x12] & 0x80) == 0) {
        lVar29 = *(long *)pcVar22;
        pcVar35 = *(code **)(*(long *)(pcVar22 + 8) + 0x18);
        *(undefined8 *)((long)ppcVar25 + -8) = 0x65d3ba;
        cVar12 = (*pcVar35)(lVar29,", ",2);
        if (cVar12 == '\0') {
          lVar29 = *(long *)pcVar22;
          pcVar35 = *(code **)(*(long *)(pcVar22 + 8) + 0x18);
          *(undefined8 *)((long)ppcVar25 + -8) = 0x65d3d8;
          cVar12 = (*pcVar35)(lVar29,&DAT_0017c8d2,7);
          if (cVar12 == '\0') {
            lVar29 = *(long *)pcVar22;
            pcVar35 = *(code **)(*(long *)(pcVar22 + 8) + 0x18);
            *(undefined8 *)((long)ppcVar25 + -8) = 0x65d3f6;
            cVar12 = (*pcVar35)(lVar29,": ",2);
            if (cVar12 == '\0') {
              lVar29 = *(long *)unaff_R14;
              lVar17 = *(long *)(unaff_R14 + 8);
              lVar5 = *(long *)pcVar22;
              lVar4 = *(long *)(pcVar22 + 8);
              *(undefined8 *)((long)ppcVar25 + -8) = 0x65d411;
              cVar12 = FUN_0065d750(lVar29,lVar17,lVar5,lVar4);
              goto joined_r0x0065d745;
            }
          }
        }
      }
      else {
        *(code *)((long)ppcVar27 + -0x60) = (code)0x1;
        iVar2 = *(int *)(pcVar22 + 4);
        iVar6 = *(int *)(pcVar22 + 8);
        iVar7 = *(int *)(pcVar22 + 0xc);
        *(int *)((long)ppcVar27 + -0x40) = *(int *)pcVar22;
        *(int *)((long)ppcVar27 + -0x3c) = iVar2;
        *(int *)((long)ppcVar27 + -0x38) = iVar6;
        *(int *)((long)ppcVar27 + -0x34) = iVar7;
        *(code **)((long)ppcVar27 + -0x30) = (code *)((long)ppcVar27 + -0x60);
        *(undefined8 *)((long)ppcVar25 + -8) = 0x65d623;
        cVar12 = FUN_00659ae0((code *)((long)ppcVar27 + -0x40),&DAT_0017c8d2,7);
        if (cVar12 == '\0') {
          *(undefined8 *)((long)ppcVar25 + -8) = 0x65d63c;
          cVar12 = FUN_00659ae0((code *)((long)ppcVar27 + -0x40),": ",2);
          if (cVar12 == '\0') {
            lVar29 = *(long *)unaff_R14;
            lVar17 = *(long *)(unaff_R14 + 8);
            *(undefined8 *)((long)ppcVar25 + -8) = 0x65d657;
            cVar12 = FUN_0065d750(lVar29,lVar17,(code *)((long)ppcVar27 + -0x40),&DAT_0070ea08);
            if (cVar12 == '\0') {
              *(undefined8 *)((long)ppcVar25 + -8) = 0x65d67f;
              cVar12 = FUN_00659ae0((code *)((long)ppcVar27 + -0x40),",\n",2);
joined_r0x0065d745:
              bVar9 = 1;
              if (cVar12 != '\0') goto LAB_0065d65d;
              if (((byte)pcVar22[0x12] & 0x80) != 0) {
                lVar29 = *(long *)pcVar22;
                lVar17 = *(long *)(pcVar22 + 8);
                goto LAB_0065d4de;
              }
              lVar29 = *(long *)pcVar22;
              lVar17 = *(long *)(pcVar22 + 8);
              puVar26 = (undefined1 *)ppcVar25;
              goto LAB_0065d100;
            }
          }
        }
      }
    }
    goto LAB_0065d65b;
  case (code)0x40:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x41:
    unaff_R14 = *(code **)puVar13;
    uVar33 = (uint)((ulong)unaff_R14 >> 0x20);
    switch((uint)unaff_R14 & 3) {
    case 0:
      pcStack_90 = (code *)0x65ce1f;
      cVar12 = (**(code **)(*(long *)(pcVar22 + 8) + 0x18))(*(long *)pcVar22,&DAT_0018c48d,5);
      bVar9 = 1;
      if (cVar12 != '\0') goto LAB_0065d65d;
      if (((byte)pcVar22[0x12] & 0x80) == 0) {
        pcStack_90 = (code *)0x65ce4b;
        cVar12 = (**(code **)(*(long *)(pcVar22 + 8) + 0x18))(*(long *)pcVar22," { ",3);
        if (cVar12 == '\0') {
          pcStack_90 = (code *)0x65ce69;
          cVar12 = (**(code **)(*(long *)(pcVar22 + 8) + 0x18))(*(long *)pcVar22,"kind",4);
          if (cVar12 == '\0') {
            pcStack_90 = (code *)0x65ce87;
            cVar12 = (**(code **)(*(long *)(pcVar22 + 8) + 0x18))(*(long *)pcVar22,": ",2);
            ppcVar25 = (code **)auStack_88;
            if (cVar12 == '\0') goto code_r0x0065ce8f;
          }
        }
      }
      else {
        pcStack_90 = (code *)0x65d30b;
        cVar12 = (**(code **)(*(long *)(pcVar22 + 8) + 0x18))(*(long *)pcVar22,&DAT_00179294,3);
        if (cVar12 == '\0') {
          *(code *)((long)ppcVar27 + -0x60) = (code)0x1;
          iVar2 = *(int *)(pcVar22 + 4);
          iVar6 = *(int *)(pcVar22 + 8);
          iVar7 = *(int *)(pcVar22 + 0xc);
          *(int *)((long)ppcVar27 + -0x40) = *(int *)pcVar22;
          *(int *)((long)ppcVar27 + -0x3c) = iVar2;
          *(int *)((long)ppcVar27 + -0x38) = iVar6;
          *(int *)((long)ppcVar27 + -0x34) = iVar7;
          *(code **)((long)ppcVar27 + -0x30) = (code *)((long)ppcVar27 + -0x60);
          pcStack_90 = (code *)0x65d33b;
          cVar12 = FUN_00659ae0((code *)((long)ppcVar27 + -0x40),"kind",4);
          if (cVar12 == '\0') {
            pcStack_90 = (code *)0x65d358;
            cVar12 = FUN_00659ae0((code *)((long)ppcVar27 + -0x40),": ",2);
            if (cVar12 == '\0') {
              pcStack_90 = (code *)0x65d375;
              cVar12 = FUN_0065dae0(unaff_R14[0x10],(code *)((long)ppcVar27 + -0x40),&DAT_0070ea08);
              if (cVar12 == '\0') {
                pcStack_90 = (code *)0x65d392;
                cVar12 = FUN_00659ae0((code *)((long)ppcVar27 + -0x40),",\n",2);
                ppcVar25 = (code **)auStack_88;
                goto joined_r0x0065d394;
              }
            }
          }
        }
      }
      break;
    case 1:
      pcStack_90 = (code *)0x65cf8f;
      cVar12 = (**(code **)(*(long *)(pcVar22 + 8) + 0x18))(*(long *)pcVar22,&DAT_0017c9aa,6);
      *(code **)((long)ppcVar27 + -0x60) = pcVar22;
      cVar10 = (code)0x1;
      if (cVar12 == '\0') {
        if (((byte)pcVar22[0x12] & 0x80) == 0) {
          pcStack_90 = (code *)0x65d07a;
          cVar12 = (**(code **)(*(long *)(pcVar22 + 8) + 0x18))(*(long *)pcVar22," { ",3);
          if (cVar12 == '\0') {
            pcStack_90 = (code *)0x65d098;
            cVar12 = (**(code **)(*(long *)(pcVar22 + 8) + 0x18))(*(long *)pcVar22,"kind",4);
            if (cVar12 == '\0') {
              pcStack_90 = (code *)0x65d0b6;
              cVar12 = (**(code **)(*(long *)(pcVar22 + 8) + 0x18))(*(long *)pcVar22,": ",2);
              if (cVar12 == '\0') {
                pcStack_90 = (code *)0x65d0e6;
                cVar10 = (code)(**(code **)(*(long *)(pcVar22 + 8) + 0x18))
                                         (*(long *)pcVar22,
                                          &DAT_001938d0 +
                                          *(int *)(&DAT_001938d0 + (ulong)(byte)unaff_R14[0x1f] * 4)
                                          ,*(undefined8 *)
                                            (&DAT_00193778 + (ulong)(byte)unaff_R14[0x1f] * 8));
              }
            }
          }
        }
        else {
          pcStack_90 = (code *)0x65d436;
          cVar12 = (**(code **)(*(long *)(pcVar22 + 8) + 0x18))(*(long *)pcVar22,&DAT_00179294,3);
          if (cVar12 == '\0') {
            *(code *)((long)ppcVar27 + -0x68) = (code)0x1;
            iVar2 = *(int *)(pcVar22 + 4);
            iVar6 = *(int *)(pcVar22 + 8);
            iVar7 = *(int *)(pcVar22 + 0xc);
            *(int *)((long)ppcVar27 + -0x40) = *(int *)pcVar22;
            *(int *)((long)ppcVar27 + -0x3c) = iVar2;
            *(int *)((long)ppcVar27 + -0x38) = iVar6;
            *(int *)((long)ppcVar27 + -0x34) = iVar7;
            *(code **)((long)ppcVar27 + -0x30) = (code *)((long)ppcVar27 + -0x68);
            pcStack_90 = (code *)0x65d466;
            cVar12 = FUN_00659ae0((code *)((long)ppcVar27 + -0x40),"kind",4);
            if (cVar12 == '\0') {
              pcStack_90 = (code *)0x65d483;
              cVar12 = FUN_00659ae0((code *)((long)ppcVar27 + -0x40),": ",2);
              if (cVar12 == '\0') {
                pcStack_90 = (code *)0x65d4b2;
                cVar12 = FUN_00659ae0((code *)((long)ppcVar27 + -0x40),
                                      &DAT_00193ad8 +
                                      *(int *)(&DAT_00193ad8 + (ulong)(byte)unaff_R14[0x1f] * 4),
                                      *(undefined8 *)
                                       (&DAT_00193980 + (ulong)(byte)unaff_R14[0x1f] * 8));
                if (cVar12 == '\0') {
                  pcStack_90 = (code *)0x65d4cf;
                  cVar10 = (code)FUN_00659ae0((code *)((long)ppcVar27 + -0x40),",\n",2);
                }
              }
            }
          }
        }
      }
      ppcVar25 = (code **)auStack_88;
      puVar26 = auStack_88;
      *(code *)((long)ppcVar27 + -0x58) = cVar10;
      *(code *)((long)ppcVar27 + -0x57) = (code)0x1;
      pcStack_90 = (code *)0x65cfc7;
      FUN_0065a990((code *)((long)ppcVar27 + -0x60),&DAT_0017c9b0,5,*(undefined8 *)(unaff_R14 + -1),
                   *(undefined8 *)(*(long *)(unaff_R14 + 7) + 0x18));
      if (((~(byte)*(code *)((long)ppcVar27 + -0x57) | (byte)*(code *)((long)ppcVar27 + -0x58)) & 1)
          != 0) {
        bVar9 = (byte)*(code *)((long)ppcVar27 + -0x57) | (byte)*(code *)((long)ppcVar27 + -0x58);
        goto LAB_0065d65d;
      }
      plVar3 = *(long **)((long)ppcVar27 + -0x60);
      if ((*(byte *)((long)plVar3 + 0x12) & 0x80) == 0) {
        lVar29 = *plVar3;
        lVar17 = plVar3[1];
LAB_0065d100:
        pcVar30 = " }";
        uVar20 = 2;
        ppcVar25 = (code **)puVar26;
      }
      else {
        lVar29 = *plVar3;
        lVar17 = plVar3[1];
LAB_0065d4de:
        pcVar30 = "}";
LAB_0065d4e5:
        uVar20 = 1;
      }
      pcVar35 = *(code **)(lVar17 + 0x18);
      *(undefined8 *)((long)ppcVar25 + -8) = 0x65d4ed;
      (*pcVar35)(lVar29,pcVar30,uVar20);
      bVar9 = extraout_AL;
      goto LAB_0065d65d;
    case 2:
      *(uint *)((long)ppcVar27 + -0x44) = uVar33;
      pcStack_90 = (code *)0x65cecb;
      cVar12 = (**(code **)(*(long *)(pcVar22 + 8) + 0x18))(*(long *)pcVar22,&DAT_0017c8d0,2);
      if (cVar12 == '\0') {
        if (((byte)pcVar22[0x12] & 0x80) == 0) {
          pcStack_90 = (code *)0x65d005;
          cVar12 = (**(code **)(*(long *)(pcVar22 + 8) + 0x18))(*(long *)pcVar22," { ",3);
          if (cVar12 == '\0') {
            pcStack_90 = (code *)0x65d023;
            cVar12 = (**(code **)(*(long *)(pcVar22 + 8) + 0x18))(*(long *)pcVar22,&DAT_00158a28,4);
            if (cVar12 == '\0') {
              pcStack_90 = (code *)0x65d041;
              cVar12 = (**(code **)(*(long *)(pcVar22 + 8) + 0x18))(*(long *)pcVar22,": ",2);
              if (cVar12 == '\0') {
                pcStack_90 = (code *)0x65d055;
                cVar12 = FUN_0065db10((code *)((long)ppcVar27 + -0x44),pcVar22);
LAB_0065d1bf:
                pcStack_90 = (code *)0x65d1cf;
                uVar11 = (**(code **)(PTR_PTR_00715df0 + 8))(uVar33);
                bVar9 = 1;
                if (cVar12 != '\0') goto LAB_0065d65d;
                if (((byte)pcVar22[0x12] & 0x80) == 0) {
                  pcStack_90 = (code *)0x65d1fd;
                  cVar12 = (**(code **)(*(long *)(pcVar22 + 8) + 0x18))(*(long *)pcVar22,", ",2);
                  bVar9 = 1;
                  if (cVar12 != '\0') goto LAB_0065d65d;
                  pcStack_90 = (code *)0x65d21f;
                  cVar12 = (**(code **)(*(long *)(pcVar22 + 8) + 0x18))(*(long *)pcVar22,"kind",4);
                  if (cVar12 == '\0') {
                    pcStack_90 = (code *)0x65d23d;
                    cVar12 = (**(code **)(*(long *)(pcVar22 + 8) + 0x18))(*(long *)pcVar22,": ",2);
                    if (cVar12 == '\0') {
                      pcStack_90 = (code *)0x65d255;
                      cVar12 = FUN_0065dae0(uVar11,*(long *)pcVar22,*(long *)(pcVar22 + 8));
                      goto joined_r0x0065d576;
                    }
                  }
                }
                else {
                  *(code *)((long)ppcVar27 + -0x60) = (code)0x1;
                  iVar2 = *(int *)(pcVar22 + 4);
                  iVar6 = *(int *)(pcVar22 + 8);
                  iVar7 = *(int *)(pcVar22 + 0xc);
                  *(int *)((long)ppcVar27 + -0x40) = *(int *)pcVar22;
                  *(int *)((long)ppcVar27 + -0x3c) = iVar2;
                  *(int *)((long)ppcVar27 + -0x38) = iVar6;
                  *(int *)((long)ppcVar27 + -0x34) = iVar7;
                  *(code **)((long)ppcVar27 + -0x30) = (code *)((long)ppcVar27 + -0x60);
                  pcStack_90 = (code *)0x65d51a;
                  cVar12 = FUN_00659ae0((code *)((long)ppcVar27 + -0x40),"kind",4);
                  if (cVar12 == '\0') {
                    pcStack_90 = (code *)0x65d537;
                    cVar12 = FUN_00659ae0((code *)((long)ppcVar27 + -0x40),": ",2);
                    if (cVar12 == '\0') {
                      pcStack_90 = (code *)0x65d553;
                      cVar12 = FUN_0065dae0(uVar11,(code *)((long)ppcVar27 + -0x40),&DAT_0070ea08);
                      if (cVar12 == '\0') {
                        pcStack_90 = (code *)0x65d570;
                        cVar12 = FUN_00659ae0((code *)((long)ppcVar27 + -0x40),",\n",2);
joined_r0x0065d576:
                        bVar9 = 1;
                        if (cVar12 != '\0') goto LAB_0065d65d;
                        if (((byte)pcVar22[0x12] & 0x80) == 0) {
                          pcStack_90 = (code *)0x65d59c;
                          cVar12 = (**(code **)(*(long *)(pcVar22 + 8) + 0x18))
                                             (*(long *)pcVar22,", ",2);
                          bVar9 = 1;
                          if (cVar12 != '\0') goto LAB_0065d65d;
                          pcStack_90 = (code *)0x65d5be;
                          cVar12 = (**(code **)(*(long *)(pcVar22 + 8) + 0x18))
                                             (*(long *)pcVar22,&DAT_0017c8d2,7);
                          if (cVar12 == '\0') {
                            pcStack_90 = (code *)0x65d5dc;
                            cVar12 = (**(code **)(*(long *)(pcVar22 + 8) + 0x18))
                                               (*(long *)pcVar22,": ",2);
                            if (cVar12 == '\0') {
                              pcStack_90 = (code *)0x65d5f0;
                              cVar12 = FUN_0065da80((code *)((long)ppcVar27 + -0x44),
                                                    *(long *)pcVar22,*(long *)(pcVar22 + 8));
                              ppcVar25 = (code **)auStack_88;
                              goto joined_r0x0065d745;
                            }
                          }
                        }
                        else {
                          *(code *)((long)ppcVar27 + -0x19) = (code)0x1;
                          iVar2 = *(int *)(pcVar22 + 4);
                          iVar6 = *(int *)(pcVar22 + 8);
                          iVar7 = *(int *)(pcVar22 + 0xc);
                          *(int *)((long)ppcVar27 + -0x40) = *(int *)pcVar22;
                          *(int *)((long)ppcVar27 + -0x3c) = iVar2;
                          *(int *)((long)ppcVar27 + -0x38) = iVar6;
                          *(int *)((long)ppcVar27 + -0x34) = iVar7;
                          *(code **)((long)ppcVar27 + -0x30) = (code *)((long)ppcVar27 + -0x19);
                          pcStack_90 = (code *)0x65d6cb;
                          cVar12 = FUN_00659ae0((code *)((long)ppcVar27 + -0x40),&DAT_0017c8d2,7);
                          if (cVar12 == '\0') {
                            pcStack_90 = (code *)0x65d6e4;
                            cVar12 = FUN_00659ae0((code *)((long)ppcVar27 + -0x40),": ",2);
                            if (cVar12 == '\0') {
                              *(code **)((long)ppcVar27 + -0x68) = (code *)((long)ppcVar27 + -0x44);
                              *(code **)((long)ppcVar27 + -0x60) = (code *)((long)ppcVar27 + -0x68);
                              *(undefined1 **)((long)ppcVar27 + -0x58) = &LAB_0065dac0;
                              pcStack_90 = (code *)0x65d722;
                              cVar12 = FUN_00658980((code *)((long)ppcVar27 + -0x40),&DAT_0070ea08,
                                                    &DAT_00163007,(code *)((long)ppcVar27 + -0x60));
                              if (cVar12 == '\0') {
                                pcStack_90 = (code *)0x65d73f;
                                cVar12 = FUN_00659ae0((code *)((long)ppcVar27 + -0x40),",\n",2);
                                ppcVar25 = (code **)auStack_88;
                                goto joined_r0x0065d745;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                break;
              }
            }
          }
        }
        else {
          pcStack_90 = (code *)0x65d127;
          cVar12 = (**(code **)(*(long *)(pcVar22 + 8) + 0x18))(*(long *)pcVar22,&DAT_00179294,3);
          if (cVar12 == '\0') {
            *(code *)((long)ppcVar27 + -0x68) = (code)0x1;
            iVar2 = *(int *)(pcVar22 + 4);
            iVar6 = *(int *)(pcVar22 + 8);
            iVar7 = *(int *)(pcVar22 + 0xc);
            *(int *)((long)ppcVar27 + -0x60) = *(int *)pcVar22;
            *(int *)((long)ppcVar27 + -0x5c) = iVar2;
            *(int *)((long)ppcVar27 + -0x58) = iVar6;
            *(int *)((long)ppcVar27 + -0x54) = iVar7;
            *(code **)((long)ppcVar27 + -0x50) = (code *)((long)ppcVar27 + -0x68);
            *(long *)((long)ppcVar27 + -0x30) = *(long *)(pcVar22 + 0x10);
            *(code **)((long)ppcVar27 + -0x40) = (code *)((long)ppcVar27 + -0x60);
            *(undefined **)((long)ppcVar27 + -0x38) = &DAT_0070ea08;
            pcStack_90 = (code *)0x65d16e;
            cVar12 = FUN_00659ae0((code *)((long)ppcVar27 + -0x60),&DAT_00158a28,4);
            if (cVar12 == '\0') {
              pcStack_90 = (code *)0x65d18b;
              cVar12 = FUN_00659ae0((code *)((long)ppcVar27 + -0x60),": ",2);
              if (cVar12 == '\0') {
                pcStack_90 = (code *)0x65d1a0;
                cVar12 = FUN_0065db10((code *)((long)ppcVar27 + -0x44),
                                      (code *)((long)ppcVar27 + -0x40));
                if (cVar12 == '\0') {
                  pcStack_90 = (code *)0x65d1bf;
                  cVar12 = (**(code **)(*(long *)((long)ppcVar27 + -0x38) + 0x18))
                                     (*(long *)((long)ppcVar27 + -0x40),",\n",2);
                  goto LAB_0065d1bf;
                }
              }
            }
          }
        }
      }
      pcStack_90 = (code *)0x65cee0;
      (**(code **)(PTR_PTR_00715df0 + 8))((ulong)unaff_R14 >> 0x20);
      bVar9 = 1;
      goto LAB_0065d65d;
    case 3:
      uVar32 = 0xff;
      if ((ulong)unaff_R14 >> 0x20 < 0x2b) {
        uVar32 = uVar33;
      }
      pcStack_90 = (code *)0x65cf0f;
      cVar12 = (**(code **)(*(long *)(pcVar22 + 8) + 0x18))(*(long *)pcVar22,"Kind",4);
      bVar9 = 1;
      if (cVar12 != '\0') goto LAB_0065d65d;
      if (((byte)pcVar22[0x12] & 0x80) == 0) {
        pcStack_90 = (code *)0x65cf3b;
        cVar12 = (**(code **)(*(long *)(pcVar22 + 8) + 0x18))(*(long *)pcVar22,"(",1);
        if (cVar12 == '\0') {
          pcStack_90 = (code *)0x65cf6a;
          cVar12 = (**(code **)(*(long *)(pcVar22 + 8) + 0x18))
                             (*(long *)pcVar22,
                              &DAT_001934c0 + *(int *)(&DAT_001934c0 + (ulong)(uVar32 & 0xff) * 4),
                              *(undefined8 *)(&DAT_00193368 + (ulong)(uVar32 & 0xff) * 8));
joined_r0x0065d2dc:
          bVar9 = 1;
          if (cVar12 != '\0') goto LAB_0065d65d;
          ppcVar25 = (code **)auStack_88;
          lVar29 = *(long *)pcVar22;
          lVar17 = *(long *)(pcVar22 + 8);
          pcVar30 = ")";
          goto LAB_0065d4e5;
        }
      }
      else {
        pcStack_90 = (code *)0x65d27a;
        cVar12 = (**(code **)(*(long *)(pcVar22 + 8) + 0x18))(*(long *)pcVar22,&DAT_00179297,2);
        if (cVar12 == '\0') {
          *(code *)((long)ppcVar27 + -0x60) = (code)0x1;
          iVar2 = *(int *)(pcVar22 + 4);
          iVar6 = *(int *)(pcVar22 + 8);
          iVar7 = *(int *)(pcVar22 + 0xc);
          *(int *)((long)ppcVar27 + -0x40) = *(int *)pcVar22;
          *(int *)((long)ppcVar27 + -0x3c) = iVar2;
          *(int *)((long)ppcVar27 + -0x38) = iVar6;
          *(int *)((long)ppcVar27 + -0x34) = iVar7;
          *(code **)((long)ppcVar27 + -0x30) = (code *)((long)ppcVar27 + -0x60);
          pcStack_90 = (code *)0x65d2bb;
          cVar12 = FUN_00659ae0((code *)((long)ppcVar27 + -0x40),
                                &DAT_001936c8 + *(int *)(&DAT_001936c8 + (ulong)(uVar32 & 0xff) * 4)
                                ,*(undefined8 *)(&DAT_00193570 + (ulong)(uVar32 & 0xff) * 8));
          if (cVar12 == '\0') {
            pcStack_90 = (code *)0x65d2d8;
            cVar12 = FUN_00659ae0((code *)((long)ppcVar27 + -0x40),",\n",2);
            goto joined_r0x0065d2dc;
          }
        }
      }
    }
LAB_0065d65b:
    bVar9 = 1;
LAB_0065d65d:
    return (code *)((ulong)bVar9 & 0xffffffffffffff01);
  case (code)0x42:
  case (code)0x45:
    do {
      puVar16 = puVar13;
      puVar13 = param_6;
LAB_0065fc74:
      pcVar31 = pcVar31 + ((long)puVar13 - (long)puVar16);
      pcVar15 = pcVar15 + -1;
      if (pcVar15 == (code *)0x0) {
LAB_0065fcfc:
        pcVar35 = pcVar31 + (long)pcVar35;
        pcVar31 = *(code **)((long)ppcVar27 + -0x50);
        if (*(code **)((long)ppcVar27 + -0x48) < pcVar35) {
                    /* WARNING: Subroutine does not return */
          pcStack_90 = (code *)0x65fedc;
          FUN_0065a8a0(0,pcVar35,*(code **)((long)ppcVar27 + -0x48),
                       &PTR_s__rustc_48a229ceaefd4985c50990b14_0070ec78);
        }
        unaff_R14 = *(code **)((long)ppcVar27 + -0x30);
LAB_0065fd14:
        *(code **)((long)ppcVar27 + -0x48) = pcVar35;
        uVar14 = 0;
        *(code **)((long)ppcVar27 + -0x50) = pcVar31;
        *(code **)((long)ppcVar27 + -0x30) = unaff_R14;
        uVar28 = 0;
        if (unaff_R14 <= pcVar31) {
          uVar28 = (long)pcVar31 - (long)unaff_R14;
        }
        param_2 = (code *)(ulong)(*(uint *)((long)ppcVar27 + -0x38) & 0x1fffff);
        switch(*(uint *)((long)ppcVar27 + -0x38) >> 0x1d & 3) {
        case 1:
          uVar14 = uVar28 & 0xffffffff;
          break;
        case 2:
          uVar14 = (uVar28 & 0xffff) >> 1;
        }
        *(ulong *)((long)ppcVar27 + -0x38) = uVar28;
        pcVar35 = (code *)**(undefined8 **)((long)ppcVar27 + -0x40);
        pcVar22 = (code *)(*(undefined8 **)((long)ppcVar27 + -0x40))[1];
        *(ulong *)((long)ppcVar27 + -0x40) = uVar14;
        uVar33 = (int)uVar14 + 1;
        goto LAB_0065fdd0;
      }
      while (puVar13 == param_5) {
        if (pcVar15 == (code *)0x0) goto LAB_0065fcfc;
        pcVar35 = pcVar35 + param_3;
        unaff_R14 = unaff_R14 + ((long)pcVar22 - (long)pcVar15);
        if (puVar19 != (undefined *)0x0) {
          pcVar35 = pcVar35 + (long)puVar19;
          unaff_R14 = unaff_R14 + 1;
          pcVar15 = pcVar15 + -1;
          if (pcVar15 == (code *)0x0) {
            if (*(code **)((long)ppcVar27 + -0x48) < pcVar35) {
                    /* WARNING: Subroutine does not return */
              pcStack_90 = FUN_0065fef0;
              FUN_0065a8a0(0,pcVar35,*(code **)((long)ppcVar27 + -0x48),
                           &PTR_s__rustc_48a229ceaefd4985c50990b14_0070ec60);
            }
            unaff_R14 = *(code **)((long)ppcVar27 + -0x30);
            pcVar31 = *(code **)((long)ppcVar27 + -0x50);
            goto LAB_0065fd14;
          }
        }
        pcStack_90 = (code *)0x65fc48;
        FUN_0065e730();
        puVar13 = *(uint **)((long)ppcVar27 + -0x88);
        if (puVar13 == (uint *)0x0) {
          pcVar31 = *(code **)((long)ppcVar27 + -0x50);
          pcVar35 = *(code **)((long)ppcVar27 + -0x48);
          goto LAB_0065fd14;
        }
        param_3 = *(ulong *)((long)ppcVar27 + -0x80);
        puVar19 = *(undefined **)((long)ppcVar27 + -0x70);
        pcVar31 = (code *)0x0;
        pcVar22 = pcVar15;
        param_5 = (uint *)((long)puVar13 + param_3);
      }
      bVar9 = (byte)*puVar13;
      param_6 = (uint *)(ulong)bVar9;
      if (-1 < (char)bVar9) {
        puVar16 = puVar13;
        puVar13 = (uint *)((long)puVar13 + 1);
        goto LAB_0065fc74;
      }
      if (0xdf < bVar9) {
code_r0x0065fc99:
        puVar16 = puVar13;
        puVar13 = (uint *)((long)puVar13 + (4 - (ulong)((byte)param_6 < 0xf0)));
        goto LAB_0065fc74;
      }
      param_6 = (uint *)((long)puVar13 + 2);
    } while( true );
  case (code)0x43:
    puVar19 = &UNK_0015debf;
    goto code_r0x0065fc99;
  case (code)0x44:
    return pcVar15;
  case (code)0x46:
    goto code_r0x0065fdf0;
  case (code)0x47:
    goto code_r0x0065fe94;
  case (code)0x48:
    ppcVar25 = &pcStack_90;
    pcStack_90 = (code *)ppcVar27;
    cVar12 = '\x04';
    do {
      ppcVar27 = (code **)((long)ppcVar27 + -8);
      ppcVar25 = ppcVar25 + -1;
      *ppcVar25 = *ppcVar27;
      cVar12 = cVar12 + -1;
    } while ('\0' < cVar12);
    puStack_b8 = (undefined1 *)&pcStack_90;
    puVar26 = auStack_8c00;
    uVar14 = (ulong)(uint)(int)(short)pcVar15;
    ppcVar27 = &pcStack_90;
code_r0x0065fe07:
    *(ulong *)((long)ppcVar27 + -0x60) = uVar14;
    *(long *)((long)ppcVar27 + -0x58) = *(long *)((long)ppcVar27 + -0x48);
    do {
      do {
        *(undefined8 *)(puVar26 + -8) = 0x65fe30;
        FUN_0065e730((code *)((long)ppcVar27 + -0x88),(code *)((long)ppcVar27 + -0x60));
        lVar29 = *(long *)((long)ppcVar27 + -0x88);
        if (lVar29 == 0) {
          uVar14 = *(ulong *)((long)ppcVar27 + -0x50);
          uVar28 = *(ulong *)((long)ppcVar27 + -0x30);
          if (uVar14 <= *(ulong *)((long)ppcVar27 + -0x30)) {
            uVar28 = uVar14;
          }
          param_1 = (uint *)(ulong)(uint)(((int)*(long *)((long)ppcVar27 + -0x40) + (int)uVar28) -
                                         (int)uVar14);
          unaff_R14 = (code *)0xffff;
          goto LAB_0065fe90;
        }
        lVar17 = *(long *)((long)ppcVar27 + -0x80);
        lVar5 = *(long *)((long)ppcVar27 + -0x70);
        unaff_R14 = *(code **)(pcVar22 + 0x18);
        *(undefined8 *)(puVar26 + -8) = 0x65fe4e;
        cVar12 = (*unaff_R14)(pcVar35,lVar29,lVar17);
        if (cVar12 != '\0') goto LAB_0065fde3;
      } while (lVar5 == 0);
      param_3 = 3;
code_r0x0065fe5c:
      *(undefined8 *)(puVar26 + -8) = 0x65fe69;
      cVar12 = (*unaff_R14)(pcVar35,&DAT_0018d48f,param_3);
    } while (cVar12 == '\0');
    goto LAB_0065fde3;
  case (code)0x49:
    uVar33 = (int)pcVar15 + *(int *)pcVar15;
    *(char *)(ulong)uVar33 = *(char *)(ulong)uVar33 + (char)uVar33;
    puVar26 = auStack_88;
    goto code_r0x0065fe5c;
  case (code)0x4a:
  case (code)0x4d:
    *(int *)((long)ppcVar27 + -0xa0) = (int)param_3;
    if (((ulong)pcVar22 & 0x8000000) == 0) goto LAB_006608fc;
    *(ulong *)((long)ppcVar27 + -0x50) = (ulong)*(ushort *)(param_2 + 0x14);
    pcVar35 = (code *)(ulong)(-0x41 < *in_R11);
    if (unaff_R14 != (code *)0x1) {
      param_3 = 0;
      bVar37 = SBORROW1(in_R11[1],-0x40);
      bVar36 = (char)(in_R11[1] + '@') < '\0';
      goto code_r0x00660803;
    }
    goto LAB_0066081c;
  case (code)0x4b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x4c:
    puVar16 = (uint *)(&UNK_0015deed + uVar14);
    bVar37 = SCARRY4(*puVar16,uVar33);
    *puVar16 = *puVar16 + uVar33;
    bVar36 = (int)*puVar16 < 0;
                    /* WARNING (jumptable): Read-only address (ram,0x0015de3c) is written */
                    /* WARNING: Read-only address (ram,0x0015de3c) is written */
    DAT_0015de3c = 0xb;
    if ((POPCOUNT(*puVar16 & 0xff) & 1U) == 0) {
      *(byte *)puVar13 = (byte)*puVar13 >> 5 | (byte)*puVar13 << 3;
      return pcVar15;
    }
code_r0x00660803:
    pcVar35 = pcVar35 + CONCAT71((int7)(param_3 >> 8),bVar37 == bVar36);
    if (unaff_R14 != (code *)0x2) {
      pcVar35 = pcVar35 + (-0x41 < in_R11[2]);
    }
LAB_0066081c:
    uVar14 = 0x14;
    if (cVar12 != '\0') {
      if (pcVar31 == (code *)0x0) {
        uVar14 = 1;
      }
      else {
        uVar33 = 10;
        pcVar21 = (code *)((ulong)pcVar31 / 10000000000);
        if ((ulong)pcVar31 >> 10 < 0x9502f9) {
          uVar33 = 0;
          pcVar21 = pcVar31;
        }
        if ((code *)0x1869f < pcVar21) {
          pcVar21 = (code *)((ulong)pcVar21 / 100000);
          uVar33 = uVar33 | 5;
        }
        iVar2 = (int)pcVar21;
        uVar14 = (ulong)(((iVar2 + 0x7d8f0U & iVar2 + 0xdfc18U ^ iVar2 + 0x7ff9cU & iVar2 + 0x5fff6U
                          ) >> 0x11) + uVar33 + 1);
      }
    }
    uVar28 = (ulong)param_5 & 0xffff;
    if ((int)puVar13 == 0) {
      uVar28 = in_R10;
    }
    pcVar35 = pcVar35 + (long)param_6 + uVar28 + 1 + uVar14;
    if (pcVar35 < *(code **)((long)ppcVar27 + -0x50)) {
      uVar33 = (int)*(code **)((long)ppcVar27 + -0x50) - (int)pcVar35;
      *(uint *)((long)ppcVar27 + -0x3c) = uVar33;
      switch((uint)((ulong)pcVar22 >> 0x1d) & 3) {
      default:
        uVar14 = 0;
        break;
      case 1:
        uVar14 = (ulong)uVar33;
        break;
      case 2:
        uVar14 = ((ulong)uVar33 & 0xffff) >> 1;
      }
      uVar33 = (uint)pcVar22 & 0x1fffff;
      lVar29 = *(long *)param_2;
      *(code **)((long)ppcVar27 + -0x60) = param_2;
      lVar17 = *(long *)(param_2 + 8);
      *(ulong *)((long)ppcVar27 + -0x58) = uVar14;
      uVar32 = (int)uVar14 + 1;
      while (uVar34 = (short)uVar32 - 1, uVar32 = (uint)uVar34, uVar34 != 0) {
        pcStack_90 = (code *)0x66095f;
        cVar12 = (**(code **)(lVar17 + 0x20))(lVar29,uVar33);
        if (cVar12 != '\0') {
          return (code *)0x1;
        }
      }
      pcStack_90 = (code *)0x660977;
      cVar12 = FUN_006609e0((code *)((long)ppcVar27 + -200),*(long *)((long)ppcVar27 + -0x60));
      if (cVar12 != '\0') {
        return (code *)0x1;
      }
      lVar5 = *(long *)((long)ppcVar27 + -0x58);
      *(int *)((long)ppcVar27 + -0x3c) = *(int *)((long)ppcVar27 + -0x3c) - (int)lVar5;
      iVar2 = *(int *)((long)ppcVar27 + -0x50);
      uVar34 = 0xffff;
      do {
        if ((ushort)((((short)lVar5 + (short)pcVar35) - (short)iVar2) + uVar34) == -1) {
          uVar34 = (ushort)*(int *)((long)ppcVar27 + -0x3c);
          break;
        }
        pcStack_90 = (code *)0x6609b4;
        cVar12 = (**(code **)(lVar17 + 0x20))(lVar29,uVar33);
        uVar34 = uVar34 + 1;
      } while (cVar12 == '\0');
      return (code *)(ulong)(uVar34 < *(ushort *)((long)ppcVar27 + -0x3c));
    }
LAB_006608fc:
    pcStack_90 = (code *)0x66090b;
    pcVar35 = (code *)FUN_006609e0((code *)((long)ppcVar27 + -200),param_2);
                    /* WARNING: Read-only address (ram,0x0015de3c) is written */
                    /* WARNING: Read-only address (ram,0x0066a02f) is written */
    return pcVar35;
  case (code)0x4e:
  case (code)0x4f:
  case (code)0x50:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  cVar1 = param_2[0x50];
  *(code **)param_1 = pcVar22;
  *(uint **)(param_1 + 2) = local_50;
  *(code **)(param_1 + 4) = pcVar22;
  *(code **)(param_1 + 6) = pcVar35;
  *(uint **)(param_1 + 8) = local_58;
  *(code **)(param_1 + 10) = pcVar35;
  *(code *)(param_1 + 0xc) = cVar10;
  *(code *)((long)param_1 + 0x31) = uStack_7f;
  *(undefined4 *)((long)param_1 + 0x32) = uStack_7e;
  *(undefined2 *)((long)param_1 + 0x36) = uStack_7a;
  *(code **)(param_1 + 0xe) = pcStack_78;
  *(code **)(param_1 + 0x10) = pcStack_70;
  *(code **)(param_1 + 0x12) = pcStack_68;
  *(code *)(param_1 + 0x14) = cVar1;
  return (code *)(ulong)(byte)cVar1;
  while( true ) {
    pcVar31 = *(code **)(pcVar22 + 0x20);
    *(undefined8 *)(puVar26 + -8) = 0x65fea3;
    cVar12 = (*pcVar31)(pcVar35,(ulong)param_2 & 0xffffffff);
    uVar33 = (int)unaff_R14 + 1;
    unaff_R14 = (code *)(ulong)uVar33;
    uVar34 = (ushort)uVar33;
    if (cVar12 != '\0') break;
LAB_0065fe90:
    pcVar15 = (code *)(ulong)(uint)((int)param_1 + (int)unaff_R14);
    puVar8 = puVar26;
code_r0x0065fe94:
    puVar26 = puVar8;
    if ((short)pcVar15 == -1) {
      uVar34 = (ushort)*(long *)((long)ppcVar27 + -0x38);
      break;
    }
  }
  pcVar15 = (code *)(ulong)(uVar34 < *(ushort *)((long)ppcVar27 + -0x38));
  goto code_r0x0065fdf0;
  while( true ) {
    pcStack_90 = (code *)0x65fddf;
    cVar12 = (**(code **)(pcVar22 + 0x20))(pcVar35,param_2);
    if (cVar12 != '\0') break;
LAB_0065fdd0:
    uVar34 = (short)uVar33 - 1;
    uVar33 = (uint)uVar34;
    if (uVar34 == 0) {
      *(ulong *)((long)ppcVar27 + -0x38) =
           (ulong)(uint)((int)*(long *)((long)ppcVar27 + -0x38) - *(int *)((long)ppcVar27 + -0x40));
      uVar14 = *(ulong *)((long)ppcVar27 + -0x68);
      goto code_r0x0065fe07;
    }
  }
LAB_0065fde3:
  pcVar15 = (code *)0x1;
code_r0x0065fdf0:
  return pcVar15;
}

