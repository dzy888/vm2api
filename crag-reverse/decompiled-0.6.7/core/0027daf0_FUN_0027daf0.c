// FUN_0027daf0

void FUN_0027daf0(long *param_1)

{
  undefined1 auVar1 [16];
  long lVar2;
  uint uVar3;
  uint uVar4;
  undefined *puVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined1 (*pauVar9) [16];
  undefined1 (*pauVar10) [16];
  uint uVar11;
  long lVar12;
  
  if (*param_1 != 0) {
    (*(code *)PTR_free_00713af8)(param_1[1]);
  }
  if (0 < param_1[0xc]) {
    (*(code *)PTR_free_00713af8)(param_1[0xd]);
  }
  if (param_1[3] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[4]);
  }
  if (0 < param_1[0xf]) {
    (*(code *)PTR_free_00713af8)(param_1[0x10]);
  }
  if (0 < param_1[0x12]) {
    (*(code *)PTR_free_00713af8)(param_1[0x13]);
  }
  lVar2 = param_1[7];
  lVar7 = param_1[8];
  if (lVar7 != 0) {
    lVar12 = lVar2;
    do {
      FUN_0027e380(lVar12);
      lVar12 = lVar12 + 0x280;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  if (param_1[6] != 0) {
    (*(code *)PTR_free_00713af8)(lVar2);
  }
  puVar5 = PTR_free_00713af8;
  lVar2 = param_1[10];
  lVar7 = param_1[0xb];
  if (lVar7 != 0) {
    puVar8 = (undefined8 *)(lVar2 + 0x38);
    do {
      if (puVar8[-7] != 0) {
        (*(code *)puVar5)(puVar8[-6]);
      }
      if (puVar8[-4] != 0) {
        (*(code *)puVar5)(puVar8[-3]);
      }
      if (puVar8[-1] != 0) {
        (*(code *)puVar5)(*puVar8);
      }
      puVar8 = puVar8 + 0xd;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  if (param_1[9] != 0) {
    (*(code *)PTR_free_00713af8)(lVar2);
  }
  puVar5 = PTR_free_00713af8;
  lVar2 = param_1[0x16];
  if (lVar2 != 0) {
    lVar7 = param_1[0x18];
    if (lVar7 != 0) {
      pauVar9 = (undefined1 (*) [16])param_1[0x15];
      auVar1 = *pauVar9;
      pauVar10 = pauVar9 + 1;
      uVar11 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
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
                               (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar1[0xf] >> 7) << 0xf);
      do {
        if ((short)uVar11 == 0) {
          do {
            auVar1 = *pauVar10;
            pauVar9 = pauVar9 + -0x50;
            pauVar10 = pauVar10 + 1;
            uVar11 = (ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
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
                              (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                             (ushort)(byte)(auVar1[0xf] >> 7) << 0xf) ^ 0xffff;
          } while (uVar11 == 0);
        }
        uVar3 = 0;
        for (uVar4 = uVar11; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1 | 0x80000000) {
          uVar3 = uVar3 + 1;
        }
        uVar6 = (ulong)uVar3;
        if (*(long *)pauVar9[uVar6 * -5 + -5] != 0) {
          (*(code *)puVar5)(*(undefined8 *)(pauVar9[uVar6 * -5 + -5] + 8));
        }
        if (*(long *)(pauVar9[uVar6 * -5 + -4] + 8) != 0) {
          (*(code *)puVar5)(*(undefined8 *)pauVar9[uVar6 * -5 + -3]);
        }
        if (0 < *(long *)pauVar9[uVar6 * -5 + -2]) {
          (*(code *)puVar5)(*(undefined8 *)(pauVar9[uVar6 * -5 + -2] + 8));
        }
        uVar11 = uVar11 - 1 & uVar11;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    if (lVar2 * 0x51 != -0x61) {
      (*(code *)PTR_free_00713af8)(param_1[0x15] + lVar2 * -0x50 + -0x50);
      return;
    }
  }
  return;
}

