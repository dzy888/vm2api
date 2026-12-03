// FUN_006c8130

void FUN_006c8130(long *param_1,ulong param_2)

{
  long lVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ushort uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long *plVar12;
  long lVar13;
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
  uint uVar25;
  long lVar26;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  
  lVar6 = param_1[5];
  uVar5 = *(ushort *)(lVar6 + 0x21a);
  uVar24 = param_2 + uVar5;
  if (0xb < uVar24) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(&DAT_0018d09c,0x33,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710f88);
  }
  lVar7 = param_1[3];
  uVar22 = (ulong)*(ushort *)(lVar7 + 0x21a);
  lVar26 = uVar22 - param_2;
  if (uVar22 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(&DAT_0018d0cf,0x27,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710fa0);
  }
  *(short *)(lVar7 + 0x21a) = (short)lVar26;
  *(short *)(lVar6 + 0x21a) = (short)uVar24;
  (*(code *)PTR_memmove_00713b20)(lVar6 + 8 + param_2 * 0x18,lVar6 + 8,(uint)uVar5 * 0x18);
  (*(code *)PTR_memmove_00713b20)(lVar6 + param_2 * 0x18 + 0x110,lVar6 + 0x110,(uint)uVar5 * 0x18);
  puVar21 = PTR_memcpy_00713ae8;
  lVar1 = lVar26 + 1;
  if (uVar22 - lVar1 != param_2 - 1) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970("assertion failed: src.len() == dst.len()",0x28,
                 &PTR_s__rustc_48a229ceaefd4985c50990b14_007109d0);
  }
  lVar9 = (ulong)(uint)((int)lVar1 * 8) * 3;
  lVar13 = (ulong)(uint)((int)(uVar22 - lVar1) << 3) * 3;
  (*(code *)PTR_memcpy_00713ae8)(lVar6 + 8,lVar9 + lVar7 + 8,lVar13);
  (*(code *)puVar21)(lVar6 + 0x110,lVar9 + lVar7 + 0x110,lVar13);
  lVar14 = (ulong)(uint)((int)lVar26 << 3) * 3;
  uVar8 = *(undefined8 *)(lVar7 + 0x120 + lVar14);
  puVar4 = (undefined8 *)(lVar7 + 0x110 + lVar14);
  uVar15 = *puVar4;
  uVar16 = puVar4[1];
  lVar26 = *param_1;
  lVar9 = param_1[2];
  uVar10 = *(undefined8 *)(lVar26 + 0x18 + lVar9 * 0x18);
  puVar4 = (undefined8 *)(lVar26 + 8 + lVar9 * 0x18);
  uVar17 = *puVar4;
  uVar18 = puVar4[1];
  uVar11 = *(undefined8 *)(lVar7 + 0x18 + lVar14);
  puVar4 = (undefined8 *)(lVar7 + 8 + lVar14);
  uVar19 = puVar4[1];
  puVar3 = (undefined8 *)(lVar26 + 8 + lVar9 * 0x18);
  *puVar3 = *puVar4;
  puVar3[1] = uVar19;
  *(undefined8 *)(lVar26 + 0x18 + lVar9 * 0x18) = uVar11;
  uVar11 = *(undefined8 *)(lVar26 + 0x120 + lVar9 * 0x18);
  puVar4 = (undefined8 *)(lVar26 + 0x110 + lVar9 * 0x18);
  uVar19 = *puVar4;
  uVar20 = puVar4[1];
  *(undefined8 *)(lVar26 + 0x120 + lVar9 * 0x18) = uVar8;
  puVar4 = (undefined8 *)(lVar26 + 0x110 + lVar9 * 0x18);
  *puVar4 = uVar15;
  puVar4[1] = uVar16;
  local_a0 = (undefined4)uVar19;
  uStack_9c = (undefined4)((ulong)uVar19 >> 0x20);
  uStack_98 = (undefined4)uVar20;
  uStack_94 = (undefined4)((ulong)uVar20 >> 0x20);
  *(undefined8 *)(lVar6 + 0x18 + lVar13) = uVar10;
  puVar4 = (undefined8 *)(lVar6 + 8 + lVar13);
  *puVar4 = uVar17;
  puVar4[1] = uVar18;
  *(undefined8 *)(lVar6 + 0x120 + lVar13) = uVar11;
  puVar2 = (undefined4 *)(lVar6 + 0x110 + lVar13);
  *puVar2 = local_a0;
  puVar2[1] = uStack_9c;
  puVar2[2] = uStack_98;
  puVar2[3] = uStack_94;
  if (param_1[4] == 0) {
    if (param_1[6] != 0) goto LAB_006c83cf;
  }
  else {
    if (param_1[6] == 0) {
LAB_006c83cf:
                    /* WARNING: Subroutine does not return */
      FUN_0065a970(&DAT_0018dbc2,0x28,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710fb8);
    }
    (*(code *)PTR_memmove_00713b20)(lVar6 + param_2 * 8 + 0x220,lVar6 + 0x220,(ulong)uVar5 * 8 + 8);
    (*(code *)PTR_memcpy_00713ae8)(lVar6 + 0x220,lVar1 * 8 + 0x220 + lVar7,param_2 * 8);
    uVar25 = (int)param_2 + (uint)uVar5 + 1;
    uVar22 = (ulong)(uVar25 & 3);
    if (uVar24 < 3) {
      uVar24 = 0;
    }
    else {
      uVar24 = 0;
      do {
        plVar12 = *(long **)(lVar6 + 0x220 + uVar24 * 8);
        *plVar12 = lVar6;
        sVar23 = (short)uVar24;
        *(short *)(plVar12 + 0x43) = sVar23;
        plVar12 = *(long **)(lVar6 + 0x228 + uVar24 * 8);
        *plVar12 = lVar6;
        *(short *)(plVar12 + 0x43) = sVar23 + 1;
        plVar12 = *(long **)(lVar6 + 0x230 + uVar24 * 8);
        *plVar12 = lVar6;
        *(short *)(plVar12 + 0x43) = sVar23 + 2;
        plVar12 = *(long **)(lVar6 + 0x238 + uVar24 * 8);
        uVar24 = uVar24 + 4;
        *plVar12 = lVar6;
        *(short *)(plVar12 + 0x43) = sVar23 + 3;
      } while (uVar24 != (uVar25 & 0x3c));
      if (uVar22 == 0) {
        return;
      }
    }
    do {
      plVar12 = *(long **)(lVar6 + 0x220 + uVar24 * 8);
      *plVar12 = lVar6;
      *(short *)(plVar12 + 0x43) = (short)uVar24;
      uVar24 = uVar24 + 1;
      uVar22 = uVar22 - 1;
    } while (uVar22 != 0);
  }
  return;
}

