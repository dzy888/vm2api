// FUN_005368f0

void FUN_005368f0(long *param_1,long *param_2,undefined4 *param_3)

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
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  
  if (param_2 == (long *)0x0) {
                    /* try { // try from 005369c7 to 005369d2 has its CatchHandler @ 00536a18 */
                    /* WARNING: Subroutine does not return */
    FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_sy_0070f3c8);
  }
  plVar1 = param_2 + 7;
  if ((int)param_2[7] != 2) {
                    /* try { // try from 00536918 to 0053691c has its CatchHandler @ 005369e3 */
    FUN_00281130(param_2 + 8);
  }
  param_2[0xb] = *(long *)(param_3 + 8);
  uVar4 = *param_3;
  uVar5 = param_3[1];
  uVar6 = param_3[2];
  uVar7 = param_3[3];
  uVar8 = param_3[5];
  uVar9 = param_3[6];
  uVar10 = param_3[7];
  *(undefined4 *)(param_2 + 9) = param_3[4];
  *(undefined4 *)((long)param_2 + 0x4c) = uVar8;
  *(undefined4 *)(param_2 + 10) = uVar9;
  *(undefined4 *)((long)param_2 + 0x54) = uVar10;
  *(undefined4 *)plVar1 = uVar4;
  *(undefined4 *)((long)param_2 + 0x3c) = uVar5;
  *(undefined4 *)(param_2 + 8) = uVar6;
  *(undefined4 *)((long)param_2 + 0x44) = uVar7;
  uVar15 = param_2[6];
  do {
    uVar14 = uVar15;
    if ((uVar14 & 4) != 0) break;
    LOCK();
    uVar2 = param_2[6];
    if (uVar14 == uVar2) {
      param_2[6] = uVar14 | 2;
      uVar15 = uVar14;
    }
    else {
      uVar15 = uVar2;
    }
    UNLOCK();
  } while (uVar14 != uVar2);
  if (((uint)uVar14 & 5) == 1) {
                    /* try { // try from 0053696e to 00536970 has its CatchHandler @ 00536a05 */
    (**(code **)(param_2[4] + 0x10))(param_2[5]);
  }
  if ((uVar14 & 4) == 0) {
    *param_1 = 2;
    LOCK();
    *param_2 = *param_2 + -1;
    lVar3 = *param_2;
    UNLOCK();
  }
  else {
    lVar3 = *plVar1;
    *plVar1 = 2;
    if (lVar3 == 2) {
                    /* try { // try from 005369d5 to 005369e0 has its CatchHandler @ 00536a05 */
                    /* WARNING: Subroutine does not return */
      FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_sy_0070f3e0);
    }
    lVar12 = param_2[8];
    uVar4 = *(undefined4 *)((long)param_2 + 0x44);
    lVar13 = param_2[9];
    uVar5 = *(undefined4 *)((long)param_2 + 0x4c);
    lVar11 = param_2[0xb];
    param_1[3] = param_2[10];
    param_1[4] = lVar11;
    *(int *)(param_1 + 1) = (int)lVar12;
    *(undefined4 *)((long)param_1 + 0xc) = uVar4;
    *(int *)(param_1 + 2) = (int)lVar13;
    *(undefined4 *)((long)param_1 + 0x14) = uVar5;
    *param_1 = lVar3;
    LOCK();
    *param_2 = *param_2 + -1;
    lVar3 = *param_2;
    UNLOCK();
  }
  if (lVar3 == 0) {
    FUN_00554190(param_2);
  }
  return;
}

