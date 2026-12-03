// FUN_005b6450

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005b6450(long *param_1,char *param_2,undefined8 param_3,long param_4)

{
  char cVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  undefined8 *puVar5;
  char *pcVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long extraout_RDX;
  long extraout_RDX_00;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined *puVar16;
  undefined8 uVar17;
  bool bVar18;
  undefined1 auVar19 [16];
  long local_e0;
  long local_d8;
  long local_b0;
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  undefined8 local_78;
  long local_70;
  undefined8 local_68;
  undefined1 local_60;
  undefined2 local_58;
  int local_50 [2];
  long local_48;
  long local_40;
  undefined8 local_38;
  
  if (*param_2 == '\x05') {
    lVar14 = *(long *)(param_2 + 8);
    if (lVar14 != 0) {
      local_b0 = *(long *)(param_2 + 0x10);
      local_e0 = lVar14;
      local_d8 = local_b0;
      do {
        uVar12 = (ulong)*(ushort *)(local_e0 + 0x272);
        lVar8 = (ulong)((uint)*(ushort *)(local_e0 + 0x272) * 8) * 3;
        uVar11 = 0xffffffffffffffff;
        lVar9 = local_e0 + 0x168;
        do {
          if (lVar8 == 0) goto LAB_005b6695;
          uVar10 = *(ulong *)(lVar9 + 0x10);
          lVar15 = uVar10 - 9;
          if (8 < uVar10) {
            uVar10 = 9;
          }
          iVar4 = (*(code *)PTR_memcmp_00713af0)("mime_type",*(undefined8 *)(lVar9 + 8),uVar10);
          lVar15 = -lVar15;
          if (iVar4 != 0) {
            lVar15 = (long)iVar4;
          }
          uVar11 = uVar11 + 1;
          lVar8 = lVar8 + -0x18;
          lVar9 = lVar9 + 0x18;
        } while ((char)((0 < lVar15) - (lVar15 < 0)) == '\x01');
        uVar12 = uVar11;
        if (0 < lVar15 == lVar15 < 0) goto LAB_005b68fe;
LAB_005b6695:
        bVar18 = local_d8 == 0;
        local_d8 = local_d8 + -1;
        if (bVar18) goto LAB_005b6838;
        local_e0 = *(long *)(local_e0 + 0x278 + uVar12 * 8);
      } while( true );
    }
    goto LAB_005b6e33;
  }
  if (*param_2 != '\x03') {
    puVar5 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x1c);
    uVar17 = _UNK_00174145;
    if (puVar5 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,0x1c);
    }
    *(ulong *)((long)puVar5 + 0xc) = CONCAT44(_UNK_00174141,_DAT_0017413d);
    *(undefined8 *)((long)puVar5 + 0x14) = uVar17;
    uVar17 = CONCAT44(_DAT_0017413d,_UNK_00174139);
    *puVar5 = _DAT_00174131;
    puVar5[1] = uVar17;
    param_1[1] = 0x1c;
    param_1[2] = (long)puVar5;
    param_1[3] = 0x1c;
    *param_1 = -1;
    return;
  }
  piVar3 = *(int **)(param_2 + 0x10);
  uVar11 = *(ulong *)(param_2 + 0x18);
  if ((4 < uVar11) && ((char)piVar3[1] == ':' && *piVar3 == 0x61746164)) {
    lVar14 = uVar11 - 5;
    lVar8 = (long)piVar3 + 5;
    local_88 = 0;
    local_70 = CONCAT71(local_70._1_7_,1);
    local_78 = 0x2c0000002c;
    local_98 = lVar8;
    local_90 = lVar14;
    local_80 = lVar14;
    FUN_006367b0(local_50,&local_98);
    if ((char)local_50[0] != '\0') {
      local_98 = 0;
      local_90 = local_48;
      local_80 = local_48;
      local_78 = 0;
      local_70 = local_48;
      local_68 = 0x3b0000003b;
      local_60 = 1;
      local_58 = 1;
      local_88 = lVar8;
      FUN_006367b0(local_50,&local_88);
      if (local_50[0] == 1) {
        local_48 = local_48 - local_98;
        lVar9 = lVar8;
LAB_005b6599:
        lVar15 = 9;
        if (local_48 != 0) {
          lVar15 = local_48;
        }
        puVar16 = &DAT_001736a6;
        if (local_48 != 0) {
          puVar16 = (undefined *)(local_98 + lVar9);
        }
        lVar7 = local_40;
        lVar9 = local_40;
        if (lVar15 < 0) {
LAB_005b6a49:
          FUN_006517d0();
          local_40 = lVar7;
          goto LAB_005b6a4e;
        }
      }
      else {
        if (local_58._1_1_ == '\0') {
          local_48 = local_90 - local_98;
          lVar9 = local_88;
          if ((local_48 != 0 | (byte)local_58) == 1) goto LAB_005b6599;
        }
LAB_005b6a4e:
        lVar15 = 9;
        puVar16 = &DAT_001736a6;
        lVar9 = local_40;
      }
      lVar7 = FUN_0064f820(lVar15,1);
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar15);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar7,puVar16,lVar15);
      auVar19 = FUN_00212ad0(lVar8 + lVar9,lVar14 - lVar9);
      lVar14 = auVar19._8_8_;
      if (lVar14 < 0) {
        uVar17 = 0;
LAB_005b6aa4:
                    /* try { // try from 005b6aa4 to 005b6aae has its CatchHandler @ 005b6f8b */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(uVar17,lVar14);
      }
      if (lVar14 == 0) {
        lVar8 = 1;
      }
      else {
        uVar17 = 1;
        lVar8 = FUN_0064f820(lVar14,1);
        if (lVar8 == 0) goto LAB_005b6aa4;
        (*(code *)PTR_memcpy_00713ae8)(lVar8,auVar19._0_8_,lVar14);
      }
      lVar9 = FUN_0064f820(param_4,1);
      if (lVar9 == 0) {
                    /* try { // try from 005b6edd to 005b6ee9 has its CatchHandler @ 005b6f2f */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,param_4);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar9,param_3,param_4);
      *param_1 = lVar15;
      param_1[1] = lVar7;
      param_1[2] = lVar15;
      goto LAB_005b67be;
    }
  }
  puVar5 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(9);
  if (puVar5 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,9);
  }
  *puVar5 = 0x6e702f6567616d69;
  *(undefined1 *)(puVar5 + 1) = 0x67;
  auVar19 = FUN_00212ad0(piVar3,uVar11);
  lVar14 = auVar19._8_8_;
  if (lVar14 < 0) {
    uVar17 = 0;
LAB_005b674b:
                    /* try { // try from 005b674b to 005b6757 has its CatchHandler @ 005b6f8d */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(uVar17,lVar14);
  }
  if (lVar14 == 0) {
    lVar8 = 1;
    lVar9 = (*(code *)PTR_malloc_00713ae0)(param_4);
  }
  else {
    lVar8 = (*(code *)PTR_malloc_00713ae0)(lVar14);
    if (lVar8 == 0) {
      uVar17 = 1;
      goto LAB_005b674b;
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar8,auVar19._0_8_,lVar14);
    lVar9 = (*(code *)PTR_malloc_00713ae0)(param_4);
  }
  if (lVar9 == 0) {
                    /* try { // try from 005b67ee to 005b67fa has its CatchHandler @ 005b6f51 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,param_4);
  }
  (*(code *)PTR_memcpy_00713ae8)(lVar9,param_3,param_4);
  *param_1 = 9;
  param_1[1] = (long)puVar5;
  param_1[2] = 9;
LAB_005b67be:
  param_1[3] = lVar14;
  param_1[4] = lVar8;
  param_1[5] = lVar14;
LAB_005b67ca:
  param_1[6] = param_4;
  param_1[7] = lVar9;
  param_1[8] = param_4;
  return;
LAB_005b6838:
  local_e0 = lVar14;
  local_d8 = local_b0;
  do {
    uVar2 = *(ushort *)(local_e0 + 0x272);
    lVar8 = (ulong)((uint)uVar2 * 8) * 3;
    uVar11 = 0xffffffffffffffff;
    lVar9 = local_e0 + 0x168;
    do {
      if (lVar8 == 0) {
        uVar11 = (ulong)uVar2;
        goto LAB_005b68d8;
      }
      uVar12 = *(ulong *)(lVar9 + 0x10);
      lVar15 = uVar12 - 8;
      if (7 < uVar12) {
        uVar12 = 8;
      }
      iVar4 = (*(code *)PTR_memcmp_00713af0)(&DAT_001594f0,*(undefined8 *)(lVar9 + 8),uVar12);
      lVar15 = -lVar15;
      if (iVar4 != 0) {
        lVar15 = (long)iVar4;
      }
      uVar11 = uVar11 + 1;
      lVar8 = lVar8 + -0x18;
      lVar9 = lVar9 + 0x18;
    } while ((char)((0 < lVar15) - (lVar15 < 0)) == '\x01');
    if (0 < lVar15 == lVar15 < 0) goto LAB_005b68fe;
LAB_005b68d8:
    bVar18 = local_d8 == 0;
    local_d8 = local_d8 + -1;
    if (bVar18) break;
    local_e0 = *(long *)(local_e0 + 0x278 + uVar11 * 8);
  } while( true );
  lVar8 = lVar14;
  local_d8 = local_b0;
  do {
    uVar11 = (ulong)*(ushort *)(lVar8 + 0x272);
    lVar9 = (ulong)((uint)*(ushort *)(lVar8 + 0x272) * 8) * 3;
    uVar12 = 0xffffffffffffffff;
    lVar15 = lVar8 + 0x168;
    do {
      if (lVar9 == 0) goto LAB_005b6df7;
      uVar10 = *(ulong *)(lVar15 + 0x10);
      lVar7 = uVar10 - 10;
      if (9 < uVar10) {
        uVar10 = 10;
      }
      iVar4 = (*(code *)PTR_memcmp_00713af0)("media_type",*(undefined8 *)(lVar15 + 8),uVar10);
      lVar7 = -lVar7;
      if (iVar4 != 0) {
        lVar7 = (long)iVar4;
      }
      uVar12 = uVar12 + 1;
      lVar9 = lVar9 + -0x18;
      lVar15 = lVar15 + 0x18;
    } while ((char)((0 < lVar7) - (lVar7 < 0)) == '\x01');
    uVar11 = uVar12;
    if (0 < lVar7 == lVar7 < 0) {
      pcVar6 = (char *)(lVar8 + uVar12 * 0x20);
      cVar1 = *pcVar6;
      goto joined_r0x005b6e2d;
    }
LAB_005b6df7:
    bVar18 = local_d8 == 0;
    local_d8 = local_d8 + -1;
    if (bVar18) goto LAB_005b6e33;
    lVar8 = *(long *)(lVar8 + 0x278 + uVar11 * 8);
  } while( true );
LAB_005b6b48:
  uVar11 = (ulong)*(ushort *)(lVar14 + 0x272);
  lVar9 = (ulong)((uint)*(ushort *)(lVar14 + 0x272) * 8) * 3;
  uVar12 = 0xffffffffffffffff;
  lVar15 = lVar14 + 0x168;
  do {
    if (lVar9 == 0) goto LAB_005b6bce;
    lVar8 = lVar15 + 0x18;
    uVar10 = *(ulong *)(lVar15 + 0x10);
    lVar13 = uVar10 - 8;
    if (7 < uVar10) {
      uVar10 = 8;
    }
    iVar4 = (*(code *)PTR_memcmp_00713af0)("b64_json",*(undefined8 *)(lVar15 + 8),uVar10);
    lVar13 = -lVar13;
    if (iVar4 != 0) {
      lVar13 = (long)iVar4;
    }
    uVar12 = uVar12 + 1;
    lVar9 = lVar9 + -0x18;
    lVar15 = lVar8;
  } while ((char)((0 < lVar13) - (lVar13 < 0)) == '\x01');
  uVar11 = uVar12;
  if (0 < lVar13 == lVar13 < 0) {
    pcVar6 = (char *)(lVar14 + uVar12 * 0x20);
    cVar1 = *pcVar6;
joined_r0x005b6a1d:
    if (cVar1 == '\x03') {
      uVar17 = *(undefined8 *)(pcVar6 + 0x10);
      lVar14 = *(long *)(pcVar6 + 0x18);
      FUN_00212ad0(uVar17,lVar14);
      if (extraout_RDX_00 == 0) goto LAB_005b6c6a;
      if (-1 < lVar7) {
        if (lVar7 == 0) {
          lVar8 = 1;
        }
        else {
          lVar8 = FUN_0064f820(lVar7,1);
          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,lVar7);
          }
          (*(code *)PTR_memcpy_00713ae8)(lVar8,local_38,lVar7);
        }
        auVar19 = FUN_00212ad0(uVar17,lVar14);
        lVar14 = auVar19._8_8_;
        if (lVar14 < 0) {
          uVar17 = 0;
LAB_005b6c0d:
                    /* try { // try from 005b6c0d to 005b6c17 has its CatchHandler @ 005b6f78 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(uVar17,lVar14);
        }
        if (lVar14 == 0) {
          local_e0 = 1;
        }
        else {
          uVar17 = 1;
          local_e0 = FUN_0064f820(lVar14,1);
          if (local_e0 == 0) goto LAB_005b6c0d;
          (*(code *)PTR_memcpy_00713ae8)(local_e0,auVar19._0_8_,lVar14);
        }
        lVar9 = FUN_0064f820(param_4,1);
        if (lVar9 == 0) {
                    /* try { // try from 005b6ef9 to 005b6f05 has its CatchHandler @ 005b6f08 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,param_4);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar9,param_3,param_4);
        *param_1 = lVar7;
        param_1[1] = lVar8;
        param_1[2] = lVar7;
        param_1[3] = lVar14;
        param_1[4] = local_e0;
        param_1[5] = lVar14;
        goto LAB_005b67ca;
      }
      goto LAB_005b6a49;
    }
  }
  else {
LAB_005b6bce:
    bVar18 = local_b0 != 0;
    local_b0 = local_b0 + -1;
    if (bVar18) goto code_r0x005b6bda;
  }
LAB_005b6c6a:
  pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(0x20);
  uVar17 = s_sing_base64_data_0015e570._8_8_;
  if (pcVar6 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x20);
  }
  *(undefined8 *)(pcVar6 + 0x10) = s_sing_base64_data_0015e570._0_8_;
  *(undefined8 *)(pcVar6 + 0x18) = uVar17;
  uVar17 = s_inline_image_mis_0015e560._8_8_;
  *(undefined8 *)pcVar6 = s_inline_image_mis_0015e560._0_8_;
  *(undefined8 *)(pcVar6 + 8) = uVar17;
  param_1[1] = 0x20;
  param_1[2] = (long)pcVar6;
  param_1[3] = 0x20;
  goto LAB_005b6e71;
code_r0x005b6bda:
  lVar14 = *(long *)(lVar14 + 0x278 + uVar11 * 8);
  goto LAB_005b6b48;
LAB_005b68fe:
  pcVar6 = (char *)(local_e0 + uVar11 * 0x20);
  cVar1 = *pcVar6;
joined_r0x005b6e2d:
  if (cVar1 == '\x03') {
    uVar17 = *(undefined8 *)(pcVar6 + 0x10);
    lVar7 = *(long *)(pcVar6 + 0x18);
    FUN_00212ad0(uVar17,lVar7);
    if (extraout_RDX != 0) {
      lVar9 = lVar14;
      local_d8 = local_b0;
      local_38 = uVar17;
      do {
        uVar11 = (ulong)*(ushort *)(lVar9 + 0x272);
        lVar8 = (ulong)((uint)*(ushort *)(lVar9 + 0x272) * 8) * 3;
        uVar12 = 0xffffffffffffffff;
        lVar15 = lVar9 + 0x168;
        do {
          if (lVar8 == 0) goto LAB_005b69e8;
          uVar10 = *(ulong *)(lVar15 + 0x10);
          lVar13 = uVar10 - 4;
          if (3 < uVar10) {
            uVar10 = 4;
          }
          iVar4 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b60,*(undefined8 *)(lVar15 + 8),uVar10);
          lVar13 = -lVar13;
          if (iVar4 != 0) {
            lVar13 = (long)iVar4;
          }
          uVar12 = uVar12 + 1;
          lVar8 = lVar8 + -0x18;
          lVar15 = lVar15 + 0x18;
        } while ((char)((0 < lVar13) - (lVar13 < 0)) == '\x01');
        uVar11 = uVar12;
        if (0 < lVar13 == lVar13 < 0) {
          pcVar6 = (char *)(lVar9 + uVar12 * 0x20);
          cVar1 = *pcVar6;
          goto joined_r0x005b6a1d;
        }
LAB_005b69e8:
        bVar18 = local_d8 == 0;
        local_d8 = local_d8 + -1;
        if (bVar18) goto LAB_005b6b48;
        lVar9 = *(long *)(lVar9 + 0x278 + uVar11 * 8);
      } while( true );
    }
  }
LAB_005b6e33:
  puVar5 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x1e);
  uVar17 = _UNK_0016ea83;
  if (puVar5 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x1e);
  }
  *(ulong *)((long)puVar5 + 0xe) = CONCAT62(_UNK_0016ea7d,_DAT_0016ea7b);
  *(undefined8 *)((long)puVar5 + 0x16) = uVar17;
  uVar17 = CONCAT26(_DAT_0016ea7b,_UNK_0016ea75);
  *puVar5 = _DAT_0016ea6d;
  puVar5[1] = uVar17;
  param_1[1] = 0x1e;
  param_1[2] = (long)puVar5;
  param_1[3] = 0x1e;
LAB_005b6e71:
  *param_1 = -1;
  return;
}

