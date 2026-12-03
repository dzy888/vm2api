// FUN_00557f60

void FUN_00557f60(long *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  char *pcVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  undefined8 uVar13;
  int iVar14;
  ulong uVar15;
  undefined *puVar16;
  long lVar17;
  undefined *unaff_R14;
  undefined *puVar18;
  char *pcVar19;
  long lVar20;
  long lVar21;
  bool bVar22;
  undefined1 auVar23 [16];
  long local_c0;
  long local_b8;
  char *local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  long local_80;
  uint local_70;
  uint local_6c;
  uint local_68;
  long local_60;
  long lStack_58;
  long local_50;
  long local_48;
  long lStack_40;
  long local_38;
  
  cVar1 = *param_2;
  if ((cVar1 == '\x05') && (lVar20 = *(long *)(param_2 + 8), lVar20 != 0)) {
    local_c0 = *(long *)(param_2 + 0x10);
    local_a0 = lVar20;
    do {
      pcVar5 = (char *)(ulong)*(ushort *)(local_a0 + 0x272);
      unaff_R14 = (undefined *)((ulong)((uint)*(ushort *)(local_a0 + 0x272) * 8) * 3);
      pcVar19 = (char *)0xffffffffffffffff;
      lVar9 = local_a0 + 0x168;
      do {
        local_b0 = param_2;
        local_a8 = lVar20;
        if (unaff_R14 == (undefined *)0x0) {
          unaff_R14 = (undefined *)0x0;
          goto LAB_00558055;
        }
        uVar6 = *(ulong *)(lVar9 + 0x10);
        lVar8 = uVar6 - 5;
        if (4 < uVar6) {
          uVar6 = 5;
        }
        iVar4 = (*(code *)PTR_memcmp_00713af0)("token",*(undefined8 *)(lVar9 + 8),uVar6);
        lVar8 = -lVar8;
        if (iVar4 != 0) {
          lVar8 = (long)iVar4;
        }
        pcVar19 = pcVar19 + 1;
        unaff_R14 = unaff_R14 + -0x18;
        lVar9 = lVar9 + 0x18;
      } while ((char)((0 < lVar8) - (lVar8 < 0)) == '\x01');
      pcVar5 = pcVar19;
      if (0 < lVar8 == lVar8 < 0) goto LAB_00558094;
LAB_00558055:
      bVar22 = local_c0 == 0;
      local_c0 = local_c0 + -1;
      if (bVar22) {
        param_2 = (char *)0x0;
        goto LAB_005580ac;
      }
      local_a0 = *(long *)(local_a0 + 0x278 + (long)pcVar5 * 8);
    } while( true );
  }
  auVar23 = FUN_00212ad0("oauth",5);
  lVar20 = auVar23._8_8_;
  pcVar19 = param_2;
  pcVar5 = local_b0;
  while( true ) {
    local_b0 = pcVar19;
    if (-1 < lVar20) break;
    while( true ) {
      local_b0 = pcVar5;
      FUN_006517d0();
LAB_00558094:
      param_2 = (char *)0x0;
      if (*(char *)(local_a0 + (long)pcVar19 * 0x20) == '\x05') {
        param_2 = (char *)(local_a0 + (long)pcVar19 * 0x20);
      }
LAB_005580ac:
      if (param_2 == (char *)0x0) {
        param_2 = local_b0;
      }
      pcVar19 = local_b0;
      pcVar5 = local_b0;
      if (local_a8 == 0) break;
      local_a0 = *(long *)(local_b0 + 0x10);
      while( true ) {
        uVar6 = (ulong)*(ushort *)(local_a8 + 0x272);
        lVar20 = (ulong)((uint)*(ushort *)(local_a8 + 0x272) * 8) * 3;
        uVar15 = 0xffffffffffffffff;
        puVar18 = (undefined *)(local_a8 + 0x168);
        do {
          if (lVar20 == 0) goto LAB_00558168;
          unaff_R14 = puVar18 + 0x18;
          uVar7 = *(ulong *)(puVar18 + 0x10);
          lVar9 = uVar7 - 0xb;
          if (10 < uVar7) {
            uVar7 = 0xb;
          }
          iVar4 = (*(code *)PTR_memcmp_00713af0)
                            ("auth_methodunreadablecorrupt",*(undefined8 *)(puVar18 + 8),uVar7);
          lVar9 = -lVar9;
          if (iVar4 != 0) {
            lVar9 = (long)iVar4;
          }
          uVar15 = uVar15 + 1;
          lVar20 = lVar20 + -0x18;
          puVar18 = unaff_R14;
        } while ((char)((0 < lVar9) - (lVar9 < 0)) == '\x01');
        uVar6 = uVar15;
        if (0 < lVar9 == lVar9 < 0) break;
LAB_00558168:
        if (local_a0 == 0) goto LAB_0055833d;
        local_a8 = *(long *)(local_a8 + 0x278 + uVar6 * 8);
        local_a0 = local_a0 + -1;
      }
      if (*(char *)(local_a8 + uVar15 * 0x20) == '\x03') {
        lVar20 = local_a8 + uVar15 * 0x20;
        auVar23 = FUN_00212ad0(*(undefined8 *)(lVar20 + 0x10),*(undefined8 *)(lVar20 + 0x18));
        lVar20 = auVar23._8_8_;
        goto joined_r0x005581c2;
      }
LAB_0055833d:
      auVar23 = FUN_00212ad0("oauth",5);
      lVar20 = auVar23._8_8_;
joined_r0x005581c2:
      if (-1 < lVar20) goto LAB_005581e2;
    }
    auVar23 = FUN_00212ad0("oauth",5);
    lVar20 = auVar23._8_8_;
  }
LAB_005581e2:
  pcVar19 = auVar23._8_8_;
  if (lVar20 == 0) {
    local_a8 = 1;
  }
  else {
    local_a8 = (*(code *)PTR_malloc_00713ae0)(pcVar19);
    if (local_a8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,pcVar19);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_a8,auVar23._0_8_,pcVar19);
  }
                    /* try { // try from 0055821c to 0055822f has its CatchHandler @ 0055898e */
  FUN_00556060(&local_60,param_2,&PTR_s_a_0070c658);
                    /* try { // try from 00558230 to 00558246 has its CatchHandler @ 00558989 */
  FUN_00556060(&local_48,param_2,&PTR_s_refresh_tokenrefreshToken_0070c678);
  pcVar5 = pcVar19;
  if ((*param_2 == '\x05') && (lVar20 = *(long *)(param_2 + 8), lVar20 != 0)) {
    local_80 = *(long *)(param_2 + 0x10);
    local_c0 = lVar20;
    local_b8 = local_80;
    do {
      uVar15 = (ulong)*(ushort *)(local_c0 + 0x272);
      unaff_R14 = (undefined *)((ulong)((uint)*(ushort *)(local_c0 + 0x272) * 8) * 3);
      uVar6 = 0xffffffffffffffff;
      lVar9 = local_c0 + 0x168;
      do {
        if (unaff_R14 == (undefined *)0x0) goto LAB_0055831b;
        uVar7 = *(ulong *)(lVar9 + 0x10);
        lVar8 = uVar7 - 6;
        if (5 < uVar7) {
          uVar7 = 6;
        }
        iVar4 = (*(code *)PTR_memcmp_00713af0)("expiry",*(undefined8 *)(lVar9 + 8),uVar7);
        lVar8 = -lVar8;
        if (iVar4 != 0) {
          lVar8 = (long)iVar4;
        }
        uVar6 = uVar6 + 1;
        unaff_R14 = unaff_R14 + -0x18;
        lVar9 = lVar9 + 0x18;
      } while ((char)((0 < lVar8) - (lVar8 < 0)) == '\x01');
      uVar15 = uVar6;
      if (0 < lVar8 == lVar8 < 0) goto LAB_0055843e;
LAB_0055831b:
      bVar22 = local_b8 == 0;
      local_b8 = local_b8 + -1;
      if (bVar22) goto LAB_00558370;
      local_c0 = *(long *)(local_c0 + 0x278 + uVar15 * 8);
    } while( true );
  }
LAB_00558480:
  lVar20 = 0;
  goto LAB_00558482;
LAB_00558370:
  local_c0 = lVar20;
  local_b8 = local_80;
  do {
    uVar3 = *(ushort *)(local_c0 + 0x272);
    unaff_R14 = (undefined *)((ulong)((uint)uVar3 * 8) * 3);
    uVar6 = 0xffffffffffffffff;
    lVar9 = local_c0 + 0x168;
    do {
      if (unaff_R14 == (undefined *)0x0) {
        uVar6 = (ulong)uVar3;
        goto LAB_00558418;
      }
      uVar15 = *(ulong *)(lVar9 + 0x10);
      lVar8 = uVar15 - 10;
      if (9 < uVar15) {
        uVar15 = 10;
      }
      iVar4 = (*(code *)PTR_memcmp_00713af0)("expires_at",*(undefined8 *)(lVar9 + 8),uVar15);
      lVar8 = -lVar8;
      if (iVar4 != 0) {
        lVar8 = (long)iVar4;
      }
      uVar6 = uVar6 + 1;
      unaff_R14 = unaff_R14 + -0x18;
      lVar9 = lVar9 + 0x18;
    } while ((char)((0 < lVar8) - (lVar8 < 0)) == '\x01');
    if (0 < lVar8 == lVar8 < 0) goto LAB_0055843e;
LAB_00558418:
    bVar22 = local_b8 == 0;
    local_b8 = local_b8 + -1;
    if (bVar22) break;
    local_c0 = *(long *)(local_c0 + 0x278 + uVar6 * 8);
  } while( true );
  do {
    unaff_R14 = (undefined *)(ulong)*(ushort *)(lVar20 + 0x272);
    lVar9 = (ulong)((uint)*(ushort *)(lVar20 + 0x272) * 8) * 3;
    puVar18 = (undefined *)0xffffffffffffffff;
    lVar8 = lVar20 + 0x168;
    do {
      if (lVar9 == 0) goto LAB_00558947;
      uVar6 = *(ulong *)(lVar8 + 0x10);
      lVar21 = uVar6 - 9;
      if (8 < uVar6) {
        uVar6 = 9;
      }
      iVar4 = (*(code *)PTR_memcmp_00713af0)("expiresAt",*(undefined8 *)(lVar8 + 8),uVar6);
      lVar21 = -lVar21;
      if (iVar4 != 0) {
        lVar21 = (long)iVar4;
      }
      puVar18 = puVar18 + 1;
      lVar9 = lVar9 + -0x18;
      lVar8 = lVar8 + 0x18;
    } while ((char)((0 < lVar21) - (lVar21 < 0)) == '\x01');
    unaff_R14 = puVar18;
    if (0 < lVar21 == lVar21 < 0) {
      unaff_R14 = (undefined *)((long)puVar18 * 0x20);
      pcVar10 = unaff_R14 + lVar20;
      goto LAB_0055844a;
    }
LAB_00558947:
    bVar22 = local_80 == 0;
    local_80 = local_80 + -1;
    if (bVar22) break;
    lVar20 = *(long *)(lVar20 + 0x278 + (long)unaff_R14 * 8);
  } while( true );
  lVar20 = 0;
  pcVar5 = "expiresAt";
  goto LAB_00558482;
LAB_0055879c:
  puVar16 = (undefined *)0xffffffffffffffff;
  goto LAB_005585c3;
LAB_0055843e:
  pcVar10 = (char *)(local_c0 + uVar6 * 0x20);
LAB_0055844a:
  if (*pcVar10 == '\x03') {
    auVar23 = FUN_00212ad0(*(undefined8 *)(pcVar10 + 0x10),*(undefined8 *)(pcVar10 + 0x18));
    puVar18 = auVar23._8_8_;
    pcVar10 = auVar23._0_8_;
    lVar20 = 0;
    if ((pcVar10 != (char *)0x0) && (puVar18 != (undefined *)0x0)) {
      FUN_006580b0(&local_70);
      unaff_R14 = puVar18;
      if (local_70 == 0) {
        cVar2 = *pcVar10;
        if (puVar18 == (undefined *)0x1) {
          lVar20 = 0;
          if ((cVar2 != '+') && (cVar2 != '-')) goto LAB_005587bd;
        }
        else {
          if (cVar2 == '-') {
            puVar16 = (undefined *)0x1;
            lVar20 = 0;
            lVar9 = 0;
            if (puVar18 < (undefined *)0x11) {
              do {
                if (9 < (byte)pcVar10[(long)puVar16] - 0x30) goto LAB_00558482;
                lVar9 = lVar9 * 10 - (ulong)((byte)pcVar10[(long)puVar16] - 0x30);
                puVar16 = puVar16 + 1;
              } while (puVar18 != puVar16);
            }
            else {
              do {
                lVar8 = lVar9 * 10;
                if (SEXT816(lVar8) != SEXT816(lVar9) * SEXT816(10)) goto LAB_00558482;
                uVar12 = (byte)pcVar10[(long)puVar16] - 0x30;
                if (9 < uVar12) goto LAB_00558482;
                lVar9 = lVar8 - (ulong)uVar12;
                if (SBORROW8(lVar8,(ulong)uVar12)) goto LAB_00558482;
                puVar16 = puVar16 + 1;
              } while (puVar18 != puVar16);
            }
          }
          else {
            if (cVar2 == '+') {
              auVar23._8_8_ = puVar18 + -1;
              auVar23._0_8_ = pcVar10 + 1;
            }
LAB_005587bd:
            uVar6 = auVar23._8_8_;
            if (uVar6 < 0x10) {
              if (uVar6 == 0) {
                lVar9 = 0;
              }
              else {
                uVar15 = 0;
                lVar9 = 0;
                do {
                  uVar12 = *(byte *)(auVar23._0_8_ + uVar15) - 0x30;
                  lVar20 = 0;
                  if (9 < uVar12) goto LAB_00558482;
                  lVar9 = (ulong)uVar12 + lVar9 * 10;
                  uVar15 = uVar15 + 1;
                } while (uVar6 != uVar15);
              }
            }
            else {
              lVar20 = 0;
              uVar15 = 0;
              lVar9 = 0;
              do {
                lVar8 = lVar9 * 10;
                if (SEXT816(lVar8) != SEXT816(lVar9) * SEXT816(10)) goto LAB_00558482;
                uVar12 = *(byte *)(auVar23._0_8_ + uVar15) - 0x30;
                if (9 < uVar12) goto LAB_00558482;
                lVar9 = lVar8 + (ulong)uVar12;
                if (SCARRY8(lVar8,(ulong)uVar12)) goto LAB_00558482;
                uVar15 = uVar15 + 1;
              } while (uVar6 != uVar15);
            }
          }
          lVar20 = lVar9 * 1000;
          if (0x2540be3fe < lVar9 - 1U) {
            lVar20 = lVar9;
          }
        }
      }
      else {
        iVar14 = (int)local_70 >> 0xd;
        iVar4 = iVar14 + -1;
        iVar11 = 0;
        if (iVar14 < 1) {
          iVar11 = (1U - iVar14) / 400 + 1;
          iVar4 = iVar4 + iVar11 * 400;
          iVar11 = iVar11 * -0x23ab1;
        }
        lVar20 = (ulong)local_68 / 1000000 +
                 ((long)(int)((((local_70 >> 4 & 0x1ff) + iVar11) - iVar4 / 100) +
                              (iVar4 * 0x5b5 >> 2) + (iVar4 / 100 >> 2) + -0xaf93b) * 0x15180 +
                 (ulong)local_6c) * 1000;
      }
    }
  }
  else {
    if (*pcVar10 != '\x02') goto LAB_00558480;
    if (*(long *)(pcVar10 + 8) == 0) {
      lVar20 = *(long *)(pcVar10 + 0x10);
      if (lVar20 < 0) goto LAB_00558482;
    }
    else {
      if ((int)*(long *)(pcVar10 + 8) != 1) goto LAB_00558480;
      lVar20 = *(long *)(pcVar10 + 0x10);
    }
    if (lVar20 - 1U < 9999999999) {
      lVar20 = lVar20 * 1000;
    }
  }
LAB_00558482:
  puVar18 = PTR_memcmp_00713af0;
  puVar16 = (undefined *)0xffffffffffffffff;
  if (cVar1 == '\x05') {
    lVar9 = *(long *)(local_b0 + 8);
    if (lVar9 != 0) {
      local_98 = *(long *)(local_b0 + 0x10);
      unaff_R14 = &DAT_0016f61c;
      do {
        uVar6 = (ulong)*(ushort *)(lVar9 + 0x272);
        lVar8 = (ulong)((uint)*(ushort *)(lVar9 + 0x272) * 8) * 3;
        uVar15 = 0xffffffffffffffff;
        lVar21 = lVar9 + 0x168;
        do {
          if (lVar8 == 0) goto LAB_00558549;
          uVar7 = *(ulong *)(lVar21 + 0x10);
          lVar17 = uVar7 - 10;
          if (9 < uVar7) {
            uVar7 = 10;
          }
          iVar4 = (*(code *)puVar18)(&DAT_0016f61c,*(undefined8 *)(lVar21 + 8),uVar7);
          pcVar5 = (char *)-lVar17;
          if (iVar4 != 0) {
            pcVar5 = (char *)(long)iVar4;
          }
          uVar15 = uVar15 + 1;
          lVar8 = lVar8 + -0x18;
          lVar21 = lVar21 + 0x18;
        } while ((char)((0 < (long)pcVar5) - ((long)pcVar5 < 0)) == '\x01');
        uVar6 = uVar15;
        if (0 < (long)pcVar5 == (long)pcVar5 < 0) {
          puVar16 = (undefined *)0xffffffffffffffff;
          if (*(char *)(lVar9 + uVar15 * 0x20) != '\x03') break;
          lVar9 = lVar9 + uVar15 * 0x20;
          auVar23 = FUN_00212ad0(*(undefined8 *)(lVar9 + 0x10),*(undefined8 *)(lVar9 + 0x18));
          puVar18 = auVar23._8_8_;
          if (auVar23._0_8_ == 0) break;
          unaff_R14 = puVar18;
          if (puVar18 == (undefined *)0x0) break;
          if ((long)puVar18 < 0) {
            uVar13 = 0;
          }
          else {
            pcVar5 = (char *)(*(code *)PTR_malloc_00713ae0)(puVar18);
            if (pcVar5 != (char *)0x0) {
              (*(code *)PTR_memcpy_00713ae8)(pcVar5,auVar23._0_8_,puVar18);
              puVar16 = puVar18;
              break;
            }
            uVar13 = 1;
          }
                    /* try { // try from 005585b4 to 00558663 has its CatchHandler @ 00558993 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(uVar13,puVar18);
        }
LAB_00558549:
        bVar22 = local_98 == 0;
        local_98 = local_98 + -1;
        if (bVar22) goto LAB_0055879c;
        lVar9 = *(long *)(lVar9 + 0x278 + uVar6 * 8);
      } while( true );
    }
  }
LAB_005585c3:
  param_1[5] = local_50;
  param_1[3] = local_60;
  param_1[4] = lStack_58;
  param_1[6] = local_48;
  param_1[7] = lStack_40;
  param_1[8] = local_38;
  *param_1 = (long)pcVar19;
  param_1[1] = local_a8;
  param_1[2] = (long)pcVar19;
  param_1[0xc] = lVar20;
  param_1[9] = (long)puVar16;
  param_1[10] = (long)pcVar5;
  param_1[0xb] = (long)unaff_R14;
  return;
}

