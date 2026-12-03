// FUN_0025bc80

void FUN_0025bc80(long param_1)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  long lVar3;
  long *plVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined1 (*pauVar10) [16];
  undefined1 (*pauVar11) [16];
  long lVar12;
  
  lVar3 = *(long *)(param_1 + 0x10);
  if (lVar3 != 0) {
    lVar12 = *(long *)(param_1 + 0x20);
    if (lVar12 != 0) {
      pauVar10 = *(undefined1 (**) [16])(param_1 + 8);
      auVar2 = *pauVar10;
      pauVar11 = pauVar10 + 1;
      uVar7 = ~(uint)(ushort)((ushort)(SUB161(auVar2 >> 7,0) & 1) |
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
      do {
        if ((short)uVar7 == 0) {
          do {
            auVar2 = *pauVar11;
            pauVar10 = pauVar10 + -0x10;
            pauVar11 = pauVar11 + 1;
            uVar7 = (ushort)((ushort)(SUB161(auVar2 >> 7,0) & 1) |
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
          } while (uVar7 == 0);
        }
        iVar5 = 0;
        for (uVar6 = uVar7; (uVar6 & 1) == 0; uVar6 = uVar6 >> 1 | 0x80000000) {
          iVar5 = iVar5 + 1;
        }
        plVar4 = *(long **)((long)pauVar10 + (-8 - (ulong)(uint)(iVar5 << 4)));
        if (plVar4 != (long *)0x0) {
          uVar9 = plVar4[6];
          do {
            uVar8 = uVar9;
            if ((uVar8 & 4) != 0) break;
            LOCK();
            uVar1 = plVar4[6];
            if (uVar8 == uVar1) {
              plVar4[6] = uVar8 | 2;
              uVar9 = uVar8;
            }
            else {
              uVar9 = uVar1;
            }
            UNLOCK();
          } while (uVar8 != uVar1);
          if (((uint)uVar8 & 5) == 1) {
                    /* try { // try from 0025bd5a to 0025bd5c has its CatchHandler @ 0025bdbd */
            (**(code **)(plVar4[4] + 0x10))(plVar4[5]);
          }
          LOCK();
          *plVar4 = *plVar4 + -1;
          UNLOCK();
          if (*plVar4 == 0) {
            FUN_00554190(*(undefined8 *)((long)pauVar10 + (-8 - (ulong)(uint)(iVar5 << 4))));
          }
        }
        uVar7 = uVar7 - 1 & uVar7;
        lVar12 = lVar12 + -1;
      } while (lVar12 != 0);
    }
    if (lVar3 * 0x11 != -0x21) {
      (*(code *)PTR_free_00713af8)(*(long *)(param_1 + 8) + lVar3 * -0x10 + -0x10);
      return;
    }
  }
  return;
}

