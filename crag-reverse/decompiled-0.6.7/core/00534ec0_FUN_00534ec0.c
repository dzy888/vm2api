// FUN_00534ec0

void FUN_00534ec0(long *param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  byte bVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  long local_200;
  long local_1f8;
  long local_1f0;
  undefined1 local_1e8 [16];
  undefined1 local_1d8 [16];
  undefined1 local_1c0 [8];
  undefined8 local_1b8;
  long local_1b0;
  undefined4 local_118;
  long local_f8 [25];
  
  if (param_3 != 0) {
    lVar8 = param_3 * 200 + param_2;
    do {
      if (param_1[6] != 0) {
        uVar1 = *(undefined8 *)(param_2 + 8);
        lVar2 = *(long *)(param_2 + 0x10);
        uVar10 = FUN_0032ced0(param_1[7],param_1[8],uVar1,lVar2);
        lVar11 = param_1[3];
        uVar3 = param_1[4];
        bVar14 = (byte)(uVar10 >> 0x39);
        auVar16 = ZEXT216(CONCAT11(bVar14,bVar14));
        auVar17 = pshuflw(auVar16,auVar16,0);
        auVar16._0_8_ = auVar17._0_8_;
        auVar16._8_4_ = auVar17._0_4_;
        auVar16._12_4_ = auVar17._4_4_;
        lVar12 = 0;
        while( true ) {
          uVar10 = uVar10 & uVar3;
          auVar17 = *(undefined1 (*) [16])(lVar11 + uVar10);
          auVar15[0] = -(auVar17[0] == auVar16[0]);
          auVar15[1] = -(auVar17[1] == auVar16[1]);
          auVar15[2] = -(auVar17[2] == auVar16[2]);
          auVar15[3] = -(auVar17[3] == auVar16[3]);
          auVar15[4] = -(auVar17[4] == auVar16[4]);
          auVar15[5] = -(auVar17[5] == auVar16[5]);
          auVar15[6] = -(auVar17[6] == auVar16[6]);
          auVar15[7] = -(auVar17[7] == auVar16[7]);
          auVar15[8] = -(auVar17[8] == auVar16[8]);
          auVar15[9] = -(auVar17[9] == auVar16[9]);
          auVar15[10] = -(auVar17[10] == auVar16[10]);
          auVar15[0xb] = -(auVar17[0xb] == auVar16[0xb]);
          auVar15[0xc] = -(auVar17[0xc] == auVar16[0xc]);
          auVar15[0xd] = -(auVar17[0xd] == auVar16[0xd]);
          auVar15[0xe] = -(auVar17[0xe] == auVar16[0xe]);
          auVar15[0xf] = -(auVar17[0xf] == auVar16[0xf]);
          uVar6 = (ushort)(SUB161(auVar15 >> 7,0) & 1) | (ushort)(SUB161(auVar15 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar15 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar15 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar15 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar15 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar15 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar15 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar15 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar15 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar15 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar15 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar15 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar15 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar15 >> 0x77,0) & 1) << 0xe |
                  (ushort)(auVar15[0xf] >> 7) << 0xf;
          uVar13 = (uint)uVar6;
          if (uVar6 != 0) {
            local_1e8 = auVar17;
            local_1d8 = auVar16;
            do {
              uVar4 = 0;
              for (uVar5 = uVar13; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
                uVar4 = uVar4 + 1;
              }
              lVar9 = (uVar4 + uVar10 & uVar3) * -0xe0;
              if ((lVar2 == *(long *)(lVar11 + -0xd0 + lVar9)) &&
                 (iVar7 = (*(code *)PTR_bcmp_00713b08)
                                    (uVar1,*(undefined8 *)(lVar9 + lVar11 + -0xd8),lVar2),
                 iVar7 == 0)) goto LAB_00535115;
              uVar6 = (ushort)(uVar13 - 1) & (ushort)uVar13;
              uVar13 = CONCAT22((short)(uVar13 - 1 >> 0x10),uVar6);
              auVar16 = local_1d8;
              auVar17 = local_1e8;
            } while (uVar6 != 0);
          }
          auVar18[0] = -(auVar17[0] == -1);
          auVar18[1] = -(auVar17[1] == -1);
          auVar18[2] = -(auVar17[2] == -1);
          auVar18[3] = -(auVar17[3] == -1);
          auVar18[4] = -(auVar17[4] == -1);
          auVar18[5] = -(auVar17[5] == -1);
          auVar18[6] = -(auVar17[6] == -1);
          auVar18[7] = -(auVar17[7] == -1);
          auVar18[8] = -(auVar17[8] == -1);
          auVar18[9] = -(auVar17[9] == -1);
          auVar18[10] = -(auVar17[10] == -1);
          auVar18[0xb] = -(auVar17[0xb] == -1);
          auVar18[0xc] = -(auVar17[0xc] == -1);
          auVar18[0xd] = -(auVar17[0xd] == -1);
          auVar18[0xe] = -(auVar17[0xe] == -1);
          auVar18[0xf] = -(auVar17[0xf] == -1);
          if ((((((((((((((((SUB161(auVar18 >> 7,0) & 1) != 0 || (SUB161(auVar18 >> 0xf,0) & 1) != 0
                           ) || (SUB161(auVar18 >> 0x17,0) & 1) != 0) ||
                         (SUB161(auVar18 >> 0x1f,0) & 1) != 0) ||
                        (SUB161(auVar18 >> 0x27,0) & 1) != 0) ||
                       (SUB161(auVar18 >> 0x2f,0) & 1) != 0) || (SUB161(auVar18 >> 0x37,0) & 1) != 0
                      ) || (SUB161(auVar18 >> 0x3f,0) & 1) != 0) ||
                    (SUB161(auVar18 >> 0x47,0) & 1) != 0) || (SUB161(auVar18 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar18 >> 0x57,0) & 1) != 0) || (SUB161(auVar18 >> 0x5f,0) & 1) != 0)
                || (SUB161(auVar18 >> 0x67,0) & 1) != 0) || (SUB161(auVar18 >> 0x6f,0) & 1) != 0) ||
              (SUB161(auVar18 >> 0x77,0) & 1) != 0) || auVar18[0xf] < '\0') break;
          uVar10 = uVar10 + lVar12 + 0x10;
          lVar12 = lVar12 + 0x10;
        }
      }
      FUN_00648a60(local_1c0,param_2);
      lVar2 = local_1b0;
      uVar1 = local_1b8;
      local_118 = 0;
      if (local_1b0 == 0) {
        lVar12 = 1;
        lVar11 = param_1[2];
        if (lVar11 == *param_1) {
LAB_0053507e:
                    /* try { // try from 0053507e to 00535085 has its CatchHandler @ 0053514f */
          FUN_006b2570(param_1);
        }
      }
      else {
        lVar12 = (*(code *)PTR_malloc_00713ae0)(local_1b0);
        if (lVar12 == 0) goto LAB_00535140;
        (*(code *)PTR_memcpy_00713ae8)(lVar12,uVar1,lVar2);
        lVar11 = param_1[2];
        if (lVar11 == *param_1) goto LAB_0053507e;
      }
      lVar9 = param_1[1];
      *(long *)(lVar9 + lVar11 * 0x18) = lVar2;
      *(long *)(lVar9 + 8 + lVar11 * 0x18) = lVar12;
      *(long *)(lVar9 + 0x10 + lVar11 * 0x18) = lVar2;
      param_1[2] = lVar11 + 1;
      if (lVar2 == 0) {
        lVar11 = 1;
      }
      else {
        lVar11 = (*(code *)PTR_malloc_00713ae0)(lVar2);
        if (lVar11 == 0) {
LAB_00535140:
                    /* try { // try from 00535140 to 0053514c has its CatchHandler @ 00535172 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar2);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar11,uVar1,lVar2);
      }
      local_200 = lVar2;
      local_1f0 = lVar2;
      local_1f8 = lVar11;
      FUN_004caa00(local_f8,param_1 + 3,&local_200,local_1c0);
      if (local_f8[0] != -1) {
        FUN_00280f50(local_f8);
      }
LAB_00535115:
      param_2 = param_2 + 200;
    } while (param_2 != lVar8);
  }
  FUN_00532ab0(param_1);
  return;
}

