// FUN_002b47d0

void FUN_002b47d0(undefined8 *param_1,long param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  int iVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  long lVar27;
  undefined8 *puVar28;
  long local_60;
  
  local_60 = 0x30;
  puVar21 = param_1 + 6;
  puVar28 = param_1;
  do {
    puVar22 = puVar21;
    uVar3 = puVar28[7];
    uVar4 = puVar28[8];
    uVar5 = puVar28[2];
    uVar24 = uVar5;
    if (uVar4 < uVar5) {
      uVar24 = uVar4;
    }
    iVar20 = (*(code *)PTR_memcmp_00713af0)(uVar3,puVar28[1],uVar24);
    lVar26 = uVar4 - uVar5;
    if (iVar20 != 0) {
      lVar26 = (long)iVar20;
    }
    if (lVar26 == 0) {
      uVar5 = puVar28[0xb];
      uVar24 = puVar28[5];
      uVar25 = uVar24;
      if (uVar5 < uVar24) {
        uVar25 = uVar5;
      }
      iVar20 = (*(code *)PTR_memcmp_00713af0)(puVar28[10],puVar28[4],uVar25);
      lVar26 = uVar5 - uVar24;
      if (iVar20 != 0) {
        lVar26 = (long)iVar20;
      }
    }
    if (lVar26 < 0) {
      uVar6 = puVar28[6];
      uVar7 = puVar28[9];
      uVar8 = puVar28[10];
      uVar5 = puVar28[0xb];
      lVar26 = local_60;
      do {
        lVar23 = lVar26;
        puVar1 = (undefined4 *)((long)param_1 + lVar23 + -0x30);
        uVar9 = *puVar1;
        uVar10 = puVar1[1];
        uVar11 = puVar1[2];
        uVar12 = puVar1[3];
        puVar1 = (undefined4 *)((long)param_1 + lVar23 + -0x20);
        uVar13 = *puVar1;
        uVar14 = puVar1[1];
        uVar15 = puVar1[2];
        uVar16 = puVar1[3];
        puVar1 = (undefined4 *)((long)param_1 + lVar23 + -0x10);
        uVar17 = puVar1[1];
        uVar18 = puVar1[2];
        uVar19 = puVar1[3];
        puVar2 = (undefined4 *)((long)param_1 + lVar23 + 0x20);
        *puVar2 = *puVar1;
        puVar2[1] = uVar17;
        puVar2[2] = uVar18;
        puVar2[3] = uVar19;
        puVar1 = (undefined4 *)((long)param_1 + lVar23 + 0x10);
        *puVar1 = uVar13;
        puVar1[1] = uVar14;
        puVar1[2] = uVar15;
        puVar1[3] = uVar16;
        puVar1 = (undefined4 *)((long)param_1 + lVar23);
        *puVar1 = uVar9;
        puVar1[1] = uVar10;
        puVar1[2] = uVar11;
        puVar1[3] = uVar12;
        if (lVar23 == 0x30) {
          puVar21 = param_1;
          goto LAB_002b480a;
        }
        uVar24 = *(ulong *)((long)param_1 + lVar23 + -0x50);
        uVar25 = uVar24;
        if (uVar4 < uVar24) {
          uVar25 = uVar4;
        }
        iVar20 = (*(code *)PTR_memcmp_00713af0)
                           (uVar3,*(undefined8 *)((long)param_1 + lVar23 + -0x58),uVar25);
        lVar27 = uVar4 - uVar24;
        if (iVar20 != 0) {
          lVar27 = (long)iVar20;
        }
        if (lVar27 == 0) {
          uVar24 = *(ulong *)((long)param_1 + lVar23 + -0x38);
          uVar25 = uVar24;
          if (uVar5 < uVar24) {
            uVar25 = uVar5;
          }
          iVar20 = (*(code *)PTR_memcmp_00713af0)
                             (uVar8,*(undefined8 *)((long)param_1 + lVar23 + -0x40),uVar25);
          lVar27 = uVar5 - uVar24;
          if (iVar20 != 0) {
            lVar27 = (long)iVar20;
          }
        }
        lVar26 = lVar23 + -0x30;
      } while (lVar27 < 0);
      puVar21 = (undefined8 *)(lVar23 + -0x30 + (long)param_1);
LAB_002b480a:
      *puVar21 = uVar6;
      *(undefined8 *)((long)param_1 + lVar23 + -0x28) = uVar3;
      *(ulong *)((long)param_1 + lVar23 + -0x20) = uVar4;
      *(undefined8 *)((long)param_1 + lVar23 + -0x18) = uVar7;
      *(undefined8 *)((long)param_1 + lVar23 + -0x10) = uVar8;
      *(ulong *)((long)param_1 + lVar23 + -8) = uVar5;
    }
    puVar21 = puVar22 + 6;
    local_60 = local_60 + 0x30;
    puVar28 = puVar22;
    if (puVar21 == param_1 + param_2 * 6) {
      return;
    }
  } while( true );
}

