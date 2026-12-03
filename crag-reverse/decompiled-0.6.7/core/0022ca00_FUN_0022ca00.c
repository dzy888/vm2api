// FUN_0022ca00

void FUN_0022ca00(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  
  lVar1 = *param_2;
  lVar2 = param_2[1];
  lVar3 = param_2[2];
  if (lVar3 == 0) {
LAB_0022ca75:
    if (lVar1 != 0) {
      (*(code *)PTR_free_00713af8)(lVar2);
      return;
    }
  }
  else {
    lVar6 = param_1[1];
    lVar4 = param_1[2];
    if (lVar4 != 0) {
      lVar7 = 0;
      do {
        if (*(long *)(lVar6 + 0x10 + lVar7) == lVar3) {
          iVar5 = (*(code *)PTR_bcmp_00713b08)(*(undefined8 *)(lVar6 + 8 + lVar7),lVar2,lVar3);
          if (iVar5 == 0) goto LAB_0022ca75;
        }
        lVar7 = lVar7 + 0x18;
      } while (lVar4 * 0x18 != lVar7);
    }
    if (lVar4 == *param_1) {
                    /* try { // try from 0022ca9e to 0022caa5 has its CatchHandler @ 0022cadf */
      FUN_006b2570(param_1);
      lVar6 = param_1[1];
    }
    *(long *)(lVar6 + lVar4 * 0x18) = lVar1;
    *(long *)(lVar6 + 8 + lVar4 * 0x18) = lVar2;
    *(long *)(lVar6 + 0x10 + lVar4 * 0x18) = lVar3;
    param_1[2] = lVar4 + 1;
  }
  return;
}

