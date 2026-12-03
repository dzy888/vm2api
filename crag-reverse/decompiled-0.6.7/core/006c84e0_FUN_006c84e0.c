// FUN_006c84e0

void FUN_006c84e0(long *param_1,long *param_2,ulong param_3,ulong param_4)

{
  undefined4 *puVar1;
  ushort uVar2;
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
  short sVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  uint uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  long lVar25;
  long lVar26;
  
  lVar5 = param_2[3];
  uVar2 = *(ushort *)(lVar5 + 0x21a);
  uVar24 = (ulong)uVar2;
  uVar17 = uVar24;
  if (param_3 == 1) {
    uVar17 = (ulong)*(ushort *)(param_2[5] + 0x21a);
  }
  if (uVar17 < param_4) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970("assertion failed: match track_edge_idx {\n    LeftOrRight::Left(idx) => idx <= old_left_len,\n    LeftOrRight::Right(idx) => idx <= right_len,\n}"
                 ,0x8e,&PTR_s__rustc_48a229ceaefd4985c50990b14_007106c8);
  }
  lVar19 = param_2[5];
  uVar3 = *(ushort *)(lVar19 + 0x21a);
  uVar17 = (ulong)uVar3;
  uVar23 = uVar24 + uVar17 + 1;
  if (0xb < uVar23) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970("assertion failed: new_left_len <= CAPACITY",0x2a,
                 &PTR_s__rustc_48a229ceaefd4985c50990b14_007106e0);
  }
  lVar6 = *param_2;
  uVar7 = param_2[1];
  uVar4 = *(ushort *)(lVar6 + 0x21a);
  uVar21 = (ulong)uVar4;
  lVar8 = param_2[4];
  uVar9 = param_2[2];
  *(short *)(lVar5 + 0x21a) = (short)uVar23;
  uVar10 = *(undefined8 *)(lVar6 + 0x18 + uVar9 * 0x18);
  puVar1 = (undefined4 *)(lVar6 + 8 + uVar9 * 0x18);
  uVar12 = *puVar1;
  uVar13 = puVar1[1];
  uVar14 = puVar1[2];
  uVar15 = puVar1[3];
  lVar25 = ~uVar9 + uVar21;
  (*(code *)PTR_memmove_00713b20)
            (lVar6 + 8 + uVar9 * 0x18,lVar6 + uVar9 * 0x18 + 0x20,lVar25 * 0x18);
  lVar26 = (ulong)((uint)uVar2 * 8) * 3;
  puVar1 = (undefined4 *)(lVar5 + 8 + lVar26);
  *puVar1 = uVar12;
  puVar1[1] = uVar13;
  puVar1[2] = uVar14;
  puVar1[3] = uVar15;
  *(undefined8 *)(lVar5 + 0x18 + lVar26) = uVar10;
  lVar18 = (ulong)((uVar2 + 1) * 8) * 3;
  (*(code *)PTR_memcpy_00713ae8)(lVar5 + 8 + lVar18,lVar19 + 8);
  uVar10 = *(undefined8 *)(lVar6 + 0x120 + uVar9 * 0x18);
  puVar1 = (undefined4 *)(lVar6 + 0x110 + uVar9 * 0x18);
  uVar12 = *puVar1;
  uVar13 = puVar1[1];
  uVar14 = puVar1[2];
  uVar15 = puVar1[3];
  (*(code *)PTR_memmove_00713b20)
            (lVar6 + uVar9 * 0x18 + 0x110,lVar6 + uVar9 * 0x18 + 0x128,lVar25 * 0x18);
  puVar1 = (undefined4 *)(lVar5 + 0x110 + lVar26);
  *puVar1 = uVar12;
  puVar1[1] = uVar13;
  puVar1[2] = uVar14;
  puVar1[3] = uVar15;
  *(undefined8 *)(lVar5 + 0x120 + lVar26) = uVar10;
  (*(code *)PTR_memcpy_00713ae8)(lVar5 + lVar18 + 0x110,lVar19 + 0x110,(uint)uVar3 * 0x18);
  uVar23 = uVar9 + 1;
  lVar26 = lVar6 + uVar9 * 8 + 0x228;
  (*(code *)PTR_memmove_00713b20)(lVar26,lVar6 + uVar9 * 8 + 0x230,lVar25 * 8);
  if (uVar23 < uVar21) {
    uVar20 = (uint)uVar4 + ~(uint)uVar9 & 3;
    if (uVar20 != 0) {
      uVar22 = 0;
      do {
        plVar11 = *(long **)(lVar26 + uVar22 * 8);
        *plVar11 = lVar6;
        *(short *)(plVar11 + 0x43) = (short)uVar23 + (short)uVar22;
        uVar22 = uVar22 + 1;
      } while (uVar20 != uVar22);
      uVar23 = uVar23 + uVar22;
    }
    if (2 < (uVar21 - uVar9) - 2) {
      do {
        plVar11 = *(long **)(lVar6 + 0x220 + uVar23 * 8);
        *plVar11 = lVar6;
        sVar16 = (short)uVar23;
        *(short *)(plVar11 + 0x43) = sVar16;
        plVar11 = *(long **)(lVar6 + 0x228 + uVar23 * 8);
        *plVar11 = lVar6;
        *(short *)(plVar11 + 0x43) = sVar16 + 1;
        plVar11 = *(long **)(lVar6 + 0x230 + uVar23 * 8);
        *plVar11 = lVar6;
        *(short *)(plVar11 + 0x43) = sVar16 + 2;
        plVar11 = *(long **)(lVar6 + 0x238 + uVar23 * 8);
        *plVar11 = lVar6;
        *(short *)(plVar11 + 0x43) = sVar16 + 3;
        uVar23 = uVar23 + 4;
      } while (uVar23 != uVar21);
    }
  }
  *(short *)(lVar6 + 0x21a) = *(short *)(lVar6 + 0x21a) + -1;
  lVar6 = uVar24 + 1;
  lVar26 = uVar24 + 1 + uVar17;
  if (1 < uVar7) {
    uVar17 = uVar17 + 1;
    if (uVar17 != lVar26 - uVar24) {
                    /* WARNING: Subroutine does not return */
      FUN_0065a970("assertion failed: src.len() == dst.len()",0x28,
                   &PTR_s__rustc_48a229ceaefd4985c50990b14_007109d0);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar5 + 0x220 + lVar6 * 8,lVar19 + 0x220,(int)uVar17 * 8);
    lVar18 = lVar6;
    if ((uVar17 & 3) != 0) {
      uVar23 = 0;
      do {
        plVar11 = *(long **)(lVar5 + uVar24 * 8 + 0x228 + uVar23 * 8);
        *plVar11 = lVar5;
        *(short *)(plVar11 + 0x43) = (short)lVar6 + (short)uVar23;
        uVar23 = uVar23 + 1;
      } while ((uVar17 & 3) != uVar23);
      lVar18 = uVar23 + lVar6;
    }
    if (2 < uVar3) {
      do {
        plVar11 = *(long **)(lVar5 + 0x220 + lVar18 * 8);
        *plVar11 = lVar5;
        sVar16 = (short)lVar18;
        *(short *)(plVar11 + 0x43) = sVar16;
        plVar11 = *(long **)(lVar5 + 0x228 + lVar18 * 8);
        *plVar11 = lVar5;
        *(short *)(plVar11 + 0x43) = sVar16 + 1;
        plVar11 = *(long **)(lVar5 + 0x230 + lVar18 * 8);
        *plVar11 = lVar5;
        *(short *)(plVar11 + 0x43) = sVar16 + 2;
        plVar11 = *(long **)(lVar5 + 0x238 + lVar18 * 8);
        *plVar11 = lVar5;
        lVar25 = lVar18 + 3;
        *(short *)(plVar11 + 0x43) = (short)lVar25;
        lVar18 = lVar18 + 4;
      } while (lVar25 != lVar26);
    }
  }
  (*(code *)PTR_free_00713af8)(lVar19);
  lVar19 = 0;
  if ((param_3 & 1) != 0) {
    lVar19 = lVar6;
  }
  *param_1 = lVar5;
  param_1[1] = lVar8;
  param_1[2] = lVar19 + param_4;
  return;
}

