// FUN_0025d2d0

void FUN_0025d2d0(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_1 + 0x20);
  if (lVar3 != 0) {
    lVar1 = *(long *)(param_1 + 0x10);
    lVar2 = *(long *)(lVar1 + 0x10);
    if (*(long *)(param_1 + 0x18) != lVar2) {
      (*(code *)PTR_memmove_00713b20)
                (lVar2 * 0x50 + *(long *)(lVar1 + 8),
                 *(long *)(param_1 + 0x18) * 0x50 + *(long *)(lVar1 + 8),lVar3 * 0x50);
      lVar3 = *(long *)(param_1 + 0x20);
    }
    *(long *)(lVar1 + 0x10) = lVar3 + lVar2;
  }
  return;
}

