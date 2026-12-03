// FUN_002b3790

void FUN_002b3790(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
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
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  int iVar30;
  undefined8 *puVar31;
  ulong uVar32;
  long lVar33;
  undefined8 *puVar34;
  long lVar35;
  undefined8 *puVar36;
  long local_110;
  
  local_110 = 200;
  puVar34 = param_1 + 0x19;
  puVar36 = param_1;
  do {
    puVar31 = puVar34;
    uVar2 = puVar36[0x20];
    uVar3 = puVar36[0x21];
    uVar4 = puVar36[8];
    uVar32 = uVar4;
    if (uVar3 <= uVar4) {
      uVar32 = uVar3;
    }
    iVar30 = (*(code *)PTR_memcmp_00713af0)(puVar36[7],uVar2,uVar32);
    lVar35 = uVar4 - uVar3;
    if (iVar30 != 0) {
      lVar35 = (long)iVar30;
    }
    if (lVar35 < 0) {
      uVar10 = *puVar31;
      uVar11 = puVar31[1];
      uVar12 = puVar31[2];
      uVar13 = puVar31[3];
      uVar14 = puVar31[4];
      uVar15 = puVar31[5];
      uVar5 = puVar31[6];
      uVar16 = puVar36[0x22];
      uVar17 = puVar36[0x23];
      uVar18 = puVar36[0x24];
      uVar19 = puVar36[0x25];
      uVar20 = puVar36[0x26];
      uVar21 = puVar36[0x27];
      uVar22 = puVar36[0x28];
      uVar23 = puVar36[0x29];
      uVar24 = puVar36[0x2a];
      uVar25 = puVar36[0x2b];
      uVar26 = puVar36[0x2c];
      uVar27 = puVar36[0x2d];
      uVar28 = puVar36[0x2e];
      uVar29 = puVar36[0x2f];
      uVar6 = *(undefined4 *)(puVar36 + 0x30);
      uVar7 = *(undefined4 *)((long)puVar36 + 0x184);
      uVar8 = *(undefined4 *)(puVar36 + 0x31);
      uVar9 = *(undefined4 *)((long)puVar36 + 0x18c);
      lVar35 = local_110;
      do {
        lVar1 = (long)param_1 + lVar35;
        (*(code *)PTR_memcpy_00713ae8)(lVar1,(long)param_1 + lVar35 + -200,200);
        if (lVar35 == 200) {
          puVar34 = param_1;
          goto LAB_002b37cf;
        }
        uVar4 = *(ulong *)((long)param_1 + lVar35 + -0x150);
        uVar32 = uVar4;
        if (uVar3 <= uVar4) {
          uVar32 = uVar3;
        }
        iVar30 = (*(code *)PTR_memcmp_00713af0)
                           (*(undefined8 *)((long)param_1 + lVar35 + -0x158),uVar2,uVar32);
        lVar33 = uVar4 - uVar3;
        if (iVar30 != 0) {
          lVar33 = (long)iVar30;
        }
        lVar35 = lVar35 + -200;
      } while (lVar33 < 0);
      puVar34 = (undefined8 *)(lVar35 + (long)param_1);
LAB_002b37cf:
      puVar34[6] = uVar5;
      puVar34[4] = uVar14;
      puVar34[5] = uVar15;
      puVar34[2] = uVar12;
      puVar34[3] = uVar13;
      *puVar34 = uVar10;
      puVar34[1] = uVar11;
      *(undefined8 *)(lVar1 + -0x90) = uVar2;
      *(ulong *)(lVar1 + -0x88) = uVar3;
      *(undefined8 *)(lVar1 + -0x80) = uVar16;
      *(undefined8 *)(lVar1 + -0x78) = uVar17;
      *(undefined8 *)(lVar1 + -0x70) = uVar18;
      *(undefined8 *)(lVar1 + -0x68) = uVar19;
      *(undefined8 *)(lVar1 + -0x60) = uVar20;
      *(undefined8 *)(lVar1 + -0x58) = uVar21;
      *(undefined8 *)(lVar1 + -0x50) = uVar22;
      *(undefined8 *)(lVar1 + -0x48) = uVar23;
      *(undefined8 *)(lVar1 + -0x40) = uVar24;
      *(undefined8 *)(lVar1 + -0x38) = uVar25;
      *(undefined8 *)(lVar1 + -0x30) = uVar26;
      *(undefined8 *)(lVar1 + -0x28) = uVar27;
      *(undefined8 *)(lVar1 + -0x20) = uVar28;
      *(undefined8 *)(lVar1 + -0x18) = uVar29;
      *(undefined4 *)(lVar1 + -0x10) = uVar6;
      *(undefined4 *)(lVar1 + -0xc) = uVar7;
      *(undefined4 *)(lVar1 + -8) = uVar8;
      *(undefined4 *)(lVar1 + -4) = uVar9;
    }
    local_110 = local_110 + 200;
    puVar34 = puVar31 + 0x19;
    puVar36 = puVar31;
    if (puVar31 + 0x19 == param_1 + param_2 * 0x19) {
      return;
    }
  } while( true );
}

