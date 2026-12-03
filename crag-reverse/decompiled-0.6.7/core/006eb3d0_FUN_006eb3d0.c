// FUN_006eb3d0

void FUN_006eb3d0(long *param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  bool bVar6;
  
  lVar1 = *param_1;
  lVar2 = param_1[1];
  *param_1 = 8;
  param_1[1] = 8;
  if (lVar2 - lVar1 == 0) {
    lVar1 = param_1[4];
    if (lVar1 != 0) {
      lVar2 = param_1[2];
      lVar4 = *(long *)(lVar2 + 0x10);
      if (param_1[3] != lVar4) {
        (*(code *)PTR_memmove_00713b20)
                  (*(long *)(lVar2 + 8) + lVar4 * 8,*(long *)(lVar2 + 8) + param_1[3] * 8,lVar1 * 8)
        ;
      }
      *(long *)(lVar2 + 0x10) = lVar4 + lVar1;
    }
  }
  else {
    uVar5 = 1;
    do {
      plVar3 = *(long **)(lVar1 + -8 + uVar5 * 8);
      LOCK();
      *plVar3 = *plVar3 + -1;
      UNLOCK();
      if (*plVar3 == 0) {
                    /* try { // try from 006eb430 to 006eb434 has its CatchHandler @ 006eb4b9 */
        FUN_006eb1d0(*(undefined8 *)(lVar1 + -8 + uVar5 * 8));
      }
      bVar6 = uVar5 != (ulong)(lVar2 - lVar1) >> 3;
      uVar5 = uVar5 + 1;
    } while (bVar6);
    lVar1 = param_1[4];
    if (lVar1 != 0) {
      lVar2 = param_1[2];
      lVar4 = *(long *)(lVar2 + 0x10);
      if (param_1[3] != lVar4) {
        (*(code *)PTR_memmove_00713b20)
                  (*(long *)(lVar2 + 8) + lVar4 * 8,*(long *)(lVar2 + 8) + param_1[3] * 8,lVar1 * 8)
        ;
      }
      *(long *)(lVar2 + 0x10) = lVar4 + lVar1;
    }
  }
  return;
}

