// FUN_002b46e0

void FUN_002b46e0(undefined8 *param_1,long param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  long lVar16;
  
  lVar14 = 0x10;
  puVar15 = param_1 + 2;
  puVar12 = param_1;
  do {
    puVar10 = puVar15;
    uVar3 = puVar12[2];
    uVar4 = puVar12[3];
    uVar5 = puVar12[1];
    uVar11 = uVar5;
    if (uVar4 < uVar5) {
      uVar11 = uVar4;
    }
    iVar9 = (*(code *)PTR_memcmp_00713af0)(uVar3,*puVar12,uVar11);
    lVar16 = uVar4 - uVar5;
    if (iVar9 != 0) {
      lVar16 = (long)iVar9;
    }
    if (lVar16 < 0) {
      lVar16 = lVar14;
      do {
        puVar2 = (undefined4 *)((long)param_1 + lVar16 + -0x10);
        uVar6 = puVar2[1];
        uVar7 = puVar2[2];
        uVar8 = puVar2[3];
        puVar1 = (undefined4 *)((long)param_1 + lVar16);
        *puVar1 = *puVar2;
        puVar1[1] = uVar6;
        puVar1[2] = uVar7;
        puVar1[3] = uVar8;
        if (lVar16 == 0x10) {
          puVar15 = param_1;
          goto LAB_002b470e;
        }
        uVar5 = *(ulong *)((long)param_1 + lVar16 + -0x18);
        uVar11 = uVar5;
        if (uVar4 < uVar5) {
          uVar11 = uVar4;
        }
        iVar9 = (*(code *)PTR_memcmp_00713af0)
                          (uVar3,*(undefined8 *)((long)param_1 + lVar16 + -0x20),uVar11);
        lVar13 = uVar4 - uVar5;
        if (iVar9 != 0) {
          lVar13 = (long)iVar9;
        }
        lVar16 = lVar16 + -0x10;
      } while (lVar13 < 0);
      puVar15 = (undefined8 *)(lVar16 + (long)param_1);
LAB_002b470e:
      *puVar15 = uVar3;
      puVar15[1] = uVar4;
    }
    puVar15 = puVar10 + 2;
    lVar14 = lVar14 + 0x10;
    puVar12 = puVar10;
    if (puVar15 == param_1 + param_2 * 2) {
      return;
    }
  } while( true );
}

