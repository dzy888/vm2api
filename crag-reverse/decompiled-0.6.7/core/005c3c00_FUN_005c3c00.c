// FUN_005c3c00

undefined8 FUN_005c3c00(undefined8 param_1,long param_2)

{
  byte bVar1;
  undefined1 auVar2 [16];
  int *piVar3;
  ulong uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  
  auVar6 = FUN_00212ad0();
  uVar4 = auVar6._8_8_;
  piVar3 = auVar6._0_8_;
  if (uVar4 - 0x81 < 0xffffffffffffff80) {
    return 0;
  }
  if (uVar4 < 7) {
    lVar5 = 0;
  }
  else {
    param_2 = uVar4 - 7;
    lVar5 = (long)piVar3 + 7;
    if ((*(int *)((long)piVar3 + 3) != 0x2f736c65 || *piVar3 != 0x65646f6d) &&
       (*(int *)((long)piVar3 + 3) != 0x2f534c45 || *piVar3 != 0x45444f4d)) {
      lVar5 = 0;
    }
  }
  auVar2._8_8_ = param_2;
  auVar2._0_8_ = lVar5;
  if (lVar5 != 0) {
    auVar6 = auVar2;
  }
  if ((auVar6._8_8_ == 0) ||
     ((bVar1 = *auVar6._0_8_, 9 < (byte)(bVar1 - 0x30) && (0x19 < (byte)((bVar1 & 0xdf) + 0xbf)))))
  {
    return 0;
  }
  lVar5 = 0;
  do {
    bVar1 = auVar6._0_8_[lVar5];
    uVar4 = (ulong)(bVar1 - 0x30);
    if (9 < (byte)(bVar1 - 0x30)) {
      uVar4 = 0;
      if (0x19 < (byte)((bVar1 & 0xdf) + 0xbf)) {
        uVar4 = 0;
        if (0x37 < bVar1 - 0x28) {
          return 0;
        }
        if ((0xa8000000000063U >> ((ulong)(bVar1 - 0x28) & 0x3f) & 1) == 0) {
          return 0;
        }
      }
    }
    lVar5 = lVar5 + 1;
    if (auVar6._8_8_ == lVar5) {
      return CONCAT71((int7)(uVar4 >> 8),1);
    }
  } while( true );
}

