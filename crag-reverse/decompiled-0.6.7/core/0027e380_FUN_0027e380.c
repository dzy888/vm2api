// FUN_0027e380

void FUN_0027e380(long *param_1)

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
  long lVar11;
  
  if (*param_1 != 0) {
    (*(code *)PTR_free_00713af8)(param_1[1]);
  }
  if (0 < param_1[0x22]) {
    (*(code *)PTR_free_00713af8)(param_1[0x23]);
  }
  if (0 < param_1[0x25]) {
    (*(code *)PTR_free_00713af8)(param_1[0x26]);
  }
  if (param_1[3] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[4]);
  }
  if (param_1[6] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[7]);
  }
  if (0 < param_1[0x28]) {
    (*(code *)PTR_free_00713af8)(param_1[0x29]);
  }
  if (param_1[9] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[10]);
  }
  if (param_1[0xc] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[0xd]);
  }
  if (param_1[0xf] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[0x10]);
  }
  puVar5 = PTR_free_00713af8;
  lVar2 = param_1[0x13];
  lVar10 = param_1[0x14];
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
  if (param_1[0x12] != 0) {
    (*(code *)PTR_free_00713af8)(lVar2);
  }
  puVar5 = PTR_free_00713af8;
  lVar2 = param_1[0x16];
  lVar10 = param_1[0x17];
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
  if (param_1[0x15] != 0) {
    (*(code *)PTR_free_00713af8)(lVar2);
  }
  puVar5 = PTR_free_00713af8;
  lVar2 = param_1[0x47];
  if (lVar2 != 0) {
    lVar10 = param_1[0x49];
    if (lVar10 != 0) {
      pauVar6 = (undefined1 (*) [16])param_1[0x46];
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
        if (*(long *)((long)pauVar6 + (-0x20 - (ulong)(uint)(iVar3 << 5))) != 0) {
          (*(code *)puVar5)(*(undefined8 *)((long)pauVar6 + (-0x18 - (ulong)(uint)(iVar3 << 5))));
        }
        uVar9 = uVar9 - 1 & uVar9;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
    }
    if (lVar2 * 0x21 != -0x31) {
      (*(code *)PTR_free_00713af8)(param_1[0x46] + lVar2 * -0x20 + -0x20);
    }
  }
  puVar5 = PTR_free_00713af8;
  lVar2 = param_1[0x19];
  lVar10 = param_1[0x1a];
  if (lVar10 != 0) {
    puVar7 = (undefined8 *)(lVar2 + 0x38);
    do {
      if (puVar7[-7] != 0) {
        (*(code *)puVar5)(puVar7[-6]);
      }
      if (puVar7[-4] != 0) {
        (*(code *)puVar5)(puVar7[-3]);
      }
      if (puVar7[-1] != 0) {
        (*(code *)puVar5)(*puVar7);
      }
      puVar7 = puVar7 + 9;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
  }
  if (param_1[0x18] != 0) {
    (*(code *)PTR_free_00713af8)(lVar2);
  }
  if (param_1[0x2b] != -1) {
    if (param_1[0x2b] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[0x2c]);
    }
    if (param_1[0x2e] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[0x2f]);
    }
    if (param_1[0x31] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[0x32]);
    }
  }
  FUN_00250510(param_1 + 0x1b);
  lVar2 = param_1[0x20];
  lVar10 = param_1[0x21];
  if (lVar10 != 0) {
    lVar11 = lVar2;
    do {
      FUN_00280f50(lVar11);
      lVar11 = lVar11 + 200;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
  }
  if (param_1[0x1f] != 0) {
    (*(code *)PTR_free_00713af8)(lVar2);
  }
  if (0 < param_1[0x38]) {
    (*(code *)PTR_free_00713af8)(param_1[0x39]);
  }
  lVar2 = param_1[0x3b];
  if (lVar2 != -1) {
    if (0 < param_1[0x3e]) {
      (*(code *)PTR_free_00713af8)(param_1[0x3f]);
    }
    if (lVar2 != 0) {
      (*(code *)PTR_free_00713af8)(param_1[0x3c]);
    }
  }
  if (param_1[0x43] < 1) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_1[0x44]);
  return;
}

