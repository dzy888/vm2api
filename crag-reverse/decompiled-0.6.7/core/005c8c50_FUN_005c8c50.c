// FUN_005c8c50

void FUN_005c8c50(undefined1 *param_1,char *param_2)

{
  ushort *puVar1;
  ulong **ppuVar2;
  int *piVar3;
  uint *puVar4;
  long *plVar5;
  undefined1 *puVar6;
  char cVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong uVar13;
  ulong uVar14;
  char *pcVar15;
  ulong uVar16;
  char *pcVar17;
  undefined8 uVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  ulong **ppuVar23;
  char *pcVar24;
  long lVar25;
  undefined4 *puVar26;
  long lVar27;
  bool bVar28;
  long local_1a0;
  ulong **local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  char *local_170;
  char *local_168;
  char *local_160;
  char *local_158;
  char *local_150;
  undefined4 local_144;
  char *local_140;
  ulong local_138;
  ulong local_130;
  char *local_128;
  undefined8 local_120;
  ulong *local_118;
  undefined1 *local_110;
  char *local_108;
  char *local_f8;
  long local_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  ulong *local_c0;
  char *local_b8;
  char *local_b0;
  long local_a8;
  long local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  long local_88;
  char *local_80;
  long local_78;
  undefined1 *local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  char *local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined8 uStack_38;
  
  cVar7 = *param_2;
  if (cVar7 != '\x03') {
    if (cVar7 != '\x04') {
      if (cVar7 != '\x05') {
        if (cVar7 == '\0') {
          *param_1 = 0;
          return;
        }
        if (cVar7 == '\x01') {
          param_1[1] = param_2[1];
          *param_1 = 1;
          return;
        }
        uVar18 = *(undefined8 *)(param_2 + 0x10);
        *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
        *(undefined8 *)(param_1 + 0x10) = uVar18;
        *param_1 = 2;
        return;
      }
      uVar14 = *(ulong *)(param_2 + 8);
      local_70 = param_1;
      if (uVar14 != 0) {
        uVar19 = *(ulong *)(param_2 + 0x10);
        uVar16 = uVar14;
        local_160 = param_2;
        local_138 = uVar19;
        do {
          uVar11 = (ulong)*(ushort *)(uVar16 + 0x272);
          lVar27 = (ulong)((uint)*(ushort *)(uVar16 + 0x272) * 8) * 3;
          uVar20 = 0xffffffffffffffff;
          lVar21 = uVar16 + 0x168;
          do {
            if (lVar27 == 0) goto LAB_005c8d40;
            uVar13 = *(ulong *)(lVar21 + 0x10);
            lVar22 = uVar13 - 4;
            if (3 < uVar13) {
              uVar13 = 4;
            }
            iVar8 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b48,*(undefined8 *)(lVar21 + 8),uVar13)
            ;
            lVar22 = -lVar22;
            if (iVar8 != 0) {
              lVar22 = (long)iVar8;
            }
            uVar20 = uVar20 + 1;
            lVar27 = lVar27 + -0x18;
            lVar21 = lVar21 + 0x18;
          } while ((char)((0 < lVar22) - (lVar22 < 0)) == '\x01');
          uVar11 = uVar20;
          if (0 < lVar22 == lVar22 < 0) {
            if (*(char *)(uVar16 + uVar20 * 0x20) == '\x03') {
              lVar27 = uVar16 + uVar20 * 0x20;
              if (*(long *)(lVar27 + 0x18) == 5) {
                puVar4 = *(uint **)(lVar27 + 0x10);
                uVar10 = *puVar4 ^ 0x67616d69;
                local_144 = CONCAT31((int3)(uVar10 >> 8),(char)puVar4[1] == 'e' && uVar10 == 0);
              }
              else {
                local_144 = 0;
              }
              goto LAB_005c8fd0;
            }
            goto LAB_005c8f55;
          }
LAB_005c8d40:
          if (local_138 == 0) goto LAB_005c8f55;
          uVar16 = *(ulong *)(uVar16 + 0x278 + uVar11 * 8);
          local_138 = local_138 - 1;
        } while( true );
      }
      local_d8 = 0;
      local_c8 = 0;
      goto LAB_005ca21c;
    }
    ppuVar2 = *(ulong ***)(param_2 + 0x18);
    if ((ulong)ppuVar2 >> 0x3a == 0) {
      if (ppuVar2 == (ulong **)0x0) {
        local_188 = (ulong **)0x0;
        local_180 = &DAT_00000008;
        uStack_178 = (ulong **)0x0;
      }
      else {
        lVar27 = *(long *)(param_2 + 0x10);
        puVar26 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)((long)ppuVar2 << 5);
        if (puVar26 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(8,(long)ppuVar2 << 5);
        }
        ppuVar23 = (ulong **)0x0;
        local_188 = ppuVar2;
        local_180 = (char *)puVar26;
        do {
                    /* try { // try from 005c8ee0 to 005c8eea has its CatchHandler @ 005ca412 */
          FUN_005c8c50(&local_50,lVar27);
          *(undefined8 *)(puVar26 + 4) = local_40;
          *(undefined8 *)(puVar26 + 6) = uStack_38;
          *puVar26 = local_50;
          puVar26[1] = uStack_4c;
          puVar26[2] = uStack_48;
          puVar26[3] = uStack_44;
          ppuVar23 = (ulong **)((long)ppuVar23 + 1);
          lVar27 = lVar27 + 0x20;
          puVar26 = puVar26 + 8;
        } while (ppuVar2 != ppuVar23);
        uStack_178 = ppuVar2;
      }
      *(ulong ***)(param_1 + 0x18) = uStack_178;
      *(ulong ***)(param_1 + 8) = local_188;
      *(char **)(param_1 + 0x10) = local_180;
      *param_1 = 4;
      return;
    }
    FUN_006517d0();
  }
  piVar3 = *(int **)(param_2 + 0x10);
  puVar12 = *(ulong **)(param_2 + 0x18);
  if (puVar12 < (ulong *)0x201) {
    if (puVar12 != (ulong *)0x0) goto LAB_005c8e74;
    lVar27 = 1;
  }
  else {
    if (((char)piVar3[1] == ':' && *piVar3 == 0x61746164) &&
       (cVar7 = FUN_0064c760(&DAT_00159510,8,piVar3,puVar12), cVar7 != '\0')) {
      local_188 = &local_118;
      local_180 = &LAB_00659a30;
      local_118 = puVar12;
      FUN_00651c70(param_1 + 8,&DAT_0016526c,&local_188);
      goto LAB_005c8f7b;
    }
LAB_005c8e74:
    lVar27 = (*(code *)PTR_malloc_00713ae0)(puVar12);
    if (lVar27 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,puVar12);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar27,piVar3,puVar12);
  }
  *(ulong **)(param_1 + 8) = puVar12;
  *(long *)(param_1 + 0x10) = lVar27;
  *(ulong **)(param_1 + 0x18) = puVar12;
LAB_005c8f7b:
  *param_1 = 3;
  return;
LAB_005c9501:
  uVar14 = (ulong)*(ushort *)(local_150 + 0x272);
  lVar27 = (ulong)((uint)*(ushort *)(local_150 + 0x272) * 8) * 3;
  uVar16 = 0xffffffffffffffff;
  pcVar9 = local_150 + 0x168;
  do {
    if (lVar27 == 0) goto LAB_005c9594;
    uVar20 = *(ulong *)(pcVar9 + 0x10);
    lVar21 = uVar20 - 10;
    if (9 < uVar20) {
      uVar20 = 10;
    }
    iVar8 = (*(code *)PTR_memcmp_00713af0)("media_type",*(undefined8 *)(pcVar9 + 8),uVar20);
    lVar21 = -lVar21;
    if (iVar8 != 0) {
      lVar21 = (long)iVar8;
    }
    uVar16 = uVar16 + 1;
    lVar27 = lVar27 + -0x18;
    pcVar9 = pcVar9 + 0x18;
  } while ((char)((0 < lVar21) - (lVar21 < 0)) == '\x01');
  uVar14 = uVar16;
  if (0 < lVar21 == lVar21 < 0) {
    lVar27 = uVar16 * 0x20;
    local_b8 = &DAT_00000018;
    local_c0 = (ulong *)0x177f39;
    if (local_150[lVar27] == '\x03') {
      local_c0 = *(ulong **)(local_150 + lVar27 + 0x10);
      local_b8 = *(char **)(local_150 + lVar27 + 0x18);
    }
    goto LAB_005c9856;
  }
LAB_005c9594:
  if (local_f8 == (char *)0x0) goto LAB_005ca123;
  local_150 = *(char **)(local_150 + uVar14 * 8 + 0x278);
  local_f8 = local_f8 + -1;
  goto LAB_005c9501;
LAB_005ca1f5:
  puVar26 = &DAT_0016f5cd;
  goto LAB_005c9aab;
LAB_005c95fb:
  uVar14 = (ulong)*(ushort *)(pcVar24 + 0x272);
  lVar27 = (ulong)((uint)*(ushort *)(pcVar24 + 0x272) * 8) * 3;
  uVar16 = 0xffffffffffffffff;
  pcVar17 = pcVar24 + 0x168;
  do {
    if (lVar27 == 0) goto LAB_005c9699;
    uVar20 = *(ulong *)(pcVar17 + 0x10);
    lVar21 = uVar20 - 8;
    if (7 < uVar20) {
      uVar20 = 8;
    }
    iVar8 = (*(code *)PTR_memcmp_00713af0)(&DAT_001594f0,*(undefined8 *)(pcVar17 + 8),uVar20);
    lVar21 = -lVar21;
    if (iVar8 != 0) {
      lVar21 = (long)iVar8;
    }
    uVar16 = uVar16 + 1;
    lVar27 = lVar27 + -0x18;
    pcVar17 = pcVar17 + 0x18;
  } while ((char)((0 < lVar21) - (lVar21 < 0)) == '\x01');
  uVar14 = uVar16;
  if (0 < lVar21 == lVar21 < 0) {
    pcVar24 = pcVar24 + uVar16 * 0x20;
    goto LAB_005c98b4;
  }
LAB_005c9699:
  bVar28 = pcVar9 == (char *)0x0;
  pcVar9 = pcVar9 + -1;
  if (bVar28) goto LAB_005ca139;
  pcVar24 = *(char **)(pcVar24 + uVar14 * 8 + 0x278);
  goto LAB_005c95fb;
LAB_005ca139:
  uVar14 = (ulong)*(ushort *)(local_158 + 0x272);
  lVar27 = (ulong)((uint)*(ushort *)(local_158 + 0x272) * 8) * 3;
  uVar16 = 0xffffffffffffffff;
  pcVar24 = local_158 + 0x168;
  do {
    if (lVar27 == 0) goto LAB_005ca1c4;
    uVar20 = *(ulong *)(pcVar24 + 0x10);
    lVar21 = uVar20 - 9;
    if (8 < uVar20) {
      uVar20 = 9;
    }
    iVar8 = (*(code *)PTR_memcmp_00713af0)("mime_type",*(undefined8 *)(pcVar24 + 8),uVar20);
    lVar21 = -lVar21;
    if (iVar8 != 0) {
      lVar21 = (long)iVar8;
    }
    uVar16 = uVar16 + 1;
    lVar27 = lVar27 + -0x18;
    pcVar24 = pcVar24 + 0x18;
  } while ((char)((0 < lVar21) - (lVar21 < 0)) == '\x01');
  uVar14 = uVar16;
  if (0 < lVar21 == lVar21 < 0) {
    pcVar24 = local_158 + uVar16 * 0x20;
LAB_005c98b4:
    pcVar17 = &DAT_00000018;
    pcVar9 = "application/octet-streamInvalid padding";
    if (*pcVar24 == '\x03') {
      pcVar9 = *(char **)(pcVar24 + 0x10);
      pcVar17 = *(char **)(pcVar24 + 0x18);
    }
  }
  else {
LAB_005ca1c4:
    bVar28 = local_f8 != (char *)0x0;
    local_f8 = local_f8 + -1;
    if (bVar28) goto code_r0x005ca1d4;
    pcVar17 = &DAT_00000018;
    pcVar9 = "application/octet-streamInvalid padding";
  }
  goto LAB_005c98d2;
code_r0x005ca1d4:
  local_158 = *(char **)(local_158 + uVar14 * 8 + 0x278);
  goto LAB_005ca139;
LAB_005c98d2:
  lVar27 = *(long *)(local_160 + 0x10);
  local_c0 = (ulong *)pcVar9;
  local_b8 = pcVar17;
  if (lVar27 == 0) {
    pcVar24 = (char *)0x1;
  }
  else {
    uVar18 = *(undefined8 *)(local_160 + 8);
    pcVar24 = (char *)(*(code *)PTR_malloc_00713ae0)();
    if (pcVar24 == (char *)0x0) {
LAB_005ca271:
                    /* try { // try from 005ca271 to 005ca27a has its CatchHandler @ 005ca42b */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar27);
    }
    (*(code *)PTR_memcpy_00713ae8)(pcVar24,uVar18,lVar27);
  }
  local_f0 = 0;
  local_e0 = 0;
  uVar18 = 8;
  local_160 = pcVar24;
  local_88 = lVar27;
  local_80 = pcVar24;
  local_78 = lVar27;
  pcVar24 = (char *)(*(code *)PTR_malloc_00713ae0)(8);
  if (pcVar24 == (char *)0x0) {
LAB_005ca29c:
                    /* try { // try from 005ca29c to 005ca2a8 has its CatchHandler @ 005ca3c6 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,uVar18);
  }
  builtin_strncpy(pcVar24,"mimeType",8);
  local_130 = 8;
  local_120 = 8;
  local_128 = pcVar24;
  if (pcVar17 == (char *)0x0) {
    lVar27 = 1;
  }
  else {
    lVar27 = (*(code *)PTR_malloc_00713ae0)(pcVar17);
    if (lVar27 == 0) {
                    /* try { // try from 005ca2ef to 005ca2fb has its CatchHandler @ 005ca322 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,pcVar17);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar27,pcVar9,pcVar17);
  }
  local_188 = (ulong **)CONCAT71(local_188._1_7_,3);
                    /* try { // try from 005c9f33 to 005c9f54 has its CatchHandler @ 005ca364 */
  local_180 = pcVar17;
  uStack_178 = (ulong **)lVar27;
  local_170 = pcVar17;
  FUN_00553560(&local_118,&local_f0,&local_130,&local_188);
  if ((char)local_118 != -1) {
                    /* try { // try from 005c9f5f to 005c9f66 has its CatchHandler @ 005ca31d */
    FUN_00281130(&local_118);
  }
  uVar18 = 4;
  pcVar24 = (char *)(*(code *)PTR_malloc_00713ae0)(4);
  if (pcVar24 == (char *)0x0) goto LAB_005ca29c;
  builtin_strncpy(pcVar24,"data",4);
  local_130 = 4;
  local_120 = 4;
  local_b0 = local_168;
  local_188 = &local_c0;
  local_180 = &LAB_0062ad60;
  uStack_178 = (ulong **)&local_b0;
  local_170 = &LAB_00659a30;
                    /* try { // try from 005c9fe6 to 005c9ffe has its CatchHandler @ 005ca356 */
  local_128 = pcVar24;
  FUN_00651c70(&local_118,&DAT_001614ce,&local_188);
  pcVar24 = local_108;
  puVar6 = local_110;
  puVar12 = local_118;
  if (local_108 == (char *)0x0) {
    lVar27 = 1;
  }
  else {
    lVar27 = (*(code *)PTR_malloc_00713ae0)(local_108);
    if (lVar27 == 0) {
                    /* try { // try from 005ca2fe to 005ca30a has its CatchHandler @ 005ca30f */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,pcVar24);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar27,puVar6,pcVar24);
  }
  local_188 = (ulong **)CONCAT71(local_188._1_7_,3);
  local_180 = pcVar24;
  local_170 = pcVar24;
                    /* try { // try from 005ca068 to 005ca08c has its CatchHandler @ 005ca344 */
  uStack_178 = (ulong **)lVar27;
  FUN_00553560(&local_118,&local_f0,&local_130,&local_188);
  uVar16 = local_138;
  if ((char)local_118 != -1) {
                    /* try { // try from 005ca09c to 005ca0a3 has its CatchHandler @ 005ca30d */
    FUN_00281130(&local_118);
  }
  if (puVar12 != (ulong *)0x0) {
    (*(code *)PTR_free_00713af8)(puVar6);
  }
  local_90 = local_e0;
  local_a0 = local_f0;
  uStack_98 = CONCAT44(uStack_e4,uStack_e8);
  local_a8 = CONCAT71(local_a8._1_7_,5);
                    /* try { // try from 005ca0de to 005ca0fd has its CatchHandler @ 005ca33f */
  FUN_00553560(&local_188,&local_d8,&local_88);
  if ((char)local_188 != -1) {
                    /* try { // try from 005ca109 to 005ca110 has its CatchHandler @ 005ca410 */
    FUN_00281130(&local_188);
  }
  goto LAB_005c9000;
LAB_005c8f55:
  local_144 = 0;
LAB_005c8fd0:
  local_d8 = 0;
  local_c8 = 0;
  uVar16 = *(ulong *)(local_160 + 0x18);
  if (uVar16 != 0) {
    uVar11 = 0;
LAB_005c900f:
    if (uVar11 == 0) {
      if (uVar19 != 0) {
        uVar11 = uVar19;
        if ((uVar19 & 7) != 0) {
          uVar11 = 0;
          do {
            uVar14 = *(ulong *)(uVar14 + 0x278);
            uVar11 = uVar11 + 1;
          } while ((uVar19 & 7) != uVar11);
          uVar11 = uVar19 - uVar11;
        }
        if (7 < uVar19) {
          do {
            uVar14 = *(ulong *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *
                                                  )(uVar14 + 0x278) + 0x278) + 0x278) + 0x278) +
                                                  0x278) + 0x278) + 0x278) + 0x278);
            uVar11 = uVar11 - 8;
          } while (uVar11 != 0);
        }
      }
      uVar13 = 0;
      uVar19 = 0;
      uVar20 = uVar14;
      uVar11 = uVar14;
      if (*(short *)(uVar14 + 0x272) != 0) goto LAB_005c9024;
LAB_005c90e0:
      do {
        uVar20 = *(ulong *)(uVar11 + 0x160);
        if (uVar20 == 0) {
                    /* try { // try from 005ca25d to 005ca268 has its CatchHandler @ 005ca45d */
                    /* WARNING: Subroutine does not return */
          FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00710b88);
        }
        uVar13 = uVar13 + 1;
        puVar1 = (ushort *)(uVar11 + 0x270);
        uVar14 = (ulong)*puVar1;
        uVar11 = uVar20;
      } while (*(ushort *)(uVar20 + 0x272) <= *puVar1);
    }
    else {
      uVar20 = uVar11;
      uVar13 = uVar14;
      if (*(ushort *)(uVar11 + 0x272) <= uVar19) goto LAB_005c90e0;
LAB_005c9024:
      uVar14 = uVar19;
    }
    uVar11 = uVar20;
    if (uVar13 == 0) {
      uVar19 = uVar14 + 1;
    }
    else {
      puVar12 = (ulong *)(uVar20 + uVar14 * 8 + 0x280);
      uVar19 = uVar13;
      if ((uVar13 & 7) != 0) {
        uVar19 = 0;
        do {
          uVar11 = *puVar12;
          puVar12 = (ulong *)(uVar11 + 0x278);
          uVar19 = uVar19 + 1;
        } while ((uVar13 & 7) != uVar19);
        uVar19 = uVar13 - uVar19;
      }
      if (7 < uVar13) {
        do {
          uVar11 = *(ulong *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*puVar12 +
                                                                                         0x278) +
                                                                               0x278) + 0x278) +
                                                           0x278) + 0x278) + 0x278) + 0x278);
          puVar12 = (ulong *)(uVar11 + 0x278);
          uVar19 = uVar19 - 8;
        } while (uVar19 != 0);
      }
      uVar19 = 0;
    }
    local_160 = (char *)(uVar20 + uVar14 * 0x18 + 0x168);
    pcVar24 = (char *)(uVar14 * 0x20 + uVar20);
    plVar5 = *(long **)(uVar20 + 0x170 + uVar14 * 0x18);
    lVar27 = *(long *)(uVar20 + 0x178 + uVar14 * 0x18);
    local_138 = uVar16;
    if (((byte)local_144 & lVar27 == 6) != 0) {
      if (((*(short *)((long)plVar5 + 4) != 0x6563 || (int)*plVar5 != 0x72756f73) ||
          (*pcVar24 != '\x05')) || (pcVar9 = *(char **)(pcVar24 + 8), pcVar9 == (char *)0x0))
      goto LAB_005c978d;
      local_f8 = *(char **)(pcVar24 + 0x10);
      local_150 = pcVar9;
      local_140 = local_f8;
      while( true ) {
        local_158 = (char *)(ulong)*(ushort *)(pcVar9 + 0x272);
        lVar21 = (ulong)((uint)*(ushort *)(pcVar9 + 0x272) * 8) * 3;
        pcVar15 = (char *)0xffffffffffffffff;
        pcVar17 = pcVar9 + 0x168;
        local_168 = pcVar9;
        do {
          if (lVar21 == 0) {
            pcVar15 = local_158;
            goto LAB_005c92e4;
          }
          uVar14 = *(ulong *)(pcVar17 + 0x10);
          lVar22 = uVar14 - 4;
          if (3 < uVar14) {
            uVar14 = 4;
          }
          iVar8 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b60,*(undefined8 *)(pcVar17 + 8),uVar14);
          lVar22 = -lVar22;
          if (iVar8 != 0) {
            lVar22 = (long)iVar8;
          }
          pcVar15 = pcVar15 + 1;
          lVar21 = lVar21 + -0x18;
          pcVar17 = pcVar17 + 0x18;
        } while ((char)((0 < lVar22) - (lVar22 < 0)) == '\x01');
        if (0 < lVar22 == lVar22 < 0) break;
LAB_005c92e4:
        if (local_140 == (char *)0x0) goto LAB_005c9780;
        pcVar9 = *(char **)(local_168 + (long)pcVar15 * 8 + 0x278);
        local_140 = local_140 + -1;
      }
      if (local_168[(long)pcVar15 * 0x20] == '\x03') {
        local_140 = *(char **)(local_168 + (long)pcVar15 * 0x20 + 0x18);
        goto LAB_005c9501;
      }
      goto LAB_005c9780;
    }
    if (lVar27 == 10) {
      if (!((short)plVar5[1] != 0x6174 || *plVar5 != 0x6144656e696c6e69)) {
LAB_005c93c5:
        if ((*pcVar24 == '\x05') && (pcVar9 = *(char **)(pcVar24 + 8), pcVar9 != (char *)0x0)) {
          local_f8 = *(char **)(pcVar24 + 0x10);
          local_158 = pcVar9;
          local_140 = local_f8;
          while( true ) {
            local_150 = (char *)(ulong)*(ushort *)(pcVar9 + 0x272);
            lVar21 = (ulong)((uint)*(ushort *)(pcVar9 + 0x272) * 8) * 3;
            pcVar15 = (char *)0xffffffffffffffff;
            pcVar17 = pcVar9 + 0x168;
            local_168 = pcVar9;
            do {
              if (lVar21 == 0) {
                pcVar15 = local_150;
                goto LAB_005c94a3;
              }
              uVar14 = *(ulong *)(pcVar17 + 0x10);
              lVar22 = uVar14 - 4;
              if (3 < uVar14) {
                uVar14 = 4;
              }
              iVar8 = (*(code *)PTR_memcmp_00713af0)
                                (&DAT_00158b60,*(undefined8 *)(pcVar17 + 8),uVar14);
              lVar22 = -lVar22;
              if (iVar8 != 0) {
                lVar22 = (long)iVar8;
              }
              pcVar15 = pcVar15 + 1;
              lVar21 = lVar21 + -0x18;
              pcVar17 = pcVar17 + 0x18;
            } while ((char)((0 < lVar22) - (lVar22 < 0)) == '\x01');
            if (0 < lVar22 == lVar22 < 0) break;
LAB_005c94a3:
            if (local_140 == (char *)0x0) goto LAB_005c96c0;
            pcVar9 = *(char **)(local_168 + (long)pcVar15 * 8 + 0x278);
            local_140 = local_140 + -1;
          }
          if (local_168[(long)pcVar15 * 0x20] == '\x03') {
            local_168 = *(char **)(local_168 + (long)pcVar15 * 0x20 + 0x18);
            pcVar24 = local_158;
            pcVar9 = local_f8;
            goto LAB_005c95fb;
          }
        }
        goto LAB_005c96c0;
      }
LAB_005c978d:
      lVar21 = (*(code *)PTR_malloc_00713ae0)(lVar27);
      if (lVar21 == 0) goto LAB_005ca271;
      (*(code *)PTR_memcpy_00713ae8)(lVar21,plVar5,lVar27);
LAB_005c97b9:
                    /* try { // try from 005c97d1 to 005c97e0 has its CatchHandler @ 005ca42d */
      local_a8 = lVar27;
      local_a0 = lVar21;
      uStack_98 = lVar27;
      FUN_005c8c50(&local_188,pcVar24);
                    /* try { // try from 005c97e1 to 005c9803 has its CatchHandler @ 005ca440 */
      FUN_00553560(&local_118,&local_d8,&local_a8);
      uVar16 = local_138;
      if ((char)local_118 != -1) {
                    /* try { // try from 005c9817 to 005c981e has its CatchHandler @ 005ca410 */
        FUN_00281130(&local_118);
      }
    }
    else {
      if (lVar27 == 0xb) {
        if (*(long *)((long)plVar5 + 3) == 0x617461645f656e69 && *plVar5 == 0x645f656e696c6e69)
        goto LAB_005c93c5;
        goto LAB_005c978d;
      }
LAB_005c96c0:
      if (lVar27 == 4) {
        if ((int)*plVar5 == 0x61746164) goto LAB_005c971d;
LAB_005c9780:
        if (lVar27 != 0) goto LAB_005c978d;
        lVar21 = 1;
        goto LAB_005c97b9;
      }
      if (lVar27 == 8) {
        if (*plVar5 == 0x6e6f736a5f343662) goto LAB_005c971d;
        goto LAB_005c9780;
      }
      if ((lVar27 != 9) || ((char)plVar5[1] != 'a' || *plVar5 != 0x7461645f656c6966))
      goto LAB_005c9780;
LAB_005c971d:
      if ((*pcVar24 != '\x03') || (uVar14 = *(ulong *)(pcVar24 + 0x18), uVar14 < 0x201))
      goto LAB_005c9780;
      if (lVar27 == 0) {
        lVar21 = 1;
      }
      else {
        lVar21 = (*(code *)PTR_malloc_00713ae0)(lVar27);
        if (lVar21 == 0) goto LAB_005ca271;
        (*(code *)PTR_memcpy_00713ae8)(lVar21,plVar5,lVar27);
      }
      local_118 = &local_130;
      local_110 = &LAB_00659a30;
                    /* try { // try from 005c9def to 005c9e08 has its CatchHandler @ 005ca36b */
      local_130 = uVar14;
      local_a8 = lVar27;
      local_a0 = lVar21;
      uStack_98 = lVar27;
      FUN_00651c70(&local_68,&DAT_0016689c,&local_118);
      local_170 = local_58;
      local_180 = (char *)CONCAT44(uStack_64,local_68);
      uStack_178 = (ulong **)CONCAT44(uStack_5c,uStack_60);
      local_188 = (ulong **)CONCAT71(local_188._1_7_,3);
                    /* try { // try from 005c9e2a to 005c9e44 has its CatchHandler @ 005ca366 */
      FUN_00553560(&local_118,&local_d8,&local_a8);
      uVar16 = local_138;
      if ((char)local_118 != -1) {
                    /* try { // try from 005c9e58 to 005c9e5f has its CatchHandler @ 005ca410 */
        FUN_00281130(&local_118);
      }
    }
    goto LAB_005c9000;
  }
LAB_005ca21c:
  *(undefined8 *)(local_70 + 0x18) = local_c8;
  *(undefined8 *)(local_70 + 8) = local_d8;
  *(undefined8 *)(local_70 + 0x10) = local_d0;
  *local_70 = 5;
  return;
LAB_005ca123:
  local_b8 = &DAT_00000018;
  local_c0 = (ulong *)0x177f39;
LAB_005c9856:
  lVar27 = *(long *)(local_160 + 0x10);
  if (lVar27 == 0) {
    pcVar9 = (char *)0x1;
  }
  else {
    uVar18 = *(undefined8 *)(local_160 + 8);
    pcVar9 = (char *)(*(code *)PTR_malloc_00713ae0)(lVar27);
    if (pcVar9 == (char *)0x0) goto LAB_005ca271;
    (*(code *)PTR_memcpy_00713ae8)(pcVar9,uVar18,lVar27);
  }
  local_f0 = 0;
  local_e0 = 0;
  uVar18 = 4;
  local_150 = pcVar9;
  local_88 = lVar27;
  local_80 = pcVar9;
  local_78 = lVar27;
  pcVar9 = (char *)(*(code *)PTR_malloc_00713ae0)(4);
  if (pcVar9 == (char *)0x0) goto LAB_005ca280;
  builtin_strncpy(pcVar9,"type",4);
  local_130 = 4;
  local_120 = 4;
  lVar27 = *(long *)(pcVar24 + 8);
  local_168 = &DAT_00000006;
  local_158 = pcVar9;
  local_128 = pcVar9;
  if (lVar27 != 0) {
    local_1a0 = *(long *)(pcVar24 + 0x10);
    do {
      local_160 = (char *)(ulong)*(ushort *)(lVar27 + 0x272);
      lVar21 = (ulong)((uint)*(ushort *)(lVar27 + 0x272) * 8) * 3;
      pcVar24 = (char *)0xffffffffffffffff;
      lVar22 = lVar27 + 0x168;
      do {
        if (lVar21 == 0) {
          pcVar24 = local_160;
          goto LAB_005c9a51;
        }
        uVar14 = *(ulong *)(lVar22 + 0x10);
        lVar25 = uVar14 - 4;
        if (3 < uVar14) {
          uVar14 = 4;
        }
        iVar8 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b48,*(undefined8 *)(lVar22 + 8),uVar14);
        lVar25 = -lVar25;
        if (iVar8 != 0) {
          lVar25 = (long)iVar8;
        }
        pcVar24 = pcVar24 + 1;
        lVar21 = lVar21 + -0x18;
        lVar22 = lVar22 + 0x18;
      } while ((char)((0 < lVar25) - (lVar25 < 0)) == '\x01');
      if (0 < lVar25 == lVar25 < 0) {
        puVar26 = &DAT_0016f5cd;
        if (*(char *)(lVar27 + (long)pcVar24 * 0x20) != '\x03') goto LAB_005c9aab;
        lVar27 = lVar27 + (long)pcVar24 * 0x20;
        pcVar24 = *(char **)(lVar27 + 0x18);
        if (pcVar24 == (char *)0x0) {
          lVar27 = 1;
          pcVar24 = (char *)0x0;
          goto LAB_005c9ad4;
        }
        puVar26 = *(undefined4 **)(lVar27 + 0x10);
        local_168 = pcVar24;
        goto LAB_005c9aab;
      }
LAB_005c9a51:
      bVar28 = local_1a0 == 0;
      local_1a0 = local_1a0 + -1;
      if (bVar28) goto LAB_005ca1f5;
      lVar27 = *(long *)(lVar27 + 0x278 + (long)pcVar24 * 8);
    } while( true );
  }
  puVar26 = &DAT_0016f5cd;
LAB_005c9aab:
  pcVar24 = local_168;
  lVar27 = (*(code *)PTR_malloc_00713ae0)(local_168);
  if (lVar27 == 0) {
                    /* try { // try from 005ca2b8 to 005ca2c4 has its CatchHandler @ 005ca385 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,pcVar24);
  }
  (*(code *)PTR_memcpy_00713ae8)(lVar27,puVar26,pcVar24);
LAB_005c9ad4:
  local_188 = (ulong **)CONCAT71(local_188._1_7_,3);
                    /* try { // try from 005c9ae8 to 005c9b09 has its CatchHandler @ 005ca3c2 */
  local_180 = pcVar24;
  uStack_178 = (ulong **)lVar27;
  local_170 = pcVar24;
  FUN_00553560(&local_118,&local_f0,&local_130,&local_188);
  if ((char)local_118 != -1) {
                    /* try { // try from 005c9b14 to 005c9b1b has its CatchHandler @ 005ca3c4 */
    FUN_00281130(&local_118);
  }
  uVar18 = 10;
  pcVar9 = (char *)(*(code *)PTR_malloc_00713ae0)(10);
  pcVar24 = local_b8;
  puVar12 = local_c0;
  if (pcVar9 != (char *)0x0) {
    builtin_strncpy(pcVar9,"media_type",10);
    local_130 = 10;
    local_120 = 10;
    local_128 = pcVar9;
    if (local_b8 == (char *)0x0) {
      lVar27 = 1;
    }
    else {
      lVar27 = (*(code *)PTR_malloc_00713ae0)(local_b8);
      if (lVar27 == 0) {
                    /* try { // try from 005ca2d1 to 005ca2dd has its CatchHandler @ 005ca33a */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,pcVar24);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar27,puVar12,pcVar24);
    }
    local_188 = (ulong **)CONCAT71(local_188._1_7_,3);
    local_180 = pcVar24;
    local_170 = pcVar24;
                    /* try { // try from 005c9bbf to 005c9be0 has its CatchHandler @ 005ca3c0 */
    uStack_178 = (ulong **)lVar27;
    FUN_00553560(&local_118,&local_f0,&local_130,&local_188);
    if ((char)local_118 != -1) {
                    /* try { // try from 005c9beb to 005c9bf2 has its CatchHandler @ 005ca3c4 */
      FUN_00281130(&local_118);
    }
    uVar18 = 4;
    pcVar24 = (char *)(*(code *)PTR_malloc_00713ae0)(4);
    if (pcVar24 != (char *)0x0) {
      builtin_strncpy(pcVar24,"data",4);
      local_130 = 4;
      local_120 = 4;
      local_b0 = local_140;
      local_188 = &local_c0;
      local_180 = &LAB_0062ad60;
      uStack_178 = (ulong **)&local_b0;
      local_170 = &LAB_00659a30;
                    /* try { // try from 005c9c71 to 005c9c89 has its CatchHandler @ 005ca3b2 */
      local_128 = pcVar24;
      FUN_00651c70(&local_118,&DAT_001614ce,&local_188);
      pcVar24 = local_108;
      puVar6 = local_110;
      puVar12 = local_118;
      if (local_108 == (char *)0x0) {
        lVar27 = 1;
      }
      else {
        lVar27 = (*(code *)PTR_malloc_00713ae0)(local_108);
        if (lVar27 == 0) {
                    /* try { // try from 005ca2e0 to 005ca2ec has its CatchHandler @ 005ca32c */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,pcVar24);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar27,puVar6,pcVar24);
      }
      local_188 = (ulong **)CONCAT71(local_188._1_7_,3);
      local_180 = pcVar24;
      local_170 = pcVar24;
                    /* try { // try from 005c9cf3 to 005c9d17 has its CatchHandler @ 005ca39a */
      uStack_178 = (ulong **)lVar27;
      FUN_00553560(&local_118,&local_f0,&local_130,&local_188);
      uVar16 = local_138;
      if ((char)local_118 != -1) {
                    /* try { // try from 005c9d27 to 005c9d2e has its CatchHandler @ 005ca32a */
        FUN_00281130(&local_118);
      }
      if (puVar12 != (ulong *)0x0) {
        (*(code *)PTR_free_00713af8)(puVar6);
      }
      local_90 = local_e0;
      local_a0 = local_f0;
      uStack_98 = CONCAT44(uStack_e4,uStack_e8);
      local_a8 = CONCAT71(local_a8._1_7_,5);
                    /* try { // try from 005c9d69 to 005c9d88 has its CatchHandler @ 005ca395 */
      FUN_00553560(&local_188,&local_d8,&local_88);
      if ((char)local_188 != -1) {
                    /* try { // try from 005c9d94 to 005c9d9b has its CatchHandler @ 005ca410 */
        FUN_00281130(&local_188);
      }
LAB_005c9000:
      uVar14 = 0;
      uVar16 = uVar16 - 1;
      if (uVar16 == 0) goto LAB_005ca21c;
      goto LAB_005c900f;
    }
  }
LAB_005ca280:
                    /* try { // try from 005ca280 to 005ca28c has its CatchHandler @ 005ca3eb */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(1,uVar18);
}

