// FUN_0024c8f0

void FUN_0024c8f0(long *param_1)

{
  undefined1 auVar1 [16];
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  uint uVar5;
  undefined1 (*pauVar6) [16];
  long lVar7;
  long lVar8;
  
  puVar4 = PTR_free_00713af8;
  lVar7 = param_1[7];
  if (lVar7 != 0) {
    uVar5 = (uint)*(ushort *)(param_1 + 6);
    lVar8 = param_1[3];
    pauVar6 = (undefined1 (*) [16])param_1[4];
    do {
      if ((short)uVar5 == 0) {
        do {
          auVar1 = *pauVar6;
          lVar8 = lVar8 + -0x180;
          pauVar6 = pauVar6 + 1;
          uVar5 = (ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
        } while (uVar5 == 0);
        param_1[4] = (long)pauVar6;
        param_1[3] = lVar8;
      }
      uVar2 = 0;
      for (uVar3 = uVar5; (uVar3 & 1) == 0; uVar3 = uVar3 >> 1 | 0x80000000) {
        uVar2 = uVar2 + 1;
      }
      if (*(long *)(lVar8 + -0x18 + (ulong)uVar2 * -0x18) != 0) {
        (*(code *)puVar4)(*(undefined8 *)(lVar8 + (ulong)uVar2 * -0x18 + -0x10));
      }
      uVar5 = uVar5 - 1 & uVar5;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
    *(short *)(param_1 + 6) = (short)uVar5;
    param_1[7] = 0;
  }
  if ((*param_1 == 0) || (param_1[1] == 0)) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_1[2]);
  return;
}

