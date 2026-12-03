// FUN_00278f50

void FUN_00278f50(long *param_1)

{
  undefined1 auVar1 [16];
  long lVar2;
  uint uVar3;
  uint uVar4;
  undefined *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  uint uVar10;
  long lVar11;
  
  if (0 < param_1[3]) {
    (*(code *)PTR_free_00713af8)(param_1[4]);
  }
  if (0 < param_1[6]) {
    (*(code *)PTR_free_00713af8)(param_1[7]);
  }
  if (0 < param_1[9]) {
    (*(code *)PTR_free_00713af8)(param_1[10]);
  }
  puVar5 = PTR_free_00713af8;
  lVar2 = param_1[1];
  lVar11 = param_1[2];
  if (lVar11 != 0) {
    puVar7 = (undefined8 *)(lVar2 + 8);
    do {
      if (puVar7[-1] != 0) {
        (*(code *)puVar5)(*puVar7);
      }
      puVar7 = puVar7 + 3;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
  }
  if (*param_1 != 0) {
    (*(code *)PTR_free_00713af8)(lVar2);
  }
  puVar5 = PTR_free_00713af8;
  lVar2 = param_1[0xf];
  if (lVar2 != 0) {
    lVar11 = param_1[0x11];
    if (lVar11 != 0) {
      pauVar8 = (undefined1 (*) [16])param_1[0xe];
      auVar1 = *pauVar8;
      pauVar9 = pauVar8 + 1;
      uVar10 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
        if ((short)uVar10 == 0) {
          do {
            auVar1 = *pauVar9;
            pauVar8 = pauVar8 + -0x18;
            pauVar9 = pauVar9 + 1;
            uVar10 = (ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
          } while (uVar10 == 0);
        }
        uVar3 = 0;
        for (uVar4 = uVar10; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1 | 0x80000000) {
          uVar3 = uVar3 + 1;
        }
        if (*(long *)((long)pauVar8 + (ulong)uVar3 * -0x18 + -0x18) != 0) {
          (*(code *)puVar5)(*(undefined8 *)((long)pauVar8 + (ulong)uVar3 * -0x18 + -0x10));
        }
        uVar10 = uVar10 - 1 & uVar10;
        lVar11 = lVar11 + -1;
      } while (lVar11 != 0);
    }
    uVar6 = lVar2 * 0x18 + 0x27U & 0xfffffffffffffff0;
    if (lVar2 + uVar6 != -0x11) {
      (*(code *)PTR_free_00713af8)(param_1[0xe] - uVar6);
      return;
    }
  }
  return;
}

