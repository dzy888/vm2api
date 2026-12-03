// FUN_006ad350

void FUN_006ad350(ulong *param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong *puVar9;
  long lVar10;
  ulong *puVar11;
  ulong *puVar12;
  
  lVar8 = 0;
  puVar12 = param_1;
  puVar9 = param_1 + 4;
  do {
    uVar1 = puVar12[6];
    uVar2 = puVar12[4];
    if ((uVar1 < puVar12[2]) || ((uVar1 <= puVar12[2] && (uVar2 < *puVar12)))) {
      uVar3 = puVar12[5];
      uVar4 = puVar12[7];
      uVar5 = *puVar12;
      uVar6 = puVar12[1];
      uVar7 = puVar12[3];
      puVar9[2] = puVar12[2];
      puVar9[3] = uVar7;
      *puVar9 = uVar5;
      puVar9[1] = uVar6;
      puVar11 = param_1;
      if (puVar12 != param_1) {
        lVar10 = lVar8;
        do {
          puVar11 = (ulong *)((long)param_1 + lVar10);
          puVar12 = (ulong *)((long)param_1 + lVar10 + -0x20);
          uVar5 = *(ulong *)((long)param_1 + lVar10 + -0x10);
          if ((uVar5 <= uVar1) && ((uVar5 < uVar1 || (*puVar12 <= uVar2)))) goto LAB_006ad373;
          uVar5 = *puVar12;
          uVar6 = *(ulong *)((long)param_1 + lVar10 + -0x18);
          uVar7 = *(ulong *)((long)param_1 + lVar10 + -8);
          puVar11[2] = *(ulong *)((long)param_1 + lVar10 + -0x10);
          puVar11[3] = uVar7;
          *puVar11 = uVar5;
          puVar11[1] = uVar6;
          lVar10 = lVar10 + -0x20;
        } while (lVar10 != 0);
        puVar11 = param_1;
      }
LAB_006ad373:
      *puVar11 = uVar2;
      puVar11[1] = uVar3;
      puVar11[2] = uVar1;
      puVar11[3] = uVar4;
    }
    puVar11 = puVar9 + 4;
    lVar8 = lVar8 + 0x20;
    puVar12 = puVar9;
    puVar9 = puVar11;
    if (puVar11 == param_1 + param_2 * 4) {
      return;
    }
  } while( true );
}

