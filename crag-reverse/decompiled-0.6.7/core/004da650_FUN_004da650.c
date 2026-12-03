// FUN_004da650

void FUN_004da650(long param_1,undefined8 param_2,long param_3,undefined8 param_4,long param_5,
                 long param_6,ulong param_7)

{
  char *pcVar1;
  undefined1 (*pauVar2) [16];
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  bool bVar9;
  ushort uVar10;
  short sVar11;
  uint uVar12;
  undefined *puVar13;
  ushort uVar14;
  int iVar15;
  uint uVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  undefined1 (*pauVar21) [16];
  undefined1 (*pauVar22) [16];
  undefined1 uVar23;
  uint uVar24;
  long lVar25;
  undefined1 (*pauVar26) [16];
  ulong uVar27;
  byte bVar28;
  ulong uVar29;
  undefined8 uVar30;
  long lVar31;
  byte bVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  ulong local_100;
  ulong local_f8;
  long local_e0;
  undefined1 local_98 [16];
  
  if (param_3 == 0) {
    return;
  }
  if (param_5 == 0) {
    return;
  }
  lVar17 = *(long *)(param_1 + 0xe0) + 1;
  *(long *)(param_1 + 0xe0) = lVar17;
  local_f8 = 0xffffffffffffffff;
  if (*(long *)(param_1 + 0xc0) != 0) {
    uVar18 = FUN_0032d3b0(*(undefined8 *)(param_1 + 200),*(undefined8 *)(param_1 + 0xd0),param_2,
                          param_3);
    puVar13 = PTR_bcmp_00713b08;
    lVar19 = *(long *)(param_1 + 0xa8);
    uVar27 = *(ulong *)(param_1 + 0xb0);
    bVar28 = (byte)(uVar18 >> 0x39);
    auVar33 = ZEXT216(CONCAT11(bVar28,bVar28));
    auVar33 = pshuflw(auVar33,auVar33,0);
    lVar25 = 0;
    while( true ) {
      uVar18 = uVar18 & uVar27;
      auVar37 = *(undefined1 (*) [16])(lVar19 + uVar18);
      auVar34[0] = -(auVar37[0] == auVar33[0]);
      auVar34[1] = -(auVar37[1] == auVar33[1]);
      auVar34[2] = -(auVar37[2] == auVar33[2]);
      auVar34[3] = -(auVar37[3] == auVar33[3]);
      auVar34[4] = -(auVar37[4] == auVar33[4]);
      auVar34[5] = -(auVar37[5] == auVar33[5]);
      auVar34[6] = -(auVar37[6] == auVar33[6]);
      auVar34[7] = -(auVar37[7] == auVar33[7]);
      auVar34[8] = -(auVar37[8] == auVar33[0]);
      auVar34[9] = -(auVar37[9] == auVar33[1]);
      auVar34[10] = -(auVar37[10] == auVar33[2]);
      auVar34[0xb] = -(auVar37[0xb] == auVar33[3]);
      auVar34[0xc] = -(auVar37[0xc] == auVar33[4]);
      auVar34[0xd] = -(auVar37[0xd] == auVar33[5]);
      auVar34[0xe] = -(auVar37[0xe] == auVar33[6]);
      auVar34[0xf] = -(auVar37[0xf] == auVar33[7]);
      uVar14 = (ushort)(SUB161(auVar34 >> 7,0) & 1) | (ushort)(SUB161(auVar34 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar34 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar34 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar34 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar34 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar34 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar34 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar34 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar34 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar34 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar34 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar34 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar34 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar34 >> 0x77,0) & 1) << 0xe | (ushort)(auVar34[0xf] >> 7) << 0xf;
      uVar24 = (uint)uVar14;
      if (uVar14 != 0) {
        local_98._0_8_ = lVar25;
        do {
          uVar16 = 0;
          for (uVar12 = uVar24; (uVar12 & 1) == 0; uVar12 = uVar12 >> 1 | 0x80000000) {
            uVar16 = uVar16 + 1;
          }
          lVar31 = (uVar16 + uVar18 & uVar27) * -0x50;
          local_100 = uVar18;
          if (param_3 == *(long *)(lVar19 + -0x40 + lVar31)) {
            lVar31 = lVar31 + lVar19;
            iVar15 = (*(code *)puVar13)(param_2,*(undefined8 *)(lVar31 + -0x48),param_3);
            if (iVar15 == 0) {
              if (*(long *)(lVar31 + -0x20) == -1) goto joined_r0x004da812;
              local_f8 = *(ulong *)(lVar31 + -0x10);
              if (local_f8 == 0) {
                local_100 = 1;
                local_f8 = 0;
              }
              else {
                uVar30 = *(undefined8 *)(lVar31 + -0x18);
                local_100 = (*(code *)PTR_malloc_00713ae0)(local_f8);
                if (local_100 == 0) goto LAB_004db032;
                (*(code *)PTR_memcpy_00713ae8)(local_100,uVar30,local_f8);
              }
              goto joined_r0x004da812;
            }
          }
          uVar14 = (ushort)(uVar24 - 1) & (ushort)uVar24;
          uVar24 = CONCAT22((short)(uVar24 - 1 >> 0x10),uVar14);
        } while (uVar14 != 0);
      }
      auVar39[0] = -(auVar37[0] == -1);
      auVar39[1] = -(auVar37[1] == -1);
      auVar39[2] = -(auVar37[2] == -1);
      auVar39[3] = -(auVar37[3] == -1);
      auVar39[4] = -(auVar37[4] == -1);
      auVar39[5] = -(auVar37[5] == -1);
      auVar39[6] = -(auVar37[6] == -1);
      auVar39[7] = -(auVar37[7] == -1);
      auVar39[8] = -(auVar37[8] == -1);
      auVar39[9] = -(auVar37[9] == -1);
      auVar39[10] = -(auVar37[10] == -1);
      auVar39[0xb] = -(auVar37[0xb] == -1);
      auVar39[0xc] = -(auVar37[0xc] == -1);
      auVar39[0xd] = -(auVar37[0xd] == -1);
      auVar39[0xe] = -(auVar37[0xe] == -1);
      auVar39[0xf] = -(auVar37[0xf] == -1);
      if ((((((((((((((((SUB161(auVar39 >> 7,0) & 1) != 0 || (SUB161(auVar39 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar39 >> 0x17,0) & 1) != 0) || (SUB161(auVar39 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar39 >> 0x27,0) & 1) != 0) || (SUB161(auVar39 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar39 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar39 >> 0x3f,0) & 1) != 0) || (SUB161(auVar39 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar39 >> 0x4f,0) & 1) != 0) || (SUB161(auVar39 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar39 >> 0x5f,0) & 1) != 0) || (SUB161(auVar39 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar39 >> 0x6f,0) & 1) != 0) || (SUB161(auVar39 >> 0x77,0) & 1) != 0) ||
          auVar39[0xf] < '\0') break;
      uVar18 = uVar18 + lVar25 + 0x10;
      lVar25 = lVar25 + 0x10;
    }
  }
joined_r0x004da812:
  uVar27 = local_100;
  if ((param_6 != 0) && (param_7 != 0)) {
    if ((long)param_7 < 0) {
      uVar30 = 0;
    }
    else {
      uVar27 = (*(code *)PTR_malloc_00713ae0)(param_7);
      if (uVar27 != 0) {
        (*(code *)PTR_memcpy_00713ae8)(uVar27,param_6,param_7);
        bVar9 = 0 < (long)local_f8;
        local_f8 = param_7;
        if (bVar9) {
          (*(code *)PTR_free_00713af8)(local_100);
        }
        goto joined_r0x004da8ae;
      }
      uVar30 = 1;
    }
                    /* try { // try from 004da850 to 004da861 has its CatchHandler @ 004db08d */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(uVar30,param_7);
  }
joined_r0x004da8ae:
  if (param_3 < 0) {
    uVar30 = 0;
  }
  else {
    lVar19 = (*(code *)PTR_malloc_00713ae0)(param_3);
    if (lVar19 != 0) {
      (*(code *)PTR_memcpy_00713ae8)(lVar19,param_2,param_3);
      if (param_5 < 0) {
        uVar30 = 0;
      }
      else {
        lVar25 = (*(code *)PTR_malloc_00713ae0)(param_5);
        if (lVar25 != 0) {
          (*(code *)PTR_memcpy_00713ae8)(lVar25,param_4,param_5);
          uVar18 = FUN_0032ced0(*(undefined8 *)(param_1 + 200),*(undefined8 *)(param_1 + 0xd0),
                                lVar19);
          if (*(long *)(param_1 + 0xb8) == 0) {
                    /* try { // try from 004db003 to 004db015 has its CatchHandler @ 004db05d */
            FUN_00226b70(param_1 + 0xa8,param_1 + 200);
          }
          pauVar2 = *(undefined1 (**) [16])(param_1 + 0xa8);
          uVar3 = *(ulong *)(param_1 + 0xb0);
          bVar28 = (byte)(uVar18 >> 0x38);
          bVar32 = bVar28 >> 1;
          auVar33 = ZEXT216(CONCAT11(bVar32,bVar32));
          auVar33 = pshuflw(auVar33,auVar33,0);
          bVar9 = false;
          lVar31 = 0;
          do {
            uVar18 = uVar18 & uVar3;
            auVar37 = *(undefined1 (*) [16])(*pauVar2 + uVar18);
            auVar35[0] = -(auVar37[0] == auVar33[0]);
            auVar35[1] = -(auVar37[1] == auVar33[1]);
            auVar35[2] = -(auVar37[2] == auVar33[2]);
            auVar35[3] = -(auVar37[3] == auVar33[3]);
            auVar35[4] = -(auVar37[4] == auVar33[4]);
            auVar35[5] = -(auVar37[5] == auVar33[5]);
            auVar35[6] = -(auVar37[6] == auVar33[6]);
            auVar35[7] = -(auVar37[7] == auVar33[7]);
            auVar35[8] = -(auVar37[8] == auVar33[0]);
            auVar35[9] = -(auVar37[9] == auVar33[1]);
            auVar35[10] = -(auVar37[10] == auVar33[2]);
            auVar35[0xb] = -(auVar37[0xb] == auVar33[3]);
            auVar35[0xc] = -(auVar37[0xc] == auVar33[4]);
            auVar35[0xd] = -(auVar37[0xd] == auVar33[5]);
            bVar32 = auVar37[0xf];
            auVar35[0xe] = -(auVar37[0xe] == auVar33[6]);
            auVar35[0xf] = -(bVar32 == auVar33[7]);
            uVar14 = (ushort)(SUB161(auVar35 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar35 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar35 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar35 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar35 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar35 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar35 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar35 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar35 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar35 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar35 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar35 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar35 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar35 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar35 >> 0x77,0) & 1) << 0xe |
                     (ushort)(auVar35[0xf] >> 7) << 0xf;
            uVar24 = (uint)uVar14;
            if (uVar14 != 0) {
              do {
                uVar16 = 0;
                for (uVar12 = uVar24; (uVar12 & 1) == 0; uVar12 = uVar12 >> 1 | 0x80000000) {
                  uVar16 = uVar16 + 1;
                }
                uVar20 = uVar16 + uVar18 & uVar3;
                if ((param_3 == *(long *)pauVar2[uVar20 * -5 + -4]) &&
                   (iVar15 = (*(code *)PTR_bcmp_00713b08)
                                       (lVar19,*(undefined8 *)(pauVar2[uVar20 * -5 + -5] + 8),
                                        param_3), iVar15 == 0)) {
                  lVar31 = *(long *)(pauVar2[uVar20 * -5 + -4] + 8);
                  uVar30 = *(undefined8 *)pauVar2[uVar20 * -5 + -3];
                  lVar4 = *(long *)pauVar2[uVar20 * -5 + -2];
                  uVar5 = *(undefined8 *)(pauVar2[uVar20 * -5 + -2] + 8);
                  *(long *)(pauVar2[uVar20 * -5 + -1] + 8) = lVar17;
                  *(long *)(pauVar2[uVar20 * -5 + -4] + 8) = param_5;
                  *(long *)pauVar2[uVar20 * -5 + -3] = lVar25;
                  *(long *)(pauVar2[uVar20 * -5 + -3] + 8) = param_5;
                  *(ulong *)pauVar2[uVar20 * -5 + -2] = local_f8;
                  *(ulong *)(pauVar2[uVar20 * -5 + -2] + 8) = uVar27;
                  *(ulong *)pauVar2[uVar20 * -5 + -1] = local_f8;
                  (*(code *)PTR_free_00713af8)(lVar19);
                  if (lVar31 != -1) {
                    if (lVar31 != 0) {
                      (*(code *)PTR_free_00713af8)(uVar30);
                    }
                    if (0 < lVar4) {
                      (*(code *)PTR_free_00713af8)(uVar5);
                    }
                  }
                  goto LAB_004dac2c;
                }
                uVar14 = (ushort)(uVar24 - 1) & (ushort)uVar24;
                uVar24 = CONCAT22((short)(uVar24 - 1 >> 0x10),uVar14);
              } while (uVar14 != 0);
            }
            uVar20 = local_98._0_8_;
            if (bVar9) {
LAB_004daa7f:
              auVar40[0] = -(auVar37[0] == -1);
              auVar40[1] = -(auVar37[1] == -1);
              auVar40[2] = -(auVar37[2] == -1);
              auVar40[3] = -(auVar37[3] == -1);
              auVar40[4] = -(auVar37[4] == -1);
              auVar40[5] = -(auVar37[5] == -1);
              auVar40[6] = -(auVar37[6] == -1);
              auVar40[7] = -(auVar37[7] == 0xff);
              auVar40[8] = -(auVar37[8] == -1);
              auVar40[9] = -(auVar37[9] == -1);
              auVar40[10] = -(auVar37[10] == -1);
              auVar40[0xb] = -(auVar37[0xb] == -1);
              auVar40[0xc] = -(auVar37[0xc] == -1);
              auVar40[0xd] = -(auVar37[0xd] == -1);
              auVar40[0xe] = -(auVar37[0xe] == -1);
              auVar40[0xf] = -(bVar32 == 0xff);
              if ((((((((((((((((SUB161(auVar40 >> 7,0) & 1) != 0 ||
                               (SUB161(auVar40 >> 0xf,0) & 1) != 0) ||
                              (SUB161(auVar40 >> 0x17,0) & 1) != 0) ||
                             (SUB161(auVar40 >> 0x1f,0) & 1) != 0) ||
                            (SUB161(auVar40 >> 0x27,0) & 1) != 0) ||
                           (SUB161(auVar40 >> 0x2f,0) & 1) != 0) ||
                          (SUB161(auVar40 >> 0x37,0) & 1) != 0) ||
                         (SUB161(auVar40 >> 0x3f,0) & 1) != 0) ||
                        (SUB161(auVar40 >> 0x47,0) & 1) != 0) ||
                       (SUB161(auVar40 >> 0x4f,0) & 1) != 0) || (SUB161(auVar40 >> 0x57,0) & 1) != 0
                      ) || (SUB161(auVar40 >> 0x5f,0) & 1) != 0) ||
                    (SUB161(auVar40 >> 0x67,0) & 1) != 0) || (SUB161(auVar40 >> 0x6f,0) & 1) != 0)
                  || (SUB161(auVar40 >> 0x77,0) & 1) != 0) || auVar40[0xf] < '\0')
              goto LAB_004dab8d;
              local_98._0_8_ = uVar20;
              bVar9 = true;
            }
            else {
              uVar14 = (ushort)(SUB161(auVar37 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar37 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar37 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar37 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar37 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar37 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar37 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar37 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar37 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar37 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar37 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar37 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar37 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar37 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar37 >> 0x77,0) & 1) << 0xe | (ushort)(bVar32 >> 7) << 0xf
              ;
              if (uVar14 != 0) {
                uVar24 = 0;
                for (uVar16 = (uint)uVar14; (uVar16 & 1) == 0; uVar16 = uVar16 >> 1 | 0x80000000) {
                  uVar24 = uVar24 + 1;
                }
                uVar20 = uVar24 + uVar18 & uVar3;
                goto LAB_004daa7f;
              }
              bVar9 = false;
            }
            uVar18 = uVar18 + lVar31 + 0x10;
            lVar31 = lVar31 + 0x10;
          } while( true );
        }
        uVar30 = 1;
      }
                    /* try { // try from 004da8e1 to 004da8ed has its CatchHandler @ 004db074 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(uVar30,param_5);
    }
    uVar30 = 1;
  }
                    /* try { // try from 004dab7e to 004dab8a has its CatchHandler @ 004db09b */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(uVar30,param_3);
LAB_004dab8d:
  bVar32 = (*pauVar2)[uVar20];
  if (-1 < (char)bVar32) {
    auVar33 = *pauVar2;
    uVar24 = 0;
    for (uVar16 = (uint)(ushort)((ushort)(SUB161(auVar33 >> 7,0) & 1) |
                                 (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1 |
                                 (ushort)(SUB161(auVar33 >> 0x17,0) & 1) << 2 |
                                 (ushort)(SUB161(auVar33 >> 0x1f,0) & 1) << 3 |
                                 (ushort)(SUB161(auVar33 >> 0x27,0) & 1) << 4 |
                                 (ushort)(SUB161(auVar33 >> 0x2f,0) & 1) << 5 |
                                 (ushort)(SUB161(auVar33 >> 0x37,0) & 1) << 6 |
                                 (ushort)(SUB161(auVar33 >> 0x3f,0) & 1) << 7 |
                                 (ushort)(SUB161(auVar33 >> 0x47,0) & 1) << 8 |
                                 (ushort)(SUB161(auVar33 >> 0x4f,0) & 1) << 9 |
                                 (ushort)(SUB161(auVar33 >> 0x57,0) & 1) << 10 |
                                 (ushort)(SUB161(auVar33 >> 0x5f,0) & 1) << 0xb |
                                 (ushort)(SUB161(auVar33 >> 0x67,0) & 1) << 0xc |
                                 (ushort)(SUB161(auVar33 >> 0x6f,0) & 1) << 0xd |
                                 (ushort)(SUB161(auVar33 >> 0x77,0) & 1) << 0xe |
                                (ushort)(byte)(auVar33[0xf] >> 7) << 0xf); (uVar16 & 1) == 0;
        uVar16 = uVar16 >> 1 | 0x80000000) {
      uVar24 = uVar24 + 1;
    }
    uVar20 = (ulong)uVar24;
    bVar32 = (*pauVar2)[uVar20];
  }
  bVar28 = bVar28 >> 1;
  (*pauVar2)[uVar20] = bVar28;
  pauVar2[1][uVar20 - 0x10 & uVar3] = bVar28;
  lVar31 = *(long *)(param_1 + 0xc0) - DAT_00152fa8;
  *(ulong *)(param_1 + 0xb8) = *(long *)(param_1 + 0xb8) - (ulong)(bVar32 & 1);
  *(long *)(param_1 + 0xc0) = lVar31;
  *(long *)pauVar2[uVar20 * -5 + -5] = param_3;
  *(long *)(pauVar2[uVar20 * -5 + -5] + 8) = lVar19;
  *(long *)pauVar2[uVar20 * -5 + -4] = param_3;
  *(long *)(pauVar2[uVar20 * -5 + -4] + 8) = param_5;
  *(long *)((long)(pauVar2[uVar20 * -5 + -4] + 8) + 8) = lVar25;
  *(long *)(pauVar2[uVar20 * -5 + -3] + 8) = param_5;
  *(ulong *)((long)(pauVar2[uVar20 * -5 + -3] + 8) + 8) = local_f8;
  *(ulong *)(pauVar2[uVar20 * -5 + -2] + 8) = uVar27;
  *(ulong *)((long)(pauVar2[uVar20 * -5 + -2] + 8) + 8) = local_f8;
  *(long *)(pauVar2[uVar20 * -5 + -1] + 8) = lVar17;
LAB_004dac2c:
  uVar27 = *(ulong *)(param_1 + 0xc0);
  if (uVar27 < 0x801) {
    return;
  }
  local_e0 = *(long *)(param_1 + 0xb8);
  uVar30 = *(undefined8 *)(param_1 + 200);
  uVar5 = *(undefined8 *)(param_1 + 0xd0);
LAB_004dac8d:
  auVar33 = *pauVar2;
  uVar24 = (ushort)((ushort)(SUB161(auVar33 >> 7,0) & 1) |
                    (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1 |
                    (ushort)(SUB161(auVar33 >> 0x17,0) & 1) << 2 |
                    (ushort)(SUB161(auVar33 >> 0x1f,0) & 1) << 3 |
                    (ushort)(SUB161(auVar33 >> 0x27,0) & 1) << 4 |
                    (ushort)(SUB161(auVar33 >> 0x2f,0) & 1) << 5 |
                    (ushort)(SUB161(auVar33 >> 0x37,0) & 1) << 6 |
                    (ushort)(SUB161(auVar33 >> 0x3f,0) & 1) << 7 |
                    (ushort)(SUB161(auVar33 >> 0x47,0) & 1) << 8 |
                    (ushort)(SUB161(auVar33 >> 0x4f,0) & 1) << 9 |
                    (ushort)(SUB161(auVar33 >> 0x57,0) & 1) << 10 |
                    (ushort)(SUB161(auVar33 >> 0x5f,0) & 1) << 0xb |
                    (ushort)(SUB161(auVar33 >> 0x67,0) & 1) << 0xc |
                    (ushort)(SUB161(auVar33 >> 0x6f,0) & 1) << 0xd |
                    (ushort)(SUB161(auVar33 >> 0x77,0) & 1) << 0xe |
                   (ushort)(byte)(auVar33[0xf] >> 7) << 0xf) ^ 0xffff;
  pauVar21 = pauVar2 + 1;
  pauVar22 = pauVar2;
  if (uVar24 == 0) {
    do {
      auVar33 = *pauVar21;
      pauVar22 = pauVar22 + -0x50;
      pauVar21 = pauVar21 + 1;
      uVar24 = (ushort)((ushort)(SUB161(auVar33 >> 7,0) & 1) |
                        (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1 |
                        (ushort)(SUB161(auVar33 >> 0x17,0) & 1) << 2 |
                        (ushort)(SUB161(auVar33 >> 0x1f,0) & 1) << 3 |
                        (ushort)(SUB161(auVar33 >> 0x27,0) & 1) << 4 |
                        (ushort)(SUB161(auVar33 >> 0x2f,0) & 1) << 5 |
                        (ushort)(SUB161(auVar33 >> 0x37,0) & 1) << 6 |
                        (ushort)(SUB161(auVar33 >> 0x3f,0) & 1) << 7 |
                        (ushort)(SUB161(auVar33 >> 0x47,0) & 1) << 8 |
                        (ushort)(SUB161(auVar33 >> 0x4f,0) & 1) << 9 |
                        (ushort)(SUB161(auVar33 >> 0x57,0) & 1) << 10 |
                        (ushort)(SUB161(auVar33 >> 0x5f,0) & 1) << 0xb |
                        (ushort)(SUB161(auVar33 >> 0x67,0) & 1) << 0xc |
                        (ushort)(SUB161(auVar33 >> 0x6f,0) & 1) << 0xd |
                        (ushort)(SUB161(auVar33 >> 0x77,0) & 1) << 0xe |
                       (ushort)(byte)(auVar33[0xf] >> 7) << 0xf) ^ 0xffff;
    } while (uVar24 == 0);
  }
  uVar16 = 0;
  for (uVar12 = uVar24; (uVar12 & 1) == 0; uVar12 = uVar12 >> 1 | 0x80000000) {
    uVar16 = uVar16 + 1;
  }
  uVar24 = uVar24 - 1 & uVar24;
  pauVar26 = pauVar22 + (ulong)uVar16 * -5 + -5;
  uVar18 = *(ulong *)(pauVar22[(ulong)uVar16 * -5 + -1] + 8);
  uVar20 = uVar27;
  do {
    uVar20 = uVar20 - 1;
    if ((short)uVar24 == 0) {
      if (uVar20 == 0) break;
      do {
        auVar33 = *pauVar21;
        pauVar22 = pauVar22 + -0x50;
        pauVar21 = pauVar21 + 1;
        uVar24 = (ushort)((ushort)(SUB161(auVar33 >> 7,0) & 1) |
                          (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1 |
                          (ushort)(SUB161(auVar33 >> 0x17,0) & 1) << 2 |
                          (ushort)(SUB161(auVar33 >> 0x1f,0) & 1) << 3 |
                          (ushort)(SUB161(auVar33 >> 0x27,0) & 1) << 4 |
                          (ushort)(SUB161(auVar33 >> 0x2f,0) & 1) << 5 |
                          (ushort)(SUB161(auVar33 >> 0x37,0) & 1) << 6 |
                          (ushort)(SUB161(auVar33 >> 0x3f,0) & 1) << 7 |
                          (ushort)(SUB161(auVar33 >> 0x47,0) & 1) << 8 |
                          (ushort)(SUB161(auVar33 >> 0x4f,0) & 1) << 9 |
                          (ushort)(SUB161(auVar33 >> 0x57,0) & 1) << 10 |
                          (ushort)(SUB161(auVar33 >> 0x5f,0) & 1) << 0xb |
                          (ushort)(SUB161(auVar33 >> 0x67,0) & 1) << 0xc |
                          (ushort)(SUB161(auVar33 >> 0x6f,0) & 1) << 0xd |
                          (ushort)(SUB161(auVar33 >> 0x77,0) & 1) << 0xe |
                         (ushort)(byte)(auVar33[0xf] >> 7) << 0xf) ^ 0xffff;
      } while (uVar24 == 0);
    }
    uVar16 = 0;
    for (uVar12 = uVar24; (uVar12 & 1) == 0; uVar12 = uVar12 >> 1 | 0x80000000) {
      uVar16 = uVar16 + 1;
    }
    uVar24 = uVar24 - 1 & uVar24;
    uVar6 = *(ulong *)(pauVar22[(ulong)uVar16 * -5 + -1] + 8);
    uVar29 = uVar18;
    if (uVar6 <= uVar18) {
      uVar29 = uVar6;
    }
    if (uVar6 < uVar18) {
      pauVar26 = pauVar22 + (ulong)uVar16 * -5 + -5;
    }
    uVar18 = uVar29;
  } while( true );
  if (pauVar26 == (undefined1 (*) [16])0x0) {
    return;
  }
  local_f8 = *(ulong *)pauVar26[1];
  if (local_f8 == 0) {
    lVar17 = 1;
  }
  else {
    uVar7 = *(undefined8 *)(*pauVar26 + 8);
    lVar17 = (*(code *)PTR_malloc_00713ae0)(local_f8);
    if (lVar17 == 0) {
LAB_004db032:
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,local_f8);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar17,uVar7,local_f8);
  }
  uVar18 = FUN_0032ced0(uVar30,uVar5,lVar17,local_f8);
  bVar28 = (byte)(uVar18 >> 0x39);
  auVar33 = ZEXT216(CONCAT11(bVar28,bVar28));
  auVar33 = pshuflw(auVar33,auVar33,0);
  lVar19 = 0;
  do {
    uVar18 = uVar18 & uVar3;
    auVar37 = *(undefined1 (*) [16])(*pauVar2 + uVar18);
    auVar36[0] = -(auVar37[0] == auVar33[0]);
    auVar36[1] = -(auVar37[1] == auVar33[1]);
    auVar36[2] = -(auVar37[2] == auVar33[2]);
    auVar36[3] = -(auVar37[3] == auVar33[3]);
    auVar36[4] = -(auVar37[4] == auVar33[4]);
    auVar36[5] = -(auVar37[5] == auVar33[5]);
    auVar36[6] = -(auVar37[6] == auVar33[6]);
    auVar36[7] = -(auVar37[7] == auVar33[7]);
    auVar36[8] = -(auVar37[8] == auVar33[0]);
    auVar36[9] = -(auVar37[9] == auVar33[1]);
    auVar36[10] = -(auVar37[10] == auVar33[2]);
    auVar36[0xb] = -(auVar37[0xb] == auVar33[3]);
    auVar36[0xc] = -(auVar37[0xc] == auVar33[4]);
    auVar36[0xd] = -(auVar37[0xd] == auVar33[5]);
    auVar36[0xe] = -(auVar37[0xe] == auVar33[6]);
    auVar36[0xf] = -(auVar37[0xf] == auVar33[7]);
    uVar14 = (ushort)(SUB161(auVar36 >> 7,0) & 1) | (ushort)(SUB161(auVar36 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar36 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar36 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar36 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar36 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar36 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar36 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar36 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar36 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar36 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar36 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar36 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar36 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar36 >> 0x77,0) & 1) << 0xe | (ushort)(auVar36[0xf] >> 7) << 0xf;
    uVar24 = (uint)uVar14;
    if (uVar14 != 0) {
LAB_004dae1c:
      uVar16 = 0;
      for (uVar12 = uVar24; (uVar12 & 1) == 0; uVar12 = uVar12 >> 1 | 0x80000000) {
        uVar16 = uVar16 + 1;
      }
      uVar20 = uVar16 + uVar18 & uVar3;
      if ((local_f8 != *(ulong *)pauVar2[uVar20 * -5 + -4]) ||
         (iVar15 = (*(code *)PTR_bcmp_00713b08)
                             (lVar17,*(undefined8 *)(pauVar2[uVar20 * -5 + -5] + 8),local_f8),
         iVar15 != 0)) break;
      lVar19 = ((long)(uVar20 * 0x50) >> 4) * -0x3333333333333333;
      uVar18 = lVar19 - 0x10U & uVar3;
      pcVar1 = *pauVar2 + uVar18;
      auVar33[0] = -(*pcVar1 == -1);
      auVar33[1] = -(pcVar1[1] == -1);
      auVar33[2] = -(pcVar1[2] == -1);
      auVar33[3] = -(pcVar1[3] == -1);
      auVar33[4] = -(pcVar1[4] == -1);
      auVar33[5] = -(pcVar1[5] == -1);
      auVar33[6] = -(pcVar1[6] == -1);
      auVar33[7] = -(pcVar1[7] == -1);
      auVar33[8] = -(pcVar1[8] == -1);
      auVar33[9] = -(pcVar1[9] == -1);
      auVar33[10] = -(pcVar1[10] == -1);
      auVar33[0xb] = -(pcVar1[0xb] == -1);
      auVar33[0xc] = -(pcVar1[0xc] == -1);
      auVar33[0xd] = -(pcVar1[0xd] == -1);
      auVar33[0xe] = -(pcVar1[0xe] == -1);
      auVar33[0xf] = -(pcVar1[0xf] == -1);
      uVar10 = (ushort)(SUB161(auVar33 >> 7,0) & 1) | (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar33 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar33 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar33 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar33 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar33 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar33 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar33 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar33 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar33 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar33 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar33 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar33 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar33 >> 0x77,0) & 1) << 0xe | (ushort)(auVar33[0xf] >> 7) << 0xf;
      pcVar1 = (char *)((long)pauVar2 + lVar19);
      auVar37[0] = -(*pcVar1 == -1);
      auVar37[1] = -(pcVar1[1] == -1);
      auVar37[2] = -(pcVar1[2] == -1);
      auVar37[3] = -(pcVar1[3] == -1);
      auVar37[4] = -(pcVar1[4] == -1);
      auVar37[5] = -(pcVar1[5] == -1);
      auVar37[6] = -(pcVar1[6] == -1);
      auVar37[7] = -(pcVar1[7] == -1);
      auVar37[8] = -(pcVar1[8] == -1);
      auVar37[9] = -(pcVar1[9] == -1);
      auVar37[10] = -(pcVar1[10] == -1);
      auVar37[0xb] = -(pcVar1[0xb] == -1);
      auVar37[0xc] = -(pcVar1[0xc] == -1);
      auVar37[0xd] = -(pcVar1[0xd] == -1);
      auVar37[0xe] = -(pcVar1[0xe] == -1);
      auVar37[0xf] = -(pcVar1[0xf] == -1);
      uVar14 = 0xf;
      if (uVar10 != 0) {
        for (; uVar10 >> uVar14 == 0; uVar14 = uVar14 - 1) {
        }
      }
      sVar11 = 0;
      for (uVar24 = (ushort)((ushort)(SUB161(auVar37 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar37 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar37 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar37 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar37 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar37 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar37 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar37 >> 0x3f,0) & 1) << 7 |
                             (ushort)(SUB161(auVar37 >> 0x47,0) & 1) << 8 |
                             (ushort)(SUB161(auVar37 >> 0x4f,0) & 1) << 9 |
                             (ushort)(SUB161(auVar37 >> 0x57,0) & 1) << 10 |
                             (ushort)(SUB161(auVar37 >> 0x5f,0) & 1) << 0xb |
                             (ushort)(SUB161(auVar37 >> 0x67,0) & 1) << 0xc |
                             (ushort)(SUB161(auVar37 >> 0x6f,0) & 1) << 0xd |
                             (ushort)(SUB161(auVar37 >> 0x77,0) & 1) << 0xe |
                            (ushort)(auVar37[0xf] >> 7) << 0xf) | 0x10000; (uVar24 & 1) == 0;
          uVar24 = uVar24 >> 1 | 0x80000000) {
        sVar11 = sVar11 + 1;
      }
      uVar23 = 0x80;
      if ((ushort)(sVar11 + (uVar14 ^ 0xf)) < 0x10) {
        local_e0 = local_e0 + 1;
        *(long *)(param_1 + 0xb8) = local_e0;
        uVar23 = 0xff;
      }
      *(undefined1 *)((long)pauVar2 + lVar19) = uVar23;
      pauVar2[1][uVar18] = uVar23;
      uVar27 = uVar27 - 1;
      *(ulong *)(param_1 + 0xc0) = uVar27;
      if (*(long *)pauVar2[uVar20 * -5 + -5] != -1) {
        lVar19 = *(long *)(pauVar2[uVar20 * -5 + -4] + 8);
        uVar7 = *(undefined8 *)pauVar2[uVar20 * -5 + -3];
        lVar25 = *(long *)pauVar2[uVar20 * -5 + -2];
        uVar8 = *(undefined8 *)(pauVar2[uVar20 * -5 + -2] + 8);
        if (*(long *)pauVar2[uVar20 * -5 + -5] != 0) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)(pauVar2[uVar20 * -5 + -5] + 8));
        }
        if (lVar19 != -1) {
          if (lVar19 != 0) {
            (*(code *)PTR_free_00713af8)(uVar7);
          }
          if (0 < lVar25) {
            (*(code *)PTR_free_00713af8)(uVar8);
          }
        }
      }
      goto LAB_004dafda;
    }
LAB_004dae80:
    auVar38[0] = -(auVar37[0] == -1);
    auVar38[1] = -(auVar37[1] == -1);
    auVar38[2] = -(auVar37[2] == -1);
    auVar38[3] = -(auVar37[3] == -1);
    auVar38[4] = -(auVar37[4] == -1);
    auVar38[5] = -(auVar37[5] == -1);
    auVar38[6] = -(auVar37[6] == -1);
    auVar38[7] = -(auVar37[7] == -1);
    auVar38[8] = -(auVar37[8] == -1);
    auVar38[9] = -(auVar37[9] == -1);
    auVar38[10] = -(auVar37[10] == -1);
    auVar38[0xb] = -(auVar37[0xb] == -1);
    auVar38[0xc] = -(auVar37[0xc] == -1);
    auVar38[0xd] = -(auVar37[0xd] == -1);
    auVar38[0xe] = -(auVar37[0xe] == -1);
    auVar38[0xf] = -(auVar37[0xf] == -1);
    if ((((((((((((((((SUB161(auVar38 >> 7,0) & 1) != 0 || (SUB161(auVar38 >> 0xf,0) & 1) != 0) ||
                    (SUB161(auVar38 >> 0x17,0) & 1) != 0) || (SUB161(auVar38 >> 0x1f,0) & 1) != 0)
                  || (SUB161(auVar38 >> 0x27,0) & 1) != 0) || (SUB161(auVar38 >> 0x2f,0) & 1) != 0)
                || (SUB161(auVar38 >> 0x37,0) & 1) != 0) || (SUB161(auVar38 >> 0x3f,0) & 1) != 0) ||
              (SUB161(auVar38 >> 0x47,0) & 1) != 0) || (SUB161(auVar38 >> 0x4f,0) & 1) != 0) ||
            (SUB161(auVar38 >> 0x57,0) & 1) != 0) || (SUB161(auVar38 >> 0x5f,0) & 1) != 0) ||
          (SUB161(auVar38 >> 0x67,0) & 1) != 0) || (SUB161(auVar38 >> 0x6f,0) & 1) != 0) ||
        (SUB161(auVar38 >> 0x77,0) & 1) != 0) || auVar38[0xf] < '\0') goto LAB_004dafda;
    uVar18 = uVar18 + lVar19 + 0x10;
    lVar19 = lVar19 + 0x10;
  } while( true );
  uVar14 = (ushort)(uVar24 - 1) & (ushort)uVar24;
  uVar24 = CONCAT22((short)(uVar24 - 1 >> 0x10),uVar14);
  if (uVar14 == 0) goto LAB_004dae80;
  goto LAB_004dae1c;
LAB_004dafda:
  if (local_f8 != 0) {
    (*(code *)PTR_free_00713af8)(lVar17);
  }
  if (uVar27 < 0x801) {
    return;
  }
  goto LAB_004dac8d;
}

