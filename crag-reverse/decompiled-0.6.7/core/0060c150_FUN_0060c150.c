// FUN_0060c150

/* WARNING: Removing unreachable block (ram,0x0060cc9c) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0060c150(undefined8 *param_1,uint *param_2,uint *param_3)

{
  byte *pbVar1;
  bool bVar2;
  char cVar3;
  byte bVar4;
  uint *puVar5;
  long lVar6;
  byte bVar7;
  uint *puVar8;
  long lVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  uint *extraout_RDX;
  uint *extraout_RDX_00;
  uint *extraout_RDX_01;
  uint *extraout_RDX_02;
  uint *extraout_RDX_03;
  uint *extraout_RDX_04;
  uint *extraout_RDX_05;
  uint *extraout_RDX_06;
  uint *extraout_RDX_07;
  uint uVar13;
  uint *puVar14;
  uint *puVar15;
  byte bVar16;
  byte *pbVar17;
  byte bVar18;
  byte bVar19;
  uint *puVar20;
  byte bVar21;
  undefined4 uVar22;
  uint *puVar23;
  undefined **ppuVar24;
  uint *puVar25;
  ulong uVar26;
  undefined **ppuVar27;
  undefined1 auVar28 [16];
  uint *local_f8;
  long lStack_f0;
  long local_e8;
  uint *local_e0;
  undefined **local_d8;
  uint *local_d0;
  long local_c8;
  undefined4 local_bc;
  undefined **local_b8;
  byte *local_b0;
  byte *local_a8;
  undefined8 *local_a0;
  uint *local_98;
  byte *local_90;
  byte *local_88;
  long local_80;
  uint *local_78;
  uint *local_70;
  undefined8 local_68;
  undefined **local_60;
  long local_58;
  char local_50 [8];
  undefined **local_48;
  undefined8 local_40;
  undefined1 local_38;
  
  if (param_3 != (uint *)0x0) {
    if (-1 < (long)param_3) {
      local_a0 = param_1;
      puVar5 = (uint *)(*(code *)PTR_malloc_00713ae0)(param_3);
      if (puVar5 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,param_3);
      }
      local_e8 = 0;
      local_a8 = (byte *)((long)param_2 + 1);
      local_90 = (byte *)((long)param_3 + -1);
      local_b8 = &PTR_s_src_protocol_rs_0070d900;
      local_d8 = &PTR_s_src_protocol_rs_0070d7f8;
      puVar15 = (uint *)0x0;
      puVar12 = (uint *)0x0;
      local_f8 = param_3;
      lStack_f0 = (long)puVar5;
LAB_0060c21b:
      puVar14 = puVar15;
      local_e0 = puVar5;
      local_98 = puVar12;
      do {
        puVar25 = param_3;
        puVar5 = param_2;
        if (puVar14 == (uint *)0x0) {
LAB_0060c2c0:
          if (&DAT_00000006 < puVar25) {
            if (((puVar25 == (uint *)&DAT_00000007) ||
                (-0x41 < (char)((byte *)((long)param_2 + 7))[(long)puVar14])) &&
               (bVar4 = (byte)*puVar5, (byte)(((byte)(bVar4 + 0xbf) < 0x1a) << 5 | bVar4) == 0x62))
            {
              bVar7 = *(byte *)((long)puVar5 + 1);
              bVar16 = ((byte)(bVar7 - 0x41) < 0x1a) << 5 | bVar7;
              puVar12 = (uint *)(ulong)CONCAT31((int3)(bVar7 - 0x41 >> 8),bVar16);
              if (bVar16 != 0x65) goto LAB_0060c3e0;
              bVar16 = *(byte *)((long)puVar5 + 2);
              puVar12 = (uint *)0x0;
              if ((((byte)(((byte)(bVar16 + 0xbf) < 0x1a) << 5 | bVar16) != 0x61) ||
                  (bVar19 = *(byte *)((long)puVar5 + 3),
                  (byte)(((byte)(bVar19 + 0xbf) < 0x1a) << 5 | bVar19) != 0x72)) ||
                 ((bVar18 = (byte)puVar5[1],
                  (byte)(((byte)(bVar18 + 0xbf) < 0x1a) << 5 | bVar18) != 0x65 ||
                  ((bVar21 = *(byte *)((long)puVar5 + 5),
                   (byte)(((byte)(bVar21 + 0xbf) < 0x1a) << 5 | bVar21) != 0x72 ||
                   ((byte)(((byte)(*(byte *)((long)puVar5 + 6) + 0xbf) < 0x1a) << 5 |
                          *(byte *)((long)puVar5 + 6)) != 0x20)))))) goto LAB_0060c3e0;
LAB_0060c4c0:
              if (((((puVar25 == (uint *)&DAT_00000007) ||
                    (uVar26 = 5, -0x41 < (char)((byte *)((long)param_2 + 7))[(long)puVar14])) &&
                   ((uVar26 = 5, (byte)(((byte)(bVar4 + 0xbf) < 0x1a) << 5 | bVar4) == 0x62 &&
                    (((byte)(((byte)(bVar7 + 0xbf) < 0x1a) << 5 | bVar7) == 0x65 &&
                     ((byte)(((byte)(bVar16 + 0xbf) < 0x1a) << 5 | bVar16) == 0x61)))))) &&
                  ((byte)(((byte)(bVar19 + 0xbf) < 0x1a) << 5 | bVar19) == 0x72)) &&
                 (((byte)(((byte)(bVar18 + 0xbf) < 0x1a) << 5 | bVar18) == 0x65 &&
                  ((byte)(((byte)(bVar21 + 0xbf) < 0x1a) << 5 | bVar21) == 0x72)))) {
                uVar26 = (ulong)((byte)(((byte)(*(byte *)((long)puVar5 + 6) + 0xbf) < 0x1a) << 5 |
                                       *(byte *)((long)puVar5 + 6)) == 0x20) + 5;
              }
LAB_0060c581:
              puVar12 = (uint *)0x0;
              puVar8 = (uint *)(uVar26 + (long)puVar14);
              puVar20 = puVar8;
              if (puVar8 < param_3) {
                do {
                  if (*(byte *)((long)param_2 + (long)puVar20) != 0x20) goto LAB_0060c5a1;
                  puVar20 = (uint *)((long)puVar20 + 1);
                } while (puVar20 < param_3);
              }
              else {
LAB_0060c5a1:
                puVar15 = puVar20;
                if (puVar20 < param_3) {
                  do {
                    bVar4 = *(byte *)((long)param_2 + (long)puVar15);
                    puVar12 = (uint *)0x0;
                    if ((((9 < (byte)(bVar4 - 0x30)) && (0x19 < (byte)((bVar4 & 0xdf) + 0xbf))) &&
                        ((0x34 < bVar4 - 0x2b ||
                         ((0x1000000004001dU >> ((ulong)(bVar4 - 0x2b) & 0x3f) & 1) == 0)))) &&
                       (bVar4 != 0x7e)) goto LAB_0060c5fa;
                    puVar15 = (uint *)((long)puVar15 + 1);
                  } while (param_3 != puVar15);
                  puVar15 = param_3;
LAB_0060c5fa:
                  if (puVar20 < puVar15) {
                    if (((puVar8 < puVar14) || (param_3 < puVar8)) ||
                       (((puVar14 != (uint *)0x0 &&
                         ((char)*(byte *)((long)param_2 + (long)puVar14) < -0x40)) ||
                        ((puVar8 != param_3 &&
                         ((char)*(byte *)((long)param_2 + (long)puVar8) < -0x40)))))) {
                      local_d8 = &PTR_s_src_protocol_rs_0070d948;
LAB_0060da99:
                      local_e0 = puVar14;
                    /* WARNING: Subroutine does not return */
                      FUN_0065c2e0(param_2,param_3,puVar14,puVar8,local_d8);
                    }
                    if ((ulong)((long)local_f8 - local_e8) < uVar26) {
                      local_e0 = puVar14;
                      FUN_002ca600(&local_f8,local_e8,uVar26,1,1);
                      local_e0 = (uint *)lStack_f0;
                    }
                    lVar6 = local_e8;
                    local_d0 = local_f8;
                    (*(code *)PTR_memcpy_00713ae8)
                              ((long)local_e0 + local_e8,(byte *)((long)puVar14 + (long)param_2),
                               uVar26);
                    local_e8 = lVar6 + uVar26;
                    puVar12 = extraout_RDX_02;
                    if ((ulong)((long)local_d0 - local_e8) < 0xb) {
                      FUN_002ca600(&local_f8,local_e8,0xb,1,1);
                      local_e0 = (uint *)lStack_f0;
                      puVar12 = extraout_RDX_07;
                    }
                    *(undefined8 *)((long)local_e0 + local_e8) = 0x7463616465725b20;
                    *(undefined4 *)((long)local_e0 + 7 + local_e8) = 0x5d646574;
                    local_e8 = local_e8 + 0xb;
                    puVar5 = local_e0;
                    goto LAB_0060c210;
                  }
                }
              }
            }
            else {
LAB_0060c3e0:
              if (-0x41 < (char)((byte *)((long)param_2 + 6))[(long)puVar14]) goto LAB_0060c3ec;
            }
          }
          else if (puVar25 == (uint *)&DAT_00000006) {
LAB_0060c3ec:
            bVar4 = (byte)*puVar5;
            if ((byte)(((byte)(bVar4 + 0xbf) < 0x1a) << 5 | bVar4) == 0x62) {
              bVar7 = *(byte *)((long)puVar5 + 1);
              bVar16 = ((byte)(bVar7 - 0x41) < 0x1a) << 5 | bVar7;
              puVar12 = (uint *)(ulong)CONCAT31((int3)(bVar7 - 0x41 >> 8),bVar16);
              if (bVar16 == 0x61) {
                bVar16 = *(byte *)((long)puVar5 + 2);
                puVar12 = (uint *)0x0;
                if (((((byte)(((byte)(bVar16 + 0xbf) < 0x1a) << 5 | bVar16) == 0x73) &&
                     (bVar19 = *(byte *)((long)puVar5 + 3),
                     (byte)(((byte)(bVar19 + 0xbf) < 0x1a) << 5 | bVar19) == 0x69)) &&
                    (bVar18 = (byte)puVar5[1],
                    (byte)(((byte)(bVar18 + 0xbf) < 0x1a) << 5 | bVar18) == 99)) &&
                   (bVar21 = *(byte *)((long)puVar5 + 5),
                   (byte)(((byte)(bVar21 + 0xbf) < 0x1a) << 5 | bVar21) == 0x20)) {
                  uVar26 = 5;
                  if (&DAT_00000006 < puVar25) goto LAB_0060c4c0;
                  goto LAB_0060c581;
                }
              }
            }
          }
          if (puVar14 != (uint *)0x0) goto LAB_0060c61c;
LAB_0060c710:
          if (&DAT_00000004 < puVar25) {
            if ((byte)puVar5[1] != 0x2e || *puVar5 != 0x39326179) goto LAB_0060c73b;
            uVar26 = 0xc;
joined_r0x0060c8e5:
            puVar15 = puVar14;
            if (puVar14 < param_3) {
              do {
                bVar4 = *(byte *)((long)param_2 + (long)puVar15);
                puVar12 = (uint *)(ulong)(bVar4 - 0x30);
                if ((((9 < (byte)(bVar4 - 0x30)) &&
                     (puVar12 = (uint *)0x0, 0x19 < (byte)((bVar4 & 0xdf) + 0xbf))) &&
                    ((puVar12 = (uint *)(ulong)(bVar4 - 0x2b), 0x34 < bVar4 - 0x2b ||
                     ((0x1000000004001dU >> ((ulong)puVar12 & 0x3f) & 1) == 0)))) && (bVar4 != 0x7e)
                   ) goto LAB_0060c944;
                puVar15 = (uint *)((long)puVar15 + 1);
              } while (param_3 != puVar15);
              puVar15 = param_3;
            }
LAB_0060c944:
            if (uVar26 <= (ulong)((long)puVar15 - (long)puVar14)) {
              if ((ulong)((long)local_f8 - local_e8) < 10) {
                    /* try { // try from 0060d95c to 0060d9d5 has its CatchHandler @ 0060db03 */
                local_e0 = puVar14;
                FUN_002ca600(&local_f8,local_e8,10,1,1);
                puVar12 = extraout_RDX_06;
                local_e0 = (uint *)lStack_f0;
              }
              *(undefined8 *)((long)local_e0 + local_e8) = 0x657463616465725b;
              *(undefined2 *)((long)local_e0 + 8 + local_e8) = 0x5d64;
              local_e8 = local_e8 + 10;
              puVar5 = local_e0;
              goto LAB_0060c210;
            }
          }
          else if ((uint *)0x2 < puVar25) {
LAB_0060c73b:
            if (*(byte *)((long)puVar5 + 2) == 0x2f && (short)*puVar5 == 0x2f31) {
              uVar26 = 10;
            }
            else if ((puVar25 < &DAT_00000004) || (*puVar5 != 0x617a4941)) {
              if (*(byte *)((long)puVar5 + 2) != 0x2d || (short)*puVar5 != 0x6b73)
              goto LAB_0060c953;
              uVar26 = 0x10;
            }
            else {
              uVar26 = 0x14;
            }
            goto joined_r0x0060c8e5;
          }
LAB_0060c953:
          if (puVar14 != (uint *)0x0) goto joined_r0x0060c95f;
LAB_0060c96a:
          local_68 = 2;
          local_60 = &PTR_s_a_0070d810;
          local_58 = 10;
          local_50[0] = '\x01';
          local_48 = &PTR_s_token_0070d8b0;
          local_40 = 2;
          local_38 = 0;
          local_80 = (long)local_90 - (long)puVar14;
          local_88 = local_a8 + (long)puVar14;
          local_b0 = (byte *)((long)param_2 + (long)puVar14);
          lVar6 = 0;
          local_e0 = puVar14;
          local_c8 = local_e8;
          do {
            puVar12 = (uint *)(lVar6 + 1);
            local_d0 = (uint *)CONCAT71(local_d0._1_7_,local_50[lVar6 * 0x18]);
            local_70 = puVar12;
            if (local_50[lVar6 * 0x18] == '\x02') break;
            local_78 = puVar12;
            if (*(long *)(local_50 + lVar6 * 0x18 + -8) != 0) {
              ppuVar24 = (&local_60)[lVar6 * 3];
              ppuVar27 = ppuVar24 + *(long *)(local_50 + lVar6 * 0x18 + -8) * 2;
LAB_0060ca9d:
              puVar8 = (uint *)ppuVar24[1];
              if (puVar8 <= puVar25) {
                puVar12 = (uint *)*ppuVar24;
                if (puVar8 == (uint *)0x0) {
LAB_0060cb40:
                  puVar15 = (uint *)0x0;
                  do {
                    if (puVar8 == puVar15) goto LAB_0060cade;
                    pbVar17 = (byte *)((long)puVar5 + (long)puVar15);
                    pbVar1 = (byte *)((long)puVar12 + (long)puVar15);
                    puVar15 = (uint *)((long)puVar15 + 1);
                  } while ((byte)(((byte)(*pbVar17 + 0xbf) < 0x1a) << 5 | *pbVar17) ==
                           (byte)(((byte)(*pbVar1 + 0xbf) < 0x1a) << 5 | *pbVar1));
                }
                else if ((puVar25 <= puVar8) ||
                        (-0x41 < (char)*(byte *)((long)puVar5 + (long)puVar8))) {
                  if (puVar8 < &DAT_00000010) goto LAB_0060cb40;
                  cVar3 = FUN_0021aa80(puVar5,puVar8,puVar12,puVar8);
                  puVar12 = extraout_RDX;
                  if (cVar3 != '\0') {
LAB_0060cade:
                    puVar12 = (uint *)((long)local_e0 + (long)puVar8);
                    if (puVar12 < param_3) {
                      pbVar17 = local_a8 + (long)puVar8;
                      lVar6 = 1;
                      puVar15 = puVar12;
                      puVar20 = puVar8;
                      do {
                        bVar4 = *(byte *)((long)param_2 + (long)puVar15);
                        if (bVar4 != 0x20) {
                          if (bVar4 == 0x3d) goto LAB_0060cbb0;
                          if ((bVar4 == 0x3a & (byte)local_d0) != 0) goto LAB_0060cbb0;
                          break;
                        }
                        puVar15 = (uint *)((long)puVar15 + 1);
                        puVar20 = (uint *)((long)puVar20 + 1);
                        pbVar17 = pbVar17 + 1;
                        lVar6 = lVar6 + 1;
                      } while (puVar15 < param_3);
                    }
                  }
                }
              }
              goto LAB_0060ca90;
            }
LAB_0060ca00:
            lVar6 = 1;
          } while (local_78 != (uint *)0x2);
          bVar4 = *(byte *)((long)param_2 + (long)local_e0);
          if (bVar4 != 0x2f) goto LAB_0060d330;
LAB_0060c6b3:
          if (local_e0 == (uint *)0x0) {
LAB_0060c6f7:
            if (&DAT_00000005 < puVar25) {
              uVar13 = (ushort)puVar5[1] ^ 0x2f65 | *puVar5 ^ 0x6d6f682f;
              puVar12 = (uint *)(ulong)uVar13;
              if ((uVar13 != 0) &&
                 (uVar13 = (ushort)puVar5[1] ^ 0x2f74 | *puVar5 ^ 0x6f6f722f,
                 puVar12 = (uint *)(ulong)uVar13, uVar13 != 0)) goto LAB_0060c7d2;
            }
            else {
              if (puVar25 != (uint *)&DAT_00000005) goto LAB_0060d330;
LAB_0060c7d2:
              uVar13 = (byte)puVar5[1] ^ 0x2f | *puVar5 ^ 0x706d742f;
              puVar12 = (uint *)(ulong)uVar13;
              if (((((((uVar13 != 0) &&
                      (uVar13 = (byte)puVar5[1] ^ 0x2f | *puVar5 ^ 0x7261762f,
                      puVar12 = (uint *)(ulong)uVar13, uVar13 != 0)) &&
                     (uVar13 = (byte)puVar5[1] ^ 0x2f | *puVar5 ^ 0x6374652f,
                     puVar12 = (uint *)(ulong)uVar13, uVar13 != 0)) &&
                    (uVar13 = (byte)puVar5[1] ^ 0x2f | *puVar5 ^ 0x746e6d2f,
                    puVar12 = (uint *)(ulong)uVar13, uVar13 != 0)) &&
                   ((puVar25 < &DAT_00000007 ||
                    ((uVar13 = *(uint *)((long)puVar5 + 3) ^ 0x2f737265 | *puVar5 ^ 0x6573552f,
                     puVar12 = (uint *)(ulong)uVar13, uVar13 != 0 &&
                     ((puVar25 < &DAT_00000009 ||
                      (puVar12 = (uint *)0x0,
                      (byte)puVar5[2] != 0x2f || *(long *)puVar5 != 0x657461766972702f)))))))) &&
                  (uVar13 = (byte)puVar5[1] ^ 0x2f | *puVar5 ^ 0x74706f2f,
                  puVar12 = (uint *)(ulong)uVar13, uVar13 != 0)) &&
                 ((puVar25 < &DAT_00000006 ||
                  (uVar13 = (ushort)puVar5[1] ^ 0x2f63 | *puVar5 ^ 0x6f72702f,
                  puVar12 = (uint *)(ulong)uVar13, uVar13 != 0)))) goto LAB_0060d330;
            }
            puVar15 = local_e0;
            if (local_e0 < param_3) goto LAB_0060d6fc;
            goto switchD_0060d717_caseD_9;
          }
          bVar7 = ((byte *)((long)param_2 + -1))[(long)local_e0];
          if (9 < (byte)(bVar7 - 0x30)) {
            puVar12 = (uint *)0x0;
            if ((0x19 < (byte)((bVar7 & 0xdf) + 0xbf)) &&
               ((0x32 < bVar7 - 0x2d ||
                (puVar12 = (uint *)0x4000000002007,
                (0x4000000002007U >> ((ulong)(bVar7 - 0x2d) & 0x3f) & 1) == 0)))) goto LAB_0060c6f7;
          }
LAB_0060d335:
          puVar15 = (uint *)((long)local_e0 + -1);
          puVar14 = local_e0;
          if (param_3 <= puVar15) {
LAB_0060da69:
                    /* try { // try from 0060da69 to 0060dadb has its CatchHandler @ 0060db09 */
            local_e0 = puVar14;
                    /* WARNING: Subroutine does not return */
            FUN_006599f3(puVar15,param_3,&PTR_s_src_protocol_rs_0070d990);
          }
          bVar7 = *(byte *)((long)param_2 + (long)puVar15);
          if (9 < (byte)(bVar7 - 0x30)) {
            puVar12 = (uint *)0x0;
            if ((0x19 < (byte)((bVar7 & 0xdf) + 0xbf)) &&
               ((0x32 < bVar7 - 0x2d ||
                (puVar12 = (uint *)0x4000000002007,
                (0x4000000002007U >> ((ulong)(bVar7 - 0x2d) & 0x3f) & 1) == 0)))) goto LAB_0060d380;
          }
LAB_0060d3d0:
          if (puVar25 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_0065c9a0(&DAT_0017745b,0xf,&PTR_s_src_protocol_rs_0070d930);
          }
        }
        else {
          if ((char)*(byte *)((long)param_2 + (long)puVar14) < -0x40) {
            puVar8 = param_3;
            goto LAB_0060da99;
          }
          puVar5 = (uint *)((long)param_2 + (long)puVar14);
          puVar25 = (uint *)((long)param_3 - (long)puVar14);
          bVar4 = *(byte *)((long)puVar5 + -1);
          if (((9 < (byte)(bVar4 - 0x30)) && (0x19 < (byte)((bVar4 & 0xdf) + 0xbf))) &&
             ((0x32 < bVar4 - 0x2d ||
              ((0x4000000002007U >> ((ulong)(bVar4 - 0x2d) & 0x3f) & 1) == 0)))) goto LAB_0060c2c0;
LAB_0060c61c:
          puVar15 = (uint *)((long)puVar14 + -1);
          if (param_3 <= puVar15) goto LAB_0060da69;
          bVar4 = *(byte *)((long)param_2 + (long)puVar15);
          if (((9 < (byte)(bVar4 - 0x30)) && (0x19 < (byte)((bVar4 & 0xdf) + 0xbf))) &&
             ((0x32 < bVar4 - 0x2d ||
              ((0x4000000002007U >> ((ulong)(bVar4 - 0x2d) & 0x3f) & 1) == 0)))) goto LAB_0060c710;
joined_r0x0060c95f:
          puVar15 = (uint *)((long)puVar14 + -1);
          if (param_3 <= puVar15) goto LAB_0060da69;
          bVar4 = *(byte *)((long)param_2 + (long)((long)puVar14 + -1));
          if (((9 < (byte)(bVar4 - 0x30)) && (0x19 < (byte)((bVar4 & 0xdf) + 0xbf))) &&
             ((0x32 < bVar4 - 0x2d ||
              ((0x4000000002007U >> ((ulong)(bVar4 - 0x2d) & 0x3f) & 1) == 0)))) goto LAB_0060c96a;
          bVar4 = *(byte *)((long)param_2 + (long)puVar14);
          local_e0 = puVar14;
          if (bVar4 == 0x2f) goto LAB_0060c6b3;
LAB_0060d330:
          if (local_e0 != (uint *)0x0) goto LAB_0060d335;
LAB_0060d380:
          if (((uint *)((long)local_e0 + 3) <= param_3) && ((byte)((bVar4 & 0xdf) + 0xbf) < 0x1a)) {
            puVar15 = (uint *)((long)local_e0 + 1);
            if (param_3 <= puVar15) {
LAB_0060dacd:
                    /* WARNING: Subroutine does not return */
              FUN_006599f3(puVar15,param_3,local_b8);
            }
            if (*(byte *)((long)param_2 + (long)puVar15) == 0x3a) {
              puVar15 = (uint *)((long)local_e0 + 2);
              if (param_3 <= puVar15) {
                local_b8 = &PTR_s_src_protocol_rs_0070d918;
                goto LAB_0060dacd;
              }
              if (*(byte *)((long)param_2 + (long)puVar15) == 0x5c) goto LAB_0060d763;
            }
          }
          if (puVar25 < &DAT_00000007) goto LAB_0060d3d0;
          puVar12 = (uint *)0x5c246c73;
          if ((*(int *)((long)puVar5 + 3) == 0x5c246c73 && *puVar5 == 0x73775c5c) ||
             ((&DAT_0000000f < puVar25 &&
              (auVar28[0] = -((byte)*puVar5 == DAT_001545e0),
              auVar28[1] = -(*(byte *)((long)puVar5 + 1) == UNK_001545e1),
              auVar28[2] = -(*(byte *)((long)puVar5 + 2) == UNK_001545e2),
              auVar28[3] = -(*(byte *)((long)puVar5 + 3) == UNK_001545e3),
              auVar28[4] = -((byte)puVar5[1] == UNK_001545e4),
              auVar28[5] = -(*(byte *)((long)puVar5 + 5) == UNK_001545e5),
              auVar28[6] = -(*(byte *)((long)puVar5 + 6) == UNK_001545e6),
              auVar28[7] = -(*(byte *)((long)puVar5 + 7) == UNK_001545e7),
              auVar28[8] = -((byte)puVar5[2] == UNK_001545e8),
              auVar28[9] = -(*(byte *)((long)puVar5 + 9) == UNK_001545e9),
              auVar28[10] = -(*(byte *)((long)puVar5 + 10) == UNK_001545ea),
              auVar28[0xb] = -(*(byte *)((long)puVar5 + 0xb) == UNK_001545eb),
              auVar28[0xc] = -((byte)puVar5[3] == UNK_001545ec),
              auVar28[0xd] = -(*(byte *)((long)puVar5 + 0xd) == UNK_001545ed),
              auVar28[0xe] = -(*(byte *)((long)puVar5 + 0xe) == UNK_001545ee),
              auVar28[0xf] = -(*(byte *)((long)puVar5 + 0xf) == UNK_001545ef),
              (ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar28 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar28 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar28 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar28 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar28 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar28 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar28 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar28 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar28 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar28 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar28 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar28 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar28 >> 0x77,0) & 1) << 0xe |
                      (ushort)(auVar28[0xf] >> 7) << 0xf) == 0xffff)))) goto LAB_0060d763;
        }
        lVar6 = local_e8;
        bVar4 = (byte)*puVar5;
        uVar13 = (uint)bVar4;
        if ((char)bVar4 < '\0') {
          uVar11 = *(byte *)((long)puVar5 + 1) & 0x3f;
          if (bVar4 < 0xe0) {
            uVar13 = (uVar13 & 0x1f) << 6 | uVar11;
          }
          else {
            uVar11 = *(byte *)((long)puVar5 + 2) & 0x3f | uVar11 << 6;
            if (bVar4 < 0xf0) {
              uVar13 = uVar11 | (uVar13 & 0x1f) << 0xc;
            }
            else {
              uVar13 = *(byte *)((long)puVar5 + 3) & 0x3f | uVar11 << 6 | (uVar13 & 7) << 0x12;
            }
          }
          if (uVar13 < 0x80) {
            uVar26 = 1;
            bVar2 = true;
          }
          else {
            if (uVar13 < 0x800) {
              uVar26 = 2;
            }
            else {
              uVar26 = 4 - (ulong)(uVar13 < 0x10000);
            }
            bVar2 = false;
          }
        }
        else {
          uVar26 = 1;
          bVar2 = true;
        }
        if ((ulong)((long)local_f8 - local_e8) < uVar26) {
                    /* try { // try from 0060d5a7 to 0060d5c1 has its CatchHandler @ 0060db07 */
          FUN_002ca600(&local_f8,local_e8,uVar26,1,1);
        }
        if (bVar2) {
          *(byte *)(lStack_f0 + lVar6) = (byte)uVar13;
          puVar12 = (uint *)0x1;
        }
        else {
          bVar4 = (byte)uVar13 & 0x3f | 0x80;
          bVar7 = (byte)(uVar13 >> 6);
          if (uVar13 < 0x800) {
            *(byte *)(lStack_f0 + lVar6) = bVar7 | 0xc0;
            *(byte *)(lStack_f0 + 1 + lVar6) = bVar4;
            puVar12 = (uint *)0x2;
          }
          else {
            bVar7 = bVar7 & 0x3f | 0x80;
            bVar16 = (byte)(uVar13 >> 0xc);
            if (uVar13 < 0x10000) {
              bVar16 = bVar16 | 0xe0;
              puVar12 = (uint *)0x3;
              bVar19 = bVar7;
            }
            else {
              bVar19 = bVar16 & 0x3f | 0x80;
              bVar16 = (byte)(uVar13 >> 0x12) | 0xf0;
              *(byte *)(lStack_f0 + 3 + lVar6) = bVar4;
              puVar12 = (uint *)&DAT_00000004;
              bVar4 = bVar7;
            }
            *(byte *)(lStack_f0 + lVar6) = bVar16;
            *(byte *)(lStack_f0 + 1 + lVar6) = bVar19;
            *(byte *)(lStack_f0 + 2 + lVar6) = bVar4;
          }
        }
        local_e8 = uVar26 + lVar6;
        puVar14 = (uint *)((long)local_e0 + (long)puVar12);
        local_e0 = (uint *)lStack_f0;
        if (param_3 <= puVar14) goto LAB_0060d9ef;
      } while( true );
    }
    FUN_006517d0();
  }
  *param_1 = 0;
  param_1[1] = 1;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  return;
LAB_0060d6fc:
  do {
    switch(*(byte *)((long)param_2 + (long)puVar15)) {
    case 9:
    case 10:
    case 0xc:
    case 0xd:
    case 0x20:
    case 0x22:
    case 0x27:
    case 0x29:
    case 0x2c:
    case 0x3b:
    case 0x3c:
    case 0x3e:
    case 0x5d:
    case 0x60:
    case 0x7d:
      goto switchD_0060d717_caseD_9;
    }
    puVar15 = (uint *)((long)puVar15 + 1);
  } while (param_3 != puVar15);
  puVar15 = param_3;
switchD_0060d717_caseD_9:
  if ((ulong)((long)local_f8 - local_e8) < 0xf) {
                    /* try { // try from 0060d903 to 0060d91f has its CatchHandler @ 0060db03 */
    FUN_002ca600(&local_f8,local_e8,0xf,1,1);
    puVar12 = extraout_RDX_04;
  }
  goto LAB_0060d730;
LAB_0060d763:
  puVar15 = local_e0;
  if (local_e0 < param_3) {
    do {
      switch(*(byte *)((long)param_2 + (long)puVar15)) {
      case 9:
      case 10:
      case 0xc:
      case 0xd:
      case 0x20:
      case 0x22:
      case 0x27:
      case 0x29:
      case 0x2c:
      case 0x3b:
      case 0x3c:
      case 0x3e:
      case 0x5d:
      case 0x60:
      case 0x7d:
        goto switchD_0060d791_caseD_9;
      }
      puVar15 = (uint *)((long)puVar15 + 1);
    } while (param_3 != puVar15);
    puVar15 = param_3;
  }
switchD_0060d791_caseD_9:
  if ((ulong)((long)local_f8 - local_e8) < 0xf) {
                    /* try { // try from 0060d7a6 to 0060d7c2 has its CatchHandler @ 0060db03 */
    FUN_002ca600(&local_f8,local_e8,0xf,1,1);
    puVar12 = extraout_RDX_01;
  }
LAB_0060d730:
  *(undefined8 *)(lStack_f0 + 7 + local_e8) = 0x5d687461702d6465;
  *(undefined8 *)(lStack_f0 + local_e8) = 0x657463616465725b;
  puVar5 = (uint *)lStack_f0;
  local_e8 = local_e8 + 0xf;
LAB_0060c210:
  local_98 = (uint *)CONCAT71((int7)((ulong)puVar12 >> 8),1);
  puVar12 = local_98;
  if (param_3 <= puVar15) {
LAB_0060d9ef:
    local_a0[2] = local_e8;
    *local_a0 = local_f8;
    local_a0[1] = lStack_f0;
    *(char *)(local_a0 + 3) = (char)local_98;
    return;
  }
  goto LAB_0060c21b;
  while( true ) {
    bVar4 = pbVar17[(long)local_e0];
    puVar14 = (uint *)(ulong)bVar4;
    pbVar17 = pbVar17 + 1;
    lVar6 = lVar9 + 1;
    puVar20 = (uint *)((long)puVar23 + 1);
    if (bVar4 != 0x20) break;
LAB_0060cbb0:
    puVar23 = puVar20;
    lVar9 = lVar6;
    puVar20 = (uint *)((byte *)((long)local_e0 + (long)puVar23) + 1);
    if (param_3 <= puVar20) goto LAB_0060cc8d;
  }
  puVar20 = (uint *)((byte *)((long)local_e0 + (long)puVar23) + 1);
  if ((bVar4 == 0x22) || (bVar4 == 0x27)) {
    puVar20 = (uint *)((byte *)((long)local_e0 + (long)puVar23) + 2);
    if (puVar20 < param_3) {
      puVar15 = puVar20;
      do {
        bVar7 = ((byte *)((long)puVar8 + (long)local_88))[lVar9];
        if (((((9 < (byte)(bVar7 - 0x30)) && (0x19 < (byte)((bVar7 & 0xdf) + 0xbf))) &&
             ((0x34 < bVar7 - 0x2b ||
              (puVar23 = (uint *)0x1000000004001d,
              (0x1000000004001dU >> ((ulong)(bVar7 - 0x2b) & 0x3f) & 1) == 0)))) && (bVar7 != 0x7e))
           || (bVar7 == bVar4)) {
          uVar22 = (undefined4)CONCAT71((int7)((ulong)puVar23 >> 8),1);
          uVar26 = (long)puVar15 - (long)puVar20;
          goto joined_r0x0060cc7a;
        }
        puVar15 = (uint *)((long)puVar15 + 1);
        lVar9 = lVar9 + 1;
      } while (local_80 - (long)puVar8 != lVar9);
      uVar22 = 0;
      uVar26 = (long)param_3 - (long)puVar20;
      puVar15 = param_3;
joined_r0x0060cc7a:
      puVar8 = puVar20;
      if (puVar15 < puVar20) goto LAB_0060da24;
    }
    else {
LAB_0060cc8d:
      uVar22 = 0;
      uVar26 = 0;
      puVar15 = puVar20;
    }
LAB_0060cd40:
    bVar4 = (byte)puVar14;
    puVar8 = puVar20;
    if ((puVar15 <= param_3) &&
       ((puVar12 = param_3, puVar20 == param_3 ||
        ((-0x41 < (char)*(byte *)((long)param_2 + (long)puVar20) &&
         ((puVar12 = param_2, puVar15 == param_3 ||
          (-0x41 < (char)*(byte *)((long)param_2 + (long)puVar15))))))))) {
      if (uVar26 < 6) goto LAB_0060ca90;
      if (uVar26 == 6) {
        iVar10 = *(byte *)((long)param_2 + (long)puVar20) - 0x41;
        bVar7 = ((byte)iVar10 < 0x1a) << 5 | *(byte *)((long)param_2 + (long)puVar20);
        puVar12 = (uint *)(ulong)CONCAT31((int3)((uint)iVar10 >> 8),bVar7);
        if ((((bVar7 == 0x62) &&
             (iVar10 = ((byte *)((long)param_2 + 1))[(long)puVar20] - 0x41,
             bVar7 = ((byte)iVar10 < 0x1a) << 5 | ((byte *)((long)param_2 + 1))[(long)puVar20],
             puVar12 = (uint *)(ulong)CONCAT31((int3)((uint)iVar10 >> 8),bVar7), bVar7 == 0x65)) &&
            (iVar10 = ((byte *)((long)param_2 + 2))[(long)puVar20] - 0x41,
            bVar7 = ((byte)iVar10 < 0x1a) << 5 | ((byte *)((long)param_2 + 2))[(long)puVar20],
            puVar12 = (uint *)(ulong)CONCAT31((int3)((uint)iVar10 >> 8),bVar7), bVar7 == 0x61)) &&
           (((iVar10 = ((byte *)((long)param_2 + 3))[(long)puVar20] - 0x41,
             bVar7 = ((byte)iVar10 < 0x1a) << 5 | ((byte *)((long)param_2 + 3))[(long)puVar20],
             puVar12 = (uint *)(ulong)CONCAT31((int3)((uint)iVar10 >> 8),bVar7), bVar7 == 0x72 &&
             (iVar10 = *(byte *)((long)(param_2 + 1) + (long)puVar20) - 0x41,
             bVar7 = ((byte)iVar10 < 0x1a) << 5 | *(byte *)((long)(param_2 + 1) + (long)puVar20),
             puVar12 = (uint *)(ulong)CONCAT31((int3)((uint)iVar10 >> 8),bVar7), bVar7 == 0x65)) &&
            (iVar10 = ((byte *)((long)param_2 + 5))[(long)puVar20] - 0x41,
            bVar7 = ((byte)iVar10 < 0x1a) << 5 | ((byte *)((long)param_2 + 5))[(long)puVar20],
            puVar12 = (uint *)(ulong)CONCAT31((int3)((uint)iVar10 >> 8),bVar7), bVar7 == 0x72))))
        goto LAB_0060ca90;
      }
      else if (uVar26 == 7) {
        puVar12 = (uint *)0x0;
        bVar7 = ((byte)(*(byte *)((long)param_2 + (long)puVar20) + 0xbf) < 0x1a) << 5 |
                *(byte *)((long)param_2 + (long)puVar20);
        if (bVar7 == 0x65) {
          iVar10 = ((byte *)((long)param_2 + 1))[(long)puVar20] - 0x41;
          bVar7 = ((byte)iVar10 < 0x1a) << 5 | ((byte *)((long)param_2 + 1))[(long)puVar20];
          puVar12 = (uint *)(ulong)CONCAT31((int3)((uint)iVar10 >> 8),bVar7);
          if (((bVar7 == 0x78) &&
              (iVar10 = ((byte *)((long)param_2 + 2))[(long)puVar20] - 0x41,
              bVar7 = ((byte)iVar10 < 0x1a) << 5 | ((byte *)((long)param_2 + 2))[(long)puVar20],
              puVar12 = (uint *)(ulong)CONCAT31((int3)((uint)iVar10 >> 8),bVar7), bVar7 == 0x70)) &&
             ((iVar10 = ((byte *)((long)param_2 + 3))[(long)puVar20] - 0x41,
              bVar7 = ((byte)iVar10 < 0x1a) << 5 | ((byte *)((long)param_2 + 3))[(long)puVar20],
              puVar12 = (uint *)(ulong)CONCAT31((int3)((uint)iVar10 >> 8),bVar7), bVar7 == 0x69 &&
              ((iVar10 = *(byte *)((long)(param_2 + 1) + (long)puVar20) - 0x41,
               bVar7 = ((byte)iVar10 < 0x1a) << 5 | *(byte *)((long)(param_2 + 1) + (long)puVar20),
               puVar12 = (uint *)(ulong)CONCAT31((int3)((uint)iVar10 >> 8),bVar7), bVar7 == 0x72 &&
               (iVar10 = ((byte *)((long)param_2 + 5))[(long)puVar20] - 0x41,
               bVar7 = ((byte)iVar10 < 0x1a) << 5 | ((byte *)((long)param_2 + 5))[(long)puVar20],
               puVar12 = (uint *)(ulong)CONCAT31((int3)((uint)iVar10 >> 8),bVar7), bVar7 == 0x65))))
             )) {
LAB_0060ca61:
            bVar7 = ((byte *)((long)param_2 + 6))[(long)puVar20];
LAB_0060ca6a:
            bVar16 = ((byte)(bVar7 - 0x41) < 0x1a) << 5 | bVar7;
            puVar12 = (uint *)(ulong)CONCAT31((int3)(bVar7 - 0x41 >> 8),bVar16);
            if (bVar16 == 100) {
LAB_0060ca90:
              ppuVar24 = ppuVar24 + 2;
              if (ppuVar24 == ppuVar27) goto LAB_0060ca00;
              goto LAB_0060ca9d;
            }
          }
        }
        else if (bVar7 == 0x6d) {
          iVar10 = ((byte *)((long)param_2 + 1))[(long)puVar20] - 0x41;
          bVar7 = ((byte)iVar10 < 0x1a) << 5 | ((byte *)((long)param_2 + 1))[(long)puVar20];
          puVar12 = (uint *)(ulong)CONCAT31((int3)((uint)iVar10 >> 8),bVar7);
          if ((((bVar7 == 0x69) &&
               (iVar10 = ((byte *)((long)param_2 + 2))[(long)puVar20] - 0x41,
               bVar7 = ((byte)iVar10 < 0x1a) << 5 | ((byte *)((long)param_2 + 2))[(long)puVar20],
               puVar12 = (uint *)(ulong)CONCAT31((int3)((uint)iVar10 >> 8),bVar7), bVar7 == 0x73))
              && (iVar10 = ((byte *)((long)param_2 + 3))[(long)puVar20] - 0x41,
                 bVar7 = ((byte)iVar10 < 0x1a) << 5 | ((byte *)((long)param_2 + 3))[(long)puVar20],
                 puVar12 = (uint *)(ulong)CONCAT31((int3)((uint)iVar10 >> 8),bVar7), bVar7 == 0x73))
             && (((iVar10 = *(byte *)((long)(param_2 + 1) + (long)puVar20) - 0x41,
                  bVar7 = ((byte)iVar10 < 0x1a) << 5 |
                          *(byte *)((long)(param_2 + 1) + (long)puVar20),
                  puVar12 = (uint *)(ulong)CONCAT31((int3)((uint)iVar10 >> 8),bVar7), bVar7 == 0x69
                  && (iVar10 = ((byte *)((long)param_2 + 5))[(long)puVar20] - 0x41,
                     bVar7 = ((byte)iVar10 < 0x1a) << 5 |
                             ((byte *)((long)param_2 + 5))[(long)puVar20],
                     puVar12 = (uint *)(ulong)CONCAT31((int3)((uint)iVar10 >> 8),bVar7),
                     bVar7 == 0x6e)) &&
                 (iVar10 = ((byte *)((long)param_2 + 6))[(long)puVar20] - 0x41,
                 bVar7 = ((byte)iVar10 < 0x1a) << 5 | ((byte *)((long)param_2 + 6))[(long)puVar20],
                 puVar12 = (uint *)(ulong)CONCAT31((int3)((uint)iVar10 >> 8),bVar7), bVar7 == 0x67))
                )) goto LAB_0060ca90;
        }
        else if (((bVar7 == 0x69) &&
                 (iVar10 = ((byte *)((long)param_2 + 1))[(long)puVar20] - 0x41,
                 bVar7 = ((byte)iVar10 < 0x1a) << 5 | ((byte *)((long)param_2 + 1))[(long)puVar20],
                 puVar12 = (uint *)(ulong)CONCAT31((int3)((uint)iVar10 >> 8),bVar7), bVar7 == 0x6e))
                && ((iVar10 = ((byte *)((long)param_2 + 2))[(long)puVar20] - 0x41,
                    bVar7 = ((byte)iVar10 < 0x1a) << 5 |
                            ((byte *)((long)param_2 + 2))[(long)puVar20],
                    puVar12 = (uint *)(ulong)CONCAT31((int3)((uint)iVar10 >> 8),bVar7),
                    bVar7 == 0x76 &&
                    (((iVar10 = ((byte *)((long)param_2 + 3))[(long)puVar20] - 0x41,
                      bVar7 = ((byte)iVar10 < 0x1a) << 5 |
                              ((byte *)((long)param_2 + 3))[(long)puVar20],
                      puVar12 = (uint *)(ulong)CONCAT31((int3)((uint)iVar10 >> 8),bVar7),
                      bVar7 == 0x61 &&
                      (iVar10 = *(byte *)((long)(param_2 + 1) + (long)puVar20) - 0x41,
                      bVar7 = ((byte)iVar10 < 0x1a) << 5 |
                              *(byte *)((long)(param_2 + 1) + (long)puVar20),
                      puVar12 = (uint *)(ulong)CONCAT31((int3)((uint)iVar10 >> 8),bVar7),
                      bVar7 == 0x6c)) &&
                     (iVar10 = ((byte *)((long)param_2 + 5))[(long)puVar20] - 0x41,
                     bVar7 = ((byte)iVar10 < 0x1a) << 5 |
                             ((byte *)((long)param_2 + 5))[(long)puVar20],
                     puVar12 = (uint *)(ulong)CONCAT31((int3)((uint)iVar10 >> 8),bVar7),
                     bVar7 == 0x69)))))) goto LAB_0060ca61;
      }
      else if (uVar26 == 8) {
        puVar12 = (uint *)0x0;
        bVar7 = ((byte)(*(byte *)((long)param_2 + (long)puVar20) + 0xbf) < 0x1a) << 5 |
                *(byte *)((long)param_2 + (long)puVar20);
        if (bVar7 == 0x65) {
          iVar10 = ((byte *)((long)param_2 + 1))[(long)puVar20] - 0x41;
          bVar7 = ((byte)iVar10 < 0x1a) << 5 | ((byte *)((long)param_2 + 1))[(long)puVar20];
          puVar12 = (uint *)(ulong)CONCAT31((int3)((uint)iVar10 >> 8),bVar7);
          if (((bVar7 == 0x78) &&
              (iVar10 = ((byte *)((long)param_2 + 2))[(long)puVar20] - 0x41,
              bVar7 = ((byte)iVar10 < 0x1a) << 5 | ((byte *)((long)param_2 + 2))[(long)puVar20],
              puVar12 = (uint *)(ulong)CONCAT31((int3)((uint)iVar10 >> 8),bVar7), bVar7 == 0x70)) &&
             ((iVar10 = ((byte *)((long)param_2 + 3))[(long)puVar20] - 0x41,
              bVar7 = ((byte)iVar10 < 0x1a) << 5 | ((byte *)((long)param_2 + 3))[(long)puVar20],
              puVar12 = (uint *)(ulong)CONCAT31((int3)((uint)iVar10 >> 8),bVar7), bVar7 == 0x65 &&
              ((iVar10 = *(byte *)((long)(param_2 + 1) + (long)puVar20) - 0x41,
               bVar7 = ((byte)iVar10 < 0x1a) << 5 | *(byte *)((long)(param_2 + 1) + (long)puVar20),
               puVar12 = (uint *)(ulong)CONCAT31((int3)((uint)iVar10 >> 8),bVar7), bVar7 == 99 &&
               (iVar10 = ((byte *)((long)param_2 + 5))[(long)puVar20] - 0x41,
               bVar7 = ((byte)iVar10 < 0x1a) << 5 | ((byte *)((long)param_2 + 5))[(long)puVar20],
               puVar12 = (uint *)(ulong)CONCAT31((int3)((uint)iVar10 >> 8),bVar7), bVar7 == 0x74))))
             )) {
LAB_0060d177:
            iVar10 = ((byte *)((long)param_2 + 6))[(long)puVar20] - 0x41;
            bVar7 = ((byte)iVar10 < 0x1a) << 5 | ((byte *)((long)param_2 + 6))[(long)puVar20];
            puVar12 = (uint *)(ulong)CONCAT31((int3)((uint)iVar10 >> 8),bVar7);
            if (bVar7 == 0x65) {
              bVar7 = ((byte *)((long)param_2 + 7))[(long)puVar20];
              goto LAB_0060ca6a;
            }
          }
        }
        else if (bVar7 == 0x72) {
          if (((((((byte)(((byte)(((byte *)((long)param_2 + 1))[(long)puVar20] + 0xbf) < 0x1a) << 5
                         | ((byte *)((long)param_2 + 1))[(long)puVar20]) == 0x65) &&
                 ((byte)(((byte)(((byte *)((long)param_2 + 2))[(long)puVar20] + 0xbf) < 0x1a) << 5 |
                        ((byte *)((long)param_2 + 2))[(long)puVar20]) == 100)) &&
                ((byte)(((byte)(((byte *)((long)param_2 + 3))[(long)puVar20] + 0xbf) < 0x1a) << 5 |
                       ((byte *)((long)param_2 + 3))[(long)puVar20]) == 0x61)) &&
               (((byte)(((byte)(*(byte *)((long)(param_2 + 1) + (long)puVar20) + 0xbf) < 0x1a) << 5
                       | *(byte *)((long)(param_2 + 1) + (long)puVar20)) == 99 &&
                ((byte)(((byte)(((byte *)((long)param_2 + 5))[(long)puVar20] + 0xbf) < 0x1a) << 5 |
                       ((byte *)((long)param_2 + 5))[(long)puVar20]) == 0x74)))) &&
              ((byte)(((byte)(((byte *)((long)param_2 + 6))[(long)puVar20] + 0xbf) < 0x1a) << 5 |
                     ((byte *)((long)param_2 + 6))[(long)puVar20]) == 0x65)) &&
             (iVar10 = ((byte *)((long)param_2 + 7))[(long)puVar20] - 0x41,
             bVar7 = ((byte)iVar10 < 0x1a) << 5 | ((byte *)((long)param_2 + 7))[(long)puVar20],
             puVar12 = (uint *)(ulong)CONCAT31((int3)((uint)iVar10 >> 8),bVar7), bVar7 == 100))
          goto LAB_0060ca90;
          iVar10 = ((byte *)((long)param_2 + 1))[(long)puVar20] - 0x41;
          bVar7 = ((byte)iVar10 < 0x1a) << 5 | ((byte *)((long)param_2 + 1))[(long)puVar20];
          puVar12 = (uint *)(ulong)CONCAT31((int3)((uint)iVar10 >> 8),bVar7);
          if (((bVar7 == 0x65) &&
              (iVar10 = ((byte *)((long)param_2 + 2))[(long)puVar20] - 0x41,
              bVar7 = ((byte)iVar10 < 0x1a) << 5 | ((byte *)((long)param_2 + 2))[(long)puVar20],
              puVar12 = (uint *)(ulong)CONCAT31((int3)((uint)iVar10 >> 8),bVar7), bVar7 == 0x71)) &&
             ((iVar10 = ((byte *)((long)param_2 + 3))[(long)puVar20] - 0x41,
              bVar7 = ((byte)iVar10 < 0x1a) << 5 | ((byte *)((long)param_2 + 3))[(long)puVar20],
              puVar12 = (uint *)(ulong)CONCAT31((int3)((uint)iVar10 >> 8),bVar7), bVar7 == 0x75 &&
              ((iVar10 = *(byte *)((long)(param_2 + 1) + (long)puVar20) - 0x41,
               bVar7 = ((byte)iVar10 < 0x1a) << 5 | *(byte *)((long)(param_2 + 1) + (long)puVar20),
               puVar12 = (uint *)(ulong)CONCAT31((int3)((uint)iVar10 >> 8),bVar7), bVar7 == 0x69 &&
               (iVar10 = ((byte *)((long)param_2 + 5))[(long)puVar20] - 0x41,
               bVar7 = ((byte)iVar10 < 0x1a) << 5 | ((byte *)((long)param_2 + 5))[(long)puVar20],
               puVar12 = (uint *)(ulong)CONCAT31((int3)((uint)iVar10 >> 8),bVar7), bVar7 == 0x72))))
             )) goto LAB_0060d177;
        }
      }
      uVar26 = (long)puVar20 - (long)local_e0;
      puVar8 = local_e0;
      if (local_e0 <= puVar20) {
        if ((local_e0 != (uint *)0x0) && ((char)*(byte *)((long)param_2 + (long)local_e0) < -0x40))
        {
          ppuVar24 = &PTR_s_src_protocol_rs_0070d8e8;
          goto LAB_0060da2f;
        }
        if ((char)*(byte *)((long)param_2 + (long)puVar20) < -0x40) {
          ppuVar24 = &PTR_s_src_protocol_rs_0070d8e8;
          goto LAB_0060da2f;
        }
        local_bc = uVar22;
        if ((ulong)((long)local_f8 - local_c8) < uVar26) {
                    /* try { // try from 0060d8b3 to 0060d8f8 has its CatchHandler @ 0060db05 */
          FUN_002ca600(&local_f8,local_c8,uVar26,1,1);
          lVar6 = local_e8;
        }
        else {
          lVar6 = local_c8;
          puVar5 = local_f8;
          if (puVar20 == local_e0) goto LAB_0060d640;
        }
        puVar5 = local_f8;
        (*(code *)PTR_memcpy_00713ae8)(lStack_f0 + lVar6,local_b0,uVar26);
        puVar12 = extraout_RDX_00;
LAB_0060d640:
        local_e8 = lVar6 + uVar26;
        if ((ulong)((long)puVar5 - local_e8) < 10) {
          FUN_002ca600(&local_f8,local_e8,10,1,1);
          puVar12 = extraout_RDX_03;
        }
        *(undefined8 *)(lStack_f0 + local_e8) = 0x657463616465725b;
        *(undefined2 *)(lStack_f0 + 8 + local_e8) = 0x5d64;
        lVar6 = local_e8 + 10;
        puVar5 = (uint *)lStack_f0;
        local_e8 = lVar6;
        if (((char)local_bc != '\0') && (*(byte *)((long)param_2 + (long)puVar15) == bVar4)) {
          uVar26 = (ulong)((char)bVar4 < '\0') + 1;
          if ((ulong)((long)local_f8 - lVar6) < uVar26) {
                    /* try { // try from 0060d92a to 0060d944 has its CatchHandler @ 0060db05 */
            FUN_002ca600(&local_f8,lVar6,uVar26,1,1);
            puVar12 = extraout_RDX_05;
            puVar5 = (uint *)lStack_f0;
          }
          if ((char)bVar4 < '\0') {
            bVar7 = bVar4 & 0xbf;
            bVar4 = bVar4 >> 6 | 0xc0;
            *(byte *)((long)puVar5 + 1 + lVar6) = bVar7;
          }
          *(byte *)((long)puVar5 + lVar6) = bVar4;
          local_e8 = lVar6 + uVar26;
          puVar15 = (uint *)((long)puVar15 + 1);
          lStack_f0 = (long)puVar5;
        }
        goto LAB_0060c210;
      }
      ppuVar24 = &PTR_s_src_protocol_rs_0070d8e8;
      goto LAB_0060da2f;
    }
  }
  else {
    puVar15 = puVar20;
    do {
      bVar4 = ((byte *)((long)puVar8 + (long)local_b0))[lVar9];
      if ((((9 < (byte)(bVar4 - 0x30)) && (0x19 < (byte)((bVar4 & 0xdf) + 0xbf))) &&
          ((0x34 < bVar4 - 0x2b || ((0x1000000004001dU >> ((ulong)(bVar4 - 0x2b) & 0x3f) & 1) == 0))
          )) && (bVar4 != 0x7e)) {
        uVar26 = (long)puVar15 - (long)puVar20;
        goto joined_r0x0060cd10;
      }
      puVar15 = (uint *)((long)puVar15 + 1);
      lVar9 = lVar9 + 1;
    } while ((long)param_3 - (long)puVar12 != lVar9);
    uVar26 = (long)param_3 - (long)puVar20;
    puVar15 = param_3;
joined_r0x0060cd10:
    uVar22 = 0;
    puVar8 = puVar20;
    if (puVar20 <= puVar15) goto LAB_0060cd40;
  }
LAB_0060da24:
  puVar20 = puVar15;
  ppuVar24 = &PTR_s_src_protocol_rs_0070d8d0;
LAB_0060da2f:
                    /* try { // try from 0060da2f to 0060da3c has its CatchHandler @ 0060db0b */
                    /* WARNING: Subroutine does not return */
  FUN_0065c2e0(param_2,param_3,puVar8,puVar20,ppuVar24);
}

