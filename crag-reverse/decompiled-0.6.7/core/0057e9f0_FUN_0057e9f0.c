// FUN_0057e9f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0057e9f0(long *param_1,char *param_2)

{
  long *plVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  undefined *puVar5;
  char cVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  uint uVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  undefined1 (*pauVar18) [16];
  char *pcVar19;
  long lVar20;
  char *pcVar21;
  ulong uVar22;
  long lVar23;
  ulong uVar24;
  undefined1 (*pauVar25) [16];
  long in_FS_OFFSET;
  bool bVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  long local_108;
  long local_100;
  long local_e8;
  long local_e0;
  long local_d0;
  long local_c0;
  long lStack_b8;
  long local_b0;
  long local_a8;
  long *local_a0;
  undefined1 (*local_98) [16];
  long lStack_90;
  undefined8 local_88;
  long lStack_80;
  undefined1 local_78 [16];
  long local_68;
  long lStack_60;
  long local_58;
  long lStack_50;
  long local_48;
  long lStack_40;
  long local_38;
  
  if (*param_2 != '\x05') {
    *param_1 = -1;
    return;
  }
  lVar11 = *(long *)(param_2 + 8);
  local_e8 = *(long *)(param_2 + 0x10);
  local_d0 = 1;
  local_108 = lVar11;
  local_a0 = param_1;
  if (lVar11 != 0) {
    local_100 = local_e8;
    do {
      uVar24 = (ulong)*(ushort *)(local_108 + 0x272);
      lVar23 = (ulong)((uint)*(ushort *)(local_108 + 0x272) * 8) * 3;
      uVar22 = 0xffffffffffffffff;
      lVar14 = local_108 + 0x168;
      do {
        if (lVar23 == 0) goto LAB_0057eae5;
        uVar12 = *(ulong *)(lVar14 + 0x10);
        lVar16 = uVar12 - 0x10;
        if (0xf < uVar12) {
          uVar12 = 0x10;
        }
        iVar7 = (*(code *)PTR_memcmp_00713af0)(&DAT_00153800,*(undefined8 *)(lVar14 + 8),uVar12);
        lVar16 = -lVar16;
        if (iVar7 != 0) {
          lVar16 = (long)iVar7;
        }
        uVar22 = uVar22 + 1;
        lVar23 = lVar23 + -0x18;
        lVar14 = lVar14 + 0x18;
      } while ((char)((0 < lVar16) - (lVar16 < 0)) == '\x01');
      uVar24 = uVar22;
      if (0 < lVar16 == lVar16 < 0) goto LAB_0057ebdd;
LAB_0057eae5:
      bVar26 = local_100 == 0;
      local_100 = local_100 + -1;
      if (bVar26) goto LAB_0057eb12;
      local_108 = *(long *)(local_108 + 0x278 + uVar24 * 8);
    } while( true );
  }
LAB_0057ec48:
  lVar16 = 0;
LAB_0057ec4a:
  if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
    local_78 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
  }
  else {
                    /* try { // try from 0057f6a2 to 0057f6a6 has its CatchHandler @ 0057f721 */
    local_78 = FUN_006d1ac0();
    *(long *)(in_FS_OFFSET + -0x10) = local_78._8_8_;
    *(undefined1 *)(in_FS_OFFSET + -8) = 1;
  }
  *(long *)(in_FS_OFFSET + -0x18) = local_78._0_8_ + 1;
  local_98 = (undefined1 (*) [16])PTR_DAT_00711c58;
  lStack_90 = _DAT_00711c60;
  local_88 = _DAT_00711c68;
  lStack_80 = DAT_00711c70;
  local_c0 = 0;
  lStack_b8 = 8;
  local_b0 = 0;
  local_e0 = 8;
  if (local_108 != 0) {
    local_100 = local_e8;
    do {
      uVar24 = (ulong)*(ushort *)(local_108 + 0x272);
      lVar23 = (ulong)((uint)*(ushort *)(local_108 + 0x272) * 8) * 3;
      uVar22 = 0xffffffffffffffff;
      lVar14 = local_108 + 0x168;
      do {
        if (lVar23 == 0) goto LAB_0057ed85;
        uVar12 = *(ulong *)(lVar14 + 0x10);
        lVar17 = uVar12 - 0xf;
        if (0xe < uVar12) {
          uVar12 = 0xf;
        }
        iVar7 = (*(code *)PTR_memcmp_00713af0)(&DAT_001707f2,*(undefined8 *)(lVar14 + 8),uVar12);
        lVar17 = -lVar17;
        if (iVar7 != 0) {
          lVar17 = (long)iVar7;
        }
        uVar22 = uVar22 + 1;
        lVar23 = lVar23 + -0x18;
        lVar14 = lVar14 + 0x18;
      } while ((char)((0 < lVar17) - (lVar17 < 0)) == '\x01');
      uVar24 = uVar22;
      if (0 < lVar17 == lVar17 < 0) goto LAB_0057ee7d;
LAB_0057ed85:
      bVar26 = local_100 == 0;
      local_100 = local_100 + -1;
      if (bVar26) goto LAB_0057edb2;
      local_108 = *(long *)(local_108 + 0x278 + uVar24 * 8);
    } while( true );
  }
LAB_0057f4bd:
  lVar14 = 0;
LAB_0057f4bf:
  lVar11 = lStack_90;
  if ((lVar16 == 0) && (lVar14 == 0)) {
    *local_a0 = -1;
    if (local_c0 != 0) {
      (*(code *)PTR_free_00713af8)(local_e0);
    }
    lVar11 = lStack_90;
    puVar5 = PTR_free_00713af8;
    if (lStack_90 == 0) {
      return;
    }
    if (lStack_80 != 0) {
      auVar27 = *local_98;
      pauVar18 = local_98 + 1;
      uVar13 = ~(uint)(ushort)((ushort)(SUB161(auVar27 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar27 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar27 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar27 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar27 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar27 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar27 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar27 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar27 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar27 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar27 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar27 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar27 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar27 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar27[0xf] >> 7) << 0xf);
      lVar23 = lStack_80;
      pauVar25 = local_98;
      do {
        if ((short)uVar13 == 0) {
          do {
            auVar27 = *pauVar18;
            pauVar25 = pauVar25 + -0x18;
            pauVar18 = pauVar18 + 1;
            uVar13 = (ushort)((ushort)(SUB161(auVar27 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar27 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar27 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar27 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar27 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar27 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar27 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar27 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar27 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar27 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar27 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar27 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar27 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar27 >> 0x77,0) & 1) << 0xe |
                             (ushort)(byte)(auVar27[0xf] >> 7) << 0xf) ^ 0xffff;
          } while (uVar13 == 0);
        }
        uVar3 = 0;
        for (uVar4 = uVar13; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1 | 0x80000000) {
          uVar3 = uVar3 + 1;
        }
        if (*(long *)((long)pauVar25 + (ulong)uVar3 * -0x18 + -0x18) != 0) {
          (*(code *)puVar5)(*(undefined8 *)((long)pauVar25 + (ulong)uVar3 * -0x18 + -0x10));
        }
        uVar13 = uVar13 - 1 & uVar13;
        lVar23 = lVar23 + -1;
      } while (lVar23 != 0);
    }
  }
  else {
    local_a0[5] = local_b0;
    local_a0[3] = local_c0;
    local_a0[4] = lStack_b8;
    *local_a0 = lVar16;
    local_a0[1] = local_d0;
    local_a0[2] = lVar16;
    puVar5 = PTR_free_00713af8;
    if (lStack_90 == 0) {
      return;
    }
    if (lStack_80 != 0) {
      auVar27 = *local_98;
      pauVar18 = local_98 + 1;
      uVar13 = ~(uint)(ushort)((ushort)(SUB161(auVar27 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar27 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar27 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar27 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar27 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar27 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar27 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar27 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar27 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar27 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar27 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar27 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar27 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar27 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar27[0xf] >> 7) << 0xf);
      lVar23 = lStack_80;
      pauVar25 = local_98;
      do {
        if ((short)uVar13 == 0) {
          do {
            auVar27 = *pauVar18;
            pauVar25 = pauVar25 + -0x18;
            pauVar18 = pauVar18 + 1;
            uVar13 = (ushort)((ushort)(SUB161(auVar27 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar27 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar27 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar27 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar27 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar27 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar27 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar27 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar27 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar27 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar27 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar27 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar27 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar27 >> 0x77,0) & 1) << 0xe |
                             (ushort)(byte)(auVar27[0xf] >> 7) << 0xf) ^ 0xffff;
          } while (uVar13 == 0);
        }
        uVar3 = 0;
        for (uVar4 = uVar13; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1 | 0x80000000) {
          uVar3 = uVar3 + 1;
        }
        if (*(long *)((long)pauVar25 + (ulong)uVar3 * -0x18 + -0x18) != 0) {
          (*(code *)puVar5)(*(undefined8 *)((long)pauVar25 + (ulong)uVar3 * -0x18 + -0x10));
        }
        uVar13 = uVar13 - 1 & uVar13;
        lVar23 = lVar23 + -1;
      } while (lVar23 != 0);
    }
  }
  uVar22 = lVar11 * 0x18 + 0x27U & 0xfffffffffffffff0;
  if (lVar11 + uVar22 != -0x11) {
    (*(code *)PTR_free_00713af8)((long)local_98 - uVar22);
  }
  return;
LAB_0057eb12:
  local_108 = lVar11;
  local_100 = local_e8;
  do {
    uVar2 = *(ushort *)(local_108 + 0x272);
    lVar23 = (ulong)((uint)uVar2 * 8) * 3;
    uVar22 = 0xffffffffffffffff;
    lVar14 = local_108 + 0x168;
    do {
      if (lVar23 == 0) {
        uVar22 = (ulong)uVar2;
        goto LAB_0057ebb8;
      }
      uVar24 = *(ulong *)(lVar14 + 0x10);
      lVar16 = uVar24 - 0x12;
      if (0x11 < uVar24) {
        uVar24 = 0x12;
      }
      iVar7 = (*(code *)PTR_memcmp_00713af0)
                        ("web_search_queries",*(undefined8 *)(lVar14 + 8),uVar24);
      lVar16 = -lVar16;
      if (iVar7 != 0) {
        lVar16 = (long)iVar7;
      }
      uVar22 = uVar22 + 1;
      lVar23 = lVar23 + -0x18;
      lVar14 = lVar14 + 0x18;
    } while ((char)((0 < lVar16) - (lVar16 < 0)) == '\x01');
    if (0 < lVar16 == lVar16 < 0) break;
LAB_0057ebb8:
    bVar26 = local_100 == 0;
    local_100 = local_100 + -1;
    if (bVar26) goto LAB_0057f3ea;
    local_108 = *(long *)(local_108 + 0x278 + uVar22 * 8);
  } while( true );
LAB_0057ebdd:
  pcVar8 = (char *)(local_108 + uVar22 * 0x20);
  local_108 = lVar11;
  if (*pcVar8 == '\x04') {
    lVar23 = *(long *)(pcVar8 + 0x18);
    if (lVar23 != 0) {
      local_108 = *(long *)(pcVar8 + 0x10);
      lVar14 = 0;
      do {
        if (*(char *)(local_108 + lVar14) == '\x03') {
          auVar27 = FUN_00212ad0(*(undefined8 *)(local_108 + 0x10 + lVar14),
                                 *(undefined8 *)(local_108 + 0x18 + lVar14));
          lVar16 = auVar27._8_8_;
          if ((auVar27._0_8_ != 0) && (lVar16 != 0)) {
            if (lVar16 < 0) {
              FUN_006517d0();
              goto LAB_0057ec48;
            }
            local_d0 = FUN_0064f820(lVar16,1);
            if (local_d0 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,lVar16);
            }
            (*(code *)PTR_memcpy_00713ae8)(local_d0,auVar27._0_8_,lVar16);
            goto LAB_0057f3ec;
          }
        }
        lVar14 = lVar14 + 0x20;
      } while (lVar23 * 0x20 != lVar14);
      lVar16 = 0;
      local_108 = lVar11;
      goto LAB_0057ec4a;
    }
  }
  goto LAB_0057ec48;
LAB_0057f3ea:
  lVar16 = 0;
LAB_0057f3ec:
  local_108 = lVar11;
  goto LAB_0057ec4a;
LAB_0057edb2:
  local_108 = lVar11;
  local_100 = local_e8;
  do {
    uVar2 = *(ushort *)(local_108 + 0x272);
    lVar23 = (ulong)((uint)uVar2 * 8) * 3;
    uVar22 = 0xffffffffffffffff;
    lVar14 = local_108 + 0x168;
    do {
      if (lVar23 == 0) {
        uVar22 = (ulong)uVar2;
        goto LAB_0057ee58;
      }
      uVar24 = *(ulong *)(lVar14 + 0x10);
      lVar17 = uVar24 - 0x10;
      if (0xf < uVar24) {
        uVar24 = 0x10;
      }
      iVar7 = (*(code *)PTR_memcmp_00713af0)(&DAT_001537f0,*(undefined8 *)(lVar14 + 8),uVar24);
      lVar17 = -lVar17;
      if (iVar7 != 0) {
        lVar17 = (long)iVar7;
      }
      uVar22 = uVar22 + 1;
      lVar23 = lVar23 + -0x18;
      lVar14 = lVar14 + 0x18;
    } while ((char)((0 < lVar17) - (lVar17 < 0)) == '\x01');
    if (0 < lVar17 == lVar17 < 0) break;
LAB_0057ee58:
    bVar26 = local_100 == 0;
    local_100 = local_100 + -1;
    if (bVar26) goto LAB_0057f3fb;
    local_108 = *(long *)(local_108 + 0x278 + uVar22 * 8);
  } while( true );
LAB_0057ee7d:
  lVar23 = uVar22 * 0x20;
  pcVar8 = (char *)(local_108 + lVar23);
  cVar6 = *pcVar8;
joined_r0x0057ee8b:
  if ((cVar6 == '\x04') && (*(long *)(pcVar8 + 0x18) != 0)) {
    pcVar19 = *(char **)(pcVar8 + 0x10);
    pcVar8 = pcVar19 + *(long *)(pcVar8 + 0x18) * 0x20;
    local_e0 = 8;
    lVar14 = 0;
LAB_0057eeba:
    pcVar21 = pcVar19;
    local_38 = lVar23;
LAB_0057eed7:
    if ((*pcVar21 == '\x05') && (lVar11 = *(long *)(pcVar21 + 8), lVar11 != 0)) {
      lVar23 = *(long *)(pcVar21 + 0x10);
      do {
        uVar22 = (ulong)*(ushort *)(lVar11 + 0x272);
        lVar17 = (ulong)((uint)*(ushort *)(lVar11 + 0x272) * 8) * 3;
        uVar24 = 0xffffffffffffffff;
        lVar10 = lVar11 + 0x168;
        do {
          if (lVar17 == 0) goto LAB_0057ef95;
          uVar12 = *(ulong *)(lVar10 + 0x10);
          lVar20 = uVar12 - 3;
          if (2 < uVar12) {
            uVar12 = 3;
          }
          iVar7 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016cbf1,*(undefined8 *)(lVar10 + 8),uVar12);
          lVar20 = -lVar20;
          if (iVar7 != 0) {
            lVar20 = (long)iVar7;
          }
          uVar24 = uVar24 + 1;
          lVar17 = lVar17 + -0x18;
          lVar10 = lVar10 + 0x18;
        } while ((char)((0 < lVar20) - (lVar20 < 0)) == '\x01');
        uVar22 = uVar24;
        if (0 < lVar20 == lVar20 < 0) {
          pcVar9 = (char *)(lVar11 + uVar24 * 0x20);
          goto LAB_0057efd5;
        }
LAB_0057ef95:
        bVar26 = lVar23 == 0;
        lVar23 = lVar23 + -1;
        if (bVar26) goto LAB_0057f183;
        lVar11 = *(long *)(lVar11 + 0x278 + uVar22 * 8);
      } while( true );
    }
    pcVar9 = (char *)0x0;
    goto LAB_0057efd5;
  }
  goto LAB_0057f4bd;
LAB_0057f3fb:
  lVar14 = 0;
  do {
    uVar22 = (ulong)*(ushort *)(lVar11 + 0x272);
    lVar23 = (ulong)((uint)*(ushort *)(lVar11 + 0x272) * 8) * 3;
    uVar24 = 0xffffffffffffffff;
    lVar17 = lVar11 + 0x168;
    do {
      if (lVar23 == 0) goto LAB_0057f48e;
      uVar12 = *(ulong *)(lVar17 + 0x10);
      lVar10 = uVar12 - 6;
      if (5 < uVar12) {
        uVar12 = 6;
      }
      iVar7 = (*(code *)PTR_memcmp_00713af0)("chunks",*(undefined8 *)(lVar17 + 8),uVar12);
      lVar10 = -lVar10;
      if (iVar7 != 0) {
        lVar10 = (long)iVar7;
      }
      uVar24 = uVar24 + 1;
      lVar23 = lVar23 + -0x18;
      lVar17 = lVar17 + 0x18;
    } while ((char)((0 < lVar10) - (lVar10 < 0)) == '\x01');
    uVar22 = uVar24;
    if (0 < lVar10 == lVar10 < 0) {
      lVar23 = uVar24 * 0x20;
      pcVar8 = (char *)(lVar11 + lVar23);
      cVar6 = *pcVar8;
      goto joined_r0x0057ee8b;
    }
LAB_0057f48e:
    bVar26 = local_e8 == 0;
    local_e8 = local_e8 + -1;
    if (bVar26) goto LAB_0057f4bf;
    lVar11 = *(long *)(lVar11 + 0x278 + uVar22 * 8);
  } while( true );
LAB_0057f183:
  pcVar9 = (char *)0x0;
LAB_0057efd5:
  pcVar19 = pcVar21 + 0x20;
  if (pcVar9 == (char *)0x0) {
    pcVar9 = pcVar21;
  }
  if ((*pcVar9 == '\x05') && (lVar11 = *(long *)(pcVar9 + 8), lVar11 != 0)) {
    local_100 = *(long *)(pcVar9 + 0x10);
    lVar23 = lVar11;
    do {
      uVar22 = (ulong)*(ushort *)(lVar23 + 0x272);
      lVar17 = (ulong)((uint)*(ushort *)(lVar23 + 0x272) * 8) * 3;
      uVar24 = 0xffffffffffffffff;
      lVar10 = lVar23 + 0x168;
      do {
        if (lVar17 == 0) goto LAB_0057f0a5;
        uVar12 = *(ulong *)(lVar10 + 0x10);
        lVar20 = uVar12 - 3;
        if (2 < uVar12) {
          uVar12 = 3;
        }
        iVar7 = (*(code *)PTR_memcmp_00713af0)("uri",*(undefined8 *)(lVar10 + 8),uVar12);
        lVar20 = -lVar20;
        if (iVar7 != 0) {
          lVar20 = (long)iVar7;
        }
        uVar24 = uVar24 + 1;
        lVar17 = lVar17 + -0x18;
        lVar10 = lVar10 + 0x18;
      } while ((char)((0 < lVar20) - (lVar20 < 0)) == '\x01');
      uVar22 = uVar24;
      if (0 < lVar20 == lVar20 < 0) goto LAB_0057f0d4;
LAB_0057f0a5:
      bVar26 = local_100 == 0;
      local_100 = local_100 + -1;
      if (bVar26) goto LAB_0057f18a;
      lVar23 = *(long *)(lVar23 + 0x278 + uVar22 * 8);
    } while( true );
  }
  goto LAB_0057eece;
LAB_0057f18a:
  lVar23 = *(long *)(pcVar9 + 0x10);
LAB_0057f197:
  uVar22 = (ulong)*(ushort *)(lVar11 + 0x272);
  lVar17 = (ulong)((uint)*(ushort *)(lVar11 + 0x272) * 8) * 3;
  uVar24 = 0xffffffffffffffff;
  lVar10 = lVar11 + 0x168;
  do {
    if (lVar17 == 0) goto LAB_0057f231;
    uVar12 = *(ulong *)(lVar10 + 0x10);
    lVar20 = uVar12 - 3;
    if (2 < uVar12) {
      uVar12 = 3;
    }
    iVar7 = (*(code *)PTR_memcmp_00713af0)("url",*(undefined8 *)(lVar10 + 8),uVar12);
    lVar20 = -lVar20;
    if (iVar7 != 0) {
      lVar20 = (long)iVar7;
    }
    uVar24 = uVar24 + 1;
    lVar17 = lVar17 + -0x18;
    lVar10 = lVar10 + 0x18;
  } while ((char)((0 < lVar20) - (lVar20 < 0)) == '\x01');
  uVar22 = uVar24;
  if (0 < lVar20 != lVar20 < 0) {
LAB_0057f231:
    bVar26 = lVar23 != 0;
    lVar23 = lVar23 + -1;
    if (bVar26) goto code_r0x0057f23b;
    goto LAB_0057eece;
  }
  lVar23 = lVar11;
LAB_0057f0d4:
  lVar11 = local_38;
  pcVar21 = (char *)(lVar23 + uVar24 * 0x20);
  if (*pcVar21 != '\x03') goto LAB_0057eece;
  auVar27 = FUN_00212ad0(*(undefined8 *)(pcVar21 + 0x10),*(undefined8 *)(pcVar21 + 0x18));
  lVar17 = auVar27._8_8_;
  lVar23 = auVar27._0_8_;
  if ((lVar23 != 0) && (lVar17 != 0)) {
    if (lVar17 < 0) {
      uVar15 = 0;
      goto LAB_0057f3d8;
    }
    lVar10 = (*(code *)PTR_malloc_00713ae0)(lVar17);
    if (lVar10 == 0) goto LAB_0057f6c7;
    (*(code *)PTR_memcpy_00713ae8)(lVar10,lVar23,lVar17);
                    /* try { // try from 0057f164 to 0057f175 has its CatchHandler @ 0057f74a */
    local_a8 = lVar10;
    local_68 = lVar17;
    lStack_60 = lVar10;
    local_58 = lVar17;
    cVar6 = FUN_004cb250(&local_98,&local_68);
    if (cVar6 != '\0') goto LAB_0057eece;
    auVar28 = FUN_0068b710("title",5,pcVar9);
    pcVar21 = auVar28._0_8_;
    if ((pcVar21 == (char *)0x0) || (*pcVar21 != '\x03')) {
      auVar29._8_8_ = 0;
      auVar29._0_8_ = auVar28._8_8_;
      auVar29 = auVar29 << 0x40;
    }
    else {
      auVar29 = FUN_00212ad0(*(undefined8 *)(pcVar21 + 0x10),*(undefined8 *)(pcVar21 + 0x18));
    }
    if (auVar29._8_8_ != 0 && auVar29._0_8_ != 0) {
      auVar27 = auVar29;
    }
    lVar10 = auVar27._8_8_;
    lVar20 = FUN_0064f820(lVar17,1);
    if (lVar20 == 0) {
LAB_0057f6c7:
      uVar15 = 1;
      local_a8 = lVar17;
LAB_0057f3d8:
                    /* try { // try from 0057f3d8 to 0057f3e4 has its CatchHandler @ 0057f75c */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(uVar15,local_a8);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar20,lVar23,lVar17);
    if (lVar10 < 0) {
      uVar15 = 0;
LAB_0057f698:
                    /* try { // try from 0057f698 to 0057f69f has its CatchHandler @ 0057f74c */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(uVar15,lVar11);
    }
    if (lVar10 == 0) {
      lVar23 = 1;
    }
    else {
      lVar23 = FUN_0064f820(lVar10,1);
      if (lVar23 == 0) {
        uVar15 = 1;
        lVar11 = lVar10;
        goto LAB_0057f698;
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar23,auVar27._0_8_,lVar10);
    }
    local_68 = lVar17;
    lStack_60 = lVar20;
    local_58 = lVar17;
    lStack_50 = lVar10;
    local_48 = lVar23;
    lStack_40 = lVar10;
    if (lVar14 == local_c0) {
                    /* try { // try from 0057f36f to 0057f378 has its CatchHandler @ 0057f729 */
      FUN_004ea5c0(&local_c0);
      local_e0 = lStack_b8;
    }
    lVar11 = lVar14 * 0x30;
    plVar1 = (long *)(local_e0 + 0x20 + lVar11);
    *plVar1 = local_48;
    plVar1[1] = lStack_40;
    plVar1 = (long *)(local_e0 + 0x10 + lVar11);
    *plVar1 = local_58;
    plVar1[1] = lStack_50;
    *(long *)(local_e0 + lVar11) = local_68;
    ((long *)(local_e0 + lVar11))[1] = lStack_60;
    lVar14 = lVar14 + 1;
    local_b0 = lVar14;
    if (pcVar19 == pcVar8) goto LAB_0057f4bf;
    goto LAB_0057eeba;
  }
LAB_0057eece:
  pcVar21 = pcVar19;
  if (pcVar19 == pcVar8) goto LAB_0057f4bf;
  goto LAB_0057eed7;
code_r0x0057f23b:
  lVar11 = *(long *)(lVar11 + 0x278 + uVar22 * 8);
  goto LAB_0057f197;
}

