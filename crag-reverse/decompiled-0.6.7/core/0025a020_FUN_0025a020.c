// FUN_0025a020

void FUN_0025a020(long *param_1)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  long *plVar3;
  int iVar4;
  long lVar5;
  ushort uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  undefined1 (*pauVar11) [16];
  long lVar12;
  
  lVar7 = param_1[4];
  do {
    if (lVar7 == 0) {
      uVar8 = param_1[6];
      if (uVar8 != 0) {
        (*(code *)PTR_memset_00713b30)(param_1[5],0xff,uVar8 + 0x11);
      }
      param_1[8] = 0;
      uVar9 = (uVar8 + 1 & 0xfffffffffffffff8) - (uVar8 + 1 >> 3);
      if (uVar8 < 8) {
        uVar9 = uVar8;
      }
      param_1[7] = uVar9;
      plVar3 = (long *)param_1[9];
      lVar7 = param_1[6];
      lVar12 = param_1[7];
      lVar5 = param_1[8];
      *plVar3 = param_1[5];
      plVar3[1] = lVar7;
      plVar3[2] = lVar12;
      plVar3[3] = lVar5;
      return;
    }
    uVar10 = (uint)*(ushort *)(param_1 + 3);
    lVar12 = *param_1;
    if (*(ushort *)(param_1 + 3) == 0) {
      pauVar11 = (undefined1 (*) [16])param_1[1];
      do {
        auVar2 = *pauVar11;
        lVar12 = lVar12 + -0x100;
        pauVar11 = pauVar11 + 1;
        uVar10 = (ushort)((ushort)(SUB161(auVar2 >> 7,0) & 1) |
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
      } while (uVar10 == 0);
      param_1[1] = (long)pauVar11;
      *param_1 = lVar12;
    }
    uVar6 = (ushort)uVar10;
    iVar4 = 0;
    for (; (uVar10 & 1) == 0; uVar10 = uVar10 >> 1 | 0x80000000) {
      iVar4 = iVar4 + 1;
    }
    *(ushort *)(param_1 + 3) = uVar6 - 1 & uVar6;
    lVar12 = lVar12 - (ulong)(uint)(iVar4 << 4);
    param_1[4] = lVar7 + -1;
    plVar3 = *(long **)(lVar12 + -8);
    if (plVar3 != (long *)0x0) {
      uVar8 = plVar3[6];
      do {
        uVar9 = uVar8;
        if ((uVar9 & 4) != 0) break;
        LOCK();
        uVar1 = plVar3[6];
        if (uVar9 == uVar1) {
          plVar3[6] = uVar9 | 2;
          uVar8 = uVar9;
        }
        else {
          uVar8 = uVar1;
        }
        UNLOCK();
      } while (uVar9 != uVar1);
      if (((uint)uVar9 & 5) == 1) {
                    /* try { // try from 0025a0ca to 0025a0cc has its CatchHandler @ 0025a144 */
        (**(code **)(plVar3[4] + 0x10))(plVar3[5]);
      }
      LOCK();
      *plVar3 = *plVar3 + -1;
      UNLOCK();
      if (*plVar3 == 0) {
        FUN_00554190(*(undefined8 *)(lVar12 + -8));
      }
    }
    lVar7 = param_1[4];
  } while( true );
}

