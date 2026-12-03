// FUN_005f56e0

void FUN_005f56e0(undefined8 *param_1,long *param_2)

{
  char cVar1;
  ushort uVar2;
  ulong *puVar3;
  byte bVar4;
  undefined **ppuVar5;
  byte bVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  bool bVar21;
  long local_130;
  long local_120;
  ulong local_108;
  ulong local_100;
  long local_f8;
  undefined8 *local_f0;
  ulong *local_e8;
  undefined1 *local_e0;
  undefined **local_d8;
  undefined1 *local_d0;
  ulong *local_c8;
  undefined1 *local_c0;
  undefined *local_b8;
  ulong local_b0;
  int local_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  ushort local_50;
  undefined2 uStack_4e;
  undefined4 uStack_4c;
  undefined1 local_48 [24];
  
  local_f0 = param_1;
  if (DAT_007153c0 != 0) {
    FUN_0021a45a();
  }
  bVar4 = DAT_007153bc;
  local_108 = 0x400000;
  if (DAT_007153bc != 0) {
    local_108 = DAT_007153a0;
  }
  lVar17 = *param_2;
  if (lVar17 != 0) {
    bVar6 = DAT_007153bc ^ 1;
    local_120 = param_2[1];
    lVar15 = lVar17;
    local_f8 = local_120;
    while( true ) {
      uVar2 = *(ushort *)(lVar15 + 0x272);
      lVar12 = (ulong)((uint)uVar2 * 8) * 3;
      uVar18 = 0xffffffffffffffff;
      lVar14 = lVar15 + 0x168;
      do {
        if (lVar12 == 0) {
          uVar18 = (ulong)uVar2;
          goto LAB_005f57f5;
        }
        uVar11 = *(ulong *)(lVar14 + 0x10);
        lVar13 = uVar11 - 8;
        if (7 < uVar11) {
          uVar11 = 8;
        }
        iVar7 = (*(code *)PTR_memcmp_00713af0)(&DAT_001594c0,*(undefined8 *)(lVar14 + 8),uVar11);
        lVar13 = -lVar13;
        if (iVar7 != 0) {
          lVar13 = (long)iVar7;
        }
        uVar18 = uVar18 + 1;
        lVar12 = lVar12 + -0x18;
        lVar14 = lVar14 + 0x18;
      } while ((char)((0 < lVar13) - (lVar13 < 0)) == '\x01');
      if (0 < lVar13 == lVar13 < 0) break;
LAB_005f57f5:
      bVar21 = local_120 == 0;
      local_120 = local_120 + -1;
      if (bVar21) goto LAB_005f5a52;
      lVar15 = *(long *)(lVar15 + 0x278 + uVar18 * 8);
    }
    if (*(char *)(lVar15 + uVar18 * 0x20) == '\x04') {
      lVar15 = lVar15 + uVar18 * 0x20;
      lVar17 = *(long *)(lVar15 + 0x18);
      if (lVar17 != 0) {
        lVar15 = *(long *)(lVar15 + 0x10);
        lVar17 = lVar17 * 0x20 + lVar15;
        do {
          if ((*(char *)(lVar17 + -0x20) == '\x05') &&
             (lVar12 = *(long *)(lVar17 + -0x18), lVar12 != 0)) {
            lVar14 = *(long *)(lVar17 + -0x10);
            lVar13 = lVar12;
            local_f8 = lVar14;
            while( true ) {
              uVar2 = *(ushort *)(lVar13 + 0x272);
              lVar19 = (ulong)((uint)uVar2 * 8) * 3;
              uVar18 = 0xffffffffffffffff;
              lVar20 = lVar13 + 0x168;
              do {
                uVar11 = (ulong)uVar2;
                if (lVar19 == 0) goto joined_r0x005f593e;
                uVar11 = *(ulong *)(lVar20 + 0x10);
                lVar16 = uVar11 - 4;
                if (3 < uVar11) {
                  uVar11 = 4;
                }
                iVar7 = (*(code *)PTR_memcmp_00713af0)
                                  (&DAT_00158a00,*(undefined8 *)(lVar20 + 8),uVar11);
                lVar16 = -lVar16;
                if (iVar7 != 0) {
                  lVar16 = (long)iVar7;
                }
                uVar18 = uVar18 + 1;
                lVar19 = lVar19 + -0x18;
                lVar20 = lVar20 + 0x18;
              } while ((char)((0 < lVar16) - (lVar16 < 0)) == '\x01');
              uVar11 = uVar18;
              if (0 < lVar16 == lVar16 < 0) break;
joined_r0x005f593e:
              if (lVar14 == 0) goto LAB_005f5860;
              lVar14 = lVar14 + -1;
              lVar13 = *(long *)(lVar13 + 0x278 + uVar11 * 8);
            }
            if (((*(char *)(lVar13 + uVar18 * 0x20) == '\x03') &&
                (lVar13 = lVar13 + uVar18 * 0x20, *(long *)(lVar13 + 0x18) == 4)) &&
               (**(int **)(lVar13 + 0x10) == 0x72657375)) goto LAB_005f59a2;
          }
LAB_005f5860:
          lVar17 = lVar17 + -0x20;
        } while (lVar15 != lVar17);
      }
      goto LAB_005f6727;
    }
LAB_005f5a52:
    local_120 = local_f8;
    lVar15 = lVar17;
    while( true ) {
      uVar2 = *(ushort *)(lVar15 + 0x272);
      lVar12 = (ulong)((uint)uVar2 * 8) * 3;
      uVar18 = 0xffffffffffffffff;
      lVar14 = lVar15 + 0x168;
      do {
        if (lVar12 == 0) {
          uVar18 = (ulong)uVar2;
          goto LAB_005f5b05;
        }
        uVar11 = *(ulong *)(lVar14 + 0x10);
        lVar13 = uVar11 - 8;
        if (7 < uVar11) {
          uVar11 = 8;
        }
        iVar7 = (*(code *)PTR_memcmp_00713af0)(&DAT_001594f8,*(undefined8 *)(lVar14 + 8),uVar11);
        lVar13 = -lVar13;
        if (iVar7 != 0) {
          lVar13 = (long)iVar7;
        }
        uVar18 = uVar18 + 1;
        lVar12 = lVar12 + -0x18;
        lVar14 = lVar14 + 0x18;
      } while ((char)((0 < lVar13) - (lVar13 < 0)) == '\x01');
      if (0 < lVar13 == lVar13 < 0) break;
LAB_005f5b05:
      bVar21 = local_120 == 0;
      local_120 = local_120 + -1;
      if (bVar21) goto LAB_005f5d73;
      lVar15 = *(long *)(lVar15 + 0x278 + uVar18 * 8);
    }
    if (*(char *)(lVar15 + uVar18 * 0x20) == '\x04') {
      lVar15 = lVar15 + uVar18 * 0x20;
      lVar17 = *(long *)(lVar15 + 0x18);
      if (lVar17 == 0) goto LAB_005f6727;
      local_f8 = *(long *)(lVar15 + 0x10);
      lVar17 = lVar17 * 0x20 + local_f8;
      goto LAB_005f5b83;
    }
LAB_005f5d73:
    do {
      uVar2 = *(ushort *)(lVar17 + 0x272);
      lVar15 = (ulong)((uint)uVar2 * 8) * 3;
      uVar18 = 0xffffffffffffffff;
      lVar12 = lVar17 + 0x168;
      do {
        if (lVar15 == 0) {
          uVar18 = (ulong)uVar2;
          goto LAB_005f5df8;
        }
        uVar11 = *(ulong *)(lVar12 + 0x10);
        lVar14 = uVar11 - 5;
        if (4 < uVar11) {
          uVar11 = 5;
        }
        iVar7 = (*(code *)PTR_memcmp_00713af0)("input",*(undefined8 *)(lVar12 + 8),uVar11);
        lVar14 = -lVar14;
        if (iVar7 != 0) {
          lVar14 = (long)iVar7;
        }
        uVar18 = uVar18 + 1;
        lVar15 = lVar15 + -0x18;
        lVar12 = lVar12 + 0x18;
      } while ((char)((0 < lVar14) - (lVar14 < 0)) == '\x01');
      if (0 < lVar14 == lVar14 < 0) {
        lVar15 = lVar17 + uVar18 * 0x20;
        cVar1 = *(char *)(lVar17 + uVar18 * 0x20);
        if (cVar1 == '\x04') {
          if (*(long *)(lVar15 + 0x18) != 0) {
            lVar17 = *(long *)(lVar15 + 0x10);
            lVar15 = *(long *)(lVar15 + 0x18) * 0x20 + lVar17;
            do {
              lVar12 = lVar15 + -0x20;
              if ((*(char *)(lVar15 + -0x20) == '\x05') &&
                 (lVar14 = *(long *)(lVar15 + -0x18), lVar14 != 0)) {
                lVar15 = *(long *)(lVar15 + -0x10);
                while( true ) {
                  uVar2 = *(ushort *)(lVar14 + 0x272);
                  lVar13 = (ulong)((uint)uVar2 * 8) * 3;
                  uVar18 = 0xffffffffffffffff;
                  lVar19 = lVar14 + 0x168;
                  do {
                    if (lVar13 == 0) {
                      uVar18 = (ulong)uVar2;
                      goto LAB_005f60ba;
                    }
                    uVar11 = *(ulong *)(lVar19 + 0x10);
                    lVar20 = uVar11 - 4;
                    if (3 < uVar11) {
                      uVar11 = 4;
                    }
                    iVar7 = (*(code *)PTR_memcmp_00713af0)
                                      (&DAT_00158a00,*(undefined8 *)(lVar19 + 8),uVar11);
                    lVar20 = -lVar20;
                    if (iVar7 != 0) {
                      lVar20 = (long)iVar7;
                    }
                    uVar18 = uVar18 + 1;
                    lVar13 = lVar13 + -0x18;
                    lVar19 = lVar19 + 0x18;
                  } while ((char)((0 < lVar20) - (lVar20 < 0)) == '\x01');
                  if (0 < lVar20 == lVar20 < 0) break;
LAB_005f60ba:
                  bVar21 = lVar15 == 0;
                  lVar15 = lVar15 + -1;
                  if (bVar21) goto LAB_005f5ff0;
                  lVar14 = *(long *)(lVar14 + 0x278 + uVar18 * 8);
                }
                if (((*(char *)(lVar14 + uVar18 * 0x20) == '\x03') &&
                    (lVar14 = lVar14 + uVar18 * 0x20, *(long *)(lVar14 + 0x18) == 4)) &&
                   (**(int **)(lVar14 + 0x10) == 0x72657375)) {
                  pcVar8 = (char *)FUN_0068b710("content",7);
                  if (pcVar8 == (char *)0x0) break;
                  if (*pcVar8 == '\x04') {
                    if (*(long *)(pcVar8 + 0x18) == 0) break;
                    lVar17 = *(long *)(pcVar8 + 0x10);
                    lVar15 = *(long *)(pcVar8 + 0x18) << 5;
                    goto LAB_005f6653;
                  }
                  if ((*pcVar8 != '\x03') ||
                     (FUN_004713b0(&local_a8,&local_108,bVar6,*(undefined8 *)(pcVar8 + 0x10),
                                   *(undefined8 *)(pcVar8 + 0x18)), local_a8 == 2)) break;
                  goto LAB_005f616a;
                }
              }
LAB_005f5ff0:
              lVar15 = lVar12;
            } while (lVar17 != lVar12);
          }
        }
        else {
LAB_005f5e31:
          if (cVar1 == '\x03') {
            FUN_005617a0(&local_e8,*(undefined8 *)(lVar15 + 0x10),*(undefined8 *)(lVar15 + 0x18));
            local_100 = (ulong)local_d8;
            if (local_e8 != (ulong *)0x0) {
              (*(code *)PTR_free_00713af8)(local_e0);
            }
            if (local_108 < local_d8) {
LAB_005f5e74:
              local_b8 = &DAT_0016f7e2;
              if (bVar4 == 0) {
                local_b8 = &DAT_0016f7f7;
              }
              local_b0 = (ulong)(bVar4 == 0) ^ 0x15;
              local_e8 = &local_100;
              local_e0 = &LAB_00659a30;
              local_d8 = &local_b8;
              local_d0 = &LAB_0062ad60;
              local_c8 = &local_108;
              local_c0 = &LAB_00659a30;
              FUN_00651c70(local_48,&DAT_00163661,&local_e8);
              FUN_0021b680(&local_a8,400,&DAT_0016ca2b,0x14,local_48);
              uStack_4c = CONCAT31(uStack_4c._1_3_,7);
              local_f0[5] = uStack_80;
              local_f0[6] = uStack_78;
              local_f0[7] = uStack_70;
              local_f0[8] = uStack_68;
              local_f0[9] = local_60;
              local_f0[10] = uStack_58;
              local_f0[0xb] = CONCAT44(uStack_4c,(uint)local_50);
              local_f0[3] = local_100;
              local_f0[4] = local_88;
              local_f0[1] = local_108;
              local_f0[2] = 1;
              *local_f0 = 1;
              return;
            }
          }
        }
        break;
      }
LAB_005f5df8:
      bVar21 = local_f8 == 0;
      local_f8 = local_f8 + -1;
      if (bVar21) break;
      lVar17 = *(long *)(lVar17 + 0x278 + uVar18 * 8);
    } while( true );
  }
  goto LAB_005f6727;
LAB_005f59a2:
  uVar2 = *(ushort *)(lVar12 + 0x272);
  lVar17 = (ulong)((uint)uVar2 * 8) * 3;
  uVar18 = 0xffffffffffffffff;
  lVar15 = lVar12 + 0x168;
  do {
    if (lVar17 == 0) {
      uVar18 = (ulong)uVar2;
      goto LAB_005f5a2c;
    }
    uVar11 = *(ulong *)(lVar15 + 0x10);
    lVar14 = uVar11 - 7;
    if (6 < uVar11) {
      uVar11 = 7;
    }
    iVar7 = (*(code *)PTR_memcmp_00713af0)("content",*(undefined8 *)(lVar15 + 8),uVar11);
    lVar14 = -lVar14;
    if (iVar7 != 0) {
      lVar14 = (long)iVar7;
    }
    uVar18 = uVar18 + 1;
    lVar17 = lVar17 + -0x18;
    lVar15 = lVar15 + 0x18;
  } while ((char)((0 < lVar14) - (lVar14 < 0)) == '\x01');
  if (0 < lVar14 == lVar14 < 0) {
    lVar15 = lVar12 + uVar18 * 0x20;
    cVar1 = *(char *)(lVar12 + uVar18 * 0x20);
    if (cVar1 != '\x04') goto LAB_005f5e31;
    if (*(long *)(lVar15 + 0x18) != 0) {
      pcVar8 = *(char **)(lVar15 + 0x10);
      pcVar9 = pcVar8 + *(long *)(lVar15 + 0x18) * 0x20;
      goto LAB_005f6460;
    }
    goto LAB_005f6727;
  }
LAB_005f5a2c:
  bVar21 = local_f8 == 0;
  local_f8 = local_f8 + -1;
  if (bVar21) goto LAB_005f6727;
  lVar12 = *(long *)(lVar12 + 0x278 + uVar18 * 8);
  goto LAB_005f59a2;
LAB_005f6460:
  do {
    if ((*pcVar8 == '\x05') && (lVar17 = *(long *)(pcVar8 + 8), lVar17 != 0)) {
      local_130 = *(long *)(pcVar8 + 0x10);
      while( true ) {
        uVar2 = *(ushort *)(lVar17 + 0x272);
        lVar15 = (ulong)((uint)uVar2 * 8) * 3;
        uVar18 = 0xffffffffffffffff;
        lVar12 = lVar17 + 0x168;
        do {
          if (lVar15 == 0) {
            uVar18 = (ulong)uVar2;
            goto LAB_005f6501;
          }
          uVar11 = *(ulong *)(lVar12 + 0x10);
          lVar14 = uVar11 - 4;
          if (3 < uVar11) {
            uVar11 = 4;
          }
          iVar7 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b48,*(undefined8 *)(lVar12 + 8),uVar11);
          lVar14 = -lVar14;
          if (iVar7 != 0) {
            lVar14 = (long)iVar7;
          }
          uVar18 = uVar18 + 1;
          lVar15 = lVar15 + -0x18;
          lVar12 = lVar12 + 0x18;
        } while ((char)((0 < lVar14) - (lVar14 < 0)) == '\x01');
        if (0 < lVar14 == lVar14 < 0) break;
LAB_005f6501:
        bVar21 = local_130 == 0;
        local_130 = local_130 + -1;
        if (bVar21) goto LAB_005f6451;
        lVar17 = *(long *)(lVar17 + 0x278 + uVar18 * 8);
      }
      if (*(char *)(lVar17 + uVar18 * 0x20) == '\x03') {
        lVar17 = lVar17 + uVar18 * 0x20;
        puVar3 = *(ulong **)(lVar17 + 0x10);
        lVar17 = *(long *)(lVar17 + 0x18);
        if (lVar17 == 0xb) {
          uVar11 = *puVar3 ^ 0x745f74757074756f;
          uVar18 = *(ulong *)((long)puVar3 + 3) ^ 0x747865745f747570;
LAB_005f659f:
          if (uVar18 == 0 && uVar11 == 0) goto LAB_005f65a8;
        }
        else {
          if (lVar17 == 10) {
            uVar11 = *puVar3 ^ 0x65745f7475706e69;
            uVar18 = (ulong)(ushort)puVar3[1] ^ 0x7478;
            goto LAB_005f659f;
          }
          if ((lVar17 == 4) && ((int)*puVar3 == 0x74786574)) {
LAB_005f65a8:
            pcVar10 = (char *)FUN_0068b710("text",4,pcVar8);
            if ((pcVar10 != (char *)0x0) && (*pcVar10 == '\x03')) {
              FUN_005617a0(&local_e8,*(undefined8 *)(pcVar10 + 0x10),*(undefined8 *)(pcVar10 + 0x18)
                          );
              ppuVar5 = local_d8;
              local_100 = (ulong)local_d8;
              if (local_e8 != (ulong *)0x0) {
                (*(code *)PTR_free_00713af8)(local_e0);
              }
              if (local_108 < ppuVar5) goto LAB_005f5e74;
            }
          }
        }
      }
    }
LAB_005f6451:
    pcVar8 = pcVar8 + 0x20;
  } while (pcVar8 != pcVar9);
  goto LAB_005f6727;
LAB_005f5b83:
  do {
    if ((*(char *)(lVar17 + -0x20) != '\x05') || (lVar15 = *(long *)(lVar17 + -0x18), lVar15 == 0))
    break;
    lVar12 = lVar17 + -0x20;
    lVar14 = *(long *)(lVar17 + -0x10);
    lVar13 = lVar15;
    while( true ) {
      uVar2 = *(ushort *)(lVar13 + 0x272);
      lVar19 = (ulong)((uint)uVar2 * 8) * 3;
      uVar18 = 0xffffffffffffffff;
      lVar20 = lVar13 + 0x168;
      do {
        if (lVar19 == 0) {
          uVar18 = (ulong)uVar2;
          goto LAB_005f5c45;
        }
        uVar11 = *(ulong *)(lVar20 + 0x10);
        lVar16 = uVar11 - 4;
        if (3 < uVar11) {
          uVar11 = 4;
        }
        iVar7 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158a00,*(undefined8 *)(lVar20 + 8),uVar11);
        lVar16 = -lVar16;
        if (iVar7 != 0) {
          lVar16 = (long)iVar7;
        }
        uVar18 = uVar18 + 1;
        lVar19 = lVar19 + -0x18;
        lVar20 = lVar20 + 0x18;
      } while ((char)((0 < lVar16) - (lVar16 < 0)) == '\x01');
      if (0 < lVar16 == lVar16 < 0) break;
LAB_005f5c45:
      bVar21 = lVar14 == 0;
      lVar14 = lVar14 + -1;
      if (bVar21) goto LAB_005f5c88;
      lVar13 = *(long *)(lVar13 + 0x278 + uVar18 * 8);
    }
    if ((*(char *)(lVar13 + uVar18 * 0x20) != '\x03') ||
       ((lVar13 = lVar13 + uVar18 * 0x20, *(long *)(lVar13 + 0x18) == 4 &&
        (**(int **)(lVar13 + 0x10) == 0x72657375)))) {
LAB_005f5c88:
      local_130 = *(long *)(lVar17 + -0x10);
      goto LAB_005f5ca8;
    }
    lVar17 = lVar12;
  } while (local_f8 != lVar12);
  goto LAB_005f6727;
LAB_005f5ca8:
  uVar2 = *(ushort *)(lVar15 + 0x272);
  lVar17 = (ulong)((uint)uVar2 * 8) * 3;
  uVar18 = 0xffffffffffffffff;
  lVar12 = lVar15 + 0x168;
  do {
    if (lVar17 == 0) {
      uVar18 = (ulong)uVar2;
      goto LAB_005f5d3c;
    }
    uVar11 = *(ulong *)(lVar12 + 0x10);
    lVar14 = uVar11 - 5;
    if (4 < uVar11) {
      uVar11 = 5;
    }
    iVar7 = (*(code *)PTR_memcmp_00713af0)("parts",*(undefined8 *)(lVar12 + 8),uVar11);
    lVar14 = -lVar14;
    if (iVar7 != 0) {
      lVar14 = (long)iVar7;
    }
    uVar18 = uVar18 + 1;
    lVar17 = lVar17 + -0x18;
    lVar12 = lVar12 + 0x18;
  } while ((char)((0 < lVar14) - (lVar14 < 0)) == '\x01');
  if (0 < lVar14 == lVar14 < 0) {
    if (*(char *)(lVar15 + uVar18 * 0x20) == '\x04') {
      lVar15 = lVar15 + uVar18 * 0x20;
      lVar17 = *(long *)(lVar15 + 0x18);
      if (lVar17 != 0) {
        pcVar8 = *(char **)(lVar15 + 0x10);
        pcVar9 = pcVar8 + lVar17 * 0x20;
        do {
          if ((*pcVar8 == '\x05') && (lVar17 = *(long *)(pcVar8 + 8), lVar17 != 0)) {
            lVar15 = *(long *)(pcVar8 + 0x10);
            lVar12 = lVar17;
            while( true ) {
              uVar2 = *(ushort *)(lVar12 + 0x272);
              lVar14 = (ulong)((uint)uVar2 * 8) * 3;
              uVar18 = 0xffffffffffffffff;
              lVar13 = lVar12 + 0x168;
              do {
                if (lVar14 == 0) {
                  uVar18 = (ulong)uVar2;
                  goto LAB_005f62c1;
                }
                uVar11 = *(ulong *)(lVar13 + 0x10);
                lVar19 = uVar11 - 7;
                if (6 < uVar11) {
                  uVar11 = 7;
                }
                iVar7 = (*(code *)PTR_memcmp_00713af0)("thought",*(undefined8 *)(lVar13 + 8),uVar11)
                ;
                lVar19 = -lVar19;
                if (iVar7 != 0) {
                  lVar19 = (long)iVar7;
                }
                uVar18 = uVar18 + 1;
                lVar14 = lVar14 + -0x18;
                lVar13 = lVar13 + 0x18;
              } while ((char)((0 < lVar19) - (lVar19 < 0)) == '\x01');
              if (0 < lVar19 == lVar19 < 0) break;
LAB_005f62c1:
              bVar21 = lVar15 == 0;
              lVar15 = lVar15 + -1;
              if (bVar21) goto LAB_005f62f8;
              lVar12 = *(long *)(lVar12 + 0x278 + uVar18 * 8);
            }
            if ((*(char *)(lVar12 + uVar18 * 0x20) == '\x01') &&
               (*(char *)(lVar12 + uVar18 * 0x20 + 1) != '\0')) goto LAB_005f6200;
LAB_005f62f8:
            lVar15 = *(long *)(pcVar8 + 0x10);
            while( true ) {
              uVar2 = *(ushort *)(lVar17 + 0x272);
              lVar12 = (ulong)((uint)uVar2 * 8) * 3;
              uVar18 = 0xffffffffffffffff;
              lVar14 = lVar17 + 0x168;
              do {
                if (lVar12 == 0) {
                  uVar18 = (ulong)uVar2;
                  goto LAB_005f638f;
                }
                uVar11 = *(ulong *)(lVar14 + 0x10);
                lVar13 = uVar11 - 4;
                if (3 < uVar11) {
                  uVar11 = 4;
                }
                iVar7 = (*(code *)PTR_memcmp_00713af0)("text",*(undefined8 *)(lVar14 + 8),uVar11);
                lVar13 = -lVar13;
                if (iVar7 != 0) {
                  lVar13 = (long)iVar7;
                }
                uVar18 = uVar18 + 1;
                lVar12 = lVar12 + -0x18;
                lVar14 = lVar14 + 0x18;
              } while ((char)((0 < lVar13) - (lVar13 < 0)) == '\x01');
              if (0 < lVar13 == lVar13 < 0) break;
LAB_005f638f:
              bVar21 = lVar15 == 0;
              lVar15 = lVar15 + -1;
              if (bVar21) goto LAB_005f6200;
              lVar17 = *(long *)(lVar17 + 0x278 + uVar18 * 8);
            }
            if (*(char *)(lVar17 + uVar18 * 0x20) == '\x03') {
              lVar17 = lVar17 + uVar18 * 0x20;
              FUN_005617a0(&local_e8,*(undefined8 *)(lVar17 + 0x10),*(undefined8 *)(lVar17 + 0x18));
              ppuVar5 = local_d8;
              local_100 = (ulong)local_d8;
              if (local_e8 != (ulong *)0x0) {
                (*(code *)PTR_free_00713af8)(local_e0);
              }
              if (local_108 < ppuVar5) goto LAB_005f5e74;
            }
          }
LAB_005f6200:
          pcVar8 = pcVar8 + 0x20;
        } while (pcVar8 != pcVar9);
      }
    }
    goto LAB_005f6727;
  }
LAB_005f5d3c:
  bVar21 = local_130 == 0;
  local_130 = local_130 + -1;
  if (bVar21) goto LAB_005f6727;
  lVar15 = *(long *)(lVar15 + 0x278 + uVar18 * 8);
  goto LAB_005f5ca8;
LAB_005f6653:
  do {
    pcVar8 = (char *)FUN_0068b710(&DAT_00158b48,4,lVar17);
    if ((pcVar8 != (char *)0x0) && (*pcVar8 == '\x03')) {
      puVar3 = *(ulong **)(pcVar8 + 0x10);
      lVar12 = *(long *)(pcVar8 + 0x18);
      if (lVar12 == 0xb) {
        uVar18 = *puVar3 ^ 0x745f74757074756f;
        uVar11 = *(ulong *)((long)puVar3 + 3) ^ 0x747865745f747570;
LAB_005f66cf:
        if (uVar11 != 0 || uVar18 != 0) goto LAB_005f6645;
      }
      else {
        if (lVar12 == 10) {
          uVar18 = *puVar3 ^ 0x65745f7475706e69;
          uVar11 = (ulong)(ushort)puVar3[1] ^ 0x7478;
          goto LAB_005f66cf;
        }
        if ((lVar12 != 4) || ((int)*puVar3 != 0x74786574)) goto LAB_005f6645;
      }
      pcVar8 = (char *)FUN_0068b710("text",4,lVar17);
      if ((pcVar8 != (char *)0x0) &&
         ((*pcVar8 == '\x03' &&
          (FUN_004713b0(&local_a8,&local_108,bVar6,*(undefined8 *)(pcVar8 + 0x10),
                        *(undefined8 *)(pcVar8 + 0x18)), local_a8 != 2)))) {
LAB_005f616a:
        local_f0[10] = uStack_58;
        local_f0[0xb] = CONCAT44(uStack_4c,CONCAT22(uStack_4e,local_50));
        local_f0[8] = uStack_68;
        local_f0[9] = local_60;
        local_f0[6] = uStack_78;
        local_f0[7] = uStack_70;
        local_f0[4] = local_88;
        local_f0[5] = uStack_80;
        local_f0[2] = local_98;
        local_f0[3] = uStack_90;
        *local_f0 = CONCAT44(uStack_a4,local_a8);
        local_f0[1] = uStack_a0;
        return;
      }
    }
LAB_005f6645:
    lVar17 = lVar17 + 0x20;
    lVar15 = lVar15 + -0x20;
  } while (lVar15 != 0);
LAB_005f6727:
  *local_f0 = 2;
  return;
}

