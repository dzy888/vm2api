// FUN_006ab420

void FUN_006ab420(ulong *param_1,long *param_2,long param_3,long param_4)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  uint *puVar10;
  uint *puVar11;
  ulong uVar12;
  undefined1 uVar13;
  int iVar14;
  int *piVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  long *plVar21;
  int *piVar22;
  uint *puVar23;
  byte *pbVar24;
  ulong uVar25;
  byte *pbVar26;
  byte *pbVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  bool bVar31;
  undefined1 auVar32 [16];
  long local_198;
  uint *local_190;
  long local_188;
  uint *local_180;
  int local_178 [2];
  ulong local_170;
  uint *local_168;
  long local_160;
  uint *local_158;
  undefined8 local_150;
  undefined8 local_148;
  long *local_140;
  int *local_138;
  undefined8 local_130;
  undefined8 local_128;
  long local_120;
  char local_118;
  undefined1 uStack_117;
  undefined2 uStack_116;
  int iStack_114;
  byte bStack_110;
  undefined1 uStack_10f;
  undefined2 uStack_10e;
  int iStack_10c;
  uint *local_108;
  undefined8 local_100;
  long local_f8;
  long local_f0;
  uint local_e8;
  undefined1 local_e4;
  ulong *local_e0;
  uint *local_d8;
  uint *local_d0;
  int local_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  uint *local_b8;
  long local_a8;
  uint local_a0;
  uint local_9c;
  long local_98;
  uint *local_90;
  undefined8 local_88;
  uint *puStack_80;
  uint local_6c;
  long local_68;
  ulong local_60;
  ulong local_58;
  byte local_49;
  uint *local_48;
  uint *local_40;
  long *local_38;
  
  local_140 = param_2 + 6;
  local_160 = param_4;
LAB_006ab451:
  do {
    local_120 = param_2[10];
    if (local_120 <= param_3) {
      *(undefined1 *)param_1 = 0xff;
      return;
    }
    pbVar26 = (byte *)param_2[6];
    lVar20 = param_2[7];
    uVar13 = 0x13;
    if (lVar20 == 0) {
LAB_006ac61e:
      *(undefined1 *)param_1 = uVar13;
      *(undefined1 *)((long)param_1 + 1) = 0;
      *(undefined2 *)((long)param_1 + 6) = 0;
      *(undefined4 *)((long)param_1 + 2) = 0;
      param_1[1] = (ulong)pbVar26;
      return;
    }
    lVar17 = param_2[8];
    lVar30 = *(long *)(lVar17 + 0x38);
    cVar1 = *(char *)(lVar17 + 0x49);
    lVar19 = *(long *)(lVar17 + 0x28);
    lVar4 = *(long *)(lVar17 + 0x30);
    pbVar24 = (byte *)0x0;
    iVar14 = 0;
    pbVar5 = pbVar26;
    lVar29 = lVar20;
    while( true ) {
      lVar29 = lVar29 + -1;
      pbVar27 = pbVar5 + 1;
      bVar2 = *pbVar5;
      if ((iVar14 == 0x3f) && (1 < bVar2)) {
        param_2[6] = (long)pbVar27;
        param_2[7] = lVar29;
        uVar13 = 6;
        goto LAB_006ac61e;
      }
      pbVar24 = (byte *)((ulong)pbVar24 | (ulong)(bVar2 & 0x7f) << ((byte)iVar14 & 0x3f));
      if (-1 < (char)bVar2) break;
      iVar14 = iVar14 + 7;
      pbVar5 = pbVar27;
      if (lVar29 == 0) {
        param_2[6] = (long)(pbVar26 + lVar20);
        param_2[7] = 0;
        pbVar26 = pbVar26 + lVar20;
        goto LAB_006ac61e;
      }
    }
    param_2[6] = (long)pbVar27;
    param_2[7] = lVar29;
    if (pbVar24 == (byte *)0x0) {
      param_2[10] = local_120 + -1;
      goto LAB_006ab451;
    }
    lVar20 = param_2[9];
    if (pbVar24 + -1 < *(byte **)(lVar20 + 0x10)) {
      piVar22 = (int *)((long)(pbVar24 + -1) * 0x70 + *(long *)(lVar20 + 8));
      cVar3 = *(char *)((long)piVar22 + 0x6a);
    }
    else {
      lVar29 = *(long *)(lVar20 + 0x18);
      if (lVar29 == 0) {
LAB_006ac684:
        uVar13 = 0x12;
        pbVar26 = pbVar24;
        goto LAB_006ac61e;
      }
      lVar20 = *(long *)(lVar20 + 0x20);
      while( true ) {
        uVar12 = (ulong)*(ushort *)(lVar29 + 0x532);
        lVar28 = (ulong)*(ushort *)(lVar29 + 0x532) << 3;
        uVar25 = 0xffffffffffffffff;
        do {
          if (lVar28 == 0) goto LAB_006ab5cb;
          pbVar5 = *(byte **)(lVar29 + 0x4e0 + uVar25 * 8);
          uVar25 = uVar25 + 1;
          lVar28 = lVar28 + -8;
        } while ((char)((pbVar5 < pbVar24) - (pbVar24 < pbVar5)) == '\x01');
        uVar12 = uVar25;
        if (pbVar5 < pbVar24 == pbVar24 < pbVar5) break;
LAB_006ab5cb:
        bVar31 = lVar20 == 0;
        lVar20 = lVar20 + -1;
        if (bVar31) goto LAB_006ac684;
        lVar29 = *(long *)(lVar29 + 0x538 + uVar12 * 8);
      }
      piVar22 = (int *)(lVar29 + uVar25 * 0x70);
      cVar3 = *(char *)((long)piVar22 + 0x6a);
    }
    if (cVar3 == '\x01') {
      param_2[10] = local_120 + 1;
    }
    if ((short)piVar22[0x1a] == 0x2e) {
      if (*piVar22 == 1) {
        piVar15 = *(int **)(piVar22 + 4);
        uVar12 = *(ulong *)(piVar22 + 6);
      }
      else {
        uVar12 = *(ulong *)(piVar22 + 2);
        if (5 < uVar12) {
LAB_006ac6d8:
                    /* WARNING: Subroutine does not return */
          FUN_0065a8a0(0,uVar12,5,&PTR_s__rust_deps_gimli_0_32_3_src_read_0070ed38);
        }
        piVar15 = piVar22 + 4;
      }
      FUN_006aec60(&local_118,local_140,*(undefined4 *)(lVar17 + 0x48),piVar15,uVar12);
      if (local_118 != -1) {
LAB_006ac68c:
        uVar12 = (ulong)CONCAT42(iStack_114,uStack_116);
        pbVar26 = (byte *)CONCAT44(iStack_10c,CONCAT22(uStack_10e,CONCAT11(uStack_10f,bStack_110)));
LAB_006ac66e:
        *(char *)param_1 = local_118;
        *(undefined1 *)((long)param_1 + 1) = uStack_117;
        *(int *)((long)param_1 + 2) = (int)uVar12;
        *(short *)((long)param_1 + 6) = (short)(uVar12 >> 0x20);
        param_1[1] = (ulong)pbVar26;
        return;
      }
      lVar20 = param_2[10];
      if (local_120 < lVar20) {
        do {
          pbVar26 = (byte *)param_2[6];
          lVar17 = param_2[7];
          iVar14 = 0;
          cVar1 = '\x13';
          if (lVar17 == 0) {
LAB_006ac66c:
            local_118 = cVar1;
            uVar12 = 0;
            uStack_117 = 0;
            goto LAB_006ac66e;
          }
          pbVar24 = (byte *)0x0;
          pbVar5 = pbVar26;
          lVar30 = lVar17;
          while( true ) {
            lVar30 = lVar30 + -1;
            pbVar27 = pbVar5 + 1;
            bVar2 = *pbVar5;
            if ((iVar14 == 0x3f) && (1 < bVar2)) {
              param_2[6] = (long)pbVar27;
              param_2[7] = lVar30;
              cVar1 = '\x06';
              goto LAB_006ac66c;
            }
            pbVar24 = (byte *)((ulong)pbVar24 | (ulong)(bVar2 & 0x7f) << ((byte)iVar14 & 0x3f));
            if (-1 < (char)bVar2) break;
            iVar14 = iVar14 + 7;
            pbVar5 = pbVar27;
            if (lVar30 == 0) {
              param_2[6] = (long)(pbVar26 + lVar17);
              param_2[7] = 0;
              pbVar26 = pbVar26 + lVar17;
              goto LAB_006ac66c;
            }
          }
          param_2[6] = (long)pbVar27;
          param_2[7] = lVar30;
          if (pbVar24 == (byte *)0x0) {
            lVar20 = lVar20 + -1;
            param_2[10] = lVar20;
          }
          else {
            lVar17 = param_2[9];
            if (pbVar24 + -1 < *(byte **)(lVar17 + 0x10)) {
              lVar30 = (long)(pbVar24 + -1) * 0x70 + *(long *)(lVar17 + 8);
            }
            else {
              lVar30 = *(long *)(lVar17 + 0x18);
              if (lVar30 == 0) {
LAB_006ac6c3:
                pbVar26 = pbVar24;
                cVar1 = '\x12';
                goto LAB_006ac66c;
              }
              lVar17 = *(long *)(lVar17 + 0x20);
              while( true ) {
                uVar12 = (ulong)*(ushort *)(lVar30 + 0x532);
                lVar19 = (ulong)*(ushort *)(lVar30 + 0x532) << 3;
                uVar25 = 0xffffffffffffffff;
                do {
                  if (lVar19 == 0) goto LAB_006ab75d;
                  pbVar26 = *(byte **)(lVar30 + 0x4e0 + uVar25 * 8);
                  uVar25 = uVar25 + 1;
                  lVar19 = lVar19 + -8;
                } while ((char)((pbVar26 < pbVar24) - (pbVar24 < pbVar26)) == '\x01');
                uVar12 = uVar25;
                if (pbVar26 < pbVar24 == pbVar24 < pbVar26) break;
LAB_006ab75d:
                bVar31 = lVar17 == 0;
                lVar17 = lVar17 + -1;
                if (bVar31) goto LAB_006ac6c3;
                lVar30 = *(long *)(lVar30 + 0x538 + uVar12 * 8);
              }
              lVar30 = lVar30 + uVar25 * 0x70;
            }
            if (*(char *)(lVar30 + 0x6a) == '\x01') {
              param_2[10] = lVar20 + 1;
            }
            auVar32 = FUN_00669848(lVar30);
            FUN_006aec60(&local_118,local_140,*(undefined4 *)(param_2[8] + 0x48),auVar32._0_8_,
                         auVar32._8_8_);
            if (local_118 != -1) goto LAB_006ac68c;
            lVar20 = param_2[10];
          }
        } while (local_120 < lVar20);
      }
    }
    else if ((short)piVar22[0x1a] == 0x1d) {
      local_49 = cVar1 == '\b';
      piVar15 = (int *)param_2[0xb];
      local_98 = param_2[0xc];
      if (*piVar22 == 1) {
        local_138 = *(int **)(piVar22 + 4);
        uVar12 = *(ulong *)(piVar22 + 6);
      }
      else {
        uVar12 = *(ulong *)(piVar22 + 2);
        if (5 < uVar12) {
                    /* WARNING: Subroutine does not return */
          FUN_0065a8a0(0,uVar12,5,&PTR_s__rust_deps_gimli_0_32_3_src_read_0070ed38);
        }
        local_138 = piVar22 + 4;
      }
      puVar11 = local_48;
      puVar23 = local_40;
      local_e0 = param_1;
      local_a8 = param_3;
      local_38 = param_2;
      if (uVar12 == 0) {
        local_130 = 0;
        local_128 = 0;
        local_148 = 0;
        local_6c = 0;
        local_150 = 0;
        local_a0 = 0;
        local_9c = 0;
        uVar12 = 0;
      }
      else {
        lVar20 = uVar12 << 4;
        uVar12 = 0;
        lVar17 = 0;
        local_9c = 0;
        local_a0 = 0;
        local_150 = 0;
        local_6c = 0;
        local_148 = 0;
        local_128 = 0;
        local_130 = 0;
        local_68 = lVar20;
        do {
          piVar22 = (int *)((long)local_138 + lVar17);
          local_c8 = *piVar22;
          iStack_c4 = piVar22[1];
          iStack_c0 = piVar22[2];
          iStack_bc = piVar22[3];
          local_48 = puVar11;
          local_40 = puVar23;
          FUN_006aa050(&local_118,local_140,*(undefined4 *)(local_38[8] + 0x48),&local_c8);
          plVar21 = local_38;
          lVar29 = CONCAT44(iStack_114,CONCAT22(uStack_116,CONCAT11(uStack_117,local_118)));
          if (lVar29 == -1) {
            local_88 = CONCAT44(iStack_10c,CONCAT22(uStack_10e,CONCAT11(uStack_10f,bStack_110)));
            puStack_80 = local_108;
            goto LAB_006ac4b4;
          }
          puVar11 = local_48;
          puVar23 = local_40;
          switch((short)local_100) {
          case 3:
            if (uVar12 == 0) {
              FUN_006ac710(&local_c8,&local_118);
              lVar20 = local_68;
              FUN_006a75f0(local_178,piVar15,*(undefined1 *)(local_98 + 0x49),
                           *(undefined8 *)(local_98 + 0x1a0),&local_c8);
              if ((char)local_178[0] == '\0') {
                uVar12 = local_170;
                local_190 = local_168;
              }
              else {
                uVar12 = 0;
              }
              puVar11 = local_48;
              local_158 = local_190;
            }
          case 4:
          case 5:
          case 6:
          case 7:
          case 8:
          case 9:
          case 10:
          case 0xb:
          case 0xc:
          case 0xd:
          case 0xe:
          case 0xf:
          case 0x10:
          case 0x13:
          case 0x14:
          case 0x15:
          case 0x16:
          case 0x17:
          case 0x18:
          case 0x19:
          case 0x1a:
          case 0x1b:
          case 0x1c:
          case 0x1d:
          case 0x1e:
          case 0x1f:
          case 0x20:
          case 0x21:
          case 0x22:
          case 0x23:
          case 0x24:
          case 0x25:
          case 0x26:
          case 0x27:
          case 0x28:
          case 0x29:
          case 0x2a:
          case 0x2b:
          case 0x2c:
          case 0x2d:
          case 0x2e:
          case 0x2f:
          case 0x30:
          case 0x32:
          case 0x33:
          case 0x34:
          case 0x35:
          case 0x36:
          case 0x37:
          case 0x38:
          case 0x39:
          case 0x3a:
          case 0x3b:
          case 0x3c:
          case 0x3d:
          case 0x3e:
          case 0x3f:
          case 0x40:
          case 0x41:
          case 0x42:
          case 0x43:
          case 0x44:
          case 0x45:
          case 0x46:
          case 0x48:
          case 0x49:
          case 0x4a:
          case 0x4b:
          case 0x4c:
          case 0x4d:
          case 0x4e:
          case 0x4f:
          case 0x50:
          case 0x51:
          case 0x52:
          case 0x53:
          case 0x54:
          case 0x56:
            goto switchD_006ab98e_caseD_4;
          case 0x11:
            FUN_006ac710(&local_c8,&local_118);
            if (CONCAT44(iStack_c4,local_c8) == 0) {
              local_130 = 1;
              puVar10 = (uint *)CONCAT44(iStack_bc,iStack_c0);
LAB_006abe41:
              puVar23 = local_40;
            }
            else {
              if (local_c8 != 0xc) {
                puVar10 = local_d0;
                goto LAB_006abe41;
              }
              uVar25 = *(ulong *)(local_98 + 0x1a8);
              puVar11 = *(uint **)(piVar15 + 4);
              uVar9 = *(ulong *)(piVar15 + 6) - uVar25;
              if (*(ulong *)(piVar15 + 6) < uVar25) {
LAB_006abba3:
                local_58 = local_58 & 0xffffffffffffff00 | 0x13;
                puVar10 = puVar11;
              }
              else {
                bVar2 = *(byte *)(local_98 + 0x48);
                puVar11 = (uint *)((long)puVar11 + uVar25);
                uVar25 = CONCAT44(iStack_bc,iStack_c0) * (ulong)bVar2;
                if (uVar9 < uVar25) goto LAB_006abba3;
                uVar8 = (uint)bVar2;
                if ((byte)(bVar2 - 1) < (byte)(bVar2 ^ bVar2 - 1)) {
                  uVar6 = 0;
                  for (; (uVar8 & 1) == 0; uVar8 = uVar8 >> 1 | 0x80000000) {
                    uVar6 = uVar6 + 1;
                  }
                  if ((byte)uVar6 < 4) {
                    /* WARNING: Could not recover jumptable at 0x006abfbb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*(code *)((long)&DAT_00160254 + (long)(int)(&DAT_00160254)[uVar6]))
                              (uVar25,&DAT_00160254,
                               (code *)((long)&DAT_00160254 + (long)(int)(&DAT_00160254)[uVar6]),
                               uVar9,uVar9 - uVar25);
                    return;
                  }
                }
                local_58 = (local_58 & 0xffffffffffff0000) + (ulong)bVar2 * 0x100 + 0x19;
                puVar10 = local_40;
              }
              local_130 = CONCAT71((int7)((ulong)puVar11 >> 8),1);
              puVar23 = puVar10;
              if ((char)local_58 != -1) {
                local_88 = local_58;
                puStack_80 = puVar10;
                local_40 = puVar10;
                goto LAB_006ac4b4;
              }
            }
            puVar11 = local_48;
            local_d0 = puVar10;
            break;
          case 0x12:
            FUN_006ac710(&local_c8,&local_118);
            if (CONCAT44(iStack_c4,local_c8) == 0) {
              local_128 = 1;
              puVar11 = (uint *)CONCAT44(iStack_bc,iStack_c0);
              goto switchD_006ab98e_caseD_4;
            }
            puVar11 = local_48;
            puVar23 = local_40;
            if (local_c8 == 7) {
              local_148 = CONCAT71((int7)((ulong)CONCAT44(iStack_c4,local_c8) >> 8),1);
              local_188 = CONCAT44(iStack_bc,iStack_c0);
            }
            else if (local_c8 == 0xc) {
              uVar25 = *(ulong *)(local_98 + 0x1a8);
              puVar11 = *(uint **)(piVar15 + 4);
              uVar9 = *(ulong *)(piVar15 + 6) - uVar25;
              if (*(ulong *)(piVar15 + 6) < uVar25) {
                local_60 = local_60 & 0xffffffffffffff00 | 0x13;
                local_180 = puVar11;
              }
              else {
                bVar2 = *(byte *)(local_98 + 0x48);
                puVar11 = (uint *)((long)puVar11 + uVar25);
                uVar25 = CONCAT44(iStack_bc,iStack_c0) * (ulong)bVar2;
                if (uVar9 < uVar25) {
                  local_60 = local_60 & 0xffffffffffffff00 | 0x13;
                  local_180 = puVar11;
                }
                else {
                  uVar8 = (uint)bVar2;
                  if ((byte)(bVar2 - 1) < (byte)(bVar2 ^ bVar2 - 1)) {
                    uVar6 = 0;
                    for (; (uVar8 & 1) == 0; uVar8 = uVar8 >> 1 | 0x80000000) {
                      uVar6 = uVar6 + 1;
                    }
                    if ((byte)uVar6 < 4) {
                    /* WARNING: Could not recover jumptable at 0x006abffa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*(code *)((long)&DAT_00160244 + (long)(int)(&DAT_00160244)[uVar6]))
                                (uVar25,&DAT_00160244,
                                 (code *)((long)&DAT_00160244 + (long)(int)(&DAT_00160244)[uVar6]),
                                 uVar9,uVar9 - uVar25);
                      return;
                    }
                  }
                  local_60 = (local_60 & 0xffffffffffff0000) + (ulong)bVar2 * 0x100 + 0x19;
                }
              }
              local_128 = CONCAT71((int7)((ulong)puVar11 >> 8),1);
              if ((char)local_60 != -1) {
                local_88 = local_60;
                puStack_80 = local_180;
                goto LAB_006ac4b4;
              }
              puVar11 = local_180;
            }
            break;
          case 0x31:
          case 0x47:
            if (uVar12 == 0) {
              FUN_006ac710(&local_c8,&local_118);
              FUN_006acf70(local_178,CONCAT44(iStack_c4,local_c8),CONCAT44(iStack_bc,iStack_c0),
                           (int)plVar21[0xe],piVar15,local_98,plVar21[0xd],0x10);
              if (local_178[0] != 1) {
                local_158 = local_168;
                uVar12 = local_170;
                goto LAB_006aba6c;
              }
              local_88 = local_170;
              puStack_80 = local_168;
              goto LAB_006ac4b4;
            }
switchD_006ab98e_caseD_4:
LAB_006ab906:
            puVar23 = local_40;
            break;
          case 0x55:
            FUN_006ac710(&local_c8,&local_118);
            if (CONCAT44(iStack_c4,local_c8) == 0x18) {
              uVar25 = *(ulong *)(local_98 + 0x1b8);
              local_d8 = *(uint **)(piVar15 + 0x38);
              uVar9 = *(ulong *)(piVar15 + 0x3a) - uVar25;
              if (uVar25 <= *(ulong *)(piVar15 + 0x3a)) {
                local_d8 = (uint *)((long)local_d8 + uVar25);
                uVar16 = CONCAT44(iStack_bc,iStack_c0) *
                         (ulong)(*(uint *)(local_98 + 0x48) >> 8 & 0xff);
                uVar18 = uVar9 - uVar16;
                if (uVar16 <= uVar9) {
                  local_d8 = (uint *)((long)local_d8 + uVar16);
                  uVar8 = *(uint *)(local_98 + 0x48) & 0xff00;
                  uVar9 = (ulong)uVar8;
                  if (uVar8 == 0x800) {
                    if (7 < uVar18) {
                      uVar9 = (ulong)*(byte *)((long)local_d8 + 7);
                      uVar16 = ((ulong)*local_d8 << 8 | (ulong)(uint3)local_d8[1] << 0x28) >> 8 |
                               uVar9 << 0x38;
                      goto LAB_006abeb8;
                    }
                  }
                  else if (3 < uVar18) {
                    uVar16 = (ulong)*local_d8;
LAB_006abeb8:
                    local_d8 = (uint *)(uVar16 + uVar25);
                    goto LAB_006abebe;
                  }
                }
              }
              local_88 = 0x13;
              puStack_80 = local_d8;
              goto LAB_006ac4b4;
            }
            if (local_c8 == 0x16) {
              lVar29 = 0;
              if (*(ushort *)(local_98 + 0x4a) < 5) {
                lVar29 = *(long *)(local_98 + 0x1b8);
              }
              uVar9 = 0;
              if ((char)piVar15[0x44] == '\0') {
                lVar29 = 0;
              }
              local_d8 = (uint *)(lVar29 + CONCAT44(iStack_bc,iStack_c0));
LAB_006abebe:
              local_6c = (uint)CONCAT71((int7)(uVar9 >> 8),1);
            }
            else {
              local_6c = 0;
            }
            puVar11 = local_48;
            puVar23 = local_40;
            local_90 = local_d8;
            break;
          case 0x57:
            local_a0 = 0;
            switch(lVar29) {
            case 2:
              uVar8 = (uint)bStack_110;
              break;
            case 3:
              uVar8 = (uint)CONCAT11(uStack_10f,bStack_110);
              break;
            case 4:
              uVar8 = CONCAT22(uStack_10e,CONCAT11(uStack_10f,bStack_110));
              break;
            case 5:
            case 7:
              uVar8 = CONCAT22(uStack_10e,CONCAT11(uStack_10f,bStack_110));
              break;
            case 6:
              uVar8 = CONCAT22(uStack_10e,CONCAT11(uStack_10f,bStack_110));
              if (iStack_10c < 0) goto LAB_006ab909;
              break;
            default:
              goto switchD_006ab98e_caseD_4;
            }
            local_a0 = uVar8;
            break;
          case 0x58:
            FUN_006ac710(&local_c8,&local_118);
            if (local_c8 != 0x2c) {
LAB_006ab8fa:
              puVar11 = local_48;
              goto switchD_006ab98e_caseD_4;
            }
            puVar11 = local_48;
            puVar23 = local_40;
            if (CONCAT44(iStack_bc,iStack_c0) == 0) {
              if (*(ushort *)(local_98 + 0x4a) < 5) break;
            }
            local_150 = 1;
            local_198 = CONCAT44(iStack_bc,iStack_c0);
            break;
          case 0x59:
            local_9c = 0;
            switch(lVar29) {
            case 2:
              local_9c = (uint)bStack_110;
              break;
            case 3:
              local_9c = (uint)CONCAT11(uStack_10f,bStack_110);
              break;
            case 4:
              local_9c = CONCAT22(uStack_10e,CONCAT11(uStack_10f,bStack_110));
              break;
            case 5:
            case 7:
LAB_006abefb:
              local_9c = CONCAT22(uStack_10e,CONCAT11(uStack_10f,bStack_110));
              break;
            case 6:
              if (-1 < iStack_10c) goto LAB_006abefb;
              break;
            default:
              goto switchD_006ab98e_caseD_4;
            }
            break;
          default:
            if (((short)local_100 != 0x6e) && ((short)local_100 != 0x2007)) goto LAB_006ab8fa;
            FUN_006ac710(&local_c8,&local_118);
            FUN_006a75f0(local_178,piVar15,*(undefined1 *)(local_98 + 0x49),
                         *(undefined8 *)(local_98 + 0x1a0),&local_c8);
            if ((char)local_178[0] == '\0') {
              local_158 = local_168;
              uVar12 = local_170;
            }
LAB_006aba6c:
            lVar20 = local_68;
            puVar11 = local_48;
            goto LAB_006ab906;
          }
LAB_006ab909:
          lVar17 = lVar17 + 0x10;
        } while (lVar20 != lVar17);
      }
      lVar20 = local_38[2];
      if (lVar20 == *local_38) {
        local_138 = piVar15;
        FUN_006af240(local_38,local_38,0);
        piVar15 = local_138;
      }
      plVar21 = local_38;
      lVar17 = local_38[1];
      lVar29 = lVar20 * 0x30;
      *(undefined8 *)(lVar17 + lVar29) = local_150;
      *(long *)(lVar17 + 8 + lVar29) = local_198;
      *(byte **)(lVar17 + 0x10 + lVar29) =
           pbVar26 + (((ulong)local_49 * 8 + lVar30) - (lVar4 + lVar19)) + 4;
      *(ulong *)(lVar17 + 0x18 + lVar29) = uVar12;
      *(uint **)(lVar17 + 0x20 + lVar29) = local_158;
      *(uint *)(lVar17 + 0x28 + lVar29) = local_9c;
      *(uint *)(lVar17 + 0x2c + lVar29) = local_a0;
      local_38[2] = lVar20 + 1;
      local_48 = puVar11;
      local_40 = puVar23;
      if ((local_6c & 1) == 0) {
        if (((byte)local_128 & (byte)local_130 & 1) == 0) {
          if ((((byte)local_130 & (byte)local_148 & 1) != 0) &&
             (puVar11 = (uint *)(local_188 + (long)local_d0), local_d0 < puVar11)) {
            lVar17 = local_38[5];
            if (lVar17 == local_38[3]) {
              FUN_006a6a80(local_38 + 3);
            }
            lVar30 = plVar21[4];
            lVar19 = lVar17 * 0x20;
            *(uint **)(lVar30 + lVar19) = local_d0;
            *(uint **)(lVar30 + 8 + lVar19) = puVar11;
            *(long *)(lVar30 + 0x10 + lVar19) = local_160;
            *(long *)(lVar30 + 0x18 + lVar19) = lVar20;
            plVar21[5] = lVar17 + 1;
          }
        }
        else if (local_d0 < puVar11) {
          lVar17 = local_38[5];
          if (lVar17 == local_38[3]) {
            FUN_006a6a80(local_38 + 3);
          }
          lVar30 = plVar21[4];
          lVar19 = lVar17 * 0x20;
          *(uint **)(lVar30 + lVar19) = local_d0;
          *(uint **)(lVar30 + 8 + lVar19) = local_48;
          *(long *)(lVar30 + 0x10 + lVar19) = local_160;
          *(long *)(lVar30 + 0x18 + lVar19) = lVar20;
          plVar21[5] = lVar17 + 1;
        }
LAB_006ac488:
        FUN_006ab420(&local_88,plVar21,local_120,param_4 + 1);
      }
      else {
        uVar8 = *(uint *)(local_98 + 0x48);
        if (local_90 <= *(uint **)(piVar15 + (ulong)(0x4ffff < uVar8) * 4 + 0x36)) {
          local_f8 = (long)*(uint **)(piVar15 + (ulong)(0x4ffff < uVar8) * 4 + 0x34) +
                     (long)local_90;
          local_e4 = 0x4ffff < uVar8;
          iVar14 = piVar15[4];
          iStack_114 = piVar15[5];
          iVar7 = piVar15[6];
          iStack_10c = piVar15[7];
          local_108 = *(uint **)(local_98 + 0x198);
          local_100 = *(undefined8 *)(local_98 + 0x1a8);
          local_118 = (char)iVar14;
          uStack_117 = (undefined1)((uint)iVar14 >> 8);
          uStack_116 = (undefined2)((uint)iVar14 >> 0x10);
          bStack_110 = (byte)iVar7;
          uStack_10f = (undefined1)((uint)iVar7 >> 8);
          uStack_10e = (undefined2)((uint)iVar7 >> 0x10);
          local_f0 = (long)*(uint **)(piVar15 + (ulong)(0x4ffff < uVar8) * 4 + 0x36) -
                     (long)local_90;
          local_e8 = uVar8;
          while( true ) {
            FUN_006af2b0(&local_c8,&local_118);
            puVar11 = local_b8;
            plVar21 = local_38;
            if (CONCAT44(iStack_c4,local_c8) == 0) break;
            puVar23 = (uint *)CONCAT44(iStack_bc,iStack_c0);
            if (local_c8 == 2) {
              if ((char)iStack_c0 == -1) goto LAB_006ac488;
              uVar13 = (undefined1)((uint)iStack_c0 >> 8);
              uVar12 = (ulong)puVar23 >> 0x10;
              puStack_80 = local_b8;
              goto LAB_006ac465;
            }
            if (puVar23 < local_b8) {
              lVar17 = local_38[5];
              if (lVar17 == local_38[3]) {
                FUN_006a6a80(local_38 + 3);
              }
              lVar30 = local_38[4];
              lVar19 = lVar17 * 0x20;
              *(uint **)(lVar30 + lVar19) = puVar23;
              *(uint **)(lVar30 + 8 + lVar19) = puVar11;
              *(long *)(lVar30 + 0x10 + lVar19) = local_160;
              *(long *)(lVar30 + 0x18 + lVar19) = lVar20;
              local_38[5] = lVar17 + 1;
            }
          }
          goto LAB_006ac488;
        }
        puVar23 = (uint *)0x13;
        uVar12 = 0;
        uVar13 = 0;
        puStack_80 = *(uint **)(piVar15 + (ulong)(0x4ffff < uVar8) * 4 + 0x34);
LAB_006ac465:
        local_88 = CONCAT26((short)(uVar12 >> 0x20),
                            CONCAT42((int)uVar12,CONCAT11(uVar13,(char)puVar23)));
      }
LAB_006ac4b4:
      if ((char)local_88 != -1) {
        *local_e0 = local_88;
        local_e0[1] = (ulong)puStack_80;
        return;
      }
      param_3 = local_a8;
      param_2 = local_38;
      param_1 = local_e0;
    }
    else {
      if (*piVar22 == 1) {
        piVar15 = *(int **)(piVar22 + 4);
        uVar12 = *(ulong *)(piVar22 + 6);
      }
      else {
        uVar12 = *(ulong *)(piVar22 + 2);
        if (5 < uVar12) goto LAB_006ac6d8;
        piVar15 = piVar22 + 4;
      }
      FUN_006aec60(&local_118,local_140,*(undefined4 *)(lVar17 + 0x48),piVar15,uVar12);
      if (local_118 != -1) {
        *param_1 = CONCAT44(iStack_114,CONCAT22(uStack_116,CONCAT11(uStack_117,local_118)));
        param_1[1] = CONCAT44(iStack_10c,CONCAT22(uStack_10e,CONCAT11(uStack_10f,bStack_110)));
        return;
      }
    }
  } while( true );
}

