// FUN_00251260

long FUN_00251260(long *param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  lVar5 = *param_1;
  lVar6 = param_1[1];
  uVar3 = lVar6 - lVar5;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar3;
  auVar2 = auVar2 * ZEXT816(0xcccccccccccccccd);
  lVar4 = auVar2._0_8_;
  *param_1 = 8;
  param_1[1] = 8;
  lVar1 = param_1[2];
  if (lVar6 != lVar5) {
    lVar6 = uVar3 / 0x50 + 1;
    while( true ) {
      lVar4 = auVar2._0_8_;
      if (lVar6 == 1) break;
      lVar6 = lVar6 + -1;
                    /* try { // try from 002512bd to 002512c1 has its CatchHandler @ 0025131c */
      auVar2 = FUN_00279bf0(lVar5);
      lVar5 = lVar5 + 0x50;
    }
  }
  lVar5 = param_1[4];
  if (lVar5 != 0) {
    lVar6 = *(long *)(lVar1 + 0x10);
    lVar4 = param_1[3];
    if (lVar4 != lVar6) {
      lVar4 = (*(code *)PTR_memmove_00713b20)
                        (lVar6 * 0x50 + *(long *)(lVar1 + 8),lVar4 * 0x50 + *(long *)(lVar1 + 8),
                         lVar5 * 0x50);
    }
    *(long *)(lVar1 + 0x10) = lVar6 + lVar5;
  }
  return lVar4;
}

