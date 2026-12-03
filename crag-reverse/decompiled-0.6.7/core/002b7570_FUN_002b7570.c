// FUN_002b7570

/* WARNING: Type propagation algorithm not settling */

void FUN_002b7570(long param_1,ulong param_2,char *param_3,ulong param_4,char param_5)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int iVar12;
  long lVar13;
  char *pcVar14;
  ulong uVar15;
  byte bVar16;
  int iVar17;
  ulong uVar18;
  undefined8 *puVar19;
  char *pcVar20;
  ulong uVar21;
  ulong uVar22;
  undefined8 *puVar23;
  char *pcVar24;
  ulong uVar25;
  ulong uVar26;
  long lVar27;
  long lVar28;
  ulong uVar29;
  char cVar30;
  long lVar31;
  char *pcVar32;
  uint uVar33;
  ulong uVar34;
  long lVar35;
  char *pcVar36;
  long lVar37;
  char *pcVar38;
  long lVar39;
  char *pcVar40;
  bool bVar41;
  char *local_328;
  long local_320;
  ulong local_318;
  ulong local_300;
  ulong local_2f0;
  ulong local_2e8;
  ulong local_2d0;
  byte abStack_283 [67];
  ulong auStack_240 [66];
  
  lVar13 = (0x4000000000000000 / param_2 + 1) - (ulong)(0x4000000000000000U % param_2 == 0);
  if (param_2 < 0x1001) {
    uVar18 = param_2 - (param_2 >> 1);
    local_2d0 = 0x40;
    if (uVar18 < 0x40) {
      local_2d0 = uVar18;
    }
  }
  else {
    uVar18 = 0x3f;
    if ((param_2 | 1) != 0) {
      for (; (param_2 | 1) >> uVar18 == 0; uVar18 = uVar18 - 1) {
      }
    }
    bVar16 = ((byte)uVar18 & 1) + (char)(uVar18 >> 1);
    local_2d0 = (param_2 >> (bVar16 & 0x3f)) + (1L << (bVar16 & 0x3f)) >> 1;
  }
  uVar29 = 1;
  uVar21 = 0;
  local_2e8 = 0;
  uVar18 = param_2;
  if (param_2 != 0) goto LAB_002b7670;
LAB_002b7650:
  uVar33 = 0;
  local_2f0 = 1;
  uVar15 = uVar29;
  uVar29 = local_2f0;
joined_r0x002b7660:
  if (1 < uVar21) {
    pcVar14 = (char *)(local_2e8 * 0x20 + param_1);
LAB_002b8091:
    do {
      if (abStack_283[uVar21] < (byte)uVar33) goto LAB_002b8835;
      uVar21 = uVar21 - 1;
      uVar25 = auStack_240[uVar21];
      uVar34 = uVar25 >> 1;
      uVar26 = uVar15 >> 1;
      uVar18 = uVar34 + uVar26;
      if ((param_4 < uVar18) || ((((uint)uVar25 | (uint)uVar15) & 1) != 0)) {
        pcVar24 = (char *)((local_2e8 - uVar18) * 0x20 + param_1);
        if ((uVar25 & 1) == 0) {
          lVar31 = 0x3f;
          if ((uVar34 | 1) != 0) {
            for (; (uVar34 | 1) >> lVar31 == 0; lVar31 = lVar31 + -1) {
            }
          }
          FUN_002c1120(pcVar24,uVar34,param_3,param_4,((uint)lVar31 ^ 0x3f) * 2 ^ 0x7e,0);
        }
        if ((uVar15 & 1) == 0) {
          lVar31 = 0x3f;
          if ((uVar26 | 1) != 0) {
            for (; (uVar26 | 1) >> lVar31 == 0; lVar31 = lVar31 + -1) {
            }
          }
          FUN_002c1120(pcVar24 + uVar34 * 0x20,uVar26,param_3,param_4,
                       ((uint)lVar31 ^ 0x3f) * 2 ^ 0x7e,0);
        }
        if ((uVar26 != 0) && (uVar34 != 0)) {
          uVar15 = uVar34;
          if (uVar26 < uVar34) {
            uVar15 = uVar26;
          }
          if (uVar15 <= param_4) {
            pcVar38 = pcVar24 + uVar34 * 0x20;
            pcVar32 = pcVar24;
            if (uVar26 < uVar34) {
              pcVar32 = pcVar38;
            }
            (*(code *)PTR_memcpy_00713ae8)(param_3,pcVar32,uVar15 * 0x20);
            pcVar36 = param_3 + uVar15 * 0x20;
            pcVar32 = param_3;
            if (uVar34 <= uVar26) {
              pcVar40 = pcVar24;
LAB_002b8540:
              if ((*pcVar32 == '\x05') && (lVar31 = *(long *)(pcVar32 + 8), lVar31 != 0)) {
                lVar28 = *(long *)(pcVar32 + 0x10);
                do {
                  uVar1 = *(ushort *)(lVar31 + 0x272);
                  lVar27 = (ulong)((uint)uVar1 * 8) * 3;
                  uVar15 = 0xffffffffffffffff;
                  lVar39 = lVar31 + 0x168;
                  do {
                    uVar25 = (ulong)uVar1;
                    if (lVar27 == 0) goto joined_r0x002b8619;
                    uVar25 = *(ulong *)(lVar39 + 0x10);
                    lVar37 = uVar25 - 0xc;
                    if (0xb < uVar25) {
                      uVar25 = 0xc;
                    }
                    iVar12 = (*(code *)PTR_memcmp_00713af0)
                                       ("last_used_ms",*(undefined8 *)(lVar39 + 8),uVar25);
                    lVar37 = -lVar37;
                    if (iVar12 != 0) {
                      lVar37 = (long)iVar12;
                    }
                    uVar15 = uVar15 + 1;
                    lVar27 = lVar27 + -0x18;
                    lVar39 = lVar39 + 0x18;
                  } while ((char)((0 < lVar37) - (lVar37 < 0)) == '\x01');
                  uVar25 = uVar15;
                  if (0 < lVar37 == lVar37 < 0) {
                    pcVar24 = (char *)(lVar31 + uVar15 * 0x20);
                    goto LAB_002b8651;
                  }
joined_r0x002b8619:
                  if (lVar28 == 0) goto LAB_002b881b;
                  lVar28 = lVar28 + -1;
                  lVar31 = *(long *)(lVar31 + 0x278 + uVar25 * 8);
                } while( true );
              }
              pcVar24 = (char *)0x0;
              goto LAB_002b8651;
            }
            pcVar40 = pcVar38;
            local_328 = pcVar14;
LAB_002b8240:
            if ((pcVar40[-0x20] == '\x05') && (lVar31 = *(long *)(pcVar40 + -0x18), lVar31 != 0)) {
              lVar28 = *(long *)(pcVar40 + -0x10);
              do {
                uVar1 = *(ushort *)(lVar31 + 0x272);
                lVar27 = (ulong)((uint)uVar1 * 8) * 3;
                uVar15 = 0xffffffffffffffff;
                lVar39 = lVar31 + 0x168;
                do {
                  uVar25 = (ulong)uVar1;
                  if (lVar27 == 0) goto joined_r0x002b8309;
                  uVar25 = *(ulong *)(lVar39 + 0x10);
                  lVar37 = uVar25 - 0xc;
                  if (0xb < uVar25) {
                    uVar25 = 0xc;
                  }
                  iVar12 = (*(code *)PTR_memcmp_00713af0)
                                     ("last_used_ms",*(undefined8 *)(lVar39 + 8),uVar25);
                  lVar37 = -lVar37;
                  if (iVar12 != 0) {
                    lVar37 = (long)iVar12;
                  }
                  uVar15 = uVar15 + 1;
                  lVar27 = lVar27 + -0x18;
                  lVar39 = lVar39 + 0x18;
                } while ((char)((0 < lVar37) - (lVar37 < 0)) == '\x01');
                uVar25 = uVar15;
                if (0 < lVar37 == lVar37 < 0) {
                  pcVar38 = (char *)(lVar31 + uVar15 * 0x20);
                  goto LAB_002b8341;
                }
joined_r0x002b8309:
                if (lVar28 == 0) goto LAB_002b8523;
                lVar28 = lVar28 + -1;
                lVar31 = *(long *)(lVar31 + 0x278 + uVar25 * 8);
              } while( true );
            }
            pcVar38 = (char *)0x0;
            goto LAB_002b8341;
          }
        }
        goto LAB_002b807a;
      }
      uVar15 = uVar18 * 2;
    } while (1 < uVar21);
    goto LAB_002b8830;
  }
  goto LAB_002b8835;
LAB_002b881b:
  pcVar24 = (char *)0x0;
LAB_002b8651:
  if (pcVar24 == (char *)0x0) {
    pcVar24 = "";
  }
  if ((*pcVar24 == '\x02') && (*(long *)(pcVar24 + 8) == 0)) {
    uVar15 = *(ulong *)(pcVar24 + 0x10);
    cVar30 = *pcVar38;
  }
  else {
    uVar15 = 0;
    cVar30 = *pcVar38;
  }
  if ((cVar30 == '\x05') && (lVar31 = *(long *)(pcVar38 + 8), lVar31 != 0)) {
    lVar28 = *(long *)(pcVar38 + 0x10);
    do {
      uVar1 = *(ushort *)(lVar31 + 0x272);
      lVar27 = (ulong)((uint)uVar1 * 8) * 3;
      uVar25 = 0xffffffffffffffff;
      lVar39 = lVar31 + 0x168;
      do {
        uVar26 = (ulong)uVar1;
        if (lVar27 == 0) goto joined_r0x002b8739;
        uVar26 = *(ulong *)(lVar39 + 0x10);
        lVar37 = uVar26 - 0xc;
        if (0xb < uVar26) {
          uVar26 = 0xc;
        }
        iVar12 = (*(code *)PTR_memcmp_00713af0)("last_used_ms",*(undefined8 *)(lVar39 + 8),uVar26);
        lVar37 = -lVar37;
        if (iVar12 != 0) {
          lVar37 = (long)iVar12;
        }
        uVar25 = uVar25 + 1;
        lVar27 = lVar27 + -0x18;
        lVar39 = lVar39 + 0x18;
      } while ((char)((0 < lVar37) - (lVar37 < 0)) == '\x01');
      uVar26 = uVar25;
      if (0 < lVar37 == lVar37 < 0) {
        pcVar24 = (char *)(lVar31 + uVar25 * 0x20);
        goto LAB_002b8782;
      }
joined_r0x002b8739:
      if (lVar28 == 0) goto LAB_002b8823;
      lVar28 = lVar28 + -1;
      lVar31 = *(long *)(lVar31 + 0x278 + uVar26 * 8);
    } while( true );
  }
  pcVar24 = (char *)0x0;
LAB_002b8782:
  if (pcVar24 == (char *)0x0) {
    pcVar24 = "";
  }
  iVar12 = 1;
  if (((*pcVar24 == '\x02') && (*(long *)(pcVar24 + 8) == 0)) &&
     (uVar15 < *(ulong *)(pcVar24 + 0x10))) {
    iVar17 = 1;
    iVar12 = 0;
    pcVar24 = pcVar38;
  }
  else {
    iVar17 = 0;
    pcVar24 = pcVar32;
  }
  uVar2 = *(undefined4 *)pcVar24;
  uVar3 = *(undefined4 *)(pcVar24 + 4);
  uVar4 = *(undefined4 *)(pcVar24 + 8);
  uVar5 = *(undefined4 *)(pcVar24 + 0xc);
  uVar6 = *(undefined4 *)(pcVar24 + 0x14);
  uVar7 = *(undefined4 *)(pcVar24 + 0x18);
  uVar8 = *(undefined4 *)(pcVar24 + 0x1c);
  *(undefined4 *)(pcVar40 + 0x10) = *(undefined4 *)(pcVar24 + 0x10);
  *(undefined4 *)(pcVar40 + 0x14) = uVar6;
  *(undefined4 *)(pcVar40 + 0x18) = uVar7;
  *(undefined4 *)(pcVar40 + 0x1c) = uVar8;
  *(undefined4 *)pcVar40 = uVar2;
  *(undefined4 *)(pcVar40 + 4) = uVar3;
  *(undefined4 *)(pcVar40 + 8) = uVar4;
  *(undefined4 *)(pcVar40 + 0xc) = uVar5;
  pcVar32 = pcVar32 + (uint)(iVar12 << 5);
  pcVar40 = pcVar40 + 0x20;
  if ((pcVar32 == pcVar36) || (pcVar38 = pcVar38 + (uint)(iVar17 << 5), pcVar38 == pcVar14))
  goto LAB_002b8054;
  goto LAB_002b8540;
LAB_002b8823:
  pcVar24 = (char *)0x0;
  goto LAB_002b8782;
LAB_002b8523:
  pcVar38 = (char *)0x0;
LAB_002b8341:
  if (pcVar38 == (char *)0x0) {
    pcVar38 = "";
  }
  if ((*pcVar38 == '\x02') && (*(long *)(pcVar38 + 8) == 0)) {
    local_318 = *(ulong *)(pcVar38 + 0x10);
    cVar30 = pcVar36[-0x20];
  }
  else {
    local_318 = 0;
    cVar30 = pcVar36[-0x20];
  }
  if ((cVar30 == '\x05') && (lVar31 = *(long *)(pcVar36 + -0x18), lVar31 != 0)) {
    local_320 = *(long *)(pcVar36 + -0x10);
    do {
      uVar1 = *(ushort *)(lVar31 + 0x272);
      lVar28 = (ulong)((uint)uVar1 * 8) * 3;
      uVar15 = 0xffffffffffffffff;
      lVar27 = lVar31 + 0x168;
      do {
        uVar25 = (ulong)uVar1;
        if (lVar28 == 0) goto joined_r0x002b8443;
        uVar25 = *(ulong *)(lVar27 + 0x10);
        lVar39 = uVar25 - 0xc;
        if (0xb < uVar25) {
          uVar25 = 0xc;
        }
        iVar12 = (*(code *)PTR_memcmp_00713af0)("last_used_ms",*(undefined8 *)(lVar27 + 8),uVar25);
        lVar39 = -lVar39;
        if (iVar12 != 0) {
          lVar39 = (long)iVar12;
        }
        uVar15 = uVar15 + 1;
        lVar28 = lVar28 + -0x18;
        lVar27 = lVar27 + 0x18;
      } while ((char)((0 < lVar39) - (lVar39 < 0)) == '\x01');
      uVar25 = uVar15;
      if (0 < lVar39 == lVar39 < 0) {
        pcVar38 = (char *)(lVar31 + uVar15 * 0x20);
        goto LAB_002b8492;
      }
joined_r0x002b8443:
      if (local_320 == 0) break;
      local_320 = local_320 + -1;
      lVar31 = *(long *)(lVar31 + 0x278 + uVar25 * 8);
    } while( true );
  }
  pcVar38 = (char *)0x0;
LAB_002b8492:
  pcVar36 = pcVar36 + -0x20;
  if (pcVar38 == (char *)0x0) {
    pcVar38 = "";
  }
  pcVar20 = pcVar36;
  if ((*pcVar38 == '\x02') && (*(long *)(pcVar38 + 8) == 0)) {
    bVar41 = local_318 < *(ulong *)(pcVar38 + 0x10);
    if (bVar41) {
      pcVar20 = pcVar40 + -0x20;
    }
  }
  else {
    bVar41 = false;
  }
  uVar2 = *(undefined4 *)pcVar20;
  uVar3 = *(undefined4 *)(pcVar20 + 4);
  uVar4 = *(undefined4 *)(pcVar20 + 8);
  uVar5 = *(undefined4 *)(pcVar20 + 0xc);
  uVar6 = *(undefined4 *)(pcVar20 + 0x14);
  uVar7 = *(undefined4 *)(pcVar20 + 0x18);
  uVar8 = *(undefined4 *)(pcVar20 + 0x1c);
  *(undefined4 *)(local_328 + -0x10) = *(undefined4 *)(pcVar20 + 0x10);
  *(undefined4 *)(local_328 + -0xc) = uVar6;
  *(undefined4 *)(local_328 + -8) = uVar7;
  *(undefined4 *)(local_328 + -4) = uVar8;
  *(undefined4 *)(local_328 + -0x20) = uVar2;
  *(undefined4 *)(local_328 + -0x1c) = uVar3;
  *(undefined4 *)(local_328 + -0x18) = uVar4;
  *(undefined4 *)(local_328 + -0x14) = uVar5;
  pcVar40 = pcVar40 + -0x20 + (ulong)(bVar41 ^ 1) * 0x20;
  pcVar36 = pcVar36 + (ulong)bVar41 * 0x20;
  if ((pcVar40 == pcVar24) || (local_328 = local_328 + -0x20, pcVar36 == param_3))
  goto LAB_002b8054;
  goto LAB_002b8240;
LAB_002b8054:
  (*(code *)PTR_memcpy_00713ae8)(pcVar40,pcVar32,(long)pcVar36 - (long)pcVar32);
LAB_002b807a:
  uVar15 = uVar18 * 2 + 1;
  if (uVar21 < 2) goto LAB_002b8830;
  goto LAB_002b8091;
LAB_002b8830:
  uVar21 = 1;
LAB_002b8835:
  auStack_240[uVar21] = uVar15;
  abStack_283[uVar21 + 1] = (byte)uVar33;
  if (param_2 <= local_2e8) {
    if ((uVar15 & 1) != 0) {
      return;
    }
    lVar13 = 0x3f;
    if ((param_2 | 1) != 0) {
      for (; (param_2 | 1) >> lVar13 == 0; lVar13 = lVar13 + -1) {
      }
    }
    FUN_002c1120(param_1,param_2,param_3,param_4,((uint)lVar13 ^ 0x3f) * 2 ^ 0x7e,0);
    return;
  }
  uVar21 = uVar21 + 1;
  local_2e8 = local_2e8 + (uVar29 >> 1);
  uVar18 = param_2 - local_2e8;
  if (param_2 < local_2e8 || uVar18 == 0) goto LAB_002b7650;
LAB_002b7670:
  lVar31 = local_2e8 * 0x20;
  pcVar14 = (char *)(param_1 + lVar31);
  if (local_2d0 <= uVar18) {
    uVar15 = uVar18;
    if (1 < uVar18) {
      if ((*pcVar14 == '\x05') && (lVar28 = *(long *)(pcVar14 + 8), lVar28 != 0)) {
        lVar27 = *(long *)(pcVar14 + 0x10);
        do {
          uVar1 = *(ushort *)(lVar28 + 0x272);
          lVar39 = (ulong)((uint)uVar1 * 8) * 3;
          uVar15 = 0xffffffffffffffff;
          lVar37 = lVar28 + 0x168;
          do {
            uVar25 = (ulong)uVar1;
            if (lVar39 == 0) goto joined_r0x002b77c3;
            uVar25 = *(ulong *)(lVar37 + 0x10);
            lVar35 = uVar25 - 0xc;
            if (0xb < uVar25) {
              uVar25 = 0xc;
            }
            iVar12 = (*(code *)PTR_memcmp_00713af0)
                               ("last_used_ms",*(undefined8 *)(lVar37 + 8),uVar25);
            lVar35 = -lVar35;
            if (iVar12 != 0) {
              lVar35 = (long)iVar12;
            }
            uVar15 = uVar15 + 1;
            lVar39 = lVar39 + -0x18;
            lVar37 = lVar37 + 0x18;
          } while ((char)((0 < lVar35) - (lVar35 < 0)) == '\x01');
          uVar25 = uVar15;
          if (0 < lVar35 == lVar35 < 0) {
            pcVar24 = (char *)(lVar28 + uVar15 * 0x20);
            goto LAB_002b780c;
          }
joined_r0x002b77c3:
          if (lVar27 == 0) goto LAB_002b8893;
          lVar27 = lVar27 + -1;
          lVar28 = *(long *)(lVar28 + 0x278 + uVar25 * 8);
        } while( true );
      }
      pcVar24 = (char *)0x0;
      goto LAB_002b780c;
    }
    goto LAB_002b7fdc;
  }
  goto LAB_002b7695;
LAB_002b8893:
  pcVar24 = (char *)0x0;
LAB_002b780c:
  if (pcVar24 == (char *)0x0) {
    pcVar24 = "";
  }
  if ((*pcVar24 == '\x02') && (*(long *)(pcVar24 + 8) == 0)) {
    uVar15 = *(ulong *)(pcVar24 + 0x10);
    cVar30 = pcVar14[0x20];
  }
  else {
    uVar15 = 0;
    cVar30 = pcVar14[0x20];
  }
  if ((cVar30 == '\x05') && (lVar28 = *(long *)(pcVar14 + 0x28), lVar28 != 0)) {
    lVar27 = *(long *)(pcVar14 + 0x30);
    do {
      uVar1 = *(ushort *)(lVar28 + 0x272);
      lVar39 = (ulong)((uint)uVar1 * 8) * 3;
      uVar25 = 0xffffffffffffffff;
      lVar37 = lVar28 + 0x168;
      do {
        uVar26 = (ulong)uVar1;
        if (lVar39 == 0) goto joined_r0x002b7903;
        uVar26 = *(ulong *)(lVar37 + 0x10);
        lVar35 = uVar26 - 0xc;
        if (0xb < uVar26) {
          uVar26 = 0xc;
        }
        iVar12 = (*(code *)PTR_memcmp_00713af0)("last_used_ms",*(undefined8 *)(lVar37 + 8),uVar26);
        lVar35 = -lVar35;
        if (iVar12 != 0) {
          lVar35 = (long)iVar12;
        }
        uVar25 = uVar25 + 1;
        lVar39 = lVar39 + -0x18;
        lVar37 = lVar37 + 0x18;
      } while ((char)((0 < lVar35) - (lVar35 < 0)) == '\x01');
      uVar26 = uVar25;
      if (0 < lVar35 == lVar35 < 0) {
        pcVar24 = (char *)(lVar28 + uVar25 * 0x20);
        goto LAB_002b794d;
      }
joined_r0x002b7903:
      if (lVar27 == 0) goto LAB_002b889f;
      lVar27 = lVar27 + -1;
      lVar28 = *(long *)(lVar28 + 0x278 + uVar26 * 8);
    } while( true );
  }
  pcVar24 = (char *)0x0;
  goto LAB_002b794d;
LAB_002b889f:
  pcVar24 = (char *)0x0;
LAB_002b794d:
  if (pcVar24 == (char *)0x0) {
    pcVar24 = "";
  }
  if (((*pcVar24 == '\x02') && (*(long *)(pcVar24 + 8) == 0)) &&
     (uVar15 < *(ulong *)(pcVar24 + 0x10))) {
    uVar25 = 2;
    uVar15 = uVar25;
    if (uVar18 != 2) {
LAB_002b7ca0:
      lVar28 = uVar25 * 0x20;
      if ((cVar30 == '\x05') && (lVar27 = *(long *)(pcVar14 + lVar28 + -0x18), lVar27 != 0)) {
        local_328 = *(char **)(pcVar14 + lVar28 + -0x10);
        do {
          uVar15 = (ulong)*(ushort *)(lVar27 + 0x272);
          lVar39 = (ulong)((uint)*(ushort *)(lVar27 + 0x272) * 8) * 3;
          uVar26 = 0xffffffffffffffff;
          lVar37 = lVar27 + 0x168;
          do {
            if (lVar39 == 0) goto LAB_002b7d65;
            uVar34 = *(ulong *)(lVar37 + 0x10);
            lVar35 = uVar34 - 0xc;
            if (0xb < uVar34) {
              uVar34 = 0xc;
            }
            iVar12 = (*(code *)PTR_memcmp_00713af0)
                               ("last_used_ms",*(undefined8 *)(lVar37 + 8),uVar34);
            lVar35 = -lVar35;
            if (iVar12 != 0) {
              lVar35 = (long)iVar12;
            }
            uVar26 = uVar26 + 1;
            lVar39 = lVar39 + -0x18;
            lVar37 = lVar37 + 0x18;
          } while ((char)((0 < lVar35) - (lVar35 < 0)) == '\x01');
          uVar15 = uVar26;
          if (0 < lVar35 == lVar35 < 0) {
            pcVar24 = (char *)(lVar27 + uVar26 * 0x20);
            goto LAB_002b7db1;
          }
LAB_002b7d65:
          bVar41 = local_328 == (char *)0x0;
          local_328 = (char *)((long)local_328 + -1);
          if (bVar41) goto LAB_002b7f58;
          lVar27 = *(long *)(lVar27 + 0x278 + uVar15 * 8);
        } while( true );
      }
      pcVar24 = (char *)0x0;
      goto LAB_002b7db1;
    }
LAB_002b88b6:
    bVar41 = true;
  }
  else {
    uVar15 = 2;
    if (uVar18 != 2) {
LAB_002b79c1:
      lVar28 = uVar15 * 0x20;
      if ((cVar30 == '\x05') && (lVar27 = *(long *)(pcVar14 + lVar28 + -0x18), lVar27 != 0)) {
        local_328 = *(char **)(pcVar14 + lVar28 + -0x10);
        do {
          uVar1 = *(ushort *)(lVar27 + 0x272);
          lVar39 = (ulong)((uint)uVar1 * 8) * 3;
          uVar25 = 0xffffffffffffffff;
          lVar37 = lVar27 + 0x168;
          do {
            uVar26 = (ulong)uVar1;
            if (lVar39 == 0) goto joined_r0x002b7a9e;
            uVar26 = *(ulong *)(lVar37 + 0x10);
            lVar35 = uVar26 - 0xc;
            if (0xb < uVar26) {
              uVar26 = 0xc;
            }
            iVar12 = (*(code *)PTR_memcmp_00713af0)
                               ("last_used_ms",*(undefined8 *)(lVar37 + 8),uVar26);
            lVar35 = -lVar35;
            if (iVar12 != 0) {
              lVar35 = (long)iVar12;
            }
            uVar25 = uVar25 + 1;
            lVar39 = lVar39 + -0x18;
            lVar37 = lVar37 + 0x18;
          } while ((char)((0 < lVar35) - (lVar35 < 0)) == '\x01');
          uVar26 = uVar25;
          if (0 < lVar35 == lVar35 < 0) {
            pcVar24 = (char *)(lVar27 + uVar25 * 0x20);
            goto LAB_002b7ae1;
          }
joined_r0x002b7a9e:
          if (local_328 == (char *)0x0) goto LAB_002b7c87;
          local_328 = (char *)((long)local_328 + -1);
          lVar27 = *(long *)(lVar27 + 0x278 + uVar26 * 8);
        } while( true );
      }
      pcVar24 = (char *)0x0;
      goto LAB_002b7ae1;
    }
    bVar41 = false;
  }
LAB_002b7f74:
  if (uVar15 < local_2d0) {
LAB_002b7695:
    if (param_5 == '\0') {
      if (local_2d0 <= uVar18) {
        uVar18 = local_2d0;
      }
      uVar18 = uVar18 * 2;
    }
    else {
      if (0x1f < uVar18) {
        uVar18 = 0x20;
      }
      FUN_002c1120(pcVar14,uVar18,param_3,param_4,0,0);
      uVar18 = (uVar18 & 0xffffffff) * 2 + 1;
    }
  }
  else {
    if ((bVar41) && (uVar18 = uVar15 >> 1, uVar18 != 0)) {
      puVar19 = (undefined8 *)(param_1 + 0x10 + lVar31);
      puVar23 = (undefined8 *)(uVar15 * 0x20 + lVar31 + param_1 + -0x10);
      do {
        uVar9 = puVar19[-2];
        uVar10 = puVar19[-1];
        uVar11 = puVar23[-1];
        puVar19[-2] = puVar23[-2];
        puVar19[-1] = uVar11;
        puVar23[-2] = uVar9;
        puVar23[-1] = uVar10;
        uVar2 = *(undefined4 *)puVar19;
        uVar3 = *(undefined4 *)((long)puVar19 + 4);
        uVar4 = *(undefined4 *)(puVar19 + 1);
        uVar5 = *(undefined4 *)((long)puVar19 + 0xc);
        uVar9 = puVar23[1];
        *puVar19 = *puVar23;
        puVar19[1] = uVar9;
        *(undefined4 *)puVar23 = uVar2;
        *(undefined4 *)((long)puVar23 + 4) = uVar3;
        *(undefined4 *)(puVar23 + 1) = uVar4;
        *(undefined4 *)((long)puVar23 + 0xc) = uVar5;
        puVar19 = puVar19 + 4;
        puVar23 = puVar23 + -4;
        uVar18 = uVar18 - 1;
      } while (uVar18 != 0);
    }
LAB_002b7fdc:
    uVar18 = uVar15 * 2 + 1;
  }
  uVar15 = ((uVar18 >> 1) + local_2e8 * 2) * lVar13 ^ (local_2e8 * 2 - (uVar29 >> 1)) * lVar13;
  lVar31 = 0x3f;
  if (uVar15 != 0) {
    for (; uVar15 >> lVar31 == 0; lVar31 = lVar31 + -1) {
    }
  }
  uVar33 = (uint)lVar31 ^ 0x3f;
  uVar15 = uVar29;
  uVar29 = uVar18;
  goto joined_r0x002b7660;
LAB_002b7f58:
  pcVar24 = (char *)0x0;
LAB_002b7db1:
  if (pcVar24 == (char *)0x0) {
    pcVar24 = "";
  }
  if ((*pcVar24 == '\x02') && (*(long *)(pcVar24 + 8) == 0)) {
    uVar26 = *(ulong *)(pcVar24 + 0x10);
    cVar30 = pcVar14[lVar28];
  }
  else {
    uVar26 = 0;
    cVar30 = pcVar14[lVar28];
  }
  if ((cVar30 == '\x05') && (lVar27 = *(long *)(pcVar14 + lVar28 + 8), lVar27 != 0)) {
    lVar28 = *(long *)(pcVar14 + lVar28 + 0x10);
    do {
      uVar15 = (ulong)*(ushort *)(lVar27 + 0x272);
      lVar39 = (ulong)((uint)*(ushort *)(lVar27 + 0x272) * 8) * 3;
      uVar34 = 0xffffffffffffffff;
      lVar37 = lVar27 + 0x168;
      do {
        if (lVar39 == 0) goto LAB_002b7e95;
        uVar22 = *(ulong *)(lVar37 + 0x10);
        lVar35 = uVar22 - 0xc;
        if (0xb < uVar22) {
          uVar22 = 0xc;
        }
        iVar12 = (*(code *)PTR_memcmp_00713af0)("last_used_ms",*(undefined8 *)(lVar37 + 8),uVar22);
        lVar35 = -lVar35;
        if (iVar12 != 0) {
          lVar35 = (long)iVar12;
        }
        uVar34 = uVar34 + 1;
        lVar39 = lVar39 + -0x18;
        lVar37 = lVar37 + 0x18;
      } while ((char)((0 < lVar35) - (lVar35 < 0)) == '\x01');
      uVar15 = uVar34;
      if (0 < lVar35 == lVar35 < 0) {
        pcVar24 = (char *)(lVar27 + uVar34 * 0x20);
        goto LAB_002b7f03;
      }
LAB_002b7e95:
      bVar41 = lVar28 == 0;
      lVar28 = lVar28 + -1;
      if (bVar41) goto LAB_002b7f60;
      lVar27 = *(long *)(lVar27 + 0x278 + uVar15 * 8);
    } while( true );
  }
  pcVar24 = (char *)0x0;
LAB_002b7f03:
  if (pcVar24 == (char *)0x0) {
    pcVar24 = "";
  }
  uVar15 = uVar25;
  if (((*pcVar24 != '\x02') || (*(long *)(pcVar24 + 8) != 0)) ||
     (*(ulong *)(pcVar24 + 0x10) <= uVar26)) goto LAB_002b88b6;
  uVar25 = uVar25 + 1;
  uVar15 = uVar18;
  if (uVar25 == uVar18) goto LAB_002b88b6;
  goto LAB_002b7ca0;
LAB_002b7f60:
  pcVar24 = (char *)0x0;
  goto LAB_002b7f03;
LAB_002b7c87:
  pcVar24 = (char *)0x0;
LAB_002b7ae1:
  if (pcVar24 == (char *)0x0) {
    pcVar24 = "";
  }
  if ((*pcVar24 == '\x02') && (*(long *)(pcVar24 + 8) == 0)) {
    local_300 = *(ulong *)(pcVar24 + 0x10);
    cVar30 = pcVar14[lVar28];
  }
  else {
    local_300 = 0;
    cVar30 = pcVar14[lVar28];
  }
  if ((cVar30 == '\x05') && (lVar27 = *(long *)(pcVar14 + lVar28 + 8), lVar27 != 0)) {
    lVar28 = *(long *)(pcVar14 + lVar28 + 0x10);
    do {
      uVar1 = *(ushort *)(lVar27 + 0x272);
      lVar39 = (ulong)((uint)uVar1 * 8) * 3;
      uVar25 = 0xffffffffffffffff;
      lVar37 = lVar27 + 0x168;
      do {
        uVar26 = (ulong)uVar1;
        if (lVar39 == 0) goto joined_r0x002b7be3;
        uVar26 = *(ulong *)(lVar37 + 0x10);
        lVar35 = uVar26 - 0xc;
        if (0xb < uVar26) {
          uVar26 = 0xc;
        }
        iVar12 = (*(code *)PTR_memcmp_00713af0)("last_used_ms",*(undefined8 *)(lVar37 + 8),uVar26);
        lVar35 = -lVar35;
        if (iVar12 != 0) {
          lVar35 = (long)iVar12;
        }
        uVar25 = uVar25 + 1;
        lVar39 = lVar39 + -0x18;
        lVar37 = lVar37 + 0x18;
      } while ((char)((0 < lVar35) - (lVar35 < 0)) == '\x01');
      uVar26 = uVar25;
      if (0 < lVar35 == lVar35 < 0) {
        pcVar24 = (char *)(lVar27 + uVar25 * 0x20);
        goto LAB_002b7c43;
      }
joined_r0x002b7be3:
      if (lVar28 == 0) goto LAB_002b7c8f;
      lVar28 = lVar28 + -1;
      lVar27 = *(long *)(lVar27 + 0x278 + uVar26 * 8);
    } while( true );
  }
  pcVar24 = (char *)0x0;
LAB_002b7c43:
  if (pcVar24 == (char *)0x0) {
    pcVar24 = "";
  }
  if (((*pcVar24 == '\x02') && (*(long *)(pcVar24 + 8) == 0)) &&
     (local_300 < *(ulong *)(pcVar24 + 0x10))) {
    bVar41 = false;
    goto LAB_002b7f74;
  }
  uVar15 = uVar15 + 1;
  if (uVar15 == uVar18) goto LAB_002b7f6a;
  goto LAB_002b79c1;
LAB_002b7c8f:
  pcVar24 = (char *)0x0;
  goto LAB_002b7c43;
LAB_002b7f6a:
  bVar41 = false;
  uVar15 = uVar18;
  goto LAB_002b7f74;
}

