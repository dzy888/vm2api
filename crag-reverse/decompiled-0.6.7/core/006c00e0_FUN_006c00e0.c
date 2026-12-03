// FUN_006c00e0

void FUN_006c00e0(long *param_1,ulong param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long *plVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined *puVar21;
  ulong uVar22;
  short sVar23;
  long lVar24;
  ulong uVar25;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  
  lVar4 = param_1[3];
  uVar3 = *(ushort *)(lVar4 + 0x21a);
  uVar22 = (ulong)uVar3;
  if (0xb < param_2 + uVar22) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(&DAT_0018d0f6,0x32,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710fd0);
  }
  lVar5 = param_1[5];
  lVar24 = *(ushort *)(lVar5 + 0x21a) - param_2;
  if (*(ushort *)(lVar5 + 0x21a) < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(&DAT_0018d128,0x28,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710fe8);
  }
  *(short *)(lVar4 + 0x21a) = (short)(param_2 + uVar22);
  *(short *)(lVar5 + 0x21a) = (short)lVar24;
  lVar12 = param_2 * 0x28;
  uVar6 = *(undefined8 *)(lVar5 + 0x58 + lVar12);
  puVar1 = (undefined8 *)(lVar5 + 0x38 + lVar12);
  uVar13 = *puVar1;
  uVar14 = puVar1[1];
  puVar1 = (undefined8 *)(lVar5 + 0x48 + lVar12);
  uVar15 = *puVar1;
  uVar16 = puVar1[1];
  lVar7 = *param_1;
  lVar8 = param_1[2];
  uVar9 = *(undefined8 *)(lVar7 + 8 + lVar8 * 8);
  *(undefined8 *)(lVar7 + 8 + lVar8 * 8) = *(undefined8 *)(lVar5 + param_2 * 8);
  uVar10 = *(undefined8 *)(lVar7 + 0x80 + lVar8 * 0x28);
  puVar1 = (undefined8 *)(lVar7 + 0x60 + lVar8 * 0x28);
  uVar17 = *puVar1;
  uVar18 = puVar1[1];
  puVar1 = (undefined8 *)(lVar7 + 0x70 + lVar8 * 0x28);
  uVar19 = *puVar1;
  uVar20 = puVar1[1];
  puVar1 = (undefined8 *)(lVar7 + 0x60 + lVar8 * 0x28);
  *puVar1 = uVar13;
  puVar1[1] = uVar14;
  puVar1 = (undefined8 *)(lVar7 + 0x70 + lVar8 * 0x28);
  *puVar1 = uVar15;
  puVar1[1] = uVar16;
  *(undefined8 *)(lVar7 + 0x80 + lVar8 * 0x28) = uVar6;
  *(undefined8 *)(lVar4 + 8 + uVar22 * 8) = uVar9;
  *(undefined8 *)(lVar4 + 0x80 + uVar22 * 0x28) = uVar10;
  local_a8 = (undefined4)uVar17;
  uStack_a4 = (undefined4)((ulong)uVar17 >> 0x20);
  uStack_a0 = (undefined4)uVar18;
  uStack_9c = (undefined4)((ulong)uVar18 >> 0x20);
  local_98 = (undefined4)uVar19;
  uStack_94 = (undefined4)((ulong)uVar19 >> 0x20);
  uStack_90 = (undefined4)uVar20;
  uStack_8c = (undefined4)((ulong)uVar20 >> 0x20);
  puVar2 = (undefined4 *)(lVar4 + 0x70 + uVar22 * 0x28);
  *puVar2 = local_98;
  puVar2[1] = uStack_94;
  puVar2[2] = uStack_90;
  puVar2[3] = uStack_8c;
  puVar2 = (undefined4 *)(lVar4 + 0x60 + uVar22 * 0x28);
  *puVar2 = local_a8;
  puVar2[1] = uStack_a4;
  puVar2[2] = uStack_a0;
  puVar2[3] = uStack_9c;
  (*(code *)PTR_memcpy_00713ae8)(lVar4 + uVar22 * 8 + 0x10,lVar5 + 8,param_2 * 8 + -8);
  (*(code *)PTR_memcpy_00713ae8)(lVar4 + uVar22 * 0x28 + 0x88,lVar5 + 0x60,param_2 * 0x28 + -0x28);
  puVar21 = PTR_memmove_00713b20;
  uVar25 = (ulong)((uint)lVar24 * 8);
  (*(code *)PTR_memmove_00713b20)(lVar5 + 8,lVar5 + param_2 * 8 + 8,uVar25);
  (*(code *)puVar21)(lVar5 + 0x60,lVar5 + lVar12 + 0x60,uVar25 * 5);
  if (param_1[4] == 0) {
    if (param_1[6] != 0) goto LAB_006c0390;
  }
  else {
    if (param_1[6] == 0) {
LAB_006c0390:
                    /* WARNING: Subroutine does not return */
      FUN_0065a970(&DAT_0018dbc2,0x28,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711000);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar4 + (uVar22 + 1) * 8 + 0x220,lVar5 + 0x220,param_2 * 8);
    (*(code *)PTR_memmove_00713b20)(lVar5 + 0x220,lVar5 + param_2 * 8 + 0x220,uVar25 + 8);
    plVar11 = *(long **)(lVar4 + 0x228 + uVar22 * 8);
    *plVar11 = lVar4;
    *(short *)(plVar11 + 0x43) = (short)(uVar22 + 1);
    if (param_2 != 1) {
      plVar11 = *(long **)(lVar4 + 0x230 + uVar22 * 8);
      *plVar11 = lVar4;
      *(ushort *)(plVar11 + 0x43) = uVar3 + 2;
      if (param_2 != 2) {
        plVar11 = *(long **)(lVar4 + 0x238 + uVar22 * 8);
        *plVar11 = lVar4;
        *(ushort *)(plVar11 + 0x43) = uVar3 + 3;
        if (param_2 != 3) {
          plVar11 = *(long **)(lVar4 + 0x240 + uVar22 * 8);
          *plVar11 = lVar4;
          *(ushort *)(plVar11 + 0x43) = uVar3 + 4;
          if (param_2 != 4) {
            plVar11 = *(long **)(lVar4 + 0x248 + uVar22 * 8);
            *plVar11 = lVar4;
            *(ushort *)(plVar11 + 0x43) = uVar3 + 5;
          }
        }
      }
    }
    uVar22 = (ulong)((uint)(lVar24 + 1U) & 3);
    if ((uint)lVar24 < 3) {
      uVar25 = 0;
    }
    else {
      uVar25 = 0;
      do {
        plVar11 = *(long **)(lVar5 + 0x220 + uVar25 * 8);
        *plVar11 = lVar5;
        sVar23 = (short)uVar25;
        *(short *)(plVar11 + 0x43) = sVar23;
        plVar11 = *(long **)(lVar5 + 0x228 + uVar25 * 8);
        *plVar11 = lVar5;
        *(short *)(plVar11 + 0x43) = sVar23 + 1;
        plVar11 = *(long **)(lVar5 + 0x230 + uVar25 * 8);
        *plVar11 = lVar5;
        *(short *)(plVar11 + 0x43) = sVar23 + 2;
        plVar11 = *(long **)(lVar5 + 0x238 + uVar25 * 8);
        uVar25 = uVar25 + 4;
        *plVar11 = lVar5;
        *(short *)(plVar11 + 0x43) = sVar23 + 3;
      } while (uVar25 != (lVar24 + 1U & 0xfffffffffffffffc));
      if (uVar22 == 0) {
        return;
      }
    }
    do {
      plVar11 = *(long **)(lVar5 + 0x220 + uVar25 * 8);
      *plVar11 = lVar5;
      *(short *)(plVar11 + 0x43) = (short)uVar25;
      uVar25 = uVar25 + 1;
      uVar22 = uVar22 - 1;
    } while (uVar22 != 0);
  }
  return;
}

