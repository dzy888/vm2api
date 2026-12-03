// FUN_00259f10

void FUN_00259f10(long *param_1)

{
  undefined1 auVar1 [16];
  ulong uVar2;
  long *plVar3;
  int iVar4;
  uint uVar5;
  undefined *puVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  undefined1 (*pauVar10) [16];
  long lVar11;
  long lVar12;
  
  puVar6 = PTR_free_00713af8;
  lVar11 = param_1[4];
  if (lVar11 != 0) {
    uVar9 = (uint)*(ushort *)(param_1 + 3);
    lVar12 = *param_1;
    pauVar10 = (undefined1 (*) [16])param_1[1];
    do {
      if ((short)uVar9 == 0) {
        do {
          auVar1 = *pauVar10;
          lVar12 = lVar12 + -0x200;
          pauVar10 = pauVar10 + 1;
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
        param_1[1] = (long)pauVar10;
        *param_1 = lVar12;
      }
      iVar4 = 0;
      for (uVar5 = uVar9; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
        iVar4 = iVar4 + 1;
      }
      lVar7 = lVar12 - (ulong)(uint)(iVar4 << 5);
      if (*(long *)(lVar7 + -0x20) != 0) {
        (*(code *)puVar6)(*(undefined8 *)(lVar7 + -0x18));
      }
      uVar9 = uVar9 - 1 & uVar9;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
    *(short *)(param_1 + 3) = (short)uVar9;
    param_1[4] = 0;
  }
  uVar2 = param_1[6];
  if (uVar2 != 0) {
    (*(code *)PTR_memset_00713b30)(param_1[5],0xff,uVar2 + 0x11);
  }
  param_1[8] = 0;
  uVar8 = (uVar2 + 1 & 0xfffffffffffffff8) - (uVar2 + 1 >> 3);
  if (uVar2 < 8) {
    uVar8 = uVar2;
  }
  param_1[7] = uVar8;
  plVar3 = (long *)param_1[9];
  lVar11 = param_1[6];
  lVar12 = param_1[7];
  lVar7 = param_1[8];
  *plVar3 = param_1[5];
  plVar3[1] = lVar11;
  plVar3[2] = lVar12;
  plVar3[3] = lVar7;
  return;
}

