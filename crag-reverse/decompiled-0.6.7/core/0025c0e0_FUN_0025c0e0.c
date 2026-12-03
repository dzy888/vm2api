// FUN_0025c0e0

void FUN_0025c0e0(long param_1)

{
  undefined1 auVar1 [16];
  long lVar2;
  uint uVar3;
  uint uVar4;
  undefined1 (*pauVar5) [16];
  long lVar6;
  undefined1 (*pauVar7) [16];
  uint uVar8;
  
  lVar2 = *(long *)(param_1 + 0xa8);
  if (lVar2 != 0) {
    lVar6 = *(long *)(param_1 + 0xb8);
    if (lVar6 != 0) {
      pauVar7 = *(undefined1 (**) [16])(param_1 + 0xa0);
      auVar1 = *pauVar7;
      pauVar5 = pauVar7 + 1;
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
            auVar1 = *pauVar5;
            pauVar7 = pauVar7 + -0xe0;
            pauVar5 = pauVar5 + 1;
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
                    /* try { // try from 0025c178 to 0025c17c has its CatchHandler @ 0025c200 */
        FUN_0027aa50(pauVar7[(ulong)uVar3 * -0xe + -0xe] + 8);
        uVar8 = uVar8 - 1 & uVar8;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
    }
    if (lVar2 * 0xe1 != -0xf1) {
      (*(code *)PTR_free_00713af8)(*(long *)(param_1 + 0xa0) + lVar2 * -0xe0 + -0xe0);
    }
  }
                    /* try { // try from 0025c1ba to 0025c1c1 has its CatchHandler @ 0025c1fb */
  FUN_002508a0(param_1 + 8);
                    /* try { // try from 0025c1c6 to 0025c1ca has its CatchHandler @ 0025c1f6 */
  FUN_00250620(param_1 + 0x28);
                    /* try { // try from 0025c1d2 to 0025c1d6 has its CatchHandler @ 0025c1f1 */
  FUN_0025a290(param_1 + 0xd0);
  FUN_00280d70(param_1 + 0x48);
  return;
}

