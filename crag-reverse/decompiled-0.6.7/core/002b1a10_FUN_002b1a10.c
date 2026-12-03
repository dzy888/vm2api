// FUN_002b1a10

/* WARNING: Removing unreachable block (ram,0x002b2878) */

void FUN_002b1a10(char *param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  undefined *puVar6;
  int iVar7;
  char *pcVar8;
  ulong uVar9;
  char *pcVar10;
  char *pcVar11;
  ulong uVar12;
  ulong uVar13;
  char *pcVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  char *pcVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  bool bVar22;
  bool bVar23;
  long local_78;
  long local_70;
  long local_58;
  long local_50;
  
  puVar6 = PTR_memcmp_00713af0;
  if ((*param_1 == '\x05') && (lVar17 = *(long *)(param_1 + 8), lVar17 != 0)) {
    local_78 = *(long *)(param_1 + 0x10);
    do {
      uVar9 = (ulong)*(ushort *)(lVar17 + 0x272);
      lVar19 = (ulong)((uint)*(ushort *)(lVar17 + 0x272) * 8) * 3;
      uVar20 = 0xffffffffffffffff;
      lVar16 = lVar17 + 0x168;
      do {
        if (lVar19 == 0) goto LAB_002b1ae5;
        uVar12 = *(ulong *)(lVar16 + 0x10);
        lVar15 = uVar12 - 0xc;
        if (0xb < uVar12) {
          uVar12 = 0xc;
        }
        iVar7 = (*(code *)puVar6)("last_used_ms",*(undefined8 *)(lVar16 + 8),uVar12);
        lVar15 = -lVar15;
        if (iVar7 != 0) {
          lVar15 = (long)iVar7;
        }
        uVar20 = uVar20 + 1;
        lVar19 = lVar19 + -0x18;
        lVar16 = lVar16 + 0x18;
      } while ((char)((0 < lVar15) - (lVar15 < 0)) == '\x01');
      uVar9 = uVar20;
      if (0 < lVar15 == lVar15 < 0) {
        pcVar8 = (char *)(lVar17 + uVar20 * 0x20);
        goto LAB_002b1b21;
      }
LAB_002b1ae5:
      bVar23 = local_78 == 0;
      local_78 = local_78 + -1;
      if (bVar23) break;
      lVar17 = *(long *)(lVar17 + 0x278 + uVar9 * 8);
    } while( true );
  }
  pcVar8 = (char *)0x0;
LAB_002b1b21:
  puVar6 = PTR_memcmp_00713af0;
  if (pcVar8 == (char *)0x0) {
    pcVar8 = "";
  }
  if ((*pcVar8 == '\x02') && (*(long *)(pcVar8 + 8) == 0)) {
    uVar9 = *(ulong *)(pcVar8 + 0x10);
    cVar1 = param_1[0x20];
  }
  else {
    uVar9 = 0;
    cVar1 = param_1[0x20];
  }
  if ((cVar1 == '\x05') && (lVar17 = *(long *)(param_1 + 0x28), lVar17 != 0)) {
    local_78 = *(long *)(param_1 + 0x30);
    do {
      uVar20 = (ulong)*(ushort *)(lVar17 + 0x272);
      lVar19 = (ulong)((uint)*(ushort *)(lVar17 + 0x272) * 8) * 3;
      uVar12 = 0xffffffffffffffff;
      lVar16 = lVar17 + 0x168;
      do {
        if (lVar19 == 0) goto LAB_002b1c05;
        uVar13 = *(ulong *)(lVar16 + 0x10);
        lVar15 = uVar13 - 0xc;
        if (0xb < uVar13) {
          uVar13 = 0xc;
        }
        iVar7 = (*(code *)puVar6)("last_used_ms",*(undefined8 *)(lVar16 + 8),uVar13);
        lVar15 = -lVar15;
        if (iVar7 != 0) {
          lVar15 = (long)iVar7;
        }
        uVar12 = uVar12 + 1;
        lVar19 = lVar19 + -0x18;
        lVar16 = lVar16 + 0x18;
      } while ((char)((0 < lVar15) - (lVar15 < 0)) == '\x01');
      uVar20 = uVar12;
      if (0 < lVar15 == lVar15 < 0) {
        pcVar8 = (char *)(lVar17 + uVar12 * 0x20);
        if (pcVar8 == (char *)0x0) {
          pcVar8 = "";
        }
        if (*pcVar8 != '\x02') goto LAB_002b1c7d;
        goto LAB_002b1c72;
      }
LAB_002b1c05:
      bVar23 = local_78 == 0;
      local_78 = local_78 + -1;
      if (bVar23) break;
      lVar17 = *(long *)(lVar17 + 0x278 + uVar20 * 8);
    } while( true );
  }
  pcVar8 = "";
  if (DAT_0016e7a0 == '\x02') {
LAB_002b1c72:
    if (*(long *)(pcVar8 + 8) != 0) goto LAB_002b1c7d;
    bVar23 = uVar9 < *(ulong *)(pcVar8 + 0x10);
    cVar1 = param_1[0x40];
    pcVar5 = (code *)PTR_memcmp_00713af0;
  }
  else {
LAB_002b1c7d:
    bVar23 = false;
    cVar1 = param_1[0x40];
    pcVar5 = (code *)PTR_memcmp_00713af0;
  }
  PTR_memcmp_00713af0 = pcVar5;
  if ((cVar1 == '\x05') && (lVar17 = *(long *)(param_1 + 0x48), lVar17 != 0)) {
    local_78 = *(long *)(param_1 + 0x50);
    do {
      uVar9 = (ulong)*(ushort *)(lVar17 + 0x272);
      lVar19 = (ulong)((uint)*(ushort *)(lVar17 + 0x272) * 8) * 3;
      uVar20 = 0xffffffffffffffff;
      lVar16 = lVar17 + 0x168;
      do {
        if (lVar19 == 0) goto LAB_002b1d45;
        uVar12 = *(ulong *)(lVar16 + 0x10);
        lVar15 = uVar12 - 0xc;
        if (0xb < uVar12) {
          uVar12 = 0xc;
        }
        iVar7 = (*pcVar5)("last_used_ms",*(undefined8 *)(lVar16 + 8),uVar12);
        lVar15 = -lVar15;
        if (iVar7 != 0) {
          lVar15 = (long)iVar7;
        }
        uVar20 = uVar20 + 1;
        lVar19 = lVar19 + -0x18;
        lVar16 = lVar16 + 0x18;
      } while ((char)((0 < lVar15) - (lVar15 < 0)) == '\x01');
      uVar9 = uVar20;
      if (0 < lVar15 == lVar15 < 0) {
        pcVar8 = (char *)(lVar17 + uVar20 * 0x20);
        goto LAB_002b1d9c;
      }
LAB_002b1d45:
      bVar22 = local_78 == 0;
      local_78 = local_78 + -1;
      if (bVar22) break;
      lVar17 = *(long *)(lVar17 + 0x278 + uVar9 * 8);
    } while( true );
  }
  pcVar8 = (char *)0x0;
LAB_002b1d9c:
  puVar6 = PTR_memcmp_00713af0;
  pcVar10 = param_1 + 0x60;
  if (pcVar8 == (char *)0x0) {
    pcVar8 = "";
  }
  if ((*pcVar8 == '\x02') && (*(long *)(pcVar8 + 8) == 0)) {
    uVar9 = *(ulong *)(pcVar8 + 0x10);
    cVar1 = *pcVar10;
  }
  else {
    uVar9 = 0;
    cVar1 = *pcVar10;
  }
  if ((cVar1 == '\x05') && (lVar17 = *(long *)(param_1 + 0x68), lVar17 != 0)) {
    local_78 = *(long *)(param_1 + 0x70);
    do {
      uVar20 = (ulong)*(ushort *)(lVar17 + 0x272);
      lVar19 = (ulong)((uint)*(ushort *)(lVar17 + 0x272) * 8) * 3;
      uVar12 = 0xffffffffffffffff;
      lVar16 = lVar17 + 0x168;
      do {
        if (lVar19 == 0) goto LAB_002b1e85;
        uVar13 = *(ulong *)(lVar16 + 0x10);
        lVar15 = uVar13 - 0xc;
        if (0xb < uVar13) {
          uVar13 = 0xc;
        }
        iVar7 = (*(code *)puVar6)("last_used_ms",*(undefined8 *)(lVar16 + 8),uVar13);
        lVar15 = -lVar15;
        if (iVar7 != 0) {
          lVar15 = (long)iVar7;
        }
        uVar12 = uVar12 + 1;
        lVar19 = lVar19 + -0x18;
        lVar16 = lVar16 + 0x18;
      } while ((char)((0 < lVar15) - (lVar15 < 0)) == '\x01');
      uVar20 = uVar12;
      if (0 < lVar15 == lVar15 < 0) {
        pcVar8 = (char *)(lVar17 + uVar12 * 0x20);
        goto LAB_002b1ee3;
      }
LAB_002b1e85:
      bVar22 = local_78 == 0;
      local_78 = local_78 + -1;
      if (bVar22) break;
      lVar17 = *(long *)(lVar17 + 0x278 + uVar20 * 8);
    } while( true );
  }
  pcVar8 = (char *)0x0;
LAB_002b1ee3:
  puVar6 = PTR_memcmp_00713af0;
  if (pcVar8 == (char *)0x0) {
    pcVar8 = "";
  }
  pcVar11 = param_1 + 0x40;
  lVar17 = 3;
  if ((*pcVar8 == '\x02') && (*(long *)(pcVar8 + 8) == 0)) {
    if (uVar9 < *(ulong *)(pcVar8 + 0x10)) {
      pcVar11 = pcVar10;
    }
    lVar17 = 3 - (ulong)(uVar9 < *(ulong *)(pcVar8 + 0x10));
  }
  pcVar8 = param_1 + (ulong)bVar23 * 0x20;
  if ((param_1[(ulong)bVar23 * 0x20] == '\x05') && (lVar19 = *(long *)(pcVar8 + 8), lVar19 != 0)) {
    local_50 = *(long *)(pcVar8 + 0x10);
    do {
      uVar9 = (ulong)*(ushort *)(lVar19 + 0x272);
      lVar16 = (ulong)((uint)*(ushort *)(lVar19 + 0x272) * 8) * 3;
      uVar20 = 0xffffffffffffffff;
      lVar15 = lVar19 + 0x168;
      do {
        if (lVar16 == 0) goto LAB_002b1ff5;
        uVar12 = *(ulong *)(lVar15 + 0x10);
        lVar21 = uVar12 - 0xc;
        if (0xb < uVar12) {
          uVar12 = 0xc;
        }
        iVar7 = (*(code *)puVar6)("last_used_ms",*(undefined8 *)(lVar15 + 8),uVar12);
        lVar21 = -lVar21;
        if (iVar7 != 0) {
          lVar21 = (long)iVar7;
        }
        uVar20 = uVar20 + 1;
        lVar16 = lVar16 + -0x18;
        lVar15 = lVar15 + 0x18;
      } while ((char)((0 < lVar21) - (lVar21 < 0)) == '\x01');
      uVar9 = uVar20;
      if (0 < lVar21 == lVar21 < 0) {
        pcVar10 = (char *)(lVar19 + uVar20 * 0x20);
        goto LAB_002b20b5;
      }
LAB_002b1ff5:
      bVar22 = local_50 == 0;
      local_50 = local_50 + -1;
      if (bVar22) break;
      lVar19 = *(long *)(lVar19 + 0x278 + uVar9 * 8);
    } while( true );
  }
  pcVar10 = (char *)0x0;
LAB_002b20b5:
  puVar6 = PTR_memcmp_00713af0;
  if (pcVar10 == (char *)0x0) {
    pcVar10 = "";
  }
  if ((*pcVar10 == '\x02') && (*(long *)(pcVar10 + 8) == 0)) {
    uVar9 = *(ulong *)(pcVar10 + 0x10);
    cVar1 = *pcVar11;
  }
  else {
    uVar9 = 0;
    cVar1 = *pcVar11;
  }
  if ((cVar1 == '\x05') && (lVar19 = *(long *)(pcVar11 + 8), lVar19 != 0)) {
    local_50 = *(long *)(pcVar11 + 0x10);
    do {
      uVar20 = (ulong)*(ushort *)(lVar19 + 0x272);
      lVar16 = (ulong)((uint)*(ushort *)(lVar19 + 0x272) * 8) * 3;
      uVar12 = 0xffffffffffffffff;
      lVar15 = lVar19 + 0x168;
      do {
        if (lVar16 == 0) goto LAB_002b21a5;
        uVar13 = *(ulong *)(lVar15 + 0x10);
        lVar21 = uVar13 - 0xc;
        if (0xb < uVar13) {
          uVar13 = 0xc;
        }
        iVar7 = (*(code *)puVar6)("last_used_ms",*(undefined8 *)(lVar15 + 8),uVar13);
        lVar21 = -lVar21;
        if (iVar7 != 0) {
          lVar21 = (long)iVar7;
        }
        uVar12 = uVar12 + 1;
        lVar16 = lVar16 + -0x18;
        lVar15 = lVar15 + 0x18;
      } while ((char)((0 < lVar21) - (lVar21 < 0)) == '\x01');
      uVar20 = uVar12;
      if (0 < lVar21 == lVar21 < 0) {
        pcVar10 = (char *)(lVar19 + uVar12 * 0x20);
        goto LAB_002b220f;
      }
LAB_002b21a5:
      bVar22 = local_50 == 0;
      local_50 = local_50 + -1;
      if (bVar22) break;
      lVar19 = *(long *)(lVar19 + 0x278 + uVar20 * 8);
    } while( true );
  }
  pcVar10 = (char *)0x0;
LAB_002b220f:
  puVar6 = PTR_memcmp_00713af0;
  pcVar14 = param_1 + (ulong)(bVar23 ^ 1) * 0x20;
  if (pcVar10 == (char *)0x0) {
    pcVar10 = "";
  }
  if ((*pcVar10 == '\x02') && (*(long *)(pcVar10 + 8) == 0)) {
    bVar23 = uVar9 < *(ulong *)(pcVar10 + 0x10);
    cVar1 = *pcVar14;
  }
  else {
    bVar23 = false;
    cVar1 = *pcVar14;
  }
  if ((cVar1 == '\x05') && (lVar19 = *(long *)(pcVar14 + 8), lVar19 != 0)) {
    local_50 = *(long *)(pcVar14 + 0x10);
    do {
      uVar9 = (ulong)*(ushort *)(lVar19 + 0x272);
      lVar16 = (ulong)((uint)*(ushort *)(lVar19 + 0x272) * 8) * 3;
      uVar20 = 0xffffffffffffffff;
      lVar15 = lVar19 + 0x168;
      do {
        if (lVar16 == 0) goto LAB_002b2305;
        uVar12 = *(ulong *)(lVar15 + 0x10);
        lVar21 = uVar12 - 0xc;
        if (0xb < uVar12) {
          uVar12 = 0xc;
        }
        iVar7 = (*(code *)puVar6)("last_used_ms",*(undefined8 *)(lVar15 + 8),uVar12);
        lVar21 = -lVar21;
        if (iVar7 != 0) {
          lVar21 = (long)iVar7;
        }
        uVar20 = uVar20 + 1;
        lVar16 = lVar16 + -0x18;
        lVar15 = lVar15 + 0x18;
      } while ((char)((0 < lVar21) - (lVar21 < 0)) == '\x01');
      uVar9 = uVar20;
      if (0 < lVar21 == lVar21 < 0) {
        pcVar10 = (char *)(lVar19 + uVar20 * 0x20);
        goto LAB_002b2374;
      }
LAB_002b2305:
      bVar22 = local_50 == 0;
      local_50 = local_50 + -1;
      if (bVar22) break;
      lVar19 = *(long *)(lVar19 + 0x278 + uVar9 * 8);
    } while( true );
  }
  pcVar10 = (char *)0x0;
LAB_002b2374:
  puVar6 = PTR_memcmp_00713af0;
  param_1 = param_1 + lVar17 * 0x20;
  if (pcVar10 == (char *)0x0) {
    pcVar10 = "";
  }
  if ((*pcVar10 == '\x02') && (*(long *)(pcVar10 + 8) == 0)) {
    uVar9 = *(ulong *)(pcVar10 + 0x10);
    cVar1 = *param_1;
  }
  else {
    uVar9 = 0;
    cVar1 = *param_1;
  }
  pcVar10 = pcVar8;
  if ((cVar1 == '\x05') && (lVar17 = *(long *)(param_1 + 8), lVar17 != 0)) {
    local_58 = *(long *)(param_1 + 0x10);
    do {
      uVar20 = (ulong)*(ushort *)(lVar17 + 0x272);
      lVar19 = (ulong)((uint)*(ushort *)(lVar17 + 0x272) * 8) * 3;
      uVar12 = 0xffffffffffffffff;
      lVar16 = lVar17 + 0x168;
      do {
        if (lVar19 == 0) goto LAB_002b2465;
        uVar13 = *(ulong *)(lVar16 + 0x10);
        lVar15 = uVar13 - 0xc;
        if (0xb < uVar13) {
          uVar13 = 0xc;
        }
        iVar7 = (*(code *)puVar6)("last_used_ms",*(undefined8 *)(lVar16 + 8),uVar13);
        lVar15 = -lVar15;
        if (iVar7 != 0) {
          lVar15 = (long)iVar7;
        }
        uVar12 = uVar12 + 1;
        lVar19 = lVar19 + -0x18;
        lVar16 = lVar16 + 0x18;
      } while ((char)((0 < lVar15) - (lVar15 < 0)) == '\x01');
      uVar20 = uVar12;
      if (0 < lVar15 == lVar15 < 0) {
        pcVar18 = (char *)(lVar17 + uVar12 * 0x20);
        if (pcVar18 == (char *)0x0) {
          pcVar18 = "";
        }
        if (*pcVar18 != '\x02') goto LAB_002b24f2;
        goto LAB_002b24e7;
      }
LAB_002b2465:
      bVar22 = local_58 == 0;
      local_58 = local_58 + -1;
      if (bVar22) break;
      lVar17 = *(long *)(lVar17 + 0x278 + uVar20 * 8);
    } while( true );
  }
  pcVar18 = "";
  if (DAT_0016e7a0 == '\x02') {
LAB_002b24e7:
    if (*(long *)(pcVar18 + 8) != 0) goto LAB_002b24f2;
    if (bVar23) {
      pcVar10 = pcVar11;
    }
    if (*(ulong *)(pcVar18 + 0x10) <= uVar9) goto LAB_002b24fb;
    if (!bVar23) {
      pcVar8 = pcVar11;
    }
    cVar1 = *pcVar8;
    pcVar5 = (code *)PTR_memcmp_00713af0;
  }
  else {
LAB_002b24f2:
    if (bVar23) {
      pcVar10 = pcVar11;
    }
LAB_002b24fb:
    if (bVar23) {
      pcVar11 = pcVar14;
    }
    else {
      pcVar8 = pcVar14;
    }
    cVar1 = *pcVar8;
    pcVar14 = param_1;
    param_1 = pcVar11;
    pcVar5 = (code *)PTR_memcmp_00713af0;
  }
  PTR_memcmp_00713af0 = pcVar5;
  if ((cVar1 == '\x05') && (lVar17 = *(long *)(pcVar8 + 8), lVar17 != 0)) {
    local_70 = *(long *)(pcVar8 + 0x10);
    do {
      uVar9 = (ulong)*(ushort *)(lVar17 + 0x272);
      lVar19 = (ulong)((uint)*(ushort *)(lVar17 + 0x272) * 8) * 3;
      uVar20 = 0xffffffffffffffff;
      lVar16 = lVar17 + 0x168;
      do {
        if (lVar19 == 0) goto LAB_002b25e5;
        uVar12 = *(ulong *)(lVar16 + 0x10);
        lVar15 = uVar12 - 0xc;
        if (0xb < uVar12) {
          uVar12 = 0xc;
        }
        iVar7 = (*pcVar5)("last_used_ms",*(undefined8 *)(lVar16 + 8),uVar12);
        lVar15 = -lVar15;
        if (iVar7 != 0) {
          lVar15 = (long)iVar7;
        }
        uVar20 = uVar20 + 1;
        lVar19 = lVar19 + -0x18;
        lVar16 = lVar16 + 0x18;
      } while ((char)((0 < lVar15) - (lVar15 < 0)) == '\x01');
      uVar9 = uVar20;
      if (0 < lVar15 == lVar15 < 0) {
        pcVar11 = (char *)(lVar17 + uVar20 * 0x20);
        if (pcVar11 == (char *)0x0) {
          pcVar11 = "";
        }
        if (*pcVar11 != '\x02') goto LAB_002b271e;
        goto LAB_002b2713;
      }
LAB_002b25e5:
      bVar23 = local_70 == 0;
      local_70 = local_70 + -1;
      if (bVar23) break;
      lVar17 = *(long *)(lVar17 + 0x278 + uVar9 * 8);
    } while( true );
  }
  pcVar11 = "";
  if (DAT_0016e7a0 == '\x02') {
LAB_002b2713:
    if (*(long *)(pcVar11 + 8) != 0) goto LAB_002b271e;
    uVar9 = *(ulong *)(pcVar11 + 0x10);
    cVar1 = *param_1;
    pcVar5 = (code *)PTR_memcmp_00713af0;
  }
  else {
LAB_002b271e:
    uVar9 = 0;
    cVar1 = *param_1;
    pcVar5 = (code *)PTR_memcmp_00713af0;
  }
  PTR_memcmp_00713af0 = pcVar5;
  if ((cVar1 == '\x05') && (lVar17 = *(long *)(param_1 + 8), lVar17 != 0)) {
    local_70 = *(long *)(param_1 + 0x10);
    do {
      uVar20 = (ulong)*(ushort *)(lVar17 + 0x272);
      lVar19 = (ulong)((uint)*(ushort *)(lVar17 + 0x272) * 8) * 3;
      uVar12 = 0xffffffffffffffff;
      lVar16 = lVar17 + 0x168;
      do {
        if (lVar19 == 0) goto LAB_002b2805;
        uVar13 = *(ulong *)(lVar16 + 0x10);
        lVar15 = uVar13 - 0xc;
        if (0xb < uVar13) {
          uVar13 = 0xc;
        }
        iVar7 = (*pcVar5)("last_used_ms",*(undefined8 *)(lVar16 + 8),uVar13);
        lVar15 = -lVar15;
        if (iVar7 != 0) {
          lVar15 = (long)iVar7;
        }
        uVar12 = uVar12 + 1;
        lVar19 = lVar19 + -0x18;
        lVar16 = lVar16 + 0x18;
      } while ((char)((0 < lVar15) - (lVar15 < 0)) == '\x01');
      uVar20 = uVar12;
      if (0 < lVar15 == lVar15 < 0) {
        pcVar18 = (char *)(lVar17 + uVar12 * 0x20);
        pcVar11 = "";
        if (pcVar18 != (char *)0x0) {
          pcVar11 = pcVar18;
        }
        if (*pcVar11 == '\x02') goto LAB_002b2881;
        goto LAB_002b2896;
      }
LAB_002b2805:
      bVar23 = local_70 == 0;
      local_70 = local_70 + -1;
      if (bVar23) break;
      lVar17 = *(long *)(lVar17 + 0x278 + uVar20 * 8);
    } while( true );
  }
  pcVar11 = "";
  if (DAT_0016e7a0 == '\x02') {
LAB_002b2881:
    if ((*(long *)(pcVar11 + 8) == 0) && (uVar9 < *(ulong *)(pcVar11 + 0x10))) {
      pcVar11 = param_1;
      param_1 = pcVar8;
      goto LAB_002b2899;
    }
  }
LAB_002b2896:
  pcVar11 = pcVar8;
LAB_002b2899:
  uVar2 = *(undefined8 *)pcVar10;
  uVar3 = *(undefined8 *)(pcVar10 + 8);
  uVar4 = *(undefined8 *)(pcVar10 + 0x18);
  param_2[2] = *(undefined8 *)(pcVar10 + 0x10);
  param_2[3] = uVar4;
  *param_2 = uVar2;
  param_2[1] = uVar3;
  uVar2 = *(undefined8 *)pcVar11;
  uVar3 = *(undefined8 *)(pcVar11 + 8);
  uVar4 = *(undefined8 *)(pcVar11 + 0x18);
  param_2[6] = *(undefined8 *)(pcVar11 + 0x10);
  param_2[7] = uVar4;
  param_2[4] = uVar2;
  param_2[5] = uVar3;
  uVar2 = *(undefined8 *)(param_1 + 8);
  uVar3 = *(undefined8 *)(param_1 + 0x10);
  uVar4 = *(undefined8 *)(param_1 + 0x18);
  param_2[8] = *(undefined8 *)param_1;
  param_2[9] = uVar2;
  param_2[10] = uVar3;
  param_2[0xb] = uVar4;
  uVar2 = *(undefined8 *)(pcVar14 + 8);
  uVar3 = *(undefined8 *)(pcVar14 + 0x10);
  uVar4 = *(undefined8 *)(pcVar14 + 0x18);
  param_2[0xc] = *(undefined8 *)pcVar14;
  param_2[0xd] = uVar2;
  param_2[0xe] = uVar3;
  param_2[0xf] = uVar4;
  return;
}

