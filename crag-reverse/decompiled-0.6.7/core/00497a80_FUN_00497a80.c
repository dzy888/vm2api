// FUN_00497a80

long FUN_00497a80(long *param_1,ulong param_2)

{
  long lVar1;
  bool bVar2;
  undefined *puVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  
  puVar3 = PTR_malloc_00713ae0;
  uVar11 = param_2 & 0xffffffffffffffe0;
  lVar6 = *param_1;
  uVar4 = uVar11 - *(long *)(lVar6 + 0x300);
  if (uVar4 != 0) {
    bVar2 = (ulong)((uint)param_2 & 0x1f) < uVar4 >> 5;
    plVar5 = (long *)(lVar6 + 0x300);
    lVar10 = lVar6;
    do {
      while( true ) {
        lVar6 = *(long *)(lVar10 + 0x308);
        if (*(long *)(lVar10 + 0x308) == 0) {
          lVar1 = *plVar5;
          lVar6 = (*(code *)puVar3)(800);
          if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_006517b2(8,800);
          }
          *(long *)(lVar6 + 0x300) = lVar1 + 0x20;
          *(undefined8 *)(lVar6 + 0x308) = 0;
          *(undefined8 *)(lVar6 + 0x310) = 0;
          *(undefined8 *)(lVar6 + 0x318) = 0;
          lVar7 = 0;
          LOCK();
          lVar1 = *(long *)(lVar10 + 0x308);
          if (lVar1 == 0) {
            *(long *)(lVar10 + 0x308) = lVar6;
          }
          else {
            lVar7 = lVar1;
          }
          UNLOCK();
          if (lVar1 != 0) {
            *(long *)(lVar6 + 0x300) = *(long *)(lVar7 + 0x300) + 0x20;
            lVar8 = 0;
            LOCK();
            lVar1 = *(long *)(lVar7 + 0x308);
            if (lVar1 == 0) {
              *(long *)(lVar7 + 0x308) = lVar6;
            }
            else {
              lVar8 = lVar1;
            }
            UNLOCK();
            if (lVar1 != 0) {
              do {
                *(long *)(lVar6 + 0x300) = *(long *)(lVar8 + 0x300) + 0x20;
                lVar9 = 0;
                LOCK();
                lVar1 = *(long *)(lVar8 + 0x308);
                if (lVar1 == 0) {
                  *(long *)(lVar8 + 0x308) = lVar6;
                }
                else {
                  lVar9 = lVar1;
                }
                UNLOCK();
                lVar8 = lVar9;
              } while (lVar1 != 0);
            }
            lVar6 = lVar7;
          }
        }
        if ((bool)(bVar2 & (int)*(undefined8 *)(lVar10 + 0x310) == -1)) break;
LAB_00497ae0:
        bVar2 = false;
        plVar5 = (long *)(lVar6 + 0x300);
        lVar10 = lVar6;
        if (*(ulong *)(lVar6 + 0x300) == uVar11) {
          return lVar6;
        }
      }
      LOCK();
      lVar1 = *param_1;
      if (lVar10 == lVar1) {
        *param_1 = lVar6;
      }
      UNLOCK();
      if (lVar10 != lVar1) goto LAB_00497ae0;
      LOCK();
      UNLOCK();
      *(long *)(lVar10 + 0x318) = param_1[1];
      LOCK();
      *(ulong *)(lVar10 + 0x310) = *(ulong *)(lVar10 + 0x310) | 0x100000000;
      UNLOCK();
      bVar2 = true;
      plVar5 = (long *)(lVar6 + 0x300);
      lVar10 = lVar6;
    } while (*(ulong *)(lVar6 + 0x300) != uVar11);
  }
  return lVar6;
}

