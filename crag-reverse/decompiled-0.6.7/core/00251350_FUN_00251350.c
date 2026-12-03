// FUN_00251350

void FUN_00251350(long *param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  
  lVar2 = *param_1;
  lVar4 = param_1[1];
  *param_1 = 8;
  param_1[1] = 8;
  lVar1 = param_1[2];
  uVar3 = lVar4 - lVar2;
  if (uVar3 != 0) {
    for (lVar4 = (uVar3 >> 5) + 1; lVar4 != 1; lVar4 = lVar4 + -1) {
                    /* try { // try from 0025139d to 002513a1 has its CatchHandler @ 002513f0 */
      FUN_00281130(lVar2);
      lVar2 = lVar2 + 0x20;
    }
  }
  lVar2 = param_1[4];
  if (lVar2 != 0) {
    lVar4 = *(long *)(lVar1 + 0x10);
    if (param_1[3] != lVar4) {
      (*(code *)PTR_memmove_00713b20)
                (lVar4 * 0x20 + *(long *)(lVar1 + 8),param_1[3] * 0x20 + *(long *)(lVar1 + 8),
                 lVar2 << 5);
    }
    *(long *)(lVar1 + 0x10) = lVar4 + lVar2;
  }
  return;
}

