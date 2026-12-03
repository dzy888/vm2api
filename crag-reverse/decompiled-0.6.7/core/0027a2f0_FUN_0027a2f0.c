// FUN_0027a2f0

long FUN_0027a2f0(long param_1)

{
  undefined1 auVar1 [16];
  long *plVar2;
  uint uVar3;
  uint uVar4;
  undefined *puVar5;
  long lVar6;
  undefined1 (*pauVar7) [16];
  undefined1 (*pauVar8) [16];
  uint uVar9;
  long lVar10;
  
  plVar2 = *(long **)(param_1 + 0x180);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
                    /* try { // try from 0027a312 to 0027a316 has its CatchHandler @ 0027a596 */
    FUN_00554fd0(*(undefined8 *)(param_1 + 0x180));
  }
  plVar2 = *(long **)(param_1 + 0x188);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
                    /* try { // try from 0027a32b to 0027a32f has its CatchHandler @ 0027a591 */
    FUN_00554e50(*(undefined8 *)(param_1 + 0x188));
  }
                    /* try { // try from 0027a330 to 0027a337 has its CatchHandler @ 0027a604 */
  FUN_0027b0d0(param_1);
  if (*(long *)(param_1 + 0x1f8) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x200));
  }
  FUN_0024ce90(param_1 + 0x210);
  FUN_0024cd70(param_1 + 0x240);
  plVar2 = *(long **)(param_1 + 400);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_00554bb0(*(undefined8 *)(param_1 + 400));
    plVar2 = *(long **)(param_1 + 0x198);
    LOCK();
    *plVar2 = *plVar2 + -1;
    lVar6 = *plVar2;
    UNLOCK();
  }
  else {
    plVar2 = *(long **)(param_1 + 0x198);
    LOCK();
    *plVar2 = *plVar2 + -1;
    lVar6 = *plVar2;
    UNLOCK();
  }
  if (lVar6 == 0) {
    FUN_00554b80(*(undefined8 *)(param_1 + 0x198));
    lVar6 = *(long *)(param_1 + 0x2d8);
  }
  else {
    lVar6 = *(long *)(param_1 + 0x2d8);
  }
  if (lVar6 != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x2e0));
  }
  lVar6 = *(long *)(param_1 + 0x300);
  if ((lVar6 != 0) && (lVar6 * 0x11 != -0x21)) {
    (*(code *)PTR_free_00713af8)(*(long *)(param_1 + 0x2f8) + lVar6 * -0x10 + -0x10);
  }
  puVar5 = PTR_free_00713af8;
  lVar6 = *(long *)(param_1 + 0x338);
  if (lVar6 != 0) {
    lVar10 = *(long *)(param_1 + 0x348);
    if (lVar10 != 0) {
      pauVar7 = *(undefined1 (**) [16])(param_1 + 0x330);
      auVar1 = *pauVar7;
      pauVar8 = pauVar7 + 1;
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
            pauVar7 = pauVar7 + -0x30;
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
        uVar3 = 0;
        for (uVar4 = uVar9; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1 | 0x80000000) {
          uVar3 = uVar3 + 1;
        }
        if (*(long *)pauVar7[(ulong)uVar3 * -3 + -3] != 0) {
          (*(code *)puVar5)(*(undefined8 *)(pauVar7[(ulong)uVar3 * -3 + -3] + 8));
        }
        uVar9 = uVar9 - 1 & uVar9;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
    }
    if (lVar6 * 0x31 != -0x41) {
      (*(code *)PTR_free_00713af8)(*(long *)(param_1 + 0x330) + lVar6 * -0x30 + -0x30);
    }
  }
                    /* try { // try from 0027a4b5 to 0027a4b9 has its CatchHandler @ 0027a5fc */
  FUN_0025a170(param_1 + 0x368);
  plVar2 = *(long **)(param_1 + 0x1a0);
                    /* try { // try from 0027a4c8 to 0027a4cf has its CatchHandler @ 0027a5dc */
  FUN_006facb0(plVar2);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
                    /* try { // try from 0027a4d7 to 0027a4de has its CatchHandler @ 0027a589 */
    FUN_006fb280(param_1 + 0x1a0);
  }
  plVar2 = *(long **)(param_1 + 0x1a8);
                    /* try { // try from 0027a4ed to 0027a4f4 has its CatchHandler @ 0027a5bc */
  lVar6 = FUN_006facb0(plVar2);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
                    /* try { // try from 0027a4fc to 0027a503 has its CatchHandler @ 0027a581 */
    lVar6 = FUN_006fb280(param_1 + 0x1a8);
  }
  plVar2 = *(long **)(param_1 + 0x3a8);
  if (plVar2 != (long *)0x0) {
    lVar6 = 0xcc;
    LOCK();
    lVar10 = *plVar2;
    if (lVar10 == 0xcc) {
      *plVar2 = 0x84;
    }
    else {
      lVar6 = lVar10;
    }
    UNLOCK();
    if (lVar10 != 0xcc) {
                    /* WARNING: Could not recover jumptable at 0x0027a57e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      lVar6 = (**(code **)(plVar2[2] + 0x20))();
      return lVar6;
    }
  }
  return lVar6;
}

