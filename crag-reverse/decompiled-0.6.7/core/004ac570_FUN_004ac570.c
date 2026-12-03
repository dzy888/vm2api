// FUN_004ac570

void FUN_004ac570(undefined8 *param_1,undefined8 *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  long extraout_RDX;
  
  lVar1 = *param_3;
  if (lVar1 != -1) {
    lVar2 = param_3[1];
    lVar3 = param_3[2];
    FUN_00212ad0(lVar2,lVar3);
    if (extraout_RDX == 0) {
      if (lVar1 != 0) {
        (*(code *)PTR_free_00713af8)(lVar2);
      }
    }
    else {
                    /* try { // try from 004ac5a2 to 004ac5a9 has its CatchHandler @ 004ac61d */
      lVar11 = FUN_004ae620(param_2);
      if (0 < *(long *)(lVar11 + 0x58)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar11 + 0x60));
      }
      *(long *)(lVar11 + 0x58) = lVar1;
      *(long *)(lVar11 + 0x60) = lVar2;
      *(long *)(lVar11 + 0x68) = lVar3;
    }
  }
  uVar4 = param_2[0xb];
  param_1[10] = param_2[10];
  param_1[0xb] = uVar4;
  uVar4 = param_2[9];
  param_1[8] = param_2[8];
  param_1[9] = uVar4;
  uVar4 = *param_2;
  uVar5 = param_2[1];
  uVar6 = param_2[2];
  uVar7 = param_2[3];
  uVar8 = param_2[4];
  uVar9 = param_2[5];
  uVar10 = param_2[7];
  param_1[6] = param_2[6];
  param_1[7] = uVar10;
  param_1[4] = uVar8;
  param_1[5] = uVar9;
  param_1[2] = uVar6;
  param_1[3] = uVar7;
  *param_1 = uVar4;
  param_1[1] = uVar5;
  return;
}

