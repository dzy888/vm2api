// FUN_002b3a00

void FUN_002b3a00(char *param_1,long param_2)

{
  char cVar1;
  char cVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int iVar12;
  char *pcVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  char *pcVar21;
  char *pcVar22;
  char *pcVar23;
  long lVar24;
  char *pcVar25;
  long lVar26;
  long lVar27;
  undefined1 local_75;
  undefined3 uStack_74;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  pcVar25 = param_1 + 0x20;
  pcVar23 = param_1;
LAB_002b3a6f:
  pcVar13 = pcVar25;
  if ((pcVar23[0x20] == '\x05') && (lVar20 = *(long *)(pcVar13 + 8), lVar20 != 0)) {
    lVar19 = *(long *)(pcVar13 + 0x10);
    do {
      uVar3 = *(ushort *)(lVar20 + 0x272);
      lVar24 = (ulong)((uint)uVar3 * 8) * 3;
      uVar18 = 0xffffffffffffffff;
      lVar14 = lVar20 + 0x168;
      do {
        uVar16 = (ulong)uVar3;
        if (lVar24 == 0) goto joined_r0x002b3b39;
        uVar16 = *(ulong *)(lVar14 + 0x10);
        lVar26 = uVar16 - 10;
        if (9 < uVar16) {
          uVar16 = 10;
        }
        iVar12 = (*(code *)PTR_memcmp_00713af0)("slot_index",*(undefined8 *)(lVar14 + 8),uVar16);
        lVar26 = -lVar26;
        if (iVar12 != 0) {
          lVar26 = (long)iVar12;
        }
        uVar18 = uVar18 + 1;
        lVar24 = lVar24 + -0x18;
        lVar14 = lVar14 + 0x18;
      } while ((char)((0 < lVar26) - (lVar26 < 0)) == '\x01');
      uVar16 = uVar18;
      if (0 < lVar26 == lVar26 < 0) {
        pcVar25 = (char *)(lVar20 + uVar18 * 0x20);
        goto LAB_002b3b71;
      }
joined_r0x002b3b39:
      if (lVar19 == 0) goto LAB_002b3fb2;
      lVar19 = lVar19 + -1;
      lVar20 = *(long *)(lVar20 + 0x278 + uVar16 * 8);
    } while( true );
  }
  pcVar25 = (char *)0x0;
  goto LAB_002b3b71;
LAB_002b3fb2:
  pcVar25 = (char *)0x0;
LAB_002b3b71:
  if (pcVar25 == (char *)0x0) {
    pcVar25 = "";
  }
  if ((*pcVar25 == '\x02') && (*(long *)(pcVar25 + 8) == 0)) {
    uVar18 = *(ulong *)(pcVar25 + 0x10);
    cVar1 = *pcVar23;
  }
  else {
    uVar18 = 0;
    cVar1 = *pcVar23;
  }
  if ((cVar1 == '\x05') && (lVar20 = *(long *)(pcVar23 + 8), lVar20 != 0)) {
    lVar19 = *(long *)(pcVar23 + 0x10);
    do {
      uVar3 = *(ushort *)(lVar20 + 0x272);
      lVar24 = (ulong)((uint)uVar3 * 8) * 3;
      uVar16 = 0xffffffffffffffff;
      lVar14 = lVar20 + 0x168;
      do {
        uVar17 = (ulong)uVar3;
        if (lVar24 == 0) goto joined_r0x002b3c59;
        uVar17 = *(ulong *)(lVar14 + 0x10);
        lVar26 = uVar17 - 10;
        if (9 < uVar17) {
          uVar17 = 10;
        }
        iVar12 = (*(code *)PTR_memcmp_00713af0)("slot_index",*(undefined8 *)(lVar14 + 8),uVar17);
        lVar26 = -lVar26;
        if (iVar12 != 0) {
          lVar26 = (long)iVar12;
        }
        uVar16 = uVar16 + 1;
        lVar24 = lVar24 + -0x18;
        lVar14 = lVar14 + 0x18;
      } while ((char)((0 < lVar26) - (lVar26 < 0)) == '\x01');
      uVar17 = uVar16;
      if (0 < lVar26 == lVar26 < 0) {
        pcVar25 = (char *)(lVar20 + uVar16 * 0x20);
        goto LAB_002b3ca2;
      }
joined_r0x002b3c59:
      if (lVar19 == 0) goto LAB_002b3fba;
      lVar19 = lVar19 + -1;
      lVar20 = *(long *)(lVar20 + 0x278 + uVar17 * 8);
    } while( true );
  }
  pcVar25 = (char *)0x0;
LAB_002b3ca2:
  if (pcVar25 == (char *)0x0) {
    pcVar25 = "";
  }
  if (((*pcVar25 == '\x02') && (*(long *)(pcVar25 + 8) == 0)) &&
     (uVar18 < *(ulong *)(pcVar25 + 0x10))) {
    cVar1 = pcVar23[0x20];
    uVar4 = *(undefined4 *)(pcVar13 + 1);
    uStack_74 = (undefined3)((uint)*(undefined4 *)(pcVar13 + 4) >> 8);
    lVar20 = *(long *)(pcVar13 + 8);
    lVar19 = *(long *)(pcVar13 + 0x10);
    uVar9 = *(undefined8 *)(pcVar13 + 0x10);
    uVar10 = *(undefined8 *)(pcVar13 + 0x18);
    pcVar25 = pcVar13;
LAB_002b3d20:
    pcVar22 = pcVar23;
    uVar5 = *(undefined4 *)pcVar22;
    uVar6 = *(undefined4 *)(pcVar22 + 4);
    uVar7 = *(undefined4 *)(pcVar22 + 8);
    uVar8 = *(undefined4 *)(pcVar22 + 0xc);
    uVar11 = *(undefined8 *)(pcVar22 + 0x18);
    *(undefined8 *)(pcVar25 + 0x10) = *(undefined8 *)(pcVar22 + 0x10);
    *(undefined8 *)(pcVar25 + 0x18) = uVar11;
    *(undefined4 *)pcVar25 = uVar5;
    *(undefined4 *)(pcVar25 + 4) = uVar6;
    *(undefined4 *)(pcVar25 + 8) = uVar7;
    *(undefined4 *)(pcVar25 + 0xc) = uVar8;
    if (pcVar22 != param_1) {
      if (lVar20 != 0 && cVar1 == '\x05') {
        lVar24 = lVar20;
        lVar14 = lVar19;
        do {
          uVar3 = *(ushort *)(lVar24 + 0x272);
          lVar26 = (ulong)((uint)uVar3 * 8) * 3;
          uVar18 = 0xffffffffffffffff;
          lVar15 = lVar24 + 0x168;
          do {
            uVar16 = (ulong)uVar3;
            if (lVar26 == 0) goto joined_r0x002b3e09;
            uVar16 = *(ulong *)(lVar15 + 0x10);
            lVar27 = uVar16 - 10;
            if (9 < uVar16) {
              uVar16 = 10;
            }
            iVar12 = (*(code *)PTR_memcmp_00713af0)("slot_index",*(undefined8 *)(lVar15 + 8),uVar16)
            ;
            lVar27 = -lVar27;
            if (iVar12 != 0) {
              lVar27 = (long)iVar12;
            }
            uVar18 = uVar18 + 1;
            lVar26 = lVar26 + -0x18;
            lVar15 = lVar15 + 0x18;
          } while ((char)((0 < lVar27) - (lVar27 < 0)) == '\x01');
          uVar16 = uVar18;
          if (0 < lVar27 == lVar27 < 0) {
            pcVar25 = (char *)(lVar24 + uVar18 * 0x20);
            goto LAB_002b3e2c;
          }
joined_r0x002b3e09:
          if (lVar14 == 0) goto LAB_002b3fa7;
          lVar14 = lVar14 + -1;
          lVar24 = *(long *)(lVar24 + 0x278 + uVar16 * 8);
        } while( true );
      }
      pcVar25 = (char *)0x0;
      goto LAB_002b3e2c;
    }
    pcVar22 = param_1;
LAB_002b3a2a:
    *pcVar22 = cVar1;
    local_75 = (undefined1)((uint)uVar4 >> 0x18);
    *(undefined4 *)(pcVar22 + 1) = uVar4;
    *(uint *)(pcVar22 + 4) = CONCAT31(uStack_74,local_75);
    *(long *)(pcVar22 + 8) = lVar20;
    local_48 = (undefined4)uVar9;
    uStack_44 = (undefined4)((ulong)uVar9 >> 0x20);
    uStack_40 = (undefined4)uVar10;
    uStack_3c = (undefined4)((ulong)uVar10 >> 0x20);
    *(undefined4 *)(pcVar22 + 0x10) = local_48;
    *(undefined4 *)(pcVar22 + 0x14) = uStack_44;
    *(undefined4 *)(pcVar22 + 0x18) = uStack_40;
    *(undefined4 *)(pcVar22 + 0x1c) = uStack_3c;
  }
  pcVar25 = pcVar13 + 0x20;
  pcVar23 = pcVar13;
  if (pcVar13 + 0x20 == param_1 + param_2 * 0x20) {
    return;
  }
  goto LAB_002b3a6f;
LAB_002b3fba:
  pcVar25 = (char *)0x0;
  goto LAB_002b3ca2;
LAB_002b3fa7:
  pcVar25 = (char *)0x0;
LAB_002b3e2c:
  if (pcVar25 == (char *)0x0) {
    pcVar25 = "";
  }
  if ((*pcVar25 == '\x02') && (*(long *)(pcVar25 + 8) == 0)) {
    uVar18 = *(ulong *)(pcVar25 + 0x10);
    cVar2 = pcVar22[-0x20];
  }
  else {
    uVar18 = 0;
    cVar2 = pcVar22[-0x20];
  }
  if ((cVar2 == '\x05') && (lVar24 = *(long *)(pcVar22 + -0x18), lVar24 != 0)) {
    lVar14 = *(long *)(pcVar22 + -0x10);
    do {
      uVar3 = *(ushort *)(lVar24 + 0x272);
      lVar26 = (ulong)((uint)uVar3 * 8) * 3;
      uVar16 = 0xffffffffffffffff;
      lVar15 = lVar24 + 0x168;
      do {
        uVar17 = (ulong)uVar3;
        if (lVar26 == 0) goto joined_r0x002b3f19;
        uVar17 = *(ulong *)(lVar15 + 0x10);
        lVar27 = uVar17 - 10;
        if (9 < uVar17) {
          uVar17 = 10;
        }
        iVar12 = (*(code *)PTR_memcmp_00713af0)("slot_index",*(undefined8 *)(lVar15 + 8),uVar17);
        lVar27 = -lVar27;
        if (iVar12 != 0) {
          lVar27 = (long)iVar12;
        }
        uVar16 = uVar16 + 1;
        lVar26 = lVar26 + -0x18;
        lVar15 = lVar15 + 0x18;
      } while ((char)((0 < lVar27) - (lVar27 < 0)) == '\x01');
      uVar17 = uVar16;
      if (0 < lVar27 == lVar27 < 0) {
        pcVar21 = (char *)(lVar24 + uVar16 * 0x20);
        goto LAB_002b3f72;
      }
joined_r0x002b3f19:
      if (lVar14 == 0) goto LAB_002b3fae;
      lVar14 = lVar14 + -1;
      lVar24 = *(long *)(lVar24 + 0x278 + uVar17 * 8);
    } while( true );
  }
  pcVar21 = (char *)0x0;
LAB_002b3f72:
  if (pcVar21 == (char *)0x0) {
    pcVar21 = "";
  }
  if ((*pcVar21 != '\x02') || (*(long *)(pcVar21 + 8) != 0)) goto LAB_002b3a2a;
  pcVar25 = pcVar22;
  pcVar23 = pcVar22 + -0x20;
  if (*(ulong *)(pcVar21 + 0x10) <= uVar18) goto LAB_002b3a2a;
  goto LAB_002b3d20;
LAB_002b3fae:
  pcVar21 = (char *)0x0;
  goto LAB_002b3f72;
}

