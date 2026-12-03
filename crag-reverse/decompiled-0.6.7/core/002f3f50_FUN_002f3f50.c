// FUN_002f3f50

undefined8 FUN_002f3f50(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar1 = *param_1;
  lVar2 = param_1[1];
  if (lVar1 == lVar2) {
    return 0;
  }
  while ((lVar3 = lVar1 + 0x18, *(long *)(lVar1 + 0x10) != 0xb ||
         (*(long *)((long)*(long **)(lVar1 + 8) + 3) != 0x32765f676e69725f ||
          **(long **)(lVar1 + 8) != 0x676e69725f6d6873))) {
    lVar1 = lVar3;
    if (lVar3 == lVar2) {
      *param_1 = lVar3;
      return 0;
    }
  }
  *param_1 = lVar3;
  return CONCAT71((int7)((ulong)lVar2 >> 8),1);
}

