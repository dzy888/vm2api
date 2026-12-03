// FUN_0021ecc0

long FUN_0021ecc0(long *param_1,undefined8 param_2,long param_3)

{
  undefined1 auVar1 [16];
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  undefined *puVar5;
  ushort uVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  byte bVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  
  if (param_1[3] == 0) {
    return 0;
  }
  uVar8 = FUN_0032ced0(param_1[4],param_1[5],param_2,param_3);
  puVar5 = PTR_bcmp_00713b08;
  lVar9 = *param_1;
  uVar2 = param_1[1];
  bVar13 = (byte)(uVar8 >> 0x39);
  auVar14 = ZEXT216(CONCAT11(bVar13,bVar13));
  auVar14 = pshuflw(auVar14,auVar14,0);
  lVar11 = 0;
  while( true ) {
    uVar8 = uVar8 & uVar2;
    auVar1 = *(undefined1 (*) [16])(lVar9 + uVar8);
    auVar15[0] = -(auVar1[0] == auVar14[0]);
    auVar15[1] = -(auVar1[1] == auVar14[1]);
    auVar15[2] = -(auVar1[2] == auVar14[2]);
    auVar15[3] = -(auVar1[3] == auVar14[3]);
    auVar15[4] = -(auVar1[4] == auVar14[4]);
    auVar15[5] = -(auVar1[5] == auVar14[5]);
    auVar15[6] = -(auVar1[6] == auVar14[6]);
    auVar15[7] = -(auVar1[7] == auVar14[7]);
    auVar15[8] = -(auVar1[8] == auVar14[0]);
    auVar15[9] = -(auVar1[9] == auVar14[1]);
    auVar15[10] = -(auVar1[10] == auVar14[2]);
    auVar15[0xb] = -(auVar1[0xb] == auVar14[3]);
    auVar15[0xc] = -(auVar1[0xc] == auVar14[4]);
    auVar15[0xd] = -(auVar1[0xd] == auVar14[5]);
    auVar15[0xe] = -(auVar1[0xe] == auVar14[6]);
    auVar15[0xf] = -(auVar1[0xf] == auVar14[7]);
    uVar6 = (ushort)(SUB161(auVar15 >> 7,0) & 1) | (ushort)(SUB161(auVar15 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar15 >> 0x17,0) & 1) << 2 |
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
            (ushort)(SUB161(auVar15 >> 0x77,0) & 1) << 0xe | (ushort)(auVar15[0xf] >> 7) << 0xf;
    uVar12 = (uint)uVar6;
    if (uVar6 != 0) {
      do {
        uVar3 = 0;
        for (uVar4 = uVar12; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1 | 0x80000000) {
          uVar3 = uVar3 + 1;
        }
        lVar10 = (uVar3 + uVar8 & uVar2) * -0xa8;
        if (param_3 == *(long *)(lVar9 + -0x98 + lVar10)) {
          lVar10 = lVar10 + lVar9;
          iVar7 = (*(code *)puVar5)(param_2,*(undefined8 *)(lVar10 + -0xa0),param_3);
          if (iVar7 == 0) goto LAB_0021edf1;
        }
        uVar6 = (ushort)(uVar12 - 1) & (ushort)uVar12;
        uVar12 = CONCAT22((short)(uVar12 - 1 >> 0x10),uVar6);
      } while (uVar6 != 0);
    }
    auVar16[0] = -(auVar1[0] == -1);
    auVar16[1] = -(auVar1[1] == -1);
    auVar16[2] = -(auVar1[2] == -1);
    auVar16[3] = -(auVar1[3] == -1);
    auVar16[4] = -(auVar1[4] == -1);
    auVar16[5] = -(auVar1[5] == -1);
    auVar16[6] = -(auVar1[6] == -1);
    auVar16[7] = -(auVar1[7] == -1);
    auVar16[8] = -(auVar1[8] == -1);
    auVar16[9] = -(auVar1[9] == -1);
    auVar16[10] = -(auVar1[10] == -1);
    auVar16[0xb] = -(auVar1[0xb] == -1);
    auVar16[0xc] = -(auVar1[0xc] == -1);
    auVar16[0xd] = -(auVar1[0xd] == -1);
    auVar16[0xe] = -(auVar1[0xe] == -1);
    auVar16[0xf] = -(auVar1[0xf] == -1);
    if ((((((((((((((((SUB161(auVar16 >> 7,0) & 1) != 0 || (SUB161(auVar16 >> 0xf,0) & 1) != 0) ||
                    (SUB161(auVar16 >> 0x17,0) & 1) != 0) || (SUB161(auVar16 >> 0x1f,0) & 1) != 0)
                  || (SUB161(auVar16 >> 0x27,0) & 1) != 0) || (SUB161(auVar16 >> 0x2f,0) & 1) != 0)
                || (SUB161(auVar16 >> 0x37,0) & 1) != 0) || (SUB161(auVar16 >> 0x3f,0) & 1) != 0) ||
              (SUB161(auVar16 >> 0x47,0) & 1) != 0) || (SUB161(auVar16 >> 0x4f,0) & 1) != 0) ||
            (SUB161(auVar16 >> 0x57,0) & 1) != 0) || (SUB161(auVar16 >> 0x5f,0) & 1) != 0) ||
          (SUB161(auVar16 >> 0x67,0) & 1) != 0) || (SUB161(auVar16 >> 0x6f,0) & 1) != 0) ||
        (SUB161(auVar16 >> 0x77,0) & 1) != 0) || auVar16[0xf] < '\0') break;
    uVar8 = uVar8 + lVar11 + 0x10;
    lVar11 = lVar11 + 0x10;
  }
  lVar10 = 0;
LAB_0021edf1:
  lVar9 = lVar10 + -0x90;
  if (lVar10 == 0) {
    lVar9 = 0;
  }
  return lVar9;
}

