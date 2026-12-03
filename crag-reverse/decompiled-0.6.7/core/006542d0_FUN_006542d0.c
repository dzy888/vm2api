// FUN_006542d0

void FUN_006542d0(long *param_1)

{
  undefined1 auVar1 [16];
  long lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;
  undefined1 (*pauVar8) [16];
  long lVar9;
  undefined1 (*pauVar10) [16];
  uint uVar11;
  
  if (param_1 == (long *)0x0) {
    return;
  }
  lVar2 = param_1[1];
  if (lVar2 != 0) {
    lVar9 = param_1[3];
    if (lVar9 != 0) {
      pauVar10 = (undefined1 (*) [16])*param_1;
      auVar1 = *pauVar10;
      pauVar8 = pauVar10 + 1;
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
            auVar1 = *pauVar8;
            pauVar10 = pauVar10 + -0x20;
            pauVar8 = pauVar8 + 1;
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
        iVar6 = 0;
        for (uVar7 = uVar11; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
          iVar6 = iVar6 + 1;
        }
        uVar3 = *(undefined8 *)((long)pauVar10 + (-0x10 - (ulong)(uint)(iVar6 << 5)));
        puVar4 = *(undefined8 **)((long)pauVar10 + (-8 - (ulong)(uint)(iVar6 << 5)));
        pcVar5 = (code *)*puVar4;
        if (pcVar5 != (code *)0x0) {
                    /* try { // try from 0065438c to 00654390 has its CatchHandler @ 006543f6 */
          (*pcVar5)(uVar3);
        }
        if (puVar4[1] != 0) {
          (*(code *)PTR_free_00713af8)(uVar3);
        }
        uVar11 = uVar11 - 1 & uVar11;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
    }
    if (lVar2 * 0x21 != -0x31) {
      (*(code *)PTR_free_00713af8)(*param_1 + lVar2 * -0x20 + -0x20);
    }
  }
  (*(code *)PTR_free_00713af8)(param_1);
  return;
}

