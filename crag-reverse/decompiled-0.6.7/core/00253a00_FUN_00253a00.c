// FUN_00253a00

void FUN_00253a00(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  bool bVar15;
  
  uVar1 = *param_1;
  uVar2 = param_1[3];
  if (uVar2 != 0) {
    puVar3 = (ulong *)param_1[1];
    uVar4 = param_1[2];
    uVar5 = uVar1;
    if (uVar4 < uVar1) {
      uVar5 = 0;
    }
    lVar9 = uVar4 - uVar5;
    uVar12 = uVar1 - lVar9;
    lVar14 = uVar2 - uVar12;
    bVar15 = lVar14 != 0;
    if (uVar2 < uVar12) {
      lVar14 = 0;
    }
    uVar13 = lVar9 + uVar2;
    if (uVar2 >= uVar12 && bVar15) {
      uVar13 = uVar1;
    }
    lVar9 = uVar13 - lVar9;
    if (lVar9 != 0) {
      lVar6 = uVar4 * 0x50 + uVar5 * -0x50;
      do {
        if (*(ulong *)((long)puVar3 + lVar6) < 3) {
          lVar7 = 0x18;
          lVar10 = 0x10;
          lVar8 = 0x20;
          lVar11 = 8;
LAB_00253b44:
                    /* try { // try from 00253b64 to 00253b67 has its CatchHandler @ 00253bcc */
          (**(code **)(*(long *)((long)puVar3 + lVar6 + lVar11) + 0x20))
                    (*(undefined8 *)((long)puVar3 + lVar6 + lVar8),
                     *(undefined8 *)((long)puVar3 + lVar6 + lVar10),
                     *(undefined8 *)((long)puVar3 + lVar6 + lVar7));
        }
        else if ((int)*(ulong *)((long)puVar3 + lVar6) != 3) {
          lVar7 = 0x28;
          lVar10 = 0x20;
          lVar8 = 0x30;
          lVar11 = 0x18;
          goto LAB_00253b44;
        }
        lVar6 = lVar6 + 0x50;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
    }
    if (uVar12 < uVar2) {
      do {
        if (*puVar3 < 3) {
          lVar9 = 0x18;
          lVar6 = 0x10;
          lVar7 = 0x20;
          lVar10 = 8;
LAB_00253a94:
                    /* try { // try from 00253aa8 to 00253aab has its CatchHandler @ 00253b9e */
          (**(code **)(*(long *)((long)puVar3 + lVar10) + 0x20))
                    (*(undefined8 *)((long)puVar3 + lVar7),*(undefined8 *)((long)puVar3 + lVar6),
                     *(undefined8 *)((long)puVar3 + lVar9));
        }
        else if ((int)*puVar3 != 3) {
          lVar9 = 0x28;
          lVar6 = 0x20;
          lVar7 = 0x30;
          lVar10 = 0x18;
          goto LAB_00253a94;
        }
        lVar14 = lVar14 + -1;
        puVar3 = puVar3 + 10;
      } while (lVar14 != 0);
    }
  }
  if (uVar1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_1[1]);
  return;
}

