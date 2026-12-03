// FUN_006a88f0

int * FUN_006a88f0(int *param_1,long param_2,long param_3)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  byte *pbVar3;
  char cVar4;
  uint uVar5;
  ulong uVar6;
  ulong *puVar7;
  undefined8 uVar8;
  long lVar9;
  uint uVar10;
  undefined *puVar11;
  byte bVar12;
  int *piVar13;
  ulong uVar14;
  int iVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  int *piVar20;
  ulong uVar21;
  byte bVar22;
  byte bVar23;
  ulong *puVar24;
  byte bVar25;
  ulong *puVar26;
  ulong uVar27;
  ulong *puVar28;
  long lVar29;
  byte *pbVar30;
  long lVar31;
  ulong *puVar32;
  ulong uVar33;
  ulong *in_R10;
  ulong *puVar34;
  ulong *puVar35;
  ulong *puVar36;
  ulong *puVar37;
  bool bVar38;
  bool bVar39;
  ulong *local_1d0;
  ulong *local_1c8;
  long local_1c0;
  ulong local_198;
  byte *local_188;
  long local_180;
  long local_178;
  long local_170;
  long local_168;
  uint local_160;
  uint local_15c;
  ulong *local_158;
  ulong *local_150;
  ulong *local_148;
  ulong *local_140;
  undefined8 local_138;
  ulong *local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  ulong *local_118;
  ulong *puStack_110;
  ulong *local_108;
  long lStack_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  ulong *local_e8;
  ulong *local_e0;
  long local_d8;
  ulong *local_d0;
  ulong *local_c8;
  ulong *local_c0;
  int *local_b8;
  ulong *local_b0;
  ulong *local_a8;
  ulong *local_a0;
  int local_98;
  int iStack_94;
  uint uStack_90;
  int iStack_8c;
  ulong *local_88;
  long local_80;
  ulong *local_78;
  ulong *local_70;
  ulong *local_68;
  ulong local_60;
  ulong local_58;
  ulong *local_50;
  int local_48;
  uint local_44;
  ulong *local_40;
  ulong local_38;
  
  local_e0 = (ulong *)0x0;
  local_d8 = 8;
  local_d0 = (ulong *)0x0;
  local_78 = (ulong *)0x0;
  local_70 = (ulong *)&DAT_00000008;
  local_68 = (ulong *)0x0;
  local_170 = *(long *)(param_3 + 0x170) + 0x10;
  local_188 = *(byte **)(param_3 + 0x28);
  local_180 = *(long *)(param_3 + 0x30);
  local_168 = 0;
  local_178 = param_3;
  if (local_180 != 0) {
    uVar5 = *(uint *)(param_3 + 0x48);
    puVar26 = (ulong *)(ulong)uVar5;
    uVar21 = *(ulong *)(param_3 + 0x1b8);
    uVar6 = *(ulong *)(param_2 + 0xe8);
    uVar16 = uVar6 - uVar21;
    local_160 = uVar5 & 0xff00;
    bVar38 = 0x4ffff < uVar5;
    uVar33 = 0;
    if (!bVar38) {
      uVar33 = uVar21;
    }
    local_38 = 0;
    if (*(char *)(param_2 + 0x110) == '\0') {
      uVar33 = 0;
    }
    local_158 = *(ulong **)(param_3 + 0x1a8);
    local_150 = *(ulong **)(param_2 + 0x18);
    local_c8 = (ulong *)((long)local_150 - (long)local_158);
    bVar25 = (byte)uVar5;
    uVar27 = (ulong)((uVar5 & 0xff) << 8) | 0x19;
    local_15c = (uint)bVar38;
    puVar32 = *(ulong **)(param_3 + 0x198);
    puVar28 = *(ulong **)(param_2 + 0xe0);
    puVar24 = (ulong *)((long)puVar28 + uVar21);
    uVar10 = uVar5 >> 8;
    local_148 = *(ulong **)(param_2 + 0x10);
    local_c0 = (ulong *)((long)local_158 + (long)local_148);
    local_48 = 0;
    for (; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
      local_48 = local_48 + 1;
    }
    local_b0 = (ulong *)&DAT_00000008;
    local_50 = (ulong *)0x0;
    puVar36 = (ulong *)0x0;
    local_140 = puVar26;
    local_b8 = param_1;
    do {
      puVar35 = (ulong *)(local_188 +
                         (((ulong)(*(char *)(local_178 + 0x49) == '\b') * 8 +
                          *(long *)(local_178 + 0x38)) -
                         (*(long *)(local_178 + 0x30) + *(long *)(local_178 + 0x28))) + 4);
      puVar37 = (ulong *)0x0;
      iVar15 = 0;
      lVar29 = local_180;
      pbVar3 = local_188;
      while( true ) {
        pbVar30 = pbVar3 + 1;
        lVar29 = lVar29 + -1;
        bVar12 = *pbVar3;
        if ((iVar15 == 0x3f) && (1 < bVar12)) {
          puVar34 = (ulong *)CONCAT71((int7)((ulong)in_R10 >> 8),6);
          goto LAB_006a94b2;
        }
        in_R10 = (ulong *)0x0;
        puVar37 = (ulong *)((ulong)puVar37 | (ulong)(bVar12 & 0x7f) << ((byte)iVar15 & 0x3f));
        if (-1 < (char)bVar12) break;
        iVar15 = iVar15 + 7;
        pbVar3 = pbVar30;
        if (lVar29 == 0) {
          puVar37 = (ulong *)(local_188 + local_180);
          puVar34 = (ulong *)0x13;
          local_38 = 0;
          goto LAB_006a94b2;
        }
      }
      local_188 = pbVar30;
      local_180 = lVar29;
      if (puVar37 == (ulong *)0x0) {
        local_168 = local_168 + -1;
        goto LAB_006a91a8;
      }
      if (*(byte **)(local_170 + 0x10) <= (byte *)((long)puVar37 + -1)) {
        lVar29 = *(long *)(local_170 + 0x18);
        puVar34 = (ulong *)&DAT_00000012;
        if (lVar29 != 0) {
          lVar17 = *(long *)(local_170 + 0x20);
          while( true ) {
            uVar14 = (ulong)*(ushort *)(lVar29 + 0x532);
            lVar31 = (ulong)*(ushort *)(lVar29 + 0x532) << 3;
            uVar18 = 0xffffffffffffffff;
            do {
              if (lVar31 == 0) goto LAB_006a8c4f;
              puVar7 = *(ulong **)(lVar29 + 0x4e0 + uVar18 * 8);
              uVar18 = uVar18 + 1;
              lVar31 = lVar31 + -8;
            } while ((char)((puVar7 < puVar37) - (puVar37 < puVar7)) == '\x01');
            uVar14 = uVar18;
            if (puVar7 < puVar37 == puVar37 < puVar7) break;
LAB_006a8c4f:
            bVar39 = lVar17 == 0;
            lVar17 = lVar17 + -1;
            if (bVar39) goto LAB_006a94b2;
            lVar29 = *(long *)(lVar29 + 0x538 + uVar14 * 8);
          }
          piVar13 = (int *)(lVar29 + uVar18 * 0x70);
          cVar4 = *(char *)((long)piVar13 + 0x6a);
          goto joined_r0x006a8c84;
        }
LAB_006a94b2:
        local_40 = puVar34;
        if (local_78 != (ulong *)0x0) {
          (*(code *)PTR_free_00713af8)(local_70);
        }
        lVar29 = local_d8;
        puVar11 = PTR_free_00713af8;
        if (puVar36 != (ulong *)0x0) {
          puVar26 = (ulong *)(local_d8 + 0x20);
          do {
            if ((puVar26[-4] != 0) && (puVar26[-3] != 0)) {
              if (puVar26[-2] != 0) {
                (*(code *)puVar11)();
              }
              if (*puVar26 != 0) {
                (*(code *)puVar11)(puVar26[-1]);
              }
            }
            puVar26 = puVar26 + 9;
            puVar36 = (ulong *)((long)puVar36 + -1);
          } while (puVar36 != (ulong *)0x0);
        }
        if (local_e0 != (ulong *)0x0) {
          (*(code *)PTR_free_00713af8)(lVar29);
        }
        lVar29 = 0;
        uVar21 = local_38;
        param_1 = local_b8;
        goto LAB_006a962f;
      }
      piVar13 = (int *)(((long)puVar37 + -1) * 0x70 + *(long *)(local_170 + 8));
      cVar4 = *(char *)((long)piVar13 + 0x6a);
joined_r0x006a8c84:
      if (cVar4 == '\x01') {
        local_168 = local_168 + 1;
      }
      in_R10 = (ulong *)0x0;
      if ((short)piVar13[0x1a] == 0x2e) {
        local_a0 = puVar35;
        local_80 = param_2;
        if (*piVar13 == 1) {
          local_40 = *(ulong **)(piVar13 + 4);
          uVar14 = *(ulong *)(piVar13 + 6);
        }
        else {
          uVar14 = *(ulong *)(piVar13 + 2);
          if (5 < uVar14) goto LAB_006a9779;
          local_40 = (ulong *)(piVar13 + 4);
        }
        puVar26 = local_a8;
        if (uVar14 == 0) {
          param_1 = local_b8;
        }
        else {
          lVar29 = 0;
          bVar22 = 0;
          local_138 = 0;
          bVar12 = 0;
          local_44 = 0;
          do {
            piVar13 = (int *)((long)local_40 + lVar29);
            local_98 = *piVar13;
            iStack_94 = piVar13[1];
            uStack_90 = piVar13[2];
            iStack_8c = piVar13[3];
            FUN_006aa050(&local_128,&local_188,*(undefined4 *)(local_178 + 0x48),&local_98);
            if ((uint)local_128 == -1) {
              puVar34 = uStack_120;
              puVar37 = local_118;
              goto LAB_006a954a;
            }
            if ((short)puStack_110 == 0x55) {
              FUN_006ac710(&local_98,&local_128);
              if (CONCAT44(iStack_94,local_98) == 0x16) {
                local_198 = CONCAT44(iStack_8c,uStack_90) + uVar33;
                local_44 = 1;
              }
              else {
                if (local_98 == 0x18) {
                  if (uVar6 < uVar21) {
                    puVar37 = puVar28;
                  }
                  else {
                    uVar18 = CONCAT44(iStack_8c,uStack_90) * (ulong)(byte)uVar10;
                    uVar19 = uVar16 - uVar18;
                    if (uVar18 <= uVar16) {
                      puVar37 = (ulong *)(uVar18 + (long)puVar24);
                      if (local_160 == 0x800) {
                        if (uVar19 < 8) goto LAB_006a96ad;
                        uVar19 = (ulong)*(byte *)((long)puVar37 + 7);
                        uVar18 = ((ulong)(uint)*puVar37 << 8 |
                                 (ulong)*(uint3 *)((long)puVar37 + 4) << 0x28) >> 8 | uVar19 << 0x38
                        ;
                      }
                      else {
                        if (uVar19 < 4) {
LAB_006a96ad:
                          goto LAB_006a96b0;
                        }
                        uVar18 = (ulong)(uint)*puVar37;
                      }
                      local_198 = uVar18 + uVar21;
                      local_44 = (uint)CONCAT71((int7)(uVar19 >> 8),1);
                      goto LAB_006a8ca3;
                    }
                    puVar37 = puVar24;
                  }
LAB_006a96b0:
                  puVar34 = (ulong *)CONCAT71((int7)((ulong)in_R10 >> 8),0x13);
                  local_38 = 0;
                  goto LAB_006a94b2;
                }
                local_44 = 0;
              }
            }
            else {
              if ((short)puStack_110 == 0x12) {
                FUN_006ac710(&local_98,&local_128);
                if (CONCAT44(iStack_94,local_98) != 0) {
                  if (local_98 == 7) {
                    bVar12 = 1;
                    local_1c0 = CONCAT44(iStack_8c,uStack_90);
                  }
                  else if (local_98 == 0xc) {
                    if (local_150 < local_158) {
                      uVar18 = local_60 & 0xffffffffffffff00 | 0x13;
                      puVar35 = local_150;
                      puVar37 = local_148;
                    }
                    else {
                      puVar35 = (ulong *)(CONCAT44(iStack_8c,uStack_90) * (ulong)bVar25);
                      uVar18 = (long)local_c8 - (long)puVar35;
                      if (local_c8 < puVar35) {
                        uVar18 = local_60 & 0xffffffffffffff00 | 0x13;
                        puVar37 = local_c0;
                      }
                      else {
                        bVar23 = (byte)local_140 - 1;
                        if ((bVar23 < (byte)((byte)local_140 ^ bVar23)) && ((byte)local_48 < 4)) {
                          puVar37 = (ulong *)((long)local_c0 + (long)puVar35);
                          switch((byte)local_48) {
                          case 0:
                            if (local_c8 != puVar35) {
                              puVar37 = (ulong *)(ulong)(byte)*puVar37;
LAB_006a910d:
                              uVar18 = local_60 | 0xff;
                              goto LAB_006a9118;
                            }
                            break;
                          case 1:
                            if (1 < uVar18) {
                              puVar37 = (ulong *)(ulong)(ushort)*puVar37;
                              goto LAB_006a910d;
                            }
                            break;
                          case 2:
                            if (3 < uVar18) {
                              puVar37 = (ulong *)(ulong)(uint)*puVar37;
                              goto LAB_006a910d;
                            }
                            break;
                          case 3:
                            if (7 < uVar18) {
                              puVar35 = (ulong *)(ulong)*(byte *)((long)puVar37 + 7);
                              puVar37 = (ulong *)(((ulong)(uint)*puVar37 << 8 |
                                                  (ulong)*(uint3 *)((long)puVar37 + 4) << 0x28) >> 8
                                                 | (long)puVar35 << 0x38);
                              goto LAB_006a910d;
                            }
                          }
                          goto LAB_006a96b0;
                        }
                        uVar18 = (local_60 & 0xffffffffffff0000) + uVar27;
                        puVar37 = local_1d0;
                      }
                    }
LAB_006a9118:
                    if ((char)uVar18 != -1) goto LAB_006a9672;
                    local_138 = CONCAT71((int7)((ulong)puVar35 >> 8),1);
                    puVar26 = puVar37;
                    local_1d0 = puVar37;
                    local_60 = uVar18;
                  }
                  goto LAB_006a8ca3;
                }
                local_138 = 1;
                puVar26 = (ulong *)CONCAT44(iStack_8c,uStack_90);
              }
              else if ((short)puStack_110 == 0x11) {
                FUN_006ac710(&local_98,&local_128);
                if (CONCAT44(iStack_94,local_98) == 0) {
                  bVar22 = 1;
                  local_130 = (ulong *)CONCAT44(iStack_8c,uStack_90);
                }
                else if (local_98 == 0xc) {
                  if (local_150 < local_158) {
                    uVar18 = local_58 & 0xffffffffffffff00 | 0x13;
                    puVar37 = local_148;
                  }
                  else {
                    puVar35 = (ulong *)(CONCAT44(iStack_8c,uStack_90) * (ulong)bVar25);
                    uVar18 = (long)local_c8 - (long)puVar35;
                    if (local_c8 < puVar35) {
                      uVar18 = local_58 & 0xffffffffffffff00 | 0x13;
                      puVar37 = local_c0;
                    }
                    else {
                      bVar22 = (byte)local_140 - 1;
                      if ((bVar22 < (byte)((byte)local_140 ^ bVar22)) && ((byte)local_48 < 4)) {
                        puVar37 = (ulong *)((long)local_c0 + (long)puVar35);
                        switch((byte)local_48) {
                        case 0:
                          if (local_c8 == puVar35) goto LAB_006a96b0;
                          puVar37 = (ulong *)(ulong)(byte)*puVar37;
                          break;
                        case 1:
                          if (uVar18 < 2) goto LAB_006a96b0;
                          puVar37 = (ulong *)(ulong)(ushort)*puVar37;
                          break;
                        case 2:
                          if (uVar18 < 4) goto LAB_006a96b0;
                          puVar37 = (ulong *)(ulong)(uint)*puVar37;
                          break;
                        case 3:
                          if (uVar18 < 8) goto LAB_006a96b0;
                          puVar37 = (ulong *)(((ulong)(uint)*puVar37 << 8 |
                                              (ulong)*(uint3 *)((long)puVar37 + 4) << 0x28) >> 8 |
                                             (ulong)*(byte *)((long)puVar37 + 7) << 0x38);
                        }
                        uVar18 = local_58 | 0xff;
                      }
                      else {
                        uVar18 = (local_58 & 0xffffffffffff0000) + uVar27;
                        puVar37 = local_1c8;
                      }
                    }
                  }
                  bVar22 = 1;
                  if ((char)uVar18 == -1) {
                    local_1c8 = puVar37;
                    local_130 = puVar37;
                    local_58 = uVar18;
                    goto LAB_006a8ca3;
                  }
LAB_006a9672:
                  local_38 = uVar18 >> 8;
                  puVar34 = (ulong *)(uVar18 & 0xffffffff);
                  goto LAB_006a94b2;
                }
              }
            }
LAB_006a8ca3:
            param_2 = local_80;
            puVar35 = local_a0;
            param_1 = local_b8;
            lVar29 = lVar29 + 0x10;
          } while (uVar14 << 4 != lVar29);
          local_a8 = puVar26;
          if ((local_44 & 1) == 0) {
            if (((byte)local_138 & bVar22) == 0) {
              if (((bVar22 & bVar12) == 0) ||
                 (puVar37 = (ulong *)((long)local_130 + local_1c0), puVar37 <= local_130))
              goto LAB_006a93dd;
              if (local_50 == local_78) {
                FUN_006b2570(&local_78);
                local_b0 = local_70;
                puVar35 = local_a0;
              }
            }
            else {
              if (puVar26 <= local_130) {
LAB_006a93dd:
                goto LAB_006a91a8;
              }
              puVar37 = puVar26;
              if (local_50 == local_78) {
                    /* try { // try from 006a934d to 006a93a3 has its CatchHandler @ 006a97f7 */
                FUN_006b2570(&local_78);
                local_b0 = local_70;
                puVar37 = local_a8;
              }
            }
            local_b0[(long)local_50 * 3] = (ulong)local_130;
            local_b0[(long)local_50 * 3 + 1] = (ulong)puVar37;
            local_b0[(long)local_50 * 3 + 2] = (ulong)puVar36;
            local_68 = (ulong *)((long)local_50 + 1);
            param_2 = local_80;
            local_50 = local_68;
          }
          else {
            uVar14 = *(ulong *)(local_80 + (ulong)bVar38 * 0x10 + 0xd8);
            puVar37 = *(ulong **)(local_80 + 0xd0 + (ulong)bVar38 * 0x10);
            if (uVar14 < local_198) {
              puVar34 = (ulong *)CONCAT71((int7)((ulong)in_R10 >> 8),0x13);
              uVar21 = 0;
              bVar12 = 0;
LAB_006a9766:
              local_38 = uVar21 << 8 | (ulong)bVar12;
              goto LAB_006a94b2;
            }
            local_108 = (ulong *)((long)puVar37 + local_198);
            local_128 = local_148;
            uStack_120 = local_150;
            puStack_110 = local_158;
            local_f8 = SUB84(local_140,0);
            uStack_f4 = CONCAT31(uStack_f4._1_3_,(char)local_15c);
            local_40 = (ulong *)((ulong)local_40 & 0xffffffff00000000);
            local_118 = puVar32;
            lStack_100 = uVar14 - local_198;
            while( true ) {
              FUN_006af2b0(&local_98,&local_128);
              puVar37 = local_88;
              puVar26 = puVar35;
              if (CONCAT44(iStack_94,local_98) == 0) break;
              puVar34 = (ulong *)CONCAT44(iStack_8c,uStack_90);
              in_R10 = puVar34;
              if (local_98 == 2) {
                bVar12 = (byte)(uStack_90 >> 8);
                uVar14 = (ulong)(uStack_90 >> 8);
                if ((char)uStack_90 == -1) goto LAB_006a93cc;
                uVar21 = (ulong)puVar34 >> 0x10;
                goto LAB_006a9766;
              }
              if (puVar34 < local_88) {
                if (local_50 == local_78) {
                    /* try { // try from 006a92c3 to 006a92cb has its CatchHandler @ 006a97f9 */
                  FUN_006b2570(&local_78);
                  local_b0 = local_70;
                }
                local_b0[(long)local_50 * 3] = (ulong)puVar34;
                local_b0[(long)local_50 * 3 + 1] = (ulong)puVar37;
                local_b0[(long)local_50 * 3 + 2] = (ulong)puVar36;
                local_68 = (ulong *)((long)local_50 + 1);
                local_40 = (ulong *)CONCAT44(local_40._4_4_,
                                             (int)CONCAT71((int7)((ulong)((long)local_50 * 3) >> 8),
                                                           1));
                local_50 = local_68;
                puVar35 = local_a0;
              }
            }
            uVar14 = (ulong)local_40 & 0xffffffff;
LAB_006a93cc:
            if ((uVar14 & 1) == 0) goto LAB_006a91a8;
          }
          local_128 = (ulong *)0x0;
          local_e8 = puVar35;
          if (puVar36 == local_e0) {
                    /* try { // try from 006a943b to 006a9446 has its CatchHandler @ 006a97fb */
            FUN_006b0480(&local_e0);
          }
          *(ulong **)(local_d8 + 0x40 + (long)puVar36 * 0x48) = local_e8;
          puVar2 = (undefined8 *)(local_d8 + 0x30 + (long)puVar36 * 0x48);
          *puVar2 = CONCAT44(uStack_f4,local_f8);
          puVar2[1] = uStack_f0;
          puVar2 = (undefined8 *)(local_d8 + 0x20 + (long)puVar36 * 0x48);
          *puVar2 = local_108;
          puVar2[1] = lStack_100;
          puVar2 = (undefined8 *)(local_d8 + 0x10 + (long)puVar36 * 0x48);
          *puVar2 = local_118;
          puVar2[1] = puStack_110;
          puVar1 = (undefined4 *)(local_d8 + (long)puVar36 * 0x48);
          *puVar1 = (uint)local_128;
          puVar1[1] = local_128._4_4_;
          puVar1[2] = (uint)uStack_120;
          puVar1[3] = uStack_120._4_4_;
          puVar36 = (ulong *)((long)puVar36 + 1);
          puVar26 = puVar35;
          local_d0 = puVar36;
        }
      }
      else {
        if (*piVar13 == 1) {
          piVar20 = *(int **)(piVar13 + 4);
          uVar14 = *(ulong *)(piVar13 + 6);
        }
        else {
          uVar14 = *(ulong *)(piVar13 + 2);
          if (5 < uVar14) {
LAB_006a9779:
                    /* try { // try from 006a9779 to 006a978e has its CatchHandler @ 006a9840 */
                    /* WARNING: Subroutine does not return */
            FUN_0065a8a0(0,uVar14,5,&PTR_s__rust_deps_gimli_0_32_3_src_read_0070ed38);
          }
          piVar20 = piVar13 + 4;
        }
        FUN_006aec60(&local_128,&local_188,*(undefined4 *)(local_178 + 0x48),piVar20,uVar14);
        if ((char)local_128 != -1) {
          puVar34 = local_128;
          puVar37 = uStack_120;
LAB_006a954a:
          local_38 = (ulong)puVar34 >> 8;
          goto LAB_006a94b2;
        }
      }
LAB_006a91a8:
    } while (local_180 != 0);
    if ((ulong *)0x1 < local_50) {
      if (local_50 < (ulong *)0x15) {
        lVar29 = 0x18;
        puVar26 = local_70 + 3;
        puVar32 = local_70;
        do {
          puVar28 = puVar26;
          uVar21 = puVar32[3];
          if (uVar21 < *puVar32) {
            puVar26 = (ulong *)puVar32[4];
            puVar32 = (ulong *)puVar32[5];
            lVar17 = lVar29;
            do {
              *(undefined8 *)((long)local_70 + lVar17 + 0x10) =
                   *(undefined8 *)((long)local_70 + lVar17 + -8);
              pbVar3 = (byte *)((long)local_70 + lVar17 + -0x18);
              uVar8 = *(undefined8 *)(pbVar3 + 8);
              *(undefined8 *)((long)local_70 + lVar17) = *(undefined8 *)pbVar3;
              *(undefined8 *)((byte *)((long)local_70 + lVar17) + 8) = uVar8;
              if (lVar17 == 0x18) {
                puVar24 = local_70;
                goto LAB_006a96f3;
              }
              lVar31 = lVar17 + -0x18;
              lVar9 = lVar17 + -0x30;
              lVar17 = lVar31;
            } while (uVar21 < *(ulong *)((long)local_70 + lVar9));
            puVar24 = (ulong *)(lVar31 + (long)local_70);
LAB_006a96f3:
            *puVar24 = uVar21;
            local_128._0_4_ = (uint)puVar26;
            local_128._4_4_ = (uint)((ulong)puVar26 >> 0x20);
            uStack_120._0_4_ = (uint)puVar32;
            uStack_120._4_4_ = (uint)((ulong)puVar32 >> 0x20);
            *(uint *)(puVar24 + 1) = (uint)local_128;
            *(uint *)((long)puVar24 + 0xc) = local_128._4_4_;
            *(uint *)(puVar24 + 2) = (uint)uStack_120;
            *(uint *)((long)puVar24 + 0x14) = uStack_120._4_4_;
            local_128 = puVar26;
            uStack_120 = puVar32;
          }
          puVar26 = puVar28 + 3;
          lVar29 = lVar29 + 0x18;
          puVar32 = puVar28;
        } while (puVar26 != local_70 + (long)local_50 * 3);
      }
      else {
                    /* try { // try from 006a97eb to 006a97ef has its CatchHandler @ 006a97f5 */
        FUN_006b0360();
      }
    }
  }
  local_40 = local_d0;
  lVar29 = local_d8;
  if (local_d0 < local_e0) {
    if (local_d0 != (ulong *)0x0) {
      lVar17 = (long)local_d0 * 0x48;
      lVar29 = (*(code *)PTR_realloc_00713ba0)(local_d8,lVar17);
      if (lVar29 == 0) {
                    /* try { // try from 006a97dc to 006a97e8 has its CatchHandler @ 006a982c */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(8,lVar17);
      }
      goto LAB_006a95ac;
    }
    (*(code *)PTR_free_00713af8)(local_d8);
    lVar29 = 8;
    if (local_78 <= local_68) goto LAB_006a9610;
  }
  else {
LAB_006a95ac:
    if (local_78 <= local_68) {
LAB_006a9610:
      puVar26 = local_68;
      puVar37 = local_70;
      goto LAB_006a9624;
    }
  }
  puVar26 = local_68;
  if (local_68 == (ulong *)0x0) {
    (*(code *)PTR_free_00713af8)(local_70);
    puVar37 = (ulong *)&DAT_00000008;
  }
  else {
    local_38 = (long)local_68 * 0x18;
    puVar37 = (ulong *)(*(code *)PTR_realloc_00713ba0)(local_70);
    if (puVar37 == (ulong *)0x0) {
                    /* try { // try from 006a95e0 to 006a95ed has its CatchHandler @ 006a980c */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(8,local_38);
    }
  }
LAB_006a9624:
  uVar21 = (ulong)local_40 >> 8;
LAB_006a962f:
  local_118 = (ulong *)((ulong)local_40 & 0xff | uVar21 << 8);
  if (*param_1 == 1) {
    local_128 = (ulong *)(param_1 + 2);
    uStack_120 = (ulong *)lVar29;
    puStack_110 = puVar37;
    local_108 = puVar26;
    FUN_006b0670(&local_128);
                    /* WARNING: Subroutine does not return */
    FUN_00658950("reentrant init",0x1d,&PTR_s__rustc_48a229ceaefd4985c50990b14_007105e8);
  }
  param_1[0] = 1;
  param_1[1] = 0;
  *(long *)(param_1 + 2) = lVar29;
  *(ulong **)(param_1 + 4) = local_118;
  *(ulong **)(param_1 + 6) = puVar37;
  *(ulong **)(param_1 + 8) = puVar26;
  return param_1 + 2;
}

