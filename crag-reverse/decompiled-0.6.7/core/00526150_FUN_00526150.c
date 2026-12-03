// FUN_00526150

undefined8 FUN_00526150(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  
  if (param_2 != 0) {
    lVar2 = 0;
    do {
      if ((*(long *)(param_1 + 0x10 + lVar2) == 0xf) &&
         (plVar1 = *(long **)(param_1 + 8 + lVar2),
         *(long *)((long)plVar1 + 7) == 0x31765f6c6f72746e && *plVar1 == 0x6e6f635f6576696c)) {
        return CONCAT71((int7)((ulong)(param_2 * 0x18) >> 8),1);
      }
      lVar2 = lVar2 + 0x18;
    } while (param_2 * 0x18 != lVar2);
  }
  return 0;
}

