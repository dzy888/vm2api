// FUN_0032ae70

undefined1  [16] FUN_0032ae70(ulong *param_1,long param_2)

{
  char *pcVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  uint uVar11;
  ushort uVar12;
  undefined8 uVar13;
  byte bVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  
  uVar9 = *param_1;
  uVar2 = param_1[1];
  if (uVar9 < uVar2) {
    uVar8 = uVar9;
    if (*(long *)(param_2 + 0xb8) == 0) {
      *param_1 = uVar9 + 1;
    }
    else {
      uVar3 = *(undefined8 *)(param_2 + 0xc0);
      uVar4 = *(undefined8 *)(param_2 + 200);
      uVar13 = 0;
LAB_0032af52:
      uVar9 = uVar8 + 1;
      *param_1 = uVar9;
      uVar7 = FUN_0032d540(uVar3,uVar4,uVar8);
      bVar14 = (byte)(uVar7 >> 0x39);
      auVar15 = ZEXT216(CONCAT11(bVar14,bVar14));
      auVar15 = pshuflw(auVar15,auVar15,0);
      lVar10 = 0;
      while( true ) {
        uVar7 = uVar7 & *(ulong *)(param_2 + 0xa8);
        pcVar1 = (char *)(*(long *)(param_2 + 0xa0) + uVar7);
        auVar17[0] = -(*pcVar1 == auVar15[0]);
        auVar17[1] = -(pcVar1[1] == auVar15[1]);
        auVar17[2] = -(pcVar1[2] == auVar15[2]);
        auVar17[3] = -(pcVar1[3] == auVar15[3]);
        auVar17[4] = -(pcVar1[4] == auVar15[4]);
        auVar17[5] = -(pcVar1[5] == auVar15[5]);
        auVar17[6] = -(pcVar1[6] == auVar15[6]);
        auVar17[7] = -(pcVar1[7] == auVar15[7]);
        auVar17[8] = -(pcVar1[8] == auVar15[0]);
        auVar17[9] = -(pcVar1[9] == auVar15[1]);
        auVar17[10] = -(pcVar1[10] == auVar15[2]);
        auVar17[0xb] = -(pcVar1[0xb] == auVar15[3]);
        auVar17[0xc] = -(pcVar1[0xc] == auVar15[4]);
        auVar17[0xd] = -(pcVar1[0xd] == auVar15[5]);
        auVar17[0xe] = -(pcVar1[0xe] == auVar15[6]);
        auVar17[0xf] = -(pcVar1[0xf] == auVar15[7]);
        uVar12 = (ushort)(SUB161(auVar17 >> 7,0) & 1) | (ushort)(SUB161(auVar17 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar17 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar17 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar17 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar17 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar17 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar17 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar17 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar17 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar17 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar17 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar17 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar17 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar17 >> 0x77,0) & 1) << 0xe | (ushort)(auVar17[0xf] >> 7) << 0xf
        ;
        uVar11 = (uint)uVar12;
        while (uVar12 != 0) {
          uVar5 = 0;
          for (uVar6 = uVar11; (uVar6 & 1) == 0; uVar6 = uVar6 >> 1 | 0x80000000) {
            uVar5 = uVar5 + 1;
          }
          if (uVar8 == *(ulong *)(*(long *)(param_2 + 0xa0) + -0xe0 +
                                 (uVar5 + uVar7 & *(ulong *)(param_2 + 0xa8)) * -0xe0)) {
            uVar8 = uVar9;
            if (uVar9 != uVar2) goto LAB_0032af52;
            goto LAB_0032afa7;
          }
          uVar12 = (ushort)(uVar11 - 1) & (ushort)uVar11;
          uVar11 = CONCAT22((short)(uVar11 - 1 >> 0x10),uVar12);
        }
        auVar16[0] = -(*pcVar1 == -1);
        auVar16[1] = -(pcVar1[1] == -1);
        auVar16[2] = -(pcVar1[2] == -1);
        auVar16[3] = -(pcVar1[3] == -1);
        auVar16[4] = -(pcVar1[4] == -1);
        auVar16[5] = -(pcVar1[5] == -1);
        auVar16[6] = -(pcVar1[6] == -1);
        auVar16[7] = -(pcVar1[7] == -1);
        auVar16[8] = -(pcVar1[8] == -1);
        auVar16[9] = -(pcVar1[9] == -1);
        auVar16[10] = -(pcVar1[10] == -1);
        auVar16[0xb] = -(pcVar1[0xb] == -1);
        auVar16[0xc] = -(pcVar1[0xc] == -1);
        auVar16[0xd] = -(pcVar1[0xd] == -1);
        auVar16[0xe] = -(pcVar1[0xe] == -1);
        auVar16[0xf] = -(pcVar1[0xf] == -1);
        if ((((((((((((((((SUB161(auVar16 >> 7,0) & 1) != 0 || (SUB161(auVar16 >> 0xf,0) & 1) != 0)
                        || (SUB161(auVar16 >> 0x17,0) & 1) != 0) ||
                       (SUB161(auVar16 >> 0x1f,0) & 1) != 0) || (SUB161(auVar16 >> 0x27,0) & 1) != 0
                      ) || (SUB161(auVar16 >> 0x2f,0) & 1) != 0) ||
                    (SUB161(auVar16 >> 0x37,0) & 1) != 0) || (SUB161(auVar16 >> 0x3f,0) & 1) != 0)
                  || (SUB161(auVar16 >> 0x47,0) & 1) != 0) || (SUB161(auVar16 >> 0x4f,0) & 1) != 0)
                || (SUB161(auVar16 >> 0x57,0) & 1) != 0) || (SUB161(auVar16 >> 0x5f,0) & 1) != 0) ||
              (SUB161(auVar16 >> 0x67,0) & 1) != 0) || (SUB161(auVar16 >> 0x6f,0) & 1) != 0) ||
            (SUB161(auVar16 >> 0x77,0) & 1) != 0) || auVar16[0xf] < '\0') break;
        uVar7 = uVar7 + lVar10 + 0x10;
        lVar10 = lVar10 + 0x10;
      }
    }
    uVar9 = uVar8;
    uVar13 = 1;
  }
  else {
    uVar13 = 0;
  }
LAB_0032afa7:
  auVar15._8_8_ = uVar9;
  auVar15._0_8_ = uVar13;
  return auVar15;
}

