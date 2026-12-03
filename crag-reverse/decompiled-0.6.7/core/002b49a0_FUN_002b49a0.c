// FUN_002b49a0

void FUN_002b49a0(undefined8 *param_1,long param_2)

{
  uint uVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  bool bVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  long lVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  long lVar24;
  
  lVar20 = 0x48;
  puVar23 = param_1 + 9;
  puVar22 = param_1;
  do {
    puVar21 = puVar23;
    lVar3 = puVar22[0xf];
    uVar1 = *(uint *)(puVar22 + 0x10);
    bVar6 = lVar3 < (long)puVar22[6];
    if (lVar3 == puVar22[6]) {
      bVar6 = uVar1 < *(uint *)(puVar22 + 7);
    }
    if (bVar6) {
      uVar7 = *puVar21;
      uVar8 = puVar21[1];
      uVar9 = puVar21[2];
      uVar10 = puVar21[3];
      uVar11 = puVar21[4];
      uVar12 = puVar21[5];
      uVar4 = *(undefined8 *)((long)puVar22 + 0x84);
      uVar2 = *(undefined4 *)((long)puVar22 + 0x8c);
      lVar5 = lVar20;
      do {
        lVar24 = lVar5;
        *(undefined8 *)((long)param_1 + lVar24 + 0x40) =
             *(undefined8 *)((long)param_1 + lVar24 + -8);
        puVar23 = (undefined8 *)((long)param_1 + lVar24 + -0x48);
        uVar13 = *puVar23;
        uVar14 = puVar23[1];
        puVar23 = (undefined8 *)((long)param_1 + lVar24 + -0x38);
        uVar15 = *puVar23;
        uVar16 = puVar23[1];
        puVar23 = (undefined8 *)((long)param_1 + lVar24 + -0x28);
        uVar17 = *puVar23;
        uVar18 = puVar23[1];
        puVar23 = (undefined8 *)((long)param_1 + lVar24 + -0x18);
        uVar19 = puVar23[1];
        puVar22 = (undefined8 *)((long)param_1 + lVar24 + 0x30);
        *puVar22 = *puVar23;
        puVar22[1] = uVar19;
        puVar23 = (undefined8 *)((long)param_1 + lVar24 + 0x20);
        *puVar23 = uVar17;
        puVar23[1] = uVar18;
        puVar23 = (undefined8 *)((long)param_1 + lVar24 + 0x10);
        *puVar23 = uVar15;
        puVar23[1] = uVar16;
        *(undefined8 *)((long)param_1 + lVar24) = uVar13;
        ((undefined8 *)((long)param_1 + lVar24))[1] = uVar14;
        if (lVar24 == 0x48) {
          puVar23 = param_1;
          goto LAB_002b49c6;
        }
        lVar5 = *(long *)((long)param_1 + lVar24 + -0x60);
        bVar6 = lVar3 < lVar5;
        if (lVar3 == lVar5) {
          bVar6 = uVar1 < *(uint *)((long)param_1 + lVar24 + -0x58);
        }
        lVar5 = lVar24 + -0x48;
      } while (bVar6);
      puVar23 = (undefined8 *)(lVar24 + -0x48 + (long)param_1);
LAB_002b49c6:
      puVar23[4] = uVar11;
      puVar23[5] = uVar12;
      puVar23[2] = uVar9;
      puVar23[3] = uVar10;
      *puVar23 = uVar7;
      puVar23[1] = uVar8;
      *(long *)((long)param_1 + lVar24 + -0x18) = lVar3;
      *(uint *)((long)param_1 + lVar24 + -0x10) = uVar1;
      *(undefined8 *)((long)param_1 + lVar24 + -0xc) = uVar4;
      *(undefined4 *)((long)param_1 + lVar24 + -4) = uVar2;
    }
    lVar20 = lVar20 + 0x48;
    puVar23 = puVar21 + 9;
    puVar22 = puVar21;
    if (puVar21 + 9 == param_1 + param_2 * 9) {
      return;
    }
  } while( true );
}

