// FUN_004dd670

void FUN_004dd670(undefined8 *param_1,long *param_2,undefined8 *param_3)

{
  undefined4 *puVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  long lVar16;
  ulong uVar17;
  uint uVar18;
  bool bVar19;
  
  lVar5 = *param_2;
  uVar17 = *(ulong *)(lVar5 + 0x1c0);
  while( true ) {
    if ((uVar17 & 1) != 0) {
      uVar13 = *param_3;
      uVar14 = param_3[1];
      uVar15 = param_3[3];
      param_1[2] = param_3[2];
      param_1[3] = uVar15;
      *param_1 = uVar13;
      param_1[1] = uVar14;
      return;
    }
    if (uVar17 == 0xfffffffffffffffe) break;
    LOCK();
    uVar3 = *(ulong *)(lVar5 + 0x1c0);
    bVar19 = uVar17 == uVar3;
    if (bVar19) {
      *(ulong *)(lVar5 + 0x1c0) = uVar17 + 2;
    }
    else {
      uVar17 = uVar3;
    }
    UNLOCK();
    if (bVar19) {
      LOCK();
      plVar2 = (long *)(lVar5 + 0x88);
      lVar4 = *plVar2;
      *plVar2 = *plVar2 + 1;
      UNLOCK();
                    /* try { // try from 004dd6d0 to 004dd6d7 has its CatchHandler @ 004dd77a */
      lVar16 = FUN_004978e0(lVar5 + 0x80,lVar4);
      uVar18 = (uint)lVar4 & 0x1f;
      uVar17 = (ulong)(uVar18 << 5);
      uVar6 = *(undefined4 *)param_3;
      uVar7 = *(undefined4 *)((long)param_3 + 4);
      uVar8 = *(undefined4 *)(param_3 + 1);
      uVar9 = *(undefined4 *)((long)param_3 + 0xc);
      uVar10 = *(undefined4 *)((long)param_3 + 0x14);
      uVar11 = *(undefined4 *)(param_3 + 3);
      uVar12 = *(undefined4 *)((long)param_3 + 0x1c);
      puVar1 = (undefined4 *)(lVar16 + 0x10 + uVar17);
      *puVar1 = *(undefined4 *)(param_3 + 2);
      puVar1[1] = uVar10;
      puVar1[2] = uVar11;
      puVar1[3] = uVar12;
      puVar1 = (undefined4 *)(lVar16 + uVar17);
      *puVar1 = uVar6;
      puVar1[1] = uVar7;
      puVar1[2] = uVar8;
      puVar1[3] = uVar9;
      LOCK();
      *(ulong *)(lVar16 + 0x410) = *(ulong *)(lVar16 + 0x410) | 1L << (sbyte)uVar18;
      UNLOCK();
      uVar17 = *(ulong *)(lVar5 + 0x110);
      do {
        LOCK();
        uVar3 = *(ulong *)(lVar5 + 0x110);
        bVar19 = uVar17 == uVar3;
        if (bVar19) {
          *(ulong *)(lVar5 + 0x110) = uVar17 | 2;
        }
        else {
          uVar17 = uVar3;
        }
        UNLOCK();
      } while (!bVar19);
      if (uVar17 == 0) {
        lVar4 = *(long *)(lVar5 + 0x100);
        *(undefined8 *)(lVar5 + 0x100) = 0;
        LOCK();
        *(undefined8 *)(lVar5 + 0x110) = 0;
        UNLOCK();
        if (lVar4 != 0) {
          (**(code **)(lVar4 + 8))(*(undefined8 *)(lVar5 + 0x108));
        }
      }
      *(undefined1 *)param_1 = 0xff;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006949b0();
}

