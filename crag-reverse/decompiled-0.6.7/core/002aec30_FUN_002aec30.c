// FUN_002aec30

/* WARNING: Removing unreachable block (ram,0x002af516) */
/* WARNING: Type propagation algorithm not settling */

char * FUN_002aec30(char *param_1,char *param_2,char *param_3,ulong param_4)

{
  char cVar1;
  char cVar2;
  code *pcVar3;
  char cVar4;
  undefined *puVar5;
  int iVar6;
  char *pcVar7;
  ulong uVar8;
  long lVar9;
  bool bVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  char *pcVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  bool bVar18;
  long local_80;
  long local_78;
  
  if (7 < param_4) {
    param_4 = param_4 >> 3;
    lVar15 = param_4 * 0x80;
    lVar16 = param_4 * 0xe0;
    param_1 = (char *)FUN_002aec30(param_1,param_1 + lVar15,param_1 + lVar16);
    param_2 = (char *)FUN_002aec30(param_2,param_2 + lVar15,param_2 + lVar16,param_4);
    param_3 = (char *)FUN_002aec30(param_3,param_3 + lVar15,param_3 + lVar16,param_4);
  }
  puVar5 = PTR_memcmp_00713af0;
  cVar1 = *param_1;
  if ((cVar1 == '\x05') && (lVar15 = *(long *)(param_1 + 8), lVar15 != 0)) {
    local_80 = *(long *)(param_1 + 0x10);
    do {
      uVar8 = (ulong)*(ushort *)(lVar15 + 0x272);
      lVar16 = (ulong)((uint)*(ushort *)(lVar15 + 0x272) * 8) * 3;
      uVar17 = 0xffffffffffffffff;
      lVar9 = lVar15 + 0x168;
      do {
        if (lVar16 == 0) goto LAB_002aed85;
        uVar11 = *(ulong *)(lVar9 + 0x10);
        lVar13 = uVar11 - 10;
        if (9 < uVar11) {
          uVar11 = 10;
        }
        iVar6 = (*(code *)puVar5)("slot_index",*(undefined8 *)(lVar9 + 8),uVar11);
        lVar13 = -lVar13;
        if (iVar6 != 0) {
          lVar13 = (long)iVar6;
        }
        uVar17 = uVar17 + 1;
        lVar16 = lVar16 + -0x18;
        lVar9 = lVar9 + 0x18;
      } while ((char)((0 < lVar13) - (lVar13 < 0)) == '\x01');
      uVar8 = uVar17;
      if (0 < lVar13 == lVar13 < 0) {
        pcVar7 = (char *)(lVar15 + uVar17 * 0x20);
        goto LAB_002aeddf;
      }
LAB_002aed85:
      bVar18 = local_80 == 0;
      local_80 = local_80 + -1;
      if (bVar18) break;
      lVar15 = *(long *)(lVar15 + 0x278 + uVar8 * 8);
    } while( true );
  }
  pcVar7 = (char *)0x0;
LAB_002aeddf:
  puVar5 = PTR_memcmp_00713af0;
  if (pcVar7 == (char *)0x0) {
    pcVar7 = "";
  }
  if ((*pcVar7 == '\x02') && (*(long *)(pcVar7 + 8) == 0)) {
    uVar8 = *(ulong *)(pcVar7 + 0x10);
    cVar2 = *param_2;
  }
  else {
    uVar8 = 0;
    cVar2 = *param_2;
  }
  if ((cVar2 == '\x05') && (lVar15 = *(long *)(param_2 + 8), lVar15 != 0)) {
    local_80 = *(long *)(param_2 + 0x10);
    do {
      uVar17 = (ulong)*(ushort *)(lVar15 + 0x272);
      lVar16 = (ulong)((uint)*(ushort *)(lVar15 + 0x272) * 8) * 3;
      uVar11 = 0xffffffffffffffff;
      lVar9 = lVar15 + 0x168;
      do {
        if (lVar16 == 0) goto LAB_002aeed5;
        uVar12 = *(ulong *)(lVar9 + 0x10);
        lVar13 = uVar12 - 10;
        if (9 < uVar12) {
          uVar12 = 10;
        }
        iVar6 = (*(code *)puVar5)("slot_index",*(undefined8 *)(lVar9 + 8),uVar12);
        lVar13 = -lVar13;
        if (iVar6 != 0) {
          lVar13 = (long)iVar6;
        }
        uVar11 = uVar11 + 1;
        lVar16 = lVar16 + -0x18;
        lVar9 = lVar9 + 0x18;
      } while ((char)((0 < lVar13) - (lVar13 < 0)) == '\x01');
      uVar17 = uVar11;
      if (0 < lVar13 == lVar13 < 0) {
        pcVar7 = (char *)(lVar15 + uVar11 * 0x20);
        if (pcVar7 == (char *)0x0) {
          pcVar7 = "";
        }
        pcVar3 = (code *)PTR_memcmp_00713af0;
        cVar4 = *pcVar7;
        goto joined_r0x002aef31;
      }
LAB_002aeed5:
      bVar18 = local_80 == 0;
      local_80 = local_80 + -1;
      if (bVar18) break;
      lVar15 = *(long *)(lVar15 + 0x278 + uVar17 * 8);
    } while( true );
  }
  pcVar7 = "";
  pcVar3 = (code *)PTR_memcmp_00713af0;
  cVar4 = DAT_0016e7a0;
joined_r0x002aef31:
  if ((cVar4 == '\x02') && (*(long *)(pcVar7 + 8) == 0)) {
    bVar18 = uVar8 < *(ulong *)(pcVar7 + 0x10);
  }
  else {
    bVar18 = false;
  }
  PTR_memcmp_00713af0 = pcVar3;
  if ((cVar1 == '\x05') && (lVar15 = *(long *)(param_1 + 8), lVar15 != 0)) {
    local_78 = *(long *)(param_1 + 0x10);
    do {
      uVar8 = (ulong)*(ushort *)(lVar15 + 0x272);
      lVar16 = (ulong)((uint)*(ushort *)(lVar15 + 0x272) * 8) * 3;
      uVar17 = 0xffffffffffffffff;
      lVar9 = lVar15 + 0x168;
      do {
        if (lVar16 == 0) goto LAB_002af025;
        uVar11 = *(ulong *)(lVar9 + 0x10);
        lVar13 = uVar11 - 10;
        if (9 < uVar11) {
          uVar11 = 10;
        }
        iVar6 = (*pcVar3)("slot_index",*(undefined8 *)(lVar9 + 8),uVar11);
        lVar13 = -lVar13;
        if (iVar6 != 0) {
          lVar13 = (long)iVar6;
        }
        uVar17 = uVar17 + 1;
        lVar16 = lVar16 + -0x18;
        lVar9 = lVar9 + 0x18;
      } while ((char)((0 < lVar13) - (lVar13 < 0)) == '\x01');
      uVar8 = uVar17;
      if (0 < lVar13 == lVar13 < 0) {
        pcVar7 = (char *)(lVar15 + uVar17 * 0x20);
        if (pcVar7 == (char *)0x0) {
          pcVar7 = "";
        }
        pcVar3 = (code *)PTR_memcmp_00713af0;
        cVar1 = *pcVar7;
        goto joined_r0x002af07b;
      }
LAB_002af025:
      bVar10 = local_78 == 0;
      local_78 = local_78 + -1;
      if (bVar10) break;
      lVar15 = *(long *)(lVar15 + 0x278 + uVar8 * 8);
    } while( true );
  }
  pcVar7 = "";
  pcVar3 = (code *)PTR_memcmp_00713af0;
  cVar1 = DAT_0016e7a0;
joined_r0x002af07b:
  if ((cVar1 == '\x02') && (*(long *)(pcVar7 + 8) == 0)) {
    uVar8 = *(ulong *)(pcVar7 + 0x10);
    cVar1 = *param_3;
  }
  else {
    uVar8 = 0;
    cVar1 = *param_3;
  }
  PTR_memcmp_00713af0 = pcVar3;
  if ((cVar1 == '\x05') && (lVar15 = *(long *)(param_3 + 8), lVar15 != 0)) {
    local_78 = *(long *)(param_3 + 0x10);
    do {
      uVar17 = (ulong)*(ushort *)(lVar15 + 0x272);
      lVar16 = (ulong)((uint)*(ushort *)(lVar15 + 0x272) * 8) * 3;
      uVar11 = 0xffffffffffffffff;
      lVar9 = lVar15 + 0x168;
      do {
        if (lVar16 == 0) goto LAB_002af185;
        uVar12 = *(ulong *)(lVar9 + 0x10);
        lVar13 = uVar12 - 10;
        if (9 < uVar12) {
          uVar12 = 10;
        }
        iVar6 = (*pcVar3)("slot_index",*(undefined8 *)(lVar9 + 8),uVar12);
        lVar13 = -lVar13;
        if (iVar6 != 0) {
          lVar13 = (long)iVar6;
        }
        uVar11 = uVar11 + 1;
        lVar16 = lVar16 + -0x18;
        lVar9 = lVar9 + 0x18;
      } while ((char)((0 < lVar13) - (lVar13 < 0)) == '\x01');
      uVar17 = uVar11;
      if (0 < lVar13 == lVar13 < 0) {
        pcVar7 = (char *)(lVar15 + uVar11 * 0x20);
        if (pcVar7 == (char *)0x0) {
          pcVar7 = "";
        }
        pcVar3 = (code *)PTR_memcmp_00713af0;
        cVar4 = *pcVar7;
        goto joined_r0x002af1e5;
      }
LAB_002af185:
      bVar10 = local_78 == 0;
      local_78 = local_78 + -1;
      if (bVar10) break;
      lVar15 = *(long *)(lVar15 + 0x278 + uVar17 * 8);
    } while( true );
  }
  pcVar7 = "";
  pcVar3 = (code *)PTR_memcmp_00713af0;
  cVar4 = DAT_0016e7a0;
joined_r0x002af1e5:
  if ((cVar4 == '\x02') && (*(long *)(pcVar7 + 8) == 0)) {
    bVar10 = bVar18;
    if (uVar8 < *(ulong *)(pcVar7 + 0x10) != bVar18) {
      PTR_memcmp_00713af0 = pcVar3;
      return param_1;
    }
  }
  else {
    bVar10 = false;
    if (bVar18 != false) {
      PTR_memcmp_00713af0 = pcVar3;
      return param_1;
    }
  }
  PTR_memcmp_00713af0 = pcVar3;
  if (cVar2 == '\x05') {
    lVar15 = *(long *)(param_2 + 8);
    if (lVar15 != 0) {
      local_80 = *(long *)(param_2 + 0x10);
      do {
        uVar8 = (ulong)*(ushort *)(lVar15 + 0x272);
        lVar16 = (ulong)((uint)*(ushort *)(lVar15 + 0x272) * 8) * 3;
        uVar17 = 0xffffffffffffffff;
        lVar9 = lVar15 + 0x168;
        do {
          if (lVar16 == 0) goto LAB_002af2d9;
          uVar11 = *(ulong *)(lVar9 + 0x10);
          lVar13 = uVar11 - 10;
          if (9 < uVar11) {
            uVar11 = 10;
          }
          iVar6 = (*pcVar3)("slot_index",*(undefined8 *)(lVar9 + 8),uVar11);
          lVar13 = -lVar13;
          if (iVar6 != 0) {
            lVar13 = (long)iVar6;
          }
          uVar17 = uVar17 + 1;
          lVar16 = lVar16 + -0x18;
          lVar9 = lVar9 + 0x18;
        } while ((char)((0 < lVar13) - (lVar13 < 0)) == '\x01');
        uVar8 = uVar17;
        if (0 < lVar13 == lVar13 < 0) {
          pcVar7 = (char *)(lVar15 + uVar17 * 0x20);
          if (pcVar7 == (char *)0x0) {
            pcVar7 = "";
          }
          pcVar3 = (code *)PTR_memcmp_00713af0;
          bVar10 = bVar18;
          cVar2 = *pcVar7;
          goto joined_r0x002af343;
        }
LAB_002af2d9:
        bVar10 = local_80 == 0;
        local_80 = local_80 + -1;
        if (bVar10) goto LAB_002af3bb;
        lVar15 = *(long *)(lVar15 + 0x278 + uVar8 * 8);
      } while( true );
    }
  }
LAB_002af3d5:
  pcVar7 = "";
  pcVar3 = (code *)PTR_memcmp_00713af0;
  cVar2 = DAT_0016e7a0;
joined_r0x002af343:
  if ((cVar2 == '\x02') && (*(long *)(pcVar7 + 8) == 0)) {
    uVar8 = *(ulong *)(pcVar7 + 0x10);
  }
  else {
    uVar8 = 0;
  }
  PTR_memcmp_00713af0 = pcVar3;
  if (cVar1 == '\x05') {
    lVar15 = *(long *)(param_3 + 8);
    if (lVar15 != 0) {
      local_80 = *(long *)(param_3 + 0x10);
      do {
        uVar17 = (ulong)*(ushort *)(lVar15 + 0x272);
        lVar16 = (ulong)((uint)*(ushort *)(lVar15 + 0x272) * 8) * 3;
        uVar11 = 0xffffffffffffffff;
        lVar9 = lVar15 + 0x168;
        do {
          if (lVar16 == 0) goto LAB_002af4a9;
          uVar12 = *(ulong *)(lVar9 + 0x10);
          lVar13 = uVar12 - 10;
          if (9 < uVar12) {
            uVar12 = 10;
          }
          iVar6 = (*pcVar3)("slot_index",*(undefined8 *)(lVar9 + 8),uVar12);
          lVar13 = -lVar13;
          if (iVar6 != 0) {
            lVar13 = (long)iVar6;
          }
          uVar11 = uVar11 + 1;
          lVar16 = lVar16 + -0x18;
          lVar9 = lVar9 + 0x18;
        } while ((char)((0 < lVar13) - (lVar13 < 0)) == '\x01');
        uVar17 = uVar11;
        if (0 < lVar13 == lVar13 < 0) {
          pcVar14 = (char *)(lVar15 + uVar11 * 0x20);
          pcVar7 = "";
          if (pcVar14 != (char *)0x0) {
            pcVar7 = pcVar14;
          }
          bVar10 = bVar18;
          cVar1 = *pcVar7;
          goto joined_r0x002af4ff;
        }
LAB_002af4a9:
        bVar10 = local_80 == 0;
        local_80 = local_80 + -1;
        if (bVar10) goto LAB_002af54a;
        lVar15 = *(long *)(lVar15 + 0x278 + uVar17 * 8);
      } while( true );
    }
  }
LAB_002af511:
  pcVar7 = "";
  cVar1 = DAT_0016e7a0;
joined_r0x002af4ff:
  if ((cVar1 == '\x02') && (*(long *)(pcVar7 + 8) == 0)) {
    bVar10 = (bool)(bVar10 ^ uVar8 < *(ulong *)(pcVar7 + 0x10));
  }
  if (bVar10 != false) {
    param_2 = param_3;
  }
  return param_2;
LAB_002af3bb:
  bVar10 = bVar18;
  goto LAB_002af3d5;
LAB_002af54a:
  bVar10 = bVar18;
  goto LAB_002af511;
}

