// FUN_0027aeb0

void FUN_0027aeb0(long *param_1)

{
  undefined1 auVar1 [16];
  long lVar2;
  long lVar3;
  int iVar4;
  undefined *puVar5;
  uint uVar6;
  uint uVar7;
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  long lVar10;
  
  if (*param_1 != 0) {
    (*(code *)PTR_free_00713af8)(param_1[1]);
  }
  puVar5 = PTR_free_00713af8;
  lVar2 = param_1[4];
  if (lVar2 != 0) {
    lVar10 = param_1[6];
    if (lVar10 != 0) {
      pauVar8 = (undefined1 (*) [16])param_1[3];
      auVar1 = *pauVar8;
      pauVar9 = pauVar8 + 1;
      uVar7 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
        if ((short)uVar7 == 0) {
          do {
            auVar1 = *pauVar9;
            pauVar8 = pauVar8 + -0x80;
            pauVar9 = pauVar9 + 1;
            uVar7 = (ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
          } while (uVar7 == 0);
        }
        iVar4 = 0;
        for (uVar6 = uVar7; (uVar6 & 1) == 0; uVar6 = uVar6 >> 1 | 0x80000000) {
          iVar4 = iVar4 + 1;
        }
        uVar6 = iVar4 << 7;
        if (*(long *)((long)pauVar8 + (-0x80 - (ulong)uVar6)) != 0) {
          (*(code *)puVar5)(*(undefined8 *)((long)pauVar8 + (-0x78 - (ulong)uVar6)));
        }
        lVar3 = *(long *)((long)pauVar8 + (-0x30 - (ulong)uVar6));
        if ((lVar3 != 0) && (lVar3 * 0x21 != -0x31)) {
          (*(code *)puVar5)(*(long *)((long)pauVar8 + (-0x38 - (ulong)uVar6)) + lVar3 * -0x20 +
                            -0x20);
        }
        if (0 < *(long *)((long)pauVar8 + (-0x68 - (ulong)uVar6))) {
          (*(code *)puVar5)(*(undefined8 *)((long)pauVar8 + (-0x60 - (ulong)uVar6)));
        }
        if (0 < *(long *)((long)pauVar8 + (-0x50 - (ulong)uVar6))) {
          (*(code *)puVar5)(*(undefined8 *)((long)pauVar8 + (-0x48 - (ulong)uVar6)));
        }
        uVar7 = uVar7 - 1 & uVar7;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
    }
    if (lVar2 * 0x81 != -0x91) {
      (*(code *)PTR_free_00713af8)(param_1[3] + lVar2 * -0x80 + -0x80);
    }
  }
  puVar5 = PTR_free_00713af8;
  lVar2 = param_1[10];
  if (lVar2 != 0) {
    lVar10 = param_1[0xc];
    if (lVar10 != 0) {
      pauVar8 = (undefined1 (*) [16])param_1[9];
      auVar1 = *pauVar8;
      pauVar9 = pauVar8 + 1;
      uVar7 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
        if ((short)uVar7 == 0) {
          do {
            auVar1 = *pauVar9;
            pauVar8 = pauVar8 + -0x20;
            pauVar9 = pauVar9 + 1;
            uVar7 = (ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
          } while (uVar7 == 0);
        }
        iVar4 = 0;
        for (uVar6 = uVar7; (uVar6 & 1) == 0; uVar6 = uVar6 >> 1 | 0x80000000) {
          iVar4 = iVar4 + 1;
        }
        if (*(long *)((long)pauVar8 + (-0x20 - (ulong)(uint)(iVar4 << 5))) != 0) {
          (*(code *)puVar5)(*(undefined8 *)((long)pauVar8 + (-0x18 - (ulong)(uint)(iVar4 << 5))));
        }
        uVar7 = uVar7 - 1 & uVar7;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
    }
    if (lVar2 * 0x21 != -0x31) {
      (*(code *)PTR_free_00713af8)(param_1[9] + lVar2 * -0x20 + -0x20);
      return;
    }
  }
  return;
}

