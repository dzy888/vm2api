// FUN_00259ad0

void FUN_00259ad0(long *param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  undefined1 (*pauVar7) [16];
  long lVar8;
  
  lVar8 = param_1[7];
  if (lVar8 != 0) {
    uVar5 = (uint)*(ushort *)(param_1 + 6);
    lVar6 = param_1[3];
    pauVar7 = (undefined1 (*) [16])param_1[4];
    do {
      if ((short)uVar5 == 0) {
        do {
          auVar2 = *pauVar7;
          lVar6 = lVar6 + -0xe00;
          pauVar7 = pauVar7 + 1;
          uVar5 = (ushort)((ushort)(SUB161(auVar2 >> 7,0) & 1) |
                           (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
                           (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
                           (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
                           (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
                           (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
                           (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
                           (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
                           (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
                           (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
                           (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
                           (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
                           (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
                           (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
                           (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
                          (ushort)(byte)(auVar2[0xf] >> 7) << 0xf) ^ 0xffff;
        } while (uVar5 == 0);
        param_1[4] = (long)pauVar7;
        param_1[3] = lVar6;
      }
      uVar3 = 0;
      for (uVar4 = uVar5; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1 | 0x80000000) {
        uVar3 = uVar3 + 1;
      }
      lVar1 = lVar6 + (ulong)uVar3 * -0xe0;
      if (*(long *)(lVar6 + -0xe0 + (ulong)uVar3 * -0xe0) != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar1 + -0xd8));
      }
      uVar5 = uVar5 - 1 & uVar5;
      lVar8 = lVar8 + -1;
      FUN_00280f50(lVar1 + -200);
    } while (lVar8 != 0);
    *(short *)(param_1 + 6) = (short)uVar5;
    param_1[7] = 0;
  }
  if ((*param_1 == 0) || (param_1[1] == 0)) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_1[2]);
  return;
}

