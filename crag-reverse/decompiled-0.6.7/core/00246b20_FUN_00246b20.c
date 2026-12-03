// FUN_00246b20

void FUN_00246b20(undefined8 *param_1)

{
  undefined1 auVar1 [16];
  long lVar2;
  ulong uVar3;
  int iVar4;
  uint uVar5;
  undefined *puVar6;
  undefined1 (*pauVar7) [16];
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  uint uVar10;
  long lVar11;
  
  puVar6 = PTR_free_00713af8;
  pauVar7 = (undefined1 (*) [16])*param_1;
  if (pauVar7 == (undefined1 (*) [16])0x0) {
    pauVar7 = (undefined1 (*) [16])param_1[1];
    if (*(long *)*pauVar7 == 1) {
      uVar3 = *(ulong *)(*pauVar7 + 8);
      if ((1 < ((uint)uVar3 & 3) - 2) && ((uVar3 & 3) != 0)) {
                    /* try { // try from 00246c48 to 00246c4a has its CatchHandler @ 00246c62 */
        (**(code **)(uVar3 + 0x17))(uVar3 - 1);
      }
    }
    else if ((*(long *)*pauVar7 == 0) && (*(long *)pauVar7[1] != 0)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(*pauVar7 + 8));
    }
LAB_00246c4b:
    (*(code *)PTR_free_00713af8)(pauVar7);
    return;
  }
  lVar2 = param_1[1];
  if (lVar2 != 0) {
    lVar11 = param_1[3];
    if (lVar11 != 0) {
      auVar1 = *pauVar7;
      pauVar9 = pauVar7 + 1;
      uVar10 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
      pauVar8 = pauVar7;
      do {
        if ((short)uVar10 == 0) {
          do {
            auVar1 = *pauVar9;
            pauVar8 = pauVar8 + -0x20;
            pauVar9 = pauVar9 + 1;
            uVar10 = (ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
          } while (uVar10 == 0);
        }
        iVar4 = 0;
        for (uVar5 = uVar10; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
          iVar4 = iVar4 + 1;
        }
        if (*(long *)((long)pauVar8 + (-0x20 - (ulong)(uint)(iVar4 << 5))) != 0) {
          (*(code *)puVar6)(*(undefined8 *)((long)pauVar8 + (-0x18 - (ulong)(uint)(iVar4 << 5))));
        }
        uVar10 = uVar10 - 1 & uVar10;
        lVar11 = lVar11 + -1;
      } while (lVar11 != 0);
    }
    if (lVar2 * 0x21 != -0x31) {
      pauVar7 = pauVar7 + lVar2 * -2 + -2;
      goto LAB_00246c4b;
    }
  }
  return;
}

