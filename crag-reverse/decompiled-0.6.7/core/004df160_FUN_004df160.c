// FUN_004df160

void FUN_004df160(long *param_1,long *param_2,undefined8 param_3,long param_4,undefined8 *param_5)

{
  undefined1 auVar1 [16];
  undefined1 (*pauVar2) [16];
  ulong uVar3;
  long *plVar4;
  code *pcVar5;
  uint uVar6;
  undefined *puVar7;
  char cVar8;
  ushort uVar9;
  int iVar10;
  uint uVar11;
  long *plVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  byte bVar16;
  undefined8 uVar17;
  long lVar18;
  uint uVar19;
  bool bVar20;
  byte bVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  byte local_ac;
  long local_a8;
  ulong local_88;
  
  LOCK();
  bVar20 = (int)param_2[2] == 0;
  if (bVar20) {
    *(int *)(param_2 + 2) = 1;
  }
  UNLOCK();
  if (bVar20) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_004df504;
LAB_004df1a0:
    local_ac = 0;
  }
  else {
    FUN_00694de0(param_2 + 2);
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_004df1a0;
LAB_004df504:
    local_ac = FUN_00694c00();
    local_ac = local_ac ^ 1;
  }
  if (param_4 < 0) {
    uVar17 = 0;
LAB_004df1c1:
                    /* try { // try from 004df1c1 to 004df1c8 has its CatchHandler @ 004df5f6 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(uVar17,param_4);
  }
  if (param_4 == 0) {
    local_a8 = 1;
    plVar12 = (long *)*param_5;
    LOCK();
    lVar18 = *plVar12;
    *plVar12 = *plVar12 + 1;
    UNLOCK();
    if (*plVar12 != 0 && SCARRY8(lVar18,1) == *plVar12 < 0) {
LAB_004df238:
      uVar13 = FUN_0032ced0(param_2[7],param_2[8],local_a8,param_4);
      if (param_2[5] == 0) {
                    /* try { // try from 004df526 to 004df531 has its CatchHandler @ 004df5ba */
        FUN_00220db0(param_2 + 3,param_2 + 7);
      }
      puVar7 = PTR_bcmp_00713b08;
      pauVar2 = (undefined1 (*) [16])param_2[3];
      uVar3 = param_2[4];
      bVar16 = (byte)(uVar13 >> 0x38);
      bVar21 = bVar16 >> 1;
      auVar22 = ZEXT216(CONCAT11(bVar21,bVar21));
      auVar22 = pshuflw(auVar22,auVar22,0);
      bVar20 = false;
      lVar18 = 0;
      do {
        uVar13 = uVar13 & uVar3;
        auVar1 = *(undefined1 (*) [16])(*pauVar2 + uVar13);
        auVar23[0] = -(auVar1[0] == auVar22[0]);
        auVar23[1] = -(auVar1[1] == auVar22[1]);
        auVar23[2] = -(auVar1[2] == auVar22[2]);
        auVar23[3] = -(auVar1[3] == auVar22[3]);
        auVar23[4] = -(auVar1[4] == auVar22[4]);
        auVar23[5] = -(auVar1[5] == auVar22[5]);
        auVar23[6] = -(auVar1[6] == auVar22[6]);
        auVar23[7] = -(auVar1[7] == auVar22[7]);
        auVar23[8] = -(auVar1[8] == auVar22[0]);
        auVar23[9] = -(auVar1[9] == auVar22[1]);
        auVar23[10] = -(auVar1[10] == auVar22[2]);
        auVar23[0xb] = -(auVar1[0xb] == auVar22[3]);
        auVar23[0xc] = -(auVar1[0xc] == auVar22[4]);
        auVar23[0xd] = -(auVar1[0xd] == auVar22[5]);
        bVar21 = auVar1[0xf];
        auVar23[0xe] = -(auVar1[0xe] == auVar22[6]);
        auVar23[0xf] = -(bVar21 == auVar22[7]);
        uVar9 = (ushort)(SUB161(auVar23 >> 7,0) & 1) | (ushort)(SUB161(auVar23 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar23 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar23 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar23 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar23 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar23 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar23 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar23 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar23 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar23 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar23 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar23 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar23 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar23 >> 0x77,0) & 1) << 0xe | (ushort)(auVar23[0xf] >> 7) << 0xf;
        uVar19 = (uint)uVar9;
        if (uVar9 != 0) {
          do {
            uVar11 = 0;
            for (uVar6 = uVar19; (uVar6 & 1) == 0; uVar6 = uVar6 >> 1 | 0x80000000) {
              uVar11 = uVar11 + 1;
            }
            uVar14 = uVar11 + uVar13 & uVar3;
            if ((param_4 == *(long *)pauVar2[uVar14 * -2 + -1]) &&
               (iVar10 = (*(code *)puVar7)(local_a8,*(undefined8 *)(pauVar2[uVar14 * -2 + -2] + 8),
                                           param_4), iVar10 == 0)) {
              plVar4 = *(long **)(pauVar2[uVar14 * -2 + -1] + 8);
              *(long **)(pauVar2[uVar14 * -2 + -1] + 8) = plVar12;
              if (param_4 != 0) {
                (*(code *)PTR_free_00713af8)(local_a8);
              }
              LOCK();
              *plVar4 = *plVar4 + -1;
              UNLOCK();
              if (*plVar4 == 0) {
                    /* try { // try from 004df3c1 to 004df3c8 has its CatchHandler @ 004df5f6 */
                FUN_00554d00(plVar4);
              }
              if (local_ac == 0) goto LAB_004df454;
              goto LAB_004df464;
            }
            uVar9 = (ushort)(uVar19 - 1) & (ushort)uVar19;
            uVar19 = CONCAT22((short)(uVar19 - 1 >> 0x10),uVar9);
          } while (uVar9 != 0);
        }
        if (bVar20) {
LAB_004df35f:
          auVar24[0] = -(auVar1[0] == -1);
          auVar24[1] = -(auVar1[1] == -1);
          auVar24[2] = -(auVar1[2] == -1);
          auVar24[3] = -(auVar1[3] == -1);
          auVar24[4] = -(auVar1[4] == -1);
          auVar24[5] = -(auVar1[5] == -1);
          auVar24[6] = -(auVar1[6] == -1);
          auVar24[7] = -(auVar1[7] == 0xff);
          auVar24[8] = -(auVar1[8] == -1);
          auVar24[9] = -(auVar1[9] == -1);
          auVar24[10] = -(auVar1[10] == -1);
          auVar24[0xb] = -(auVar1[0xb] == -1);
          auVar24[0xc] = -(auVar1[0xc] == -1);
          auVar24[0xd] = -(auVar1[0xd] == -1);
          auVar24[0xe] = -(auVar1[0xe] == -1);
          auVar24[0xf] = -(bVar21 == 0xff);
          if ((((((((((((((((SUB161(auVar24 >> 7,0) & 1) != 0 || (SUB161(auVar24 >> 0xf,0) & 1) != 0
                           ) || (SUB161(auVar24 >> 0x17,0) & 1) != 0) ||
                         (SUB161(auVar24 >> 0x1f,0) & 1) != 0) ||
                        (SUB161(auVar24 >> 0x27,0) & 1) != 0) ||
                       (SUB161(auVar24 >> 0x2f,0) & 1) != 0) || (SUB161(auVar24 >> 0x37,0) & 1) != 0
                      ) || (SUB161(auVar24 >> 0x3f,0) & 1) != 0) ||
                    (SUB161(auVar24 >> 0x47,0) & 1) != 0) || (SUB161(auVar24 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar24 >> 0x57,0) & 1) != 0) || (SUB161(auVar24 >> 0x5f,0) & 1) != 0)
                || (SUB161(auVar24 >> 0x67,0) & 1) != 0) || (SUB161(auVar24 >> 0x6f,0) & 1) != 0) ||
              (SUB161(auVar24 >> 0x77,0) & 1) != 0) || auVar24[0xf] < '\0') goto LAB_004df3d9;
          bVar20 = true;
        }
        else {
          uVar9 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                  (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe | (ushort)(bVar21 >> 7) << 0xf;
          if (uVar9 != 0) {
            uVar19 = 0;
            for (uVar11 = (uint)uVar9; (uVar11 & 1) == 0; uVar11 = uVar11 >> 1 | 0x80000000) {
              uVar19 = uVar19 + 1;
            }
            local_88 = uVar19 + uVar13 & uVar3;
            goto LAB_004df35f;
          }
          bVar20 = false;
        }
        uVar13 = uVar13 + lVar18 + 0x10;
        lVar18 = lVar18 + 0x10;
      } while( true );
    }
  }
  else {
    local_a8 = (*(code *)PTR_malloc_00713ae0)(param_4);
    if (local_a8 == 0) {
      uVar17 = 1;
      goto LAB_004df1c1;
    }
    (*(code *)PTR_memcpy_00713ae8)(local_a8,param_3,param_4);
    plVar12 = (long *)*param_5;
    LOCK();
    lVar18 = *plVar12;
    *plVar12 = *plVar12 + 1;
    UNLOCK();
    if (*plVar12 != 0 && SCARRY8(lVar18,1) == *plVar12 < 0) goto LAB_004df238;
  }
LAB_004df56a:
                    /* WARNING: Does not return */
  pcVar5 = (code *)invalidInstructionException();
  (*pcVar5)();
LAB_004df3d9:
  bVar21 = (*pauVar2)[local_88];
  if (-1 < (char)bVar21) {
    auVar22 = *pauVar2;
    uVar19 = 0;
    for (uVar11 = (uint)(ushort)((ushort)(SUB161(auVar22 >> 7,0) & 1) |
                                 (ushort)(SUB161(auVar22 >> 0xf,0) & 1) << 1 |
                                 (ushort)(SUB161(auVar22 >> 0x17,0) & 1) << 2 |
                                 (ushort)(SUB161(auVar22 >> 0x1f,0) & 1) << 3 |
                                 (ushort)(SUB161(auVar22 >> 0x27,0) & 1) << 4 |
                                 (ushort)(SUB161(auVar22 >> 0x2f,0) & 1) << 5 |
                                 (ushort)(SUB161(auVar22 >> 0x37,0) & 1) << 6 |
                                 (ushort)(SUB161(auVar22 >> 0x3f,0) & 1) << 7 |
                                 (ushort)(SUB161(auVar22 >> 0x47,0) & 1) << 8 |
                                 (ushort)(SUB161(auVar22 >> 0x4f,0) & 1) << 9 |
                                 (ushort)(SUB161(auVar22 >> 0x57,0) & 1) << 10 |
                                 (ushort)(SUB161(auVar22 >> 0x5f,0) & 1) << 0xb |
                                 (ushort)(SUB161(auVar22 >> 0x67,0) & 1) << 0xc |
                                 (ushort)(SUB161(auVar22 >> 0x6f,0) & 1) << 0xd |
                                 (ushort)(SUB161(auVar22 >> 0x77,0) & 1) << 0xe |
                                (ushort)(byte)(auVar22[0xf] >> 7) << 0xf); (uVar11 & 1) == 0;
        uVar11 = uVar11 >> 1 | 0x80000000) {
      uVar19 = uVar19 + 1;
    }
    local_88 = (ulong)uVar19;
    bVar21 = (*pauVar2)[local_88];
  }
  bVar16 = bVar16 >> 1;
  (*pauVar2)[local_88] = bVar16;
  pauVar2[1][local_88 - 0x10 & uVar3] = bVar16;
  lVar18 = param_2[6] - DAT_00152fa8;
  param_2[5] = param_2[5] - (ulong)(bVar21 & 1);
  param_2[6] = lVar18;
  *(long *)pauVar2[local_88 * -2 + -2] = param_4;
  *(long *)(pauVar2[local_88 * -2 + -2] + 8) = local_a8;
  *(long *)pauVar2[local_88 * -2 + -1] = param_4;
  *(long **)(pauVar2[local_88 * -2 + -1] + 8) = plVar12;
  if (local_ac == 0) {
LAB_004df454:
    if (((DAT_00715f68 & 0x7fffffffffffffff) != 0) && (cVar8 = FUN_00694c00(), cVar8 == '\0')) {
      *(undefined1 *)((long)param_2 + 0x14) = 1;
    }
  }
LAB_004df464:
  plVar12 = param_2 + 2;
  LOCK();
  lVar18 = *plVar12;
  *(int *)plVar12 = 0;
  UNLOCK();
  if ((int)lVar18 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,plVar12,0x81,1);
  }
  if (param_4 == 0) {
    lVar15 = 1;
    LOCK();
    lVar18 = *param_2;
    *param_2 = *param_2 + 1;
    UNLOCK();
    if (*param_2 != 0 && SCARRY8(lVar18,1) == *param_2 < 0) goto LAB_004df4ac;
  }
  else {
    lVar15 = (*(code *)PTR_malloc_00713ae0)(param_4);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,param_4);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar15,param_3,param_4);
    LOCK();
    lVar18 = *param_2;
    *param_2 = *param_2 + 1;
    UNLOCK();
    if (*param_2 != 0 && SCARRY8(lVar18,1) == *param_2 < 0) {
LAB_004df4ac:
      *param_1 = param_4;
      param_1[1] = lVar15;
      param_1[2] = param_4;
      param_1[3] = (long)param_2;
      *(undefined1 *)(param_1 + 4) = 1;
      return;
    }
  }
  goto LAB_004df56a;
}

