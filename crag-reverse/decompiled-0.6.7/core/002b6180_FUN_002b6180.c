// FUN_002b6180

/* WARNING: Type propagation algorithm not settling */

void FUN_002b6180(long param_1,ulong param_2,char *param_3,ulong param_4,char param_5)

{
  char cVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int iVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  int iVar17;
  ulong uVar18;
  undefined8 *puVar19;
  ulong uVar20;
  char *pcVar21;
  ulong uVar22;
  undefined8 *puVar23;
  char *pcVar24;
  ulong uVar25;
  ulong uVar26;
  long lVar27;
  char *pcVar28;
  long lVar29;
  long lVar30;
  char *pcVar31;
  byte bVar32;
  char *pcVar33;
  long lVar34;
  ulong uVar35;
  char *pcVar36;
  long lVar37;
  long lVar38;
  long lVar39;
  bool bVar40;
  ulong local_330;
  long local_320;
  char *local_318;
  char *local_308;
  ulong local_2f8;
  ulong local_2d8;
  byte abStack_283 [67];
  ulong auStack_240 [66];
  
  lVar14 = (0x4000000000000000 / param_2 + 1) - (ulong)(0x4000000000000000U % param_2 == 0);
  if (param_2 < 0x1001) {
    uVar18 = param_2 - (param_2 >> 1);
    local_2d8 = 0x40;
    if (uVar18 < 0x40) {
      local_2d8 = uVar18;
    }
  }
  else {
    uVar18 = 0x3f;
    if ((param_2 | 1) != 0) {
      for (; (param_2 | 1) >> uVar18 == 0; uVar18 = uVar18 - 1) {
      }
    }
    bVar32 = ((byte)uVar18 & 1) + (char)(uVar18 >> 1);
    local_2d8 = (param_2 >> (bVar32 & 0x3f)) + (1L << (bVar32 & 0x3f)) >> 1;
  }
  uVar15 = 0;
  uVar20 = 0;
  uVar18 = 1;
LAB_002b6250:
  local_330 = param_2 - uVar15;
  if (uVar15 <= param_2 && local_330 != 0) {
    lVar30 = uVar15 * 0x20;
    pcVar24 = (char *)(param_1 + lVar30);
    if (local_2d8 <= local_330) {
      uVar16 = local_330;
      if (1 < local_330) {
        if ((pcVar24[0x20] == '\x05') && (lVar29 = *(long *)(pcVar24 + 0x28), lVar29 != 0)) {
          lVar27 = *(long *)(pcVar24 + 0x30);
          do {
            uVar2 = *(ushort *)(lVar29 + 0x272);
            lVar39 = (ulong)((uint)uVar2 * 8) * 3;
            uVar16 = 0xffffffffffffffff;
            lVar38 = lVar29 + 0x168;
            do {
              uVar25 = (ulong)uVar2;
              if (lVar39 == 0) goto joined_r0x002b63e3;
              uVar25 = *(ulong *)(lVar38 + 0x10);
              lVar34 = uVar25 - 10;
              if (9 < uVar25) {
                uVar25 = 10;
              }
              iVar13 = (*(code *)PTR_memcmp_00713af0)
                                 ("slot_index",*(undefined8 *)(lVar38 + 8),uVar25);
              lVar34 = -lVar34;
              if (iVar13 != 0) {
                lVar34 = (long)iVar13;
              }
              uVar16 = uVar16 + 1;
              lVar39 = lVar39 + -0x18;
              lVar38 = lVar38 + 0x18;
            } while ((char)((0 < lVar34) - (lVar34 < 0)) == '\x01');
            uVar25 = uVar16;
            if (0 < lVar34 == lVar34 < 0) {
              pcVar31 = (char *)(lVar29 + uVar16 * 0x20);
              if (pcVar31 == (char *)0x0) {
                pcVar31 = "";
              }
              cVar1 = *pcVar31;
              goto joined_r0x002b6431;
            }
joined_r0x002b63e3:
            if (lVar27 == 0) break;
            lVar27 = lVar27 + -1;
            lVar29 = *(long *)(lVar29 + 0x278 + uVar25 * 8);
          } while( true );
        }
        pcVar31 = "";
        cVar1 = DAT_0016e7a0;
joined_r0x002b6431:
        if ((cVar1 == '\x02') && (*(long *)(pcVar31 + 8) == 0)) {
          uVar16 = *(ulong *)(pcVar31 + 0x10);
          cVar1 = *pcVar24;
        }
        else {
          uVar16 = 0;
          cVar1 = *pcVar24;
        }
        if ((cVar1 == '\x05') && (lVar29 = *(long *)(pcVar24 + 8), lVar29 != 0)) {
          lVar27 = *(long *)(pcVar24 + 0x10);
          do {
            uVar2 = *(ushort *)(lVar29 + 0x272);
            lVar39 = (ulong)((uint)uVar2 * 8) * 3;
            uVar25 = 0xffffffffffffffff;
            lVar38 = lVar29 + 0x168;
            do {
              uVar26 = (ulong)uVar2;
              if (lVar39 == 0) goto joined_r0x002b6523;
              uVar26 = *(ulong *)(lVar38 + 0x10);
              lVar34 = uVar26 - 10;
              if (9 < uVar26) {
                uVar26 = 10;
              }
              iVar13 = (*(code *)PTR_memcmp_00713af0)
                                 ("slot_index",*(undefined8 *)(lVar38 + 8),uVar26);
              lVar34 = -lVar34;
              if (iVar13 != 0) {
                lVar34 = (long)iVar13;
              }
              uVar25 = uVar25 + 1;
              lVar39 = lVar39 + -0x18;
              lVar38 = lVar38 + 0x18;
            } while ((char)((0 < lVar34) - (lVar34 < 0)) == '\x01');
            uVar26 = uVar25;
            if (0 < lVar34 == lVar34 < 0) {
              pcVar31 = (char *)(lVar29 + uVar25 * 0x20);
              goto LAB_002b654c;
            }
joined_r0x002b6523:
            if (lVar27 == 0) goto LAB_002b74f7;
            lVar27 = lVar27 + -1;
            lVar29 = *(long *)(lVar29 + 0x278 + uVar26 * 8);
          } while( true );
        }
        pcVar31 = "";
        cVar1 = DAT_0016e7a0;
        goto joined_r0x002b655c;
      }
      goto LAB_002b6c3c;
    }
    goto LAB_002b6288;
  }
  bVar32 = 0;
  local_330 = 1;
  goto joined_r0x002b6c92;
LAB_002b74f7:
  pcVar31 = (char *)0x0;
LAB_002b654c:
  if (pcVar31 == (char *)0x0) {
    pcVar31 = "";
  }
  cVar1 = *pcVar31;
joined_r0x002b655c:
  if (((cVar1 == '\x02') && (*(long *)(pcVar31 + 8) == 0)) && (uVar16 < *(ulong *)(pcVar31 + 0x10)))
  {
    uVar16 = 2;
    if (local_330 != 2) {
LAB_002b68e0:
      lVar29 = uVar16 * 0x20;
      if ((pcVar24[lVar29] == '\x05') && (lVar27 = *(long *)(pcVar24 + lVar29 + 8), lVar27 != 0)) {
        lVar39 = *(long *)(pcVar24 + lVar29 + 0x10);
        do {
          uVar25 = (ulong)*(ushort *)(lVar27 + 0x272);
          lVar38 = (ulong)((uint)*(ushort *)(lVar27 + 0x272) * 8) * 3;
          uVar26 = 0xffffffffffffffff;
          lVar34 = lVar27 + 0x168;
          do {
            if (lVar38 == 0) goto LAB_002b69a5;
            uVar35 = *(ulong *)(lVar34 + 0x10);
            lVar37 = uVar35 - 10;
            if (9 < uVar35) {
              uVar35 = 10;
            }
            iVar13 = (*(code *)PTR_memcmp_00713af0)("slot_index",*(undefined8 *)(lVar34 + 8),uVar35)
            ;
            lVar37 = -lVar37;
            if (iVar13 != 0) {
              lVar37 = (long)iVar13;
            }
            uVar26 = uVar26 + 1;
            lVar38 = lVar38 + -0x18;
            lVar34 = lVar34 + 0x18;
          } while ((char)((0 < lVar37) - (lVar37 < 0)) == '\x01');
          uVar25 = uVar26;
          if (0 < lVar37 == lVar37 < 0) {
            pcVar31 = (char *)(lVar27 + uVar26 * 0x20);
            goto LAB_002b69f3;
          }
LAB_002b69a5:
          bVar40 = lVar39 == 0;
          lVar39 = lVar39 + -1;
          if (bVar40) goto LAB_002b6baa;
          lVar27 = *(long *)(lVar27 + 0x278 + uVar25 * 8);
        } while( true );
      }
      pcVar31 = "";
      if (DAT_0016e7a0 == '\x02') goto LAB_002b6a0e;
      goto LAB_002b6a19;
    }
    goto LAB_002b659f;
  }
  uVar16 = 2;
  if (local_330 != 2) {
LAB_002b65dc:
    lVar29 = uVar16 * 0x20;
    if ((pcVar24[lVar29] == '\x05') && (lVar27 = *(long *)(pcVar24 + lVar29 + 8), lVar27 != 0)) {
      lVar39 = *(long *)(pcVar24 + lVar29 + 0x10);
      do {
        uVar2 = *(ushort *)(lVar27 + 0x272);
        lVar38 = (ulong)((uint)uVar2 * 8) * 3;
        uVar25 = 0xffffffffffffffff;
        lVar34 = lVar27 + 0x168;
        do {
          uVar26 = (ulong)uVar2;
          if (lVar38 == 0) goto joined_r0x002b66be;
          uVar26 = *(ulong *)(lVar34 + 0x10);
          lVar37 = uVar26 - 10;
          if (9 < uVar26) {
            uVar26 = 10;
          }
          iVar13 = (*(code *)PTR_memcmp_00713af0)("slot_index",*(undefined8 *)(lVar34 + 8),uVar26);
          lVar37 = -lVar37;
          if (iVar13 != 0) {
            lVar37 = (long)iVar13;
          }
          uVar25 = uVar25 + 1;
          lVar38 = lVar38 + -0x18;
          lVar34 = lVar34 + 0x18;
        } while ((char)((0 < lVar37) - (lVar37 < 0)) == '\x01');
        uVar26 = uVar25;
        if (0 < lVar37 == lVar37 < 0) {
          pcVar31 = (char *)(lVar27 + uVar25 * 0x20);
          goto LAB_002b6703;
        }
joined_r0x002b66be:
        if (lVar39 == 0) goto LAB_002b68be;
        lVar39 = lVar39 + -1;
        lVar27 = *(long *)(lVar27 + 0x278 + uVar26 * 8);
      } while( true );
    }
    pcVar31 = "";
    if (DAT_0016e7a0 == '\x02') goto LAB_002b671e;
    goto LAB_002b6729;
  }
LAB_002b65bd:
  bVar40 = false;
joined_r0x002b65a6:
  if (uVar16 < local_2d8) {
LAB_002b6288:
    if (param_5 == '\0') {
      if (local_2d8 <= local_330) {
        local_330 = local_2d8;
      }
      local_330 = local_330 * 2;
    }
    else {
      if (0x1f < local_330) {
        local_330 = 0x20;
      }
      FUN_002be7c0(pcVar24,local_330,param_3,param_4,0);
      local_330 = (local_330 & 0xffffffff) * 2 + 1;
    }
  }
  else {
    if ((bVar40) && (uVar25 = uVar16 >> 1, uVar25 != 0)) {
      puVar19 = (undefined8 *)(param_1 + 0x10 + lVar30);
      puVar23 = (undefined8 *)(uVar16 * 0x20 + lVar30 + param_1 + -0x10);
      do {
        uVar10 = puVar19[-2];
        uVar11 = puVar19[-1];
        uVar12 = puVar23[-1];
        puVar19[-2] = puVar23[-2];
        puVar19[-1] = uVar12;
        puVar23[-2] = uVar10;
        puVar23[-1] = uVar11;
        uVar3 = *(undefined4 *)puVar19;
        uVar4 = *(undefined4 *)((long)puVar19 + 4);
        uVar5 = *(undefined4 *)(puVar19 + 1);
        uVar6 = *(undefined4 *)((long)puVar19 + 0xc);
        uVar10 = puVar23[1];
        *puVar19 = *puVar23;
        puVar19[1] = uVar10;
        *(undefined4 *)puVar23 = uVar3;
        *(undefined4 *)((long)puVar23 + 4) = uVar4;
        *(undefined4 *)(puVar23 + 1) = uVar5;
        *(undefined4 *)((long)puVar23 + 0xc) = uVar6;
        puVar19 = puVar19 + 4;
        puVar23 = puVar23 + -4;
        uVar25 = uVar25 - 1;
      } while (uVar25 != 0);
    }
LAB_002b6c3c:
    local_330 = uVar16 * 2 + 1;
  }
  uVar16 = ((local_330 >> 1) + uVar15 * 2) * lVar14 ^ (uVar15 * 2 - (uVar18 >> 1)) * lVar14;
  lVar30 = 0x3f;
  if (uVar16 != 0) {
    for (; uVar16 >> lVar30 == 0; lVar30 = lVar30 + -1) {
    }
  }
  bVar32 = (byte)lVar30 ^ 0x3f;
joined_r0x002b6c92:
  if (1 < uVar20) {
    pcVar24 = (char *)(uVar15 * 0x20 + param_1);
LAB_002b6cef:
    do {
      if (abStack_283[uVar20] < bVar32) goto LAB_002b74c5;
      uVar20 = uVar20 - 1;
      uVar25 = auStack_240[uVar20];
      uVar35 = uVar25 >> 1;
      uVar26 = uVar18 >> 1;
      uVar16 = uVar35 + uVar26;
      if ((param_4 < uVar16) || ((((uint)uVar25 | (uint)uVar18) & 1) != 0)) {
        local_318 = (char *)((uVar15 - uVar16) * 0x20 + param_1);
        if ((uVar25 & 1) == 0) {
          lVar30 = 0x3f;
          if ((uVar35 | 1) != 0) {
            for (; (uVar35 | 1) >> lVar30 == 0; lVar30 = lVar30 + -1) {
            }
          }
          FUN_002be7c0(local_318,uVar35,param_3,param_4,((uint)lVar30 ^ 0x3f) * 2 ^ 0x7e,0);
        }
        if ((uVar18 & 1) == 0) {
          lVar30 = 0x3f;
          if ((uVar26 | 1) != 0) {
            for (; (uVar26 | 1) >> lVar30 == 0; lVar30 = lVar30 + -1) {
            }
          }
          FUN_002be7c0(local_318 + uVar35 * 0x20,uVar26,param_3,param_4,
                       ((uint)lVar30 ^ 0x3f) * 2 ^ 0x7e,0);
        }
        if ((uVar26 != 0) && (uVar35 != 0)) {
          uVar18 = uVar35;
          if (uVar26 < uVar35) {
            uVar18 = uVar26;
          }
          if (uVar18 <= param_4) {
            pcVar28 = local_318 + uVar35 * 0x20;
            pcVar31 = local_318;
            if (uVar26 < uVar35) {
              pcVar31 = pcVar28;
            }
            (*(code *)PTR_memcpy_00713ae8)(param_3,pcVar31,uVar18 * 0x20);
            pcVar33 = param_3 + uVar18 * 0x20;
            pcVar31 = param_3;
            if (uVar35 <= uVar26) {
LAB_002b71d0:
              if ((*pcVar28 == '\x05') && (lVar30 = *(long *)(pcVar28 + 8), lVar30 != 0)) {
                lVar29 = *(long *)(pcVar28 + 0x10);
                do {
                  uVar2 = *(ushort *)(lVar30 + 0x272);
                  lVar27 = (ulong)((uint)uVar2 * 8) * 3;
                  uVar18 = 0xffffffffffffffff;
                  lVar39 = lVar30 + 0x168;
                  do {
                    uVar16 = (ulong)uVar2;
                    if (lVar27 == 0) goto joined_r0x002b7299;
                    uVar16 = *(ulong *)(lVar39 + 0x10);
                    lVar38 = uVar16 - 10;
                    if (9 < uVar16) {
                      uVar16 = 10;
                    }
                    iVar13 = (*(code *)PTR_memcmp_00713af0)
                                       ("slot_index",*(undefined8 *)(lVar39 + 8),uVar16);
                    lVar38 = -lVar38;
                    if (iVar13 != 0) {
                      lVar38 = (long)iVar13;
                    }
                    uVar18 = uVar18 + 1;
                    lVar27 = lVar27 + -0x18;
                    lVar39 = lVar39 + 0x18;
                  } while ((char)((0 < lVar38) - (lVar38 < 0)) == '\x01');
                  uVar16 = uVar18;
                  if (0 < lVar38 == lVar38 < 0) {
                    pcVar36 = (char *)(lVar30 + uVar18 * 0x20);
                    goto LAB_002b72c7;
                  }
joined_r0x002b7299:
                  if (lVar29 == 0) goto LAB_002b749e;
                  lVar29 = lVar29 + -1;
                  lVar30 = *(long *)(lVar30 + 0x278 + uVar16 * 8);
                } while( true );
              }
              pcVar36 = "";
              if (DAT_0016e7a0 == '\x02') goto LAB_002b72da;
              goto LAB_002b72e5;
            }
            local_308 = pcVar24;
LAB_002b6ea0:
            if ((pcVar33[-0x20] == '\x05') && (lVar30 = *(long *)(pcVar33 + -0x18), lVar30 != 0)) {
              lVar29 = *(long *)(pcVar33 + -0x10);
              do {
                uVar2 = *(ushort *)(lVar30 + 0x272);
                lVar27 = (ulong)((uint)uVar2 * 8) * 3;
                uVar18 = 0xffffffffffffffff;
                lVar39 = lVar30 + 0x168;
                do {
                  uVar16 = (ulong)uVar2;
                  if (lVar27 == 0) goto joined_r0x002b6f6e;
                  uVar16 = *(ulong *)(lVar39 + 0x10);
                  lVar38 = uVar16 - 10;
                  if (9 < uVar16) {
                    uVar16 = 10;
                  }
                  iVar13 = (*(code *)PTR_memcmp_00713af0)
                                     ("slot_index",*(undefined8 *)(lVar39 + 8),uVar16);
                  lVar38 = -lVar38;
                  if (iVar13 != 0) {
                    lVar38 = (long)iVar13;
                  }
                  uVar18 = uVar18 + 1;
                  lVar27 = lVar27 + -0x18;
                  lVar39 = lVar39 + 0x18;
                } while ((char)((0 < lVar38) - (lVar38 < 0)) == '\x01');
                uVar16 = uVar18;
                if (0 < lVar38 == lVar38 < 0) {
                  pcVar36 = (char *)(lVar30 + uVar18 * 0x20);
                  goto LAB_002b6fc8;
                }
joined_r0x002b6f6e:
                if (lVar29 == 0) goto LAB_002b71a0;
                lVar29 = lVar29 + -1;
                lVar30 = *(long *)(lVar30 + 0x278 + uVar16 * 8);
              } while( true );
            }
            pcVar36 = "";
            if (DAT_0016e7a0 == '\x02') goto LAB_002b6fda;
            goto LAB_002b6fe5;
          }
        }
        goto LAB_002b6cd8;
      }
      uVar18 = uVar16 * 2;
    } while (1 < uVar20);
    goto LAB_002b74c0;
  }
LAB_002b74c5:
  auStack_240[uVar20] = uVar18;
  abStack_283[uVar20 + 1] = bVar32;
  if (param_2 <= uVar15) {
    if ((uVar18 & 1) != 0) {
      return;
    }
    lVar14 = 0x3f;
    if ((param_2 | 1) != 0) {
      for (; (param_2 | 1) >> lVar14 == 0; lVar14 = lVar14 + -1) {
      }
    }
    FUN_002be7c0(param_1,param_2,param_3,param_4,((uint)lVar14 ^ 0x3f) * 2 ^ 0x7e,0);
    return;
  }
  uVar20 = uVar20 + 1;
  uVar15 = uVar15 + (local_330 >> 1);
  uVar18 = local_330;
  goto LAB_002b6250;
LAB_002b6baa:
  pcVar31 = (char *)0x0;
LAB_002b69f3:
  if (pcVar31 == (char *)0x0) {
    pcVar31 = "";
  }
  if (*pcVar31 == '\x02') {
LAB_002b6a0e:
    if (*(long *)(pcVar31 + 8) != 0) goto LAB_002b6a19;
    uVar25 = *(ulong *)(pcVar31 + 0x10);
    pcVar31 = pcVar24 + lVar29 + -0x20;
    cVar1 = *pcVar31;
  }
  else {
LAB_002b6a19:
    uVar25 = 0;
    pcVar31 = pcVar24 + lVar29 + -0x20;
    cVar1 = *pcVar31;
  }
  if ((cVar1 == '\x05') && (lVar29 = *(long *)(pcVar31 + 8), lVar29 != 0)) {
    lVar27 = *(long *)(pcVar31 + 0x10);
    do {
      uVar26 = (ulong)*(ushort *)(lVar29 + 0x272);
      lVar39 = (ulong)((uint)*(ushort *)(lVar29 + 0x272) * 8) * 3;
      uVar35 = 0xffffffffffffffff;
      lVar38 = lVar29 + 0x168;
      do {
        if (lVar39 == 0) goto LAB_002b6ae5;
        uVar22 = *(ulong *)(lVar38 + 0x10);
        lVar34 = uVar22 - 10;
        if (9 < uVar22) {
          uVar22 = 10;
        }
        iVar13 = (*(code *)PTR_memcmp_00713af0)("slot_index",*(undefined8 *)(lVar38 + 8),uVar22);
        lVar34 = -lVar34;
        if (iVar13 != 0) {
          lVar34 = (long)iVar13;
        }
        uVar35 = uVar35 + 1;
        lVar39 = lVar39 + -0x18;
        lVar38 = lVar38 + 0x18;
      } while ((char)((0 < lVar34) - (lVar34 < 0)) == '\x01');
      uVar26 = uVar35;
      if (0 < lVar34 == lVar34 < 0) {
        pcVar31 = (char *)(lVar29 + uVar35 * 0x20);
        goto LAB_002b6b2d;
      }
LAB_002b6ae5:
      bVar40 = lVar27 == 0;
      lVar27 = lVar27 + -1;
      if (bVar40) goto LAB_002b6bb8;
      lVar29 = *(long *)(lVar29 + 0x278 + uVar26 * 8);
    } while( true );
  }
  pcVar31 = "";
  cVar1 = DAT_0016e7a0;
joined_r0x002b6b42:
  if (((cVar1 != '\x02') || (*(long *)(pcVar31 + 8) != 0)) || (*(ulong *)(pcVar31 + 0x10) <= uVar25)
     ) goto LAB_002b659f;
  uVar16 = uVar16 + 1;
  if (uVar16 == local_330) goto LAB_002b7504;
  goto LAB_002b68e0;
LAB_002b6bb8:
  pcVar31 = (char *)0x0;
LAB_002b6b2d:
  if (pcVar31 == (char *)0x0) {
    pcVar31 = "";
  }
  cVar1 = *pcVar31;
  goto joined_r0x002b6b42;
LAB_002b7504:
  uVar16 = local_330;
LAB_002b659f:
  bVar40 = true;
  goto joined_r0x002b65a6;
LAB_002b68be:
  pcVar31 = (char *)0x0;
LAB_002b6703:
  if (pcVar31 == (char *)0x0) {
    pcVar31 = "";
  }
  if (*pcVar31 == '\x02') {
LAB_002b671e:
    if (*(long *)(pcVar31 + 8) != 0) goto LAB_002b6729;
    uVar25 = *(ulong *)(pcVar31 + 0x10);
    pcVar31 = pcVar24 + lVar29 + -0x20;
    cVar1 = *pcVar31;
  }
  else {
LAB_002b6729:
    uVar25 = 0;
    pcVar31 = pcVar24 + lVar29 + -0x20;
    cVar1 = *pcVar31;
  }
  if ((cVar1 == '\x05') && (lVar29 = *(long *)(pcVar31 + 8), lVar29 != 0)) {
    lVar27 = *(long *)(pcVar31 + 0x10);
    do {
      uVar2 = *(ushort *)(lVar29 + 0x272);
      lVar39 = (ulong)((uint)uVar2 * 8) * 3;
      uVar26 = 0xffffffffffffffff;
      lVar38 = lVar29 + 0x168;
      do {
        uVar35 = (ulong)uVar2;
        if (lVar39 == 0) goto joined_r0x002b6813;
        uVar35 = *(ulong *)(lVar38 + 0x10);
        lVar34 = uVar35 - 10;
        if (9 < uVar35) {
          uVar35 = 10;
        }
        iVar13 = (*(code *)PTR_memcmp_00713af0)("slot_index",*(undefined8 *)(lVar38 + 8),uVar35);
        lVar34 = -lVar34;
        if (iVar13 != 0) {
          lVar34 = (long)iVar13;
        }
        uVar26 = uVar26 + 1;
        lVar39 = lVar39 + -0x18;
        lVar38 = lVar38 + 0x18;
      } while ((char)((0 < lVar34) - (lVar34 < 0)) == '\x01');
      uVar35 = uVar26;
      if (0 < lVar34 == lVar34 < 0) {
        pcVar31 = (char *)(lVar29 + uVar26 * 0x20);
        goto LAB_002b684d;
      }
joined_r0x002b6813:
      if (lVar27 == 0) goto LAB_002b68cc;
      lVar27 = lVar27 + -1;
      lVar29 = *(long *)(lVar29 + 0x278 + uVar35 * 8);
    } while( true );
  }
  pcVar31 = "";
  cVar1 = DAT_0016e7a0;
joined_r0x002b689e:
  if (((cVar1 == '\x02') && (*(long *)(pcVar31 + 8) == 0)) && (uVar25 < *(ulong *)(pcVar31 + 0x10)))
  goto LAB_002b65bd;
  uVar16 = uVar16 + 1;
  if (uVar16 == local_330) goto LAB_002b6bcc;
  goto LAB_002b65dc;
LAB_002b68cc:
  pcVar31 = (char *)0x0;
LAB_002b684d:
  if (pcVar31 == (char *)0x0) {
    pcVar31 = "";
  }
  cVar1 = *pcVar31;
  goto joined_r0x002b689e;
LAB_002b6bcc:
  bVar40 = false;
  uVar16 = local_330;
  goto joined_r0x002b65a6;
LAB_002b749e:
  pcVar36 = (char *)0x0;
LAB_002b72c7:
  if (pcVar36 == (char *)0x0) {
    pcVar36 = "";
  }
  if (*pcVar36 == '\x02') {
LAB_002b72da:
    if (*(long *)(pcVar36 + 8) != 0) goto LAB_002b72e5;
    uVar18 = *(ulong *)(pcVar36 + 0x10);
    cVar1 = *pcVar31;
  }
  else {
LAB_002b72e5:
    uVar18 = 0;
    cVar1 = *pcVar31;
  }
  if ((cVar1 == '\x05') && (lVar30 = *(long *)(pcVar31 + 8), lVar30 != 0)) {
    lVar29 = *(long *)(pcVar31 + 0x10);
    do {
      uVar2 = *(ushort *)(lVar30 + 0x272);
      lVar27 = (ulong)((uint)uVar2 * 8) * 3;
      uVar16 = 0xffffffffffffffff;
      lVar39 = lVar30 + 0x168;
      do {
        uVar25 = (ulong)uVar2;
        if (lVar27 == 0) goto joined_r0x002b73b9;
        uVar25 = *(ulong *)(lVar39 + 0x10);
        lVar38 = uVar25 - 10;
        if (9 < uVar25) {
          uVar25 = 10;
        }
        iVar13 = (*(code *)PTR_memcmp_00713af0)("slot_index",*(undefined8 *)(lVar39 + 8),uVar25);
        lVar38 = -lVar38;
        if (iVar13 != 0) {
          lVar38 = (long)iVar13;
        }
        uVar16 = uVar16 + 1;
        lVar27 = lVar27 + -0x18;
        lVar39 = lVar39 + 0x18;
      } while ((char)((0 < lVar38) - (lVar38 < 0)) == '\x01');
      uVar25 = uVar16;
      if (0 < lVar38 == lVar38 < 0) {
        pcVar36 = (char *)(lVar30 + uVar16 * 0x20);
        goto LAB_002b7412;
      }
joined_r0x002b73b9:
      if (lVar29 == 0) goto LAB_002b74a5;
      lVar29 = lVar29 + -1;
      lVar30 = *(long *)(lVar30 + 0x278 + uVar25 * 8);
    } while( true );
  }
  pcVar36 = (char *)0x0;
LAB_002b7412:
  if (pcVar36 == (char *)0x0) {
    pcVar36 = "";
  }
  iVar13 = 1;
  if (((*pcVar36 == '\x02') && (*(long *)(pcVar36 + 8) == 0)) &&
     (uVar18 < *(ulong *)(pcVar36 + 0x10))) {
    iVar17 = 1;
    iVar13 = 0;
    pcVar36 = pcVar28;
  }
  else {
    iVar17 = 0;
    pcVar36 = pcVar31;
  }
  uVar3 = *(undefined4 *)pcVar36;
  uVar4 = *(undefined4 *)(pcVar36 + 4);
  uVar5 = *(undefined4 *)(pcVar36 + 8);
  uVar6 = *(undefined4 *)(pcVar36 + 0xc);
  uVar7 = *(undefined4 *)(pcVar36 + 0x14);
  uVar8 = *(undefined4 *)(pcVar36 + 0x18);
  uVar9 = *(undefined4 *)(pcVar36 + 0x1c);
  *(undefined4 *)(local_318 + 0x10) = *(undefined4 *)(pcVar36 + 0x10);
  *(undefined4 *)(local_318 + 0x14) = uVar7;
  *(undefined4 *)(local_318 + 0x18) = uVar8;
  *(undefined4 *)(local_318 + 0x1c) = uVar9;
  *(undefined4 *)local_318 = uVar3;
  *(undefined4 *)(local_318 + 4) = uVar4;
  *(undefined4 *)(local_318 + 8) = uVar5;
  *(undefined4 *)(local_318 + 0xc) = uVar6;
  pcVar31 = pcVar31 + (uint)(iVar13 << 5);
  local_318 = local_318 + 0x20;
  if ((pcVar31 == pcVar33) || (pcVar28 = pcVar28 + (uint)(iVar17 << 5), pcVar28 == pcVar24))
  goto LAB_002b6cb8;
  goto LAB_002b71d0;
LAB_002b74a5:
  pcVar36 = (char *)0x0;
  goto LAB_002b7412;
LAB_002b71a0:
  pcVar36 = (char *)0x0;
LAB_002b6fc8:
  if (pcVar36 == (char *)0x0) {
    pcVar36 = "";
  }
  if (*pcVar36 == '\x02') {
LAB_002b6fda:
    if (*(long *)(pcVar36 + 8) != 0) goto LAB_002b6fe5;
    local_2f8 = *(ulong *)(pcVar36 + 0x10);
    cVar1 = pcVar28[-0x20];
  }
  else {
LAB_002b6fe5:
    local_2f8 = 0;
    cVar1 = pcVar28[-0x20];
  }
  if ((cVar1 == '\x05') && (lVar30 = *(long *)(pcVar28 + -0x18), lVar30 != 0)) {
    local_320 = *(long *)(pcVar28 + -0x10);
    do {
      uVar2 = *(ushort *)(lVar30 + 0x272);
      lVar29 = (ulong)((uint)uVar2 * 8) * 3;
      uVar18 = 0xffffffffffffffff;
      lVar27 = lVar30 + 0x168;
      do {
        uVar16 = (ulong)uVar2;
        if (lVar29 == 0) goto joined_r0x002b70c3;
        uVar16 = *(ulong *)(lVar27 + 0x10);
        lVar39 = uVar16 - 10;
        if (9 < uVar16) {
          uVar16 = 10;
        }
        iVar13 = (*(code *)PTR_memcmp_00713af0)("slot_index",*(undefined8 *)(lVar27 + 8),uVar16);
        lVar39 = -lVar39;
        if (iVar13 != 0) {
          lVar39 = (long)iVar13;
        }
        uVar18 = uVar18 + 1;
        lVar29 = lVar29 + -0x18;
        lVar27 = lVar27 + 0x18;
      } while ((char)((0 < lVar39) - (lVar39 < 0)) == '\x01');
      uVar16 = uVar18;
      if (0 < lVar39 == lVar39 < 0) {
        pcVar36 = (char *)(lVar30 + uVar18 * 0x20);
        goto LAB_002b7122;
      }
joined_r0x002b70c3:
      if (local_320 == 0) goto LAB_002b71b4;
      local_320 = local_320 + -1;
      lVar30 = *(long *)(lVar30 + 0x278 + uVar16 * 8);
    } while( true );
  }
  pcVar36 = (char *)0x0;
LAB_002b7122:
  pcVar33 = pcVar33 + -0x20;
  if (pcVar36 == (char *)0x0) {
    pcVar36 = "";
  }
  pcVar21 = pcVar33;
  if ((*pcVar36 == '\x02') && (*(long *)(pcVar36 + 8) == 0)) {
    bVar40 = local_2f8 < *(ulong *)(pcVar36 + 0x10);
    if (bVar40) {
      pcVar21 = pcVar28 + -0x20;
    }
  }
  else {
    bVar40 = false;
  }
  uVar3 = *(undefined4 *)pcVar21;
  uVar4 = *(undefined4 *)(pcVar21 + 4);
  uVar5 = *(undefined4 *)(pcVar21 + 8);
  uVar6 = *(undefined4 *)(pcVar21 + 0xc);
  uVar7 = *(undefined4 *)(pcVar21 + 0x14);
  uVar8 = *(undefined4 *)(pcVar21 + 0x18);
  uVar9 = *(undefined4 *)(pcVar21 + 0x1c);
  *(undefined4 *)(local_308 + -0x10) = *(undefined4 *)(pcVar21 + 0x10);
  *(undefined4 *)(local_308 + -0xc) = uVar7;
  *(undefined4 *)(local_308 + -8) = uVar8;
  *(undefined4 *)(local_308 + -4) = uVar9;
  *(undefined4 *)(local_308 + -0x20) = uVar3;
  *(undefined4 *)(local_308 + -0x1c) = uVar4;
  *(undefined4 *)(local_308 + -0x18) = uVar5;
  *(undefined4 *)(local_308 + -0x14) = uVar6;
  pcVar28 = pcVar28 + -0x20 + (ulong)(bVar40 ^ 1) * 0x20;
  pcVar33 = pcVar33 + (ulong)bVar40 * 0x20;
  if ((pcVar28 == local_318) || (local_308 = local_308 + -0x20, pcVar33 == param_3))
  goto LAB_002b74ac;
  goto LAB_002b6ea0;
LAB_002b71b4:
  pcVar36 = (char *)0x0;
  goto LAB_002b7122;
LAB_002b74ac:
  local_318 = pcVar28;
LAB_002b6cb8:
  (*(code *)PTR_memcpy_00713ae8)(local_318,pcVar31,(long)pcVar33 - (long)pcVar31);
LAB_002b6cd8:
  uVar18 = (uVar35 + uVar26) * 2 + 1;
  if (uVar20 < 2) goto LAB_002b74c0;
  goto LAB_002b6cef;
LAB_002b74c0:
  uVar20 = 1;
  goto LAB_002b74c5;
}

