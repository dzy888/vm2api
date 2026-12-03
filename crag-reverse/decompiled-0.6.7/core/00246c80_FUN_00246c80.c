// FUN_00246c80

void FUN_00246c80(undefined8 *param_1)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 (*pauVar3) [16];
  long lVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  undefined *puVar8;
  char cVar9;
  ulong uVar10;
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  uint uVar13;
  long lVar14;
  
  puVar8 = PTR_free_00713af8;
  pauVar3 = (undefined1 (*) [16])*param_1;
  if (pauVar3 == (undefined1 (*) [16])0x0) {
    piVar5 = (int *)param_1[1];
    if (((*(char *)(param_1 + 2) == '\0') && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar9 = FUN_00694c00(), cVar9 == '\0')) {
      *(undefined1 *)(piVar5 + 1) = 1;
    }
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = 0;
    UNLOCK();
    if (iVar1 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,piVar5,0x81,1);
      return;
    }
  }
  else {
    lVar4 = param_1[1];
    if (lVar4 != 0) {
      lVar14 = param_1[3];
      if (lVar14 != 0) {
        auVar2 = *pauVar3;
        pauVar12 = pauVar3 + 1;
        uVar13 = ~(uint)(ushort)((ushort)(SUB161(auVar2 >> 7,0) & 1) |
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
                                (ushort)(byte)(auVar2[0xf] >> 7) << 0xf);
        pauVar11 = pauVar3;
        do {
          if ((short)uVar13 == 0) {
            do {
              auVar2 = *pauVar12;
              pauVar11 = pauVar11 + -0x18;
              pauVar12 = pauVar12 + 1;
              uVar13 = (ushort)((ushort)(SUB161(auVar2 >> 7,0) & 1) |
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
            } while (uVar13 == 0);
          }
          uVar6 = 0;
          for (uVar7 = uVar13; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
            uVar6 = uVar6 + 1;
          }
          if (*(long *)((long)pauVar11 + (ulong)uVar6 * -0x18 + -0x18) != 0) {
            (*(code *)puVar8)(*(undefined8 *)((long)pauVar11 + (ulong)uVar6 * -0x18 + -0x10));
          }
          uVar13 = uVar13 - 1 & uVar13;
          lVar14 = lVar14 + -1;
        } while (lVar14 != 0);
      }
      uVar10 = lVar4 * 0x18 + 0x27U & 0xfffffffffffffff0;
      if (lVar4 + uVar10 != -0x11) {
        (*(code *)PTR_free_00713af8)((long)pauVar3 - uVar10);
        return;
      }
    }
  }
  return;
}

