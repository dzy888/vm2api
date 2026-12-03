// FUN_0022cc10

void FUN_0022cc10(long param_1)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  char cVar3;
  ushort uVar4;
  ulong uVar5;
  long lVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  int iVar12;
  byte bVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  char *pcVar24;
  long lVar25;
  bool bVar26;
  byte local_71;
  
  uVar5 = *(ulong *)(param_1 + 0x10);
  if (uVar5 == 0) {
    return;
  }
  lVar6 = *(long *)(param_1 + 8);
  uVar23 = 0;
LAB_0022cc62:
  if (*(char *)(lVar6 + uVar23 * 0x20) == '\x05') {
    lVar15 = uVar23 * 0x20 + lVar6;
    lVar14 = *(long *)(lVar15 + 8);
    if (lVar14 != 0) {
      lVar20 = *(long *)(lVar15 + 0x10);
      lVar21 = lVar14;
      do {
        uVar4 = *(ushort *)(lVar21 + 0x272);
        lVar22 = (ulong)((uint)uVar4 * 8) * 3;
        uVar18 = 0xffffffffffffffff;
        lVar19 = lVar21 + 0x168;
        do {
          uVar16 = (ulong)uVar4;
          if (lVar22 == 0) goto joined_r0x0022cd39;
          uVar16 = *(ulong *)(lVar19 + 0x10);
          lVar25 = uVar16 - 7;
          if (6 < uVar16) {
            uVar16 = 7;
          }
          iVar12 = (*(code *)PTR_memcmp_00713af0)("thought",*(undefined8 *)(lVar19 + 8),uVar16);
          lVar25 = -lVar25;
          if (iVar12 != 0) {
            lVar25 = (long)iVar12;
          }
          uVar18 = uVar18 + 1;
          lVar22 = lVar22 + -0x18;
          lVar19 = lVar19 + 0x18;
        } while ((char)((0 < lVar25) - (lVar25 < 0)) == '\x01');
        uVar16 = uVar18;
        if (0 < lVar25 == lVar25 < 0) {
          bVar13 = 1;
          if (*(char *)(lVar21 + uVar18 * 0x20) == '\x01') {
            bVar13 = *(byte *)(lVar21 + uVar18 * 0x20 + 1) ^ 1;
          }
          goto joined_r0x0022cd6f;
        }
joined_r0x0022cd39:
        if (lVar20 == 0) goto LAB_0022ce6f;
        lVar20 = lVar20 + -1;
        lVar21 = *(long *)(lVar21 + 0x278 + uVar16 * 8);
      } while( true );
    }
  }
  goto LAB_0022cc56;
LAB_0022ce6f:
  bVar13 = 1;
joined_r0x0022cd6f:
  if (lVar14 != 0) {
    lVar20 = *(long *)(lVar15 + 0x10);
    lVar21 = lVar14;
    do {
      uVar4 = *(ushort *)(lVar21 + 0x272);
      lVar22 = (ulong)((uint)uVar4 * 8) * 3;
      uVar18 = 0xffffffffffffffff;
      lVar19 = lVar21 + 0x168;
      do {
        uVar16 = (ulong)uVar4;
        if (lVar22 == 0) goto joined_r0x0022ce29;
        uVar16 = *(ulong *)(lVar19 + 0x10);
        lVar25 = uVar16 - 0x10;
        if (0xf < uVar16) {
          uVar16 = 0x10;
        }
        iVar12 = (*(code *)PTR_memcmp_00713af0)(&DAT_00154d20,*(undefined8 *)(lVar19 + 8),uVar16);
        lVar25 = -lVar25;
        if (iVar12 != 0) {
          lVar25 = (long)iVar12;
        }
        uVar18 = uVar18 + 1;
        lVar22 = lVar22 + -0x18;
        lVar19 = lVar19 + 0x18;
      } while ((char)((0 < lVar25) - (lVar25 < 0)) == '\x01');
      uVar16 = uVar18;
      if (0 < lVar25 == lVar25 < 0) {
        pcVar24 = (char *)(lVar21 + uVar18 * 0x20);
        cVar3 = *pcVar24;
        goto joined_r0x0022ce48;
      }
joined_r0x0022ce29:
      if (lVar20 == 0) goto LAB_0022ce9a;
      lVar20 = lVar20 + -1;
      lVar21 = *(long *)(lVar21 + 0x278 + uVar16 * 8);
    } while( true );
  }
joined_r0x0022ce64:
  if (bVar13 == 0) {
                    /* try { // try from 0022cf74 to 0022cf7d has its CatchHandler @ 0022d2bf */
    uVar18 = uVar23 + 1;
    FUN_00281130(lVar15);
    goto LAB_0022cfa0;
  }
LAB_0022cc56:
  uVar23 = uVar23 + 1;
  if (uVar23 == uVar5) {
    return;
  }
  goto LAB_0022cc62;
LAB_0022ce9a:
  lVar20 = *(long *)(lVar15 + 0x10);
LAB_0022cea8:
  uVar4 = *(ushort *)(lVar14 + 0x272);
  lVar21 = (ulong)((uint)uVar4 * 8) * 3;
  uVar18 = 0xffffffffffffffff;
  lVar22 = lVar14 + 0x168;
  do {
    if (lVar21 == 0) {
      uVar18 = (ulong)uVar4;
      goto LAB_0022cf33;
    }
    uVar16 = *(ulong *)(lVar22 + 0x10);
    lVar19 = uVar16 - 0x11;
    if (0x10 < uVar16) {
      uVar16 = 0x11;
    }
    iVar12 = (*(code *)PTR_memcmp_00713af0)("thought_signature",*(undefined8 *)(lVar22 + 8),uVar16);
    lVar19 = -lVar19;
    if (iVar12 != 0) {
      lVar19 = (long)iVar12;
    }
    uVar18 = uVar18 + 1;
    lVar21 = lVar21 + -0x18;
    lVar22 = lVar22 + 0x18;
  } while ((char)((0 < lVar19) - (lVar19 < 0)) == '\x01');
  if (0 < lVar19 == lVar19 < 0) {
    pcVar24 = (char *)(lVar14 + uVar18 * 0x20);
    cVar3 = *pcVar24;
joined_r0x0022ce48:
    if (cVar3 == '\x03') {
      bVar13 = bVar13 | *(long *)(pcVar24 + 0x18) != 0;
    }
  }
  else {
LAB_0022cf33:
    bVar26 = lVar20 != 0;
    lVar20 = lVar20 + -1;
    if (bVar26) goto code_r0x0022cf42;
  }
  goto joined_r0x0022ce64;
code_r0x0022cf42:
  lVar14 = *(long *)(lVar14 + 0x278 + uVar18 * 8);
  goto LAB_0022cea8;
LAB_0022cfa0:
  if (uVar5 <= uVar18) {
    *(ulong *)(param_1 + 0x10) = uVar23;
    return;
  }
  puVar1 = (undefined4 *)(lVar6 + uVar18 * 0x20);
  if ((*(char *)(lVar6 + uVar18 * 0x20) == '\x05') && (lVar14 = *(long *)(puVar1 + 2), lVar14 != 0))
  {
    lVar15 = *(long *)(puVar1 + 4);
    lVar20 = lVar14;
    do {
      uVar4 = *(ushort *)(lVar20 + 0x272);
      lVar21 = (ulong)((uint)uVar4 * 8) * 3;
      uVar16 = 0xffffffffffffffff;
      lVar22 = lVar20 + 0x168;
      do {
        if (lVar21 == 0) {
          uVar16 = (ulong)uVar4;
          goto LAB_0022d071;
        }
        uVar17 = *(ulong *)(lVar22 + 0x10);
        lVar19 = uVar17 - 7;
        if (6 < uVar17) {
          uVar17 = 7;
        }
        iVar12 = (*(code *)PTR_memcmp_00713af0)("thought",*(undefined8 *)(lVar22 + 8),uVar17);
        lVar19 = -lVar19;
        if (iVar12 != 0) {
          lVar19 = (long)iVar12;
        }
        uVar16 = uVar16 + 1;
        lVar21 = lVar21 + -0x18;
        lVar22 = lVar22 + 0x18;
      } while ((char)((0 < lVar19) - (lVar19 < 0)) == '\x01');
      if (0 < lVar19 == lVar19 < 0) {
        local_71 = 1;
        if (*(char *)(lVar20 + uVar16 * 0x20) == '\x01') {
          local_71 = *(byte *)(lVar20 + uVar16 * 0x20 + 1) ^ 1;
        }
        goto joined_r0x0022d0bc;
      }
LAB_0022d071:
      bVar26 = lVar15 == 0;
      lVar15 = lVar15 + -1;
      if (bVar26) goto LAB_0022d195;
      lVar20 = *(long *)(lVar20 + 0x278 + uVar16 * 8);
    } while( true );
  }
  goto LAB_0022cf80;
LAB_0022d195:
  local_71 = 1;
joined_r0x0022d0bc:
  if (lVar14 != 0) {
    lVar15 = *(long *)(puVar1 + 4);
    lVar20 = lVar14;
    do {
      uVar4 = *(ushort *)(lVar20 + 0x272);
      lVar21 = (ulong)((uint)uVar4 * 8) * 3;
      uVar16 = 0xffffffffffffffff;
      lVar22 = lVar20 + 0x168;
      do {
        if (lVar21 == 0) {
          uVar16 = (ulong)uVar4;
          goto LAB_0022d151;
        }
        uVar17 = *(ulong *)(lVar22 + 0x10);
        lVar19 = uVar17 - 0x10;
        if (0xf < uVar17) {
          uVar17 = 0x10;
        }
        iVar12 = (*(code *)PTR_memcmp_00713af0)(&DAT_00154d20,*(undefined8 *)(lVar22 + 8),uVar17);
        lVar19 = -lVar19;
        if (iVar12 != 0) {
          lVar19 = (long)iVar12;
        }
        uVar16 = uVar16 + 1;
        lVar21 = lVar21 + -0x18;
        lVar22 = lVar22 + 0x18;
      } while ((char)((0 < lVar19) - (lVar19 < 0)) == '\x01');
      if (0 < lVar19 == lVar19 < 0) goto LAB_0022d16d;
LAB_0022d151:
      bVar26 = lVar15 == 0;
      lVar15 = lVar15 + -1;
      if (bVar26) goto LAB_0022d1c1;
      lVar20 = *(long *)(lVar20 + 0x278 + uVar16 * 8);
    } while( true );
  }
  if (local_71 == 0) {
LAB_0022d28c:
    uVar18 = uVar18 + 1;
                    /* try { // try from 0022d28f to 0022d293 has its CatchHandler @ 0022d2c1 */
    FUN_00281130();
  }
  else {
LAB_0022cf80:
    uVar7 = *puVar1;
    uVar8 = puVar1[1];
    uVar9 = puVar1[2];
    uVar10 = puVar1[3];
    uVar11 = *(undefined8 *)(puVar1 + 6);
    puVar2 = (undefined8 *)(lVar6 + 0x10 + uVar23 * 0x20);
    *puVar2 = *(undefined8 *)(puVar1 + 4);
    puVar2[1] = uVar11;
    puVar1 = (undefined4 *)(lVar6 + uVar23 * 0x20);
    *puVar1 = uVar7;
    puVar1[1] = uVar8;
    puVar1[2] = uVar9;
    puVar1[3] = uVar10;
    uVar23 = uVar23 + 1;
    uVar18 = uVar18 + 1;
  }
  goto LAB_0022cfa0;
LAB_0022d1c1:
  lVar15 = *(long *)(puVar1 + 4);
LAB_0022d1ca:
  uVar4 = *(ushort *)(lVar14 + 0x272);
  lVar20 = (ulong)((uint)uVar4 * 8) * 3;
  uVar16 = 0xffffffffffffffff;
  lVar21 = lVar14 + 0x168;
  do {
    if (lVar20 == 0) {
      uVar16 = (ulong)uVar4;
      goto LAB_0022d250;
    }
    uVar17 = *(ulong *)(lVar21 + 0x10);
    lVar22 = uVar17 - 0x11;
    if (0x10 < uVar17) {
      uVar17 = 0x11;
    }
    iVar12 = (*(code *)PTR_memcmp_00713af0)("thought_signature",*(undefined8 *)(lVar21 + 8),uVar17);
    lVar22 = -lVar22;
    if (iVar12 != 0) {
      lVar22 = (long)iVar12;
    }
    uVar16 = uVar16 + 1;
    lVar20 = lVar20 + -0x18;
    lVar21 = lVar21 + 0x18;
  } while ((char)((0 < lVar22) - (lVar22 < 0)) == '\x01');
  if (0 < lVar22 == lVar22 < 0) {
    lVar20 = lVar14;
LAB_0022d16d:
    pcVar24 = (char *)(lVar20 + uVar16 * 0x20);
    if (*pcVar24 == '\x03') {
      local_71 = local_71 | *(long *)(pcVar24 + 0x18) != 0;
    }
  }
  else {
LAB_0022d250:
    bVar26 = lVar15 != 0;
    lVar15 = lVar15 + -1;
    if (bVar26) goto code_r0x0022d260;
  }
  if (local_71 == 0) goto LAB_0022d28c;
  goto LAB_0022cf80;
code_r0x0022d260:
  lVar14 = *(long *)(lVar14 + 0x278 + uVar16 * 8);
  goto LAB_0022d1ca;
}

