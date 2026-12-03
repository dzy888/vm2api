// FUN_002b0af0

/* WARNING: Removing unreachable block (ram,0x002b1977) */

void FUN_002b0af0(char *param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  undefined *puVar6;
  char cVar7;
  int iVar8;
  char *pcVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  uint uVar17;
  char *pcVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  bool bVar24;
  bool bVar25;
  long local_88;
  long local_78;
  long local_60;
  long local_58;
  
  puVar6 = PTR_memcmp_00713af0;
  if ((param_1[0x20] == '\x05') && (lVar13 = *(long *)(param_1 + 0x28), lVar13 != 0)) {
    local_88 = *(long *)(param_1 + 0x30);
    do {
      uVar10 = (ulong)*(ushort *)(lVar13 + 0x272);
      lVar19 = (ulong)((uint)*(ushort *)(lVar13 + 0x272) * 8) * 3;
      uVar23 = 0xffffffffffffffff;
      lVar20 = lVar13 + 0x168;
      do {
        if (lVar19 == 0) goto LAB_002b0bc5;
        uVar11 = *(ulong *)(lVar20 + 0x10);
        lVar21 = uVar11 - 10;
        if (9 < uVar11) {
          uVar11 = 10;
        }
        iVar8 = (*(code *)puVar6)("slot_index",*(undefined8 *)(lVar20 + 8),uVar11);
        lVar21 = -lVar21;
        if (iVar8 != 0) {
          lVar21 = (long)iVar8;
        }
        uVar23 = uVar23 + 1;
        lVar19 = lVar19 + -0x18;
        lVar20 = lVar20 + 0x18;
      } while ((char)((0 < lVar21) - (lVar21 < 0)) == '\x01');
      uVar10 = uVar23;
      if (0 < lVar21 == lVar21 < 0) {
        pcVar9 = (char *)(lVar13 + uVar23 * 0x20);
        goto LAB_002b0bff;
      }
LAB_002b0bc5:
      bVar25 = local_88 == 0;
      local_88 = local_88 + -1;
      if (bVar25) break;
      lVar13 = *(long *)(lVar13 + 0x278 + uVar10 * 8);
    } while( true );
  }
  pcVar9 = (char *)0x0;
LAB_002b0bff:
  puVar6 = PTR_memcmp_00713af0;
  if (pcVar9 == (char *)0x0) {
    pcVar9 = "";
  }
  if ((*pcVar9 == '\x02') && (*(long *)(pcVar9 + 8) == 0)) {
    uVar10 = *(ulong *)(pcVar9 + 0x10);
    cVar7 = *param_1;
  }
  else {
    uVar10 = 0;
    cVar7 = *param_1;
  }
  if ((cVar7 == '\x05') && (lVar13 = *(long *)(param_1 + 8), lVar13 != 0)) {
    local_88 = *(long *)(param_1 + 0x10);
    do {
      uVar23 = (ulong)*(ushort *)(lVar13 + 0x272);
      lVar19 = (ulong)((uint)*(ushort *)(lVar13 + 0x272) * 8) * 3;
      uVar11 = 0xffffffffffffffff;
      lVar20 = lVar13 + 0x168;
      do {
        if (lVar19 == 0) goto LAB_002b0ce5;
        uVar12 = *(ulong *)(lVar20 + 0x10);
        lVar21 = uVar12 - 10;
        if (9 < uVar12) {
          uVar12 = 10;
        }
        iVar8 = (*(code *)puVar6)("slot_index",*(undefined8 *)(lVar20 + 8),uVar12);
        lVar21 = -lVar21;
        if (iVar8 != 0) {
          lVar21 = (long)iVar8;
        }
        uVar11 = uVar11 + 1;
        lVar19 = lVar19 + -0x18;
        lVar20 = lVar20 + 0x18;
      } while ((char)((0 < lVar21) - (lVar21 < 0)) == '\x01');
      uVar23 = uVar11;
      if (0 < lVar21 == lVar21 < 0) {
        pcVar9 = (char *)(lVar13 + uVar11 * 0x20);
        if (pcVar9 == (char *)0x0) {
          pcVar9 = "";
        }
        pcVar5 = (code *)PTR_memcmp_00713af0;
        cVar7 = *pcVar9;
        goto joined_r0x002b0d30;
      }
LAB_002b0ce5:
      bVar25 = local_88 == 0;
      local_88 = local_88 + -1;
      if (bVar25) break;
      lVar13 = *(long *)(lVar13 + 0x278 + uVar23 * 8);
    } while( true );
  }
  pcVar9 = "";
  pcVar5 = (code *)PTR_memcmp_00713af0;
  cVar7 = DAT_0016e7a0;
joined_r0x002b0d30:
  if ((cVar7 == '\x02') && (*(long *)(pcVar9 + 8) == 0)) {
    cVar7 = param_1[0x60];
    uVar17 = (uint)(uVar10 < *(ulong *)(pcVar9 + 0x10));
  }
  else {
    cVar7 = param_1[0x60];
    uVar17 = 0;
  }
  PTR_memcmp_00713af0 = pcVar5;
  if ((cVar7 == '\x05') && (lVar13 = *(long *)(param_1 + 0x68), lVar13 != 0)) {
    local_88 = *(long *)(param_1 + 0x70);
    do {
      uVar10 = (ulong)*(ushort *)(lVar13 + 0x272);
      lVar19 = (ulong)((uint)*(ushort *)(lVar13 + 0x272) * 8) * 3;
      uVar23 = 0xffffffffffffffff;
      lVar20 = lVar13 + 0x168;
      do {
        if (lVar19 == 0) goto LAB_002b0e25;
        uVar11 = *(ulong *)(lVar20 + 0x10);
        lVar21 = uVar11 - 10;
        if (9 < uVar11) {
          uVar11 = 10;
        }
        iVar8 = (*pcVar5)("slot_index",*(undefined8 *)(lVar20 + 8),uVar11);
        lVar21 = -lVar21;
        if (iVar8 != 0) {
          lVar21 = (long)iVar8;
        }
        uVar23 = uVar23 + 1;
        lVar19 = lVar19 + -0x18;
        lVar20 = lVar20 + 0x18;
      } while ((char)((0 < lVar21) - (lVar21 < 0)) == '\x01');
      uVar10 = uVar23;
      if (0 < lVar21 == lVar21 < 0) {
        pcVar9 = (char *)(lVar13 + uVar23 * 0x20);
        goto LAB_002b0e81;
      }
LAB_002b0e25:
      bVar25 = local_88 == 0;
      local_88 = local_88 + -1;
      if (bVar25) break;
      lVar13 = *(long *)(lVar13 + 0x278 + uVar10 * 8);
    } while( true );
  }
  pcVar9 = (char *)0x0;
LAB_002b0e81:
  puVar6 = PTR_memcmp_00713af0;
  pcVar16 = param_1 + 0x40;
  if (pcVar9 == (char *)0x0) {
    pcVar9 = "";
  }
  if ((*pcVar9 == '\x02') && (*(long *)(pcVar9 + 8) == 0)) {
    uVar10 = *(ulong *)(pcVar9 + 0x10);
    cVar7 = *pcVar16;
  }
  else {
    uVar10 = 0;
    cVar7 = *pcVar16;
  }
  if ((cVar7 == '\x05') && (lVar13 = *(long *)(param_1 + 0x48), lVar13 != 0)) {
    local_88 = *(long *)(param_1 + 0x50);
    do {
      uVar23 = (ulong)*(ushort *)(lVar13 + 0x272);
      lVar19 = (ulong)((uint)*(ushort *)(lVar13 + 0x272) * 8) * 3;
      uVar11 = 0xffffffffffffffff;
      lVar20 = lVar13 + 0x168;
      do {
        if (lVar19 == 0) goto LAB_002b0f75;
        uVar12 = *(ulong *)(lVar20 + 0x10);
        lVar21 = uVar12 - 10;
        if (9 < uVar12) {
          uVar12 = 10;
        }
        iVar8 = (*(code *)puVar6)("slot_index",*(undefined8 *)(lVar20 + 8),uVar12);
        lVar21 = -lVar21;
        if (iVar8 != 0) {
          lVar21 = (long)iVar8;
        }
        uVar11 = uVar11 + 1;
        lVar19 = lVar19 + -0x18;
        lVar20 = lVar20 + 0x18;
      } while ((char)((0 < lVar21) - (lVar21 < 0)) == '\x01');
      uVar23 = uVar11;
      if (0 < lVar21 == lVar21 < 0) {
        pcVar9 = (char *)(lVar13 + uVar11 * 0x20);
        goto LAB_002b0fda;
      }
LAB_002b0f75:
      bVar25 = local_88 == 0;
      local_88 = local_88 + -1;
      if (bVar25) break;
      lVar13 = *(long *)(lVar13 + 0x278 + uVar23 * 8);
    } while( true );
  }
  pcVar9 = (char *)0x0;
LAB_002b0fda:
  puVar6 = PTR_memcmp_00713af0;
  if (pcVar9 == (char *)0x0) {
    pcVar9 = "";
  }
  lVar13 = 3;
  if ((*pcVar9 == '\x02') && (*(long *)(pcVar9 + 8) == 0)) {
    if (uVar10 < *(ulong *)(pcVar9 + 0x10)) {
      pcVar16 = param_1 + 0x60;
    }
    lVar13 = 3 - (ulong)(uVar10 < *(ulong *)(pcVar9 + 0x10));
    cVar7 = *pcVar16;
  }
  if ((cVar7 == '\x05') && (lVar19 = *(long *)(pcVar16 + 8), lVar19 != 0)) {
    local_58 = *(long *)(pcVar16 + 0x10);
    do {
      uVar10 = (ulong)*(ushort *)(lVar19 + 0x272);
      lVar20 = (ulong)((uint)*(ushort *)(lVar19 + 0x272) * 8) * 3;
      uVar23 = 0xffffffffffffffff;
      lVar21 = lVar19 + 0x168;
      do {
        if (lVar20 == 0) goto LAB_002b10e5;
        uVar11 = *(ulong *)(lVar21 + 0x10);
        lVar22 = uVar11 - 10;
        if (9 < uVar11) {
          uVar11 = 10;
        }
        iVar8 = (*(code *)puVar6)("slot_index",*(undefined8 *)(lVar21 + 8),uVar11);
        lVar22 = -lVar22;
        if (iVar8 != 0) {
          lVar22 = (long)iVar8;
        }
        uVar23 = uVar23 + 1;
        lVar20 = lVar20 + -0x18;
        lVar21 = lVar21 + 0x18;
      } while ((char)((0 < lVar22) - (lVar22 < 0)) == '\x01');
      uVar10 = uVar23;
      if (0 < lVar22 == lVar22 < 0) {
        pcVar9 = (char *)(lVar19 + uVar23 * 0x20);
        goto LAB_002b11aa;
      }
LAB_002b10e5:
      bVar25 = local_58 == 0;
      local_58 = local_58 + -1;
      if (bVar25) break;
      lVar19 = *(long *)(lVar19 + 0x278 + uVar10 * 8);
    } while( true );
  }
  pcVar9 = (char *)0x0;
LAB_002b11aa:
  puVar6 = PTR_memcmp_00713af0;
  pcVar15 = param_1 + (uVar17 << 5);
  if (pcVar9 == (char *)0x0) {
    pcVar9 = "";
  }
  if ((*pcVar9 == '\x02') && (*(long *)(pcVar9 + 8) == 0)) {
    uVar10 = *(ulong *)(pcVar9 + 0x10);
  }
  else {
    uVar10 = 0;
  }
  if ((*pcVar15 == '\x05') && (lVar19 = *(long *)(pcVar15 + 8), lVar19 != 0)) {
    local_60 = *(long *)(pcVar15 + 0x10);
    do {
      uVar23 = (ulong)*(ushort *)(lVar19 + 0x272);
      lVar20 = (ulong)((uint)*(ushort *)(lVar19 + 0x272) * 8) * 3;
      uVar11 = 0xffffffffffffffff;
      lVar21 = lVar19 + 0x168;
      do {
        if (lVar20 == 0) goto LAB_002b12a5;
        uVar12 = *(ulong *)(lVar21 + 0x10);
        lVar22 = uVar12 - 10;
        if (9 < uVar12) {
          uVar12 = 10;
        }
        iVar8 = (*(code *)puVar6)("slot_index",*(undefined8 *)(lVar21 + 8),uVar12);
        lVar22 = -lVar22;
        if (iVar8 != 0) {
          lVar22 = (long)iVar8;
        }
        uVar11 = uVar11 + 1;
        lVar20 = lVar20 + -0x18;
        lVar21 = lVar21 + 0x18;
      } while ((char)((0 < lVar22) - (lVar22 < 0)) == '\x01');
      uVar23 = uVar11;
      if (0 < lVar22 == lVar22 < 0) {
        pcVar9 = (char *)(lVar19 + uVar11 * 0x20);
        goto LAB_002b1329;
      }
LAB_002b12a5:
      bVar25 = local_60 == 0;
      local_60 = local_60 + -1;
      if (bVar25) break;
      lVar19 = *(long *)(lVar19 + 0x278 + uVar23 * 8);
    } while( true );
  }
  pcVar9 = (char *)0x0;
LAB_002b1329:
  puVar6 = PTR_memcmp_00713af0;
  pcVar14 = param_1 + lVar13 * 0x20;
  if (pcVar9 == (char *)0x0) {
    pcVar9 = "";
  }
  if ((*pcVar9 == '\x02') && (*(long *)(pcVar9 + 8) == 0)) {
    bVar25 = uVar10 < *(ulong *)(pcVar9 + 0x10);
    cVar7 = *pcVar14;
  }
  else {
    bVar25 = false;
    cVar7 = *pcVar14;
  }
  if ((cVar7 == '\x05') && (lVar13 = *(long *)(pcVar14 + 8), lVar13 != 0)) {
    local_60 = *(long *)(pcVar14 + 0x10);
    do {
      uVar10 = (ulong)*(ushort *)(lVar13 + 0x272);
      lVar19 = (ulong)((uint)*(ushort *)(lVar13 + 0x272) * 8) * 3;
      uVar23 = 0xffffffffffffffff;
      lVar20 = lVar13 + 0x168;
      do {
        if (lVar19 == 0) goto LAB_002b1425;
        uVar11 = *(ulong *)(lVar20 + 0x10);
        lVar21 = uVar11 - 10;
        if (9 < uVar11) {
          uVar11 = 10;
        }
        iVar8 = (*(code *)puVar6)("slot_index",*(undefined8 *)(lVar20 + 8),uVar11);
        lVar21 = -lVar21;
        if (iVar8 != 0) {
          lVar21 = (long)iVar8;
        }
        uVar23 = uVar23 + 1;
        lVar19 = lVar19 + -0x18;
        lVar20 = lVar20 + 0x18;
      } while ((char)((0 < lVar21) - (lVar21 < 0)) == '\x01');
      uVar10 = uVar23;
      if (0 < lVar21 == lVar21 < 0) {
        pcVar9 = (char *)(lVar13 + uVar23 * 0x20);
        goto LAB_002b1499;
      }
LAB_002b1425:
      bVar24 = local_60 == 0;
      local_60 = local_60 + -1;
      if (bVar24) break;
      lVar13 = *(long *)(lVar13 + 0x278 + uVar10 * 8);
    } while( true );
  }
  pcVar9 = (char *)0x0;
LAB_002b1499:
  puVar6 = PTR_memcmp_00713af0;
  param_1 = param_1 + ((uVar17 ^ 1) << 5);
  if (pcVar9 == (char *)0x0) {
    pcVar9 = "";
  }
  if ((*pcVar9 == '\x02') && (*(long *)(pcVar9 + 8) == 0)) {
    uVar10 = *(ulong *)(pcVar9 + 0x10);
    cVar1 = *param_1;
  }
  else {
    uVar10 = 0;
    cVar1 = *param_1;
  }
  if ((cVar1 == '\x05') && (lVar13 = *(long *)(param_1 + 8), lVar13 != 0)) {
    local_60 = *(long *)(param_1 + 0x10);
    do {
      uVar23 = (ulong)*(ushort *)(lVar13 + 0x272);
      lVar19 = (ulong)((uint)*(ushort *)(lVar13 + 0x272) * 8) * 3;
      uVar11 = 0xffffffffffffffff;
      lVar20 = lVar13 + 0x168;
      do {
        if (lVar19 == 0) goto LAB_002b1595;
        uVar12 = *(ulong *)(lVar20 + 0x10);
        lVar21 = uVar12 - 10;
        if (9 < uVar12) {
          uVar12 = 10;
        }
        iVar8 = (*(code *)puVar6)("slot_index",*(undefined8 *)(lVar20 + 8),uVar12);
        lVar21 = -lVar21;
        if (iVar8 != 0) {
          lVar21 = (long)iVar8;
        }
        uVar11 = uVar11 + 1;
        lVar19 = lVar19 + -0x18;
        lVar20 = lVar20 + 0x18;
      } while ((char)((0 < lVar21) - (lVar21 < 0)) == '\x01');
      uVar23 = uVar11;
      if (0 < lVar21 == lVar21 < 0) {
        pcVar9 = (char *)(lVar13 + uVar11 * 0x20);
        if (pcVar9 == (char *)0x0) {
          pcVar9 = "";
        }
        pcVar5 = (code *)PTR_memcmp_00713af0;
        cVar1 = *pcVar9;
        goto joined_r0x002b15f5;
      }
LAB_002b1595:
      bVar24 = local_60 == 0;
      local_60 = local_60 + -1;
      if (bVar24) break;
      lVar13 = *(long *)(lVar13 + 0x278 + uVar23 * 8);
    } while( true );
  }
  pcVar9 = "";
  pcVar5 = (code *)PTR_memcmp_00713af0;
  cVar1 = DAT_0016e7a0;
joined_r0x002b15f5:
  pcVar18 = pcVar15;
  if ((cVar1 == '\x02') && (*(long *)(pcVar9 + 8) == 0)) {
    if (bVar25) {
      pcVar18 = pcVar16;
    }
    if (uVar10 < *(ulong *)(pcVar9 + 0x10)) {
      if (!bVar25) {
        pcVar15 = pcVar16;
      }
      goto joined_r0x002b1640;
    }
  }
  else if (bVar25) {
    pcVar18 = pcVar16;
  }
  if (bVar25) {
    pcVar16 = param_1;
  }
  else {
    pcVar15 = param_1;
  }
  cVar7 = *pcVar16;
  param_1 = pcVar14;
  pcVar14 = pcVar16;
joined_r0x002b1640:
  PTR_memcmp_00713af0 = pcVar5;
  if ((cVar7 == '\x05') && (lVar13 = *(long *)(pcVar14 + 8), lVar13 != 0)) {
    local_78 = *(long *)(pcVar14 + 0x10);
    do {
      uVar10 = (ulong)*(ushort *)(lVar13 + 0x272);
      lVar19 = (ulong)((uint)*(ushort *)(lVar13 + 0x272) * 8) * 3;
      uVar23 = 0xffffffffffffffff;
      lVar20 = lVar13 + 0x168;
      do {
        if (lVar19 == 0) goto LAB_002b1715;
        uVar11 = *(ulong *)(lVar20 + 0x10);
        lVar21 = uVar11 - 10;
        if (9 < uVar11) {
          uVar11 = 10;
        }
        iVar8 = (*pcVar5)("slot_index",*(undefined8 *)(lVar20 + 8),uVar11);
        lVar21 = -lVar21;
        if (iVar8 != 0) {
          lVar21 = (long)iVar8;
        }
        uVar23 = uVar23 + 1;
        lVar19 = lVar19 + -0x18;
        lVar20 = lVar20 + 0x18;
      } while ((char)((0 < lVar21) - (lVar21 < 0)) == '\x01');
      uVar10 = uVar23;
      if (0 < lVar21 == lVar21 < 0) {
        pcVar9 = (char *)(lVar13 + uVar23 * 0x20);
        if (pcVar9 == (char *)0x0) {
          pcVar9 = "";
        }
        pcVar5 = (code *)PTR_memcmp_00713af0;
        cVar7 = *pcVar9;
        goto joined_r0x002b176b;
      }
LAB_002b1715:
      bVar25 = local_78 == 0;
      local_78 = local_78 + -1;
      if (bVar25) break;
      lVar13 = *(long *)(lVar13 + 0x278 + uVar10 * 8);
    } while( true );
  }
  pcVar9 = "";
  pcVar5 = (code *)PTR_memcmp_00713af0;
  cVar7 = DAT_0016e7a0;
joined_r0x002b176b:
  if ((cVar7 == '\x02') && (*(long *)(pcVar9 + 8) == 0)) {
    uVar10 = *(ulong *)(pcVar9 + 0x10);
    cVar7 = *pcVar15;
  }
  else {
    uVar10 = 0;
    cVar7 = *pcVar15;
  }
  PTR_memcmp_00713af0 = pcVar5;
  if ((cVar7 != '\x05') || (lVar13 = *(long *)(pcVar15 + 8), lVar13 == 0)) {
LAB_002b1971:
    pcVar9 = "";
    cVar7 = DAT_0016e7a0;
joined_r0x002b1960:
    if (((cVar7 == '\x02') && (*(long *)(pcVar9 + 8) == 0)) && (uVar10 < *(ulong *)(pcVar9 + 0x10)))
    {
      pcVar9 = pcVar14;
      pcVar14 = pcVar15;
    }
    else {
      pcVar9 = pcVar15;
    }
    uVar2 = *(undefined8 *)pcVar18;
    uVar3 = *(undefined8 *)(pcVar18 + 8);
    uVar4 = *(undefined8 *)(pcVar18 + 0x18);
    param_2[2] = *(undefined8 *)(pcVar18 + 0x10);
    param_2[3] = uVar4;
    *param_2 = uVar2;
    param_2[1] = uVar3;
    uVar2 = *(undefined8 *)pcVar9;
    uVar3 = *(undefined8 *)(pcVar9 + 8);
    uVar4 = *(undefined8 *)(pcVar9 + 0x18);
    param_2[6] = *(undefined8 *)(pcVar9 + 0x10);
    param_2[7] = uVar4;
    param_2[4] = uVar2;
    param_2[5] = uVar3;
    uVar2 = *(undefined8 *)(pcVar14 + 8);
    uVar3 = *(undefined8 *)(pcVar14 + 0x10);
    uVar4 = *(undefined8 *)(pcVar14 + 0x18);
    param_2[8] = *(undefined8 *)pcVar14;
    param_2[9] = uVar2;
    param_2[10] = uVar3;
    param_2[0xb] = uVar4;
    uVar2 = *(undefined8 *)(param_1 + 8);
    uVar3 = *(undefined8 *)(param_1 + 0x10);
    uVar4 = *(undefined8 *)(param_1 + 0x18);
    param_2[0xc] = *(undefined8 *)param_1;
    param_2[0xd] = uVar2;
    param_2[0xe] = uVar3;
    param_2[0xf] = uVar4;
    return;
  }
  local_78 = *(long *)(pcVar15 + 0x10);
  do {
    uVar23 = (ulong)*(ushort *)(lVar13 + 0x272);
    lVar19 = (ulong)((uint)*(ushort *)(lVar13 + 0x272) * 8) * 3;
    uVar11 = 0xffffffffffffffff;
    lVar20 = lVar13 + 0x168;
    do {
      if (lVar19 == 0) goto LAB_002b1905;
      uVar12 = *(ulong *)(lVar20 + 0x10);
      lVar21 = uVar12 - 10;
      if (9 < uVar12) {
        uVar12 = 10;
      }
      iVar8 = (*pcVar5)("slot_index",*(undefined8 *)(lVar20 + 8),uVar12);
      lVar21 = -lVar21;
      if (iVar8 != 0) {
        lVar21 = (long)iVar8;
      }
      uVar11 = uVar11 + 1;
      lVar19 = lVar19 + -0x18;
      lVar20 = lVar20 + 0x18;
    } while ((char)((0 < lVar21) - (lVar21 < 0)) == '\x01');
    uVar23 = uVar11;
    if (0 < lVar21 == lVar21 < 0) {
      pcVar16 = (char *)(lVar13 + uVar11 * 0x20);
      pcVar9 = "";
      if (pcVar16 != (char *)0x0) {
        pcVar9 = pcVar16;
      }
      cVar7 = *pcVar9;
      goto joined_r0x002b1960;
    }
LAB_002b1905:
    bVar25 = local_78 == 0;
    local_78 = local_78 + -1;
    if (bVar25) goto LAB_002b1971;
    lVar13 = *(long *)(lVar13 + 0x278 + uVar23 * 8);
  } while( true );
}

