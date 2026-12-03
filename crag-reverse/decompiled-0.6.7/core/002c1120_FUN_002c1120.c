// FUN_002c1120

/* WARNING: Type propagation algorithm not settling */

void FUN_002c1120(char *param_1,ulong param_2,char *param_3,ulong param_4,int param_5,char *param_6)

{
  char cVar1;
  char cVar2;
  char cVar3;
  ushort uVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  int iVar16;
  ulong uVar17;
  long lVar18;
  char *pcVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  long lVar24;
  uint uVar25;
  char *pcVar26;
  char *pcVar27;
  ulong uVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  ulong uVar33;
  char *pcVar34;
  char *pcVar35;
  char *pcVar36;
  char *pcVar37;
  bool bVar38;
  bool bVar39;
  ulong local_f0;
  char *local_e8;
  ulong local_e0;
  char *local_d0;
  char *local_c8;
  ulong local_c0;
  char *local_98;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  char *local_38;
  
  if (0x20 < param_2) {
LAB_002c1166:
    local_38 = param_1 + 0x20;
    local_c0 = param_2;
LAB_002c1190:
    if (param_5 == 0) {
      FUN_002b7570(param_1,local_c0,param_3,param_4,1);
      return;
    }
    pcVar34 = param_1 + (local_c0 >> 3) * 0x80;
    pcVar26 = param_1 + (local_c0 >> 3) * 0xe0;
    if (local_c0 < 0x40) {
      cVar3 = *pcVar34;
      if ((cVar3 == '\x05') && (lVar21 = *(long *)(pcVar34 + 8), lVar21 != 0)) {
        lVar29 = *(long *)(pcVar34 + 0x10);
        do {
          uVar4 = *(ushort *)(lVar21 + 0x272);
          lVar24 = (ulong)((uint)uVar4 * 8) * 3;
          uVar33 = 0xffffffffffffffff;
          lVar30 = lVar21 + 0x168;
          do {
            uVar20 = (ulong)uVar4;
            if (lVar24 == 0) goto joined_r0x002c129e;
            uVar20 = *(ulong *)(lVar30 + 0x10);
            lVar31 = uVar20 - 0xc;
            if (0xb < uVar20) {
              uVar20 = 0xc;
            }
            iVar16 = (*(code *)PTR_memcmp_00713af0)
                               ("last_used_ms",*(undefined8 *)(lVar30 + 8),uVar20);
            lVar31 = -lVar31;
            if (iVar16 != 0) {
              lVar31 = (long)iVar16;
            }
            uVar33 = uVar33 + 1;
            lVar24 = lVar24 + -0x18;
            lVar30 = lVar30 + 0x18;
          } while ((char)((0 < lVar31) - (lVar31 < 0)) == '\x01');
          uVar20 = uVar33;
          if (0 < lVar31 == lVar31 < 0) {
            pcVar36 = (char *)(lVar21 + uVar33 * 0x20);
            goto LAB_002c12e6;
          }
joined_r0x002c129e:
          if (lVar29 == 0) goto LAB_002c2157;
          lVar29 = lVar29 + -1;
          lVar21 = *(long *)(lVar21 + 0x278 + uVar20 * 8);
        } while( true );
      }
      pcVar36 = (char *)0x0;
      goto LAB_002c12e6;
    }
    pcVar35 = (char *)FUN_002af570(param_1);
    goto LAB_002c19d0;
  }
  local_98 = param_1;
LAB_002c269c:
  if (param_2 < 2) {
    return;
  }
  uVar33 = param_2 >> 1;
  pcVar26 = local_98 + uVar33 * 0x20;
  pcVar34 = param_3 + uVar33 * 0x20;
  if (param_2 < 8) {
    uVar13 = *(undefined8 *)local_98;
    uVar14 = *(undefined8 *)(local_98 + 8);
    uVar15 = *(undefined8 *)(local_98 + 0x18);
    *(undefined8 *)(param_3 + 0x10) = *(undefined8 *)(local_98 + 0x10);
    *(undefined8 *)(param_3 + 0x18) = uVar15;
    *(undefined8 *)param_3 = uVar13;
    *(undefined8 *)(param_3 + 8) = uVar14;
    uVar6 = *(undefined4 *)pcVar26;
    uVar7 = *(undefined4 *)(pcVar26 + 4);
    uVar8 = *(undefined4 *)(pcVar26 + 8);
    uVar9 = *(undefined4 *)(pcVar26 + 0xc);
    uVar13 = *(undefined8 *)(pcVar26 + 0x18);
    *(undefined8 *)(pcVar34 + 0x10) = *(undefined8 *)(pcVar26 + 0x10);
    *(undefined8 *)(pcVar34 + 0x18) = uVar13;
    *(undefined4 *)pcVar34 = uVar6;
    *(undefined4 *)(pcVar34 + 4) = uVar7;
    *(undefined4 *)(pcVar34 + 8) = uVar8;
    *(undefined4 *)(pcVar34 + 0xc) = uVar9;
    uVar20 = 1;
  }
  else {
    FUN_002b1a10(local_98,param_3);
    FUN_002b1a10(pcVar26,pcVar34);
    uVar20 = 4;
  }
  if (uVar20 < uVar33) {
    uVar17 = uVar20;
LAB_002c2793:
    lVar21 = uVar17 * 0x20;
    pcVar36 = param_3 + lVar21;
    pcVar35 = local_98 + lVar21;
    uVar6 = *(undefined4 *)pcVar35;
    uVar7 = *(undefined4 *)(pcVar35 + 4);
    uVar8 = *(undefined4 *)(pcVar35 + 8);
    uVar9 = *(undefined4 *)(pcVar35 + 0xc);
    uVar13 = *(undefined8 *)(local_98 + lVar21 + 0x10 + 8);
    *(undefined8 *)(param_3 + lVar21 + 0x10) = *(undefined8 *)(local_98 + lVar21 + 0x10);
    *(undefined8 *)(param_3 + lVar21 + 0x10 + 8) = uVar13;
    pcVar35 = param_3 + lVar21;
    *(undefined4 *)pcVar35 = uVar6;
    *(undefined4 *)(pcVar35 + 4) = uVar7;
    *(undefined4 *)(pcVar35 + 8) = uVar8;
    *(undefined4 *)(pcVar35 + 0xc) = uVar9;
    if ((param_3[lVar21 + -0x20] == '\x05') && (lVar21 = *(long *)(pcVar36 + -0x18), lVar21 != 0)) {
      lVar29 = *(long *)(pcVar36 + -0x10);
      do {
        uVar4 = *(ushort *)(lVar21 + 0x272);
        lVar24 = (ulong)((uint)uVar4 * 8) * 3;
        uVar28 = 0xffffffffffffffff;
        lVar30 = lVar21 + 0x168;
        do {
          uVar22 = (ulong)uVar4;
          if (lVar24 == 0) goto joined_r0x002c288e;
          uVar22 = *(ulong *)(lVar30 + 0x10);
          lVar31 = uVar22 - 0xc;
          if (0xb < uVar22) {
            uVar22 = 0xc;
          }
          iVar16 = (*(code *)PTR_memcmp_00713af0)("last_used_ms",*(undefined8 *)(lVar30 + 8),uVar22)
          ;
          lVar31 = -lVar31;
          if (iVar16 != 0) {
            lVar31 = (long)iVar16;
          }
          uVar28 = uVar28 + 1;
          lVar24 = lVar24 + -0x18;
          lVar30 = lVar30 + 0x18;
        } while ((char)((0 < lVar31) - (lVar31 < 0)) == '\x01');
        uVar22 = uVar28;
        if (0 < lVar31 == lVar31 < 0) {
          pcVar35 = (char *)(lVar21 + uVar28 * 0x20);
          goto LAB_002c28d7;
        }
joined_r0x002c288e:
        if (lVar29 == 0) goto LAB_002c2da1;
        lVar29 = lVar29 + -1;
        lVar21 = *(long *)(lVar21 + 0x278 + uVar22 * 8);
      } while( true );
    }
    pcVar35 = "";
    if (DAT_0016e7a0 == '\x02') goto LAB_002c28f5;
    goto LAB_002c2900;
  }
LAB_002c2db1:
  if (uVar20 < param_2 - uVar33) {
LAB_002c2e13:
    lVar21 = uVar20 * 0x20;
    pcVar36 = pcVar34 + lVar21;
    pcVar35 = pcVar26 + lVar21;
    uVar6 = *(undefined4 *)pcVar35;
    uVar7 = *(undefined4 *)(pcVar35 + 4);
    uVar8 = *(undefined4 *)(pcVar35 + 8);
    uVar9 = *(undefined4 *)(pcVar35 + 0xc);
    uVar13 = *(undefined8 *)(pcVar26 + lVar21 + 0x10 + 8);
    *(undefined8 *)(pcVar34 + lVar21 + 0x10) = *(undefined8 *)(pcVar26 + lVar21 + 0x10);
    *(undefined8 *)(pcVar34 + lVar21 + 0x10 + 8) = uVar13;
    pcVar35 = pcVar34 + lVar21;
    *(undefined4 *)pcVar35 = uVar6;
    *(undefined4 *)(pcVar35 + 4) = uVar7;
    *(undefined4 *)(pcVar35 + 8) = uVar8;
    *(undefined4 *)(pcVar35 + 0xc) = uVar9;
    if ((pcVar34[lVar21 + -0x20] == '\x05') && (lVar21 = *(long *)(pcVar36 + -0x18), lVar21 != 0)) {
      lVar29 = *(long *)(pcVar36 + -0x10);
      do {
        uVar4 = *(ushort *)(lVar21 + 0x272);
        lVar24 = (ulong)((uint)uVar4 * 8) * 3;
        uVar17 = 0xffffffffffffffff;
        lVar30 = lVar21 + 0x168;
        do {
          uVar28 = (ulong)uVar4;
          if (lVar24 == 0) goto joined_r0x002c2f0e;
          uVar28 = *(ulong *)(lVar30 + 0x10);
          lVar31 = uVar28 - 0xc;
          if (0xb < uVar28) {
            uVar28 = 0xc;
          }
          iVar16 = (*(code *)PTR_memcmp_00713af0)("last_used_ms",*(undefined8 *)(lVar30 + 8),uVar28)
          ;
          lVar31 = -lVar31;
          if (iVar16 != 0) {
            lVar31 = (long)iVar16;
          }
          uVar17 = uVar17 + 1;
          lVar24 = lVar24 + -0x18;
          lVar30 = lVar30 + 0x18;
        } while ((char)((0 < lVar31) - (lVar31 < 0)) == '\x01');
        uVar28 = uVar17;
        if (0 < lVar31 == lVar31 < 0) {
          pcVar35 = (char *)(lVar21 + uVar17 * 0x20);
          goto LAB_002c2f57;
        }
joined_r0x002c2f0e:
        if (lVar29 == 0) goto LAB_002c3421;
        lVar29 = lVar29 + -1;
        lVar21 = *(long *)(lVar21 + 0x278 + uVar28 * 8);
      } while( true );
    }
    pcVar35 = "";
    if (DAT_0016e7a0 == '\x02') goto LAB_002c2f75;
    goto LAB_002c2f80;
  }
LAB_002c3431:
  pcVar36 = param_3 + param_2 * 0x20;
  pcVar26 = pcVar34 + -0x20;
  uVar20 = 0;
  local_d0 = local_98;
  pcVar35 = local_98 + param_2 * 0x20;
  pcVar27 = local_d0;
LAB_002c34cf:
  local_d0 = pcVar27;
  pcVar27 = pcVar36 + -0x20;
  if ((*param_3 == '\x05') && (lVar21 = *(long *)(param_3 + 8), lVar21 != 0)) {
    lVar29 = *(long *)(param_3 + 0x10);
    do {
      uVar4 = *(ushort *)(lVar21 + 0x272);
      lVar24 = (ulong)((uint)uVar4 * 8) * 3;
      uVar17 = 0xffffffffffffffff;
      lVar30 = lVar21 + 0x168;
      do {
        uVar28 = (ulong)uVar4;
        if (lVar24 == 0) goto joined_r0x002c35a9;
        uVar28 = *(ulong *)(lVar30 + 0x10);
        lVar31 = uVar28 - 0xc;
        if (0xb < uVar28) {
          uVar28 = 0xc;
        }
        iVar16 = (*(code *)PTR_memcmp_00713af0)("last_used_ms",*(undefined8 *)(lVar30 + 8),uVar28);
        lVar31 = -lVar31;
        if (iVar16 != 0) {
          lVar31 = (long)iVar16;
        }
        uVar17 = uVar17 + 1;
        lVar24 = lVar24 + -0x18;
        lVar30 = lVar30 + 0x18;
      } while ((char)((0 < lVar31) - (lVar31 < 0)) == '\x01');
      uVar28 = uVar17;
      if (0 < lVar31 == lVar31 < 0) {
        pcVar37 = (char *)(lVar21 + uVar17 * 0x20);
        goto LAB_002c35e1;
      }
joined_r0x002c35a9:
      if (lVar29 == 0) goto LAB_002c3a09;
      lVar29 = lVar29 + -1;
      lVar21 = *(long *)(lVar21 + 0x278 + uVar28 * 8);
    } while( true );
  }
  pcVar37 = (char *)0x0;
  goto LAB_002c35e1;
LAB_002c2157:
  pcVar36 = (char *)0x0;
LAB_002c12e6:
  if (pcVar36 == (char *)0x0) {
    pcVar36 = "";
  }
  if ((*pcVar36 == '\x02') && (*(long *)(pcVar36 + 8) == 0)) {
    uVar33 = *(ulong *)(pcVar36 + 0x10);
    cVar1 = *param_1;
  }
  else {
    uVar33 = 0;
    cVar1 = *param_1;
  }
  if ((cVar1 == '\x05') && (lVar21 = *(long *)(param_1 + 8), lVar21 != 0)) {
    lVar29 = *(long *)(param_1 + 0x10);
    do {
      uVar4 = *(ushort *)(lVar21 + 0x272);
      lVar24 = (ulong)((uint)uVar4 * 8) * 3;
      uVar20 = 0xffffffffffffffff;
      lVar30 = lVar21 + 0x168;
      do {
        uVar17 = (ulong)uVar4;
        if (lVar24 == 0) goto joined_r0x002c13d9;
        uVar17 = *(ulong *)(lVar30 + 0x10);
        lVar31 = uVar17 - 0xc;
        if (0xb < uVar17) {
          uVar17 = 0xc;
        }
        iVar16 = (*(code *)PTR_memcmp_00713af0)("last_used_ms",*(undefined8 *)(lVar30 + 8),uVar17);
        lVar31 = -lVar31;
        if (iVar16 != 0) {
          lVar31 = (long)iVar16;
        }
        uVar20 = uVar20 + 1;
        lVar24 = lVar24 + -0x18;
        lVar30 = lVar30 + 0x18;
      } while ((char)((0 < lVar31) - (lVar31 < 0)) == '\x01');
      uVar17 = uVar20;
      if (0 < lVar31 == lVar31 < 0) {
        pcVar36 = (char *)(lVar21 + uVar20 * 0x20);
        goto LAB_002c1423;
      }
joined_r0x002c13d9:
      if (lVar29 == 0) goto LAB_002c2164;
      lVar29 = lVar29 + -1;
      lVar21 = *(long *)(lVar21 + 0x278 + uVar17 * 8);
    } while( true );
  }
  pcVar36 = (char *)0x0;
LAB_002c1423:
  if (pcVar36 == (char *)0x0) {
    pcVar36 = "";
  }
  if (*pcVar36 == '\x02') {
    if (*(long *)(pcVar36 + 8) == 0) {
      bVar39 = uVar33 < *(ulong *)(pcVar36 + 0x10);
      cVar2 = *pcVar26;
    }
    else {
      bVar39 = false;
      cVar2 = *pcVar26;
    }
  }
  else {
    bVar39 = false;
    cVar2 = *pcVar26;
  }
  if ((cVar2 == '\x05') && (lVar21 = *(long *)(pcVar26 + 8), lVar21 != 0)) {
    lVar29 = *(long *)(pcVar26 + 0x10);
    do {
      uVar4 = *(ushort *)(lVar21 + 0x272);
      lVar24 = (ulong)((uint)uVar4 * 8) * 3;
      uVar33 = 0xffffffffffffffff;
      lVar30 = lVar21 + 0x168;
      do {
        uVar20 = (ulong)uVar4;
        if (lVar24 == 0) goto joined_r0x002c155e;
        uVar20 = *(ulong *)(lVar30 + 0x10);
        lVar31 = uVar20 - 0xc;
        if (0xb < uVar20) {
          uVar20 = 0xc;
        }
        iVar16 = (*(code *)PTR_memcmp_00713af0)("last_used_ms",*(undefined8 *)(lVar30 + 8),uVar20);
        lVar31 = -lVar31;
        if (iVar16 != 0) {
          lVar31 = (long)iVar16;
        }
        uVar33 = uVar33 + 1;
        lVar24 = lVar24 + -0x18;
        lVar30 = lVar30 + 0x18;
      } while ((char)((0 < lVar31) - (lVar31 < 0)) == '\x01');
      uVar20 = uVar33;
      if (0 < lVar31 == lVar31 < 0) {
        pcVar36 = (char *)(lVar21 + uVar33 * 0x20);
        goto LAB_002c159b;
      }
joined_r0x002c155e:
      if (lVar29 == 0) goto LAB_002c216c;
      lVar29 = lVar29 + -1;
      lVar21 = *(long *)(lVar21 + 0x278 + uVar20 * 8);
    } while( true );
  }
  pcVar36 = (char *)0x0;
LAB_002c159b:
  if (pcVar36 == (char *)0x0) {
    pcVar36 = "";
  }
  if ((*pcVar36 == '\x02') && (*(long *)(pcVar36 + 8) == 0)) {
    uVar33 = *(ulong *)(pcVar36 + 0x10);
  }
  else {
    uVar33 = 0;
  }
  if ((cVar1 == '\x05') && (lVar21 = *(long *)(param_1 + 8), lVar21 != 0)) {
    lVar29 = *(long *)(param_1 + 0x10);
    do {
      uVar4 = *(ushort *)(lVar21 + 0x272);
      lVar24 = (ulong)((uint)uVar4 * 8) * 3;
      uVar20 = 0xffffffffffffffff;
      lVar30 = lVar21 + 0x168;
      do {
        uVar17 = (ulong)uVar4;
        if (lVar24 == 0) goto joined_r0x002c1689;
        uVar17 = *(ulong *)(lVar30 + 0x10);
        lVar31 = uVar17 - 0xc;
        if (0xb < uVar17) {
          uVar17 = 0xc;
        }
        iVar16 = (*(code *)PTR_memcmp_00713af0)("last_used_ms",*(undefined8 *)(lVar30 + 8),uVar17);
        lVar31 = -lVar31;
        if (iVar16 != 0) {
          lVar31 = (long)iVar16;
        }
        uVar20 = uVar20 + 1;
        lVar24 = lVar24 + -0x18;
        lVar30 = lVar30 + 0x18;
      } while ((char)((0 < lVar31) - (lVar31 < 0)) == '\x01');
      uVar17 = uVar20;
      if (0 < lVar31 == lVar31 < 0) {
        pcVar36 = (char *)(lVar21 + uVar20 * 0x20);
        goto LAB_002c16d3;
      }
joined_r0x002c1689:
      if (lVar29 == 0) goto LAB_002c2179;
      lVar29 = lVar29 + -1;
      lVar21 = *(long *)(lVar21 + 0x278 + uVar17 * 8);
    } while( true );
  }
  pcVar36 = (char *)0x0;
LAB_002c16d3:
  if (pcVar36 == (char *)0x0) {
    pcVar36 = "";
  }
  pcVar35 = param_1;
  if ((*pcVar36 == '\x02') && (*(long *)(pcVar36 + 8) == 0)) {
    if (uVar33 < *(ulong *)(pcVar36 + 0x10) == bVar39) goto LAB_002c170d;
  }
  else if (bVar39 == false) {
LAB_002c170d:
    if ((cVar2 == '\x05') && (lVar21 = *(long *)(pcVar26 + 8), lVar21 != 0)) {
      lVar29 = *(long *)(pcVar26 + 0x10);
      do {
        uVar33 = (ulong)*(ushort *)(lVar21 + 0x272);
        lVar24 = (ulong)((uint)*(ushort *)(lVar21 + 0x272) * 8) * 3;
        uVar20 = 0xffffffffffffffff;
        lVar30 = lVar21 + 0x168;
        do {
          if (lVar24 == 0) goto LAB_002c17c5;
          uVar17 = *(ulong *)(lVar30 + 0x10);
          lVar31 = uVar17 - 0xc;
          if (0xb < uVar17) {
            uVar17 = 0xc;
          }
          iVar16 = (*(code *)PTR_memcmp_00713af0)("last_used_ms",*(undefined8 *)(lVar30 + 8),uVar17)
          ;
          lVar31 = -lVar31;
          if (iVar16 != 0) {
            lVar31 = (long)iVar16;
          }
          uVar20 = uVar20 + 1;
          lVar24 = lVar24 + -0x18;
          lVar30 = lVar30 + 0x18;
        } while ((char)((0 < lVar31) - (lVar31 < 0)) == '\x01');
        uVar33 = uVar20;
        if (0 < lVar31 == lVar31 < 0) {
          pcVar36 = (char *)(lVar21 + uVar20 * 0x20);
          goto LAB_002c1822;
        }
LAB_002c17c5:
        bVar38 = lVar29 == 0;
        lVar29 = lVar29 + -1;
        if (bVar38) goto LAB_002c2181;
        lVar21 = *(long *)(lVar21 + 0x278 + uVar33 * 8);
      } while( true );
    }
    pcVar36 = (char *)0x0;
LAB_002c1822:
    if (pcVar36 == (char *)0x0) {
      pcVar36 = "";
    }
    if ((*pcVar36 == '\x02') && (*(long *)(pcVar36 + 8) == 0)) {
      uVar33 = *(ulong *)(pcVar36 + 0x10);
    }
    else {
      uVar33 = 0;
    }
    if ((cVar3 == '\x05') && (lVar21 = *(long *)(pcVar34 + 8), lVar21 != 0)) {
      lVar29 = *(long *)(pcVar34 + 0x10);
      do {
        uVar20 = (ulong)*(ushort *)(lVar21 + 0x272);
        lVar24 = (ulong)((uint)*(ushort *)(lVar21 + 0x272) * 8) * 3;
        uVar17 = 0xffffffffffffffff;
        lVar30 = lVar21 + 0x168;
        do {
          if (lVar24 == 0) goto LAB_002c1935;
          uVar28 = *(ulong *)(lVar30 + 0x10);
          lVar31 = uVar28 - 0xc;
          if (0xb < uVar28) {
            uVar28 = 0xc;
          }
          iVar16 = (*(code *)PTR_memcmp_00713af0)("last_used_ms",*(undefined8 *)(lVar30 + 8),uVar28)
          ;
          lVar31 = -lVar31;
          if (iVar16 != 0) {
            lVar31 = (long)iVar16;
          }
          uVar17 = uVar17 + 1;
          lVar24 = lVar24 + -0x18;
          lVar30 = lVar30 + 0x18;
        } while ((char)((0 < lVar31) - (lVar31 < 0)) == '\x01');
        uVar20 = uVar17;
        if (0 < lVar31 == lVar31 < 0) {
          pcVar36 = (char *)(lVar21 + uVar17 * 0x20);
          goto LAB_002c1986;
        }
LAB_002c1935:
        bVar38 = lVar29 == 0;
        lVar29 = lVar29 + -1;
        if (bVar38) goto LAB_002c218e;
        lVar21 = *(long *)(lVar21 + 0x278 + uVar20 * 8);
      } while( true );
    }
    pcVar36 = (char *)0x0;
LAB_002c1986:
    if (pcVar36 == (char *)0x0) {
      pcVar36 = "";
    }
    if ((*pcVar36 == '\x02') && (*(long *)(pcVar36 + 8) == 0)) {
      bVar39 = (bool)(bVar39 ^ uVar33 < *(ulong *)(pcVar36 + 0x10));
    }
    pcVar35 = pcVar34;
    if (bVar39 != false) {
      pcVar35 = pcVar26;
    }
  }
LAB_002c19d0:
  param_5 = param_5 + -1;
  uVar33 = (ulong)((long)pcVar35 - (long)param_1) >> 5;
  local_58 = *(undefined4 *)pcVar35;
  uStack_54 = *(undefined4 *)(pcVar35 + 4);
  uStack_50 = *(undefined4 *)(pcVar35 + 8);
  uStack_4c = *(undefined4 *)(pcVar35 + 0xc);
  local_48 = *(undefined8 *)(pcVar35 + 0x10);
  uStack_40 = *(undefined8 *)(pcVar35 + 0x18);
  if (param_6 != (char *)0x0) {
    if ((*pcVar35 == '\x05') && (lVar21 = *(long *)(pcVar35 + 8), lVar21 != 0)) {
      lVar29 = *(long *)(pcVar35 + 0x10);
      do {
        uVar4 = *(ushort *)(lVar21 + 0x272);
        lVar24 = (ulong)((uint)uVar4 * 8) * 3;
        uVar20 = 0xffffffffffffffff;
        lVar30 = lVar21 + 0x168;
        do {
          uVar17 = (ulong)uVar4;
          if (lVar24 == 0) goto joined_r0x002c1ad9;
          uVar17 = *(ulong *)(lVar30 + 0x10);
          lVar31 = uVar17 - 0xc;
          if (0xb < uVar17) {
            uVar17 = 0xc;
          }
          iVar16 = (*(code *)PTR_memcmp_00713af0)("last_used_ms",*(undefined8 *)(lVar30 + 8),uVar17)
          ;
          lVar31 = -lVar31;
          if (iVar16 != 0) {
            lVar31 = (long)iVar16;
          }
          uVar20 = uVar20 + 1;
          lVar24 = lVar24 + -0x18;
          lVar30 = lVar30 + 0x18;
        } while ((char)((0 < lVar31) - (lVar31 < 0)) == '\x01');
        uVar17 = uVar20;
        if (0 < lVar31 == lVar31 < 0) {
          pcVar26 = (char *)(lVar21 + uVar20 * 0x20);
          goto LAB_002c1b01;
        }
joined_r0x002c1ad9:
        if (lVar29 == 0) goto LAB_002c2147;
        lVar29 = lVar29 + -1;
        lVar21 = *(long *)(lVar21 + 0x278 + uVar17 * 8);
      } while( true );
    }
    pcVar26 = (char *)0x0;
LAB_002c1b01:
    if (pcVar26 == (char *)0x0) {
      pcVar26 = "";
    }
    if ((*pcVar26 == '\x02') && (*(long *)(pcVar26 + 8) == 0)) {
      uVar20 = *(ulong *)(pcVar26 + 0x10);
      cVar3 = *param_6;
    }
    else {
      uVar20 = 0;
      cVar3 = *param_6;
    }
    if ((cVar3 == '\x05') && (lVar21 = *(long *)(param_6 + 8), lVar21 != 0)) {
      lVar29 = *(long *)(param_6 + 0x10);
      do {
        uVar4 = *(ushort *)(lVar21 + 0x272);
        lVar24 = (ulong)((uint)uVar4 * 8) * 3;
        uVar17 = 0xffffffffffffffff;
        lVar30 = lVar21 + 0x168;
        do {
          uVar28 = (ulong)uVar4;
          if (lVar24 == 0) goto joined_r0x002c1be9;
          uVar28 = *(ulong *)(lVar30 + 0x10);
          lVar31 = uVar28 - 0xc;
          if (0xb < uVar28) {
            uVar28 = 0xc;
          }
          iVar16 = (*(code *)PTR_memcmp_00713af0)("last_used_ms",*(undefined8 *)(lVar30 + 8),uVar28)
          ;
          lVar31 = -lVar31;
          if (iVar16 != 0) {
            lVar31 = (long)iVar16;
          }
          uVar17 = uVar17 + 1;
          lVar24 = lVar24 + -0x18;
          lVar30 = lVar30 + 0x18;
        } while ((char)((0 < lVar31) - (lVar31 < 0)) == '\x01');
        uVar28 = uVar17;
        if (0 < lVar31 == lVar31 < 0) {
          pcVar26 = (char *)(lVar21 + uVar17 * 0x20);
          goto LAB_002c1c23;
        }
joined_r0x002c1be9:
        if (lVar29 == 0) goto LAB_002c214f;
        lVar29 = lVar29 + -1;
        lVar21 = *(long *)(lVar21 + 0x278 + uVar28 * 8);
      } while( true );
    }
    pcVar26 = (char *)0x0;
LAB_002c1c23:
    if (pcVar26 == (char *)0x0) {
      pcVar26 = "";
    }
    if (((*pcVar26 != '\x02') || (*(long *)(pcVar26 + 8) != 0)) ||
       (*(ulong *)(pcVar26 + 0x10) <= uVar20)) goto LAB_002c21a0;
  }
  if (local_c0 <= param_4) {
    pcVar26 = param_3 + local_c0 * 0x20;
    param_2 = 0;
    pcVar34 = param_1;
    uVar20 = uVar33;
    local_c8 = pcVar26;
    do {
joined_r0x002c1ca6:
      if (pcVar34 < param_1 + uVar20 * 0x20) {
        if ((*pcVar35 == '\x05') && (lVar21 = *(long *)(pcVar35 + 8), lVar21 != 0)) {
          lVar29 = *(long *)(pcVar35 + 0x10);
          do {
            uVar4 = *(ushort *)(lVar21 + 0x272);
            lVar24 = (ulong)((uint)uVar4 * 8) * 3;
            uVar17 = 0xffffffffffffffff;
            lVar30 = lVar21 + 0x168;
            do {
              uVar28 = (ulong)uVar4;
              if (lVar24 == 0) goto joined_r0x002c1e0e;
              uVar28 = *(ulong *)(lVar30 + 0x10);
              lVar31 = uVar28 - 0xc;
              if (0xb < uVar28) {
                uVar28 = 0xc;
              }
              iVar16 = (*(code *)PTR_memcmp_00713af0)
                                 ("last_used_ms",*(undefined8 *)(lVar30 + 8),uVar28);
              lVar31 = -lVar31;
              if (iVar16 != 0) {
                lVar31 = (long)iVar16;
              }
              uVar17 = uVar17 + 1;
              lVar24 = lVar24 + -0x18;
              lVar30 = lVar30 + 0x18;
            } while ((char)((0 < lVar31) - (lVar31 < 0)) == '\x01');
            uVar28 = uVar17;
            if (0 < lVar31 == lVar31 < 0) {
              pcVar36 = (char *)(lVar21 + uVar17 * 0x20);
              goto LAB_002c1e51;
            }
joined_r0x002c1e0e:
            if (lVar29 == 0) goto LAB_002c1fec;
            lVar29 = lVar29 + -1;
            lVar21 = *(long *)(lVar21 + 0x278 + uVar28 * 8);
          } while( true );
        }
        pcVar36 = (char *)0x0;
        goto LAB_002c1e51;
      }
      if (uVar20 == local_c0) goto LAB_002c2010;
      uVar6 = *(undefined4 *)pcVar34;
      uVar7 = *(undefined4 *)(pcVar34 + 4);
      uVar8 = *(undefined4 *)(pcVar34 + 8);
      uVar9 = *(undefined4 *)(pcVar34 + 0xc);
      uVar13 = *(undefined8 *)(pcVar34 + 0x18);
      *(undefined8 *)(local_c8 + param_2 * 0x20 + -0x10) = *(undefined8 *)(pcVar34 + 0x10);
      *(undefined8 *)(local_c8 + param_2 * 0x20 + -0x10 + 8) = uVar13;
      pcVar36 = local_c8 + param_2 * 0x20 + -0x20;
      *(undefined4 *)pcVar36 = uVar6;
      *(undefined4 *)(pcVar36 + 4) = uVar7;
      *(undefined4 *)(pcVar36 + 8) = uVar8;
      *(undefined4 *)(pcVar36 + 0xc) = uVar9;
      local_c8 = local_c8 + -0x20;
      pcVar34 = pcVar34 + 0x20;
      uVar20 = local_c0;
    } while( true );
  }
  goto LAB_002c3aa1;
LAB_002c2164:
  pcVar36 = (char *)0x0;
  goto LAB_002c1423;
LAB_002c216c:
  pcVar36 = (char *)0x0;
  goto LAB_002c159b;
LAB_002c2179:
  pcVar36 = (char *)0x0;
  goto LAB_002c16d3;
LAB_002c2181:
  pcVar36 = (char *)0x0;
  goto LAB_002c1822;
LAB_002c218e:
  pcVar36 = (char *)0x0;
  goto LAB_002c1986;
LAB_002c2147:
  pcVar26 = (char *)0x0;
  goto LAB_002c1b01;
LAB_002c214f:
  pcVar26 = (char *)0x0;
  goto LAB_002c1c23;
LAB_002c1fec:
  pcVar36 = (char *)0x0;
LAB_002c1e51:
  if (pcVar36 == (char *)0x0) {
    pcVar36 = "";
  }
  if ((*pcVar36 == '\x02') && (*(long *)(pcVar36 + 8) == 0)) {
    local_f0 = *(ulong *)(pcVar36 + 0x10);
    cVar3 = *pcVar34;
  }
  else {
    local_f0 = 0;
    cVar3 = *pcVar34;
  }
  if ((cVar3 == '\x05') && (lVar21 = *(long *)(pcVar34 + 8), lVar21 != 0)) {
    lVar29 = *(long *)(pcVar34 + 0x10);
    do {
      uVar4 = *(ushort *)(lVar21 + 0x272);
      lVar24 = (ulong)((uint)uVar4 * 8) * 3;
      uVar17 = 0xffffffffffffffff;
      lVar30 = lVar21 + 0x168;
      do {
        uVar28 = (ulong)uVar4;
        if (lVar24 == 0) goto joined_r0x002c1f4e;
        uVar28 = *(ulong *)(lVar30 + 0x10);
        lVar31 = uVar28 - 0xc;
        if (0xb < uVar28) {
          uVar28 = 0xc;
        }
        iVar16 = (*(code *)PTR_memcmp_00713af0)("last_used_ms",*(undefined8 *)(lVar30 + 8),uVar28);
        lVar31 = -lVar31;
        if (iVar16 != 0) {
          lVar31 = (long)iVar16;
        }
        uVar17 = uVar17 + 1;
        lVar24 = lVar24 + -0x18;
        lVar30 = lVar30 + 0x18;
      } while ((char)((0 < lVar31) - (lVar31 < 0)) == '\x01');
      uVar28 = uVar17;
      if (0 < lVar31 == lVar31 < 0) {
        pcVar36 = (char *)(lVar21 + uVar17 * 0x20);
        goto LAB_002c1fa3;
      }
joined_r0x002c1f4e:
      if (lVar29 == 0) goto LAB_002c1ff9;
      lVar29 = lVar29 + -1;
      lVar21 = *(long *)(lVar21 + 0x278 + uVar28 * 8);
    } while( true );
  }
  pcVar36 = (char *)0x0;
LAB_002c1fa3:
  if (pcVar36 == (char *)0x0) {
    pcVar36 = "";
  }
  if ((*pcVar36 == '\x02') && (*(long *)(pcVar36 + 8) == 0)) {
    uVar17 = (ulong)(local_f0 < *(ulong *)(pcVar36 + 0x10));
    pcVar27 = local_c8 + -0x20;
    if (local_f0 < *(ulong *)(pcVar36 + 0x10)) {
      pcVar27 = param_3;
    }
  }
  else {
    uVar17 = 0;
    pcVar27 = local_c8 + -0x20;
  }
  local_c8 = local_c8 + -0x20;
  uVar6 = *(undefined4 *)pcVar34;
  uVar7 = *(undefined4 *)(pcVar34 + 4);
  uVar8 = *(undefined4 *)(pcVar34 + 8);
  uVar9 = *(undefined4 *)(pcVar34 + 0xc);
  uVar13 = *(undefined8 *)(pcVar34 + 0x18);
  *(undefined8 *)(pcVar27 + param_2 * 0x20 + 0x10) = *(undefined8 *)(pcVar34 + 0x10);
  *(undefined8 *)(pcVar27 + param_2 * 0x20 + 0x10 + 8) = uVar13;
  pcVar27 = pcVar27 + param_2 * 0x20;
  *(undefined4 *)pcVar27 = uVar6;
  *(undefined4 *)(pcVar27 + 4) = uVar7;
  *(undefined4 *)(pcVar27 + 8) = uVar8;
  *(undefined4 *)(pcVar27 + 0xc) = uVar9;
  pcVar34 = pcVar34 + 0x20;
  param_2 = uVar17 + param_2;
  goto joined_r0x002c1ca6;
LAB_002c1ff9:
  pcVar36 = (char *)0x0;
  goto LAB_002c1fa3;
LAB_002c2010:
  lVar21 = param_2 * 0x20;
  (*(code *)PTR_memcpy_00713ae8)(param_1,param_3,lVar21);
  uVar20 = local_c0 - param_2;
  if (uVar20 != 0) {
    if (local_c0 == param_2 + 1) {
      uVar28 = 0;
    }
    else {
      pcVar34 = local_38 + lVar21;
      pcVar36 = param_3 + local_c0 * 0x20 + -0x20;
      uVar17 = 0;
      do {
        uVar13 = *(undefined8 *)pcVar36;
        uVar14 = *(undefined8 *)(pcVar36 + 8);
        uVar15 = *(undefined8 *)(pcVar36 + 0x18);
        *(undefined8 *)(pcVar34 + -0x10) = *(undefined8 *)(pcVar36 + 0x10);
        *(undefined8 *)(pcVar34 + -8) = uVar15;
        *(undefined8 *)(pcVar34 + -0x20) = uVar13;
        *(undefined8 *)(pcVar34 + -0x18) = uVar14;
        uVar28 = uVar17 + 2;
        lVar29 = (uVar17 ^ 0x7fffffffffffffe) * 0x20;
        pcVar27 = pcVar26 + lVar29;
        uVar6 = *(undefined4 *)(pcVar27 + 4);
        uVar7 = *(undefined4 *)(pcVar27 + 8);
        uVar8 = *(undefined4 *)(pcVar27 + 0xc);
        uVar13 = *(undefined8 *)(pcVar26 + lVar29 + 0x10);
        uVar14 = *(undefined8 *)(pcVar26 + lVar29 + 0x10 + 8);
        *(undefined4 *)pcVar34 = *(undefined4 *)pcVar27;
        *(undefined4 *)(pcVar34 + 4) = uVar6;
        *(undefined4 *)(pcVar34 + 8) = uVar7;
        *(undefined4 *)(pcVar34 + 0xc) = uVar8;
        *(undefined8 *)(pcVar34 + 0x10) = uVar13;
        *(undefined8 *)(pcVar34 + 0x18) = uVar14;
        pcVar34 = pcVar34 + 0x40;
        pcVar36 = pcVar36 + -0x40;
        uVar17 = uVar28;
      } while ((uVar20 & 0xfffffffffffffffe) != uVar28);
      if ((uVar20 & 1) == 0) goto LAB_002c20ef;
    }
    pcVar34 = pcVar26 + ~uVar28 * 0x20;
    uVar6 = *(undefined4 *)pcVar34;
    uVar7 = *(undefined4 *)(pcVar34 + 4);
    uVar8 = *(undefined4 *)(pcVar34 + 8);
    uVar9 = *(undefined4 *)(pcVar34 + 0xc);
    uVar13 = *(undefined8 *)(pcVar26 + ~uVar28 * 0x20 + 0x10 + 8);
    *(undefined8 *)(param_1 + uVar28 * 0x20 + lVar21 + 0x10) =
         *(undefined8 *)(pcVar26 + ~uVar28 * 0x20 + 0x10);
    *(undefined8 *)(param_1 + uVar28 * 0x20 + lVar21 + 0x10 + 8) = uVar13;
    pcVar26 = param_1 + uVar28 * 0x20 + lVar21;
    *(undefined4 *)pcVar26 = uVar6;
    *(undefined4 *)(pcVar26 + 4) = uVar7;
    *(undefined4 *)(pcVar26 + 8) = uVar8;
    *(undefined4 *)(pcVar26 + 0xc) = uVar9;
  }
LAB_002c20ef:
  if (param_2 == 0) goto LAB_002c21a0;
  if (local_c0 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_0018cda4,0x13,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710a18);
  }
  FUN_002c1120(param_1 + lVar21,uVar20,param_3,param_4,param_5,&local_58);
  local_c0 = param_2;
  if (param_2 < 0x21) {
    local_98 = param_1;
    goto LAB_002c269c;
  }
  goto LAB_002c1190;
LAB_002c21a0:
  if (param_4 < local_c0) {
LAB_002c3aa1:
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  pcVar26 = param_3 + local_c0 * 0x20;
  local_e0 = 0;
  pcVar34 = param_1;
  local_e8 = pcVar26;
  do {
joined_r0x002c2207:
    if (pcVar34 < param_1 + uVar33 * 0x20) {
      if ((*pcVar34 == '\x05') && (lVar21 = *(long *)(pcVar34 + 8), lVar21 != 0)) {
        lVar29 = *(long *)(pcVar34 + 0x10);
        do {
          uVar4 = *(ushort *)(lVar21 + 0x272);
          lVar24 = (ulong)((uint)uVar4 * 8) * 3;
          uVar20 = 0xffffffffffffffff;
          lVar30 = lVar21 + 0x168;
          do {
            uVar17 = (ulong)uVar4;
            if (lVar24 == 0) goto joined_r0x002c2359;
            uVar17 = *(ulong *)(lVar30 + 0x10);
            lVar31 = uVar17 - 0xc;
            if (0xb < uVar17) {
              uVar17 = 0xc;
            }
            iVar16 = (*(code *)PTR_memcmp_00713af0)
                               ("last_used_ms",*(undefined8 *)(lVar30 + 8),uVar17);
            lVar31 = -lVar31;
            if (iVar16 != 0) {
              lVar31 = (long)iVar16;
            }
            uVar20 = uVar20 + 1;
            lVar24 = lVar24 + -0x18;
            lVar30 = lVar30 + 0x18;
          } while ((char)((0 < lVar31) - (lVar31 < 0)) == '\x01');
          uVar17 = uVar20;
          if (0 < lVar31 == lVar31 < 0) {
            pcVar36 = (char *)(lVar21 + uVar20 * 0x20);
            goto LAB_002c2396;
          }
joined_r0x002c2359:
          if (lVar29 == 0) goto LAB_002c253f;
          lVar29 = lVar29 + -1;
          lVar21 = *(long *)(lVar21 + 0x278 + uVar17 * 8);
        } while( true );
      }
      pcVar36 = (char *)0x0;
      goto LAB_002c2396;
    }
    if (uVar33 == local_c0) goto LAB_002c2550;
    local_e8 = local_e8 + -0x20;
    uVar6 = *(undefined4 *)pcVar34;
    uVar7 = *(undefined4 *)(pcVar34 + 4);
    uVar8 = *(undefined4 *)(pcVar34 + 8);
    uVar9 = *(undefined4 *)(pcVar34 + 0xc);
    uVar13 = *(undefined8 *)(pcVar34 + 0x18);
    *(undefined8 *)(param_3 + local_e0 * 0x20 + 0x10) = *(undefined8 *)(pcVar34 + 0x10);
    *(undefined8 *)(param_3 + local_e0 * 0x20 + 0x10 + 8) = uVar13;
    pcVar36 = param_3 + local_e0 * 0x20;
    *(undefined4 *)pcVar36 = uVar6;
    *(undefined4 *)(pcVar36 + 4) = uVar7;
    *(undefined4 *)(pcVar36 + 8) = uVar8;
    *(undefined4 *)(pcVar36 + 0xc) = uVar9;
    local_e0 = local_e0 + 1;
    pcVar34 = pcVar34 + 0x20;
    uVar33 = local_c0;
  } while( true );
LAB_002c253f:
  pcVar36 = (char *)0x0;
LAB_002c2396:
  if (pcVar36 == (char *)0x0) {
    pcVar36 = "";
  }
  if (*pcVar36 == '\x02') {
    if (*(long *)(pcVar36 + 8) == 0) {
      local_f0 = *(ulong *)(pcVar36 + 0x10);
      cVar3 = *pcVar35;
    }
    else {
      local_f0 = 0;
      cVar3 = *pcVar35;
    }
  }
  else {
    local_f0 = 0;
    cVar3 = *pcVar35;
  }
  if ((cVar3 == '\x05') && (lVar21 = *(long *)(pcVar35 + 8), lVar21 != 0)) {
    lVar29 = *(long *)(pcVar35 + 0x10);
    do {
      uVar4 = *(ushort *)(lVar21 + 0x272);
      lVar24 = (ulong)((uint)uVar4 * 8) * 3;
      uVar20 = 0xffffffffffffffff;
      lVar30 = lVar21 + 0x168;
      do {
        uVar17 = (ulong)uVar4;
        if (lVar24 == 0) goto joined_r0x002c24b9;
        uVar17 = *(ulong *)(lVar30 + 0x10);
        lVar31 = uVar17 - 0xc;
        if (0xb < uVar17) {
          uVar17 = 0xc;
        }
        iVar16 = (*(code *)PTR_memcmp_00713af0)("last_used_ms",*(undefined8 *)(lVar30 + 8),uVar17);
        lVar31 = -lVar31;
        if (iVar16 != 0) {
          lVar31 = (long)iVar16;
        }
        uVar20 = uVar20 + 1;
        lVar24 = lVar24 + -0x18;
        lVar30 = lVar30 + 0x18;
      } while ((char)((0 < lVar31) - (lVar31 < 0)) == '\x01');
      uVar17 = uVar20;
      if (0 < lVar31 == lVar31 < 0) {
        pcVar36 = (char *)(lVar21 + uVar20 * 0x20);
        goto LAB_002c24f6;
      }
joined_r0x002c24b9:
      if (lVar29 == 0) goto LAB_002c2547;
      lVar29 = lVar29 + -1;
      lVar21 = *(long *)(lVar21 + 0x278 + uVar17 * 8);
    } while( true );
  }
  pcVar36 = (char *)0x0;
LAB_002c24f6:
  if (pcVar36 == (char *)0x0) {
    pcVar36 = "";
  }
  if ((*pcVar36 == '\x02') && (*(long *)(pcVar36 + 8) == 0)) {
    uVar20 = (ulong)(*(ulong *)(pcVar36 + 0x10) <= local_f0);
    pcVar27 = local_e8 + -0x20;
    if (*(ulong *)(pcVar36 + 0x10) <= local_f0) {
      pcVar27 = param_3;
    }
  }
  else {
    uVar20 = 1;
    pcVar27 = param_3;
  }
  local_e8 = local_e8 + -0x20;
  uVar6 = *(undefined4 *)pcVar34;
  uVar7 = *(undefined4 *)(pcVar34 + 4);
  uVar8 = *(undefined4 *)(pcVar34 + 8);
  uVar9 = *(undefined4 *)(pcVar34 + 0xc);
  uVar13 = *(undefined8 *)(pcVar34 + 0x18);
  *(undefined8 *)(pcVar27 + local_e0 * 0x20 + 0x10) = *(undefined8 *)(pcVar34 + 0x10);
  *(undefined8 *)(pcVar27 + local_e0 * 0x20 + 0x10 + 8) = uVar13;
  pcVar27 = pcVar27 + local_e0 * 0x20;
  *(undefined4 *)pcVar27 = uVar6;
  *(undefined4 *)(pcVar27 + 4) = uVar7;
  *(undefined4 *)(pcVar27 + 8) = uVar8;
  *(undefined4 *)(pcVar27 + 0xc) = uVar9;
  pcVar34 = pcVar34 + 0x20;
  local_e0 = uVar20 + local_e0;
  goto joined_r0x002c2207;
LAB_002c2547:
  pcVar36 = (char *)0x0;
  goto LAB_002c24f6;
LAB_002c2550:
  lVar21 = local_e0 * 0x20;
  (*(code *)PTR_memcpy_00713ae8)(param_1,param_3,lVar21);
  param_2 = local_c0 - local_e0;
  if (param_2 == 0) {
    return;
  }
  local_98 = param_1 + lVar21;
  if (local_c0 == local_e0 + 1) {
    uVar20 = 0;
  }
  else {
    param_1 = param_1 + lVar21 + 0x20;
    pcVar34 = param_3 + local_c0 * 0x20 + -0x20;
    uVar33 = 0;
    do {
      uVar13 = *(undefined8 *)pcVar34;
      uVar14 = *(undefined8 *)(pcVar34 + 8);
      uVar15 = *(undefined8 *)(pcVar34 + 0x18);
      *(undefined8 *)(param_1 + -0x10) = *(undefined8 *)(pcVar34 + 0x10);
      *(undefined8 *)(param_1 + -8) = uVar15;
      *(undefined8 *)(param_1 + -0x20) = uVar13;
      *(undefined8 *)(param_1 + -0x18) = uVar14;
      uVar20 = uVar33 + 2;
      lVar21 = (uVar33 ^ 0x7fffffffffffffe) * 0x20;
      pcVar36 = pcVar26 + lVar21;
      uVar6 = *(undefined4 *)(pcVar36 + 4);
      uVar7 = *(undefined4 *)(pcVar36 + 8);
      uVar8 = *(undefined4 *)(pcVar36 + 0xc);
      pcVar35 = pcVar26 + lVar21 + 0x10;
      uVar9 = *(undefined4 *)pcVar35;
      uVar10 = *(undefined4 *)(pcVar35 + 4);
      uVar11 = *(undefined4 *)(pcVar35 + 8);
      uVar12 = *(undefined4 *)(pcVar35 + 0xc);
      *(undefined4 *)param_1 = *(undefined4 *)pcVar36;
      *(undefined4 *)(param_1 + 4) = uVar6;
      *(undefined4 *)(param_1 + 8) = uVar7;
      *(undefined4 *)(param_1 + 0xc) = uVar8;
      *(undefined4 *)(param_1 + 0x10) = uVar9;
      *(undefined4 *)(param_1 + 0x14) = uVar10;
      *(undefined4 *)(param_1 + 0x18) = uVar11;
      *(undefined4 *)(param_1 + 0x1c) = uVar12;
      param_1 = param_1 + 0x40;
      pcVar34 = pcVar34 + -0x40;
      uVar33 = uVar20;
    } while ((param_2 & 0xfffffffffffffffe) != uVar20);
    if ((param_2 & 1) == 0) goto LAB_002c2643;
  }
  pcVar34 = pcVar26 + ~uVar20 * 0x20;
  uVar6 = *(undefined4 *)pcVar34;
  uVar7 = *(undefined4 *)(pcVar34 + 4);
  uVar8 = *(undefined4 *)(pcVar34 + 8);
  uVar9 = *(undefined4 *)(pcVar34 + 0xc);
  pcVar26 = pcVar26 + ~uVar20 * 0x20 + 0x10;
  uVar10 = *(undefined4 *)(pcVar26 + 4);
  uVar11 = *(undefined4 *)(pcVar26 + 8);
  uVar12 = *(undefined4 *)(pcVar26 + 0xc);
  pcVar34 = local_98 + uVar20 * 0x20 + 0x10;
  *(undefined4 *)pcVar34 = *(undefined4 *)pcVar26;
  *(undefined4 *)(pcVar34 + 4) = uVar10;
  *(undefined4 *)(pcVar34 + 8) = uVar11;
  *(undefined4 *)(pcVar34 + 0xc) = uVar12;
  pcVar26 = local_98 + uVar20 * 0x20;
  *(undefined4 *)pcVar26 = uVar6;
  *(undefined4 *)(pcVar26 + 4) = uVar7;
  *(undefined4 *)(pcVar26 + 8) = uVar8;
  *(undefined4 *)(pcVar26 + 0xc) = uVar9;
LAB_002c2643:
  if (local_c0 < local_e0) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a8a0(local_e0,local_c0,local_c0,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710a30);
  }
  param_6 = (char *)0x0;
  param_1 = local_98;
  if (param_2 < 0x21) goto LAB_002c269c;
  goto LAB_002c1166;
LAB_002c2da1:
  pcVar35 = (char *)0x0;
LAB_002c28d7:
  if (pcVar35 == (char *)0x0) {
    pcVar35 = "";
  }
  if (*pcVar35 == '\x02') {
LAB_002c28f5:
    if (*(long *)(pcVar35 + 8) != 0) goto LAB_002c2900;
    uVar28 = *(ulong *)(pcVar35 + 0x10);
    cVar3 = *pcVar36;
  }
  else {
LAB_002c2900:
    uVar28 = 0;
    cVar3 = *pcVar36;
  }
  if ((cVar3 == '\x05') && (lVar21 = *(long *)(pcVar36 + 8), lVar21 != 0)) {
    lVar29 = *(long *)(pcVar36 + 0x10);
    do {
      uVar4 = *(ushort *)(lVar21 + 0x272);
      lVar24 = (ulong)((uint)uVar4 * 8) * 3;
      uVar22 = 0xffffffffffffffff;
      lVar30 = lVar21 + 0x168;
      do {
        uVar23 = (ulong)uVar4;
        if (lVar24 == 0) goto joined_r0x002c29de;
        uVar23 = *(ulong *)(lVar30 + 0x10);
        lVar31 = uVar23 - 0xc;
        if (0xb < uVar23) {
          uVar23 = 0xc;
        }
        iVar16 = (*(code *)PTR_memcmp_00713af0)("last_used_ms",*(undefined8 *)(lVar30 + 8),uVar23);
        lVar31 = -lVar31;
        if (iVar16 != 0) {
          lVar31 = (long)iVar16;
        }
        uVar22 = uVar22 + 1;
        lVar24 = lVar24 + -0x18;
        lVar30 = lVar30 + 0x18;
      } while ((char)((0 < lVar31) - (lVar31 < 0)) == '\x01');
      uVar23 = uVar22;
      if (0 < lVar31 == lVar31 < 0) {
        pcVar35 = (char *)(lVar21 + uVar22 * 0x20);
        goto LAB_002c2a0c;
      }
joined_r0x002c29de:
      if (lVar29 == 0) goto LAB_002c2da9;
      lVar29 = lVar29 + -1;
      lVar21 = *(long *)(lVar21 + 0x278 + uVar23 * 8);
    } while( true );
  }
  pcVar35 = "";
  cVar1 = DAT_0016e7a0;
joined_r0x002c2a2d:
  if (((cVar1 == '\x02') && (*(long *)(pcVar35 + 8) == 0)) && (uVar28 < *(ulong *)(pcVar35 + 0x10)))
  {
    local_58 = *(undefined4 *)(pcVar36 + 1);
    uStack_54._3_1_ = (undefined1)((uint)uStack_54 >> 0x18);
    uStack_54._0_3_ = (undefined3)((uint)*(undefined4 *)(pcVar36 + 4) >> 8);
    lVar21 = *(long *)(pcVar36 + 8);
    lVar29 = *(long *)(pcVar36 + 0x10);
    uVar13 = *(undefined8 *)(pcVar36 + 0x10);
    uVar14 = *(undefined8 *)(pcVar36 + 0x18);
LAB_002c2ae0:
    pcVar35 = pcVar36 + -0x20;
    *(undefined8 *)(pcVar36 + 0x10) = *(undefined8 *)(pcVar36 + -0x10);
    *(undefined8 *)(pcVar36 + 0x18) = *(undefined8 *)(pcVar36 + -8);
    *(undefined4 *)pcVar36 = *(undefined4 *)pcVar35;
    *(undefined4 *)(pcVar36 + 4) = *(undefined4 *)(pcVar36 + -0x1c);
    *(undefined4 *)(pcVar36 + 8) = *(undefined4 *)(pcVar36 + -0x18);
    *(undefined4 *)(pcVar36 + 0xc) = *(undefined4 *)(pcVar36 + -0x14);
    if (pcVar35 != param_3) {
      if ((pcVar36[-0x40] == '\x05') && (lVar24 = *(long *)(pcVar36 + -0x38), lVar24 != 0)) {
        lVar30 = *(long *)(pcVar36 + -0x30);
        do {
          uVar4 = *(ushort *)(lVar24 + 0x272);
          lVar31 = (ulong)((uint)uVar4 * 8) * 3;
          uVar28 = 0xffffffffffffffff;
          lVar18 = lVar24 + 0x168;
          do {
            uVar22 = (ulong)uVar4;
            if (lVar31 == 0) goto joined_r0x002c2bce;
            uVar22 = *(ulong *)(lVar18 + 0x10);
            lVar32 = uVar22 - 0xc;
            if (0xb < uVar22) {
              uVar22 = 0xc;
            }
            iVar16 = (*(code *)PTR_memcmp_00713af0)
                               ("last_used_ms",*(undefined8 *)(lVar18 + 8),uVar22);
            lVar32 = -lVar32;
            if (iVar16 != 0) {
              lVar32 = (long)iVar16;
            }
            uVar28 = uVar28 + 1;
            lVar31 = lVar31 + -0x18;
            lVar18 = lVar18 + 0x18;
          } while ((char)((0 < lVar32) - (lVar32 < 0)) == '\x01');
          uVar22 = uVar28;
          if (0 < lVar32 == lVar32 < 0) {
            pcVar36 = (char *)(lVar24 + uVar28 * 0x20);
            goto LAB_002c2c17;
          }
joined_r0x002c2bce:
          if (lVar30 == 0) goto LAB_002c2d99;
          lVar30 = lVar30 + -1;
          lVar24 = *(long *)(lVar24 + 0x278 + uVar22 * 8);
        } while( true );
      }
      pcVar36 = "";
      if (DAT_0016e7a0 == '\x02') goto LAB_002c2c35;
      goto LAB_002c2c3c;
    }
    pcVar35 = param_3;
LAB_002c2744:
    *pcVar35 = cVar3;
    *(undefined4 *)(pcVar35 + 1) = local_58;
    *(uint *)(pcVar35 + 4) = CONCAT31((undefined3)uStack_54,local_58._3_1_);
    *(long *)(pcVar35 + 8) = lVar21;
    local_78 = (undefined4)uVar13;
    uStack_74 = (undefined4)((ulong)uVar13 >> 0x20);
    uStack_70 = (undefined4)uVar14;
    uStack_6c = (undefined4)((ulong)uVar14 >> 0x20);
    *(undefined4 *)(pcVar35 + 0x10) = local_78;
    *(undefined4 *)(pcVar35 + 0x14) = uStack_74;
    *(undefined4 *)(pcVar35 + 0x18) = uStack_70;
    *(undefined4 *)(pcVar35 + 0x1c) = uStack_6c;
  }
  uVar17 = uVar17 + 1;
  if (uVar17 == uVar33) goto LAB_002c2db1;
  goto LAB_002c2793;
LAB_002c2da9:
  pcVar35 = (char *)0x0;
LAB_002c2a0c:
  if (pcVar35 == (char *)0x0) {
    pcVar35 = "";
  }
  cVar1 = *pcVar35;
  goto joined_r0x002c2a2d;
LAB_002c2d99:
  pcVar36 = (char *)0x0;
LAB_002c2c17:
  if (pcVar36 == (char *)0x0) {
    pcVar36 = "";
  }
  if (*pcVar36 == '\x02') {
LAB_002c2c35:
    if (*(long *)(pcVar36 + 8) != 0) goto LAB_002c2c3c;
    uVar28 = *(ulong *)(pcVar36 + 0x10);
  }
  else {
LAB_002c2c3c:
    uVar28 = 0;
  }
  if (lVar21 != 0 && cVar3 == '\x05') {
    lVar30 = lVar29;
    lVar24 = lVar21;
    do {
      uVar4 = *(ushort *)(lVar24 + 0x272);
      lVar31 = (ulong)((uint)uVar4 * 8) * 3;
      uVar22 = 0xffffffffffffffff;
      lVar18 = lVar24 + 0x168;
      do {
        uVar23 = (ulong)uVar4;
        if (lVar31 == 0) goto joined_r0x002c2d2e;
        uVar23 = *(ulong *)(lVar18 + 0x10);
        lVar32 = uVar23 - 0xc;
        if (0xb < uVar23) {
          uVar23 = 0xc;
        }
        iVar16 = (*(code *)PTR_memcmp_00713af0)("last_used_ms",*(undefined8 *)(lVar18 + 8),uVar23);
        lVar32 = -lVar32;
        if (iVar16 != 0) {
          lVar32 = (long)iVar16;
        }
        uVar22 = uVar22 + 1;
        lVar31 = lVar31 + -0x18;
        lVar18 = lVar18 + 0x18;
      } while ((char)((0 < lVar32) - (lVar32 < 0)) == '\x01');
      uVar23 = uVar22;
      if (0 < lVar32 == lVar32 < 0) {
        pcVar27 = (char *)(lVar24 + uVar22 * 0x20);
        goto LAB_002c2d4c;
      }
joined_r0x002c2d2e:
      if (lVar30 == 0) goto LAB_002c2d94;
      lVar30 = lVar30 + -1;
      lVar24 = *(long *)(lVar24 + 0x278 + uVar23 * 8);
    } while( true );
  }
  pcVar27 = "";
  cVar1 = DAT_0016e7a0;
joined_r0x002c2d6d:
  if (((cVar1 != '\x02') || (*(long *)(pcVar27 + 8) != 0)) ||
     (pcVar36 = pcVar35, *(ulong *)(pcVar27 + 0x10) <= uVar28)) goto LAB_002c2744;
  goto LAB_002c2ae0;
LAB_002c2d94:
  pcVar27 = (char *)0x0;
LAB_002c2d4c:
  if (pcVar27 == (char *)0x0) {
    pcVar27 = "";
  }
  cVar1 = *pcVar27;
  goto joined_r0x002c2d6d;
LAB_002c3421:
  pcVar35 = (char *)0x0;
LAB_002c2f57:
  if (pcVar35 == (char *)0x0) {
    pcVar35 = "";
  }
  if (*pcVar35 == '\x02') {
LAB_002c2f75:
    if (*(long *)(pcVar35 + 8) != 0) goto LAB_002c2f80;
    uVar17 = *(ulong *)(pcVar35 + 0x10);
    cVar3 = *pcVar36;
  }
  else {
LAB_002c2f80:
    uVar17 = 0;
    cVar3 = *pcVar36;
  }
  if ((cVar3 == '\x05') && (lVar21 = *(long *)(pcVar36 + 8), lVar21 != 0)) {
    lVar29 = *(long *)(pcVar36 + 0x10);
    do {
      uVar4 = *(ushort *)(lVar21 + 0x272);
      lVar24 = (ulong)((uint)uVar4 * 8) * 3;
      uVar28 = 0xffffffffffffffff;
      lVar30 = lVar21 + 0x168;
      do {
        uVar22 = (ulong)uVar4;
        if (lVar24 == 0) goto joined_r0x002c305e;
        uVar22 = *(ulong *)(lVar30 + 0x10);
        lVar31 = uVar22 - 0xc;
        if (0xb < uVar22) {
          uVar22 = 0xc;
        }
        iVar16 = (*(code *)PTR_memcmp_00713af0)("last_used_ms",*(undefined8 *)(lVar30 + 8),uVar22);
        lVar31 = -lVar31;
        if (iVar16 != 0) {
          lVar31 = (long)iVar16;
        }
        uVar28 = uVar28 + 1;
        lVar24 = lVar24 + -0x18;
        lVar30 = lVar30 + 0x18;
      } while ((char)((0 < lVar31) - (lVar31 < 0)) == '\x01');
      uVar22 = uVar28;
      if (0 < lVar31 == lVar31 < 0) {
        pcVar35 = (char *)(lVar21 + uVar28 * 0x20);
        goto LAB_002c308c;
      }
joined_r0x002c305e:
      if (lVar29 == 0) goto LAB_002c3429;
      lVar29 = lVar29 + -1;
      lVar21 = *(long *)(lVar21 + 0x278 + uVar22 * 8);
    } while( true );
  }
  pcVar35 = "";
  cVar1 = DAT_0016e7a0;
joined_r0x002c30ad:
  if (((cVar1 == '\x02') && (*(long *)(pcVar35 + 8) == 0)) && (uVar17 < *(ulong *)(pcVar35 + 0x10)))
  {
    local_58 = *(undefined4 *)(pcVar36 + 1);
    uStack_54._3_1_ = (undefined1)((uint)uStack_54 >> 0x18);
    uStack_54._0_3_ = (undefined3)((uint)*(undefined4 *)(pcVar36 + 4) >> 8);
    lVar21 = *(long *)(pcVar36 + 8);
    lVar29 = *(long *)(pcVar36 + 0x10);
    uVar13 = *(undefined8 *)(pcVar36 + 0x10);
    uVar14 = *(undefined8 *)(pcVar36 + 0x18);
LAB_002c3160:
    pcVar35 = pcVar36 + -0x20;
    *(undefined8 *)(pcVar36 + 0x10) = *(undefined8 *)(pcVar36 + -0x10);
    *(undefined8 *)(pcVar36 + 0x18) = *(undefined8 *)(pcVar36 + -8);
    *(undefined4 *)pcVar36 = *(undefined4 *)pcVar35;
    *(undefined4 *)(pcVar36 + 4) = *(undefined4 *)(pcVar36 + -0x1c);
    *(undefined4 *)(pcVar36 + 8) = *(undefined4 *)(pcVar36 + -0x18);
    *(undefined4 *)(pcVar36 + 0xc) = *(undefined4 *)(pcVar36 + -0x14);
    if (pcVar35 != pcVar34) {
      if ((pcVar36[-0x40] == '\x05') && (lVar24 = *(long *)(pcVar36 + -0x38), lVar24 != 0)) {
        lVar30 = *(long *)(pcVar36 + -0x30);
        do {
          uVar4 = *(ushort *)(lVar24 + 0x272);
          lVar31 = (ulong)((uint)uVar4 * 8) * 3;
          uVar17 = 0xffffffffffffffff;
          lVar18 = lVar24 + 0x168;
          do {
            uVar28 = (ulong)uVar4;
            if (lVar31 == 0) goto joined_r0x002c324e;
            uVar28 = *(ulong *)(lVar18 + 0x10);
            lVar32 = uVar28 - 0xc;
            if (0xb < uVar28) {
              uVar28 = 0xc;
            }
            iVar16 = (*(code *)PTR_memcmp_00713af0)
                               ("last_used_ms",*(undefined8 *)(lVar18 + 8),uVar28);
            lVar32 = -lVar32;
            if (iVar16 != 0) {
              lVar32 = (long)iVar16;
            }
            uVar17 = uVar17 + 1;
            lVar31 = lVar31 + -0x18;
            lVar18 = lVar18 + 0x18;
          } while ((char)((0 < lVar32) - (lVar32 < 0)) == '\x01');
          uVar28 = uVar17;
          if (0 < lVar32 == lVar32 < 0) {
            pcVar36 = (char *)(lVar24 + uVar17 * 0x20);
            goto LAB_002c3297;
          }
joined_r0x002c324e:
          if (lVar30 == 0) goto LAB_002c3419;
          lVar30 = lVar30 + -1;
          lVar24 = *(long *)(lVar24 + 0x278 + uVar28 * 8);
        } while( true );
      }
      pcVar36 = "";
      if (DAT_0016e7a0 == '\x02') goto LAB_002c32b5;
      goto LAB_002c32bc;
    }
    pcVar35 = pcVar34;
LAB_002c2dcf:
    *pcVar35 = cVar3;
    *(undefined4 *)(pcVar35 + 1) = local_58;
    *(uint *)(pcVar35 + 4) = CONCAT31((undefined3)uStack_54,local_58._3_1_);
    *(long *)(pcVar35 + 8) = lVar21;
    local_88 = (undefined4)uVar13;
    uStack_84 = (undefined4)((ulong)uVar13 >> 0x20);
    uStack_80 = (undefined4)uVar14;
    uStack_7c = (undefined4)((ulong)uVar14 >> 0x20);
    *(undefined4 *)(pcVar35 + 0x10) = local_88;
    *(undefined4 *)(pcVar35 + 0x14) = uStack_84;
    *(undefined4 *)(pcVar35 + 0x18) = uStack_80;
    *(undefined4 *)(pcVar35 + 0x1c) = uStack_7c;
  }
  uVar20 = uVar20 + 1;
  if (uVar20 == param_2 - uVar33) goto LAB_002c3431;
  goto LAB_002c2e13;
LAB_002c3429:
  pcVar35 = (char *)0x0;
LAB_002c308c:
  if (pcVar35 == (char *)0x0) {
    pcVar35 = "";
  }
  cVar1 = *pcVar35;
  goto joined_r0x002c30ad;
LAB_002c3419:
  pcVar36 = (char *)0x0;
LAB_002c3297:
  if (pcVar36 == (char *)0x0) {
    pcVar36 = "";
  }
  if (*pcVar36 == '\x02') {
LAB_002c32b5:
    if (*(long *)(pcVar36 + 8) != 0) goto LAB_002c32bc;
    uVar17 = *(ulong *)(pcVar36 + 0x10);
  }
  else {
LAB_002c32bc:
    uVar17 = 0;
  }
  if (lVar21 != 0 && cVar3 == '\x05') {
    lVar30 = lVar29;
    lVar24 = lVar21;
    do {
      uVar4 = *(ushort *)(lVar24 + 0x272);
      lVar31 = (ulong)((uint)uVar4 * 8) * 3;
      uVar28 = 0xffffffffffffffff;
      lVar18 = lVar24 + 0x168;
      do {
        uVar22 = (ulong)uVar4;
        if (lVar31 == 0) goto joined_r0x002c33ae;
        uVar22 = *(ulong *)(lVar18 + 0x10);
        lVar32 = uVar22 - 0xc;
        if (0xb < uVar22) {
          uVar22 = 0xc;
        }
        iVar16 = (*(code *)PTR_memcmp_00713af0)("last_used_ms",*(undefined8 *)(lVar18 + 8),uVar22);
        lVar32 = -lVar32;
        if (iVar16 != 0) {
          lVar32 = (long)iVar16;
        }
        uVar28 = uVar28 + 1;
        lVar31 = lVar31 + -0x18;
        lVar18 = lVar18 + 0x18;
      } while ((char)((0 < lVar32) - (lVar32 < 0)) == '\x01');
      uVar22 = uVar28;
      if (0 < lVar32 == lVar32 < 0) {
        pcVar27 = (char *)(lVar24 + uVar28 * 0x20);
        goto LAB_002c33cc;
      }
joined_r0x002c33ae:
      if (lVar30 == 0) goto LAB_002c3414;
      lVar30 = lVar30 + -1;
      lVar24 = *(long *)(lVar24 + 0x278 + uVar22 * 8);
    } while( true );
  }
  pcVar27 = "";
  cVar1 = DAT_0016e7a0;
joined_r0x002c33ed:
  if (((cVar1 != '\x02') || (*(long *)(pcVar27 + 8) != 0)) ||
     (pcVar36 = pcVar35, *(ulong *)(pcVar27 + 0x10) <= uVar17)) goto LAB_002c2dcf;
  goto LAB_002c3160;
LAB_002c3414:
  pcVar27 = (char *)0x0;
LAB_002c33cc:
  if (pcVar27 == (char *)0x0) {
    pcVar27 = "";
  }
  cVar1 = *pcVar27;
  goto joined_r0x002c33ed;
LAB_002c3a09:
  pcVar37 = (char *)0x0;
LAB_002c35e1:
  if (pcVar37 == (char *)0x0) {
    pcVar37 = "";
  }
  if ((*pcVar37 == '\x02') && (*(long *)(pcVar37 + 8) == 0)) {
    uVar17 = *(ulong *)(pcVar37 + 0x10);
    cVar3 = *pcVar34;
  }
  else {
    uVar17 = 0;
    cVar3 = *pcVar34;
  }
  if ((cVar3 == '\x05') && (lVar21 = *(long *)(pcVar34 + 8), lVar21 != 0)) {
    lVar29 = *(long *)(pcVar34 + 0x10);
    do {
      uVar4 = *(ushort *)(lVar21 + 0x272);
      lVar24 = (ulong)((uint)uVar4 * 8) * 3;
      uVar28 = 0xffffffffffffffff;
      lVar30 = lVar21 + 0x168;
      do {
        uVar22 = (ulong)uVar4;
        if (lVar24 == 0) goto joined_r0x002c36c9;
        uVar22 = *(ulong *)(lVar30 + 0x10);
        lVar31 = uVar22 - 0xc;
        if (0xb < uVar22) {
          uVar22 = 0xc;
        }
        iVar16 = (*(code *)PTR_memcmp_00713af0)("last_used_ms",*(undefined8 *)(lVar30 + 8),uVar22);
        lVar31 = -lVar31;
        if (iVar16 != 0) {
          lVar31 = (long)iVar16;
        }
        uVar28 = uVar28 + 1;
        lVar24 = lVar24 + -0x18;
        lVar30 = lVar30 + 0x18;
      } while ((char)((0 < lVar31) - (lVar31 < 0)) == '\x01');
      uVar22 = uVar28;
      if (0 < lVar31 == lVar31 < 0) {
        pcVar37 = (char *)(lVar21 + uVar28 * 0x20);
        goto LAB_002c3703;
      }
joined_r0x002c36c9:
      if (lVar29 == 0) goto LAB_002c3a11;
      lVar29 = lVar29 + -1;
      lVar21 = *(long *)(lVar21 + 0x278 + uVar22 * 8);
    } while( true );
  }
  pcVar37 = (char *)0x0;
LAB_002c3703:
  if (pcVar37 == (char *)0x0) {
    pcVar37 = "";
  }
  pcVar19 = param_3;
  if ((*pcVar37 == '\x02') && (*(long *)(pcVar37 + 8) == 0)) {
    uVar25 = (uint)(uVar17 < *(ulong *)(pcVar37 + 0x10));
    if (uVar17 < *(ulong *)(pcVar37 + 0x10)) {
      pcVar19 = pcVar34;
    }
  }
  else {
    uVar25 = 0;
  }
  uVar6 = *(undefined4 *)pcVar19;
  uVar7 = *(undefined4 *)(pcVar19 + 4);
  uVar8 = *(undefined4 *)(pcVar19 + 8);
  uVar9 = *(undefined4 *)(pcVar19 + 0xc);
  uVar13 = *(undefined8 *)(pcVar19 + 0x18);
  *(undefined8 *)(local_d0 + 0x10) = *(undefined8 *)(pcVar19 + 0x10);
  *(undefined8 *)(local_d0 + 0x18) = uVar13;
  *(undefined4 *)local_d0 = uVar6;
  *(undefined4 *)(local_d0 + 4) = uVar7;
  *(undefined4 *)(local_d0 + 8) = uVar8;
  *(undefined4 *)(local_d0 + 0xc) = uVar9;
  if ((*pcVar26 == '\x05') && (lVar21 = *(long *)(pcVar26 + 8), lVar21 != 0)) {
    lVar29 = *(long *)(pcVar26 + 0x10);
    do {
      uVar4 = *(ushort *)(lVar21 + 0x272);
      lVar24 = (ulong)((uint)uVar4 * 8) * 3;
      uVar17 = 0xffffffffffffffff;
      lVar30 = lVar21 + 0x168;
      do {
        uVar28 = (ulong)uVar4;
        if (lVar24 == 0) goto joined_r0x002c3819;
        uVar28 = *(ulong *)(lVar30 + 0x10);
        lVar31 = uVar28 - 0xc;
        if (0xb < uVar28) {
          uVar28 = 0xc;
        }
        iVar16 = (*(code *)PTR_memcmp_00713af0)("last_used_ms",*(undefined8 *)(lVar30 + 8),uVar28);
        lVar31 = -lVar31;
        if (iVar16 != 0) {
          lVar31 = (long)iVar16;
        }
        uVar17 = uVar17 + 1;
        lVar24 = lVar24 + -0x18;
        lVar30 = lVar30 + 0x18;
      } while ((char)((0 < lVar31) - (lVar31 < 0)) == '\x01');
      uVar28 = uVar17;
      if (0 < lVar31 == lVar31 < 0) {
        pcVar37 = (char *)(lVar21 + uVar17 * 0x20);
        goto LAB_002c3869;
      }
joined_r0x002c3819:
      if (lVar29 == 0) goto LAB_002c3a19;
      lVar29 = lVar29 + -1;
      lVar21 = *(long *)(lVar21 + 0x278 + uVar28 * 8);
    } while( true );
  }
  pcVar37 = (char *)0x0;
LAB_002c3869:
  if (pcVar37 == (char *)0x0) {
    pcVar37 = "";
  }
  if ((*pcVar37 == '\x02') && (*(long *)(pcVar37 + 8) == 0)) {
    uVar17 = *(ulong *)(pcVar37 + 0x10);
    cVar3 = *pcVar27;
  }
  else {
    uVar17 = 0;
    cVar3 = *pcVar27;
  }
  if ((cVar3 == '\x05') && (lVar21 = *(long *)(pcVar36 + -0x18), lVar21 != 0)) {
    lVar29 = *(long *)(pcVar36 + -0x10);
    do {
      uVar4 = *(ushort *)(lVar21 + 0x272);
      lVar24 = (ulong)((uint)uVar4 * 8) * 3;
      uVar28 = 0xffffffffffffffff;
      lVar30 = lVar21 + 0x168;
      do {
        uVar22 = (ulong)uVar4;
        if (lVar24 == 0) goto joined_r0x002c3959;
        uVar22 = *(ulong *)(lVar30 + 0x10);
        lVar31 = uVar22 - 0xc;
        if (0xb < uVar22) {
          uVar22 = 0xc;
        }
        iVar16 = (*(code *)PTR_memcmp_00713af0)("last_used_ms",*(undefined8 *)(lVar30 + 8),uVar22);
        lVar31 = -lVar31;
        if (iVar16 != 0) {
          lVar31 = (long)iVar16;
        }
        uVar28 = uVar28 + 1;
        lVar24 = lVar24 + -0x18;
        lVar30 = lVar30 + 0x18;
      } while ((char)((0 < lVar31) - (lVar31 < 0)) == '\x01');
      uVar22 = uVar28;
      if (0 < lVar31 == lVar31 < 0) {
        pcVar36 = (char *)(lVar21 + uVar28 * 0x20);
        goto LAB_002c39d3;
      }
joined_r0x002c3959:
      if (lVar29 == 0) goto LAB_002c3a21;
      lVar29 = lVar29 + -1;
      lVar21 = *(long *)(lVar21 + 0x278 + uVar22 * 8);
    } while( true );
  }
  pcVar36 = (char *)0x0;
LAB_002c39d3:
  if (pcVar36 == (char *)0x0) {
    pcVar36 = "";
  }
  pcVar37 = pcVar27;
  if ((*pcVar36 == '\x02') && (*(long *)(pcVar36 + 8) == 0)) {
    bVar39 = uVar17 < *(ulong *)(pcVar36 + 0x10);
    if (bVar39) {
      pcVar37 = pcVar26;
    }
  }
  else {
    bVar39 = false;
  }
  uVar20 = uVar20 + 1;
  pcVar34 = pcVar34 + (uVar25 << 5);
  param_3 = param_3 + ((uVar25 ^ 1) << 5);
  uVar6 = *(undefined4 *)pcVar37;
  uVar7 = *(undefined4 *)(pcVar37 + 4);
  uVar8 = *(undefined4 *)(pcVar37 + 8);
  uVar9 = *(undefined4 *)(pcVar37 + 0xc);
  uVar10 = *(undefined4 *)(pcVar37 + 0x14);
  uVar11 = *(undefined4 *)(pcVar37 + 0x18);
  uVar12 = *(undefined4 *)(pcVar37 + 0x1c);
  *(undefined4 *)(pcVar35 + -0x10) = *(undefined4 *)(pcVar37 + 0x10);
  *(undefined4 *)(pcVar35 + -0xc) = uVar10;
  *(undefined4 *)(pcVar35 + -8) = uVar11;
  *(undefined4 *)(pcVar35 + -4) = uVar12;
  *(undefined4 *)(pcVar35 + -0x20) = uVar6;
  *(undefined4 *)(pcVar35 + -0x1c) = uVar7;
  *(undefined4 *)(pcVar35 + -0x18) = uVar8;
  *(undefined4 *)(pcVar35 + -0x14) = uVar9;
  pcVar36 = pcVar27 + (ulong)bVar39 * 0x20;
  pcVar26 = pcVar26 + (ulong)bVar39 * -0x20;
  pcVar35 = pcVar35 + -0x20;
  pcVar27 = local_d0 + 0x20;
  if (uVar20 == uVar33) {
    if ((param_2 & 1) != 0) {
      bVar39 = param_3 < pcVar26 + 0x20;
      pcVar35 = pcVar34;
      if (bVar39) {
        pcVar35 = param_3;
      }
      uVar6 = *(undefined4 *)pcVar35;
      uVar7 = *(undefined4 *)(pcVar35 + 4);
      uVar8 = *(undefined4 *)(pcVar35 + 8);
      uVar9 = *(undefined4 *)(pcVar35 + 0xc);
      uVar10 = *(undefined4 *)(pcVar35 + 0x14);
      uVar11 = *(undefined4 *)(pcVar35 + 0x18);
      uVar12 = *(undefined4 *)(pcVar35 + 0x1c);
      *(undefined4 *)(local_d0 + 0x30) = *(undefined4 *)(pcVar35 + 0x10);
      *(undefined4 *)(local_d0 + 0x34) = uVar10;
      *(undefined4 *)(local_d0 + 0x38) = uVar11;
      *(undefined4 *)(local_d0 + 0x3c) = uVar12;
      *(undefined4 *)(local_d0 + 0x20) = uVar6;
      *(undefined4 *)(local_d0 + 0x24) = uVar7;
      *(undefined4 *)(local_d0 + 0x28) = uVar8;
      *(undefined4 *)(local_d0 + 0x2c) = uVar9;
      param_3 = param_3 + (ulong)bVar39 * 0x20;
      pcVar34 = pcVar34 + (ulong)!bVar39 * 0x20;
    }
    if ((param_3 != pcVar26 + 0x20) || (pcVar34 != pcVar36)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002c3a9c to 002c3aa0 has its CatchHandler @ 002c3aca */
      FUN_0065cd70();
    }
    return;
  }
  goto LAB_002c34cf;
LAB_002c3a11:
  pcVar37 = (char *)0x0;
  goto LAB_002c3703;
LAB_002c3a19:
  pcVar37 = (char *)0x0;
  goto LAB_002c3869;
LAB_002c3a21:
  pcVar36 = (char *)0x0;
  goto LAB_002c39d3;
}

