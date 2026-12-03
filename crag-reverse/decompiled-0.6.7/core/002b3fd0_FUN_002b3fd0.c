// FUN_002b3fd0

void FUN_002b3fd0(char *param_1,long param_2)

{
  char cVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  char cVar11;
  int iVar12;
  char *pcVar13;
  long lVar14;
  char *pcVar15;
  ulong uVar16;
  ulong uVar17;
  char *pcVar18;
  long lVar19;
  char *pcVar20;
  ulong uVar21;
  long lVar22;
  char *pcVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  undefined1 local_75;
  undefined3 uStack_74;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  pcVar18 = param_1 + 0x20;
  pcVar23 = param_1;
LAB_002b403f:
  pcVar13 = pcVar18;
  if ((*pcVar23 == '\x05') && (lVar19 = *(long *)(pcVar23 + 8), lVar19 != 0)) {
    lVar25 = *(long *)(pcVar23 + 0x10);
    do {
      uVar2 = *(ushort *)(lVar19 + 0x272);
      lVar24 = (ulong)((uint)uVar2 * 8) * 3;
      uVar21 = 0xffffffffffffffff;
      lVar22 = lVar19 + 0x168;
      do {
        uVar16 = (ulong)uVar2;
        if (lVar24 == 0) goto joined_r0x002b4109;
        uVar16 = *(ulong *)(lVar22 + 0x10);
        lVar26 = uVar16 - 0xc;
        if (0xb < uVar16) {
          uVar16 = 0xc;
        }
        iVar12 = (*(code *)PTR_memcmp_00713af0)("last_used_ms",*(undefined8 *)(lVar22 + 8),uVar16);
        lVar26 = -lVar26;
        if (iVar12 != 0) {
          lVar26 = (long)iVar12;
        }
        uVar21 = uVar21 + 1;
        lVar24 = lVar24 + -0x18;
        lVar22 = lVar22 + 0x18;
      } while ((char)((0 < lVar26) - (lVar26 < 0)) == '\x01');
      uVar16 = uVar21;
      if (0 < lVar26 == lVar26 < 0) {
        pcVar18 = (char *)(lVar19 + uVar21 * 0x20);
        goto LAB_002b4137;
      }
joined_r0x002b4109:
      if (lVar25 == 0) goto LAB_002b45a9;
      lVar25 = lVar25 + -1;
      lVar19 = *(long *)(lVar19 + 0x278 + uVar16 * 8);
    } while( true );
  }
  pcVar18 = "";
  if (DAT_0016e7a0 == '\x02') goto LAB_002b4154;
  goto LAB_002b415f;
LAB_002b45a9:
  pcVar18 = (char *)0x0;
LAB_002b4137:
  if (pcVar18 == (char *)0x0) {
    pcVar18 = "";
  }
  if (*pcVar18 == '\x02') {
LAB_002b4154:
    if (*(long *)(pcVar18 + 8) != 0) goto LAB_002b415f;
    uVar21 = *(ulong *)(pcVar18 + 0x10);
    cVar1 = pcVar23[0x20];
  }
  else {
LAB_002b415f:
    uVar21 = 0;
    cVar1 = pcVar23[0x20];
  }
  if ((cVar1 == '\x05') && (lVar19 = *(long *)(pcVar13 + 8), lVar19 != 0)) {
    lVar25 = *(long *)(pcVar13 + 0x10);
    do {
      uVar2 = *(ushort *)(lVar19 + 0x272);
      lVar24 = (ulong)((uint)uVar2 * 8) * 3;
      uVar16 = 0xffffffffffffffff;
      lVar22 = lVar19 + 0x168;
      do {
        uVar17 = (ulong)uVar2;
        if (lVar24 == 0) goto joined_r0x002b4239;
        uVar17 = *(ulong *)(lVar22 + 0x10);
        lVar26 = uVar17 - 0xc;
        if (0xb < uVar17) {
          uVar17 = 0xc;
        }
        iVar12 = (*(code *)PTR_memcmp_00713af0)("last_used_ms",*(undefined8 *)(lVar22 + 8),uVar17);
        lVar26 = -lVar26;
        if (iVar12 != 0) {
          lVar26 = (long)iVar12;
        }
        uVar16 = uVar16 + 1;
        lVar24 = lVar24 + -0x18;
        lVar22 = lVar22 + 0x18;
      } while ((char)((0 < lVar26) - (lVar26 < 0)) == '\x01');
      uVar17 = uVar16;
      if (0 < lVar26 == lVar26 < 0) {
        pcVar18 = (char *)(lVar19 + uVar16 * 0x20);
        goto LAB_002b4257;
      }
joined_r0x002b4239:
      if (lVar25 == 0) goto LAB_002b45b0;
      lVar25 = lVar25 + -1;
      lVar19 = *(long *)(lVar19 + 0x278 + uVar17 * 8);
    } while( true );
  }
  pcVar18 = "";
  cVar11 = DAT_0016e7a0;
joined_r0x002b4277:
  if (((cVar11 == '\x02') && (*(long *)(pcVar18 + 8) == 0)) && (uVar21 < *(ulong *)(pcVar18 + 0x10))
     ) {
    uVar3 = *(undefined4 *)(pcVar13 + 1);
    uStack_74 = (undefined3)((uint)*(undefined4 *)(pcVar13 + 4) >> 8);
    lVar19 = *(long *)(pcVar13 + 8);
    lVar25 = *(long *)(pcVar13 + 0x10);
    uVar8 = *(undefined8 *)(pcVar13 + 0x10);
    uVar9 = *(undefined8 *)(pcVar13 + 0x18);
    pcVar18 = pcVar13;
LAB_002b4310:
    pcVar15 = pcVar23;
    uVar4 = *(undefined4 *)pcVar15;
    uVar5 = *(undefined4 *)(pcVar15 + 4);
    uVar6 = *(undefined4 *)(pcVar15 + 8);
    uVar7 = *(undefined4 *)(pcVar15 + 0xc);
    uVar10 = *(undefined8 *)(pcVar15 + 0x18);
    *(undefined8 *)(pcVar18 + 0x10) = *(undefined8 *)(pcVar15 + 0x10);
    *(undefined8 *)(pcVar18 + 0x18) = uVar10;
    *(undefined4 *)pcVar18 = uVar4;
    *(undefined4 *)(pcVar18 + 4) = uVar5;
    *(undefined4 *)(pcVar18 + 8) = uVar6;
    *(undefined4 *)(pcVar18 + 0xc) = uVar7;
    if (pcVar15 != param_1) {
      if ((pcVar15[-0x20] == '\x05') && (lVar24 = *(long *)(pcVar15 + -0x18), lVar24 != 0)) {
        lVar22 = *(long *)(pcVar15 + -0x10);
        do {
          uVar2 = *(ushort *)(lVar24 + 0x272);
          lVar26 = (ulong)((uint)uVar2 * 8) * 3;
          uVar21 = 0xffffffffffffffff;
          lVar14 = lVar24 + 0x168;
          do {
            uVar16 = (ulong)uVar2;
            if (lVar26 == 0) goto joined_r0x002b43f9;
            uVar16 = *(ulong *)(lVar14 + 0x10);
            lVar27 = uVar16 - 0xc;
            if (0xb < uVar16) {
              uVar16 = 0xc;
            }
            iVar12 = (*(code *)PTR_memcmp_00713af0)
                               ("last_used_ms",*(undefined8 *)(lVar14 + 8),uVar16);
            lVar27 = -lVar27;
            if (iVar12 != 0) {
              lVar27 = (long)iVar12;
            }
            uVar21 = uVar21 + 1;
            lVar26 = lVar26 + -0x18;
            lVar14 = lVar14 + 0x18;
          } while ((char)((0 < lVar27) - (lVar27 < 0)) == '\x01');
          uVar16 = uVar21;
          if (0 < lVar27 == lVar27 < 0) {
            pcVar18 = (char *)(lVar24 + uVar21 * 0x20);
            goto LAB_002b4427;
          }
joined_r0x002b43f9:
          if (lVar22 == 0) goto LAB_002b45a2;
          lVar22 = lVar22 + -1;
          lVar24 = *(long *)(lVar24 + 0x278 + uVar16 * 8);
        } while( true );
      }
      pcVar18 = "";
      if (DAT_0016e7a0 == '\x02') goto LAB_002b4444;
      goto LAB_002b444b;
    }
    pcVar15 = param_1;
LAB_002b4001:
    *pcVar15 = cVar1;
    local_75 = (undefined1)((uint)uVar3 >> 0x18);
    *(undefined4 *)(pcVar15 + 1) = uVar3;
    *(uint *)(pcVar15 + 4) = CONCAT31(uStack_74,local_75);
    *(long *)(pcVar15 + 8) = lVar19;
    local_48 = (undefined4)uVar8;
    uStack_44 = (undefined4)((ulong)uVar8 >> 0x20);
    uStack_40 = (undefined4)uVar9;
    uStack_3c = (undefined4)((ulong)uVar9 >> 0x20);
    *(undefined4 *)(pcVar15 + 0x10) = local_48;
    *(undefined4 *)(pcVar15 + 0x14) = uStack_44;
    *(undefined4 *)(pcVar15 + 0x18) = uStack_40;
    *(undefined4 *)(pcVar15 + 0x1c) = uStack_3c;
  }
  pcVar18 = pcVar13 + 0x20;
  pcVar23 = pcVar13;
  if (pcVar13 + 0x20 == param_1 + param_2 * 0x20) {
    return;
  }
  goto LAB_002b403f;
LAB_002b45b0:
  pcVar18 = (char *)0x0;
LAB_002b4257:
  if (pcVar18 == (char *)0x0) {
    pcVar18 = "";
  }
  cVar11 = *pcVar18;
  goto joined_r0x002b4277;
LAB_002b45a2:
  pcVar18 = (char *)0x0;
LAB_002b4427:
  if (pcVar18 == (char *)0x0) {
    pcVar18 = "";
  }
  if (*pcVar18 == '\x02') {
LAB_002b4444:
    if (*(long *)(pcVar18 + 8) != 0) goto LAB_002b444b;
    uVar21 = *(ulong *)(pcVar18 + 0x10);
  }
  else {
LAB_002b444b:
    uVar21 = 0;
  }
  if (lVar19 != 0 && cVar1 == '\x05') {
    lVar24 = lVar19;
    lVar22 = lVar25;
    do {
      uVar2 = *(ushort *)(lVar24 + 0x272);
      lVar26 = (ulong)((uint)uVar2 * 8) * 3;
      uVar16 = 0xffffffffffffffff;
      lVar14 = lVar24 + 0x168;
      do {
        uVar17 = (ulong)uVar2;
        if (lVar26 == 0) goto joined_r0x002b4539;
        uVar17 = *(ulong *)(lVar14 + 0x10);
        lVar27 = uVar17 - 0xc;
        if (0xb < uVar17) {
          uVar17 = 0xc;
        }
        iVar12 = (*(code *)PTR_memcmp_00713af0)("last_used_ms",*(undefined8 *)(lVar14 + 8),uVar17);
        lVar27 = -lVar27;
        if (iVar12 != 0) {
          lVar27 = (long)iVar12;
        }
        uVar16 = uVar16 + 1;
        lVar26 = lVar26 + -0x18;
        lVar14 = lVar14 + 0x18;
      } while ((char)((0 < lVar27) - (lVar27 < 0)) == '\x01');
      uVar17 = uVar16;
      if (0 < lVar27 == lVar27 < 0) {
        pcVar20 = (char *)(lVar24 + uVar16 * 0x20);
        goto LAB_002b4557;
      }
joined_r0x002b4539:
      if (lVar22 == 0) goto LAB_002b459e;
      lVar22 = lVar22 + -1;
      lVar24 = *(long *)(lVar24 + 0x278 + uVar17 * 8);
    } while( true );
  }
  pcVar20 = "";
  cVar11 = DAT_0016e7a0;
joined_r0x002b4577:
  if (((cVar11 != '\x02') || (*(long *)(pcVar20 + 8) != 0)) ||
     (pcVar18 = pcVar15, pcVar23 = pcVar15 + -0x20, *(ulong *)(pcVar20 + 0x10) <= uVar21))
  goto LAB_002b4001;
  goto LAB_002b4310;
LAB_002b459e:
  pcVar20 = (char *)0x0;
LAB_002b4557:
  if (pcVar20 == (char *)0x0) {
    pcVar20 = "";
  }
  cVar11 = *pcVar20;
  goto joined_r0x002b4577;
}

