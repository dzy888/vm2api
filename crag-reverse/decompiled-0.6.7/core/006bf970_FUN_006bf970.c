// FUN_006bf970

void FUN_006bf970(long *param_1,ulong param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long *plVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  ulong uVar20;
  short sVar21;
  ulong uVar22;
  uint uVar23;
  int iVar24;
  long lVar25;
  long lVar26;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  
  lVar4 = param_1[5];
  uVar3 = *(ushort *)(lVar4 + 0x21a);
  uVar22 = param_2 + uVar3;
  if (0xb < uVar22) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(&DAT_0018d09c,0x33,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710f88);
  }
  lVar5 = param_1[3];
  uVar20 = (ulong)*(ushort *)(lVar5 + 0x21a);
  lVar26 = uVar20 - param_2;
  if (uVar20 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(&DAT_0018d0cf,0x27,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710fa0);
  }
  *(short *)(lVar5 + 0x21a) = (short)lVar26;
  *(short *)(lVar4 + 0x21a) = (short)uVar22;
  iVar24 = (uint)uVar3 * 8;
  (*(code *)PTR_memmove_00713b20)(lVar4 + 8 + param_2 * 8,lVar4 + 8,iVar24);
  (*(code *)PTR_memmove_00713b20)(lVar4 + param_2 * 0x28 + 0x60,lVar4 + 0x60,(uint)uVar3 * 0x28);
  lVar25 = uVar20 - (lVar26 + 1);
  if (lVar25 != param_2 - 1) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970("assertion failed: src.len() == dst.len()",0x28,
                 &PTR_s__rustc_48a229ceaefd4985c50990b14_007109d0);
  }
  uVar20 = (ulong)(uint)((int)lVar25 << 3);
  (*(code *)PTR_memcpy_00713ae8)(lVar4 + 8,lVar5 + (lVar26 + 1) * 8 + 8,uVar20);
  lVar11 = uVar20 * 5;
  (*(code *)PTR_memcpy_00713ae8)(lVar4 + 0x60,lVar5 + 0x60 + (lVar26 + 1) * 0x28,lVar11);
  uVar6 = *(undefined8 *)(lVar5 + 0x80 + lVar26 * 0x28);
  puVar1 = (undefined8 *)(lVar5 + 0x60 + lVar26 * 0x28);
  uVar12 = *puVar1;
  uVar13 = puVar1[1];
  puVar1 = (undefined8 *)(lVar5 + 0x70 + lVar26 * 0x28);
  uVar14 = *puVar1;
  uVar15 = puVar1[1];
  lVar25 = *param_1;
  lVar7 = param_1[2];
  uVar8 = *(undefined8 *)(lVar25 + 8 + lVar7 * 8);
  *(undefined8 *)(lVar25 + 8 + lVar7 * 8) = *(undefined8 *)(lVar5 + 8 + lVar26 * 8);
  uVar9 = *(undefined8 *)(lVar25 + 0x80 + lVar7 * 0x28);
  puVar1 = (undefined8 *)(lVar25 + 0x60 + lVar7 * 0x28);
  uVar16 = *puVar1;
  uVar17 = puVar1[1];
  puVar1 = (undefined8 *)(lVar25 + 0x70 + lVar7 * 0x28);
  uVar18 = *puVar1;
  uVar19 = puVar1[1];
  puVar1 = (undefined8 *)(lVar25 + 0x60 + lVar7 * 0x28);
  *puVar1 = uVar12;
  puVar1[1] = uVar13;
  puVar1 = (undefined8 *)(lVar25 + 0x70 + lVar7 * 0x28);
  *puVar1 = uVar14;
  puVar1[1] = uVar15;
  *(undefined8 *)(lVar25 + 0x80 + lVar7 * 0x28) = uVar6;
  *(undefined8 *)(lVar4 + param_2 * 8) = uVar8;
  *(undefined8 *)(lVar4 + 0x80 + lVar11) = uVar9;
  local_b8 = (undefined4)uVar16;
  uStack_b4 = (undefined4)((ulong)uVar16 >> 0x20);
  uStack_b0 = (undefined4)uVar17;
  uStack_ac = (undefined4)((ulong)uVar17 >> 0x20);
  local_a8 = (undefined4)uVar18;
  uStack_a4 = (undefined4)((ulong)uVar18 >> 0x20);
  uStack_a0 = (undefined4)uVar19;
  uStack_9c = (undefined4)((ulong)uVar19 >> 0x20);
  puVar2 = (undefined4 *)(lVar4 + 0x70 + lVar11);
  *puVar2 = local_a8;
  puVar2[1] = uStack_a4;
  puVar2[2] = uStack_a0;
  puVar2[3] = uStack_9c;
  puVar2 = (undefined4 *)(lVar4 + 0x60 + lVar11);
  *puVar2 = local_b8;
  puVar2[1] = uStack_b4;
  puVar2[2] = uStack_b0;
  puVar2[3] = uStack_ac;
  if (param_1[4] == 0) {
    if (param_1[6] != 0) goto LAB_006bfba7;
  }
  else {
    if (param_1[6] == 0) {
LAB_006bfba7:
                    /* WARNING: Subroutine does not return */
      FUN_0065a970(&DAT_0018dbc2,0x28,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710fb8);
    }
    (*(code *)PTR_memmove_00713b20)(lVar4 + param_2 * 8 + 0x220,lVar4 + 0x220,iVar24 + 8);
    (*(code *)PTR_memcpy_00713ae8)(lVar4 + 0x220,lVar5 + (lVar26 + 1) * 8 + 0x220,param_2 * 8);
    uVar23 = (int)param_2 + (uint)uVar3 + 1;
    uVar20 = (ulong)(uVar23 & 3);
    if (uVar22 < 3) {
      uVar22 = 0;
    }
    else {
      uVar22 = 0;
      do {
        plVar10 = *(long **)(lVar4 + 0x220 + uVar22 * 8);
        *plVar10 = lVar4;
        sVar21 = (short)uVar22;
        *(short *)(plVar10 + 0x43) = sVar21;
        plVar10 = *(long **)(lVar4 + 0x228 + uVar22 * 8);
        *plVar10 = lVar4;
        *(short *)(plVar10 + 0x43) = sVar21 + 1;
        plVar10 = *(long **)(lVar4 + 0x230 + uVar22 * 8);
        *plVar10 = lVar4;
        *(short *)(plVar10 + 0x43) = sVar21 + 2;
        plVar10 = *(long **)(lVar4 + 0x238 + uVar22 * 8);
        uVar22 = uVar22 + 4;
        *plVar10 = lVar4;
        *(short *)(plVar10 + 0x43) = sVar21 + 3;
      } while (uVar22 != (uVar23 & 0x3c));
      if (uVar20 == 0) {
        return;
      }
    }
    do {
      plVar10 = *(long **)(lVar4 + 0x220 + uVar22 * 8);
      *plVar10 = lVar4;
      *(short *)(plVar10 + 0x43) = (short)uVar22;
      uVar22 = uVar22 + 1;
      uVar20 = uVar20 - 1;
    } while (uVar20 != 0);
  }
  return;
}

