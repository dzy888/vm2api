// FUN_005e30e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e30e0(undefined8 *param_1,char *param_2)

{
  char cVar1;
  undefined8 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined *puVar7;
  int iVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  ulong uVar12;
  ulong uVar13;
  long extraout_RDX;
  long extraout_RDX_00;
  long extraout_RDX_01;
  long lVar14;
  long lVar15;
  ulong uVar16;
  char *pcVar17;
  long lVar18;
  long lVar19;
  char *pcVar20;
  long lVar21;
  bool bVar22;
  long local_e8;
  long local_d8;
  char *local_d0;
  long local_c8;
  char *local_c0;
  char *local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  long local_98;
  char *local_90;
  char *local_88;
  char *local_80;
  char **local_78;
  undefined1 *local_70;
  char *local_68;
  char *local_60;
  undefined8 local_58;
  long *local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  
  cVar1 = *param_2;
  if (cVar1 == '\x03') {
    uVar2 = *(undefined8 *)(param_2 + 0x10);
    lVar9 = *(long *)(param_2 + 0x18);
    FUN_00212ad0(uVar2,lVar9);
    if (extraout_RDX_00 != 0) {
      if (lVar9 == 0) {
        lVar14 = 1;
      }
      else {
        lVar14 = (*(code *)PTR_malloc_00713ae0)(lVar9);
        if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar9);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar14,uVar2,lVar9);
      }
      param_1[1] = lVar9;
      param_1[2] = lVar14;
      param_1[3] = lVar9;
      *param_1 = 0;
      return;
    }
    puVar10 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x26);
    uVar2 = _UNK_00174fee;
    if (puVar10 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,0x26);
    }
    puVar10[2] = _DAT_00174fe6;
    puVar10[3] = uVar2;
    uVar2 = _UNK_00174fde;
    *puVar10 = _DAT_00174fd6;
    puVar10[1] = uVar2;
    *(undefined8 *)((long)puVar10 + 0x1e) = 0x7974706d65206562;
    param_1[1] = 0x26;
    param_1[2] = puVar10;
    param_1[3] = 0x26;
  }
  else if (cVar1 == '\x04') {
    if (*(long *)(param_2 + 0x18) != 0) {
      local_d8 = 0;
      local_d0 = &DAT_00000008;
      local_c8 = 0;
      pcVar17 = *(char **)(param_2 + 0x10);
      local_c0 = pcVar17 + *(long *)(param_2 + 0x18) * 0x20;
      local_88 = &DAT_00000008;
      local_58 = 0;
      local_50 = &local_d8;
      lVar9 = 0;
      pcVar20 = (char *)0x0;
LAB_005e3256:
      do {
        local_90 = pcVar20;
        if (*pcVar17 != '\x05') {
          local_78 = &local_90;
          local_70 = &LAB_00659a30;
                    /* try { // try from 005e3b69 to 005e3b81 has its CatchHandler @ 005e3e5f */
          FUN_00651c70(&local_b0,&DAT_001624cd,&local_78);
LAB_005e3b82:
          *(undefined4 *)(param_1 + 1) = (undefined4)local_b0;
          *(undefined4 *)((long)param_1 + 0xc) = local_b0._4_4_;
          *(undefined4 *)(param_1 + 2) = (undefined4)uStack_a8;
          *(undefined4 *)((long)param_1 + 0x14) = uStack_a8._4_4_;
          param_1[3] = local_a0;
          *param_1 = 1;
          pcVar3 = (code *)PTR_free_00713af8;
          pcVar17 = local_d0;
joined_r0x005e3ba8:
          PTR_free_00713af8 = pcVar3;
          local_d0 = pcVar17;
          if (lVar9 != 0) {
            pcVar20 = pcVar17 + 8;
            do {
              if (*(long *)(pcVar20 + -8) != 0) {
                (*pcVar3)(*(undefined8 *)pcVar20);
              }
              pcVar20 = pcVar20 + 0x18;
              lVar9 = lVar9 + -1;
            } while (lVar9 != 0);
          }
          goto LAB_005e3c68;
        }
        local_e8 = *(long *)(pcVar17 + 8);
        local_68 = pcVar20;
        if (local_e8 == 0) {
LAB_005e3a08:
          local_b0 = &local_90;
          uStack_a8 = &LAB_00659a30;
                    /* try { // try from 005e3a1e to 005e3b06 has its CatchHandler @ 005e3e5f */
          FUN_00651c70(&local_48,&DAT_00166155,&local_b0);
          param_1[3] = local_38;
          *(undefined4 *)(param_1 + 1) = local_48;
          *(undefined4 *)((long)param_1 + 0xc) = uStack_44;
          *(undefined4 *)(param_1 + 2) = uStack_40;
          *(undefined4 *)((long)param_1 + 0x14) = uStack_3c;
          *param_1 = 1;
          pcVar3 = (code *)PTR_free_00713af8;
          pcVar17 = local_d0;
          goto joined_r0x005e3ba8;
        }
        local_68 = pcVar20 + 1;
        pcVar20 = *(char **)(pcVar17 + 0x10);
        local_80 = pcVar17 + 0x20;
        lVar14 = local_e8;
        local_60 = pcVar20;
        while( true ) {
          local_b8 = (char *)(ulong)*(ushort *)(lVar14 + 0x272);
          lVar19 = (ulong)((uint)*(ushort *)(lVar14 + 0x272) * 8) * 3;
          pcVar17 = (char *)0xffffffffffffffff;
          lVar21 = lVar14 + 0x168;
          do {
            if (lVar19 == 0) {
              pcVar17 = local_b8;
              goto LAB_005e3335;
            }
            uVar13 = *(ulong *)(lVar21 + 0x10);
            lVar18 = uVar13 - 4;
            if (3 < uVar13) {
              uVar13 = 4;
            }
            iVar8 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b48,*(undefined8 *)(lVar21 + 8),uVar13)
            ;
            lVar18 = -lVar18;
            if (iVar8 != 0) {
              lVar18 = (long)iVar8;
            }
            pcVar17 = pcVar17 + 1;
            lVar19 = lVar19 + -0x18;
            lVar21 = lVar21 + 0x18;
          } while ((char)((0 < lVar18) - (lVar18 < 0)) == '\x01');
          if (0 < lVar18 == lVar18 < 0) break;
LAB_005e3335:
          bVar22 = pcVar20 == (char *)0x0;
          pcVar20 = pcVar20 + -1;
          if (bVar22) goto LAB_005e3a08;
          lVar14 = *(long *)(lVar14 + 0x278 + (long)pcVar17 * 8);
        }
        if (((*(char *)(lVar14 + (long)pcVar17 * 0x20) != '\x03') ||
            (lVar14 = lVar14 + (long)pcVar17 * 0x20, *(long *)(lVar14 + 0x18) != 4)) ||
           (**(int **)(lVar14 + 0x10) != 0x74786574)) goto LAB_005e3a08;
        while( true ) {
          uVar13 = (ulong)*(ushort *)(local_e8 + 0x272);
          lVar14 = (ulong)((uint)*(ushort *)(local_e8 + 0x272) * 8) * 3;
          uVar16 = 0xffffffffffffffff;
          lVar19 = local_e8 + 0x168;
          do {
            if (lVar14 == 0) goto LAB_005e3413;
            uVar12 = *(ulong *)(lVar19 + 0x10);
            lVar21 = uVar12 - 4;
            if (3 < uVar12) {
              uVar12 = 4;
            }
            iVar8 = (*(code *)PTR_memcmp_00713af0)("text",*(undefined8 *)(lVar19 + 8),uVar12);
            lVar21 = -lVar21;
            if (iVar8 != 0) {
              lVar21 = (long)iVar8;
            }
            uVar16 = uVar16 + 1;
            lVar14 = lVar14 + -0x18;
            lVar19 = lVar19 + 0x18;
          } while ((char)((0 < lVar21) - (lVar21 < 0)) == '\x01');
          uVar13 = uVar16;
          if (0 < lVar21 == lVar21 < 0) break;
LAB_005e3413:
          bVar22 = local_60 == (char *)0x0;
          local_60 = local_60 + -1;
          if (bVar22) goto LAB_005e3ad2;
          local_e8 = *(long *)(local_e8 + 0x278 + uVar13 * 8);
        }
        if (*(char *)(local_e8 + uVar16 * 0x20) != '\x03') {
LAB_005e3ad2:
          local_78 = &local_90;
          local_70 = &LAB_00659a30;
          FUN_00651c70(&local_b0,&DAT_001666a1,&local_78);
          goto LAB_005e3b82;
        }
        local_e8 = local_e8 + uVar16 * 0x20;
        uVar2 = *(undefined8 *)(local_e8 + 0x10);
        lVar14 = *(long *)(local_e8 + 0x18);
        FUN_00212ad0(uVar2,lVar14);
        pcVar17 = local_80;
        if (extraout_RDX != 0) {
          if (lVar14 < 0) goto LAB_005e3db8;
          if (lVar14 == 0) {
            local_98 = 1;
          }
          else {
            local_98 = (*(code *)PTR_malloc_00713ae0)(lVar14);
            if (local_98 == 0) {
              local_58 = 1;
              local_98 = lVar14;
              goto LAB_005e3db8;
            }
            (*(code *)PTR_memcpy_00713ae8)(local_98,uVar2,lVar14);
          }
          if (lVar9 == local_d8) {
                    /* try { // try from 005e34f0 to 005e34f9 has its CatchHandler @ 005e3e48 */
            FUN_006b2570(&local_d8);
            local_88 = local_d0;
          }
          *(long *)(local_88 + lVar9 * 0x18) = lVar14;
          *(long *)(local_88 + lVar9 * 0x18 + 8) = local_98;
          *(long *)(local_88 + lVar9 * 0x18 + 0x10) = lVar14;
          lVar9 = lVar9 + 1;
          pcVar20 = local_68;
          local_c8 = lVar9;
          if (pcVar17 == local_c0) break;
          goto LAB_005e3256;
        }
        pcVar20 = local_68;
      } while (local_80 != local_c0);
      pcVar17 = local_d0;
      if (lVar9 == 0) {
        puVar11 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(0x29);
        uVar2 = _UNK_00175041;
        if (puVar11 == (undefined4 *)0x0) {
          local_98 = 0x29;
          local_58 = 1;
LAB_005e3db8:
                    /* try { // try from 005e3db8 to 005e3dc9 has its CatchHandler @ 005e3e5f */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(local_58,local_98);
        }
        *(ulong *)((long)puVar11 + 0x19) = CONCAT17(UNK_00175040,_DAT_00175039);
        *(undefined8 *)((long)puVar11 + 0x21) = uVar2;
        uVar2 = CONCAT71(_DAT_00175039,UNK_00175038);
        *(undefined8 *)(puVar11 + 4) = _DAT_00175030;
        *(undefined8 *)(puVar11 + 6) = uVar2;
        uVar6 = _UNK_0017502c;
        uVar5 = _UNK_00175028;
        uVar4 = _UNK_00175024;
        *puVar11 = _DAT_00175020;
        puVar11[1] = uVar4;
        puVar11[2] = uVar5;
        puVar11[3] = uVar6;
        param_1[1] = 0x29;
        param_1[2] = puVar11;
        param_1[3] = 0x29;
        *param_1 = 1;
        pcVar17 = local_d0;
      }
      else {
                    /* try { // try from 005e354c to 005e3568 has its CatchHandler @ 005e3e5f */
        FUN_00242c80(&local_b0,local_d0,lVar9,&DAT_0018d314,1);
        param_1[3] = local_a0;
        *(undefined4 *)(param_1 + 1) = (undefined4)local_b0;
        *(undefined4 *)((long)param_1 + 0xc) = local_b0._4_4_;
        *(undefined4 *)(param_1 + 2) = (undefined4)uStack_a8;
        *(undefined4 *)((long)param_1 + 0x14) = uStack_a8._4_4_;
        *param_1 = 0;
        puVar7 = PTR_free_00713af8;
        pcVar20 = pcVar17 + 8;
        do {
          if (*(long *)(pcVar20 + -8) != 0) {
            (*(code *)puVar7)(*(undefined8 *)pcVar20);
          }
          pcVar20 = pcVar20 + 0x18;
          lVar9 = lVar9 + -1;
        } while (lVar9 != 0);
      }
      if (local_d8 == 0) {
        return;
      }
LAB_005e3c73:
      (*(code *)PTR_free_00713af8)(pcVar17);
      return;
    }
    puVar10 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x24);
    uVar2 = _UNK_00175014;
    if (puVar10 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,0x24);
    }
    puVar10[2] = _DAT_0017500c;
    puVar10[3] = uVar2;
    uVar2 = _UNK_00175004;
    *puVar10 = _DAT_00174ffc;
    puVar10[1] = uVar2;
    *(undefined4 *)(puVar10 + 4) = 0x7974706d;
    param_1[1] = 0x24;
    param_1[2] = puVar10;
    param_1[3] = 0x24;
  }
  else {
    if (cVar1 == '\x05') {
      lVar9 = *(long *)(param_2 + 8);
      if (lVar9 != 0) {
        local_b8 = *(char **)(param_2 + 0x10);
        while( true ) {
          uVar13 = (ulong)*(ushort *)(lVar9 + 0x272);
          lVar14 = (ulong)((uint)*(ushort *)(lVar9 + 0x272) * 8) * 3;
          uVar16 = 0xffffffffffffffff;
          lVar19 = lVar9 + 0x168;
          do {
            if (lVar14 == 0) goto LAB_005e31cb;
            uVar12 = *(ulong *)(lVar19 + 0x10);
            lVar21 = uVar12 - 5;
            if (4 < uVar12) {
              uVar12 = 5;
            }
            iVar8 = (*(code *)PTR_memcmp_00713af0)("parts",*(undefined8 *)(lVar19 + 8),uVar12);
            lVar21 = -lVar21;
            if (iVar8 != 0) {
              lVar21 = (long)iVar8;
            }
            uVar16 = uVar16 + 1;
            lVar14 = lVar14 + -0x18;
            lVar19 = lVar19 + 0x18;
          } while ((char)((0 < lVar21) - (lVar21 < 0)) == '\x01');
          uVar13 = uVar16;
          if (0 < lVar21 == lVar21 < 0) break;
LAB_005e31cb:
          if (local_b8 == (char *)0x0) goto LAB_005e38ca;
          lVar9 = *(long *)(lVar9 + 0x278 + uVar13 * 8);
          local_b8 = local_b8 + -1;
        }
        if (*(char *)(lVar9 + uVar16 * 0x20) == '\x04') {
          lVar9 = lVar9 + uVar16 * 0x20;
          lVar14 = *(long *)(lVar9 + 0x18);
          if (lVar14 == 0) {
            puVar10 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x32);
            uVar2 = _UNK_00175071;
            if (puVar10 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,0x32);
            }
            puVar10[4] = _DAT_00175069;
            puVar10[5] = uVar2;
            uVar2 = _UNK_00175061;
            puVar10[2] = _DAT_00175059;
            puVar10[3] = uVar2;
            uVar2 = _UNK_00175051;
            *puVar10 = _DAT_00175049;
            puVar10[1] = uVar2;
            *(undefined2 *)(puVar10 + 6) = 0x7974;
            param_1[1] = 0x32;
            param_1[2] = puVar10;
            param_1[3] = 0x32;
            *param_1 = 1;
            return;
          }
          local_d8 = 0;
          local_d0 = &DAT_00000008;
          local_c8 = 0;
          pcVar17 = *(char **)(lVar9 + 0x10);
          local_68 = pcVar17 + lVar14 * 0x20;
          local_80 = &DAT_00000008;
          local_88 = (char *)0x0;
          local_50 = &local_d8;
          lVar9 = 0;
          pcVar20 = (char *)0x0;
          goto LAB_005e36bf;
        }
      }
LAB_005e38ca:
      puVar10 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x36);
      uVar2 = _UNK_0016f5bf;
      if (puVar10 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,0x36);
      }
      puVar10[4] = _DAT_0016f5b7;
      puVar10[5] = uVar2;
      uVar2 = _UNK_0016f5af;
      puVar10[2] = _DAT_0016f5a7;
      puVar10[3] = uVar2;
      uVar2 = _UNK_0016f59f;
      *puVar10 = _DAT_0016f597;
      puVar10[1] = uVar2;
      *(undefined8 *)((long)puVar10 + 0x2e) = 0x7961727261202773;
      param_1[1] = 0x36;
      param_1[2] = puVar10;
      param_1[3] = 0x36;
      *param_1 = 1;
      return;
    }
    puVar10 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x44);
    uVar2 = _UNK_001750dc;
    if (puVar10 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,0x44);
    }
    puVar10[6] = _DAT_001750d4;
    puVar10[7] = uVar2;
    uVar2 = _UNK_001750cc;
    puVar10[4] = _DAT_001750c4;
    puVar10[5] = uVar2;
    uVar2 = _UNK_001750bc;
    puVar10[2] = _DAT_001750b4;
    puVar10[3] = uVar2;
    uVar2 = _UNK_001750ac;
    *puVar10 = _DAT_001750a4;
    puVar10[1] = uVar2;
    *(undefined4 *)(puVar10 + 8) = 0x79617272;
    param_1[1] = 0x44;
    param_1[2] = puVar10;
    param_1[3] = 0x44;
  }
  *param_1 = 1;
  return;
LAB_005e36bf:
  local_90 = pcVar20;
  if (*pcVar17 != '\x05') {
    local_78 = &local_90;
    local_70 = &LAB_00659a30;
                    /* try { // try from 005e3bf8 to 005e3c10 has its CatchHandler @ 005e3e5d */
    FUN_00651c70(&local_b0,&DAT_00168a28,&local_78);
LAB_005e3c11:
    pcVar17 = local_d0;
    param_1[1] = local_b0;
    param_1[2] = uStack_a8;
    param_1[3] = local_a0;
    *param_1 = 1;
    puVar7 = PTR_free_00713af8;
    if (lVar9 != 0) {
      pcVar20 = local_d0 + 8;
      do {
        if (*(long *)(pcVar20 + -8) != 0) {
          (*(code *)puVar7)(*(undefined8 *)pcVar20);
        }
        pcVar20 = pcVar20 + 0x18;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
    }
LAB_005e3c68:
    if (local_d8 == 0) {
      return;
    }
    goto LAB_005e3c73;
  }
  lVar14 = *(long *)(pcVar17 + 8);
  local_b8 = pcVar20;
  if (lVar14 == 0) {
LAB_005e3b09:
    local_78 = &local_90;
    local_70 = &LAB_00659a30;
                    /* try { // try from 005e3b25 to 005e3b3d has its CatchHandler @ 005e3e5d */
    FUN_00651c70(&local_b0,&DAT_001632a9,&local_78);
    goto LAB_005e3c11;
  }
  local_b8 = pcVar20 + 1;
  lVar19 = *(long *)(pcVar17 + 0x10);
  local_60 = pcVar17 + 0x20;
  while( true ) {
    uVar13 = (ulong)*(ushort *)(lVar14 + 0x272);
    lVar21 = (ulong)((uint)*(ushort *)(lVar14 + 0x272) * 8) * 3;
    uVar16 = 0xffffffffffffffff;
    lVar18 = lVar14 + 0x168;
    do {
      if (lVar21 == 0) goto LAB_005e3791;
      uVar12 = *(ulong *)(lVar18 + 0x10);
      lVar15 = uVar12 - 4;
      if (3 < uVar12) {
        uVar12 = 4;
      }
      iVar8 = (*(code *)PTR_memcmp_00713af0)("text",*(undefined8 *)(lVar18 + 8),uVar12);
      lVar15 = -lVar15;
      if (iVar8 != 0) {
        lVar15 = (long)iVar8;
      }
      uVar16 = uVar16 + 1;
      lVar21 = lVar21 + -0x18;
      lVar18 = lVar18 + 0x18;
    } while ((char)((0 < lVar15) - (lVar15 < 0)) == '\x01');
    uVar13 = uVar16;
    if (0 < lVar15 == lVar15 < 0) break;
LAB_005e3791:
    bVar22 = lVar19 == 0;
    lVar19 = lVar19 + -1;
    if (bVar22) goto LAB_005e3b09;
    lVar14 = *(long *)(lVar14 + 0x278 + uVar13 * 8);
  }
  if (*(char *)(lVar14 + uVar16 * 0x20) != '\x03') goto LAB_005e3b09;
  lVar14 = lVar14 + uVar16 * 0x20;
  pcVar20 = *(char **)(lVar14 + 0x18);
  if (pcVar20 == (char *)0x0) {
    pcVar17 = local_60;
  }
  else {
    if ((long)pcVar20 < 0) {
LAB_005e3ddb:
                    /* try { // try from 005e3ddb to 005e3de9 has its CatchHandler @ 005e3e5d */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(local_88,local_c0);
    }
    uVar2 = *(undefined8 *)(lVar14 + 0x10);
    local_c0 = (char *)(*(code *)PTR_malloc_00713ae0)(pcVar20);
    if (local_c0 == (char *)0x0) {
      local_88 = (char *)0x1;
      local_c0 = pcVar20;
      goto LAB_005e3ddb;
    }
    (*(code *)PTR_memcpy_00713ae8)(local_c0,uVar2,pcVar20);
    pcVar17 = local_60;
    if (lVar9 == local_d8) {
                    /* try { // try from 005e3809 to 005e3812 has its CatchHandler @ 005e3e38 */
      FUN_006b2570(&local_d8);
      local_80 = local_d0;
    }
    *(char **)(local_80 + lVar9 * 0x18) = pcVar20;
    *(char **)(local_80 + lVar9 * 0x18 + 8) = local_c0;
    *(char **)(local_80 + lVar9 * 0x18 + 0x10) = pcVar20;
    lVar9 = lVar9 + 1;
    local_c8 = lVar9;
  }
  pcVar20 = local_b8;
  if (pcVar17 == local_68) {
                    /* try { // try from 005e3870 to 005e3889 has its CatchHandler @ 005e3e5d */
    FUN_00242c80(&local_b0,local_d0,lVar9,&DAT_0018d314,1);
    FUN_00212ad0(uStack_a8,local_a0);
    if (extraout_RDX_01 == 0) {
      puVar11 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(0x29);
      uVar2 = _UNK_0017509c;
      if (puVar11 == (undefined4 *)0x0) {
                    /* try { // try from 005e3e14 to 005e3e22 has its CatchHandler @ 005e3e25 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,0x29);
      }
      *(ulong *)((long)puVar11 + 0x19) = CONCAT17(UNK_0017509b,_DAT_00175094);
      *(undefined8 *)((long)puVar11 + 0x21) = uVar2;
      uVar2 = CONCAT71(_DAT_00175094,UNK_00175093);
      *(undefined8 *)(puVar11 + 4) = _DAT_0017508b;
      *(undefined8 *)(puVar11 + 6) = uVar2;
      uVar6 = _UNK_00175087;
      uVar5 = _UNK_00175083;
      uVar4 = _UNK_0017507f;
      *puVar11 = _DAT_0017507b;
      puVar11[1] = uVar4;
      puVar11[2] = uVar5;
      puVar11[3] = uVar6;
      param_1[1] = 0x29;
      param_1[2] = puVar11;
      param_1[3] = 0x29;
      *param_1 = 1;
      if (local_b0 != (char **)0x0) {
        (*(code *)PTR_free_00713af8)(uStack_a8);
      }
    }
    else {
      param_1[1] = local_b0;
      param_1[2] = uStack_a8;
      param_1[3] = local_a0;
      *param_1 = 0;
    }
    FUN_00249c50(&local_d8);
    return;
  }
  goto LAB_005e36bf;
}

