// FUN_0021c3a0

void FUN_0021c3a0(long *param_1,long *param_2,ulong param_3,ulong param_4)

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
  long lVar11;
  long lVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined *puVar21;
  short sVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  uint uVar26;
  ulong uVar27;
  ulong uVar28;
  long lVar29;
  ulong uVar30;
  ulong uVar31;
  
  lVar5 = param_2[3];
  uVar2 = *(ushort *)(lVar5 + 0x272);
  uVar31 = (ulong)uVar2;
  uVar23 = uVar31;
  if (param_3 == 1) {
    uVar23 = (ulong)*(ushort *)(param_2[5] + 0x272);
  }
  if (uVar23 < param_4) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970("assertion failed: match track_edge_idx {\n    LeftOrRight::Left(idx) => idx <= old_left_len,\n    LeftOrRight::Right(idx) => idx <= right_len,\n}"
                 ,0x8e,&PTR_s__rustc_48a229ceaefd4985c50990b14_007106c8);
  }
  lVar25 = param_2[5];
  uVar3 = *(ushort *)(lVar25 + 0x272);
  uVar23 = (ulong)uVar3;
  uVar30 = uVar23 + uVar31 + 1;
  if (0xb < uVar30) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970("assertion failed: new_left_len <= CAPACITY",0x2a,
                 &PTR_s__rustc_48a229ceaefd4985c50990b14_007106e0);
  }
  lVar6 = *param_2;
  uVar7 = param_2[1];
  uVar4 = *(ushort *)(lVar6 + 0x272);
  uVar27 = (ulong)uVar4;
  lVar8 = param_2[4];
  uVar9 = param_2[2];
  *(short *)(lVar5 + 0x272) = (short)uVar30;
  uVar10 = *(undefined8 *)(lVar6 + 0x178 + uVar9 * 0x18);
  puVar1 = (undefined4 *)(lVar6 + 0x168 + uVar9 * 0x18);
  uVar13 = *puVar1;
  uVar14 = puVar1[1];
  uVar15 = puVar1[2];
  uVar16 = puVar1[3];
  lVar29 = ~uVar9 + uVar27;
  (*(code *)PTR_memmove_00713b20)
            (lVar6 + 0x168 + uVar9 * 0x18,lVar6 + 0x180 + uVar9 * 0x18,lVar29 * 0x18);
  puVar1 = (undefined4 *)(lVar5 + 0x168 + uVar31 * 0x18);
  *puVar1 = uVar13;
  puVar1[1] = uVar14;
  puVar1[2] = uVar15;
  puVar1[3] = uVar16;
  *(undefined8 *)(lVar5 + 0x178 + uVar31 * 0x18) = uVar10;
  puVar21 = PTR_memcpy_00713ae8;
  (*(code *)PTR_memcpy_00713ae8)
            (lVar5 + 0x168 + (uVar31 + 1) * 0x18,lVar25 + 0x168,(uint)uVar3 * 0x18);
  lVar24 = uVar9 * 0x20;
  puVar1 = (undefined4 *)(lVar6 + lVar24);
  uVar13 = *puVar1;
  uVar14 = puVar1[1];
  uVar15 = puVar1[2];
  uVar16 = puVar1[3];
  puVar1 = (undefined4 *)(lVar6 + 0x10 + lVar24);
  uVar17 = *puVar1;
  uVar18 = puVar1[1];
  uVar19 = puVar1[2];
  uVar20 = puVar1[3];
  (*(code *)PTR_memmove_00713b20)(lVar6 + lVar24,lVar6 + lVar24 + 0x20,lVar29 * 0x20);
  lVar24 = (ulong)uVar2 * 0x20;
  puVar1 = (undefined4 *)(lVar5 + lVar24);
  *puVar1 = uVar13;
  puVar1[1] = uVar14;
  puVar1[2] = uVar15;
  puVar1[3] = uVar16;
  puVar1 = (undefined4 *)(lVar5 + 0x10 + lVar24);
  *puVar1 = uVar17;
  puVar1[1] = uVar18;
  puVar1[2] = uVar19;
  puVar1[3] = uVar20;
  (*(code *)puVar21)((ulong)(uint)((int)(uVar31 + 1) << 5) + lVar5,lVar25,(ulong)uVar3 << 5);
  uVar30 = uVar9 + 1;
  lVar24 = lVar6 + uVar9 * 8 + 0x280;
  (*(code *)PTR_memmove_00713b20)(lVar24,lVar6 + uVar9 * 8 + 0x288,lVar29 * 8);
  if (uVar30 < uVar27) {
    uVar26 = (uint)uVar4 + ~(uint)uVar9 & 3;
    if (uVar26 != 0) {
      uVar28 = 0;
      do {
        lVar29 = *(long *)(lVar24 + uVar28 * 8);
        *(long *)(lVar29 + 0x160) = lVar6;
        *(short *)(lVar29 + 0x270) = (short)uVar30 + (short)uVar28;
        uVar28 = uVar28 + 1;
      } while (uVar26 != uVar28);
      uVar30 = uVar30 + uVar28;
    }
    if (2 < (uVar27 - uVar9) - 2) {
      do {
        lVar24 = *(long *)(lVar6 + 0x278 + uVar30 * 8);
        *(long *)(lVar24 + 0x160) = lVar6;
        sVar22 = (short)uVar30;
        *(short *)(lVar24 + 0x270) = sVar22;
        lVar24 = *(long *)(lVar6 + 0x280 + uVar30 * 8);
        *(long *)(lVar24 + 0x160) = lVar6;
        *(short *)(lVar24 + 0x270) = sVar22 + 1;
        lVar24 = *(long *)(lVar6 + 0x288 + uVar30 * 8);
        *(long *)(lVar24 + 0x160) = lVar6;
        *(short *)(lVar24 + 0x270) = sVar22 + 2;
        lVar24 = *(long *)(lVar6 + 0x290 + uVar30 * 8);
        *(long *)(lVar24 + 0x160) = lVar6;
        *(short *)(lVar24 + 0x270) = sVar22 + 3;
        uVar30 = uVar30 + 4;
      } while (uVar30 != uVar27);
    }
  }
  *(short *)(lVar6 + 0x272) = *(short *)(lVar6 + 0x272) + -1;
  lVar6 = uVar31 + 1;
  lVar24 = uVar31 + 1 + uVar23;
  if (1 < uVar7) {
    uVar23 = uVar23 + 1;
    if (uVar23 != lVar24 - uVar31) {
                    /* WARNING: Subroutine does not return */
      FUN_0065a970("assertion failed: src.len() == dst.len()",0x28,
                   &PTR_s__rustc_48a229ceaefd4985c50990b14_007109d0);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar5 + 0x278 + lVar6 * 8,lVar25 + 0x278,(int)uVar23 * 8);
    lVar29 = lVar6;
    if ((uVar23 & 3) != 0) {
      uVar30 = 0;
      do {
        lVar29 = *(long *)(lVar5 + uVar31 * 8 + 0x280 + uVar30 * 8);
        *(long *)(lVar29 + 0x160) = lVar5;
        *(short *)(lVar29 + 0x270) = (short)lVar6 + (short)uVar30;
        uVar30 = uVar30 + 1;
      } while ((uVar23 & 3) != uVar30);
      lVar29 = uVar30 + lVar6;
    }
    if (2 < uVar3) {
      do {
        lVar11 = *(long *)(lVar5 + 0x278 + lVar29 * 8);
        *(long *)(lVar11 + 0x160) = lVar5;
        sVar22 = (short)lVar29;
        *(short *)(lVar11 + 0x270) = sVar22;
        lVar11 = *(long *)(lVar5 + 0x280 + lVar29 * 8);
        *(long *)(lVar11 + 0x160) = lVar5;
        *(short *)(lVar11 + 0x270) = sVar22 + 1;
        lVar11 = *(long *)(lVar5 + 0x288 + lVar29 * 8);
        *(long *)(lVar11 + 0x160) = lVar5;
        *(short *)(lVar11 + 0x270) = sVar22 + 2;
        lVar12 = *(long *)(lVar5 + 0x290 + lVar29 * 8);
        *(long *)(lVar12 + 0x160) = lVar5;
        lVar11 = lVar29 + 3;
        *(short *)(lVar12 + 0x270) = (short)lVar11;
        lVar29 = lVar29 + 4;
      } while (lVar11 != lVar24);
    }
  }
  (*(code *)PTR_free_00713af8)(lVar25);
  lVar25 = 0;
  if ((param_3 & 1) != 0) {
    lVar25 = lVar6;
  }
  *param_1 = lVar5;
  param_1[1] = lVar8;
  param_1[2] = lVar25 + param_4;
  return;
}

