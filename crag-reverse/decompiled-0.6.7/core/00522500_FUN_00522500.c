// FUN_00522500

void FUN_00522500(long param_1,undefined8 param_2,long param_3)

{
  undefined1 auVar1 [16];
  long lVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  ushort uVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  byte bVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  long local_98;
  undefined8 local_90;
  long local_80;
  undefined8 local_78;
  long local_68;
  long local_60;
  
  if (*(long *)(param_1 + 0x30) != 0) {
    uVar9 = FUN_0032d3b0(*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x40),param_2,
                         param_3);
    puVar6 = PTR_bcmp_00713b08;
    lVar2 = *(long *)(param_1 + 0x18);
    uVar3 = *(ulong *)(param_1 + 0x20);
    bVar13 = (byte)(uVar9 >> 0x39);
    auVar14 = ZEXT216(CONCAT11(bVar13,bVar13));
    auVar14 = pshuflw(auVar14,auVar14,0);
    lVar10 = 0;
    while( true ) {
      uVar9 = uVar9 & uVar3;
      auVar1 = *(undefined1 (*) [16])(lVar2 + uVar9);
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
      uVar7 = (ushort)(SUB161(auVar15 >> 7,0) & 1) | (ushort)(SUB161(auVar15 >> 0xf,0) & 1) << 1 |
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
      uVar12 = (uint)uVar7;
      if (uVar7 != 0) {
        do {
          uVar4 = 0;
          for (uVar5 = uVar12; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
            uVar4 = uVar4 + 1;
          }
          lVar11 = lVar2 + (uVar4 + uVar9 & uVar3) * -0x80;
          if ((param_3 == *(long *)(lVar11 + -0x70)) &&
             (iVar8 = (*(code *)puVar6)(param_2,*(undefined8 *)(lVar11 + -0x78),param_3), iVar8 == 0
             )) {
            if ((*(char *)(lVar11 + -8) != '\0') || (*(long *)(lVar11 + -0x50) != -1)) {
              *(undefined1 *)(lVar11 + -8) = 0;
              if (0 < *(long *)(lVar11 + -0x68)) {
                (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar11 + -0x60));
              }
              *(undefined8 *)(lVar11 + -0x68) = 0xffffffffffffffff;
              if (0 < *(long *)(lVar11 + -0x50)) {
                (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar11 + -0x48));
              }
              *(undefined8 *)(lVar11 + -0x50) = 0xffffffffffffffff;
              *(undefined1 *)(param_1 + 0x80) = 1;
            }
            if (*(long *)(lVar11 + -0x20) != 0) {
              return;
            }
            FUN_0021d890(&local_98,param_1 + 0x18,param_2,param_3);
            if (local_98 == -2) {
              return;
            }
            if ((local_60 != 0) && (local_60 * 0x21 != -0x31)) {
              (*(code *)PTR_free_00713af8)(local_68 + local_60 * -0x20 + -0x20);
            }
            if (0 < local_98) {
              (*(code *)PTR_free_00713af8)(local_90);
            }
            if (local_80 < 1) {
              return;
            }
            (*(code *)PTR_free_00713af8)(local_78);
            return;
          }
          uVar7 = (ushort)(uVar12 - 1) & (ushort)uVar12;
          uVar12 = CONCAT22((short)(uVar12 - 1 >> 0x10),uVar7);
        } while (uVar7 != 0);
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
                    || (SUB161(auVar16 >> 0x27,0) & 1) != 0) || (SUB161(auVar16 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar16 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar16 >> 0x3f,0) & 1) != 0) || (SUB161(auVar16 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar16 >> 0x4f,0) & 1) != 0) || (SUB161(auVar16 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar16 >> 0x5f,0) & 1) != 0) || (SUB161(auVar16 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar16 >> 0x6f,0) & 1) != 0) || (SUB161(auVar16 >> 0x77,0) & 1) != 0) ||
          auVar16[0xf] < '\0') break;
      uVar9 = uVar9 + lVar10 + 0x10;
      lVar10 = lVar10 + 0x10;
    }
  }
  return;
}

