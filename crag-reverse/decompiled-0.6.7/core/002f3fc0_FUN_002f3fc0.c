// FUN_002f3fc0

undefined8 FUN_002f3fc0(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar1 = *param_1;
  lVar2 = param_1[1];
  if (lVar1 == lVar2) {
    return 0;
  }
  while ((lVar3 = lVar1 + 0x18, *(long *)(lVar1 + 0x10) != 6 ||
         ((short)(*(int **)(lVar1 + 8))[1] != 0x3176 || **(int **)(lVar1 + 8) != 0x5f6d6873))) {
    lVar1 = lVar3;
    if (lVar3 == lVar2) {
      *param_1 = lVar3;
      return 0;
    }
  }
  *param_1 = lVar3;
  return CONCAT71((int7)((ulong)lVar2 >> 8),1);
}

