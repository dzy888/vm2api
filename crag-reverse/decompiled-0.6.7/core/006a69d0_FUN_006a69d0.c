// FUN_006a69d0

void FUN_006a69d0(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long lVar13;
  
  lVar9 = 0x20;
  puVar12 = param_1 + 4;
  puVar11 = param_1;
  do {
    puVar10 = puVar12;
    uVar1 = puVar11[6];
    if (uVar1 < (ulong)puVar11[2]) {
      uVar3 = *puVar10;
      uVar4 = puVar10[1];
      uVar2 = puVar11[7];
      lVar8 = lVar9;
      do {
        lVar13 = lVar8;
        puVar12 = (undefined8 *)((long)param_1 + lVar13 + -0x20);
        uVar5 = *puVar12;
        uVar6 = puVar12[1];
        puVar12 = (undefined8 *)((long)param_1 + lVar13 + -0x10);
        uVar7 = puVar12[1];
        puVar11 = (undefined8 *)((long)param_1 + lVar13 + 0x10);
        *puVar11 = *puVar12;
        puVar11[1] = uVar7;
        *(undefined8 *)((long)param_1 + lVar13) = uVar5;
        ((undefined8 *)((long)param_1 + lVar13))[1] = uVar6;
        if (lVar13 == 0x20) {
          puVar12 = param_1;
          goto LAB_006a69f6;
        }
        lVar8 = lVar13 + -0x20;
      } while (uVar1 < *(ulong *)((long)param_1 + lVar13 + -0x30));
      puVar12 = (undefined8 *)(lVar13 + -0x20 + (long)param_1);
LAB_006a69f6:
      *puVar12 = uVar3;
      puVar12[1] = uVar4;
      *(ulong *)((long)param_1 + lVar13 + -0x10) = uVar1;
      *(undefined8 *)((long)param_1 + lVar13 + -8) = uVar2;
    }
    lVar9 = lVar9 + 0x20;
    puVar12 = puVar10 + 4;
    puVar11 = puVar10;
    if (puVar10 + 4 == param_1 + param_2 * 4) {
      return;
    }
  } while( true );
}

