// FUN_00253f40

void FUN_00253f40(long *param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  ulong uVar3;
  long *plVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  undefined1 (*pauVar10) [16];
  long lVar11;
  
  lVar11 = param_1[4];
  if (lVar11 != 0) {
    uVar8 = (uint)*(ushort *)(param_1 + 3);
    lVar9 = *param_1;
    pauVar10 = (undefined1 (*) [16])param_1[1];
    do {
      if ((short)uVar8 == 0) {
        do {
          auVar2 = *pauVar10;
          lVar9 = lVar9 + -0x2c00;
          pauVar10 = pauVar10 + 1;
          uVar8 = (ushort)((ushort)(SUB161(auVar2 >> 7,0) & 1) |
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
        } while (uVar8 == 0);
        param_1[1] = (long)pauVar10;
        *param_1 = lVar9;
      }
      uVar5 = 0;
      for (uVar6 = uVar8; (uVar6 & 1) == 0; uVar6 = uVar6 >> 1 | 0x80000000) {
        uVar5 = uVar5 + 1;
      }
      uVar8 = uVar8 - 1 & uVar8;
      *(short *)(param_1 + 3) = (short)uVar8;
      lVar1 = lVar9 + (ulong)uVar5 * -0x2c0;
      lVar11 = lVar11 + -1;
      param_1[4] = lVar11;
      if (*(long *)(lVar9 + -0x2c0 + (ulong)uVar5 * -0x2c0) != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar1 + -0x2b8));
      }
      FUN_0027cd20(lVar1 + -0x280);
    } while (lVar11 != 0);
  }
  uVar3 = param_1[6];
  if (uVar3 != 0) {
    (*(code *)PTR_memset_00713b30)(param_1[5],0xff,uVar3 + 0x11);
  }
  param_1[8] = 0;
  uVar7 = (uVar3 + 1 & 0xfffffffffffffff8) - (uVar3 + 1 >> 3);
  if (uVar3 < 8) {
    uVar7 = uVar3;
  }
  param_1[7] = uVar7;
  plVar4 = (long *)param_1[9];
  lVar11 = param_1[6];
  lVar9 = param_1[7];
  lVar1 = param_1[8];
  *plVar4 = param_1[5];
  plVar4[1] = lVar11;
  plVar4[2] = lVar9;
  plVar4[3] = lVar1;
  return;
}

