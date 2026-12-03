// FUN_006bfcc0

void FUN_006bfcc0(long *param_1,long *param_2,ulong param_3,ulong param_4)

{
  long lVar1;
  undefined4 *puVar2;
  ushort uVar3;
  ushort uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined *puVar20;
  short sVar21;
  ulong uVar22;
  long lVar23;
  uint uVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  long lVar28;
  ulong uVar29;
  long lVar30;
  
  lVar5 = param_2[3];
  uVar29 = (ulong)*(ushort *)(lVar5 + 0x21a);
  uVar22 = uVar29;
  if (param_3 == 1) {
    uVar22 = (ulong)*(ushort *)(param_2[5] + 0x21a);
  }
  if (uVar22 < param_4) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970("assertion failed: match track_edge_idx {\n    LeftOrRight::Left(idx) => idx <= old_left_len,\n    LeftOrRight::Right(idx) => idx <= right_len,\n}"
                 ,0x8e,&PTR_s__rustc_48a229ceaefd4985c50990b14_007106c8);
  }
  lVar23 = param_2[5];
  uVar3 = *(ushort *)(lVar23 + 0x21a);
  uVar22 = (ulong)uVar3;
  uVar27 = uVar29 + uVar22 + 1;
  if (0xb < uVar27) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970("assertion failed: new_left_len <= CAPACITY",0x2a,
                 &PTR_s__rustc_48a229ceaefd4985c50990b14_007106e0);
  }
  lVar6 = *param_2;
  uVar7 = param_2[1];
  uVar4 = *(ushort *)(lVar6 + 0x21a);
  uVar25 = (ulong)uVar4;
  lVar8 = param_2[4];
  uVar9 = param_2[2];
  *(short *)(lVar5 + 0x21a) = (short)uVar27;
  uVar10 = *(undefined8 *)(lVar6 + 8 + uVar9 * 8);
  lVar28 = (~uVar9 + uVar25) * 8;
  (*(code *)PTR_memmove_00713b20)(lVar6 + 8 + uVar9 * 8,lVar6 + uVar9 * 8 + 0x10,lVar28);
  *(undefined8 *)(lVar5 + 8 + uVar29 * 8) = uVar10;
  puVar20 = PTR_memcpy_00713ae8;
  (*(code *)PTR_memcpy_00713ae8)(lVar5 + 8 + (uVar29 + 1) * 8,lVar23 + 8);
  uVar10 = *(undefined8 *)(lVar6 + 0x80 + uVar9 * 0x28);
  puVar2 = (undefined4 *)(lVar6 + 0x60 + uVar9 * 0x28);
  uVar12 = *puVar2;
  uVar13 = puVar2[1];
  uVar14 = puVar2[2];
  uVar15 = puVar2[3];
  puVar2 = (undefined4 *)(lVar6 + 0x70 + uVar9 * 0x28);
  uVar16 = *puVar2;
  uVar17 = puVar2[1];
  uVar18 = puVar2[2];
  uVar19 = puVar2[3];
  (*(code *)PTR_memmove_00713b20)
            (lVar6 + uVar9 * 0x28 + 0x60,lVar6 + uVar9 * 0x28 + 0x88,(~uVar9 + uVar25) * 0x28);
  puVar2 = (undefined4 *)(lVar5 + 0x60 + uVar29 * 0x28);
  *puVar2 = uVar12;
  puVar2[1] = uVar13;
  puVar2[2] = uVar14;
  puVar2[3] = uVar15;
  puVar2 = (undefined4 *)(lVar5 + 0x70 + uVar29 * 0x28);
  *puVar2 = uVar16;
  puVar2[1] = uVar17;
  puVar2[2] = uVar18;
  puVar2[3] = uVar19;
  *(undefined8 *)(lVar5 + 0x80 + uVar29 * 0x28) = uVar10;
  (*(code *)puVar20)(lVar5 + (uVar29 + 1) * 0x28 + 0x60,lVar23 + 0x60,(uint)uVar3 * 0x28);
  uVar27 = uVar9 + 1;
  lVar30 = lVar6 + uVar9 * 8 + 0x228;
  (*(code *)PTR_memmove_00713b20)(lVar30,lVar6 + uVar9 * 8 + 0x230,lVar28);
  if (uVar27 < uVar25) {
    uVar24 = (uint)uVar4 + ~(uint)uVar9 & 3;
    if (uVar24 != 0) {
      uVar26 = 0;
      do {
        plVar11 = *(long **)(lVar30 + uVar26 * 8);
        *plVar11 = lVar6;
        *(short *)(plVar11 + 0x43) = (short)uVar27 + (short)uVar26;
        uVar26 = uVar26 + 1;
      } while (uVar24 != uVar26);
      uVar27 = uVar27 + uVar26;
    }
    if (2 < (uVar25 - uVar9) - 2) {
      do {
        plVar11 = *(long **)(lVar6 + 0x220 + uVar27 * 8);
        *plVar11 = lVar6;
        sVar21 = (short)uVar27;
        *(short *)(plVar11 + 0x43) = sVar21;
        plVar11 = *(long **)(lVar6 + 0x228 + uVar27 * 8);
        *plVar11 = lVar6;
        *(short *)(plVar11 + 0x43) = sVar21 + 1;
        plVar11 = *(long **)(lVar6 + 0x230 + uVar27 * 8);
        *plVar11 = lVar6;
        *(short *)(plVar11 + 0x43) = sVar21 + 2;
        plVar11 = *(long **)(lVar6 + 0x238 + uVar27 * 8);
        *plVar11 = lVar6;
        *(short *)(plVar11 + 0x43) = sVar21 + 3;
        uVar27 = uVar27 + 4;
      } while (uVar27 != uVar25);
    }
  }
  *(short *)(lVar6 + 0x21a) = *(short *)(lVar6 + 0x21a) + -1;
  lVar6 = uVar29 + 1;
  lVar28 = uVar29 + 1 + uVar22;
  if (1 < uVar7) {
    uVar22 = uVar22 + 1;
    if (uVar22 != lVar28 - uVar29) {
                    /* WARNING: Subroutine does not return */
      FUN_0065a970("assertion failed: src.len() == dst.len()",0x28,
                   &PTR_s__rustc_48a229ceaefd4985c50990b14_007109d0);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar5 + 0x220 + lVar6 * 8,lVar23 + 0x220,(int)uVar22 * 8);
    lVar30 = lVar6;
    if ((uVar22 & 3) != 0) {
      uVar27 = 0;
      do {
        plVar11 = *(long **)(lVar5 + uVar29 * 8 + 0x228 + uVar27 * 8);
        *plVar11 = lVar5;
        *(short *)(plVar11 + 0x43) = (short)lVar6 + (short)uVar27;
        uVar27 = uVar27 + 1;
      } while ((uVar22 & 3) != uVar27);
      lVar30 = uVar27 + lVar6;
    }
    if (2 < uVar3) {
      do {
        plVar11 = *(long **)(lVar5 + 0x220 + lVar30 * 8);
        *plVar11 = lVar5;
        sVar21 = (short)lVar30;
        *(short *)(plVar11 + 0x43) = sVar21;
        plVar11 = *(long **)(lVar5 + 0x228 + lVar30 * 8);
        *plVar11 = lVar5;
        *(short *)(plVar11 + 0x43) = sVar21 + 1;
        plVar11 = *(long **)(lVar5 + 0x230 + lVar30 * 8);
        *plVar11 = lVar5;
        *(short *)(plVar11 + 0x43) = sVar21 + 2;
        plVar11 = *(long **)(lVar5 + 0x238 + lVar30 * 8);
        *plVar11 = lVar5;
        lVar1 = lVar30 + 3;
        *(short *)(plVar11 + 0x43) = (short)lVar1;
        lVar30 = lVar30 + 4;
      } while (lVar1 != lVar28);
    }
  }
  (*(code *)PTR_free_00713af8)(lVar23);
  lVar23 = 0;
  if ((param_3 & 1) != 0) {
    lVar23 = lVar6;
  }
  *param_1 = lVar5;
  param_1[1] = lVar8;
  param_1[2] = lVar23 + param_4;
  return;
}

