// FUN_0025c390

void FUN_0025c390(long param_1)

{
  undefined1 auVar1 [16];
  long lVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  undefined1 (*pauVar6) [16];
  undefined8 *puVar7;
  undefined1 (*pauVar8) [16];
  uint uVar9;
  long lVar10;
  
  FUN_0024d1e0(param_1 + 0x20);
  puVar5 = PTR_free_00713af8;
  lVar2 = *(long *)(param_1 + 0x58);
  if (lVar2 != 0) {
    lVar10 = *(long *)(param_1 + 0x68);
    if (lVar10 != 0) {
      pauVar6 = *(undefined1 (**) [16])(param_1 + 0x50);
      auVar1 = *pauVar6;
      pauVar8 = pauVar6 + 1;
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
      do {
        if ((short)uVar9 == 0) {
          do {
            auVar1 = *pauVar8;
            pauVar6 = pauVar6 + -0x20;
            pauVar8 = pauVar8 + 1;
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
        iVar3 = 0;
        for (uVar4 = uVar9; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1 | 0x80000000) {
          iVar3 = iVar3 + 1;
        }
        if (*(long *)((long)pauVar6 + (-0x18 - (ulong)(uint)(iVar3 << 5))) != 0) {
          (*(code *)puVar5)(*(undefined8 *)((long)pauVar6 + (-0x10 - (ulong)(uint)(iVar3 << 5))));
        }
        uVar9 = uVar9 - 1 & uVar9;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
    }
    if (lVar2 * 0x21 != -0x31) {
      (*(code *)PTR_free_00713af8)(*(long *)(param_1 + 0x50) + lVar2 * -0x20 + -0x20);
    }
  }
  puVar5 = PTR_free_00713af8;
  lVar2 = *(long *)(param_1 + 0x10);
  lVar10 = *(long *)(param_1 + 0x18);
  if (lVar10 != 0) {
    puVar7 = (undefined8 *)(lVar2 + 8);
    do {
      if (puVar7[-1] != 0) {
        (*(code *)puVar5)(*puVar7);
      }
      puVar7 = puVar7 + 3;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
  }
  if (*(long *)(param_1 + 8) == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar2);
  return;
}

