// FUN_00536c10

void FUN_00536c10(long *param_1,long *param_2,undefined4 *param_3)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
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
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  ulong uVar26;
  ulong uVar27;
  
  if (param_2 == (long *)0x0) {
                    /* try { // try from 00536d71 to 00536d7c has its CatchHandler @ 00536de9 */
                    /* WARNING: Subroutine does not return */
    FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_sy_0070f3c8);
  }
  plVar1 = param_2 + 2;
  if ((param_2[2] != -1) && ((int)param_2[2] != 2)) {
    if (0 < param_2[6]) {
      (*(code *)PTR_free_00713af8)(param_2[7]);
    }
    if (0 < param_2[9]) {
      (*(code *)PTR_free_00713af8)(param_2[10]);
    }
    lVar3 = param_2[0xc];
    if (lVar3 != 0) {
                    /* try { // try from 00536c69 to 00536c70 has its CatchHandler @ 00536d8d */
      FUN_00280a50(lVar3);
      (*(code *)PTR_free_00713af8)(lVar3);
    }
  }
  lVar3 = *(long *)(param_3 + 0x16);
  param_2[0xc] = *(long *)(param_3 + 0x14);
  param_2[0xd] = lVar3;
  lVar3 = *(long *)(param_3 + 0x12);
  param_2[10] = *(long *)(param_3 + 0x10);
  param_2[0xb] = lVar3;
  uVar4 = *param_3;
  uVar5 = param_3[1];
  uVar6 = param_3[2];
  uVar7 = param_3[3];
  uVar8 = param_3[4];
  uVar9 = param_3[5];
  uVar10 = param_3[6];
  uVar11 = param_3[7];
  uVar12 = param_3[8];
  uVar13 = param_3[9];
  uVar14 = param_3[10];
  uVar15 = param_3[0xb];
  uVar16 = param_3[0xd];
  uVar17 = param_3[0xe];
  uVar18 = param_3[0xf];
  *(undefined4 *)(param_2 + 8) = param_3[0xc];
  *(undefined4 *)((long)param_2 + 0x44) = uVar16;
  *(undefined4 *)(param_2 + 9) = uVar17;
  *(undefined4 *)((long)param_2 + 0x4c) = uVar18;
  *(undefined4 *)(param_2 + 6) = uVar12;
  *(undefined4 *)((long)param_2 + 0x34) = uVar13;
  *(undefined4 *)(param_2 + 7) = uVar14;
  *(undefined4 *)((long)param_2 + 0x3c) = uVar15;
  *(undefined4 *)(param_2 + 4) = uVar8;
  *(undefined4 *)((long)param_2 + 0x24) = uVar9;
  *(undefined4 *)(param_2 + 5) = uVar10;
  *(undefined4 *)((long)param_2 + 0x2c) = uVar11;
  *(undefined4 *)plVar1 = uVar4;
  *(undefined4 *)((long)param_2 + 0x14) = uVar5;
  *(undefined4 *)(param_2 + 3) = uVar6;
  *(undefined4 *)((long)param_2 + 0x1c) = uVar7;
  uVar27 = param_2[0x12];
  do {
    uVar26 = uVar27;
    if ((uVar26 & 4) != 0) break;
    LOCK();
    uVar2 = param_2[0x12];
    if (uVar26 == uVar2) {
      param_2[0x12] = uVar26 | 2;
      uVar27 = uVar26;
    }
    else {
      uVar27 = uVar2;
    }
    UNLOCK();
  } while (uVar26 != uVar2);
  if (((uint)uVar26 & 5) == 1) {
                    /* try { // try from 00536cf7 to 00536cf9 has its CatchHandler @ 00536dd6 */
    (**(code **)(param_2[0x10] + 0x10))(param_2[0x11]);
  }
  if ((uVar26 & 4) == 0) {
    *param_1 = -1;
    LOCK();
    *param_2 = *param_2 + -1;
    lVar3 = *param_2;
    UNLOCK();
  }
  else {
    lVar3 = *plVar1;
    *plVar1 = -1;
    if (lVar3 == -1) {
                    /* try { // try from 00536d7f to 00536d8a has its CatchHandler @ 00536dd6 */
                    /* WARNING: Subroutine does not return */
      FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_sy_0070f3e0);
    }
    param_1[0xb] = param_2[0xd];
    lVar19 = param_2[0xc];
    param_1[9] = param_2[0xb];
    param_1[10] = lVar19;
    lVar24 = param_2[3];
    uVar4 = *(undefined4 *)((long)param_2 + 0x1c);
    lVar25 = param_2[4];
    uVar5 = *(undefined4 *)((long)param_2 + 0x24);
    lVar19 = param_2[5];
    lVar20 = param_2[6];
    lVar21 = param_2[7];
    lVar22 = param_2[8];
    lVar23 = param_2[10];
    param_1[7] = param_2[9];
    param_1[8] = lVar23;
    param_1[5] = lVar21;
    param_1[6] = lVar22;
    param_1[3] = lVar19;
    param_1[4] = lVar20;
    *(int *)(param_1 + 1) = (int)lVar24;
    *(undefined4 *)((long)param_1 + 0xc) = uVar4;
    *(int *)(param_1 + 2) = (int)lVar25;
    *(undefined4 *)((long)param_1 + 0x14) = uVar5;
    *param_1 = lVar3;
    LOCK();
    *param_2 = *param_2 + -1;
    lVar3 = *param_2;
    UNLOCK();
  }
  if (lVar3 == 0) {
    FUN_005542e0(param_2);
  }
  return;
}

