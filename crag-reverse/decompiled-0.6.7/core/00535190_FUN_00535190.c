// FUN_00535190

void FUN_00535190(long param_1)

{
  undefined1 auVar1 [16];
  undefined1 (*pauVar2) [16];
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined *puVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  undefined8 *puVar10;
  undefined1 (*pauVar11) [16];
  long lVar12;
  undefined1 (*pauVar13) [16];
  
  lVar12 = *(long *)(param_1 + 0x30);
  if (lVar12 != 0) {
    pauVar2 = *(undefined1 (**) [16])(param_1 + 0x18);
    auVar1 = *pauVar2;
    pauVar13 = pauVar2 + 1;
    uVar9 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
    pauVar11 = pauVar2;
    do {
      if ((short)uVar9 == 0) {
        do {
          auVar1 = *pauVar13;
          pauVar11 = pauVar11 + -0xe0;
          pauVar13 = pauVar13 + 1;
          uVar9 = (ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
        } while (uVar9 == 0);
      }
      uVar3 = 0;
      for (uVar5 = uVar9; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
        uVar3 = uVar3 + 1;
      }
      uVar7 = (ulong)uVar3;
      if (*(long *)pauVar11[uVar7 * -0xe + -0xe] != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(pauVar11[uVar7 * -0xe + -0xe] + 8));
      }
      uVar9 = uVar9 - 1 & uVar9;
      lVar12 = lVar12 + -1;
      FUN_00280f50(pauVar11[uVar7 * -0xe + -0xd] + 8);
    } while (lVar12 != 0);
    uVar7 = *(ulong *)(param_1 + 0x20);
    if (uVar7 == 0) {
      uVar8 = 0;
    }
    else {
      (*(code *)PTR_memset_00713b30)(pauVar2,0xff,uVar7 + 0x11);
      uVar8 = (uVar7 + 1 & 0xfffffffffffffff8) - (uVar7 + 1 >> 3);
      if (uVar7 < 8) {
        uVar8 = uVar7;
      }
    }
    *(undefined8 *)(param_1 + 0x30) = 0;
    *(ulong *)(param_1 + 0x28) = uVar8;
  }
  puVar6 = PTR_free_00713af8;
  lVar12 = *(long *)(param_1 + 0x60);
  if (lVar12 != 0) {
    pauVar2 = *(undefined1 (**) [16])(param_1 + 0x48);
    auVar1 = *pauVar2;
    pauVar13 = pauVar2 + 1;
    uVar9 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
    pauVar11 = pauVar2;
    do {
      if ((short)uVar9 == 0) {
        do {
          auVar1 = *pauVar13;
          pauVar11 = pauVar11 + -0x20;
          pauVar13 = pauVar13 + 1;
          uVar9 = (ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
        } while (uVar9 == 0);
      }
      iVar4 = 0;
      for (uVar3 = uVar9; (uVar3 & 1) == 0; uVar3 = uVar3 >> 1 | 0x80000000) {
        iVar4 = iVar4 + 1;
      }
      if (*(long *)((long)pauVar11 + (-0x18 - (ulong)(uint)(iVar4 << 5))) != 0) {
        (*(code *)puVar6)(*(undefined8 *)((long)pauVar11 + (-0x10 - (ulong)(uint)(iVar4 << 5))));
      }
      uVar9 = uVar9 - 1 & uVar9;
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
    uVar7 = *(ulong *)(param_1 + 0x50);
    if (uVar7 == 0) {
      uVar8 = 0;
    }
    else {
      (*(code *)PTR_memset_00713b30)(pauVar2,0xff,uVar7 + 0x11);
      uVar8 = (uVar7 + 1 & 0xfffffffffffffff8) - (uVar7 + 1 >> 3);
      if (uVar7 < 8) {
        uVar8 = uVar7;
      }
    }
    *(undefined8 *)(param_1 + 0x60) = 0;
    *(ulong *)(param_1 + 0x58) = uVar8;
  }
  lVar12 = *(long *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = 0;
  puVar6 = PTR_free_00713af8;
  if (lVar12 != 0) {
    puVar10 = (undefined8 *)(*(long *)(param_1 + 8) + 8);
    do {
      if (puVar10[-1] != 0) {
        (*(code *)puVar6)(*puVar10);
      }
      puVar10 = puVar10 + 3;
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
  }
  return;
}

