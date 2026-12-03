// FUN_002b45d0

void FUN_002b45d0(undefined8 *param_1,long param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long lVar13;
  ulong uVar14;
  undefined8 *puVar15;
  long lVar16;
  long lVar17;
  long local_48;
  
  local_48 = 0x18;
  puVar11 = param_1 + 3;
  puVar15 = param_1;
  do {
    puVar12 = puVar11;
    uVar3 = puVar15[4];
    uVar4 = puVar15[5];
    uVar5 = puVar15[2];
    uVar14 = uVar5;
    if (uVar4 < uVar5) {
      uVar14 = uVar4;
    }
    iVar10 = (*(code *)PTR_memcmp_00713af0)(uVar3,puVar15[1],uVar14);
    lVar16 = uVar4 - uVar5;
    if (iVar10 != 0) {
      lVar16 = (long)iVar10;
    }
    if (lVar16 < 0) {
      uVar6 = puVar15[3];
      lVar16 = local_48;
      do {
        lVar13 = lVar16;
        *(undefined8 *)((long)param_1 + lVar13 + 0x10) =
             *(undefined8 *)((long)param_1 + lVar13 + -8);
        puVar2 = (undefined4 *)((long)param_1 + lVar13 + -0x18);
        uVar7 = puVar2[1];
        uVar8 = puVar2[2];
        uVar9 = puVar2[3];
        puVar1 = (undefined4 *)((long)param_1 + lVar13);
        *puVar1 = *puVar2;
        puVar1[1] = uVar7;
        puVar1[2] = uVar8;
        puVar1[3] = uVar9;
        if (lVar13 == 0x18) {
          puVar11 = param_1;
          goto LAB_002b4606;
        }
        uVar5 = *(ulong *)((long)param_1 + lVar13 + -0x20);
        uVar14 = uVar5;
        if (uVar4 < uVar5) {
          uVar14 = uVar4;
        }
        iVar10 = (*(code *)PTR_memcmp_00713af0)
                           (uVar3,*(undefined8 *)((long)param_1 + lVar13 + -0x28),uVar14);
        lVar17 = uVar4 - uVar5;
        if (iVar10 != 0) {
          lVar17 = (long)iVar10;
        }
        lVar16 = lVar13 + -0x18;
      } while (lVar17 < 0);
      puVar11 = (undefined8 *)(lVar13 + -0x18 + (long)param_1);
LAB_002b4606:
      *puVar11 = uVar6;
      *(undefined8 *)((long)param_1 + lVar13 + -0x10) = uVar3;
      *(ulong *)((long)param_1 + lVar13 + -8) = uVar4;
    }
    puVar11 = puVar12 + 3;
    local_48 = local_48 + 0x18;
    puVar15 = puVar12;
    if (puVar11 == param_1 + param_2 * 3) {
      return;
    }
  } while( true );
}

