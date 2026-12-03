// FUN_002be7c0

/* WARNING: Type propagation algorithm not settling */

void FUN_002be7c0(char *param_1,ulong param_2,char *param_3,ulong param_4,int param_5,char *param_6)

{
  char cVar1;
  char cVar2;
  ushort uVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  int iVar15;
  long lVar16;
  char *pcVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  char *pcVar23;
  long lVar24;
  uint uVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  char *pcVar29;
  long lVar30;
  ulong uVar31;
  char *pcVar32;
  char *pcVar33;
  char *pcVar34;
  char *pcVar35;
  ulong uVar36;
  bool bVar37;
  bool bVar38;
  char *local_108;
  ulong local_f8;
  char *local_f0;
  ulong local_e8;
  char *local_e0;
  long local_d8;
  ulong local_c8;
  char *local_a8;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  if (0x20 < param_2) {
LAB_002be803:
    local_48 = param_1 + 0x20;
    local_c8 = param_2;
LAB_002be830:
    if (param_5 == 0) {
      FUN_002b6180(param_1,local_c8,param_3,param_4,1);
      return;
    }
    pcVar29 = param_1 + (local_c8 >> 3) * 0x80;
    pcVar32 = param_1 + (local_c8 >> 3) * 0xe0;
    if (local_c8 < 0x40) {
      cVar1 = *param_1;
      if ((cVar1 == '\x05') && (lVar22 = *(long *)(param_1 + 8), lVar22 != 0)) {
        lVar27 = *(long *)(param_1 + 0x10);
        do {
          uVar3 = *(ushort *)(lVar22 + 0x272);
          lVar30 = (ulong)((uint)uVar3 * 8) * 3;
          uVar31 = 0xffffffffffffffff;
          lVar28 = lVar22 + 0x168;
          do {
            uVar18 = (ulong)uVar3;
            if (lVar30 == 0) goto joined_r0x002be949;
            uVar18 = *(ulong *)(lVar28 + 0x10);
            lVar26 = uVar18 - 10;
            if (9 < uVar18) {
              uVar18 = 10;
            }
            iVar15 = (*(code *)PTR_memcmp_00713af0)("slot_index",*(undefined8 *)(lVar28 + 8),uVar18)
            ;
            lVar26 = -lVar26;
            if (iVar15 != 0) {
              lVar26 = (long)iVar15;
            }
            uVar31 = uVar31 + 1;
            lVar30 = lVar30 + -0x18;
            lVar28 = lVar28 + 0x18;
          } while ((char)((0 < lVar26) - (lVar26 < 0)) == '\x01');
          uVar18 = uVar31;
          if (0 < lVar26 == lVar26 < 0) {
            pcVar35 = (char *)(lVar22 + uVar31 * 0x20);
            goto LAB_002be99f;
          }
joined_r0x002be949:
          if (lVar27 == 0) goto LAB_002bf78e;
          lVar27 = lVar27 + -1;
          lVar22 = *(long *)(lVar22 + 0x278 + uVar18 * 8);
        } while( true );
      }
      pcVar35 = (char *)0x0;
      goto LAB_002be99f;
    }
    pcVar33 = (char *)FUN_002aec30(param_1);
    goto LAB_002bf028;
  }
  local_a8 = param_1;
LAB_002bfcd8:
  if (param_2 < 2) {
    return;
  }
  uVar31 = param_2 >> 1;
  pcVar29 = local_a8 + uVar31 * 0x20;
  pcVar32 = param_3 + uVar31 * 0x20;
  if (param_2 < 8) {
    uVar12 = *(undefined8 *)local_a8;
    uVar13 = *(undefined8 *)(local_a8 + 8);
    uVar14 = *(undefined8 *)(local_a8 + 0x18);
    *(undefined8 *)(param_3 + 0x10) = *(undefined8 *)(local_a8 + 0x10);
    *(undefined8 *)(param_3 + 0x18) = uVar14;
    *(undefined8 *)param_3 = uVar12;
    *(undefined8 *)(param_3 + 8) = uVar13;
    uVar5 = *(undefined4 *)pcVar29;
    uVar6 = *(undefined4 *)(pcVar29 + 4);
    uVar7 = *(undefined4 *)(pcVar29 + 8);
    uVar8 = *(undefined4 *)(pcVar29 + 0xc);
    uVar12 = *(undefined8 *)(pcVar29 + 0x18);
    *(undefined8 *)(pcVar32 + 0x10) = *(undefined8 *)(pcVar29 + 0x10);
    *(undefined8 *)(pcVar32 + 0x18) = uVar12;
    *(undefined4 *)pcVar32 = uVar5;
    *(undefined4 *)(pcVar32 + 4) = uVar6;
    *(undefined4 *)(pcVar32 + 8) = uVar7;
    *(undefined4 *)(pcVar32 + 0xc) = uVar8;
    uVar18 = 1;
  }
  else {
    FUN_002b0af0(local_a8,param_3);
    FUN_002b0af0(pcVar29,pcVar32);
    uVar18 = 4;
  }
  if (uVar18 < uVar31) {
    uVar21 = uVar18;
LAB_002bfdd3:
    lVar22 = uVar21 * 0x20;
    pcVar35 = param_3 + lVar22;
    pcVar33 = local_a8 + lVar22;
    uVar5 = *(undefined4 *)(pcVar33 + 4);
    uVar6 = *(undefined4 *)(pcVar33 + 8);
    uVar7 = *(undefined4 *)(pcVar33 + 0xc);
    uVar12 = *(undefined8 *)(local_a8 + lVar22 + 0x10);
    uVar13 = *(undefined8 *)(local_a8 + lVar22 + 0x10 + 8);
    pcVar23 = param_3 + lVar22;
    *(undefined4 *)pcVar23 = *(undefined4 *)pcVar33;
    *(undefined4 *)(pcVar23 + 4) = uVar5;
    *(undefined4 *)(pcVar23 + 8) = uVar6;
    *(undefined4 *)(pcVar23 + 0xc) = uVar7;
    *(undefined8 *)(param_3 + lVar22 + 0x10) = uVar12;
    *(undefined8 *)(param_3 + lVar22 + 0x10 + 8) = uVar13;
    cVar1 = param_3[lVar22];
    if ((cVar1 == '\x05') && (lVar27 = *(long *)(pcVar35 + 8), lVar27 != 0)) {
      local_f8 = *(ulong *)(pcVar35 + 0x10);
      do {
        uVar3 = *(ushort *)(lVar27 + 0x272);
        lVar30 = (ulong)((uint)uVar3 * 8) * 3;
        uVar36 = 0xffffffffffffffff;
        lVar28 = lVar27 + 0x168;
        do {
          uVar19 = (ulong)uVar3;
          if (lVar30 == 0) goto joined_r0x002bfed2;
          uVar19 = *(ulong *)(lVar28 + 0x10);
          lVar26 = uVar19 - 10;
          if (9 < uVar19) {
            uVar19 = 10;
          }
          iVar15 = (*(code *)PTR_memcmp_00713af0)("slot_index",*(undefined8 *)(lVar28 + 8),uVar19);
          lVar26 = -lVar26;
          if (iVar15 != 0) {
            lVar26 = (long)iVar15;
          }
          uVar36 = uVar36 + 1;
          lVar30 = lVar30 + -0x18;
          lVar28 = lVar28 + 0x18;
        } while ((char)((0 < lVar26) - (lVar26 < 0)) == '\x01');
        uVar19 = uVar36;
        if (0 < lVar26 == lVar26 < 0) {
          pcVar33 = (char *)(lVar27 + uVar36 * 0x20);
          goto LAB_002bff17;
        }
joined_r0x002bfed2:
        if (local_f8 == 0) goto LAB_002c03c1;
        local_f8 = local_f8 + -1;
        lVar27 = *(long *)(lVar27 + 0x278 + uVar19 * 8);
      } while( true );
    }
    pcVar33 = "";
    if (DAT_0016e7a0 == '\x02') goto LAB_002bff30;
    goto LAB_002bff3b;
  }
LAB_002c03d0:
  if (uVar18 < param_2 - uVar31) {
LAB_002c0443:
    lVar22 = uVar18 * 0x20;
    pcVar35 = pcVar32 + lVar22;
    pcVar33 = pcVar29 + lVar22;
    uVar5 = *(undefined4 *)(pcVar33 + 4);
    uVar6 = *(undefined4 *)(pcVar33 + 8);
    uVar7 = *(undefined4 *)(pcVar33 + 0xc);
    uVar12 = *(undefined8 *)(pcVar29 + lVar22 + 0x10);
    uVar13 = *(undefined8 *)(pcVar29 + lVar22 + 0x10 + 8);
    pcVar23 = pcVar32 + lVar22;
    *(undefined4 *)pcVar23 = *(undefined4 *)pcVar33;
    *(undefined4 *)(pcVar23 + 4) = uVar5;
    *(undefined4 *)(pcVar23 + 8) = uVar6;
    *(undefined4 *)(pcVar23 + 0xc) = uVar7;
    *(undefined8 *)(pcVar32 + lVar22 + 0x10) = uVar12;
    *(undefined8 *)(pcVar32 + lVar22 + 0x10 + 8) = uVar13;
    cVar1 = pcVar32[lVar22];
    if ((cVar1 == '\x05') && (lVar27 = *(long *)(pcVar35 + 8), lVar27 != 0)) {
      local_d8 = *(long *)(pcVar35 + 0x10);
      do {
        uVar3 = *(ushort *)(lVar27 + 0x272);
        lVar30 = (ulong)((uint)uVar3 * 8) * 3;
        uVar21 = 0xffffffffffffffff;
        lVar28 = lVar27 + 0x168;
        do {
          uVar36 = (ulong)uVar3;
          if (lVar30 == 0) goto joined_r0x002c0557;
          uVar36 = *(ulong *)(lVar28 + 0x10);
          lVar26 = uVar36 - 10;
          if (9 < uVar36) {
            uVar36 = 10;
          }
          iVar15 = (*(code *)PTR_memcmp_00713af0)("slot_index",*(undefined8 *)(lVar28 + 8),uVar36);
          lVar26 = -lVar26;
          if (iVar15 != 0) {
            lVar26 = (long)iVar15;
          }
          uVar21 = uVar21 + 1;
          lVar30 = lVar30 + -0x18;
          lVar28 = lVar28 + 0x18;
        } while ((char)((0 < lVar26) - (lVar26 < 0)) == '\x01');
        uVar36 = uVar21;
        if (0 < lVar26 == lVar26 < 0) {
          pcVar33 = (char *)(lVar27 + uVar21 * 0x20);
          goto LAB_002c059c;
        }
joined_r0x002c0557:
        if (local_d8 == 0) goto LAB_002c0a45;
        local_d8 = local_d8 + -1;
        lVar27 = *(long *)(lVar27 + 0x278 + uVar36 * 8);
      } while( true );
    }
    pcVar33 = "";
    if (DAT_0016e7a0 == '\x02') goto LAB_002c05b5;
    goto LAB_002c05c0;
  }
LAB_002c0a59:
  pcVar35 = param_3 + param_2 * 0x20;
  pcVar29 = pcVar32 + -0x20;
  uVar18 = 0;
  local_e0 = local_a8;
  pcVar33 = local_a8 + param_2 * 0x20;
  pcVar23 = local_e0;
LAB_002c0aef:
  local_e0 = pcVar23;
  pcVar23 = pcVar35 + -0x20;
  if ((*pcVar32 == '\x05') && (lVar22 = *(long *)(pcVar32 + 8), lVar22 != 0)) {
    lVar27 = *(long *)(pcVar32 + 0x10);
    do {
      uVar3 = *(ushort *)(lVar22 + 0x272);
      lVar30 = (ulong)((uint)uVar3 * 8) * 3;
      uVar21 = 0xffffffffffffffff;
      lVar28 = lVar22 + 0x168;
      do {
        uVar36 = (ulong)uVar3;
        if (lVar30 == 0) goto joined_r0x002c0bc9;
        uVar36 = *(ulong *)(lVar28 + 0x10);
        lVar26 = uVar36 - 10;
        if (9 < uVar36) {
          uVar36 = 10;
        }
        iVar15 = (*(code *)PTR_memcmp_00713af0)("slot_index",*(undefined8 *)(lVar28 + 8),uVar36);
        lVar26 = -lVar26;
        if (iVar15 != 0) {
          lVar26 = (long)iVar15;
        }
        uVar21 = uVar21 + 1;
        lVar30 = lVar30 + -0x18;
        lVar28 = lVar28 + 0x18;
      } while ((char)((0 < lVar26) - (lVar26 < 0)) == '\x01');
      uVar36 = uVar21;
      if (0 < lVar26 == lVar26 < 0) {
        pcVar34 = (char *)(lVar22 + uVar21 * 0x20);
        goto LAB_002c0c01;
      }
joined_r0x002c0bc9:
      if (lVar27 == 0) goto LAB_002c1039;
      lVar27 = lVar27 + -1;
      lVar22 = *(long *)(lVar22 + 0x278 + uVar36 * 8);
    } while( true );
  }
  pcVar34 = (char *)0x0;
  goto LAB_002c0c01;
LAB_002bf78e:
  pcVar35 = (char *)0x0;
LAB_002be99f:
  if (pcVar35 == (char *)0x0) {
    pcVar35 = "";
  }
  if ((*pcVar35 == '\x02') && (*(long *)(pcVar35 + 8) == 0)) {
    uVar31 = *(ulong *)(pcVar35 + 0x10);
    cVar2 = *pcVar29;
  }
  else {
    uVar31 = 0;
    cVar2 = *pcVar29;
  }
  if ((cVar2 == '\x05') && (lVar22 = *(long *)(pcVar29 + 8), lVar22 != 0)) {
    lVar27 = *(long *)(pcVar29 + 0x10);
    do {
      uVar3 = *(ushort *)(lVar22 + 0x272);
      lVar30 = (ulong)((uint)uVar3 * 8) * 3;
      uVar18 = 0xffffffffffffffff;
      lVar28 = lVar22 + 0x168;
      do {
        uVar21 = (ulong)uVar3;
        if (lVar30 == 0) goto joined_r0x002bea8e;
        uVar21 = *(ulong *)(lVar28 + 0x10);
        lVar26 = uVar21 - 10;
        if (9 < uVar21) {
          uVar21 = 10;
        }
        iVar15 = (*(code *)PTR_memcmp_00713af0)("slot_index",*(undefined8 *)(lVar28 + 8),uVar21);
        lVar26 = -lVar26;
        if (iVar15 != 0) {
          lVar26 = (long)iVar15;
        }
        uVar18 = uVar18 + 1;
        lVar30 = lVar30 + -0x18;
        lVar28 = lVar28 + 0x18;
      } while ((char)((0 < lVar26) - (lVar26 < 0)) == '\x01');
      uVar21 = uVar18;
      if (0 < lVar26 == lVar26 < 0) {
        pcVar35 = (char *)(lVar22 + uVar18 * 0x20);
        goto LAB_002beae3;
      }
joined_r0x002bea8e:
      if (lVar27 == 0) goto LAB_002bf796;
      lVar27 = lVar27 + -1;
      lVar22 = *(long *)(lVar22 + 0x278 + uVar21 * 8);
    } while( true );
  }
  pcVar35 = (char *)0x0;
LAB_002beae3:
  if (pcVar35 == (char *)0x0) {
    pcVar35 = "";
  }
  if ((*pcVar35 == '\x02') && (*(long *)(pcVar35 + 8) == 0)) {
    bVar38 = uVar31 < *(ulong *)(pcVar35 + 0x10);
  }
  else {
    bVar38 = false;
  }
  if ((cVar1 == '\x05') && (lVar22 = *(long *)(param_1 + 8), lVar22 != 0)) {
    lVar27 = *(long *)(param_1 + 0x10);
    do {
      uVar3 = *(ushort *)(lVar22 + 0x272);
      lVar30 = (ulong)((uint)uVar3 * 8) * 3;
      uVar31 = 0xffffffffffffffff;
      lVar28 = lVar22 + 0x168;
      do {
        uVar18 = (ulong)uVar3;
        if (lVar30 == 0) goto joined_r0x002bebe3;
        uVar18 = *(ulong *)(lVar28 + 0x10);
        lVar26 = uVar18 - 10;
        if (9 < uVar18) {
          uVar18 = 10;
        }
        iVar15 = (*(code *)PTR_memcmp_00713af0)("slot_index",*(undefined8 *)(lVar28 + 8),uVar18);
        lVar26 = -lVar26;
        if (iVar15 != 0) {
          lVar26 = (long)iVar15;
        }
        uVar31 = uVar31 + 1;
        lVar30 = lVar30 + -0x18;
        lVar28 = lVar28 + 0x18;
      } while ((char)((0 < lVar26) - (lVar26 < 0)) == '\x01');
      uVar18 = uVar31;
      if (0 < lVar26 == lVar26 < 0) {
        pcVar35 = (char *)(lVar22 + uVar31 * 0x20);
        goto LAB_002bec23;
      }
joined_r0x002bebe3:
      if (lVar27 == 0) goto LAB_002bf7a3;
      lVar27 = lVar27 + -1;
      lVar22 = *(long *)(lVar22 + 0x278 + uVar18 * 8);
    } while( true );
  }
  pcVar35 = (char *)0x0;
LAB_002bec23:
  if (pcVar35 == (char *)0x0) {
    pcVar35 = "";
  }
  if ((*pcVar35 == '\x02') && (*(long *)(pcVar35 + 8) == 0)) {
    uVar31 = *(ulong *)(pcVar35 + 0x10);
    cVar1 = *pcVar32;
  }
  else {
    uVar31 = 0;
    cVar1 = *pcVar32;
  }
  if ((cVar1 == '\x05') && (lVar22 = *(long *)(pcVar32 + 8), lVar22 != 0)) {
    lVar27 = *(long *)(pcVar32 + 0x10);
    do {
      uVar3 = *(ushort *)(lVar22 + 0x272);
      lVar30 = (ulong)((uint)uVar3 * 8) * 3;
      uVar18 = 0xffffffffffffffff;
      lVar28 = lVar22 + 0x168;
      do {
        uVar21 = (ulong)uVar3;
        if (lVar30 == 0) goto joined_r0x002bed1e;
        uVar21 = *(ulong *)(lVar28 + 0x10);
        lVar26 = uVar21 - 10;
        if (9 < uVar21) {
          uVar21 = 10;
        }
        iVar15 = (*(code *)PTR_memcmp_00713af0)("slot_index",*(undefined8 *)(lVar28 + 8),uVar21);
        lVar26 = -lVar26;
        if (iVar15 != 0) {
          lVar26 = (long)iVar15;
        }
        uVar18 = uVar18 + 1;
        lVar30 = lVar30 + -0x18;
        lVar28 = lVar28 + 0x18;
      } while ((char)((0 < lVar26) - (lVar26 < 0)) == '\x01');
      uVar21 = uVar18;
      if (0 < lVar26 == lVar26 < 0) {
        pcVar35 = (char *)(lVar22 + uVar18 * 0x20);
        goto LAB_002bed73;
      }
joined_r0x002bed1e:
      if (lVar27 == 0) goto LAB_002bf7b0;
      lVar27 = lVar27 + -1;
      lVar22 = *(long *)(lVar22 + 0x278 + uVar21 * 8);
    } while( true );
  }
  pcVar35 = (char *)0x0;
LAB_002bed73:
  if (pcVar35 == (char *)0x0) {
    pcVar35 = "";
  }
  pcVar33 = param_1;
  if ((*pcVar35 == '\x02') && (*(long *)(pcVar35 + 8) == 0)) {
    if (uVar31 < *(ulong *)(pcVar35 + 0x10) == bVar38) goto LAB_002beda8;
  }
  else if (bVar38 == false) {
LAB_002beda8:
    if ((cVar2 == '\x05') && (lVar22 = *(long *)(pcVar29 + 8), lVar22 != 0)) {
      lVar27 = *(long *)(pcVar29 + 0x10);
      do {
        uVar31 = (ulong)*(ushort *)(lVar22 + 0x272);
        lVar30 = (ulong)((uint)*(ushort *)(lVar22 + 0x272) * 8) * 3;
        uVar18 = 0xffffffffffffffff;
        lVar28 = lVar22 + 0x168;
        do {
          if (lVar30 == 0) goto LAB_002bee55;
          uVar21 = *(ulong *)(lVar28 + 0x10);
          lVar26 = uVar21 - 10;
          if (9 < uVar21) {
            uVar21 = 10;
          }
          iVar15 = (*(code *)PTR_memcmp_00713af0)("slot_index",*(undefined8 *)(lVar28 + 8),uVar21);
          lVar26 = -lVar26;
          if (iVar15 != 0) {
            lVar26 = (long)iVar15;
          }
          uVar18 = uVar18 + 1;
          lVar30 = lVar30 + -0x18;
          lVar28 = lVar28 + 0x18;
        } while ((char)((0 < lVar26) - (lVar26 < 0)) == '\x01');
        uVar31 = uVar18;
        if (0 < lVar26 == lVar26 < 0) {
          pcVar35 = (char *)(lVar22 + uVar18 * 0x20);
          goto LAB_002beeb6;
        }
LAB_002bee55:
        bVar37 = lVar27 == 0;
        lVar27 = lVar27 + -1;
        if (bVar37) goto LAB_002bf7bd;
        lVar22 = *(long *)(lVar22 + 0x278 + uVar31 * 8);
      } while( true );
    }
    pcVar35 = (char *)0x0;
LAB_002beeb6:
    if (pcVar35 == (char *)0x0) {
      pcVar35 = "";
    }
    if ((*pcVar35 == '\x02') && (*(long *)(pcVar35 + 8) == 0)) {
      uVar31 = *(ulong *)(pcVar35 + 0x10);
    }
    else {
      uVar31 = 0;
    }
    if ((cVar1 == '\x05') && (lVar22 = *(long *)(pcVar32 + 8), lVar22 != 0)) {
      lVar27 = *(long *)(pcVar32 + 0x10);
      do {
        uVar18 = (ulong)*(ushort *)(lVar22 + 0x272);
        lVar30 = (ulong)((uint)*(ushort *)(lVar22 + 0x272) * 8) * 3;
        uVar21 = 0xffffffffffffffff;
        lVar28 = lVar22 + 0x168;
        do {
          if (lVar30 == 0) goto LAB_002bef85;
          uVar36 = *(ulong *)(lVar28 + 0x10);
          lVar26 = uVar36 - 10;
          if (9 < uVar36) {
            uVar36 = 10;
          }
          iVar15 = (*(code *)PTR_memcmp_00713af0)("slot_index",*(undefined8 *)(lVar28 + 8),uVar36);
          lVar26 = -lVar26;
          if (iVar15 != 0) {
            lVar26 = (long)iVar15;
          }
          uVar21 = uVar21 + 1;
          lVar30 = lVar30 + -0x18;
          lVar28 = lVar28 + 0x18;
        } while ((char)((0 < lVar26) - (lVar26 < 0)) == '\x01');
        uVar18 = uVar21;
        if (0 < lVar26 == lVar26 < 0) {
          pcVar35 = (char *)(lVar22 + uVar21 * 0x20);
          goto LAB_002befde;
        }
LAB_002bef85:
        bVar37 = lVar27 == 0;
        lVar27 = lVar27 + -1;
        if (bVar37) goto LAB_002bf7ca;
        lVar22 = *(long *)(lVar22 + 0x278 + uVar18 * 8);
      } while( true );
    }
    pcVar35 = (char *)0x0;
LAB_002befde:
    if (pcVar35 == (char *)0x0) {
      pcVar35 = "";
    }
    if ((*pcVar35 == '\x02') && (*(long *)(pcVar35 + 8) == 0)) {
      bVar38 = (bool)(bVar38 ^ uVar31 < *(ulong *)(pcVar35 + 0x10));
    }
    if (bVar38 != false) {
      pcVar29 = pcVar32;
    }
    pcVar33 = pcVar29;
  }
LAB_002bf028:
  param_5 = param_5 + -1;
  uVar31 = (ulong)((long)pcVar33 - (long)param_1) >> 5;
  local_68 = *(undefined4 *)pcVar33;
  uStack_64 = *(undefined4 *)(pcVar33 + 4);
  uStack_60 = *(undefined4 *)(pcVar33 + 8);
  uStack_5c = *(undefined4 *)(pcVar33 + 0xc);
  local_58 = *(undefined8 *)(pcVar33 + 0x10);
  uStack_50 = *(undefined8 *)(pcVar33 + 0x18);
  if (param_6 != (char *)0x0) {
    if ((*param_6 == '\x05') && (lVar22 = *(long *)(param_6 + 8), lVar22 != 0)) {
      lVar27 = *(long *)(param_6 + 0x10);
      do {
        uVar3 = *(ushort *)(lVar22 + 0x272);
        lVar30 = (ulong)((uint)uVar3 * 8) * 3;
        uVar18 = 0xffffffffffffffff;
        lVar28 = lVar22 + 0x168;
        do {
          uVar21 = (ulong)uVar3;
          if (lVar30 == 0) goto joined_r0x002bf129;
          uVar21 = *(ulong *)(lVar28 + 0x10);
          lVar26 = uVar21 - 10;
          if (9 < uVar21) {
            uVar21 = 10;
          }
          iVar15 = (*(code *)PTR_memcmp_00713af0)("slot_index",*(undefined8 *)(lVar28 + 8),uVar21);
          lVar26 = -lVar26;
          if (iVar15 != 0) {
            lVar26 = (long)iVar15;
          }
          uVar18 = uVar18 + 1;
          lVar30 = lVar30 + -0x18;
          lVar28 = lVar28 + 0x18;
        } while ((char)((0 < lVar26) - (lVar26 < 0)) == '\x01');
        uVar21 = uVar18;
        if (0 < lVar26 == lVar26 < 0) {
          pcVar29 = (char *)(lVar22 + uVar18 * 0x20);
          goto LAB_002bf151;
        }
joined_r0x002bf129:
        if (lVar27 == 0) goto LAB_002bf77e;
        lVar27 = lVar27 + -1;
        lVar22 = *(long *)(lVar22 + 0x278 + uVar21 * 8);
      } while( true );
    }
    pcVar29 = (char *)0x0;
LAB_002bf151:
    if (pcVar29 == (char *)0x0) {
      pcVar29 = "";
    }
    if (*pcVar29 == '\x02') {
      if (*(long *)(pcVar29 + 8) == 0) {
        uVar18 = *(ulong *)(pcVar29 + 0x10);
        cVar1 = *pcVar33;
      }
      else {
        uVar18 = 0;
        cVar1 = *pcVar33;
      }
    }
    else {
      uVar18 = 0;
      cVar1 = *pcVar33;
    }
    if ((cVar1 == '\x05') && (lVar22 = *(long *)(pcVar33 + 8), lVar22 != 0)) {
      lVar27 = *(long *)(pcVar33 + 0x10);
      do {
        uVar3 = *(ushort *)(lVar22 + 0x272);
        lVar30 = (ulong)((uint)uVar3 * 8) * 3;
        uVar21 = 0xffffffffffffffff;
        lVar28 = lVar22 + 0x168;
        do {
          uVar36 = (ulong)uVar3;
          if (lVar30 == 0) goto joined_r0x002bf259;
          uVar36 = *(ulong *)(lVar28 + 0x10);
          lVar26 = uVar36 - 10;
          if (9 < uVar36) {
            uVar36 = 10;
          }
          iVar15 = (*(code *)PTR_memcmp_00713af0)("slot_index",*(undefined8 *)(lVar28 + 8),uVar36);
          lVar26 = -lVar26;
          if (iVar15 != 0) {
            lVar26 = (long)iVar15;
          }
          uVar21 = uVar21 + 1;
          lVar30 = lVar30 + -0x18;
          lVar28 = lVar28 + 0x18;
        } while ((char)((0 < lVar26) - (lVar26 < 0)) == '\x01');
        uVar36 = uVar21;
        if (0 < lVar26 == lVar26 < 0) {
          pcVar29 = (char *)(lVar22 + uVar21 * 0x20);
          goto LAB_002bf286;
        }
joined_r0x002bf259:
        if (lVar27 == 0) goto LAB_002bf786;
        lVar27 = lVar27 + -1;
        lVar22 = *(long *)(lVar22 + 0x278 + uVar36 * 8);
      } while( true );
    }
    pcVar29 = (char *)0x0;
LAB_002bf286:
    if (pcVar29 == (char *)0x0) {
      pcVar29 = "";
    }
    if (((*pcVar29 != '\x02') || (*(long *)(pcVar29 + 8) != 0)) ||
       (*(ulong *)(pcVar29 + 0x10) <= uVar18)) goto LAB_002bf7e0;
  }
  if (local_c8 <= param_4) {
    pcVar29 = param_3 + local_c8 * 0x20;
    param_2 = 0;
    pcVar32 = param_1;
    uVar18 = uVar31;
    local_f0 = pcVar29;
    do {
joined_r0x002bf306:
      if (pcVar32 < param_1 + uVar18 * 0x20) {
        if ((*pcVar32 == '\x05') && (lVar22 = *(long *)(pcVar32 + 8), lVar22 != 0)) {
          lVar27 = *(long *)(pcVar32 + 0x10);
          do {
            uVar3 = *(ushort *)(lVar22 + 0x272);
            lVar30 = (ulong)((uint)uVar3 * 8) * 3;
            uVar21 = 0xffffffffffffffff;
            lVar28 = lVar22 + 0x168;
            do {
              uVar36 = (ulong)uVar3;
              if (lVar30 == 0) goto joined_r0x002bf45d;
              uVar36 = *(ulong *)(lVar28 + 0x10);
              lVar26 = uVar36 - 10;
              if (9 < uVar36) {
                uVar36 = 10;
              }
              iVar15 = (*(code *)PTR_memcmp_00713af0)
                                 ("slot_index",*(undefined8 *)(lVar28 + 8),uVar36);
              lVar26 = -lVar26;
              if (iVar15 != 0) {
                lVar26 = (long)iVar15;
              }
              uVar21 = uVar21 + 1;
              lVar30 = lVar30 + -0x18;
              lVar28 = lVar28 + 0x18;
            } while ((char)((0 < lVar26) - (lVar26 < 0)) == '\x01');
            uVar36 = uVar21;
            if (0 < lVar26 == lVar26 < 0) {
              pcVar35 = (char *)(lVar22 + uVar21 * 0x20);
              goto LAB_002bf490;
            }
joined_r0x002bf45d:
            if (lVar27 == 0) goto LAB_002bf639;
            lVar27 = lVar27 + -1;
            lVar22 = *(long *)(lVar22 + 0x278 + uVar36 * 8);
          } while( true );
        }
        pcVar35 = (char *)0x0;
        goto LAB_002bf490;
      }
      if (uVar18 == local_c8) goto LAB_002bf650;
      uVar5 = *(undefined4 *)pcVar32;
      uVar6 = *(undefined4 *)(pcVar32 + 4);
      uVar7 = *(undefined4 *)(pcVar32 + 8);
      uVar8 = *(undefined4 *)(pcVar32 + 0xc);
      uVar12 = *(undefined8 *)(pcVar32 + 0x18);
      *(undefined8 *)(local_f0 + param_2 * 0x20 + -0x10) = *(undefined8 *)(pcVar32 + 0x10);
      *(undefined8 *)(local_f0 + param_2 * 0x20 + -0x10 + 8) = uVar12;
      pcVar35 = local_f0 + param_2 * 0x20 + -0x20;
      *(undefined4 *)pcVar35 = uVar5;
      *(undefined4 *)(pcVar35 + 4) = uVar6;
      *(undefined4 *)(pcVar35 + 8) = uVar7;
      *(undefined4 *)(pcVar35 + 0xc) = uVar8;
      local_f0 = local_f0 + -0x20;
      pcVar32 = pcVar32 + 0x20;
      uVar18 = local_c8;
    } while( true );
  }
  goto LAB_002c10d1;
LAB_002bf796:
  pcVar35 = (char *)0x0;
  goto LAB_002beae3;
LAB_002bf7a3:
  pcVar35 = (char *)0x0;
  goto LAB_002bec23;
LAB_002bf7b0:
  pcVar35 = (char *)0x0;
  goto LAB_002bed73;
LAB_002bf7bd:
  pcVar35 = (char *)0x0;
  goto LAB_002beeb6;
LAB_002bf7ca:
  pcVar35 = (char *)0x0;
  goto LAB_002befde;
LAB_002bf77e:
  pcVar29 = (char *)0x0;
  goto LAB_002bf151;
LAB_002bf786:
  pcVar29 = (char *)0x0;
  goto LAB_002bf286;
LAB_002bf639:
  pcVar35 = (char *)0x0;
LAB_002bf490:
  if (pcVar35 == (char *)0x0) {
    pcVar35 = "";
  }
  if (*pcVar35 == '\x02') {
    if (*(long *)(pcVar35 + 8) == 0) {
      local_f8 = *(ulong *)(pcVar35 + 0x10);
      cVar1 = *pcVar33;
    }
    else {
      local_f8 = 0;
      cVar1 = *pcVar33;
    }
  }
  else {
    local_f8 = 0;
    cVar1 = *pcVar33;
  }
  if ((cVar1 == '\x05') && (lVar22 = *(long *)(pcVar33 + 8), lVar22 != 0)) {
    lVar27 = *(long *)(pcVar33 + 0x10);
    do {
      uVar3 = *(ushort *)(lVar22 + 0x272);
      lVar30 = (ulong)((uint)uVar3 * 8) * 3;
      uVar21 = 0xffffffffffffffff;
      lVar28 = lVar22 + 0x168;
      do {
        uVar36 = (ulong)uVar3;
        if (lVar30 == 0) goto joined_r0x002bf5b9;
        uVar36 = *(ulong *)(lVar28 + 0x10);
        lVar26 = uVar36 - 10;
        if (9 < uVar36) {
          uVar36 = 10;
        }
        iVar15 = (*(code *)PTR_memcmp_00713af0)("slot_index",*(undefined8 *)(lVar28 + 8),uVar36);
        lVar26 = -lVar26;
        if (iVar15 != 0) {
          lVar26 = (long)iVar15;
        }
        uVar21 = uVar21 + 1;
        lVar30 = lVar30 + -0x18;
        lVar28 = lVar28 + 0x18;
      } while ((char)((0 < lVar26) - (lVar26 < 0)) == '\x01');
      uVar36 = uVar21;
      if (0 < lVar26 == lVar26 < 0) {
        pcVar35 = (char *)(lVar22 + uVar21 * 0x20);
        goto LAB_002bf5f0;
      }
joined_r0x002bf5b9:
      if (lVar27 == 0) goto LAB_002bf646;
      lVar27 = lVar27 + -1;
      lVar22 = *(long *)(lVar22 + 0x278 + uVar36 * 8);
    } while( true );
  }
  pcVar35 = (char *)0x0;
LAB_002bf5f0:
  if (pcVar35 == (char *)0x0) {
    pcVar35 = "";
  }
  if ((*pcVar35 == '\x02') && (*(long *)(pcVar35 + 8) == 0)) {
    uVar21 = (ulong)(local_f8 < *(ulong *)(pcVar35 + 0x10));
    pcVar23 = local_f0 + -0x20;
    if (local_f8 < *(ulong *)(pcVar35 + 0x10)) {
      pcVar23 = param_3;
    }
  }
  else {
    uVar21 = 0;
    pcVar23 = local_f0 + -0x20;
  }
  local_f0 = local_f0 + -0x20;
  uVar5 = *(undefined4 *)pcVar32;
  uVar6 = *(undefined4 *)(pcVar32 + 4);
  uVar7 = *(undefined4 *)(pcVar32 + 8);
  uVar8 = *(undefined4 *)(pcVar32 + 0xc);
  uVar12 = *(undefined8 *)(pcVar32 + 0x18);
  *(undefined8 *)(pcVar23 + param_2 * 0x20 + 0x10) = *(undefined8 *)(pcVar32 + 0x10);
  *(undefined8 *)(pcVar23 + param_2 * 0x20 + 0x10 + 8) = uVar12;
  pcVar23 = pcVar23 + param_2 * 0x20;
  *(undefined4 *)pcVar23 = uVar5;
  *(undefined4 *)(pcVar23 + 4) = uVar6;
  *(undefined4 *)(pcVar23 + 8) = uVar7;
  *(undefined4 *)(pcVar23 + 0xc) = uVar8;
  pcVar32 = pcVar32 + 0x20;
  param_2 = uVar21 + param_2;
  goto joined_r0x002bf306;
LAB_002bf646:
  pcVar35 = (char *)0x0;
  goto LAB_002bf5f0;
LAB_002bf650:
  lVar22 = param_2 * 0x20;
  (*(code *)PTR_memcpy_00713ae8)(param_1,param_3,lVar22);
  uVar18 = local_c8 - param_2;
  if (uVar18 != 0) {
    if (local_c8 == param_2 + 1) {
      uVar36 = 0;
    }
    else {
      pcVar32 = local_48 + lVar22;
      pcVar35 = param_3 + local_c8 * 0x20 + -0x20;
      uVar21 = 0;
      do {
        uVar12 = *(undefined8 *)pcVar35;
        uVar13 = *(undefined8 *)(pcVar35 + 8);
        uVar14 = *(undefined8 *)(pcVar35 + 0x18);
        *(undefined8 *)(pcVar32 + -0x10) = *(undefined8 *)(pcVar35 + 0x10);
        *(undefined8 *)(pcVar32 + -8) = uVar14;
        *(undefined8 *)(pcVar32 + -0x20) = uVar12;
        *(undefined8 *)(pcVar32 + -0x18) = uVar13;
        uVar36 = uVar21 + 2;
        lVar27 = (uVar21 ^ 0x7fffffffffffffe) * 0x20;
        pcVar23 = pcVar29 + lVar27;
        uVar5 = *(undefined4 *)(pcVar23 + 4);
        uVar6 = *(undefined4 *)(pcVar23 + 8);
        uVar7 = *(undefined4 *)(pcVar23 + 0xc);
        uVar12 = *(undefined8 *)(pcVar29 + lVar27 + 0x10);
        uVar13 = *(undefined8 *)(pcVar29 + lVar27 + 0x10 + 8);
        *(undefined4 *)pcVar32 = *(undefined4 *)pcVar23;
        *(undefined4 *)(pcVar32 + 4) = uVar5;
        *(undefined4 *)(pcVar32 + 8) = uVar6;
        *(undefined4 *)(pcVar32 + 0xc) = uVar7;
        *(undefined8 *)(pcVar32 + 0x10) = uVar12;
        *(undefined8 *)(pcVar32 + 0x18) = uVar13;
        pcVar32 = pcVar32 + 0x40;
        pcVar35 = pcVar35 + -0x40;
        uVar21 = uVar36;
      } while ((uVar18 & 0xfffffffffffffffe) != uVar36);
      if ((uVar18 & 1) == 0) goto LAB_002bf731;
    }
    pcVar32 = pcVar29 + ~uVar36 * 0x20;
    uVar5 = *(undefined4 *)pcVar32;
    uVar6 = *(undefined4 *)(pcVar32 + 4);
    uVar7 = *(undefined4 *)(pcVar32 + 8);
    uVar8 = *(undefined4 *)(pcVar32 + 0xc);
    uVar12 = *(undefined8 *)(pcVar29 + ~uVar36 * 0x20 + 0x10 + 8);
    *(undefined8 *)(param_1 + uVar36 * 0x20 + lVar22 + 0x10) =
         *(undefined8 *)(pcVar29 + ~uVar36 * 0x20 + 0x10);
    *(undefined8 *)(param_1 + uVar36 * 0x20 + lVar22 + 0x10 + 8) = uVar12;
    pcVar29 = param_1 + uVar36 * 0x20 + lVar22;
    *(undefined4 *)pcVar29 = uVar5;
    *(undefined4 *)(pcVar29 + 4) = uVar6;
    *(undefined4 *)(pcVar29 + 8) = uVar7;
    *(undefined4 *)(pcVar29 + 0xc) = uVar8;
  }
LAB_002bf731:
  if (param_2 == 0) goto LAB_002bf7e0;
  if (local_c8 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_0018cda4,0x13,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710a18);
  }
  FUN_002be7c0(param_1 + lVar22,uVar18,param_3,param_4,param_5,&local_68);
  local_c8 = param_2;
  if (param_2 < 0x21) {
    local_a8 = param_1;
    goto LAB_002bfcd8;
  }
  goto LAB_002be830;
LAB_002bf7e0:
  if (param_4 < local_c8) {
LAB_002c10d1:
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  pcVar29 = param_3 + local_c8 * 0x20;
  local_e8 = 0;
  pcVar32 = param_1;
  local_108 = pcVar29;
  do {
LAB_002bf877:
    if (pcVar32 < param_1 + uVar31 * 0x20) {
      if ((*pcVar33 == '\x05') && (lVar22 = *(long *)(pcVar33 + 8), lVar22 != 0)) {
        lVar27 = *(long *)(pcVar33 + 0x10);
        do {
          uVar3 = *(ushort *)(lVar22 + 0x272);
          lVar30 = (ulong)((uint)uVar3 * 8) * 3;
          uVar18 = 0xffffffffffffffff;
          lVar28 = lVar22 + 0x168;
          do {
            uVar21 = (ulong)uVar3;
            if (lVar30 == 0) goto joined_r0x002bf949;
            uVar21 = *(ulong *)(lVar28 + 0x10);
            lVar26 = uVar21 - 10;
            if (9 < uVar21) {
              uVar21 = 10;
            }
            iVar15 = (*(code *)PTR_memcmp_00713af0)("slot_index",*(undefined8 *)(lVar28 + 8),uVar21)
            ;
            lVar26 = -lVar26;
            if (iVar15 != 0) {
              lVar26 = (long)iVar15;
            }
            uVar18 = uVar18 + 1;
            lVar30 = lVar30 + -0x18;
            lVar28 = lVar28 + 0x18;
          } while ((char)((0 < lVar26) - (lVar26 < 0)) == '\x01');
          uVar21 = uVar18;
          if (0 < lVar26 == lVar26 < 0) {
            pcVar35 = (char *)(lVar22 + uVar18 * 0x20);
            goto LAB_002bf986;
          }
joined_r0x002bf949:
          if (lVar27 == 0) goto LAB_002bfb2a;
          lVar27 = lVar27 + -1;
          lVar22 = *(long *)(lVar22 + 0x278 + uVar21 * 8);
        } while( true );
      }
      pcVar35 = (char *)0x0;
      goto LAB_002bf986;
    }
    if (uVar31 == local_c8) goto LAB_002bfb90;
    local_108 = local_108 + -0x20;
    uVar5 = *(undefined4 *)pcVar32;
    uVar6 = *(undefined4 *)(pcVar32 + 4);
    uVar7 = *(undefined4 *)(pcVar32 + 8);
    uVar8 = *(undefined4 *)(pcVar32 + 0xc);
    uVar12 = *(undefined8 *)(pcVar32 + 0x18);
    *(undefined8 *)(param_3 + local_e8 * 0x20 + 0x10) = *(undefined8 *)(pcVar32 + 0x10);
    *(undefined8 *)(param_3 + local_e8 * 0x20 + 0x10 + 8) = uVar12;
    pcVar35 = param_3 + local_e8 * 0x20;
    *(undefined4 *)pcVar35 = uVar5;
    *(undefined4 *)(pcVar35 + 4) = uVar6;
    *(undefined4 *)(pcVar35 + 8) = uVar7;
    *(undefined4 *)(pcVar35 + 0xc) = uVar8;
    local_e8 = local_e8 + 1;
    pcVar32 = pcVar32 + 0x20;
    uVar31 = local_c8;
  } while( true );
LAB_002bfb2a:
  pcVar35 = (char *)0x0;
LAB_002bf986:
  if (pcVar35 == (char *)0x0) {
    pcVar35 = "";
  }
  if ((*pcVar35 == '\x02') && (*(long *)(pcVar35 + 8) == 0)) {
    local_f8 = *(ulong *)(pcVar35 + 0x10);
    cVar1 = *pcVar32;
  }
  else {
    local_f8 = 0;
    cVar1 = *pcVar32;
  }
  if ((cVar1 == '\x05') && (lVar22 = *(long *)(pcVar32 + 8), lVar22 != 0)) {
    lVar27 = *(long *)(pcVar32 + 0x10);
    do {
      uVar3 = *(ushort *)(lVar22 + 0x272);
      lVar30 = (ulong)((uint)uVar3 * 8) * 3;
      uVar18 = 0xffffffffffffffff;
      lVar28 = lVar22 + 0x168;
      do {
        uVar21 = (ulong)uVar3;
        if (lVar30 == 0) goto joined_r0x002bfa7e;
        uVar21 = *(ulong *)(lVar28 + 0x10);
        lVar26 = uVar21 - 10;
        if (9 < uVar21) {
          uVar21 = 10;
        }
        iVar15 = (*(code *)PTR_memcmp_00713af0)("slot_index",*(undefined8 *)(lVar28 + 8),uVar21);
        lVar26 = -lVar26;
        if (iVar15 != 0) {
          lVar26 = (long)iVar15;
        }
        uVar18 = uVar18 + 1;
        lVar30 = lVar30 + -0x18;
        lVar28 = lVar28 + 0x18;
      } while ((char)((0 < lVar26) - (lVar26 < 0)) == '\x01');
      uVar21 = uVar18;
      if (0 < lVar26 == lVar26 < 0) {
        pcVar35 = (char *)(lVar22 + uVar18 * 0x20);
        goto LAB_002bfae3;
      }
joined_r0x002bfa7e:
      if (lVar27 == 0) goto LAB_002bfb32;
      lVar27 = lVar27 + -1;
      lVar22 = *(long *)(lVar22 + 0x278 + uVar21 * 8);
    } while( true );
  }
  pcVar35 = (char *)0x0;
LAB_002bfae3:
  if (pcVar35 == (char *)0x0) {
    pcVar35 = "";
  }
  if ((*pcVar35 == '\x02') && (*(long *)(pcVar35 + 8) == 0)) {
    uVar18 = (ulong)(*(ulong *)(pcVar35 + 0x10) <= local_f8);
    pcVar23 = local_108 + -0x20;
    if (*(ulong *)(pcVar35 + 0x10) <= local_f8) {
      pcVar23 = param_3;
    }
  }
  else {
    uVar18 = 1;
    pcVar23 = param_3;
  }
  local_108 = local_108 + -0x20;
  uVar5 = *(undefined4 *)pcVar32;
  uVar6 = *(undefined4 *)(pcVar32 + 4);
  uVar7 = *(undefined4 *)(pcVar32 + 8);
  uVar8 = *(undefined4 *)(pcVar32 + 0xc);
  uVar12 = *(undefined8 *)(pcVar32 + 0x18);
  *(undefined8 *)(pcVar23 + local_e8 * 0x20 + 0x10) = *(undefined8 *)(pcVar32 + 0x10);
  *(undefined8 *)(pcVar23 + local_e8 * 0x20 + 0x10 + 8) = uVar12;
  pcVar23 = pcVar23 + local_e8 * 0x20;
  *(undefined4 *)pcVar23 = uVar5;
  *(undefined4 *)(pcVar23 + 4) = uVar6;
  *(undefined4 *)(pcVar23 + 8) = uVar7;
  *(undefined4 *)(pcVar23 + 0xc) = uVar8;
  pcVar32 = pcVar32 + 0x20;
  local_e8 = uVar18 + local_e8;
  goto LAB_002bf877;
LAB_002bfb32:
  pcVar35 = (char *)0x0;
  goto LAB_002bfae3;
LAB_002bfb90:
  lVar22 = local_e8 * 0x20;
  (*(code *)PTR_memcpy_00713ae8)(param_1,param_3,lVar22);
  param_2 = local_c8 - local_e8;
  if (param_2 == 0) {
    return;
  }
  local_a8 = param_1 + lVar22;
  if (local_c8 == local_e8 + 1) {
    uVar18 = 0;
  }
  else {
    param_1 = param_1 + lVar22 + 0x20;
    pcVar32 = param_3 + local_c8 * 0x20 + -0x20;
    uVar31 = 0;
    do {
      uVar12 = *(undefined8 *)pcVar32;
      uVar13 = *(undefined8 *)(pcVar32 + 8);
      uVar14 = *(undefined8 *)(pcVar32 + 0x18);
      *(undefined8 *)(param_1 + -0x10) = *(undefined8 *)(pcVar32 + 0x10);
      *(undefined8 *)(param_1 + -8) = uVar14;
      *(undefined8 *)(param_1 + -0x20) = uVar12;
      *(undefined8 *)(param_1 + -0x18) = uVar13;
      uVar18 = uVar31 + 2;
      lVar22 = (uVar31 ^ 0x7fffffffffffffe) * 0x20;
      pcVar35 = pcVar29 + lVar22;
      uVar5 = *(undefined4 *)(pcVar35 + 4);
      uVar6 = *(undefined4 *)(pcVar35 + 8);
      uVar7 = *(undefined4 *)(pcVar35 + 0xc);
      pcVar33 = pcVar29 + lVar22 + 0x10;
      uVar8 = *(undefined4 *)pcVar33;
      uVar9 = *(undefined4 *)(pcVar33 + 4);
      uVar10 = *(undefined4 *)(pcVar33 + 8);
      uVar11 = *(undefined4 *)(pcVar33 + 0xc);
      *(undefined4 *)param_1 = *(undefined4 *)pcVar35;
      *(undefined4 *)(param_1 + 4) = uVar5;
      *(undefined4 *)(param_1 + 8) = uVar6;
      *(undefined4 *)(param_1 + 0xc) = uVar7;
      *(undefined4 *)(param_1 + 0x10) = uVar8;
      *(undefined4 *)(param_1 + 0x14) = uVar9;
      *(undefined4 *)(param_1 + 0x18) = uVar10;
      *(undefined4 *)(param_1 + 0x1c) = uVar11;
      param_1 = param_1 + 0x40;
      pcVar32 = pcVar32 + -0x40;
      uVar31 = uVar18;
    } while ((param_2 & 0xfffffffffffffffe) != uVar18);
    if ((param_2 & 1) == 0) goto LAB_002bfc83;
  }
  pcVar32 = pcVar29 + ~uVar18 * 0x20;
  uVar5 = *(undefined4 *)pcVar32;
  uVar6 = *(undefined4 *)(pcVar32 + 4);
  uVar7 = *(undefined4 *)(pcVar32 + 8);
  uVar8 = *(undefined4 *)(pcVar32 + 0xc);
  pcVar29 = pcVar29 + ~uVar18 * 0x20 + 0x10;
  uVar9 = *(undefined4 *)(pcVar29 + 4);
  uVar10 = *(undefined4 *)(pcVar29 + 8);
  uVar11 = *(undefined4 *)(pcVar29 + 0xc);
  pcVar32 = local_a8 + uVar18 * 0x20 + 0x10;
  *(undefined4 *)pcVar32 = *(undefined4 *)pcVar29;
  *(undefined4 *)(pcVar32 + 4) = uVar9;
  *(undefined4 *)(pcVar32 + 8) = uVar10;
  *(undefined4 *)(pcVar32 + 0xc) = uVar11;
  pcVar29 = local_a8 + uVar18 * 0x20;
  *(undefined4 *)pcVar29 = uVar5;
  *(undefined4 *)(pcVar29 + 4) = uVar6;
  *(undefined4 *)(pcVar29 + 8) = uVar7;
  *(undefined4 *)(pcVar29 + 0xc) = uVar8;
LAB_002bfc83:
  if (local_c8 < local_e8) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a8a0(local_e8,local_c8,local_c8,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710a30);
  }
  param_6 = (char *)0x0;
  param_1 = local_a8;
  if (param_2 < 0x21) goto LAB_002bfcd8;
  goto LAB_002be803;
LAB_002c03c1:
  pcVar33 = (char *)0x0;
LAB_002bff17:
  if (pcVar33 == (char *)0x0) {
    pcVar33 = "";
  }
  if (*pcVar33 == '\x02') {
LAB_002bff30:
    if (*(long *)(pcVar33 + 8) != 0) goto LAB_002bff3b;
    uVar36 = *(ulong *)(pcVar33 + 0x10);
    pcVar33 = param_3 + lVar22 + -0x20;
    cVar2 = *pcVar33;
  }
  else {
LAB_002bff3b:
    uVar36 = 0;
    pcVar33 = param_3 + lVar22 + -0x20;
    cVar2 = *pcVar33;
  }
  if ((cVar2 == '\x05') && (lVar22 = *(long *)(pcVar35 + -0x18), lVar22 != 0)) {
    lVar27 = *(long *)(pcVar35 + -0x10);
    do {
      uVar3 = *(ushort *)(lVar22 + 0x272);
      lVar30 = (ulong)((uint)uVar3 * 8) * 3;
      uVar19 = 0xffffffffffffffff;
      lVar28 = lVar22 + 0x168;
      do {
        uVar20 = (ulong)uVar3;
        if (lVar30 == 0) goto joined_r0x002c001d;
        uVar20 = *(ulong *)(lVar28 + 0x10);
        lVar26 = uVar20 - 10;
        if (9 < uVar20) {
          uVar20 = 10;
        }
        iVar15 = (*(code *)PTR_memcmp_00713af0)("slot_index",*(undefined8 *)(lVar28 + 8),uVar20);
        lVar26 = -lVar26;
        if (iVar15 != 0) {
          lVar26 = (long)iVar15;
        }
        uVar19 = uVar19 + 1;
        lVar30 = lVar30 + -0x18;
        lVar28 = lVar28 + 0x18;
      } while ((char)((0 < lVar26) - (lVar26 < 0)) == '\x01');
      uVar20 = uVar19;
      if (0 < lVar26 == lVar26 < 0) {
        pcVar23 = (char *)(lVar22 + uVar19 * 0x20);
        goto LAB_002c003b;
      }
joined_r0x002c001d:
      if (lVar27 == 0) goto LAB_002c03c9;
      lVar27 = lVar27 + -1;
      lVar22 = *(long *)(lVar22 + 0x278 + uVar20 * 8);
    } while( true );
  }
  pcVar23 = "";
  cVar2 = DAT_0016e7a0;
  goto joined_r0x002c005b;
LAB_002c03c9:
  pcVar23 = (char *)0x0;
LAB_002c003b:
  if (pcVar23 == (char *)0x0) {
    pcVar23 = "";
  }
  cVar2 = *pcVar23;
joined_r0x002c005b:
  if (((cVar2 == '\x02') && (*(long *)(pcVar23 + 8) == 0)) && (uVar36 < *(ulong *)(pcVar23 + 0x10)))
  {
    local_68 = *(undefined4 *)(pcVar35 + 1);
    uStack_64._3_1_ = (undefined1)((uint)uStack_64 >> 0x18);
    uStack_64._0_3_ = (undefined3)((uint)*(undefined4 *)(pcVar35 + 4) >> 8);
    lVar22 = *(long *)(pcVar35 + 8);
    lVar27 = *(long *)(pcVar35 + 0x10);
    local_48 = *(char **)(pcVar35 + 0x10);
    uStack_40 = *(undefined8 *)(pcVar35 + 0x18);
LAB_002c0100:
    pcVar23 = pcVar33;
    uVar5 = *(undefined4 *)pcVar23;
    uVar6 = *(undefined4 *)(pcVar23 + 4);
    uVar7 = *(undefined4 *)(pcVar23 + 8);
    uVar8 = *(undefined4 *)(pcVar23 + 0xc);
    uVar12 = *(undefined8 *)(pcVar23 + 0x18);
    *(undefined8 *)(pcVar35 + 0x10) = *(undefined8 *)(pcVar23 + 0x10);
    *(undefined8 *)(pcVar35 + 0x18) = uVar12;
    *(undefined4 *)pcVar35 = uVar5;
    *(undefined4 *)(pcVar35 + 4) = uVar6;
    *(undefined4 *)(pcVar35 + 8) = uVar7;
    *(undefined4 *)(pcVar35 + 0xc) = uVar8;
    if (pcVar23 != param_3) {
      if (lVar22 != 0 && cVar1 == '\x05') {
        lVar28 = lVar27;
        lVar30 = lVar22;
        do {
          uVar3 = *(ushort *)(lVar30 + 0x272);
          lVar26 = (ulong)((uint)uVar3 * 8) * 3;
          uVar36 = 0xffffffffffffffff;
          lVar16 = lVar30 + 0x168;
          do {
            uVar19 = (ulong)uVar3;
            if (lVar26 == 0) goto joined_r0x002c01f9;
            uVar19 = *(ulong *)(lVar16 + 0x10);
            lVar24 = uVar19 - 10;
            if (9 < uVar19) {
              uVar19 = 10;
            }
            iVar15 = (*(code *)PTR_memcmp_00713af0)("slot_index",*(undefined8 *)(lVar16 + 8),uVar19)
            ;
            lVar24 = -lVar24;
            if (iVar15 != 0) {
              lVar24 = (long)iVar15;
            }
            uVar36 = uVar36 + 1;
            lVar26 = lVar26 + -0x18;
            lVar16 = lVar16 + 0x18;
          } while ((char)((0 < lVar24) - (lVar24 < 0)) == '\x01');
          uVar19 = uVar36;
          if (0 < lVar24 == lVar24 < 0) {
            pcVar35 = (char *)(lVar30 + uVar36 * 0x20);
            goto LAB_002c0217;
          }
joined_r0x002c01f9:
          if (lVar28 == 0) goto LAB_002c03b1;
          lVar28 = lVar28 + -1;
          lVar30 = *(long *)(lVar30 + 0x278 + uVar19 * 8);
        } while( true );
      }
      pcVar35 = "";
      cVar2 = DAT_0016e7a0;
      goto joined_r0x002c0232;
    }
    pcVar23 = param_3;
    goto LAB_002bfd80;
  }
LAB_002bfdc0:
  uVar21 = uVar21 + 1;
  if (uVar21 == uVar31) goto LAB_002c03d0;
  goto LAB_002bfdd3;
LAB_002c03b1:
  pcVar35 = (char *)0x0;
LAB_002c0217:
  if (pcVar35 == (char *)0x0) {
    pcVar35 = "";
  }
  cVar2 = *pcVar35;
joined_r0x002c0232:
  if ((cVar2 == '\x02') && (*(long *)(pcVar35 + 8) == 0)) {
    uVar36 = *(ulong *)(pcVar35 + 0x10);
    cVar2 = pcVar23[-0x20];
  }
  else {
    uVar36 = 0;
    cVar2 = pcVar23[-0x20];
  }
  if ((cVar2 == '\x05') && (lVar30 = *(long *)(pcVar23 + -0x18), lVar30 != 0)) {
    lVar28 = *(long *)(pcVar23 + -0x10);
    do {
      uVar3 = *(ushort *)(lVar30 + 0x272);
      lVar26 = (ulong)((uint)uVar3 * 8) * 3;
      uVar19 = 0xffffffffffffffff;
      lVar16 = lVar30 + 0x168;
      do {
        uVar20 = (ulong)uVar3;
        if (lVar26 == 0) goto joined_r0x002c031d;
        uVar20 = *(ulong *)(lVar16 + 0x10);
        lVar24 = uVar20 - 10;
        if (9 < uVar20) {
          uVar20 = 10;
        }
        iVar15 = (*(code *)PTR_memcmp_00713af0)("slot_index",*(undefined8 *)(lVar16 + 8),uVar20);
        lVar24 = -lVar24;
        if (iVar15 != 0) {
          lVar24 = (long)iVar15;
        }
        uVar19 = uVar19 + 1;
        lVar26 = lVar26 + -0x18;
        lVar16 = lVar16 + 0x18;
      } while ((char)((0 < lVar24) - (lVar24 < 0)) == '\x01');
      uVar20 = uVar19;
      if (0 < lVar24 == lVar24 < 0) {
        pcVar34 = (char *)(lVar30 + uVar19 * 0x20);
        goto LAB_002c033b;
      }
joined_r0x002c031d:
      if (lVar28 == 0) goto LAB_002c03b9;
      lVar28 = lVar28 + -1;
      lVar30 = *(long *)(lVar30 + 0x278 + uVar20 * 8);
    } while( true );
  }
  pcVar34 = "";
  cVar2 = DAT_0016e7a0;
joined_r0x002c035c:
  if (cVar2 != '\x02') goto LAB_002bfd80;
  if (*(long *)(pcVar34 + 8) != 0) goto LAB_002bfd80;
  pcVar35 = pcVar23;
  pcVar33 = pcVar23 + -0x20;
  if (*(ulong *)(pcVar34 + 0x10) <= uVar36) goto LAB_002bfd80;
  goto LAB_002c0100;
LAB_002c03b9:
  pcVar34 = (char *)0x0;
LAB_002c033b:
  if (pcVar34 == (char *)0x0) {
    pcVar34 = "";
  }
  cVar2 = *pcVar34;
  goto joined_r0x002c035c;
LAB_002bfd80:
  *pcVar23 = cVar1;
  *(undefined4 *)(pcVar23 + 1) = local_68;
  *(uint *)(pcVar23 + 4) = CONCAT31((undefined3)uStack_64,local_68._3_1_);
  *(long *)(pcVar23 + 8) = lVar22;
  *(undefined4 *)(pcVar23 + 0x10) = (undefined4)local_48;
  *(undefined4 *)(pcVar23 + 0x14) = local_48._4_4_;
  *(undefined4 *)(pcVar23 + 0x18) = (undefined4)uStack_40;
  *(undefined4 *)(pcVar23 + 0x1c) = uStack_40._4_4_;
  goto LAB_002bfdc0;
LAB_002c0a45:
  pcVar33 = (char *)0x0;
LAB_002c059c:
  if (pcVar33 == (char *)0x0) {
    pcVar33 = "";
  }
  if (*pcVar33 == '\x02') {
LAB_002c05b5:
    if (*(long *)(pcVar33 + 8) != 0) goto LAB_002c05c0;
    uVar21 = *(ulong *)(pcVar33 + 0x10);
    pcVar33 = pcVar32 + lVar22 + -0x20;
    cVar2 = *pcVar33;
  }
  else {
LAB_002c05c0:
    uVar21 = 0;
    pcVar33 = pcVar32 + lVar22 + -0x20;
    cVar2 = *pcVar33;
  }
  if ((cVar2 == '\x05') && (lVar22 = *(long *)(pcVar35 + -0x18), lVar22 != 0)) {
    lVar27 = *(long *)(pcVar35 + -0x10);
    do {
      uVar3 = *(ushort *)(lVar22 + 0x272);
      lVar30 = (ulong)((uint)uVar3 * 8) * 3;
      uVar36 = 0xffffffffffffffff;
      lVar28 = lVar22 + 0x168;
      do {
        uVar19 = (ulong)uVar3;
        if (lVar30 == 0) goto joined_r0x002c069d;
        uVar19 = *(ulong *)(lVar28 + 0x10);
        lVar26 = uVar19 - 10;
        if (9 < uVar19) {
          uVar19 = 10;
        }
        iVar15 = (*(code *)PTR_memcmp_00713af0)("slot_index",*(undefined8 *)(lVar28 + 8),uVar19);
        lVar26 = -lVar26;
        if (iVar15 != 0) {
          lVar26 = (long)iVar15;
        }
        uVar36 = uVar36 + 1;
        lVar30 = lVar30 + -0x18;
        lVar28 = lVar28 + 0x18;
      } while ((char)((0 < lVar26) - (lVar26 < 0)) == '\x01');
      uVar19 = uVar36;
      if (0 < lVar26 == lVar26 < 0) {
        pcVar23 = (char *)(lVar22 + uVar36 * 0x20);
        goto LAB_002c06c0;
      }
joined_r0x002c069d:
      if (lVar27 == 0) goto LAB_002c0a4d;
      lVar27 = lVar27 + -1;
      lVar22 = *(long *)(lVar22 + 0x278 + uVar19 * 8);
    } while( true );
  }
  pcVar23 = "";
  cVar2 = DAT_0016e7a0;
  goto joined_r0x002c06e1;
LAB_002c0a4d:
  pcVar23 = (char *)0x0;
LAB_002c06c0:
  if (pcVar23 == (char *)0x0) {
    pcVar23 = "";
  }
  cVar2 = *pcVar23;
joined_r0x002c06e1:
  if (((cVar2 == '\x02') && (*(long *)(pcVar23 + 8) == 0)) && (uVar21 < *(ulong *)(pcVar23 + 0x10)))
  {
    local_68 = *(undefined4 *)(pcVar35 + 1);
    uStack_64._3_1_ = (undefined1)((uint)uStack_64 >> 0x18);
    uStack_64._0_3_ = (undefined3)((uint)*(undefined4 *)(pcVar35 + 4) >> 8);
    lVar22 = *(long *)(pcVar35 + 8);
    lVar27 = *(long *)(pcVar35 + 0x10);
    uVar12 = *(undefined8 *)(pcVar35 + 0x10);
    uVar13 = *(undefined8 *)(pcVar35 + 0x18);
LAB_002c0780:
    pcVar23 = pcVar33;
    uVar5 = *(undefined4 *)pcVar23;
    uVar6 = *(undefined4 *)(pcVar23 + 4);
    uVar7 = *(undefined4 *)(pcVar23 + 8);
    uVar8 = *(undefined4 *)(pcVar23 + 0xc);
    uVar14 = *(undefined8 *)(pcVar23 + 0x18);
    *(undefined8 *)(pcVar35 + 0x10) = *(undefined8 *)(pcVar23 + 0x10);
    *(undefined8 *)(pcVar35 + 0x18) = uVar14;
    *(undefined4 *)pcVar35 = uVar5;
    *(undefined4 *)(pcVar35 + 4) = uVar6;
    *(undefined4 *)(pcVar35 + 8) = uVar7;
    *(undefined4 *)(pcVar35 + 0xc) = uVar8;
    if (pcVar23 != pcVar32) {
      if (lVar22 != 0 && cVar1 == '\x05') {
        lVar30 = lVar22;
        lVar28 = lVar27;
        do {
          uVar3 = *(ushort *)(lVar30 + 0x272);
          lVar26 = (ulong)((uint)uVar3 * 8) * 3;
          uVar21 = 0xffffffffffffffff;
          lVar16 = lVar30 + 0x168;
          do {
            uVar36 = (ulong)uVar3;
            if (lVar26 == 0) goto joined_r0x002c0879;
            uVar36 = *(ulong *)(lVar16 + 0x10);
            lVar24 = uVar36 - 10;
            if (9 < uVar36) {
              uVar36 = 10;
            }
            iVar15 = (*(code *)PTR_memcmp_00713af0)("slot_index",*(undefined8 *)(lVar16 + 8),uVar36)
            ;
            lVar24 = -lVar24;
            if (iVar15 != 0) {
              lVar24 = (long)iVar15;
            }
            uVar21 = uVar21 + 1;
            lVar26 = lVar26 + -0x18;
            lVar16 = lVar16 + 0x18;
          } while ((char)((0 < lVar24) - (lVar24 < 0)) == '\x01');
          uVar36 = uVar21;
          if (0 < lVar24 == lVar24 < 0) {
            pcVar35 = (char *)(lVar30 + uVar21 * 0x20);
            goto LAB_002c0897;
          }
joined_r0x002c0879:
          if (lVar28 == 0) goto LAB_002c0a31;
          lVar28 = lVar28 + -1;
          lVar30 = *(long *)(lVar30 + 0x278 + uVar36 * 8);
        } while( true );
      }
      pcVar35 = "";
      cVar2 = DAT_0016e7a0;
      goto joined_r0x002c08b1;
    }
    pcVar23 = pcVar32;
    goto LAB_002c03f3;
  }
LAB_002c0430:
  uVar18 = uVar18 + 1;
  if (uVar18 == param_2 - uVar31) goto LAB_002c0a59;
  goto LAB_002c0443;
LAB_002c0a31:
  pcVar35 = (char *)0x0;
LAB_002c0897:
  if (pcVar35 == (char *)0x0) {
    pcVar35 = "";
  }
  cVar2 = *pcVar35;
joined_r0x002c08b1:
  if ((cVar2 == '\x02') && (*(long *)(pcVar35 + 8) == 0)) {
    uVar21 = *(ulong *)(pcVar35 + 0x10);
    cVar2 = pcVar23[-0x20];
  }
  else {
    uVar21 = 0;
    cVar2 = pcVar23[-0x20];
  }
  if ((cVar2 == '\x05') && (lVar30 = *(long *)(pcVar23 + -0x18), lVar30 != 0)) {
    lVar28 = *(long *)(pcVar23 + -0x10);
    do {
      uVar3 = *(ushort *)(lVar30 + 0x272);
      lVar26 = (ulong)((uint)uVar3 * 8) * 3;
      uVar36 = 0xffffffffffffffff;
      lVar16 = lVar30 + 0x168;
      do {
        uVar19 = (ulong)uVar3;
        if (lVar26 == 0) goto joined_r0x002c099d;
        uVar19 = *(ulong *)(lVar16 + 0x10);
        lVar24 = uVar19 - 10;
        if (9 < uVar19) {
          uVar19 = 10;
        }
        iVar15 = (*(code *)PTR_memcmp_00713af0)("slot_index",*(undefined8 *)(lVar16 + 8),uVar19);
        lVar24 = -lVar24;
        if (iVar15 != 0) {
          lVar24 = (long)iVar15;
        }
        uVar36 = uVar36 + 1;
        lVar26 = lVar26 + -0x18;
        lVar16 = lVar16 + 0x18;
      } while ((char)((0 < lVar24) - (lVar24 < 0)) == '\x01');
      uVar19 = uVar36;
      if (0 < lVar24 == lVar24 < 0) {
        pcVar34 = (char *)(lVar30 + uVar36 * 0x20);
        goto LAB_002c09c0;
      }
joined_r0x002c099d:
      if (lVar28 == 0) goto LAB_002c0a38;
      lVar28 = lVar28 + -1;
      lVar30 = *(long *)(lVar30 + 0x278 + uVar19 * 8);
    } while( true );
  }
  pcVar34 = "";
  cVar2 = DAT_0016e7a0;
joined_r0x002c09e1:
  if (cVar2 != '\x02') goto LAB_002c03f3;
  if (*(long *)(pcVar34 + 8) != 0) goto LAB_002c03f3;
  pcVar35 = pcVar23;
  pcVar33 = pcVar23 + -0x20;
  if (*(ulong *)(pcVar34 + 0x10) <= uVar21) goto LAB_002c03f3;
  goto LAB_002c0780;
LAB_002c0a38:
  pcVar34 = (char *)0x0;
LAB_002c09c0:
  if (pcVar34 == (char *)0x0) {
    pcVar34 = "";
  }
  cVar2 = *pcVar34;
  goto joined_r0x002c09e1;
LAB_002c03f3:
  *pcVar23 = cVar1;
  *(undefined4 *)(pcVar23 + 1) = local_68;
  *(uint *)(pcVar23 + 4) = CONCAT31((undefined3)uStack_64,local_68._3_1_);
  *(long *)(pcVar23 + 8) = lVar22;
  local_88 = (undefined4)uVar12;
  uStack_84 = (undefined4)((ulong)uVar12 >> 0x20);
  uStack_80 = (undefined4)uVar13;
  uStack_7c = (undefined4)((ulong)uVar13 >> 0x20);
  *(undefined4 *)(pcVar23 + 0x10) = local_88;
  *(undefined4 *)(pcVar23 + 0x14) = uStack_84;
  *(undefined4 *)(pcVar23 + 0x18) = uStack_80;
  *(undefined4 *)(pcVar23 + 0x1c) = uStack_7c;
  goto LAB_002c0430;
LAB_002c1039:
  pcVar34 = (char *)0x0;
LAB_002c0c01:
  if (pcVar34 == (char *)0x0) {
    pcVar34 = "";
  }
  if ((*pcVar34 == '\x02') && (*(long *)(pcVar34 + 8) == 0)) {
    uVar21 = *(ulong *)(pcVar34 + 0x10);
    cVar1 = *param_3;
  }
  else {
    uVar21 = 0;
    cVar1 = *param_3;
  }
  if ((cVar1 == '\x05') && (lVar22 = *(long *)(param_3 + 8), lVar22 != 0)) {
    lVar27 = *(long *)(param_3 + 0x10);
    do {
      uVar3 = *(ushort *)(lVar22 + 0x272);
      lVar30 = (ulong)((uint)uVar3 * 8) * 3;
      uVar36 = 0xffffffffffffffff;
      lVar28 = lVar22 + 0x168;
      do {
        uVar19 = (ulong)uVar3;
        if (lVar30 == 0) goto joined_r0x002c0ce9;
        uVar19 = *(ulong *)(lVar28 + 0x10);
        lVar26 = uVar19 - 10;
        if (9 < uVar19) {
          uVar19 = 10;
        }
        iVar15 = (*(code *)PTR_memcmp_00713af0)("slot_index",*(undefined8 *)(lVar28 + 8),uVar19);
        lVar26 = -lVar26;
        if (iVar15 != 0) {
          lVar26 = (long)iVar15;
        }
        uVar36 = uVar36 + 1;
        lVar30 = lVar30 + -0x18;
        lVar28 = lVar28 + 0x18;
      } while ((char)((0 < lVar26) - (lVar26 < 0)) == '\x01');
      uVar19 = uVar36;
      if (0 < lVar26 == lVar26 < 0) {
        pcVar34 = (char *)(lVar22 + uVar36 * 0x20);
        goto LAB_002c0d33;
      }
joined_r0x002c0ce9:
      if (lVar27 == 0) goto LAB_002c1041;
      lVar27 = lVar27 + -1;
      lVar22 = *(long *)(lVar22 + 0x278 + uVar19 * 8);
    } while( true );
  }
  pcVar34 = (char *)0x0;
LAB_002c0d33:
  if (pcVar34 == (char *)0x0) {
    pcVar34 = "";
  }
  pcVar17 = param_3;
  if ((*pcVar34 == '\x02') && (*(long *)(pcVar34 + 8) == 0)) {
    uVar25 = (uint)(uVar21 < *(ulong *)(pcVar34 + 0x10));
    if (uVar21 < *(ulong *)(pcVar34 + 0x10)) {
      pcVar17 = pcVar32;
    }
  }
  else {
    uVar25 = 0;
  }
  uVar5 = *(undefined4 *)pcVar17;
  uVar6 = *(undefined4 *)(pcVar17 + 4);
  uVar7 = *(undefined4 *)(pcVar17 + 8);
  uVar8 = *(undefined4 *)(pcVar17 + 0xc);
  uVar12 = *(undefined8 *)(pcVar17 + 0x18);
  *(undefined8 *)(local_e0 + 0x10) = *(undefined8 *)(pcVar17 + 0x10);
  *(undefined8 *)(local_e0 + 0x18) = uVar12;
  *(undefined4 *)local_e0 = uVar5;
  *(undefined4 *)(local_e0 + 4) = uVar6;
  *(undefined4 *)(local_e0 + 8) = uVar7;
  *(undefined4 *)(local_e0 + 0xc) = uVar8;
  if ((*pcVar23 == '\x05') && (lVar22 = *(long *)(pcVar35 + -0x18), lVar22 != 0)) {
    lVar27 = *(long *)(pcVar35 + -0x10);
    do {
      uVar3 = *(ushort *)(lVar22 + 0x272);
      lVar30 = (ulong)((uint)uVar3 * 8) * 3;
      uVar21 = 0xffffffffffffffff;
      lVar28 = lVar22 + 0x168;
      do {
        uVar36 = (ulong)uVar3;
        if (lVar30 == 0) goto joined_r0x002c0e49;
        uVar36 = *(ulong *)(lVar28 + 0x10);
        lVar26 = uVar36 - 10;
        if (9 < uVar36) {
          uVar36 = 10;
        }
        iVar15 = (*(code *)PTR_memcmp_00713af0)("slot_index",*(undefined8 *)(lVar28 + 8),uVar36);
        lVar26 = -lVar26;
        if (iVar15 != 0) {
          lVar26 = (long)iVar15;
        }
        uVar21 = uVar21 + 1;
        lVar30 = lVar30 + -0x18;
        lVar28 = lVar28 + 0x18;
      } while ((char)((0 < lVar26) - (lVar26 < 0)) == '\x01');
      uVar36 = uVar21;
      if (0 < lVar26 == lVar26 < 0) {
        pcVar35 = (char *)(lVar22 + uVar21 * 0x20);
        goto LAB_002c0e98;
      }
joined_r0x002c0e49:
      if (lVar27 == 0) goto LAB_002c1049;
      lVar27 = lVar27 + -1;
      lVar22 = *(long *)(lVar22 + 0x278 + uVar36 * 8);
    } while( true );
  }
  pcVar35 = (char *)0x0;
LAB_002c0e98:
  if (pcVar35 == (char *)0x0) {
    pcVar35 = "";
  }
  if ((*pcVar35 == '\x02') && (*(long *)(pcVar35 + 8) == 0)) {
    uVar21 = *(ulong *)(pcVar35 + 0x10);
    cVar1 = *pcVar29;
  }
  else {
    uVar21 = 0;
    cVar1 = *pcVar29;
  }
  if ((cVar1 == '\x05') && (lVar22 = *(long *)(pcVar29 + 8), lVar22 != 0)) {
    lVar27 = *(long *)(pcVar29 + 0x10);
    do {
      uVar3 = *(ushort *)(lVar22 + 0x272);
      lVar30 = (ulong)((uint)uVar3 * 8) * 3;
      uVar36 = 0xffffffffffffffff;
      lVar28 = lVar22 + 0x168;
      do {
        uVar19 = (ulong)uVar3;
        if (lVar30 == 0) goto joined_r0x002c0f89;
        uVar19 = *(ulong *)(lVar28 + 0x10);
        lVar26 = uVar19 - 10;
        if (9 < uVar19) {
          uVar19 = 10;
        }
        iVar15 = (*(code *)PTR_memcmp_00713af0)("slot_index",*(undefined8 *)(lVar28 + 8),uVar19);
        lVar26 = -lVar26;
        if (iVar15 != 0) {
          lVar26 = (long)iVar15;
        }
        uVar36 = uVar36 + 1;
        lVar30 = lVar30 + -0x18;
        lVar28 = lVar28 + 0x18;
      } while ((char)((0 < lVar26) - (lVar26 < 0)) == '\x01');
      uVar19 = uVar36;
      if (0 < lVar26 == lVar26 < 0) {
        pcVar35 = (char *)(lVar22 + uVar36 * 0x20);
        goto LAB_002c1003;
      }
joined_r0x002c0f89:
      if (lVar27 == 0) goto LAB_002c1051;
      lVar27 = lVar27 + -1;
      lVar22 = *(long *)(lVar22 + 0x278 + uVar19 * 8);
    } while( true );
  }
  pcVar35 = (char *)0x0;
LAB_002c1003:
  if (pcVar35 == (char *)0x0) {
    pcVar35 = "";
  }
  pcVar34 = pcVar23;
  if ((*pcVar35 == '\x02') && (*(long *)(pcVar35 + 8) == 0)) {
    bVar38 = uVar21 < *(ulong *)(pcVar35 + 0x10);
    if (bVar38) {
      pcVar34 = pcVar29;
    }
  }
  else {
    bVar38 = false;
  }
  uVar18 = uVar18 + 1;
  pcVar32 = pcVar32 + (uVar25 << 5);
  param_3 = param_3 + ((uVar25 ^ 1) << 5);
  uVar5 = *(undefined4 *)pcVar34;
  uVar6 = *(undefined4 *)(pcVar34 + 4);
  uVar7 = *(undefined4 *)(pcVar34 + 8);
  uVar8 = *(undefined4 *)(pcVar34 + 0xc);
  uVar9 = *(undefined4 *)(pcVar34 + 0x14);
  uVar10 = *(undefined4 *)(pcVar34 + 0x18);
  uVar11 = *(undefined4 *)(pcVar34 + 0x1c);
  *(undefined4 *)(pcVar33 + -0x10) = *(undefined4 *)(pcVar34 + 0x10);
  *(undefined4 *)(pcVar33 + -0xc) = uVar9;
  *(undefined4 *)(pcVar33 + -8) = uVar10;
  *(undefined4 *)(pcVar33 + -4) = uVar11;
  *(undefined4 *)(pcVar33 + -0x20) = uVar5;
  *(undefined4 *)(pcVar33 + -0x1c) = uVar6;
  *(undefined4 *)(pcVar33 + -0x18) = uVar7;
  *(undefined4 *)(pcVar33 + -0x14) = uVar8;
  pcVar35 = pcVar23 + (ulong)bVar38 * 0x20;
  pcVar29 = pcVar29 + (ulong)bVar38 * -0x20;
  pcVar33 = pcVar33 + -0x20;
  pcVar23 = local_e0 + 0x20;
  if (uVar18 == uVar31) {
    if ((param_2 & 1) != 0) {
      bVar38 = param_3 < pcVar29 + 0x20;
      pcVar33 = pcVar32;
      if (bVar38) {
        pcVar33 = param_3;
      }
      uVar5 = *(undefined4 *)pcVar33;
      uVar6 = *(undefined4 *)(pcVar33 + 4);
      uVar7 = *(undefined4 *)(pcVar33 + 8);
      uVar8 = *(undefined4 *)(pcVar33 + 0xc);
      uVar9 = *(undefined4 *)(pcVar33 + 0x14);
      uVar10 = *(undefined4 *)(pcVar33 + 0x18);
      uVar11 = *(undefined4 *)(pcVar33 + 0x1c);
      *(undefined4 *)(local_e0 + 0x30) = *(undefined4 *)(pcVar33 + 0x10);
      *(undefined4 *)(local_e0 + 0x34) = uVar9;
      *(undefined4 *)(local_e0 + 0x38) = uVar10;
      *(undefined4 *)(local_e0 + 0x3c) = uVar11;
      *(undefined4 *)(local_e0 + 0x20) = uVar5;
      *(undefined4 *)(local_e0 + 0x24) = uVar6;
      *(undefined4 *)(local_e0 + 0x28) = uVar7;
      *(undefined4 *)(local_e0 + 0x2c) = uVar8;
      param_3 = param_3 + (ulong)bVar38 * 0x20;
      pcVar32 = pcVar32 + (ulong)!bVar38 * 0x20;
    }
    if ((param_3 != pcVar29 + 0x20) || (pcVar32 != pcVar35)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002c10cc to 002c10d0 has its CatchHandler @ 002c10fa */
      FUN_0065cd70();
    }
    return;
  }
  goto LAB_002c0aef;
LAB_002c1041:
  pcVar34 = (char *)0x0;
  goto LAB_002c0d33;
LAB_002c1049:
  pcVar35 = (char *)0x0;
  goto LAB_002c0e98;
LAB_002c1051:
  pcVar35 = (char *)0x0;
  goto LAB_002c1003;
}

