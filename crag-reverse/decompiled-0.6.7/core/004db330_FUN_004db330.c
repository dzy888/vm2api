// FUN_004db330

void FUN_004db330(long param_1,undefined8 param_2,undefined8 param_3,uint *param_4,long param_5,
                 long *param_6)

{
  uint *puVar1;
  long lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  undefined8 *puVar13;
  long lVar14;
  long lVar15;
  uint local_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  long local_78;
  long local_68;
  long local_60;
  uint *local_58;
  undefined1 *local_50;
  undefined1 local_48 [24];
  
  lVar6 = FUN_004dbc20(*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x40),param_2);
  if (lVar6 != 0) {
    lVar10 = *(long *)(lVar6 + 0x270);
    local_68 = param_1;
    if ((lVar10 == 0) || (uVar7 = *(ulong *)(lVar6 + 0xa0), *(ulong *)(param_4 + 4) < uVar7)) {
LAB_004db39c:
      lVar10 = 0;
    }
    else if (uVar7 != 0) {
      lVar15 = *(long *)(param_4 + 2);
      lVar2 = *(long *)(lVar6 + 0x98);
      lVar11 = 0x10;
      do {
        if ((*(long *)(lVar15 + lVar11) != *(long *)(lVar2 + lVar11)) ||
           (iVar9 = (*(code *)PTR_bcmp_00713b08)
                              (*(undefined8 *)(lVar15 + -8 + lVar11),
                               *(undefined8 *)(lVar2 + -8 + lVar11)), iVar9 != 0))
        goto LAB_004db39c;
        lVar11 = lVar11 + 0x18;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    if (param_5 != 0) {
      lVar15 = *(long *)(param_4 + 4);
                    /* try { // try from 004db3b0 to 004db3bf has its CatchHandler @ 004db7bc */
      FUN_004a6050(&local_88,param_5);
      if (lVar15 == *(long *)param_4) {
                    /* try { // try from 004db3c5 to 004db3cc has its CatchHandler @ 004db7a4 */
        FUN_006b2570(param_4);
      }
      lVar2 = *(long *)(param_4 + 2);
      *(long *)(lVar2 + 0x10 + lVar15 * 0x18) = local_78;
      puVar1 = (uint *)(lVar2 + lVar15 * 0x18);
      *puVar1 = local_88;
      puVar1[1] = uStack_84;
      puVar1[2] = uStack_80;
      puVar1[3] = uStack_7c;
      *(long *)(param_4 + 4) = lVar15 + 1;
      lVar2 = *(long *)(param_5 + 0x88);
      if (lVar2 != 0) {
        lVar11 = *(long *)(param_5 + 0x80);
        local_60 = lVar6 + 0x230;
        lVar14 = 0;
        do {
          if (*(long *)(lVar11 + 0x10 + lVar14) != 0) {
            FUN_002cd9d0(&local_88,*(undefined8 *)(lVar11 + 8 + lVar14));
            local_50 = &LAB_00625530;
                    /* try { // try from 004db471 to 004db494 has its CatchHandler @ 004db7ed */
            local_58 = &local_88;
            FUN_00651c70(local_48,&DAT_00164205,&local_58);
            FUN_004caff0(local_60,local_48,lVar15 + lVar10);
          }
          lVar14 = lVar14 + 0x18;
        } while (lVar2 * 0x18 != lVar14);
      }
    }
    local_78 = *(long *)(param_4 + 4);
    local_88 = *param_4;
    uStack_84 = param_4[1];
    uStack_80 = param_4[2];
    uStack_7c = param_4[3];
                    /* try { // try from 004db4ae to 004db4cb has its CatchHandler @ 004db7d8 */
    FUN_005c7c80(lVar6,&local_88);
    FUN_005c5ba0(lVar6 + 0x230);
    *(undefined1 *)(lVar6 + 0x27a) = 2;
    puVar5 = PTR_free_00713af8;
    lVar10 = *(long *)(lVar6 + 200);
    lVar15 = *(long *)(lVar6 + 0xd0);
    if (lVar15 != 0) {
      puVar13 = (undefined8 *)(lVar10 + 0x38);
      do {
        if (puVar13[-7] != 0) {
          (*(code *)puVar5)(puVar13[-6]);
        }
        if (puVar13[-4] != 0) {
          (*(code *)puVar5)(puVar13[-3]);
        }
        if (puVar13[-1] != 0) {
          (*(code *)puVar5)(*puVar13);
        }
        puVar13 = puVar13 + 9;
        lVar15 = lVar15 + -1;
      } while (lVar15 != 0);
    }
    if (*(long *)(lVar6 + 0xc0) != 0) {
      (*(code *)PTR_free_00713af8)(lVar10);
    }
    *(long *)(lVar6 + 0xd0) = param_6[2];
    uVar3 = *(undefined4 *)((long)param_6 + 4);
    lVar10 = param_6[1];
    uVar4 = *(undefined4 *)((long)param_6 + 0xc);
    *(int *)(lVar6 + 0xc0) = (int)*param_6;
    *(undefined4 *)(lVar6 + 0xc4) = uVar3;
    *(int *)(lVar6 + 200) = (int)lVar10;
    *(undefined4 *)(lVar6 + 0xcc) = uVar4;
    FUN_00657e90(local_48);
    FUN_004956f0(&local_88,local_48);
    if (*(long *)(lVar6 + 0x60) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar6 + 0x68));
    }
    *(long *)(lVar6 + 0x70) = local_78;
    *(uint *)(lVar6 + 0x60) = local_88;
    *(uint *)(lVar6 + 100) = uStack_84;
    *(uint *)(lVar6 + 0x68) = uStack_80;
    *(uint *)(lVar6 + 0x6c) = uStack_7c;
    FUN_00657e90(&local_88);
    iVar12 = (int)local_88 >> 0xd;
    iVar9 = iVar12 + -1;
    iVar8 = 0;
    if (iVar12 < 1) {
      iVar8 = (1U - iVar12) / 400 + 1;
      iVar9 = iVar9 + iVar8 * 400;
      iVar8 = iVar8 * -0x23ab1;
    }
    lVar15 = (ulong)uStack_80 / 1000000 +
             ((long)(int)((((local_88 >> 4 & 0x1ff) + iVar8) - iVar9 / 100) + (iVar9 * 0x5b5 >> 2) +
                          (iVar9 / 100 >> 2) + -0xaf93b) * 0x15180 + (ulong)uStack_84) * 1000;
    lVar10 = 0;
    if (0 < lVar15) {
      lVar10 = lVar15;
    }
    *(long *)(lVar6 + 0x260) = lVar10;
    param_1 = local_68;
  }
                    /* try { // try from 004db65a to 004db681 has its CatchHandler @ 004db7be */
  uVar7 = FUN_004db9e0(param_1);
  if (((uVar7 != 0) && (1 < ((uint)uVar7 & 3) - 2)) && ((uVar7 & 3) != 0)) {
    (**(code **)(uVar7 + 0x17))(uVar7 - 1);
  }
  puVar5 = PTR_free_00713af8;
  if (lVar6 == 0) {
    lVar6 = param_6[1];
    lVar10 = param_6[2];
    if (lVar10 != 0) {
      puVar13 = (undefined8 *)(lVar6 + 0x38);
      do {
        if (puVar13[-7] != 0) {
          (*(code *)puVar5)(puVar13[-6]);
        }
        if (puVar13[-4] != 0) {
          (*(code *)puVar5)(puVar13[-3]);
        }
        if (puVar13[-1] != 0) {
          (*(code *)puVar5)(*puVar13);
        }
        puVar13 = puVar13 + 9;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
    }
    if (*param_6 != 0) {
      (*(code *)PTR_free_00713af8)(lVar6);
    }
    puVar5 = PTR_free_00713af8;
    lVar6 = *(long *)(param_4 + 2);
    lVar10 = *(long *)(param_4 + 4);
    if (lVar10 != 0) {
      puVar13 = (undefined8 *)(lVar6 + 8);
      do {
        if (puVar13[-1] != 0) {
          (*(code *)puVar5)(*puVar13);
        }
        puVar13 = puVar13 + 3;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
    }
    if (*(long *)param_4 != 0) {
      (*(code *)PTR_free_00713af8)(lVar6);
    }
  }
  return;
}

