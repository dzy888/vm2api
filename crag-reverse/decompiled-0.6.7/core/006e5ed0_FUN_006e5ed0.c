// FUN_006e5ed0

void FUN_006e5ed0(long *param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  long *plVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 (*pauVar7) [16];
  long lVar8;
  long lVar9;
  long lVar10;
  
  lVar9 = param_1[7];
  if (lVar9 != 0) {
    uVar6 = (uint)*(ushort *)(param_1 + 6);
    lVar10 = param_1[3];
    pauVar7 = (undefined1 (*) [16])param_1[4];
    do {
      if ((short)uVar6 == 0) {
        do {
          auVar2 = *pauVar7;
          lVar10 = lVar10 + -0x200;
          pauVar7 = pauVar7 + 1;
          uVar6 = (ushort)((ushort)(SUB161(auVar2 >> 7,0) & 1) |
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
        } while (uVar6 == 0);
        param_1[4] = (long)pauVar7;
        param_1[3] = lVar10;
      }
      iVar4 = 0;
      for (uVar5 = uVar6; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
        iVar4 = iVar4 + 1;
      }
      uVar6 = uVar6 - 1 & uVar6;
      *(short *)(param_1 + 6) = (short)uVar6;
      lVar8 = lVar10 - (ulong)(uint)(iVar4 << 5);
      lVar9 = lVar9 + -1;
      param_1[7] = lVar9;
      (*(code *)PTR_pthread_detach_00713b58)(*(undefined8 *)(lVar8 + -8));
      plVar3 = *(long **)(lVar8 + -0x18);
      LOCK();
      *plVar3 = *plVar3 + -1;
      UNLOCK();
      if (*plVar3 == 0) {
        FUN_006bbbf0(*(undefined8 *)(lVar8 + -0x18));
        plVar3 = *(long **)(lVar8 + -0x10);
        LOCK();
        *plVar3 = *plVar3 + -1;
        lVar1 = *plVar3;
        UNLOCK();
      }
      else {
        plVar3 = *(long **)(lVar8 + -0x10);
        LOCK();
        *plVar3 = *plVar3 + -1;
        lVar1 = *plVar3;
        UNLOCK();
      }
      if (lVar1 == 0) {
        FUN_006d9470(*(undefined8 *)(lVar8 + -0x10));
      }
    } while (lVar9 != 0);
  }
  if ((*param_1 == 0) || (param_1[1] == 0)) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_1[2]);
  return;
}

