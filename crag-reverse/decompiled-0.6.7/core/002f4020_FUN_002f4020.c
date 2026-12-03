// FUN_002f4020

undefined8 FUN_002f4020(long *param_1)

{
  long lVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  
  lVar4 = *param_1;
  if (*param_1 == param_1[1]) {
    return 0;
  }
  do {
    lVar1 = lVar4 + 0x18;
    uVar3 = 1;
    if (*(long *)(lVar4 + 0x10) != 0x40) goto LAB_002f40be;
    lVar5 = 0;
    while (lVar5 != 0x40) {
      cVar2 = *(char *)(*(long *)(lVar4 + 8) + lVar5);
      if (((byte)(cVar2 - 0x3aU) < 0xf6 && (byte)(cVar2 + 0x99U) < 0xfa) ||
         (cVar2 = *(char *)(*(long *)(lVar4 + 8) + 1 + lVar5), lVar5 = lVar5 + 2,
         (byte)(cVar2 + 0x99U) < 0xfa && (byte)(cVar2 - 0x3aU) < 0xf6)) goto LAB_002f40be;
    }
    lVar4 = lVar1;
  } while (lVar1 != param_1[1]);
  uVar3 = 0;
LAB_002f40be:
  *param_1 = lVar1;
  return uVar3;
}

