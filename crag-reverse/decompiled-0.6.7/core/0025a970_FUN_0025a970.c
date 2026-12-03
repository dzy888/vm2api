// FUN_0025a970

void FUN_0025a970(long *param_1)

{
  undefined1 auVar1 [16];
  long lVar2;
  uint uVar3;
  uint uVar4;
  undefined *puVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  undefined1 (*pauVar9) [16];
  undefined1 (*pauVar10) [16];
  long lVar11;
  
  puVar5 = PTR_free_00713af8;
  lVar2 = param_1[1];
  if (lVar2 != 0) {
    lVar11 = param_1[3];
    if (lVar11 != 0) {
      pauVar9 = (undefined1 (*) [16])*param_1;
      auVar1 = *pauVar9;
      pauVar10 = pauVar9 + 1;
      uVar8 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
        if ((short)uVar8 == 0) {
          do {
            auVar1 = *pauVar10;
            pauVar9 = pauVar9 + -200;
            pauVar10 = pauVar10 + 1;
            uVar8 = (ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
          } while (uVar8 == 0);
        }
        uVar3 = 0;
        for (uVar4 = uVar8; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1 | 0x80000000) {
          uVar3 = uVar3 + 1;
        }
        lVar6 = (ulong)uVar3 * -200;
        if (*(long *)((long)pauVar9 + lVar6 + -200) != 0) {
          (*(code *)puVar5)(*(undefined8 *)((long)pauVar9 + lVar6 + -0xc0));
        }
        if (*(long *)((long)pauVar9 + lVar6 + -0xb0) != 0) {
          (*(code *)puVar5)(*(undefined8 *)((long)pauVar9 + lVar6 + -0xa8));
        }
        if (*(long *)((long)pauVar9 + lVar6 + -0x98) != 0) {
          (*(code *)puVar5)(*(undefined8 *)((long)pauVar9 + lVar6 + -0x90));
        }
        if (*(long *)((long)pauVar9 + lVar6 + -0x80) != 0) {
          (*(code *)puVar5)(*(undefined8 *)((long)pauVar9 + lVar6 + -0x78));
        }
        if (*(long *)((long)pauVar9 + lVar6 + -0x68) != 0) {
          (*(code *)puVar5)(*(undefined8 *)((long)pauVar9 + lVar6 + -0x60));
        }
        if (0 < *(long *)((long)pauVar9 + lVar6 + -0x50)) {
          (*(code *)puVar5)(*(undefined8 *)((long)pauVar9 + lVar6 + -0x48));
        }
        uVar8 = uVar8 - 1 & uVar8;
        lVar11 = lVar11 + -1;
      } while (lVar11 != 0);
    }
    uVar7 = lVar2 * 200 + 0xd7U & 0xfffffffffffffff0;
    if (lVar2 + uVar7 != -0x11) {
      (*(code *)PTR_free_00713af8)(*param_1 - uVar7);
      return;
    }
  }
  return;
}

