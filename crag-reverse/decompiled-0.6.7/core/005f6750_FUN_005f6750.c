// FUN_005f6750

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0060bcb1) overlaps instruction at (ram,0x0060bcad)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f6750(undefined2 *param_1)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char cVar5;
  byte bVar6;
  undefined1 uVar7;
  uint uVar8;
  ulong uVar9;
  byte *__dest;
  undefined7 uVar15;
  long lVar10;
  byte *__dest_00;
  undefined4 *puVar11;
  undefined8 *puVar12;
  char *pcVar13;
  void *pvVar14;
  undefined8 uVar16;
  ulong extraout_RDX;
  undefined4 *puVar17;
  void *unaff_RBP;
  undefined8 uVar18;
  undefined8 uVar19;
  char *unaff_R12;
  byte *unaff_R13;
  undefined8 uVar20;
  size_t unaff_R14;
  byte *unaff_R15;
  long in_FS_OFFSET;
  bool bVar21;
  undefined1 auVar22 [16];
  undefined1 auStack_7ffffffe [2147483526];
  undefined4 uStack_78;
  undefined1 uStack_74;
  int local_70 [2];
  byte local_68;
  void *pvStack_60;
  undefined1 auStack_58 [8];
  undefined2 *local_50;
  byte *local_48;
  undefined2 *puStack_40;
  char local_38;
  undefined7 uStack_37;
  byte *local_30;
  undefined2 *puStack_28;
  void *local_20;
  undefined1 auStack_18 [8];
  
  __dest_00 = (byte *)local_70;
  FUN_005e5370();
  puVar17 = &uStack_78;
  puVar11 = &uStack_78;
  if (local_70[0] != 2) {
    *(undefined1 *)param_1 = 0;
    if (0 < (long)local_50) {
      free(local_48);
    }
    if (0 < CONCAT71(uStack_37,local_38)) {
      free(local_30);
    }
    if (local_20 == (void *)0x0) {
                    /* WARNING: Read-only address (ram,0x0015ca33) is written */
                    /* WARNING: Read-only address (ram,0x0015ca83) is written */
      return;
    }
                    /* try { // try from 005f67be to 005f67c5 has its CatchHandler @ 005f6944 */
    FUN_00280a50(local_20);
    free(local_20);
    return;
  }
  uVar9 = (ulong)*(int *)(&DAT_0015ca74 + (ulong)local_68 * 4);
  bVar21 = 0xffffffffffea358b < uVar9;
  __dest = &DAT_0015ca74 + uVar9;
  bVar6 = (byte)__dest;
  uVar15 = (undefined7)((ulong)__dest >> 8);
  switch(local_68) {
  case 0:
    *(undefined1 *)param_1 = 0;
    return;
  case 1:
    *param_1 = 1;
    return;
  case 2:
    *(undefined8 *)(param_1 + 4) = 0;
    *(undefined8 *)(param_1 + 8) = 1;
    *(undefined8 *)(param_1 + 0xc) = 0;
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = 4;
    return;
  case 3:
    if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
      auVar22 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
    }
    else {
      auVar22 = FUN_006d1ac0();
      *(long *)(in_FS_OFFSET + -0x10) = auVar22._8_8_;
      *(undefined1 *)(in_FS_OFFSET + -8) = 1;
    }
    *(long *)(in_FS_OFFSET + -0x18) = auVar22._0_8_ + 1;
    *(undefined8 *)(param_1 + 0x1c) = 0;
    *(undefined8 *)(param_1 + 0x20) = 1;
    *(undefined8 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined1 **)(param_1 + 4) = &DAT_00152dd0;
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 0xc) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined1 (*) [16])(param_1 + 0x14) = auVar22;
    *param_1 = 3;
    return;
  case 4:
    if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
      auVar22 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
    }
    else {
      auVar22 = FUN_006d1ac0();
      *(long *)(in_FS_OFFSET + -0x10) = auVar22._8_8_;
      *(undefined1 *)(in_FS_OFFSET + -8) = 1;
    }
    *(long *)(in_FS_OFFSET + -0x18) = auVar22._0_8_ + 1;
    *(undefined8 *)(param_1 + 0x1c) = 0;
    *(undefined8 *)(param_1 + 0x20) = 1;
    *(undefined8 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined1 **)(param_1 + 4) = &DAT_00152dd0;
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 0xc) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined1 (*) [16])(param_1 + 0x14) = auVar22;
    *param_1 = 0x202;
    return;
  case 5:
    uVar8 = (uint)unaff_R12 & 3;
    unaff_R12 = (char *)(ulong)uVar8;
    switch(uVar8) {
    case 0:
      if (unaff_R15[0x10] != 0) {
        return;
      }
      goto LAB_005f8793;
    case 1:
      bVar6 = unaff_R15[0x1f];
      break;
    case 2:
      uVar9 = CONCAT44(PTR_PTR_00715df0._4_4_,(uint)PTR_PTR_00715df0);
      goto code_r0x005f8748;
    case 3:
      bVar6 = (byte)((ulong)unaff_R15 >> 0x20);
    }
joined_r0x005f875d:
    if (bVar6 == 0) {
LAB_005f8793:
      uStack_78 = 0x1ff;
      uStack_74 = 1;
      lVar10 = FUN_006c2660(&uStack_78);
      if ((lVar10 == 0) && (lVar10 = FUN_006cf280(), lVar10 == 0)) {
        if ((1 < (int)unaff_R12 - 2U) && (unaff_R12 != (char *)0x0)) {
          (**(code **)(unaff_R15 + 0x17))(unaff_R15 + -1);
        }
      }
      else if ((1 < (int)unaff_R12 - 2U) && (unaff_R12 != (char *)0x0)) {
        (**(code **)(unaff_R15 + 0x17))(unaff_R15 + -1);
      }
    }
                    /* WARNING: Read-only address (ram,0x0015ca33) is written */
                    /* WARNING: Read-only address (ram,0x0015ca83) is written */
    return;
  case 6:
    return;
  case 7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 8:
    uVar9 = (ulong)(uint)PTR_PTR_00715df0;
code_r0x005f8748:
    bVar6 = (**(code **)(uVar9 + 8))((ulong)unaff_R15 >> 0x20);
    goto joined_r0x005f875d;
  case 9:
    pcVar13 = (char *)((ulong)__dest & 0xffffffffffffff50);
    *pcVar13 = *pcVar13 + (char)pcVar13;
    *pcVar13 = *pcVar13 + (char)pcVar13;
    puStack_40 = puStack_28;
    local_50 = (undefined2 *)CONCAT71(uStack_37,local_38);
    local_48 = local_30;
    goto LAB_00605b21;
  case 10:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb:
    goto code_r0x00605898;
  case 0xc:
    *__dest = *__dest + bVar6;
    FUN_002d0f10(&local_50);
    goto LAB_00605b21;
  case 0xd:
    puVar17 = (undefined4 *)(extraout_RDX & 0xffffffff);
    *__dest = *__dest + bVar6 + bVar21;
    if (__dest == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
      *(undefined **)((long)puVar17 + -8) = &UNK_00605ca8;
      FUN_006516ab(1);
    }
    *(undefined8 *)((long)puVar17 + -8) = 0x605898;
    memcpy(__dest,param_1,unaff_R14);
    unaff_R13 = __dest;
code_r0x00605898:
    *(undefined1 *)((long)puVar17 + 0x20) = 3;
    *(size_t *)((long)puVar17 + 0x28) = unaff_R14;
    *(byte **)((long)puVar17 + 0x30) = unaff_R13;
    *(size_t *)((long)puVar17 + 0x38) = unaff_R14;
    *(undefined8 *)((long)puVar17 + -8) = 0x60597e;
    FUN_00553560((undefined1 *)((long)puVar17 + 0x40),(undefined1 *)((long)puVar17 + 0x80),
                 (undefined1 *)((long)puVar17 + 8),(undefined1 *)((long)puVar17 + 0x20));
    if (*(char *)((long)puVar17 + 0x40) != -1) {
      *(undefined1 **)((long)puVar17 + -8) = &LAB_0060598f;
      FUN_00281130((undefined1 *)((long)puVar17 + 0x40));
    }
    if (*(long *)(unaff_R12 + 0x118) != -1) {
      uVar20 = 7;
      *(undefined8 *)((long)puVar17 + -8) = 0x6059af;
      puVar11 = malloc(7);
      if (puVar11 == (undefined4 *)0x0) goto LAB_00605bb4;
      *(undefined4 *)((long)puVar11 + 3) = 0x736c6961;
      *puVar11 = 0x61746564;
      *(undefined8 *)((long)puVar17 + 8) = 7;
      *(undefined4 **)((long)puVar17 + 0x10) = puVar11;
      *(undefined8 *)((long)puVar17 + 0x18) = 7;
      uVar20 = *(undefined8 *)(unaff_R12 + 0x120);
      uVar2 = *(undefined8 *)(unaff_R12 + 0x128);
      *(undefined8 *)((long)puVar17 + -8) = 0x6059f9;
      FUN_002d0f10((undefined1 *)((long)puVar17 + 0x40),uVar20,uVar2);
      *(undefined8 *)((long)puVar17 + 0x38) = *(undefined8 *)((long)puVar17 + 0x50);
      *(undefined8 *)((long)puVar17 + 0x28) = *(undefined8 *)((long)puVar17 + 0x40);
      *(undefined8 *)((long)puVar17 + 0x30) = *(undefined8 *)((long)puVar17 + 0x48);
      *(undefined1 *)((long)puVar17 + 0x20) = 4;
      *(undefined8 *)((long)puVar17 + -8) = 0x605a2e;
      FUN_00553560((undefined1 *)((long)puVar17 + 0x40),(undefined1 *)((long)puVar17 + 0x80),
                   (undefined1 *)((long)puVar17 + 8),(undefined1 *)((long)puVar17 + 0x20));
      if (*(char *)((long)puVar17 + 0x40) != -1) {
        *(undefined1 **)((long)puVar17 + -8) = &LAB_00605a3f;
        FUN_00281130((undefined1 *)((long)puVar17 + 0x40));
      }
    }
    uVar20 = 0xe;
    *(undefined8 *)((long)puVar17 + -8) = 0x605a50;
    puVar12 = malloc(0xe);
    if (puVar12 == (undefined8 *)0x0) {
LAB_00605bb4:
                    /* WARNING: Subroutine does not return */
      *(undefined **)((long)puVar17 + -8) = &UNK_00605bc1;
      FUN_006516ab(1,uVar20);
    }
    *(undefined8 *)((long)puVar12 + 6) = 0x726f7272655f6d61;
    *puVar12 = 0x6d61657274737075;
    *(undefined8 *)((long)puVar17 + 8) = 0xe;
    *(undefined8 **)((long)puVar17 + 0x10) = puVar12;
    *(undefined8 *)((long)puVar17 + 0x18) = 0xe;
    *(undefined8 *)((long)puVar17 + 0x38) = *(undefined8 *)((long)puVar17 + 0x90);
    *(undefined8 *)((long)puVar17 + 0x28) = *(undefined8 *)((long)puVar17 + 0x80);
    *(undefined8 *)((long)puVar17 + 0x30) = *(undefined8 *)((long)puVar17 + 0x88);
    *(undefined1 *)((long)puVar17 + 0x20) = 5;
    *(undefined8 *)((long)puVar17 + -8) = 0x605ac3;
    FUN_00553560((undefined1 *)((long)puVar17 + 0x40),(undefined1 *)((long)puVar17 + 0x60),
                 (undefined1 *)((long)puVar17 + 8),(undefined1 *)((long)puVar17 + 0x20));
    if (*(char *)((long)puVar17 + 0x40) != -1) {
      *(undefined8 *)((long)puVar17 + -8) = 0x605ad8;
      FUN_00281130((undefined1 *)((long)puVar17 + 0x40));
    }
    goto LAB_00605b50;
  case 0xe:
    out((short)extraout_RDX,(uint)__dest);
    if (__dest != (byte *)0x0) {
      pcVar13 = (char *)((long)&UINT_0015c9f8 + uVar9 + 1);
      *pcVar13 = *pcVar13 + 's';
      *__dest_00 = *__dest_00 >> 4 | *__dest_00 << 4;
      __dest_00 = (byte *)CONCAT71(uVar15,3);
      *__dest_00 = *__dest_00 + 3;
      unaff_R15 = __dest_00;
    }
    memcpy(__dest_00,unaff_R12,(size_t)param_1);
    local_50 = param_1;
    local_48 = unaff_R15;
    puStack_40 = param_1;
LAB_00605b21:
    auStack_58[0] = SUB81(unaff_RBP,0);
    FUN_00553560(&local_38,auStack_18,local_70,auStack_58);
    puVar17 = &uStack_78;
    if (local_38 != -1) {
      FUN_00281130(&local_38);
      puVar17 = &uStack_78;
    }
LAB_00605b50:
    puVar1 = *(undefined1 **)((long)puVar17 + 0xa0);
    *(undefined8 *)(puVar1 + 0x18) = *(undefined8 *)((long)puVar17 + 0x70);
    uVar20 = *(undefined8 *)((long)puVar17 + 0x68);
    *(undefined8 *)(puVar1 + 8) = *(undefined8 *)((long)puVar17 + 0x60);
    *(undefined8 *)(puVar1 + 0x10) = uVar20;
    *puVar1 = 5;
    return;
  case 0xf:
  case 0x1c:
  case 0x25:
    pcVar13 = (char *)((long)&UINT_0015c9f4 + uVar9 + 3);
    *pcVar13 = (*pcVar13 + -0x74) - bVar21;
    *(int *)__dest_00 = *(int *)__dest_00 + -1;
    *__dest = *__dest + bVar6;
    UNK_0015ca83 = bVar6;
                    /* WARNING (jumptable): Read-only address (ram,0x0015ca83) is written */
                    /* WARNING: Read-only address (ram,0x0015ca83) is written */
code_r0x0060bc8c:
    __dest = (byte *)((ulong)unaff_R13 & 0xffff);
    unaff_R12 = &DAT_0016fb71;
    goto code_r0x0060bc97;
  case 0x10:
    puVar11 = &uStack_78;
    break;
  default:
    unaff_R15 = &DAT_00000011;
    puVar11 = (undefined4 *)&DAT_0016fb60;
    break;
  case 0x12:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x13:
    *__dest = *__dest | bVar6;
    *__dest = *__dest + bVar6;
  case 0x77:
    unaff_R12 = "INTERNALTooLarge";
    unaff_R15 = &DAT_00000008;
    puVar11 = &uStack_78;
    break;
  case 0x18:
    cVar5 = bVar6 + *__dest + bVar21;
    pcVar13 = (char *)CONCAT71(uVar15,cVar5);
    *pcVar13 = *pcVar13 + cVar5;
    puVar11 = &uStack_78;
    break;
  case 0x2c:
    uVar8 = (uint)__dest | 0x6348ffb5;
    __dest = (byte *)(ulong)CONCAT31((int3)(uVar8 >> 8),(char)uVar8 + -0x7f);
    goto code_r0x0060bcad;
  case 0x72:
    unaff_R12 = &DAT_0016fb55;
    unaff_R15 = &DAT_0000000b;
    puVar11 = &uStack_78;
    break;
  case 0x73:
    goto code_r0x0060bca2;
  case 0x74:
    cVar5 = in((short)extraout_RDX);
    pcVar13 = (char *)CONCAT71(uVar15,cVar5);
    if ((POPCOUNT((ulong)__dest & 0xff) & 1U) == 0) {
      unaff_R15 = (byte *)(CONCAT71(uVar15,cVar5) & 0xffffffffffffff10);
      if (unaff_R15 != (byte *)0xffffffffffffffff) goto LAB_0060bd80;
      goto code_r0x0060bc8c;
    }
                    /* WARNING (jumptable): Read-only address (ram,0x0015ca33) is written */
                    /* WARNING: Read-only address (ram,0x0015ca33) is written */
    _UNK_0015ca33 = 0x48cc5701;
    *pcVar13 = *pcVar13 + cVar5 + bVar21;
    *pcVar13 = *pcVar13 + cVar5;
    puVar11 = &uStack_78;
    break;
  case 0x76:
  case 0x90:
code_r0x0060bc97:
    unaff_R15 = &DAT_00000007;
    __dest = (byte *)(ulong)((int)__dest - 400);
code_r0x0060bca2:
    puVar11 = &uStack_78;
    if ((uint)__dest < 0x82) {
code_r0x0060bcad:
                    /* WARNING: Could not recover jumptable at 0x0060bcbb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((long)&switchD_0060bcbb::switchdataD_0015cab0 +
                (long)(int)(&switchD_0060bcbb::switchdataD_0015cab0)[(long)__dest]))();
      return;
    }
    break;
  case 0x91:
  case 0x92:
  case 0x94:
  case 0x95:
  case 0xa8:
  case 0xaa:
  case 0xaf:
  case 0xb1:
  case 0xb4:
  case 0xc3:
  case 0xc4:
  case 0xc6:
  case 0xe5:
  case 0xe8:
    *(char *)(uVar9 - 0x3669f5ab) = *(char *)(uVar9 - 0x3669f5ab) + bVar6;
    bRam000000000d048c62 = bRam000000000d048c62 | 0x81;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x93:
  case 0x96:
  case 0x97:
  case 0x98:
  case 0x99:
  case 0x9a:
  case 0x9b:
  case 0x9c:
  case 0x9d:
  case 0x9e:
  case 0x9f:
  case 0xa0:
  case 0xa1:
  case 0xa2:
  case 0xa3:
  case 0xa4:
  case 0xa5:
  case 0xa6:
  case 0xa7:
  case 0xa9:
  case 0xab:
  case 0xac:
  case 0xad:
  case 0xae:
  case 0xb0:
  case 0xb2:
  case 0xb3:
  case 0xb5:
  case 0xb6:
  case 0xb7:
  case 0xb8:
  case 0xb9:
  case 0xba:
  case 0xbb:
  case 0xbc:
  case 0xbd:
  case 0xbe:
  case 0xbf:
  case 0xc0:
  case 0xc1:
  case 0xc2:
  case 0xc5:
  case 199:
  case 200:
  case 0xc9:
  case 0xca:
  case 0xcb:
  case 0xcc:
  case 0xcd:
  case 0xce:
  case 0xcf:
  case 0xd0:
  case 0xd1:
  case 0xd2:
  case 0xd3:
  case 0xd4:
  case 0xd5:
  case 0xd6:
  case 0xd7:
  case 0xd8:
  case 0xd9:
  case 0xda:
  case 0xdb:
  case 0xdc:
  case 0xdd:
  case 0xde:
  case 0xdf:
  case 0xe0:
  case 0xe1:
  case 0xe2:
  case 0xe3:
  case 0xe4:
  case 0xe6:
  case 0xe7:
  case 0xe9:
  case 0xea:
  case 0xeb:
  case 0xec:
  case 0xed:
  case 0xee:
  case 0xef:
  case 0xf0:
  case 0xf1:
  case 0xf2:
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
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined8 *)((long)puVar11 + -8) = 0x60bd60;
  pvVar14 = malloc((size_t)unaff_R15);
  if (pvVar14 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    *(undefined1 **)((long)puVar11 + -8) = &LAB_0060c072;
    FUN_006516ab(1,unaff_R15);
  }
  *(undefined8 *)((long)puVar11 + -8) = 0x60bd7b;
  memcpy(pvVar14,unaff_R12,(size_t)unaff_R15);
  *(byte **)((long)puVar11 + 0x20) = unaff_R15;
  pvStack_60 = pvVar14;
LAB_0060bd80:
  if (0 < *(long *)((long)puVar11 + 0xb0)) {
    *(undefined8 *)((long)puVar11 + -8) = 0x60bd99;
    free(*(void **)((long)puVar11 + 0xb8));
  }
  *(byte **)((long)puVar11 + 0xb0) = unaff_R15;
  *(void **)((long)puVar11 + 0xb8) = pvStack_60;
  *(undefined8 *)((long)puVar11 + 0xc0) = *(undefined8 *)((long)puVar11 + 0x20);
  uVar20 = *(undefined8 *)((long)puVar11 + 0x230);
  uVar2 = *(undefined8 *)((long)puVar11 + 0x238);
  *(undefined8 *)((long)puVar11 + -8) = 0x60bdd1;
  bVar6 = FUN_00615750(uVar20,uVar2);
  *(byte *)((long)puVar11 + 0x215) = bVar6;
  *(undefined1 *)((long)puVar11 + 0x216) = *(undefined1 *)((long)puVar11 + 0x30);
  uVar19 = 0;
  uVar18 = 0;
  if (*(long *)((long)puVar11 + 0xb0) != -1) {
    uVar18 = *(undefined8 *)((long)puVar11 + 0xb8);
  }
  uVar16 = 0;
  if (*(long *)((long)puVar11 + 200) != -1) {
    uVar16 = *(undefined8 *)((long)puVar11 + 0xd0);
  }
  *(undefined8 *)((long)puVar11 + 0x218) = uVar2;
  *(undefined8 *)((long)puVar11 + 0x30) = uVar20;
  if (*(long *)((long)puVar11 + 0x170) != -1) {
    uVar19 = *(undefined8 *)((long)puVar11 + 0x178);
  }
  *(ulong *)((long)puVar11 + -8) = (ulong)bVar6;
  *(ulong *)((long)puVar11 + -0x10) = (ulong)*(byte *)((long)puVar11 + 0x214);
  *(undefined8 *)((long)puVar11 + -0x18) = 0x60be61;
  auVar22 = FUN_0060db30((ulong)unaff_R13 & 0xffffffff,uVar18,*(undefined8 *)((long)puVar11 + 0xc0),
                         uVar16,*(undefined8 *)((long)puVar11 + 0xd8),uVar19);
  *(undefined8 *)((long)puVar11 + 0x20) = *(undefined8 *)((long)puVar11 + 0x228);
  *(undefined8 *)((long)puVar11 + -8) = 0x60be93;
  memcpy((undefined1 *)((long)puVar11 + 0x240),(undefined1 *)((long)puVar11 + 0xa0),0x178);
  *(undefined8 *)((long)puVar11 + -8) = 0x60be9e;
  pvVar14 = malloc(0x178);
  if (pvVar14 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    *(undefined **)((long)puVar11 + -8) = &UNK_0060c054;
    FUN_006517b2(8,0x178);
  }
  *(undefined8 *)((long)puVar11 + -8) = 0x60bec0;
  memcpy(pvVar14,(undefined1 *)((long)puVar11 + 0xa0),0x178);
  *(short *)((long)puVar11 + 0x298) = (short)unaff_R13;
  *(undefined8 *)((long)puVar11 + 0x260) = 0xffffffffffffffff;
  *(undefined1 (*) [16])((long)puVar11 + 0x268) = auVar22;
  *(undefined8 *)((long)puVar11 + 0x278) = *(undefined8 *)((long)puVar11 + 0x20);
  *(undefined8 *)((long)puVar11 + 0x280) = *(undefined8 *)((long)puVar11 + 0x30);
  *(undefined8 *)((long)puVar11 + 0x288) = *(undefined8 *)((long)puVar11 + 0x218);
  *(undefined1 *)((long)puVar11 + 0x29c) = 0;
  *(undefined2 *)((long)puVar11 + 0x29a) = 0x202;
  *(undefined8 *)((long)puVar11 + 0x240) = 0;
  *(undefined8 *)((long)puVar11 + 0x250) = 0;
  *(void **)((long)puVar11 + 0x290) = pvVar14;
  *(undefined8 *)((long)puVar11 + -8) = 0x60bf51;
  uVar7 = FUN_004ad7e0((undefined1 *)((long)puVar11 + 0x240));
  *(undefined1 *)((long)puVar11 + 0x29a) = uVar7;
  *(undefined8 *)((long)puVar11 + -8) = 0x60bf60;
  uVar7 = FUN_004ae940((undefined1 *)((long)puVar11 + 0x240));
  *(undefined1 *)((long)puVar11 + 0x29b) = uVar7;
  puVar12 = *(undefined8 **)((long)puVar11 + 0x220);
  puVar12[10] = *(undefined8 *)((long)puVar11 + 0x290);
  *(undefined2 *)(puVar12 + 0xb) = *(undefined2 *)((long)puVar11 + 0x298);
  *(undefined4 *)((long)puVar12 + 0x5c) = *(undefined4 *)((long)puVar11 + 0x29c);
  uVar20 = *(undefined8 *)((long)puVar11 + 0x248);
  uVar2 = *(undefined8 *)((long)puVar11 + 0x250);
  uVar18 = *(undefined8 *)((long)puVar11 + 600);
  uVar19 = *(undefined8 *)((long)puVar11 + 0x260);
  uVar16 = *(undefined8 *)((long)puVar11 + 0x268);
  uVar3 = *(undefined8 *)((long)puVar11 + 0x270);
  uVar4 = *(undefined8 *)((long)puVar11 + 0x278);
  *puVar12 = *(undefined8 *)((long)puVar11 + 0x240);
  puVar12[1] = uVar20;
  puVar12[2] = uVar2;
  puVar12[3] = uVar18;
  puVar12[4] = uVar19;
  puVar12[5] = uVar16;
  puVar12[6] = uVar3;
  puVar12[7] = uVar4;
  uVar20 = *(undefined8 *)((long)puVar11 + 0x288);
  puVar12[8] = *(undefined8 *)((long)puVar11 + 0x280);
  puVar12[9] = uVar20;
  *(undefined1 *)((long)puVar12 + 0x5a) = *(undefined1 *)((long)puVar11 + 0x29a);
  *(undefined1 *)((long)puVar12 + 0x5b) = *(undefined1 *)((long)puVar11 + 0x29b);
  if (unaff_R14 != 0) {
    *(undefined8 *)((long)puVar11 + -8) = 0x60bff2;
    free(unaff_RBP);
  }
  if (*(long *)((long)puVar11 + 0x98) != 0) {
    *(undefined8 *)((long)puVar11 + -8) = 0x60c00b;
    free(*(void **)((long)puVar11 + 0x90));
  }
  if (*(long *)((long)puVar11 + 0x28) != 0) {
    *(undefined8 *)((long)puVar11 + -8) = 0x60c01e;
    free(*(void **)((long)puVar11 + 0x38));
  }
  if (*(long *)((long)puVar11 + 0x68) - 1U < 0xfffffffffffffffe) {
    *(undefined8 *)((long)puVar11 + -8) = 0x60c03b;
    free(*(void **)((long)puVar11 + 0x60));
  }
  return;
}

