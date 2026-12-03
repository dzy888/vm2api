// FUN_002b4b00

void FUN_002b4b00(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  
  lVar6 = 0x18;
  puVar9 = param_1 + 3;
  puVar8 = param_1;
  do {
    puVar7 = puVar9;
    uVar1 = puVar8[4];
    if (uVar1 < (ulong)puVar8[1]) {
      uVar2 = puVar8[3];
      uVar3 = puVar8[5];
      lVar5 = lVar6;
      do {
        lVar10 = lVar5;
        *(undefined8 *)((long)param_1 + lVar10 + 0x10) =
             *(undefined8 *)((long)param_1 + lVar10 + -8);
        puVar9 = (undefined8 *)((long)param_1 + lVar10 + -0x18);
        uVar4 = puVar9[1];
        *(undefined8 *)((long)param_1 + lVar10) = *puVar9;
        ((undefined8 *)((long)param_1 + lVar10))[1] = uVar4;
        if (lVar10 == 0x18) {
          puVar9 = param_1;
          goto LAB_002b4b26;
        }
        lVar5 = lVar10 + -0x18;
      } while (uVar1 < *(ulong *)((long)param_1 + lVar10 + -0x28));
      puVar9 = (undefined8 *)(lVar10 + -0x18 + (long)param_1);
LAB_002b4b26:
      *puVar9 = uVar2;
      *(ulong *)((long)param_1 + lVar10 + -0x10) = uVar1;
      *(undefined8 *)((long)param_1 + lVar10 + -8) = uVar3;
    }
    puVar9 = puVar7 + 3;
    lVar6 = lVar6 + 0x18;
    puVar8 = puVar7;
    if (puVar9 == param_1 + param_2 * 3) {
      return;
    }
  } while( true );
}

