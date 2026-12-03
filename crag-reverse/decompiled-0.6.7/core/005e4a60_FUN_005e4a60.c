// FUN_005e4a60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e4a60(long param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  undefined *puVar7;
  ulong uVar8;
  ushort uVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  long extraout_RDX;
  long extraout_RDX_00;
  ulong uVar13;
  long lVar14;
  long *plVar15;
  uint uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  long lVar27;
  long *plVar28;
  long lVar29;
  long in_FS_OFFSET;
  byte bVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined8 local_128;
  long local_118;
  undefined *local_d8;
  ulong uStack_d0;
  undefined8 local_c8;
  long lStack_c0;
  undefined1 local_b8 [16];
  long local_a0;
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  long local_48;
  undefined8 local_40;
  
  if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
    local_b8 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
  }
  else {
    local_b8 = FUN_006d1ac0();
    *(long *)(in_FS_OFFSET + -0x10) = local_b8._8_8_;
    *(undefined1 *)(in_FS_OFFSET + -8) = 1;
  }
  *(long *)(in_FS_OFFSET + -0x18) = local_b8._0_8_ + 1;
  local_d8 = PTR_DAT_00711c58;
  uStack_d0 = _DAT_00711c60;
  local_c8 = _DAT_00711c68;
  lStack_c0 = DAT_00711c70;
  if (param_2 != 0) {
    lVar26 = param_2 * 0x90 + param_1;
    local_128 = 0;
    lVar14 = param_1;
    do {
      lVar1 = *(long *)(lVar14 + 0x40);
      if (lVar1 != 0) {
        lVar29 = *(long *)(lVar14 + 0x38);
        lVar27 = 0;
        do {
          if ((*(long *)(lVar29 + 0x30 + lVar27) != -1) &&
             (lVar11 = *(long *)(lVar29 + 0x40 + lVar27), lVar11 != 0)) {
            uVar2 = *(undefined8 *)(lVar29 + 0x38 + lVar27);
            FUN_00212ad0(*(undefined8 *)(lVar29 + 8 + lVar27),
                         *(undefined8 *)(lVar29 + 0x10 + lVar27));
            if (extraout_RDX != 0) {
              if (lVar11 < 0) {
LAB_005e5194:
                    /* try { // try from 005e5194 to 005e51a1 has its CatchHandler @ 005e51d7 */
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(local_128,local_118);
              }
              local_118 = (*(code *)PTR_malloc_00713ae0)(lVar11);
              if (local_118 == 0) {
                local_128 = 1;
                local_118 = lVar11;
                goto LAB_005e5194;
              }
              (*(code *)PTR_memcpy_00713ae8)(local_118,uVar2,lVar11);
              lVar3 = *(long *)(lVar29 + 0x10 + lVar27);
              local_98 = lVar11;
              local_90 = local_118;
              local_88 = lVar11;
              if (lVar3 == 0) {
                lVar11 = 1;
              }
              else {
                uVar2 = *(undefined8 *)(lVar29 + 8 + lVar27);
                lVar11 = (*(code *)PTR_malloc_00713ae0)(lVar3);
                if (lVar11 == 0) {
                    /* try { // try from 005e51a4 to 005e51b0 has its CatchHandler @ 005e51b3 */
                    /* WARNING: Subroutine does not return */
                  FUN_006516ab(1,lVar3);
                }
                (*(code *)PTR_memcpy_00713ae8)(lVar11,uVar2,lVar3);
              }
                    /* try { // try from 005e4c03 to 005e4c24 has its CatchHandler @ 005e51d3 */
              local_80 = lVar3;
              local_78 = lVar11;
              local_70 = lVar3;
              FUN_004c9180(&local_48,&local_d8,&local_98,&local_80);
              if (0 < local_48) {
                (*(code *)PTR_free_00713af8)(local_40);
              }
            }
          }
          lVar27 = lVar27 + 0x60;
        } while (lVar1 * 0x60 != lVar27);
      }
      uVar8 = uStack_d0;
      puVar7 = local_d8;
      lVar14 = lVar14 + 0x90;
    } while (lVar14 != lVar26);
    if (lStack_c0 != 0) {
      uVar17 = local_b8._0_8_ ^ 0x736f6d6570736575;
      uVar18 = local_b8._8_8_ ^ 0x646f72616e646f6d;
      uVar19 = local_b8._0_8_ ^ 0x6c7967656e657261;
      uVar12 = local_b8._8_8_ ^ 0x7465646279746573;
      do {
        if (*(long *)(param_1 + 0x58) != 0) {
          plVar15 = *(long **)(param_1 + 0x50);
          plVar28 = plVar15 + *(long *)(param_1 + 0x58) * 0xb;
          do {
            lVar14 = plVar15[3];
            if (lVar14 == -1) {
LAB_005e4ea5:
              if (*plVar15 != -1) {
                lVar1 = plVar15[1];
                uVar4 = plVar15[2];
                uVar16 = (uint)uVar4;
                uVar13 = uVar19;
                uVar20 = uVar12;
                uVar22 = uVar18;
                uVar23 = uVar17;
                if ((uVar4 & 0xfffffffffffffff8) == 0) {
                  uVar24 = 0;
                  if ((uVar16 & 7) < 4) goto LAB_005e4f86;
LAB_005e4f30:
                  uVar25 = (ulong)*(uint *)(lVar1 + uVar24);
                  uVar21 = 4;
                  if (5 < (uVar16 & 7)) {
LAB_005e4f95:
                    uVar25 = uVar25 | (ulong)*(ushort *)(uVar21 + lVar1 + uVar24) <<
                                      (char)uVar21 * '\b';
                    uVar21 = uVar21 | 2;
                  }
                }
                else {
                  uVar24 = 0;
                  do {
                    uVar20 = uVar20 ^ *(ulong *)(lVar1 + uVar24);
                    uVar23 = uVar23 + uVar22;
                    uVar22 = (uVar22 << 0xd | uVar22 >> 0x33) ^ uVar23;
                    uVar21 = (uVar20 << 0x10 | uVar20 >> 0x30) ^ uVar13 + uVar20;
                    uVar13 = uVar13 + uVar20 + uVar22;
                    uVar23 = (uVar23 << 0x20 | uVar23 >> 0x20) + uVar21;
                    uVar22 = (uVar22 << 0x11 | uVar22 >> 0x2f) ^ uVar13;
                    uVar13 = uVar13 << 0x20 | uVar13 >> 0x20;
                    uVar20 = (uVar21 << 0x15 | uVar21 >> 0x2b) ^ uVar23;
                    uVar23 = uVar23 ^ *(ulong *)(lVar1 + uVar24);
                    uVar24 = uVar24 + 8;
                  } while (uVar24 < (uVar4 & 0xfffffffffffffff8));
                  if (3 < (uVar16 & 7)) goto LAB_005e4f30;
LAB_005e4f86:
                  uVar21 = 0;
                  uVar25 = 0;
                  if (1 < (uVar16 & 7)) goto LAB_005e4f95;
                }
                uVar16 = uVar16 & 7;
                if ((uint)uVar21 < uVar16) {
                  uVar25 = uVar25 | (ulong)*(byte *)(lVar1 + uVar24 + uVar21) <<
                                    (sbyte)((uint)uVar21 << 3);
LAB_005e4fdd:
                  uVar25 = 0xffL << (char)uVar16 * '\b' | uVar25;
                  if (uVar16 == 7) {
                    uVar20 = uVar20 ^ uVar25;
                    uVar23 = uVar23 + uVar22;
                    uVar22 = (uVar22 << 0xd | uVar22 >> 0x33) ^ uVar23;
                    uVar24 = (uVar20 << 0x10 | uVar20 >> 0x30) ^ uVar13 + uVar20;
                    uVar13 = uVar13 + uVar20 + uVar22;
                    uVar23 = (uVar23 << 0x20 | uVar23 >> 0x20) + uVar24;
                    uVar22 = (uVar22 << 0x11 | uVar22 >> 0x2f) ^ uVar13;
                    uVar20 = (uVar24 << 0x15 | uVar24 >> 0x2b) ^ uVar23;
                    uVar13 = uVar13 << 0x20 | uVar13 >> 0x20;
                    uVar23 = uVar23 ^ uVar25;
                    uVar25 = 0;
                  }
                }
                else {
                  if ((uVar4 & 7) != 0) goto LAB_005e4fdd;
                  uVar25 = 0xff;
                }
                uVar25 = uVar4 + 1 << 0x38 | uVar25;
                uVar20 = uVar20 ^ uVar25;
                uVar23 = uVar23 + uVar22;
                uVar24 = (uVar22 << 0xd | uVar22 >> 0x33) ^ uVar23;
                uVar22 = (uVar20 << 0x10 | uVar20 >> 0x30) ^ uVar13 + uVar20;
                uVar13 = uVar13 + uVar20 + uVar24;
                uVar21 = (uVar23 << 0x20 | uVar23 >> 0x20) + uVar22;
                uVar23 = (uVar24 << 0x11 | uVar24 >> 0x2f) ^ uVar13;
                uVar20 = (uVar22 << 0x15 | uVar22 >> 0x2b) ^ uVar21;
                uVar24 = (uVar21 ^ uVar25) + uVar23;
                uVar13 = ((uVar13 << 0x20 | uVar13 >> 0x20) ^ 0xff) + uVar20;
                uVar22 = (uVar23 << 0xd | uVar23 >> 0x33) ^ uVar24;
                uVar20 = (uVar20 << 0x10 | uVar20 >> 0x30) ^ uVar13;
                uVar13 = uVar13 + uVar22;
                uVar23 = (uVar24 << 0x20 | uVar24 >> 0x20) + uVar20;
                uVar22 = (uVar22 << 0x11 | uVar22 >> 0x2f) ^ uVar13;
                uVar20 = (uVar20 << 0x15 | uVar20 >> 0x2b) ^ uVar23;
                uVar23 = uVar23 + uVar22;
                uVar13 = (uVar13 << 0x20 | uVar13 >> 0x20) + uVar20;
                uVar22 = (uVar22 << 0xd | uVar22 >> 0x33) ^ uVar23;
                uVar20 = (uVar20 << 0x10 | uVar20 >> 0x30) ^ uVar13;
                uVar13 = uVar13 + uVar22;
                uVar23 = (uVar23 << 0x20 | uVar23 >> 0x20) + uVar20;
                uVar22 = (uVar22 << 0x11 | uVar22 >> 0x2f) ^ uVar13;
                uVar20 = (uVar20 << 0x15 | uVar20 >> 0x2b) ^ uVar23;
                uVar13 = (uVar13 << 0x20 | uVar13 >> 0x20) + uVar20;
                uVar22 = (uVar22 << 0xd | uVar22 >> 0x33) ^ uVar23 + uVar22;
                uVar20 = (uVar20 << 0x10 | uVar20 >> 0x30) ^ uVar13;
                uVar13 = uVar13 + uVar22;
                uVar13 = (uVar13 << 0x20 | uVar13 >> 0x20) ^ (uVar22 << 0x11 | uVar22 >> 0x2f) ^
                         (uVar20 << 0x15 | uVar20 >> 0x2b) ^ uVar13;
                bVar30 = (byte)(uVar13 >> 0x39);
                auVar32 = ZEXT216(CONCAT11(bVar30,bVar30));
                auVar33 = pshuflw(auVar32,auVar32,0);
                auVar32._0_8_ = auVar33._0_8_;
                auVar32._8_4_ = auVar33._0_4_;
                auVar32._12_4_ = auVar33._4_4_;
                lVar29 = 0;
                while( true ) {
                  uVar13 = uVar13 & uVar8;
                  auVar33 = *(undefined1 (*) [16])(puVar7 + uVar13);
                  auVar31[0] = -(auVar33[0] == auVar32[0]);
                  auVar31[1] = -(auVar33[1] == auVar32[1]);
                  auVar31[2] = -(auVar33[2] == auVar32[2]);
                  auVar31[3] = -(auVar33[3] == auVar32[3]);
                  auVar31[4] = -(auVar33[4] == auVar32[4]);
                  auVar31[5] = -(auVar33[5] == auVar32[5]);
                  auVar31[6] = -(auVar33[6] == auVar32[6]);
                  auVar31[7] = -(auVar33[7] == auVar32[7]);
                  auVar31[8] = -(auVar33[8] == auVar32[8]);
                  auVar31[9] = -(auVar33[9] == auVar32[9]);
                  auVar31[10] = -(auVar33[10] == auVar32[10]);
                  auVar31[0xb] = -(auVar33[0xb] == auVar32[0xb]);
                  auVar31[0xc] = -(auVar33[0xc] == auVar32[0xc]);
                  auVar31[0xd] = -(auVar33[0xd] == auVar32[0xd]);
                  auVar31[0xe] = -(auVar33[0xe] == auVar32[0xe]);
                  auVar31[0xf] = -(auVar33[0xf] == auVar32[0xf]);
                  uVar9 = (ushort)(SUB161(auVar31 >> 7,0) & 1) |
                          (ushort)(SUB161(auVar31 >> 0xf,0) & 1) << 1 |
                          (ushort)(SUB161(auVar31 >> 0x17,0) & 1) << 2 |
                          (ushort)(SUB161(auVar31 >> 0x1f,0) & 1) << 3 |
                          (ushort)(SUB161(auVar31 >> 0x27,0) & 1) << 4 |
                          (ushort)(SUB161(auVar31 >> 0x2f,0) & 1) << 5 |
                          (ushort)(SUB161(auVar31 >> 0x37,0) & 1) << 6 |
                          (ushort)(SUB161(auVar31 >> 0x3f,0) & 1) << 7 |
                          (ushort)(SUB161(auVar31 >> 0x47,0) & 1) << 8 |
                          (ushort)(SUB161(auVar31 >> 0x4f,0) & 1) << 9 |
                          (ushort)(SUB161(auVar31 >> 0x57,0) & 1) << 10 |
                          (ushort)(SUB161(auVar31 >> 0x5f,0) & 1) << 0xb |
                          (ushort)(SUB161(auVar31 >> 0x67,0) & 1) << 0xc |
                          (ushort)(SUB161(auVar31 >> 0x6f,0) & 1) << 0xd |
                          (ushort)(SUB161(auVar31 >> 0x77,0) & 1) << 0xe |
                          (ushort)(auVar31[0xf] >> 7) << 0xf;
                  uVar16 = (uint)uVar9;
                  if (uVar9 != 0) {
                    local_a0 = lVar29;
                    local_68 = auVar33;
                    local_58 = auVar32;
                    do {
                      uVar5 = 0;
                      for (uVar6 = uVar16; (uVar6 & 1) == 0; uVar6 = uVar6 >> 1 | 0x80000000) {
                        uVar5 = uVar5 + 1;
                      }
                      lVar29 = (uVar5 + uVar13 & uVar8) * -0x30;
                      if (uVar4 == *(ulong *)(puVar7 + lVar29 + -0x20)) {
                        iVar10 = (*(code *)PTR_bcmp_00713b08)
                                           (lVar1,*(undefined8 *)(puVar7 + lVar29 + -0x28),uVar4);
                        if (iVar10 == 0) {
                          lVar1 = *(long *)(puVar7 + lVar29 + -8);
                          if (lVar1 == 0) {
                            lVar29 = 1;
                          }
                          else {
                            uVar2 = *(undefined8 *)(puVar7 + lVar29 + -0x10);
                            lVar29 = (*(code *)PTR_malloc_00713ae0)(lVar1);
                            if (lVar29 == 0) {
                    /* try { // try from 005e5177 to 005e5183 has its CatchHandler @ 005e51d5 */
                    /* WARNING: Subroutine does not return */
                              FUN_006516ab(1,lVar1);
                            }
                            (*(code *)PTR_memcpy_00713ae8)(lVar29,uVar2,lVar1);
                            lVar14 = plVar15[3];
                          }
                          if (0 < lVar14) {
                            (*(code *)PTR_free_00713af8)(plVar15[4]);
                          }
                          plVar15[3] = lVar1;
                          plVar15[4] = lVar29;
                          plVar15[5] = lVar1;
                          goto LAB_005e4f50;
                        }
                      }
                      uVar9 = (ushort)(uVar16 - 1) & (ushort)uVar16;
                      uVar16 = CONCAT22((short)(uVar16 - 1 >> 0x10),uVar9);
                      lVar29 = local_a0;
                      auVar32 = local_58;
                      auVar33 = local_68;
                    } while (uVar9 != 0);
                  }
                  auVar34[0] = -(auVar33[0] == -1);
                  auVar34[1] = -(auVar33[1] == -1);
                  auVar34[2] = -(auVar33[2] == -1);
                  auVar34[3] = -(auVar33[3] == -1);
                  auVar34[4] = -(auVar33[4] == -1);
                  auVar34[5] = -(auVar33[5] == -1);
                  auVar34[6] = -(auVar33[6] == -1);
                  auVar34[7] = -(auVar33[7] == -1);
                  auVar34[8] = -(auVar33[8] == -1);
                  auVar34[9] = -(auVar33[9] == -1);
                  auVar34[10] = -(auVar33[10] == -1);
                  auVar34[0xb] = -(auVar33[0xb] == -1);
                  auVar34[0xc] = -(auVar33[0xc] == -1);
                  auVar34[0xd] = -(auVar33[0xd] == -1);
                  auVar34[0xe] = -(auVar33[0xe] == -1);
                  auVar34[0xf] = -(auVar33[0xf] == -1);
                  if ((((((((((((((((SUB161(auVar34 >> 7,0) & 1) != 0 ||
                                   (SUB161(auVar34 >> 0xf,0) & 1) != 0) ||
                                  (SUB161(auVar34 >> 0x17,0) & 1) != 0) ||
                                 (SUB161(auVar34 >> 0x1f,0) & 1) != 0) ||
                                (SUB161(auVar34 >> 0x27,0) & 1) != 0) ||
                               (SUB161(auVar34 >> 0x2f,0) & 1) != 0) ||
                              (SUB161(auVar34 >> 0x37,0) & 1) != 0) ||
                             (SUB161(auVar34 >> 0x3f,0) & 1) != 0) ||
                            (SUB161(auVar34 >> 0x47,0) & 1) != 0) ||
                           (SUB161(auVar34 >> 0x4f,0) & 1) != 0) ||
                          (SUB161(auVar34 >> 0x57,0) & 1) != 0) ||
                         (SUB161(auVar34 >> 0x5f,0) & 1) != 0) ||
                        (SUB161(auVar34 >> 0x67,0) & 1) != 0) ||
                       (SUB161(auVar34 >> 0x6f,0) & 1) != 0) || (SUB161(auVar34 >> 0x77,0) & 1) != 0
                      ) || auVar34[0xf] < '\0') break;
                  uVar13 = uVar13 + lVar29 + 0x10;
                  lVar29 = lVar29 + 0x10;
                }
              }
            }
            else {
              FUN_00212ad0(plVar15[4],plVar15[5]);
              if (extraout_RDX_00 == 0) goto LAB_005e4ea5;
            }
LAB_005e4f50:
            plVar15 = plVar15 + 0xb;
          } while (plVar15 != plVar28);
        }
        param_1 = param_1 + 0x90;
      } while (param_1 != lVar26);
    }
  }
  FUN_0024c9d0(&local_d8);
  return;
}

