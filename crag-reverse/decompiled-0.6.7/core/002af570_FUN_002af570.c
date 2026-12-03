// FUN_002af570

/* WARNING: Removing unreachable block (ram,0x002afe4b) */
/* WARNING: Type propagation algorithm not settling */

char * FUN_002af570(char *param_1,char *param_2,char *param_3,ulong param_4)

{
  char cVar1;
  char cVar2;
  char cVar3;
  code *pcVar4;
  char cVar5;
  undefined *puVar6;
  int iVar7;
  char *pcVar8;
  ulong uVar9;
  long lVar10;
  bool bVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  char *pcVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  bool bVar19;
  long local_80;
  long local_68;
  
  if (7 < param_4) {
    param_4 = param_4 >> 3;
    lVar16 = param_4 * 0x80;
    lVar17 = param_4 * 0xe0;
    param_1 = (char *)FUN_002af570(param_1,param_1 + lVar16,param_1 + lVar17);
    param_2 = (char *)FUN_002af570(param_2,param_2 + lVar16,param_2 + lVar17,param_4);
    param_3 = (char *)FUN_002af570(param_3,param_3 + lVar16,param_3 + lVar17,param_4);
  }
  puVar6 = PTR_memcmp_00713af0;
  cVar1 = *param_2;
  if ((cVar1 == '\x05') && (lVar16 = *(long *)(param_2 + 8), lVar16 != 0)) {
    local_80 = *(long *)(param_2 + 0x10);
    do {
      uVar9 = (ulong)*(ushort *)(lVar16 + 0x272);
      lVar17 = (ulong)((uint)*(ushort *)(lVar16 + 0x272) * 8) * 3;
      uVar18 = 0xffffffffffffffff;
      lVar10 = lVar16 + 0x168;
      do {
        if (lVar17 == 0) goto LAB_002af6c5;
        uVar12 = *(ulong *)(lVar10 + 0x10);
        lVar14 = uVar12 - 0xc;
        if (0xb < uVar12) {
          uVar12 = 0xc;
        }
        iVar7 = (*(code *)puVar6)("last_used_ms",*(undefined8 *)(lVar10 + 8),uVar12);
        lVar14 = -lVar14;
        if (iVar7 != 0) {
          lVar14 = (long)iVar7;
        }
        uVar18 = uVar18 + 1;
        lVar17 = lVar17 + -0x18;
        lVar10 = lVar10 + 0x18;
      } while ((char)((0 < lVar14) - (lVar14 < 0)) == '\x01');
      uVar9 = uVar18;
      if (0 < lVar14 == lVar14 < 0) {
        pcVar8 = (char *)(lVar16 + uVar18 * 0x20);
        goto LAB_002af715;
      }
LAB_002af6c5:
      bVar19 = local_80 == 0;
      local_80 = local_80 + -1;
      if (bVar19) break;
      lVar16 = *(long *)(lVar16 + 0x278 + uVar9 * 8);
    } while( true );
  }
  pcVar8 = (char *)0x0;
LAB_002af715:
  puVar6 = PTR_memcmp_00713af0;
  if (pcVar8 == (char *)0x0) {
    pcVar8 = "";
  }
  if ((*pcVar8 == '\x02') && (*(long *)(pcVar8 + 8) == 0)) {
    uVar9 = *(ulong *)(pcVar8 + 0x10);
    cVar2 = *param_1;
  }
  else {
    uVar9 = 0;
    cVar2 = *param_1;
  }
  if ((cVar2 == '\x05') && (lVar16 = *(long *)(param_1 + 8), lVar16 != 0)) {
    local_80 = *(long *)(param_1 + 0x10);
    do {
      uVar18 = (ulong)*(ushort *)(lVar16 + 0x272);
      lVar17 = (ulong)((uint)*(ushort *)(lVar16 + 0x272) * 8) * 3;
      uVar12 = 0xffffffffffffffff;
      lVar10 = lVar16 + 0x168;
      do {
        if (lVar17 == 0) goto LAB_002af805;
        uVar13 = *(ulong *)(lVar10 + 0x10);
        lVar14 = uVar13 - 0xc;
        if (0xb < uVar13) {
          uVar13 = 0xc;
        }
        iVar7 = (*(code *)puVar6)("last_used_ms",*(undefined8 *)(lVar10 + 8),uVar13);
        lVar14 = -lVar14;
        if (iVar7 != 0) {
          lVar14 = (long)iVar7;
        }
        uVar12 = uVar12 + 1;
        lVar17 = lVar17 + -0x18;
        lVar10 = lVar10 + 0x18;
      } while ((char)((0 < lVar14) - (lVar14 < 0)) == '\x01');
      uVar18 = uVar12;
      if (0 < lVar14 == lVar14 < 0) {
        pcVar8 = (char *)(lVar16 + uVar12 * 0x20);
        if (pcVar8 == (char *)0x0) {
          pcVar8 = "";
        }
        pcVar4 = (code *)PTR_memcmp_00713af0;
        cVar3 = *pcVar8;
        goto joined_r0x002af861;
      }
LAB_002af805:
      bVar19 = local_80 == 0;
      local_80 = local_80 + -1;
      if (bVar19) break;
      lVar16 = *(long *)(lVar16 + 0x278 + uVar18 * 8);
    } while( true );
  }
  pcVar8 = "";
  pcVar4 = (code *)PTR_memcmp_00713af0;
  cVar3 = DAT_0016e7a0;
joined_r0x002af861:
  if ((cVar3 == '\x02') && (*(long *)(pcVar8 + 8) == 0)) {
    bVar19 = uVar9 < *(ulong *)(pcVar8 + 0x10);
    cVar3 = *param_3;
  }
  else {
    bVar19 = false;
    cVar3 = *param_3;
  }
  PTR_memcmp_00713af0 = pcVar4;
  if ((cVar3 == '\x05') && (lVar16 = *(long *)(param_3 + 8), lVar16 != 0)) {
    local_68 = *(long *)(param_3 + 0x10);
    do {
      uVar9 = (ulong)*(ushort *)(lVar16 + 0x272);
      lVar17 = (ulong)((uint)*(ushort *)(lVar16 + 0x272) * 8) * 3;
      uVar18 = 0xffffffffffffffff;
      lVar10 = lVar16 + 0x168;
      do {
        if (lVar17 == 0) goto LAB_002af965;
        uVar12 = *(ulong *)(lVar10 + 0x10);
        lVar14 = uVar12 - 0xc;
        if (0xb < uVar12) {
          uVar12 = 0xc;
        }
        iVar7 = (*pcVar4)("last_used_ms",*(undefined8 *)(lVar10 + 8),uVar12);
        lVar14 = -lVar14;
        if (iVar7 != 0) {
          lVar14 = (long)iVar7;
        }
        uVar18 = uVar18 + 1;
        lVar17 = lVar17 + -0x18;
        lVar10 = lVar10 + 0x18;
      } while ((char)((0 < lVar14) - (lVar14 < 0)) == '\x01');
      uVar9 = uVar18;
      if (0 < lVar14 == lVar14 < 0) {
        pcVar8 = (char *)(lVar16 + uVar18 * 0x20);
        if (pcVar8 == (char *)0x0) {
          pcVar8 = "";
        }
        pcVar4 = (code *)PTR_memcmp_00713af0;
        cVar5 = *pcVar8;
        goto joined_r0x002af9c5;
      }
LAB_002af965:
      bVar11 = local_68 == 0;
      local_68 = local_68 + -1;
      if (bVar11) break;
      lVar16 = *(long *)(lVar16 + 0x278 + uVar9 * 8);
    } while( true );
  }
  pcVar8 = "";
  pcVar4 = (code *)PTR_memcmp_00713af0;
  cVar5 = DAT_0016e7a0;
joined_r0x002af9c5:
  if ((cVar5 == '\x02') && (*(long *)(pcVar8 + 8) == 0)) {
    uVar9 = *(ulong *)(pcVar8 + 0x10);
  }
  else {
    uVar9 = 0;
  }
  PTR_memcmp_00713af0 = pcVar4;
  if ((cVar2 == '\x05') && (lVar16 = *(long *)(param_1 + 8), lVar16 != 0)) {
    local_68 = *(long *)(param_1 + 0x10);
    do {
      uVar18 = (ulong)*(ushort *)(lVar16 + 0x272);
      lVar17 = (ulong)((uint)*(ushort *)(lVar16 + 0x272) * 8) * 3;
      uVar12 = 0xffffffffffffffff;
      lVar10 = lVar16 + 0x168;
      do {
        if (lVar17 == 0) goto LAB_002afac5;
        uVar13 = *(ulong *)(lVar10 + 0x10);
        lVar14 = uVar13 - 0xc;
        if (0xb < uVar13) {
          uVar13 = 0xc;
        }
        iVar7 = (*pcVar4)("last_used_ms",*(undefined8 *)(lVar10 + 8),uVar13);
        lVar14 = -lVar14;
        if (iVar7 != 0) {
          lVar14 = (long)iVar7;
        }
        uVar12 = uVar12 + 1;
        lVar17 = lVar17 + -0x18;
        lVar10 = lVar10 + 0x18;
      } while ((char)((0 < lVar14) - (lVar14 < 0)) == '\x01');
      uVar18 = uVar12;
      if (0 < lVar14 == lVar14 < 0) {
        pcVar8 = (char *)(lVar16 + uVar12 * 0x20);
        if (pcVar8 == (char *)0x0) {
          pcVar8 = "";
        }
        pcVar4 = (code *)PTR_memcmp_00713af0;
        cVar2 = *pcVar8;
        goto joined_r0x002afb25;
      }
LAB_002afac5:
      bVar11 = local_68 == 0;
      local_68 = local_68 + -1;
      if (bVar11) break;
      lVar16 = *(long *)(lVar16 + 0x278 + uVar18 * 8);
    } while( true );
  }
  pcVar8 = "";
  pcVar4 = (code *)PTR_memcmp_00713af0;
  cVar2 = DAT_0016e7a0;
joined_r0x002afb25:
  if ((cVar2 == '\x02') && (*(long *)(pcVar8 + 8) == 0)) {
    bVar11 = bVar19;
    if (uVar9 < *(ulong *)(pcVar8 + 0x10) != bVar19) {
      PTR_memcmp_00713af0 = pcVar4;
      return param_1;
    }
  }
  else {
    bVar11 = false;
    if (bVar19 != false) {
      PTR_memcmp_00713af0 = pcVar4;
      return param_1;
    }
  }
  PTR_memcmp_00713af0 = pcVar4;
  if (cVar3 == '\x05') {
    lVar16 = *(long *)(param_3 + 8);
    if (lVar16 != 0) {
      local_80 = *(long *)(param_3 + 0x10);
      do {
        uVar9 = (ulong)*(ushort *)(lVar16 + 0x272);
        lVar17 = (ulong)((uint)*(ushort *)(lVar16 + 0x272) * 8) * 3;
        uVar18 = 0xffffffffffffffff;
        lVar10 = lVar16 + 0x168;
        do {
          if (lVar17 == 0) goto LAB_002afc09;
          uVar12 = *(ulong *)(lVar10 + 0x10);
          lVar14 = uVar12 - 0xc;
          if (0xb < uVar12) {
            uVar12 = 0xc;
          }
          iVar7 = (*pcVar4)("last_used_ms",*(undefined8 *)(lVar10 + 8),uVar12);
          lVar14 = -lVar14;
          if (iVar7 != 0) {
            lVar14 = (long)iVar7;
          }
          uVar18 = uVar18 + 1;
          lVar17 = lVar17 + -0x18;
          lVar10 = lVar10 + 0x18;
        } while ((char)((0 < lVar14) - (lVar14 < 0)) == '\x01');
        uVar9 = uVar18;
        if (0 < lVar14 == lVar14 < 0) {
          pcVar8 = (char *)(lVar16 + uVar18 * 0x20);
          if (pcVar8 == (char *)0x0) {
            pcVar8 = "";
          }
          pcVar4 = (code *)PTR_memcmp_00713af0;
          bVar11 = bVar19;
          cVar2 = *pcVar8;
          goto joined_r0x002afc6e;
        }
LAB_002afc09:
        bVar11 = local_80 == 0;
        local_80 = local_80 + -1;
        if (bVar11) goto LAB_002afcf0;
        lVar16 = *(long *)(lVar16 + 0x278 + uVar9 * 8);
      } while( true );
    }
  }
LAB_002afd05:
  pcVar8 = "";
  pcVar4 = (code *)PTR_memcmp_00713af0;
  cVar2 = DAT_0016e7a0;
joined_r0x002afc6e:
  if ((cVar2 == '\x02') && (*(long *)(pcVar8 + 8) == 0)) {
    uVar9 = *(ulong *)(pcVar8 + 0x10);
  }
  else {
    uVar9 = 0;
  }
  PTR_memcmp_00713af0 = pcVar4;
  if (cVar1 == '\x05') {
    lVar16 = *(long *)(param_2 + 8);
    if (lVar16 != 0) {
      local_80 = *(long *)(param_2 + 0x10);
      do {
        uVar18 = (ulong)*(ushort *)(lVar16 + 0x272);
        lVar17 = (ulong)((uint)*(ushort *)(lVar16 + 0x272) * 8) * 3;
        uVar12 = 0xffffffffffffffff;
        lVar10 = lVar16 + 0x168;
        do {
          if (lVar17 == 0) goto LAB_002afdd9;
          uVar13 = *(ulong *)(lVar10 + 0x10);
          lVar14 = uVar13 - 0xc;
          if (0xb < uVar13) {
            uVar13 = 0xc;
          }
          iVar7 = (*pcVar4)("last_used_ms",*(undefined8 *)(lVar10 + 8),uVar13);
          lVar14 = -lVar14;
          if (iVar7 != 0) {
            lVar14 = (long)iVar7;
          }
          uVar12 = uVar12 + 1;
          lVar17 = lVar17 + -0x18;
          lVar10 = lVar10 + 0x18;
        } while ((char)((0 < lVar14) - (lVar14 < 0)) == '\x01');
        uVar18 = uVar12;
        if (0 < lVar14 == lVar14 < 0) {
          pcVar15 = (char *)(lVar16 + uVar12 * 0x20);
          pcVar8 = "";
          if (pcVar15 != (char *)0x0) {
            pcVar8 = pcVar15;
          }
          bVar11 = bVar19;
          cVar1 = *pcVar8;
          goto joined_r0x002afe33;
        }
LAB_002afdd9:
        bVar11 = local_80 == 0;
        local_80 = local_80 + -1;
        if (bVar11) goto LAB_002afe7f;
        lVar16 = *(long *)(lVar16 + 0x278 + uVar18 * 8);
      } while( true );
    }
  }
LAB_002afe46:
  pcVar8 = "";
  cVar1 = DAT_0016e7a0;
joined_r0x002afe33:
  if ((cVar1 == '\x02') && (*(long *)(pcVar8 + 8) == 0)) {
    bVar11 = (bool)(bVar11 ^ uVar9 < *(ulong *)(pcVar8 + 0x10));
  }
  if (bVar11 != false) {
    param_2 = param_3;
  }
  return param_2;
LAB_002afcf0:
  bVar11 = bVar19;
  goto LAB_002afd05;
LAB_002afe7f:
  bVar11 = bVar19;
  goto LAB_002afe46;
}

