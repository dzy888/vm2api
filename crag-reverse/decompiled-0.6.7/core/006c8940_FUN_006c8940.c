// FUN_006c8940

void FUN_006c8940(long *param_1,ulong param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  ushort uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long *plVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined *puVar21;
  ulong uVar22;
  short sVar23;
  ulong uVar24;
  long lVar25;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  
  lVar6 = param_1[3];
  uVar5 = *(ushort *)(lVar6 + 0x21a);
  uVar22 = (ulong)uVar5;
  if (0xb < param_2 + uVar22) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(&DAT_0018d0f6,0x32,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710fd0);
  }
  lVar7 = param_1[5];
  lVar25 = *(ushort *)(lVar7 + 0x21a) - param_2;
  if (*(ushort *)(lVar7 + 0x21a) < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(&DAT_0018d128,0x28,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710fe8);
  }
  *(short *)(lVar6 + 0x21a) = (short)(param_2 + uVar22);
  *(short *)(lVar7 + 0x21a) = (short)lVar25;
  lVar1 = param_2 * 0x18 + -0x18;
  lVar14 = param_2 * 0x18;
  uVar8 = *(undefined8 *)(lVar7 + 0x108 + lVar14);
  puVar3 = (undefined8 *)(lVar7 + 0xf8 + lVar14);
  uVar15 = *puVar3;
  uVar16 = puVar3[1];
  lVar9 = *param_1;
  lVar10 = param_1[2];
  uVar11 = *(undefined8 *)(lVar9 + 0x18 + lVar10 * 0x18);
  puVar3 = (undefined8 *)(lVar9 + 8 + lVar10 * 0x18);
  uVar17 = *puVar3;
  uVar18 = puVar3[1];
  uVar12 = *(undefined8 *)(lVar7 + lVar14);
  puVar3 = (undefined8 *)(lVar7 + -0x10 + lVar14);
  uVar19 = puVar3[1];
  puVar2 = (undefined8 *)(lVar9 + 8 + lVar10 * 0x18);
  *puVar2 = *puVar3;
  puVar2[1] = uVar19;
  *(undefined8 *)(lVar9 + 0x18 + lVar10 * 0x18) = uVar12;
  uVar12 = *(undefined8 *)(lVar9 + 0x120 + lVar10 * 0x18);
  puVar3 = (undefined8 *)(lVar9 + 0x110 + lVar10 * 0x18);
  uVar19 = *puVar3;
  uVar20 = puVar3[1];
  *(undefined8 *)(lVar9 + 0x120 + lVar10 * 0x18) = uVar8;
  puVar3 = (undefined8 *)(lVar9 + 0x110 + lVar10 * 0x18);
  *puVar3 = uVar15;
  puVar3[1] = uVar16;
  local_90 = (undefined4)uVar19;
  uStack_8c = (undefined4)((ulong)uVar19 >> 0x20);
  uStack_88 = (undefined4)uVar20;
  uStack_84 = (undefined4)((ulong)uVar20 >> 0x20);
  lVar9 = (ulong)((uint)uVar5 * 8) * 3;
  *(undefined8 *)(lVar6 + 0x18 + lVar9) = uVar11;
  puVar3 = (undefined8 *)(lVar6 + 8 + lVar9);
  *puVar3 = uVar17;
  puVar3[1] = uVar18;
  *(undefined8 *)(lVar6 + 0x120 + lVar9) = uVar12;
  puVar4 = (undefined4 *)(lVar6 + 0x110 + lVar9);
  *puVar4 = local_90;
  puVar4[1] = uStack_8c;
  puVar4[2] = uStack_88;
  puVar4[3] = uStack_84;
  (*(code *)PTR_memcpy_00713ae8)(lVar6 + lVar9 + 0x20,lVar7 + 8,lVar1);
  (*(code *)PTR_memcpy_00713ae8)(lVar6 + lVar9 + 0x128,lVar7 + 0x110,lVar1);
  puVar21 = PTR_memmove_00713b20;
  lVar1 = (ulong)((uint)lVar25 * 8) * 3;
  (*(code *)PTR_memmove_00713b20)(lVar7 + 8,lVar7 + lVar14 + 8,lVar1);
  (*(code *)puVar21)(lVar7 + 0x110,lVar7 + lVar14 + 0x110,lVar1);
  if (param_1[4] == 0) {
    if (param_1[6] != 0) goto LAB_006c8c32;
  }
  else {
    if (param_1[6] == 0) {
LAB_006c8c32:
                    /* WARNING: Subroutine does not return */
      FUN_0065a970(&DAT_0018dbc2,0x28,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711000);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar6 + (uVar22 + 1) * 8 + 0x220,lVar7 + 0x220,param_2 * 8);
    (*(code *)PTR_memmove_00713b20)(lVar7 + 0x220,lVar7 + param_2 * 8 + 0x220,lVar25 * 8 + 8);
    plVar13 = *(long **)(lVar6 + 0x228 + uVar22 * 8);
    *plVar13 = lVar6;
    *(short *)(plVar13 + 0x43) = (short)(uVar22 + 1);
    if (param_2 != 1) {
      plVar13 = *(long **)(lVar6 + 0x230 + uVar22 * 8);
      *plVar13 = lVar6;
      *(ushort *)(plVar13 + 0x43) = uVar5 + 2;
      if (param_2 != 2) {
        plVar13 = *(long **)(lVar6 + 0x238 + uVar22 * 8);
        *plVar13 = lVar6;
        *(ushort *)(plVar13 + 0x43) = uVar5 + 3;
        if (param_2 != 3) {
          plVar13 = *(long **)(lVar6 + 0x240 + uVar22 * 8);
          *plVar13 = lVar6;
          *(ushort *)(plVar13 + 0x43) = uVar5 + 4;
          if (param_2 != 4) {
            plVar13 = *(long **)(lVar6 + 0x248 + uVar22 * 8);
            *plVar13 = lVar6;
            *(ushort *)(plVar13 + 0x43) = uVar5 + 5;
          }
        }
      }
    }
    uVar22 = (ulong)((uint)(lVar25 + 1U) & 3);
    if ((uint)lVar25 < 3) {
      uVar24 = 0;
    }
    else {
      uVar24 = 0;
      do {
        plVar13 = *(long **)(lVar7 + 0x220 + uVar24 * 8);
        *plVar13 = lVar7;
        sVar23 = (short)uVar24;
        *(short *)(plVar13 + 0x43) = sVar23;
        plVar13 = *(long **)(lVar7 + 0x228 + uVar24 * 8);
        *plVar13 = lVar7;
        *(short *)(plVar13 + 0x43) = sVar23 + 1;
        plVar13 = *(long **)(lVar7 + 0x230 + uVar24 * 8);
        *plVar13 = lVar7;
        *(short *)(plVar13 + 0x43) = sVar23 + 2;
        plVar13 = *(long **)(lVar7 + 0x238 + uVar24 * 8);
        uVar24 = uVar24 + 4;
        *plVar13 = lVar7;
        *(short *)(plVar13 + 0x43) = sVar23 + 3;
      } while (uVar24 != (lVar25 + 1U & 0xfffffffffffffffc));
      if (uVar22 == 0) {
        return;
      }
    }
    do {
      plVar13 = *(long **)(lVar7 + 0x220 + uVar24 * 8);
      *plVar13 = lVar7;
      *(short *)(plVar13 + 0x43) = (short)uVar24;
      uVar24 = uVar24 + 1;
      uVar22 = uVar22 - 1;
    } while (uVar22 != 0);
  }
  return;
}

