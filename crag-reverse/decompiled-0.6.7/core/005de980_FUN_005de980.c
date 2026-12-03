// FUN_005de980

undefined4 FUN_005de980(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  ushort uVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  char *pcVar9;
  ulong *puVar10;
  char *pcVar11;
  ulong *puVar12;
  ulong uVar13;
  ulong uVar14;
  char *pcVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  char *pcVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  ulong *puVar24;
  bool bVar25;
  undefined1 auVar26 [16];
  long local_1b8;
  long local_190;
  undefined8 local_170 [2];
  undefined8 local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  char local_e8 [8];
  long local_e0;
  long local_d8;
  ulong *local_c8;
  ulong *local_c0;
  undefined8 *local_b8;
  undefined4 *local_b0;
  undefined4 *local_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  auVar26 = FUN_00212ad0(param_3,param_4);
  uVar13 = auVar26._8_8_;
  lVar7 = auVar26._0_8_;
  if ((uVar13 == 0) || (cVar4 = FUN_005c3c00(lVar7,uVar13), cVar4 == '\0')) {
    uVar6 = 0;
  }
  else {
    cVar4 = FUN_005c4120(param_1,param_2,lVar7,uVar13);
    uVar6 = 1;
    if (cVar4 == '\0') {
      FUN_005bd080(local_e8,param_1,param_2);
      if ((local_e8[0] == '\x05') && (local_e0 != 0)) {
        local_1b8 = local_d8;
        pcVar15 = &DAT_00158b60;
        lVar8 = local_e0;
LAB_005dea41:
        uVar19 = (ulong)*(ushort *)(lVar8 + 0x272);
        lVar21 = (ulong)((uint)*(ushort *)(lVar8 + 0x272) * 8) * 3;
        uVar16 = 0xffffffffffffffff;
        lVar22 = lVar8 + 0x168;
        do {
          if (lVar21 == 0) goto LAB_005deac8;
          uVar14 = *(ulong *)(lVar22 + 0x10);
          lVar18 = uVar14 - 4;
          if (3 < uVar14) {
            uVar14 = 4;
          }
          iVar5 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b60,*(undefined8 *)(lVar22 + 8),uVar14);
          lVar18 = -lVar18;
          if (iVar5 != 0) {
            lVar18 = (long)iVar5;
          }
          uVar16 = uVar16 + 1;
          lVar21 = lVar21 + -0x18;
          lVar22 = lVar22 + 0x18;
        } while ((char)((0 < lVar18) - (lVar18 < 0)) == '\x01');
        uVar19 = uVar16;
        if (0 < lVar18 != lVar18 < 0) {
LAB_005deac8:
          bVar25 = local_1b8 != 0;
          local_1b8 = local_1b8 + -1;
          if (bVar25) goto code_r0x005dead8;
          goto LAB_005deb3f;
        }
        if (*(char *)(lVar8 + uVar16 * 0x20) != '\x04') goto LAB_005deb3f;
        lVar8 = lVar8 + uVar16 * 0x20;
        pcVar11 = *(char **)(lVar8 + 0x10);
        lVar8 = *(long *)(lVar8 + 0x18);
        pcVar20 = pcVar11 + lVar8 * 0x20;
        if (lVar8 == 0) {
          uVar19 = 0;
        }
        else {
          pcVar15 = "id";
          pcVar9 = pcVar11;
          do {
            pcVar11 = pcVar9 + 0x20;
            if ((*pcVar9 == '\x05') && (lVar8 = *(long *)(pcVar9 + 8), lVar8 != 0)) {
              lVar21 = *(long *)(pcVar9 + 0x10);
              while( true ) {
                uVar3 = *(ushort *)(lVar8 + 0x272);
                lVar22 = (ulong)((uint)uVar3 * 8) * 3;
                uVar19 = 0xffffffffffffffff;
                lVar18 = lVar8 + 0x168;
                do {
                  if (lVar22 == 0) {
                    uVar19 = (ulong)uVar3;
                    goto LAB_005dec21;
                  }
                  uVar16 = *(ulong *)(lVar18 + 0x10);
                  lVar17 = uVar16 - 2;
                  if (1 < uVar16) {
                    uVar16 = 2;
                  }
                  iVar5 = (*(code *)PTR_memcmp_00713af0)("id",*(undefined8 *)(lVar18 + 8),uVar16);
                  lVar17 = -lVar17;
                  if (iVar5 != 0) {
                    lVar17 = (long)iVar5;
                  }
                  uVar19 = uVar19 + 1;
                  lVar22 = lVar22 + -0x18;
                  lVar18 = lVar18 + 0x18;
                } while ((char)((0 < lVar17) - (lVar17 < 0)) == '\x01');
                if (0 < lVar17 == lVar17 < 0) break;
LAB_005dec21:
                bVar25 = lVar21 == 0;
                lVar21 = lVar21 + -1;
                if (bVar25) goto LAB_005deb66;
                lVar8 = *(long *)(lVar8 + 0x278 + uVar19 * 8);
              }
              if (*(char *)(lVar8 + uVar19 * 0x20) == '\x03') {
                lVar8 = lVar8 + uVar19 * 0x20;
                uVar19 = *(ulong *)(lVar8 + 0x10);
                pcVar15 = *(char **)(lVar8 + 0x18);
                goto LAB_005dec60;
              }
            }
LAB_005deb66:
            pcVar9 = pcVar11;
          } while (pcVar11 != pcVar20);
          uVar19 = 0;
          pcVar11 = pcVar20;
        }
LAB_005dec60:
        if (uVar19 != 0) {
          puVar10 = (ulong *)(*(code *)PTR_malloc_00713ae0)(0x40);
          if (puVar10 == (ulong *)0x0) {
                    /* try { // try from 005df078 to 005df086 has its CatchHandler @ 005df0a5 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(8,0x40);
          }
          *puVar10 = uVar19;
          puVar10[1] = (ulong)pcVar15;
          local_158 = 4;
          local_148 = 1;
          local_190 = 0x10;
          uStack_150 = puVar10;
          do {
            lVar8 = local_148;
            if (pcVar11 == pcVar20) {
              uVar16 = 0;
              pcVar11 = pcVar20;
            }
            else {
              do {
                pcVar15 = pcVar11 + 0x20;
                if ((*pcVar11 == '\x05') && (lVar21 = *(long *)(pcVar11 + 8), lVar21 != 0)) {
                  lVar22 = *(long *)(pcVar11 + 0x10);
                  while( true ) {
                    uVar3 = *(ushort *)(lVar21 + 0x272);
                    lVar18 = (ulong)((uint)uVar3 * 8) * 3;
                    uVar16 = 0xffffffffffffffff;
                    lVar17 = lVar21 + 0x168;
                    do {
                      uVar19 = (ulong)uVar3;
                      if (lVar18 == 0) goto joined_r0x005dedde;
                      uVar19 = *(ulong *)(lVar17 + 0x10);
                      lVar23 = uVar19 - 2;
                      if (1 < uVar19) {
                        uVar19 = 2;
                      }
                      iVar5 = (*(code *)PTR_memcmp_00713af0)
                                        ("id",*(undefined8 *)(lVar17 + 8),uVar19);
                      lVar23 = -lVar23;
                      if (iVar5 != 0) {
                        lVar23 = (long)iVar5;
                      }
                      uVar16 = uVar16 + 1;
                      lVar18 = lVar18 + -0x18;
                      lVar17 = lVar17 + 0x18;
                    } while ((char)((0 < lVar23) - (lVar23 < 0)) == '\x01');
                    uVar19 = uVar16;
                    if (0 < lVar23 == lVar23 < 0) break;
joined_r0x005dedde:
                    if (lVar22 == 0) goto LAB_005ded10;
                    lVar22 = lVar22 + -1;
                    lVar21 = *(long *)(lVar21 + 0x278 + uVar19 * 8);
                  }
                  uVar19 = uVar16 * 0x20;
                  if (*(char *)(lVar21 + uVar19) == '\x03') {
                    uVar16 = *(ulong *)(lVar21 + uVar19 + 0x10);
                    uVar19 = *(ulong *)(lVar21 + uVar19 + 0x18);
                    goto LAB_005dee2a;
                  }
                }
LAB_005ded10:
                pcVar11 = pcVar15;
              } while (pcVar15 != pcVar20);
              uVar16 = 0;
              pcVar15 = pcVar20;
LAB_005dee2a:
              pcVar11 = pcVar15;
            }
            puVar24 = uStack_150;
            lVar21 = local_158;
            if (uVar16 == 0) goto LAB_005dee6b;
            if (lVar8 == local_158) {
                    /* try { // try from 005dee44 to 005dee60 has its CatchHandler @ 005df0aa */
              FUN_002ca600(&local_158,lVar8,1,8,0x10);
              puVar10 = uStack_150;
            }
            puVar10[lVar8 * 2] = uVar16;
            puVar10[lVar8 * 2 + 1] = uVar19;
            local_148 = lVar8 + 1;
            local_190 = local_190 + 0x10;
          } while( true );
        }
        puVar10 = (ulong *)&DAT_00000008;
        lVar21 = 0;
        puVar24 = (ulong *)&DAT_00000008;
LAB_005deecd:
        local_170[0] = 0;
        local_160 = 0;
                    /* try { // try from 005deedf to 005def00 has its CatchHandler @ 005df08e */
        FUN_005be740(&local_a0,lVar7,uVar13,param_1,param_2,0);
        if (CONCAT44(uStack_9c,local_a0) == -1) {
          FUN_00259310(local_170);
          uVar6 = 0;
        }
        else {
          local_f8 = local_40;
          uStack_f0 = uStack_38;
          local_108 = local_50;
          uStack_100 = uStack_48;
          local_118 = local_60;
          uStack_110 = uStack_58;
          local_128 = local_70;
          uStack_124 = uStack_6c;
          uStack_120 = uStack_68;
          uStack_11c = uStack_64;
          local_138 = local_80;
          uStack_134 = uStack_7c;
          uStack_130 = uStack_78;
          uStack_12c = uStack_74;
          local_148 = CONCAT44(uStack_8c,local_90);
          uStack_140 = uStack_88;
          uStack_13c = uStack_84;
          local_158 = CONCAT44(uStack_9c,local_a0);
          uStack_150 = (ulong *)CONCAT44(uStack_94,uStack_98);
          local_a8 = &local_128;
          local_b0 = &uStack_140;
          local_b8 = &local_158;
          local_c8 = puVar24;
          local_c0 = puVar10;
          uVar6 = FUN_002f43b0(&local_c8,&local_b8);
          FUN_0027da70(&local_a0);
                    /* try { // try from 005defde to 005df05e has its CatchHandler @ 005df089 */
          FUN_00259310(local_170);
        }
        goto LAB_005df061;
      }
LAB_005deb3f:
      uVar6 = 0;
LAB_005deb41:
      FUN_00281130(local_e8);
    }
  }
  return uVar6;
code_r0x005dead8:
  lVar8 = *(long *)(lVar8 + 0x278 + uVar19 * 8);
  goto LAB_005dea41;
LAB_005dee6b:
  puVar10 = uStack_150 + lVar8 * 2;
  if (uVar13 < 0x10) {
    puVar12 = uStack_150;
    do {
      if (puVar12[1] == uVar13) {
        uVar19 = 0;
        do {
          if (uVar13 == uVar19) goto LAB_005deeb8;
          pbVar1 = (byte *)(*puVar12 + uVar19);
          pbVar2 = (byte *)(lVar7 + uVar19);
          uVar19 = uVar19 + 1;
        } while ((byte)(((byte)(*pbVar1 + 0xbf) < 0x1a) << 5 | *pbVar1) ==
                 (byte)(((byte)(*pbVar2 + 0xbf) < 0x1a) << 5 | *pbVar2));
      }
      puVar12 = puVar12 + 2;
    } while (puVar12 != puVar10);
    goto LAB_005deecd;
  }
  puVar12 = uStack_150 + 1;
  while ((*puVar12 != uVar13 ||
         (cVar4 = FUN_0021aa80(puVar12[-1],uVar13,lVar7,uVar13), cVar4 == '\0'))) {
    puVar12 = puVar12 + 2;
    local_190 = local_190 + -0x10;
    if (local_190 == 0) goto LAB_005deecd;
  }
LAB_005deeb8:
  uVar6 = 1;
LAB_005df061:
  if (lVar21 != 0) {
    (*(code *)PTR_free_00713af8)(puVar24);
  }
  goto LAB_005deb41;
}

