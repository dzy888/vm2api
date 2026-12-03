// FUN_00489350

long FUN_00489350(long param_1,long param_2)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  bool bVar6;
  
  bVar1 = false;
  lVar2 = param_2;
  do {
    bVar6 = bVar1;
    while( true ) {
      if (bVar6) {
        return 0;
      }
      if (param_2 == 0) break;
      lVar5 = 0;
      while ((0x20 < (ulong)*(byte *)(param_1 + lVar5) ||
             ((0x100003600U >> ((ulong)*(byte *)(param_1 + lVar5) & 0x3f) & 1) == 0))) {
        lVar5 = lVar5 + 1;
        if (param_2 == lVar5) {
          bVar1 = true;
          goto LAB_004893dc;
        }
      }
      param_2 = param_2 - (lVar5 + 1);
      param_1 = param_1 + lVar5 + 1;
      bVar6 = false;
      lVar2 = param_2;
      if (lVar5 != 0) {
        goto LAB_004893dc;
      }
    }
    bVar1 = true;
    param_2 = 0;
  } while( true );
LAB_004893dc:
  lVar5 = param_1;
  if (bVar1) {
    return 0;
  }
  bVar1 = true;
  param_1 = lVar5;
  if (lVar2 == 0) {
    lVar4 = 0;
    lVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      if (((ulong)*(byte *)(lVar5 + lVar3) < 0x21) &&
         ((0x100003600U >> ((ulong)*(byte *)(lVar5 + lVar3) & 0x3f) & 1) != 0)) {
        lVar4 = lVar2 - (lVar3 + 1);
        bVar1 = false;
        lVar2 = lVar3;
        param_1 = lVar5 + lVar3 + 1;
        goto LAB_004893d7;
      }
      lVar3 = lVar3 + 1;
    } while (lVar2 != lVar3);
    lVar4 = lVar2;
  }
LAB_004893d7:
  bVar6 = lVar2 != 0;
  lVar2 = lVar4;
  if (bVar6) {
    return lVar5;
  }
  goto LAB_004893dc;
}

