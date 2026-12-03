// FUN_00277ed0

void FUN_00277ed0(long *param_1)

{
  undefined1 auVar1 [16];
  long lVar2;
  long *plVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined1 (*pauVar9) [16];
  undefined1 (*pauVar10) [16];
  uint uVar11;
  long lVar12;
  
  if (*param_1 != 0) {
    (*(code *)PTR_free_00713af8)(param_1[1]);
  }
  if (0 < param_1[9]) {
    (*(code *)PTR_free_00713af8)(param_1[10]);
  }
  if (param_1[3] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[4]);
  }
  if (0 < param_1[0xc]) {
    (*(code *)PTR_free_00713af8)(param_1[0xd]);
  }
  if (0 < param_1[0xf]) {
    (*(code *)PTR_free_00713af8)(param_1[0x10]);
  }
  if (0 < param_1[0x12]) {
    (*(code *)PTR_free_00713af8)(param_1[0x13]);
  }
  if (0 < param_1[0x15]) {
    (*(code *)PTR_free_00713af8)(param_1[0x16]);
  }
  puVar6 = PTR_free_00713af8;
  lVar2 = param_1[7];
  lVar12 = param_1[8];
  if (lVar12 != 0) {
    puVar8 = (undefined8 *)(lVar2 + 0x20);
    do {
      if (puVar8[-4] != 0) {
        (*(code *)puVar6)(puVar8[-3]);
      }
      if (puVar8[-1] != 0) {
        (*(code *)puVar6)(*puVar8);
      }
      puVar8 = puVar8 + 6;
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
  }
  if (param_1[6] != 0) {
    (*(code *)PTR_free_00713af8)(lVar2);
  }
  FUN_0024c9d0(param_1 + 0x32);
  if (param_1[0x18] != -1) {
    FUN_00278e60(param_1 + 0x18);
  }
  plVar3 = (long *)param_1[0x41];
  if (plVar3 != (long *)0x0) {
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
                    /* try { // try from 00277ff5 to 00277ff9 has its CatchHandler @ 0027818e */
      FUN_00554d00(param_1[0x41]);
    }
  }
  if (0 < param_1[0x24]) {
    (*(code *)PTR_free_00713af8)(param_1[0x25]);
  }
  puVar6 = PTR_free_00713af8;
  lVar2 = param_1[0x39];
  if (lVar2 != 0) {
    lVar12 = param_1[0x3b];
    if (lVar12 != 0) {
      pauVar9 = (undefined1 (*) [16])param_1[0x38];
      auVar1 = *pauVar9;
      pauVar10 = pauVar9 + 1;
      uVar11 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
        if ((short)uVar11 == 0) {
          do {
            auVar1 = *pauVar10;
            pauVar9 = pauVar9 + -0x18;
            pauVar10 = pauVar10 + 1;
            uVar11 = (ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
          } while (uVar11 == 0);
        }
        uVar4 = 0;
        for (uVar5 = uVar11; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
          uVar4 = uVar4 + 1;
        }
        if (*(long *)((long)pauVar9 + (ulong)uVar4 * -0x18 + -0x18) != 0) {
          (*(code *)puVar6)(*(undefined8 *)((long)pauVar9 + (ulong)uVar4 * -0x18 + -0x10));
        }
        uVar11 = uVar11 - 1 & uVar11;
        lVar12 = lVar12 + -1;
      } while (lVar12 != 0);
    }
    uVar7 = lVar2 * 0x18 + 0x27U & 0xfffffffffffffff0;
    if (lVar2 + uVar7 != -0x11) {
      (*(code *)PTR_free_00713af8)(param_1[0x38] - uVar7);
    }
  }
  if (0 < param_1[0x27]) {
    (*(code *)PTR_free_00713af8)(param_1[0x28]);
  }
  plVar3 = (long *)param_1[0x3e];
                    /* try { // try from 00278111 to 00278118 has its CatchHandler @ 00278214 */
  FUN_006facb0(plVar3);
  LOCK();
  *plVar3 = *plVar3 + -1;
  UNLOCK();
  if (*plVar3 == 0) {
                    /* try { // try from 00278120 to 00278127 has its CatchHandler @ 002781de */
    FUN_006fb280(param_1 + 0x3e);
  }
  plVar3 = (long *)param_1[0x3f];
                    /* try { // try from 00278136 to 0027813d has its CatchHandler @ 002781fb */
  FUN_006facb0(plVar3);
  LOCK();
  *plVar3 = *plVar3 + -1;
  UNLOCK();
  if (*plVar3 == 0) {
                    /* try { // try from 00278145 to 0027814c has its CatchHandler @ 002781d9 */
    FUN_006fb280(param_1 + 0x3f);
  }
  plVar3 = (long *)param_1[0x40];
                    /* try { // try from 0027815b to 00278162 has its CatchHandler @ 002781e3 */
  FUN_006facb0(plVar3);
  LOCK();
  *plVar3 = *plVar3 + -1;
  UNLOCK();
  if (*plVar3 == 0) {
    FUN_006fb280(param_1 + 0x40);
    return;
  }
  return;
}

