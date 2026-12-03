// FUN_0055e420

void FUN_0055e420(long *param_1,long *param_2,char *param_3)

{
  undefined1 auVar1 [16];
  undefined1 (*pauVar2) [16];
  long *plVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  undefined *puVar7;
  int iVar8;
  long lVar9;
  char *pcVar10;
  ulong uVar11;
  undefined1 (*pauVar12) [16];
  undefined8 *puVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined8 uVar20;
  long lVar21;
  char *pcVar22;
  char *pcVar23;
  ulong uVar24;
  undefined1 (*pauVar25) [16];
  char *pcVar26;
  ulong uVar27;
  uint uVar28;
  bool bVar29;
  bool bVar30;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e0;
  long local_d8;
  long local_b0;
  long local_a8;
  undefined7 local_a0;
  undefined1 uStack_99;
  undefined1 uStack_98;
  undefined1 uStack_97;
  undefined1 uStack_96;
  undefined4 local_95;
  undefined1 local_91;
  long local_90;
  long local_88;
  ulong local_80;
  long local_78;
  long local_70;
  long local_68;
  long *local_60;
  ulong local_58;
  long *local_50;
  long local_48;
  long local_40;
  long local_38;
  
  local_b0 = 0;
  local_a8 = 8;
  local_a0 = 0;
  uStack_99 = 0;
  uStack_98 = 0;
  uStack_97 = 0;
  uStack_96 = 0;
  local_50 = param_1;
  if ((*param_3 == '\x05') && (lVar9 = *(long *)(param_3 + 8), lVar9 != 0)) {
    local_f8 = *(long *)(param_3 + 0x10);
LAB_0055e48c:
    uVar27 = (ulong)*(ushort *)(lVar9 + 0x272);
    lVar21 = (ulong)((uint)*(ushort *)(lVar9 + 0x272) * 8) * 3;
    uVar24 = 0xffffffffffffffff;
    lVar17 = lVar9 + 0x168;
    do {
      if (lVar21 == 0) goto LAB_0055e525;
      uVar11 = *(ulong *)(lVar17 + 0x10);
      lVar16 = uVar11 - 0xd;
      if (0xc < uVar11) {
        uVar11 = 0xd;
      }
      iVar8 = (*(code *)PTR_memcmp_00713af0)("configOptions",*(undefined8 *)(lVar17 + 8),uVar11);
      lVar16 = -lVar16;
      if (iVar8 != 0) {
        lVar16 = (long)iVar8;
      }
      uVar24 = uVar24 + 1;
      lVar21 = lVar21 + -0x18;
      lVar17 = lVar17 + 0x18;
    } while ((char)((0 < lVar16) - (lVar16 < 0)) == '\x01');
    uVar27 = uVar24;
    if (0 < lVar16 != lVar16 < 0) {
LAB_0055e525:
      bVar29 = local_f8 != 0;
      local_f8 = local_f8 + -1;
      if (bVar29) goto code_r0x0055e539;
      goto LAB_0055f05d;
    }
    lVar21 = uVar24 * 0x20;
    if (*(char *)(lVar9 + lVar21) != '\x04') goto LAB_0055f05d;
    local_60 = param_2 + 0xe;
    lVar17 = param_2[0x11];
    if (lVar17 != 0) {
      pauVar2 = (undefined1 (*) [16])*local_60;
      auVar1 = *pauVar2;
      pauVar12 = pauVar2 + 1;
      uVar28 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar1[0xf] >> 7) << 0xf);
      pauVar25 = pauVar2;
      do {
        if ((short)uVar28 == 0) {
          do {
            auVar1 = *pauVar12;
            pauVar25 = pauVar25 + -0x18;
            pauVar12 = pauVar12 + 1;
            uVar28 = (ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                             (ushort)(byte)(auVar1[0xf] >> 7) << 0xf) ^ 0xffff;
          } while (uVar28 == 0);
        }
        uVar5 = 0;
        for (uVar6 = uVar28; (uVar6 & 1) == 0; uVar6 = uVar6 >> 1 | 0x80000000) {
          uVar5 = uVar5 + 1;
        }
        if (*(long *)((long)pauVar25 + (ulong)uVar5 * -0x18 + -0x18) != 0) {
          (*(code *)PTR_free_00713af8)
                    (*(undefined8 *)((long)pauVar25 + (ulong)uVar5 * -0x18 + -0x10));
        }
        uVar28 = uVar28 - 1 & uVar28;
        lVar17 = lVar17 + -1;
      } while (lVar17 != 0);
      uVar27 = param_2[0xf];
      if (uVar27 == 0) {
        uVar24 = 0;
      }
      else {
        (*(code *)PTR_memset_00713b30)(pauVar2,0xff,uVar27 + 0x11);
        uVar24 = (uVar27 + 1 & 0xfffffffffffffff8) - (uVar27 + 1 >> 3);
        if (uVar27 < 8) {
          uVar24 = uVar27;
        }
      }
      param_2[0x11] = 0;
      param_2[0x10] = uVar24;
    }
    lVar17 = param_2[2];
    param_2[2] = 0;
    puVar7 = PTR_free_00713af8;
    if (lVar17 != 0) {
      puVar13 = (undefined8 *)(param_2[1] + 8);
      do {
        if (puVar13[-1] != 0) {
          (*(code *)puVar7)(*puVar13);
        }
        puVar13 = puVar13 + 3;
        lVar17 = lVar17 + -1;
      } while (lVar17 != 0);
    }
    puVar7 = PTR_free_00713af8;
    lVar17 = *(long *)(lVar9 + lVar21 + 0x18);
    if (lVar17 == 0) {
      bVar29 = false;
      lVar9 = param_2[6];
      goto joined_r0x0055f025;
    }
    pcVar22 = *(char **)(lVar9 + lVar21 + 0x10);
    pcVar26 = pcVar22 + lVar17 * 0x20;
    local_68 = 8;
    lVar9 = 0;
    local_80 = 0;
    bVar29 = false;
LAB_0055e703:
    lVar17 = local_d8;
    if (*pcVar22 == '\x05') {
      lVar16 = *(long *)(pcVar22 + 8);
      if (lVar16 != 0) {
        local_f0 = *(long *)(pcVar22 + 0x10);
        while( true ) {
          uVar27 = (ulong)*(ushort *)(lVar16 + 0x272);
          lVar18 = (ulong)((uint)*(ushort *)(lVar16 + 0x272) * 8) * 3;
          uVar24 = 0xffffffffffffffff;
          lVar19 = lVar16 + 0x168;
          do {
            if (lVar18 == 0) goto LAB_0055e7df;
            uVar11 = *(ulong *)(lVar19 + 0x10);
            lVar14 = uVar11 - 2;
            if (1 < uVar11) {
              uVar11 = 2;
            }
            iVar8 = (*(code *)PTR_memcmp_00713af0)("id",*(undefined8 *)(lVar19 + 8),uVar11);
            lVar14 = -lVar14;
            if (iVar8 != 0) {
              lVar14 = (long)iVar8;
            }
            uVar24 = uVar24 + 1;
            lVar18 = lVar18 + -0x18;
            lVar19 = lVar19 + 0x18;
          } while ((char)((0 < lVar14) - (lVar14 < 0)) == '\x01');
          uVar27 = uVar24;
          if (0 < lVar14 == lVar14 < 0) break;
LAB_0055e7df:
          bVar30 = local_f0 == 0;
          local_f0 = local_f0 + -1;
          if (bVar30) goto LAB_0055e6f6;
          lVar16 = *(long *)(lVar16 + 0x278 + uVar27 * 8);
        }
        if (*(char *)(lVar16 + uVar24 * 0x20) == '\x03') {
          lVar16 = lVar16 + uVar24 * 0x20;
          lVar18 = *(long *)(lVar16 + 0x18);
          if (lVar18 < 0) {
            uVar20 = 0;
            goto LAB_0055f00a;
          }
          plVar3 = *(long **)(lVar16 + 0x10);
          if (lVar18 != 0) {
            lVar17 = (*(code *)PTR_malloc_00713ae0)(lVar18);
            if (lVar17 != 0) {
              (*(code *)PTR_memcpy_00713ae8)(lVar17,plVar3,lVar18);
              goto joined_r0x0055e855;
            }
LAB_0055f13a:
            uVar20 = 1;
            goto LAB_0055f108;
          }
          lVar17 = 1;
joined_r0x0055e855:
          if (lVar9 == local_b0) {
                    /* try { // try from 0055e86b to 0055e874 has its CatchHandler @ 0055f179 */
            FUN_006b2570(&local_b0);
            local_68 = local_a8;
          }
          lVar16 = lVar9 + 1;
          *(long *)(local_68 + lVar9 * 0x18) = lVar18;
          *(long *)(local_68 + 8 + lVar9 * 0x18) = lVar17;
          *(long *)(local_68 + 0x10 + lVar9 * 0x18) = lVar18;
          local_a0 = (undefined7)lVar16;
          uStack_99 = (undefined1)((ulong)lVar16 >> 0x38);
          if (lVar18 == 0) {
            lVar9 = 1;
          }
          else {
            lVar9 = (*(code *)PTR_malloc_00713ae0)(lVar18);
            if (lVar9 == 0) goto LAB_0055f13a;
            (*(code *)PTR_memcpy_00713ae8)(lVar9,plVar3,lVar18);
          }
                    /* try { // try from 0055e8fe to 0055e912 has its CatchHandler @ 0055f18c */
          local_48 = lVar18;
          local_40 = lVar9;
          local_38 = lVar18;
          FUN_004cb250(local_60,&local_48);
          if (lVar18 == 0xd) {
            local_80 = CONCAT71((int7)(local_80 >> 8),
                                (byte)local_80 |
                                (*(long *)((long)plVar3 + 5) == 0x6c6576656c5f7468 &&
                                *plVar3 == 0x5f746867756f6874));
          }
          else if (lVar18 == 4) {
            bVar29 = (bool)(bVar29 | (int)*plVar3 == 0x65646f6d);
          }
          lVar9 = lVar16;
          if ((*pcVar22 != '\x05') || (lVar16 = *(long *)(pcVar22 + 8), lVar16 == 0))
          goto LAB_0055eb30;
          local_100 = *(long *)(pcVar22 + 0x10);
          goto LAB_0055e9b1;
        }
      }
    }
    goto LAB_0055e6f6;
  }
LAB_0055f05d:
  local_50[2] = CONCAT17(uStack_99,local_a0);
  *(ushort *)(local_50 + 3) = CONCAT11(uStack_97,uStack_98);
  *(undefined1 *)((long)local_50 + 0x1a) = uStack_96;
  *(undefined4 *)((long)local_50 + 0x1b) = local_95;
  *(undefined1 *)((long)local_50 + 0x1f) = local_91;
  *local_50 = local_b0;
  local_50[1] = local_a8;
  return;
code_r0x0055e539:
  lVar9 = *(long *)(lVar9 + 0x278 + uVar27 * 8);
  goto LAB_0055e48c;
LAB_0055e9b1:
  local_58 = (ulong)*(ushort *)(lVar16 + 0x272);
  lVar19 = (ulong)((uint)*(ushort *)(lVar16 + 0x272) * 8) * 3;
  uVar27 = 0xffffffffffffffff;
  lVar14 = lVar16 + 0x168;
  do {
    if (lVar19 == 0) {
      uVar27 = local_58;
      goto LAB_0055ea58;
    }
    uVar24 = *(ulong *)(lVar14 + 0x10);
    lVar15 = uVar24 - 0xc;
    if (0xb < uVar24) {
      uVar24 = 0xc;
    }
    iVar8 = (*(code *)PTR_memcmp_00713af0)("currentValue",*(undefined8 *)(lVar14 + 8),uVar24);
    lVar15 = -lVar15;
    if (iVar8 != 0) {
      lVar15 = (long)iVar8;
    }
    uVar27 = uVar27 + 1;
    lVar19 = lVar19 + -0x18;
    lVar14 = lVar14 + 0x18;
  } while ((char)((0 < lVar15) - (lVar15 < 0)) == '\x01');
  if (0 < lVar15 != lVar15 < 0) {
LAB_0055ea58:
    bVar30 = local_100 == 0;
    local_100 = local_100 + -1;
    if (bVar30) goto LAB_0055eb30;
    lVar16 = *(long *)(lVar16 + 0x278 + uVar27 * 8);
    goto LAB_0055e9b1;
  }
  if (*(char *)(lVar16 + uVar27 * 0x20) == '\x03') {
    lVar16 = lVar16 + uVar27 * 0x20;
    uVar4 = *(undefined8 *)(lVar16 + 0x10);
    local_d8 = *(long *)(lVar16 + 0x18);
    if (lVar18 == 4) {
      if ((int)*plVar3 != 0x65646f6d) goto LAB_0055e6f6;
      if (local_d8 < 0) {
        uVar20 = 0;
        local_d8 = local_88;
        goto LAB_0055f00a;
      }
      if (local_d8 == 0) {
        local_88 = 1;
      }
      else {
        lVar16 = FUN_0064f820(local_d8,1);
        if (lVar16 == 0) {
LAB_0055f141:
          uVar20 = 1;
          goto LAB_0055f00a;
        }
        local_88 = lVar16;
        (*(code *)PTR_memcpy_00713ae8)(lVar16,uVar4,local_d8);
      }
      if (0 < param_2[9]) {
        (*(code *)puVar7)(param_2[10]);
      }
      param_2[9] = local_d8;
      param_2[10] = local_88;
      param_2[0xb] = local_d8;
      uStack_96 = 1;
      goto LAB_0055e6f6;
    }
    if (lVar18 == 0xd) {
      if (*(long *)((long)plVar3 + 5) != 0x6c6576656c5f7468 || *plVar3 != 0x5f746867756f6874)
      goto LAB_0055eb46;
      if (local_d8 < 0) {
        uVar20 = 0;
        lVar18 = lVar21;
        goto LAB_0055f108;
      }
      if (local_d8 == 0) {
        lVar21 = 1;
      }
      else {
        uVar20 = 1;
        lVar21 = FUN_0064f820(local_d8,1);
        if (lVar21 == 0) goto LAB_0055f00a;
        (*(code *)PTR_memcpy_00713ae8)(lVar21,uVar4);
      }
      if (0 < param_2[6]) {
        (*(code *)puVar7)(param_2[7]);
      }
      param_2[6] = local_d8;
      param_2[7] = lVar21;
      param_2[8] = local_d8;
      uStack_97 = 1;
      goto LAB_0055eb46;
    }
    if (lVar18 == 5) {
      if (*(char *)((long)plVar3 + 4) != 'l' || (int)*plVar3 != 0x65646f6d) goto LAB_0055e6f6;
      if (local_d8 < 0) {
        uVar20 = 0;
        local_d8 = local_90;
        goto LAB_0055f00a;
      }
      if (local_d8 == 0) {
        local_90 = 1;
      }
      else {
        lVar16 = FUN_0064f820(local_d8,1);
        if (lVar16 == 0) goto LAB_0055f141;
        local_90 = lVar16;
        (*(code *)PTR_memcpy_00713ae8)(lVar16,uVar4,local_d8);
      }
      if (0 < param_2[3]) {
        (*(code *)puVar7)(param_2[4]);
      }
      param_2[3] = local_d8;
      param_2[4] = local_90;
      param_2[5] = local_d8;
      uStack_98 = 1;
      goto LAB_0055e6f6;
    }
  }
LAB_0055eb30:
  if (lVar18 == 0xd) {
LAB_0055eb46:
    if ((*(long *)((long)plVar3 + 5) == 0x6c6576656c5f7468 && *plVar3 == 0x5f746867756f6874) &&
       (*pcVar22 == '\x05')) {
      lVar16 = *(long *)(pcVar22 + 8);
      if (lVar16 != 0) {
        local_100 = *(long *)(pcVar22 + 0x10);
        while( true ) {
          uVar27 = (ulong)*(ushort *)(lVar16 + 0x272);
          lVar18 = (ulong)((uint)*(ushort *)(lVar16 + 0x272) * 8) * 3;
          uVar24 = 0xffffffffffffffff;
          lVar19 = lVar16 + 0x168;
          do {
            if (lVar18 == 0) goto LAB_0055ec3c;
            uVar11 = *(ulong *)(lVar19 + 0x10);
            lVar14 = uVar11 - 7;
            if (6 < uVar11) {
              uVar11 = 7;
            }
            iVar8 = (*(code *)PTR_memcmp_00713af0)("options",*(undefined8 *)(lVar19 + 8),uVar11);
            lVar14 = -lVar14;
            if (iVar8 != 0) {
              lVar14 = (long)iVar8;
            }
            uVar24 = uVar24 + 1;
            lVar18 = lVar18 + -0x18;
            lVar19 = lVar19 + 0x18;
          } while ((char)((0 < lVar14) - (lVar14 < 0)) == '\x01');
          uVar27 = uVar24;
          if (0 < lVar14 == lVar14 < 0) break;
LAB_0055ec3c:
          bVar30 = local_100 == 0;
          local_100 = local_100 + -1;
          if (bVar30) goto LAB_0055e6f6;
          lVar16 = *(long *)(lVar16 + 0x278 + uVar27 * 8);
        }
        if (*(char *)(lVar16 + uVar24 * 0x20) == '\x04') {
          lVar16 = lVar16 + uVar24 * 0x20;
          lVar19 = *(long *)(lVar16 + 0x18);
          if (lVar19 != 0) {
            pcVar23 = *(char **)(lVar16 + 0x10);
            lVar19 = lVar19 << 5;
            goto LAB_0055ec8d;
          }
        }
      }
    }
  }
  goto LAB_0055e6f6;
LAB_0055ec8d:
  do {
    pcVar10 = (char *)FUN_0068b710(&DAT_00189890,5,pcVar23);
    if (((pcVar10 == (char *)0x0) &&
        (pcVar10 = (char *)FUN_0068b710("id",2,pcVar23), pcVar10 == (char *)0x0)) ||
       (*pcVar10 != '\x03')) {
      if (*pcVar23 == '\x03') {
        local_100 = *(long *)(pcVar23 + 0x18);
        if (-1 < local_100) {
          if (local_100 == 0) {
            local_78 = 1;
          }
          else {
            uVar4 = *(undefined8 *)(pcVar23 + 0x10);
            uVar20 = 1;
            lVar16 = FUN_0064f820(local_100,1);
            lVar18 = local_100;
            if (lVar16 == 0) goto LAB_0055f108;
            (*(code *)PTR_memcpy_00713ae8)(lVar16,uVar4,local_100);
            local_78 = lVar16;
          }
          local_e0 = local_78;
          lVar16 = param_2[2];
          if (lVar16 == *param_2) {
                    /* try { // try from 0055edef to 0055edf3 has its CatchHandler @ 0055f15f */
            FUN_006b2570();
          }
          goto LAB_0055edf4;
        }
        uVar20 = 0;
        local_d8 = local_78;
        goto LAB_0055f00a;
      }
    }
    else {
      local_100 = *(long *)(pcVar10 + 0x18);
      if (local_100 < 0) {
        uVar20 = 0;
        local_d8 = local_70;
        goto LAB_0055f00a;
      }
      if (local_100 == 0) {
        local_70 = 1;
      }
      else {
        uVar4 = *(undefined8 *)(pcVar10 + 0x10);
        uVar20 = 1;
        lVar16 = FUN_0064f820(local_100,1);
        if (lVar16 == 0) {
          local_d8 = local_100;
          goto LAB_0055f00a;
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar16,uVar4,local_100);
        local_70 = lVar16;
      }
      local_e0 = local_70;
      lVar16 = param_2[2];
      if (lVar16 == *param_2) {
                    /* try { // try from 0055edc8 to 0055edcc has its CatchHandler @ 0055f161 */
        FUN_006b2570();
      }
LAB_0055edf4:
      lVar18 = param_2[1];
      *(long *)(lVar18 + lVar16 * 0x18) = local_100;
      *(long *)(lVar18 + 8 + lVar16 * 0x18) = local_e0;
      *(long *)(lVar18 + 0x10 + lVar16 * 0x18) = local_100;
      param_2[2] = lVar16 + 1;
    }
    pcVar23 = pcVar23 + 0x20;
    lVar19 = lVar19 + -0x20;
  } while (lVar19 != 0);
LAB_0055e6f6:
  local_d8 = lVar17;
  pcVar22 = pcVar22 + 0x20;
  if (pcVar22 == pcVar26) goto LAB_0055f0b1;
  goto LAB_0055e703;
LAB_0055f0b1:
  if ((local_80 & 1) == 0) {
    lVar9 = param_2[6];
joined_r0x0055f025:
    if (0 < lVar9) {
      (*(code *)PTR_free_00713af8)(param_2[7]);
    }
    param_2[6] = -1;
    if (bVar29) goto LAB_0055f05d;
  }
  else if (bVar29) goto LAB_0055f05d;
  if (0 < param_2[9]) {
    (*(code *)PTR_free_00713af8)(param_2[10]);
  }
  param_2[9] = -1;
  goto LAB_0055f05d;
LAB_0055f108:
  local_d8 = lVar18;
LAB_0055f00a:
                    /* try { // try from 0055f00a to 0055f016 has its CatchHandler @ 0055f18e */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(uVar20,local_d8);
}

