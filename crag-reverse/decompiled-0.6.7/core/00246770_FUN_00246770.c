// FUN_00246770

void FUN_00246770(undefined8 *param_1)

{
  undefined1 auVar1 [16];
  long lVar2;
  long lVar3;
  ulong uVar4;
  int iVar5;
  undefined *puVar6;
  uint uVar7;
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  undefined1 (*pauVar10) [16];
  uint uVar11;
  long lVar12;
  
  puVar6 = PTR_free_00713af8;
  pauVar9 = (undefined1 (*) [16])*param_1;
  if (pauVar9 == (undefined1 (*) [16])0x0) {
    pauVar9 = (undefined1 (*) [16])param_1[1];
    if (*(long *)*pauVar9 == 1) {
      uVar4 = *(ulong *)(*pauVar9 + 8);
      if ((1 < ((uint)uVar4 & 3) - 2) && ((uVar4 & 3) != 0)) {
                    /* try { // try from 002468f1 to 002468f3 has its CatchHandler @ 0024690b */
        (**(code **)(uVar4 + 0x17))(uVar4 - 1);
      }
    }
    else if ((*(long *)*pauVar9 == 0) && (*(long *)pauVar9[1] != 0)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(*pauVar9 + 8));
    }
LAB_002468f7:
    (*(code *)PTR_free_00713af8)(pauVar9);
    return;
  }
  lVar2 = param_1[1];
  if (lVar2 != 0) {
    lVar12 = param_1[3];
    if (lVar12 != 0) {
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
      pauVar8 = pauVar9;
      do {
        if ((short)uVar11 == 0) {
          do {
            auVar1 = *pauVar10;
            pauVar8 = pauVar8 + -0x80;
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
        iVar5 = 0;
        for (uVar7 = uVar11; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
          iVar5 = iVar5 + 1;
        }
        uVar7 = iVar5 << 7;
        if (*(long *)((long)pauVar8 + (-0x80 - (ulong)uVar7)) != 0) {
          (*(code *)puVar6)(*(undefined8 *)((long)pauVar8 + (-0x78 - (ulong)uVar7)));
        }
        lVar3 = *(long *)((long)pauVar8 + (-0x30 - (ulong)uVar7));
        if ((lVar3 != 0) && (lVar3 * 0x21 != -0x31)) {
          (*(code *)puVar6)(*(long *)((long)pauVar8 + (-0x38 - (ulong)uVar7)) + lVar3 * -0x20 +
                            -0x20);
        }
        if (0 < *(long *)((long)pauVar8 + (-0x68 - (ulong)uVar7))) {
          (*(code *)puVar6)(*(undefined8 *)((long)pauVar8 + (-0x60 - (ulong)uVar7)));
        }
        if (0 < *(long *)((long)pauVar8 + (-0x50 - (ulong)uVar7))) {
          (*(code *)puVar6)(*(undefined8 *)((long)pauVar8 + (-0x48 - (ulong)uVar7)));
        }
        uVar11 = uVar11 - 1 & uVar11;
        lVar12 = lVar12 + -1;
      } while (lVar12 != 0);
    }
    if (lVar2 * 0x81 != -0x91) {
      pauVar9 = pauVar9 + lVar2 * -8 + -8;
      goto LAB_002468f7;
    }
  }
  return;
}

