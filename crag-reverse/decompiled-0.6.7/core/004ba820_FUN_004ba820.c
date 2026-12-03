// FUN_004ba820

/* WARNING: Type propagation algorithm not settling */

void FUN_004ba820(long *param_1,ulong *param_2)

{
  byte *pbVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  ulong uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  bool bVar11;
  ulong uVar12;
  long lVar13;
  byte bVar14;
  uint uVar15;
  long lVar16;
  byte bVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  byte bVar21;
  uint uVar22;
  undefined8 uVar23;
  ulong uVar24;
  long lVar25;
  long lVar26;
  ulong uVar27;
  ulong uVar28;
  byte *pbVar29;
  ulong uVar30;
  byte *pbVar31;
  bool bVar32;
  undefined1 auVar33 [16];
  long local_a8;
  long local_98;
  ulong local_68;
  long local_60;
  ulong local_58;
  long local_48;
  byte *local_40;
  ulong local_38;
  
  uVar12 = param_2[3];
  if (uVar12 == 0) {
LAB_004ba894:
    *param_1 = -1;
    return;
  }
  uVar27 = param_2[2];
  uVar28 = *param_2;
  uVar20 = uVar28;
  if (uVar27 < uVar28) {
    uVar20 = 0;
  }
  lVar25 = uVar27 - uVar20;
  uVar24 = uVar28 - lVar25;
  uVar30 = lVar25 + uVar12;
  if (uVar24 < uVar12) {
    uVar30 = uVar28;
  }
  uVar28 = uVar12 - uVar24;
  if (uVar12 < uVar24) {
    uVar28 = 0;
  }
  uVar6 = param_2[1];
  lVar2 = lVar25 + uVar6;
  lVar16 = uVar6 * 2 + uVar28 + uVar30;
  lVar26 = lVar16 - (lVar2 + uVar6);
  if (lVar26 < 0) {
    FUN_006517d0();
    goto LAB_004ba894;
  }
  local_a8 = 1;
  if ((lVar26 != 0) && (local_a8 = (*(code *)PTR_malloc_00713ae0)(lVar26), local_a8 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,lVar26);
  }
  uVar30 = uVar30 - lVar25;
  if (uVar30 == 0) {
    uVar30 = 0;
  }
  else {
    if ((uVar30 < 4) || ((uVar20 + local_a8) - (uVar27 + uVar6) < 0x20)) {
      uVar27 = 0;
    }
    else {
      if (uVar30 < 0x20) {
        uVar20 = 0;
      }
      else {
        uVar27 = uVar30 & 0xffffffffffffffe0;
        uVar20 = 0;
        do {
          puVar5 = (undefined4 *)(lVar25 + uVar6 + uVar20);
          uVar7 = puVar5[1];
          uVar8 = puVar5[2];
          uVar9 = puVar5[3];
          puVar3 = (undefined8 *)(lVar25 + uVar6 + 0x10 + uVar20);
          uVar23 = *puVar3;
          uVar10 = puVar3[1];
          puVar4 = (undefined4 *)(local_a8 + uVar20);
          *puVar4 = *puVar5;
          puVar4[1] = uVar7;
          puVar4[2] = uVar8;
          puVar4[3] = uVar9;
          puVar3 = (undefined8 *)(local_a8 + 0x10 + uVar20);
          *puVar3 = uVar23;
          puVar3[1] = uVar10;
          uVar20 = uVar20 + 0x20;
        } while (uVar27 != uVar20);
        if (uVar30 == uVar27) goto LAB_004ba9ab;
        uVar20 = uVar27;
        if ((uVar30 & 0x1c) == 0) goto LAB_004ba930;
      }
      uVar27 = uVar30 & 0xfffffffffffffffc;
      do {
        *(undefined4 *)(local_a8 + uVar20) = *(undefined4 *)(lVar2 + uVar20);
        uVar20 = uVar20 + 4;
      } while (uVar27 != uVar20);
      if (uVar30 == uVar27) goto LAB_004ba9ab;
    }
LAB_004ba930:
    uVar18 = uVar30 & 3;
    uVar20 = uVar27;
    if (uVar18 != 0) {
      do {
        *(undefined1 *)(local_a8 + uVar20) = *(undefined1 *)(lVar2 + uVar20);
        uVar20 = uVar20 + 1;
        uVar18 = uVar18 - 1;
      } while (uVar18 != 0);
    }
    if (uVar27 - uVar30 < 0xfffffffffffffffd) {
      lVar25 = lVar25 + uVar6;
      do {
        *(undefined1 *)(local_a8 + uVar20) = *(undefined1 *)(lVar25 + uVar20);
        *(undefined1 *)(local_a8 + 1 + uVar20) = *(undefined1 *)(lVar25 + 1 + uVar20);
        *(undefined1 *)(local_a8 + 2 + uVar20) = *(undefined1 *)(lVar25 + 2 + uVar20);
        *(undefined1 *)(local_a8 + 3 + uVar20) = *(undefined1 *)(lVar25 + 3 + uVar20);
        uVar20 = uVar20 + 4;
      } while (uVar30 != uVar20);
    }
  }
LAB_004ba9ab:
  if (uVar24 < uVar12) {
    if (uVar28 < 0x20) {
      uVar12 = 0;
    }
    else if ((uVar30 + local_a8) - uVar6 < 0x20) {
      uVar12 = 0;
    }
    else {
      uVar12 = uVar28 & 0xffffffffffffffe0;
      lVar25 = uVar30 + local_a8;
      uVar30 = uVar30 + uVar12;
      uVar27 = 0;
      do {
        puVar5 = (undefined4 *)(uVar6 + uVar27);
        uVar7 = puVar5[1];
        uVar8 = puVar5[2];
        uVar9 = puVar5[3];
        puVar3 = (undefined8 *)(uVar6 + 0x10 + uVar27);
        uVar23 = *puVar3;
        uVar10 = puVar3[1];
        puVar4 = (undefined4 *)(lVar25 + uVar27);
        *puVar4 = *puVar5;
        puVar4[1] = uVar7;
        puVar4[2] = uVar8;
        puVar4[3] = uVar9;
        puVar3 = (undefined8 *)(lVar25 + 0x10 + uVar27);
        *puVar3 = uVar23;
        puVar3[1] = uVar10;
        uVar27 = uVar27 + 0x20;
      } while (uVar12 != uVar27);
      if (uVar28 == uVar12) goto LAB_004baa55;
    }
    do {
      *(undefined1 *)(local_a8 + uVar30) = *(undefined1 *)(uVar6 + uVar12);
      uVar30 = uVar30 + 1;
      uVar12 = uVar12 + 1;
    } while (uVar28 != uVar12);
  }
LAB_004baa55:
                    /* try { // try from 004baa55 to 004baa61 has its CatchHandler @ 004bb289 */
  FUN_006517f0(&local_48,local_a8,uVar30);
  pbVar29 = local_40;
  if ((long)local_38 < 0) {
    uVar23 = 0;
LAB_004baa6e:
                    /* try { // try from 004baa6e to 004baa75 has its CatchHandler @ 004bb2d3 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(uVar23,local_38);
  }
  if (local_38 == 0) {
    local_98 = 1;
    auVar33 = FUN_00212ad0(1,0);
    uVar23 = auVar33._0_8_;
    if (auVar33._8_8_ != 0) {
      bVar32 = true;
LAB_004bafca:
                    /* try { // try from 004bafca to 004bafd6 has its CatchHandler @ 004bb27a */
      FUN_0060c150(&local_68,uVar23);
      uVar27 = local_58;
      lVar25 = local_60;
      uVar12 = local_68;
      uVar28 = local_68;
      lVar26 = local_60;
      uVar20 = local_58;
      if (0x1000 < local_58) {
        uVar28 = local_58 - 0x1000;
        do {
          if (-0x41 < *(char *)(local_60 + uVar28)) goto LAB_004bb022;
          uVar28 = uVar28 + 1;
        } while (uVar28 < local_58);
        uVar28 = local_58;
LAB_004bb022:
        uVar20 = local_58 - uVar28;
        if (uVar20 == 0) {
          uVar28 = 0;
          lVar26 = 1;
          uVar20 = 0;
        }
        else {
          lVar26 = (*(code *)PTR_malloc_00713ae0)(uVar20);
          if (lVar26 == 0) {
                    /* try { // try from 004bb231 to 004bb23d has its CatchHandler @ 004bb26d */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,uVar20);
          }
          (*(code *)PTR_memcpy_00713ae8)(lVar26,uVar28 + lVar25,uVar20);
          uVar28 = 1;
        }
      }
      auVar33 = FUN_00212ad0(lVar26,uVar20);
      lVar19 = auVar33._8_8_;
      if (lVar19 == 0) {
        *param_1 = -1;
      }
      else {
        if (lVar19 < 0) {
          uVar23 = 0;
LAB_004bb138:
                    /* try { // try from 004bb138 to 004bb13f has its CatchHandler @ 004bb28e */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(uVar23,lVar19);
        }
        lVar13 = (*(code *)PTR_malloc_00713ae0)(lVar19);
        if (lVar13 == 0) {
          uVar23 = 1;
          goto LAB_004bb138;
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar13,auVar33._0_8_,lVar19);
        *param_1 = lVar19;
        param_1[1] = lVar13;
        param_1[2] = lVar19;
      }
      if (uVar28 != 0) {
        (*(code *)PTR_free_00713af8)(lVar26);
      }
      if (uVar12 != 0 && 0x1000 < uVar27) {
        (*(code *)PTR_free_00713af8)(lVar25);
      }
      if (!bVar32) {
        (*(code *)PTR_free_00713af8)(local_98);
      }
      if (0 < local_48) {
        (*(code *)PTR_free_00713af8)(local_40);
      }
      goto joined_r0x004bb1fd;
    }
    *param_1 = -1;
  }
  else {
    lVar25 = (*(code *)PTR_malloc_00713ae0)(local_38);
    if (lVar25 == 0) {
      uVar23 = 1;
      goto LAB_004baa6e;
    }
    local_68 = local_38;
    local_58 = 0;
    pbVar31 = pbVar29 + local_38;
    uVar12 = 0;
    local_60 = lVar25;
    do {
      bVar17 = *pbVar29;
      uVar15 = (uint)bVar17;
      if ((char)bVar17 < '\0') {
        pbVar1 = pbVar29 + 1;
        if (bVar17 < 0xe0) {
          pbVar29 = pbVar29 + 2;
          uVar15 = (uVar15 & 0x1f) << 6 | *pbVar1 & 0x3f;
        }
        else {
          uVar22 = pbVar29[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
          if (bVar17 < 0xf0) {
            pbVar29 = pbVar29 + 3;
            uVar15 = uVar22 | (uVar15 & 0x1f) << 0xc;
          }
          else {
            pbVar1 = pbVar29 + 3;
            pbVar29 = pbVar29 + 4;
            uVar15 = *pbVar1 & 0x3f | uVar22 << 6 | (uVar15 & 7) << 0x12;
          }
        }
      }
      else {
        pbVar29 = pbVar29 + 1;
      }
      if (uVar15 != 0xd) {
        if (uVar15 == 0x1b) {
          if (pbVar29 == pbVar31) break;
          bVar17 = *pbVar29;
          uVar15 = (uint)bVar17;
          if ((char)bVar17 < '\0') {
            pbVar1 = pbVar29 + 1;
            if (bVar17 < 0xe0) {
              pbVar29 = pbVar29 + 2;
              uVar15 = (uVar15 & 0x1f) << 6 | *pbVar1 & 0x3f;
            }
            else {
              uVar22 = pbVar29[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
              if (bVar17 < 0xf0) {
                pbVar29 = pbVar29 + 3;
                uVar15 = uVar22 | (uVar15 & 0x1f) << 0xc;
              }
              else {
                pbVar1 = pbVar29 + 3;
                pbVar29 = pbVar29 + 4;
                uVar15 = *pbVar1 & 0x3f | uVar22 << 6 | (uVar15 & 7) << 0x12;
              }
            }
          }
          else {
            pbVar29 = pbVar29 + 1;
          }
          if (uVar15 == 0x5d) {
            uVar15 = 0xfffffffe;
            do {
              while (uVar15 == 0xfffffffe) {
                if (pbVar29 == pbVar31) goto LAB_004baad0;
                bVar17 = *pbVar29;
                uVar15 = (uint)bVar17;
                if ((char)bVar17 < '\0') {
                  pbVar1 = pbVar29 + 1;
                  if (bVar17 < 0xe0) {
                    pbVar29 = pbVar29 + 2;
                    uVar15 = (uVar15 & 0x1f) << 6 | *pbVar1 & 0x3f;
                    goto LAB_004bae20;
                  }
                  uVar22 = pbVar29[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
                  if (bVar17 < 0xf0) {
                    pbVar29 = pbVar29 + 3;
                    uVar15 = uVar22 | (uVar15 & 0x1f) << 0xc;
                  }
                  else {
                    pbVar1 = pbVar29 + 3;
                    pbVar29 = pbVar29 + 4;
                    uVar15 = *pbVar1 & 0x3f | uVar22 << 6 | (uVar15 & 7) << 0x12;
                  }
                }
                else {
                  pbVar29 = pbVar29 + 1;
                }
                if (uVar15 != 0x1b) goto LAB_004bad70;
LAB_004bae29:
                uVar15 = 0xffffffff;
                if (pbVar29 != pbVar31) {
                  bVar17 = *pbVar29;
                  uVar15 = (uint)bVar17;
                  if ((char)bVar17 < '\0') {
                    pbVar1 = pbVar29 + 1;
                    if (bVar17 < 0xe0) {
                      pbVar29 = pbVar29 + 2;
                      uVar15 = (uVar15 & 0x1f) << 6 | *pbVar1 & 0x3f;
                    }
                    else {
                      uVar22 = pbVar29[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
                      if (bVar17 < 0xf0) {
                        pbVar29 = pbVar29 + 3;
                        uVar15 = uVar22 | (uVar15 & 0x1f) << 0xc;
                      }
                      else {
                        pbVar1 = pbVar29 + 3;
                        pbVar29 = pbVar29 + 4;
                        uVar15 = *pbVar1 & 0x3f | uVar22 << 6 | (uVar15 & 7) << 0x12;
                      }
                    }
                  }
                  else {
                    pbVar29 = pbVar29 + 1;
                  }
                  if (uVar15 == 0x5c) goto LAB_004baad0;
                }
              }
              if (uVar15 == 0xffffffff) break;
LAB_004bae20:
              if (uVar15 == 0x1b) goto LAB_004bae29;
LAB_004bad70:
              bVar32 = uVar15 != 7;
              uVar15 = 0xfffffffe;
            } while (bVar32);
          }
          else if (uVar15 == 0x5b) {
            do {
              if (pbVar29 == pbVar31) break;
              bVar17 = *pbVar29;
              uVar15 = (uint)bVar17;
              if ((char)bVar17 < '\0') {
                pbVar1 = pbVar29 + 1;
                if (bVar17 < 0xe0) {
                  pbVar29 = pbVar29 + 2;
                  uVar15 = (uVar15 & 0x1f) << 6 | *pbVar1 & 0x3f;
                }
                else {
                  uVar22 = pbVar29[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
                  if (bVar17 < 0xf0) {
                    pbVar29 = pbVar29 + 3;
                    uVar15 = uVar22 | (uVar15 & 0x1f) << 0xc;
                  }
                  else {
                    pbVar1 = pbVar29 + 3;
                    pbVar29 = pbVar29 + 4;
                    uVar15 = *pbVar1 & 0x3f | uVar22 << 6 | (uVar15 & 7) << 0x12;
                  }
                }
              }
              else {
                pbVar29 = pbVar29 + 1;
              }
            } while (0x3e < uVar15 - 0x40);
          }
        }
        else if (uVar15 < 0x20) {
          if (uVar15 - 9 < 2) {
LAB_004babbe:
            uVar27 = 1;
            bVar32 = true;
            bVar11 = bVar32;
            if (local_68 == uVar12) goto LAB_004baf0d;
LAB_004babd8:
            if (!bVar32) goto LAB_004babe1;
LAB_004baab7:
            *(byte *)(lVar25 + uVar12) = (byte)uVar15;
            goto LAB_004baabf;
          }
        }
        else if (uVar15 - 0xa0 < 0xffffffdf) {
          if (uVar15 < 0x80) goto LAB_004babbe;
          if (uVar15 < 0x800) {
            uVar27 = 2;
          }
          else {
            uVar27 = 4 - (ulong)(uVar15 < 0x10000);
          }
          bVar11 = false;
          bVar32 = false;
          if (uVar27 <= local_68 - uVar12) goto LAB_004babd8;
LAB_004baf0d:
                    /* try { // try from 004baf0d to 004baf27 has its CatchHandler @ 004bb250 */
          FUN_002ca600(&local_68,uVar12,uVar27,1,1);
          lVar25 = local_60;
          if (bVar11) goto LAB_004baab7;
LAB_004babe1:
          bVar14 = (byte)uVar15 & 0x3f | 0x80;
          bVar17 = (byte)(uVar15 >> 6);
          if (uVar15 < 0x800) {
            *(byte *)(lVar25 + uVar12) = bVar17 | 0xc0;
            *(byte *)(lVar25 + 1 + uVar12) = bVar14;
          }
          else {
            bVar17 = bVar17 & 0x3f | 0x80;
            bVar21 = (byte)(uVar15 >> 0xc);
            if (uVar15 < 0x10000) {
              *(byte *)(lVar25 + uVar12) = bVar21 | 0xe0;
              *(byte *)(lVar25 + 1 + uVar12) = bVar17;
              *(byte *)(lVar25 + 2 + uVar12) = bVar14;
            }
            else {
              *(byte *)(lVar25 + uVar12) = (byte)(uVar15 >> 0x12) | 0xf0;
              *(byte *)(lVar25 + 1 + uVar12) = bVar21 & 0x3f | 0x80;
              *(byte *)(lVar25 + 2 + uVar12) = bVar17;
              *(byte *)(lVar25 + 3 + uVar12) = bVar14;
            }
          }
LAB_004baabf:
          uVar12 = uVar12 + uVar27;
          local_58 = uVar12;
        }
      }
LAB_004baad0:
    } while (pbVar29 != pbVar31);
    lVar25 = local_60;
    uVar12 = local_68;
    bVar32 = local_68 == 0;
    local_98 = local_60;
    auVar33 = FUN_00212ad0();
    uVar23 = auVar33._0_8_;
    if (auVar33._8_8_ != 0) goto LAB_004bafca;
    *param_1 = -1;
    if (uVar12 != 0) {
      (*(code *)PTR_free_00713af8)(lVar25);
    }
  }
  if (0 < local_48) {
    (*(code *)PTR_free_00713af8)(local_40);
  }
joined_r0x004bb1fd:
  if (lVar16 == lVar2 + uVar6) {
    return;
  }
  (*(code *)PTR_free_00713af8)(local_a8);
  return;
}

