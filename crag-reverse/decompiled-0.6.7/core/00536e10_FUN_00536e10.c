// FUN_00536e10

void FUN_00536e10(long *param_1,long *param_2,undefined4 *param_3)

{
  ulong uVar1;
  long lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  
  if (param_2 == (long *)0x0) {
                    /* try { // try from 00536f29 to 00536f34 has its CatchHandler @ 00536fab */
                    /* WARNING: Subroutine does not return */
    FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_sy_0070f3c8);
  }
  if (param_2[2] != -1) {
    lVar2 = param_2[3];
    lVar13 = lVar2;
    for (lVar12 = param_2[4] + 1; lVar12 != 1; lVar12 = lVar12 + -1) {
                    /* try { // try from 00536e5d to 00536e61 has its CatchHandler @ 00536f45 */
      FUN_00281130(lVar13);
      lVar13 = lVar13 + 0x20;
    }
    if (param_2[2] != 0) {
      (*(code *)PTR_free_00713af8)(lVar2);
    }
  }
  plVar14 = param_2 + 2;
  uVar3 = *param_3;
  uVar4 = param_3[1];
  uVar5 = param_3[2];
  uVar6 = param_3[3];
  uVar7 = param_3[5];
  uVar8 = param_3[6];
  uVar9 = param_3[7];
  *(undefined4 *)(param_2 + 4) = param_3[4];
  *(undefined4 *)((long)param_2 + 0x24) = uVar7;
  *(undefined4 *)(param_2 + 5) = uVar8;
  *(undefined4 *)((long)param_2 + 0x2c) = uVar9;
  *(undefined4 *)plVar14 = uVar3;
  *(undefined4 *)((long)param_2 + 0x14) = uVar4;
  *(undefined4 *)(param_2 + 3) = uVar5;
  *(undefined4 *)((long)param_2 + 0x1c) = uVar6;
  uVar11 = param_2[10];
  do {
    uVar10 = uVar11;
    if ((uVar10 & 4) != 0) break;
    LOCK();
    uVar1 = param_2[10];
    if (uVar10 == uVar1) {
      param_2[10] = uVar10 | 2;
      uVar11 = uVar10;
    }
    else {
      uVar11 = uVar1;
    }
    UNLOCK();
  } while (uVar10 != uVar1);
  if (((uint)uVar10 & 5) == 1) {
                    /* try { // try from 00536ece to 00536ed0 has its CatchHandler @ 00536f98 */
    (**(code **)(param_2[8] + 0x10))(param_2[9]);
  }
  if ((uVar10 & 4) == 0) {
    *param_1 = -1;
    LOCK();
    *param_2 = *param_2 + -1;
    lVar2 = *param_2;
    UNLOCK();
  }
  else {
    lVar2 = *plVar14;
    *plVar14 = -1;
    if (lVar2 == -1) {
                    /* try { // try from 00536f37 to 00536f42 has its CatchHandler @ 00536f98 */
                    /* WARNING: Subroutine does not return */
      FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_sy_0070f3e0);
    }
    param_1[3] = param_2[5];
    uVar3 = *(undefined4 *)((long)param_2 + 0x1c);
    lVar13 = param_2[4];
    uVar4 = *(undefined4 *)((long)param_2 + 0x24);
    *(int *)(param_1 + 1) = (int)param_2[3];
    *(undefined4 *)((long)param_1 + 0xc) = uVar3;
    *(int *)(param_1 + 2) = (int)lVar13;
    *(undefined4 *)((long)param_1 + 0x14) = uVar4;
    *param_1 = lVar2;
    LOCK();
    *param_2 = *param_2 + -1;
    lVar2 = *param_2;
    UNLOCK();
  }
  if (lVar2 == 0) {
    FUN_005543d0(param_2);
  }
  return;
}

