// FUN_00259bd0

void FUN_00259bd0(long *param_1)

{
  undefined1 auVar1 [16];
  long lVar2;
  long *plVar3;
  ulong uVar4;
  int iVar5;
  long lVar6;
  ushort uVar7;
  undefined *puVar8;
  ulong uVar9;
  uint uVar10;
  undefined1 (*pauVar11) [16];
  long lVar12;
  
  puVar8 = PTR_free_00713af8;
  lVar2 = param_1[4];
  while (lVar2 != 0) {
    uVar10 = (uint)*(ushort *)(param_1 + 3);
    lVar12 = *param_1;
    if (*(ushort *)(param_1 + 3) == 0) {
      pauVar11 = (undefined1 (*) [16])param_1[1];
      do {
        auVar1 = *pauVar11;
        lVar12 = lVar12 + -0x200;
        pauVar11 = pauVar11 + 1;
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
      param_1[1] = (long)pauVar11;
      *param_1 = lVar12;
    }
    uVar7 = (ushort)uVar10;
    iVar5 = 0;
    for (; (uVar10 & 1) == 0; uVar10 = uVar10 >> 1 | 0x80000000) {
      iVar5 = iVar5 + 1;
    }
    *(ushort *)(param_1 + 3) = uVar7 - 1 & uVar7;
    lVar12 = lVar12 - (ulong)(uint)(iVar5 << 5);
    param_1[4] = lVar2 + -1;
    if (*(long *)(lVar12 + -0x20) != 0) {
      (*(code *)puVar8)(*(undefined8 *)(lVar12 + -0x18));
    }
    plVar3 = *(long **)(lVar12 + -8);
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
      FUN_00554f70(*(undefined8 *)(lVar12 + -8));
    }
    lVar2 = param_1[4];
  }
  uVar4 = param_1[6];
  if (uVar4 != 0) {
    (*(code *)PTR_memset_00713b30)(param_1[5],0xff,uVar4 + 0x11);
  }
  param_1[8] = 0;
  uVar9 = (uVar4 + 1 & 0xfffffffffffffff8) - (uVar4 + 1 >> 3);
  if (uVar4 < 8) {
    uVar9 = uVar4;
  }
  param_1[7] = uVar9;
  plVar3 = (long *)param_1[9];
  lVar2 = param_1[6];
  lVar12 = param_1[7];
  lVar6 = param_1[8];
  *plVar3 = param_1[5];
  plVar3[1] = lVar2;
  plVar3[2] = lVar12;
  plVar3[3] = lVar6;
  return;
}

