// FUN_004d2d00

void FUN_004d2d00(long *param_1,long param_2,undefined8 param_3,long param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  byte bVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  long local_e8;
  long local_c8;
  long local_80;
  long lStack_78;
  long local_70;
  long local_68;
  long lStack_60;
  long local_58;
  undefined1 local_48 [16];
  
  if (param_4 == 0) {
    *param_1 = -1;
    return;
  }
  if (*(long *)(param_2 + 0xc0) == 0) {
LAB_004d2e59:
    if (*(long *)(param_2 + 0x40) != 0) {
      lVar12 = *(long *)(param_2 + 0x38);
      lVar19 = *(long *)(param_2 + 0x40) * 0x280 + lVar12;
      do {
        uVar3 = *(ulong *)(lVar12 + 0xf0);
        if (uVar3 != 0) {
          uVar10 = *(ulong *)(lVar12 + 0xe8);
          uVar4 = *(ulong *)(lVar12 + 0xd8);
          uVar15 = uVar4;
          if (uVar10 < uVar4) {
            uVar15 = 0;
          }
          uVar16 = uVar10 - uVar15;
          uVar13 = uVar4 - uVar16;
          lVar20 = (uVar3 - uVar13) * 0x18;
          if (uVar3 <= uVar13) {
            lVar20 = 0;
          }
          lVar11 = *(long *)(lVar12 + 0xe0);
          uVar17 = uVar16 + uVar3;
          if (uVar13 < uVar3) {
            uVar17 = uVar4;
          }
          if (uVar16 != uVar17) {
            if (uVar3 < uVar13) {
              uVar13 = uVar3;
            }
            lVar18 = lVar11 + uVar10 * 0x18 + uVar15 * -0x18;
            lVar22 = 0;
            do {
              if ((*(long *)(lVar18 + 0x10 + lVar22) == param_4) &&
                 (iVar9 = (*(code *)PTR_bcmp_00713b08)
                                    (*(undefined8 *)(lVar18 + 8 + lVar22),param_3,param_4),
                 iVar9 == 0)) goto LAB_004d2faf;
              lVar22 = lVar22 + 0x18;
            } while (uVar13 * 0x18 != lVar22);
          }
          if (lVar20 != 0) {
            lVar18 = 0;
            do {
              if ((*(long *)(lVar11 + 0x10 + lVar18) == param_4) &&
                 (iVar9 = (*(code *)PTR_bcmp_00713b08)
                                    (*(undefined8 *)(lVar11 + 8 + lVar18),param_3,param_4),
                 iVar9 == 0)) {
LAB_004d2faf:
                lVar20 = *(long *)(lVar12 + 0x10);
                if (lVar20 == 0) {
                  lVar11 = 1;
                  lVar19 = *(long *)(lVar12 + 0x128);
                }
                else {
                  uVar1 = *(undefined8 *)(lVar12 + 8);
                  lVar11 = (*(code *)PTR_malloc_00713ae0)(lVar20);
                  if (lVar11 == 0) {
LAB_004d3402:
                    /* WARNING: Subroutine does not return */
                    FUN_006516ab(1,lVar20);
                  }
                  (*(code *)PTR_memcpy_00713ae8)(lVar11,uVar1,lVar20);
                  lVar19 = *(long *)(lVar12 + 0x128);
                }
                if (lVar19 == -1) {
                  lVar19 = -1;
                  lVar18 = 0;
                }
                else {
                  lVar19 = *(long *)(lVar12 + 0x138);
                  if (lVar19 == 0) {
                    lVar12 = 1;
                    lVar19 = 0;
                    lVar18 = 1;
                  }
                  else {
                    uVar1 = *(undefined8 *)(lVar12 + 0x130);
                    lVar12 = (*(code *)PTR_malloc_00713ae0)(lVar19);
                    if (lVar12 == 0) {
                    /* try { // try from 004d341e to 004d342f has its CatchHandler @ 004d3446 */
                    /* WARNING: Subroutine does not return */
                      FUN_006516ab(1,lVar19);
                    }
                    (*(code *)PTR_memcpy_00713ae8)(lVar12,uVar1,lVar19);
                    lVar18 = 0;
                    if (lVar19 != -1) {
                      lVar18 = lVar12;
                    }
                  }
                }
                    /* try { // try from 004d3337 to 004d3352 has its CatchHandler @ 004d344d */
                FUN_004da650(param_2,param_3,param_4,lVar11,lVar20,lVar18,lVar19);
                *param_1 = lVar20;
                param_1[1] = lVar11;
                param_1[2] = lVar20;
                param_1[3] = lVar19;
                param_1[4] = lVar12;
                param_1[5] = lVar19;
                return;
              }
              lVar18 = lVar18 + 0x18;
            } while (lVar20 != lVar18);
          }
        }
        lVar12 = lVar12 + 0x280;
      } while (lVar12 != lVar19);
    }
    *param_1 = -1;
    return;
  }
  uVar1 = *(undefined8 *)(param_2 + 200);
  uVar2 = *(undefined8 *)(param_2 + 0xd0);
  uVar10 = FUN_0032d3b0(uVar1,uVar2,param_3,param_4);
  lVar12 = *(long *)(param_2 + 0xa8);
  uVar3 = *(ulong *)(param_2 + 0xb0);
  bVar23 = (byte)(uVar10 >> 0x39);
  auVar24 = ZEXT216(CONCAT11(bVar23,bVar23));
  auVar24 = pshuflw(auVar24,auVar24,0);
  local_e8 = 0;
  do {
    uVar10 = uVar10 & uVar3;
    auVar26 = *(undefined1 (*) [16])(lVar12 + uVar10);
    auVar25[0] = -(auVar26[0] == auVar24[0]);
    auVar25[1] = -(auVar26[1] == auVar24[1]);
    auVar25[2] = -(auVar26[2] == auVar24[2]);
    auVar25[3] = -(auVar26[3] == auVar24[3]);
    auVar25[4] = -(auVar26[4] == auVar24[4]);
    auVar25[5] = -(auVar26[5] == auVar24[5]);
    auVar25[6] = -(auVar26[6] == auVar24[6]);
    auVar25[7] = -(auVar26[7] == auVar24[7]);
    auVar25[8] = -(auVar26[8] == auVar24[0]);
    auVar25[9] = -(auVar26[9] == auVar24[1]);
    auVar25[10] = -(auVar26[10] == auVar24[2]);
    auVar25[0xb] = -(auVar26[0xb] == auVar24[3]);
    auVar25[0xc] = -(auVar26[0xc] == auVar24[4]);
    auVar25[0xd] = -(auVar26[0xd] == auVar24[5]);
    auVar25[0xe] = -(auVar26[0xe] == auVar24[6]);
    auVar25[0xf] = -(auVar26[0xf] == auVar24[7]);
    uVar8 = (ushort)(SUB161(auVar25 >> 7,0) & 1) | (ushort)(SUB161(auVar25 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar25 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar25 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar25 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar25 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar25 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar25 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar25 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar25 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar25 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar25 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar25 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar25 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar25 >> 0x77,0) & 1) << 0xe | (ushort)(auVar25[0xf] >> 7) << 0xf;
    uVar14 = (uint)uVar8;
    if (uVar8 != 0) {
      do {
        uVar6 = 0;
        for (uVar7 = uVar14; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
          uVar6 = uVar6 + 1;
        }
        lVar19 = (uVar6 + uVar10 & uVar3) * -0x50;
        if (param_4 == *(long *)(lVar12 + -0x40 + lVar19)) {
          lVar19 = lVar19 + lVar12;
          iVar9 = (*(code *)PTR_bcmp_00713b08)(param_3,*(undefined8 *)(lVar19 + -0x48),param_4);
          if (iVar9 == 0) {
            lVar20 = *(long *)(param_2 + 0xe0) + 1;
            *(long *)(param_2 + 0xe0) = lVar20;
            *(long *)(lVar19 + -8) = lVar20;
            lVar20 = *(long *)(lVar19 + -0x28);
            if (lVar20 == 0) {
              local_c8 = 1;
              lVar11 = local_c8;
              local_c8 = 1;
              if (*(long *)(lVar19 + -0x20) != -1) goto LAB_004d30ab;
LAB_004d3124:
              local_c8 = lVar11;
              lVar19 = *(long *)(param_2 + 0x40);
            }
            else {
              uVar5 = *(undefined8 *)(lVar19 + -0x30);
              local_c8 = (*(code *)PTR_malloc_00713ae0)(lVar20);
              if (local_c8 == 0) goto LAB_004d3402;
              (*(code *)PTR_memcpy_00713ae8)(local_c8,uVar5,lVar20);
              lVar11 = local_c8;
              if (*(long *)(lVar19 + -0x20) == -1) goto LAB_004d3124;
LAB_004d30ab:
              lVar11 = *(long *)(lVar19 + -0x10);
              if (lVar11 == 0) {
                local_e8 = 1;
                lVar19 = 0;
                lVar11 = 0;
                goto LAB_004d330b;
              }
              uVar5 = *(undefined8 *)(lVar19 + -0x18);
              local_e8 = (*(code *)PTR_malloc_00713ae0)(lVar11);
              if (local_e8 == 0) {
                    /* try { // try from 004d340f to 004d341b has its CatchHandler @ 004d3448 */
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(1,lVar11);
              }
              (*(code *)PTR_memcpy_00713ae8)(local_e8,uVar5,lVar11);
              lVar19 = lVar11;
              if (lVar11 != -1) goto LAB_004d330b;
              lVar19 = *(long *)(param_2 + 0x40);
            }
            if (lVar19 == 0) goto LAB_004d32c3;
            lVar11 = *(long *)(param_2 + 0x38);
            lVar19 = lVar19 * 0x280;
            goto LAB_004d3164;
          }
        }
        uVar8 = (ushort)(uVar14 - 1) & (ushort)uVar14;
        uVar14 = CONCAT22((short)(uVar14 - 1 >> 0x10),uVar8);
      } while (uVar8 != 0);
    }
    auVar27[0] = -(auVar26[0] == -1);
    auVar27[1] = -(auVar26[1] == -1);
    auVar27[2] = -(auVar26[2] == -1);
    auVar27[3] = -(auVar26[3] == -1);
    auVar27[4] = -(auVar26[4] == -1);
    auVar27[5] = -(auVar26[5] == -1);
    auVar27[6] = -(auVar26[6] == -1);
    auVar27[7] = -(auVar26[7] == -1);
    auVar27[8] = -(auVar26[8] == -1);
    auVar27[9] = -(auVar26[9] == -1);
    auVar27[10] = -(auVar26[10] == -1);
    auVar27[0xb] = -(auVar26[0xb] == -1);
    auVar27[0xc] = -(auVar26[0xc] == -1);
    auVar27[0xd] = -(auVar26[0xd] == -1);
    auVar27[0xe] = -(auVar26[0xe] == -1);
    auVar27[0xf] = -(auVar26[0xf] == -1);
    if ((((((((((((((((SUB161(auVar27 >> 7,0) & 1) != 0 || (SUB161(auVar27 >> 0xf,0) & 1) != 0) ||
                    (SUB161(auVar27 >> 0x17,0) & 1) != 0) || (SUB161(auVar27 >> 0x1f,0) & 1) != 0)
                  || (SUB161(auVar27 >> 0x27,0) & 1) != 0) || (SUB161(auVar27 >> 0x2f,0) & 1) != 0)
                || (SUB161(auVar27 >> 0x37,0) & 1) != 0) || (SUB161(auVar27 >> 0x3f,0) & 1) != 0) ||
              (SUB161(auVar27 >> 0x47,0) & 1) != 0) || (SUB161(auVar27 >> 0x4f,0) & 1) != 0) ||
            (SUB161(auVar27 >> 0x57,0) & 1) != 0) || (SUB161(auVar27 >> 0x5f,0) & 1) != 0) ||
          (SUB161(auVar27 >> 0x67,0) & 1) != 0) || (SUB161(auVar27 >> 0x6f,0) & 1) != 0) ||
        (SUB161(auVar27 >> 0x77,0) & 1) != 0) || auVar27[0xf] < '\0') goto LAB_004d2e59;
    uVar10 = uVar10 + local_e8 + 0x10;
    local_e8 = local_e8 + 0x10;
  } while( true );
LAB_004d3164:
  if ((*(long *)(lVar11 + 0x10) == lVar20) &&
     (iVar9 = (*(code *)PTR_bcmp_00713b08)(*(undefined8 *)(lVar11 + 8),local_c8,lVar20), iVar9 == 0)
     ) {
    if (*(long *)(lVar11 + 0x128) != -1) {
                    /* try { // try from 004d319a to 004d31a3 has its CatchHandler @ 004d3444 */
      FUN_006521e0(&local_80,*(undefined8 *)(lVar11 + 0x130),*(undefined8 *)(lVar11 + 0x138));
      lVar19 = local_70;
      lVar18 = lStack_78;
      lVar11 = local_80;
      local_e8 = lStack_78;
      if (local_80 == -1) {
        lVar11 = -1;
      }
      else {
        uVar10 = FUN_0032d3b0(uVar1,uVar2,param_3,param_4);
        bVar23 = (byte)(uVar10 >> 0x39);
        auVar24 = ZEXT216(CONCAT11(bVar23,bVar23));
        auVar24 = pshuflw(auVar24,auVar24,0);
        lVar22 = 0;
        while( true ) {
          uVar10 = uVar10 & uVar3;
          local_48 = *(undefined1 (*) [16])(lVar12 + uVar10);
          auVar26[0] = -(local_48[0] == auVar24[0]);
          auVar26[1] = -(local_48[1] == auVar24[1]);
          auVar26[2] = -(local_48[2] == auVar24[2]);
          auVar26[3] = -(local_48[3] == auVar24[3]);
          auVar26[4] = -(local_48[4] == auVar24[4]);
          auVar26[5] = -(local_48[5] == auVar24[5]);
          auVar26[6] = -(local_48[6] == auVar24[6]);
          auVar26[7] = -(local_48[7] == auVar24[7]);
          auVar26[8] = -(local_48[8] == auVar24[0]);
          auVar26[9] = -(local_48[9] == auVar24[1]);
          auVar26[10] = -(local_48[10] == auVar24[2]);
          auVar26[0xb] = -(local_48[0xb] == auVar24[3]);
          auVar26[0xc] = -(local_48[0xc] == auVar24[4]);
          auVar26[0xd] = -(local_48[0xd] == auVar24[5]);
          auVar26[0xe] = -(local_48[0xe] == auVar24[6]);
          auVar26[0xf] = -(local_48[0xf] == auVar24[7]);
          uVar8 = (ushort)(SUB161(auVar26 >> 7,0) & 1) | (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar26 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar26 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar26 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar26 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar26 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar26 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar26 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar26 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar26 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar26 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar26 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar26 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar26 >> 0x77,0) & 1) << 0xe |
                  (ushort)(auVar26[0xf] >> 7) << 0xf;
          uVar14 = (uint)uVar8;
          if (uVar8 != 0) {
            do {
              uVar6 = 0;
              for (uVar7 = uVar14; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
                uVar6 = uVar6 + 1;
              }
              lVar21 = (uVar6 + uVar10 & uVar3) * -0x50;
              if (param_4 == *(long *)(lVar12 + -0x40 + lVar21)) {
                lVar21 = lVar21 + lVar12;
                iVar9 = (*(code *)PTR_bcmp_00713b08)(param_3,*(undefined8 *)(lVar21 + -0x48));
                if (iVar9 == 0) {
                    /* try { // try from 004d337c to 004d3392 has its CatchHandler @ 004d3432 */
                  FUN_006521e0(&local_80,lVar18,lVar19);
                  local_58 = local_70;
                  local_68 = local_80;
                  lStack_60 = lStack_78;
                  if (0 < *(long *)(lVar21 + -0x20)) {
                    (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar21 + -0x18));
                  }
                  *(long *)(lVar21 + -0x10) = local_58;
                  *(long *)(lVar21 + -0x20) = local_68;
                  *(long *)(lVar21 + -0x18) = lStack_60;
                  goto LAB_004d330b;
                }
              }
              uVar8 = (ushort)(uVar14 - 1) & (ushort)uVar14;
              uVar14 = CONCAT22((short)(uVar14 - 1 >> 0x10),uVar8);
            } while (uVar8 != 0);
          }
          auVar28[0] = -(local_48[0] == -1);
          auVar28[1] = -(local_48[1] == -1);
          auVar28[2] = -(local_48[2] == -1);
          auVar28[3] = -(local_48[3] == -1);
          auVar28[4] = -(local_48[4] == -1);
          auVar28[5] = -(local_48[5] == -1);
          auVar28[6] = -(local_48[6] == -1);
          auVar28[7] = -(local_48[7] == -1);
          auVar28[8] = -(local_48[8] == -1);
          auVar28[9] = -(local_48[9] == -1);
          auVar28[10] = -(local_48[10] == -1);
          auVar28[0xb] = -(local_48[0xb] == -1);
          auVar28[0xc] = -(local_48[0xc] == -1);
          auVar28[0xd] = -(local_48[0xd] == -1);
          auVar28[0xe] = -(local_48[0xe] == -1);
          auVar28[0xf] = -(local_48[0xf] == -1);
          if ((((((((((((((((SUB161(auVar28 >> 7,0) & 1) != 0 || (SUB161(auVar28 >> 0xf,0) & 1) != 0
                           ) || (SUB161(auVar28 >> 0x17,0) & 1) != 0) ||
                         (SUB161(auVar28 >> 0x1f,0) & 1) != 0) ||
                        (SUB161(auVar28 >> 0x27,0) & 1) != 0) ||
                       (SUB161(auVar28 >> 0x2f,0) & 1) != 0) || (SUB161(auVar28 >> 0x37,0) & 1) != 0
                      ) || (SUB161(auVar28 >> 0x3f,0) & 1) != 0) ||
                    (SUB161(auVar28 >> 0x47,0) & 1) != 0) || (SUB161(auVar28 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar28 >> 0x57,0) & 1) != 0) || (SUB161(auVar28 >> 0x5f,0) & 1) != 0)
                || (SUB161(auVar28 >> 0x67,0) & 1) != 0) || (SUB161(auVar28 >> 0x6f,0) & 1) != 0) ||
              (SUB161(auVar28 >> 0x77,0) & 1) != 0) || auVar28[0xf] < '\0') break;
          uVar10 = uVar10 + lVar22 + 0x10;
          lVar22 = lVar22 + 0x10;
        }
      }
      goto LAB_004d330b;
    }
    goto LAB_004d32c3;
  }
  lVar11 = lVar11 + 0x280;
  lVar19 = lVar19 + -0x280;
  if (lVar19 == 0) {
LAB_004d32c3:
    lVar19 = -1;
    lVar11 = -1;
LAB_004d330b:
    *param_1 = lVar20;
    param_1[1] = local_c8;
    param_1[2] = lVar20;
    param_1[3] = lVar11;
    param_1[4] = local_e8;
    param_1[5] = lVar19;
    return;
  }
  goto LAB_004d3164;
}

