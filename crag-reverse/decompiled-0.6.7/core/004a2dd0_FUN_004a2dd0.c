// FUN_004a2dd0

void FUN_004a2dd0(long param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5)

{
  int *piVar1;
  long *plVar2;
  undefined4 *puVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  byte bVar12;
  char cVar13;
  int iVar14;
  undefined8 *puVar15;
  long *plVar16;
  long lVar17;
  long lVar18;
  undefined8 *puVar19;
  long *plVar20;
  undefined8 *puVar21;
  long lVar22;
  long lVar23;
  bool bVar24;
  long local_120;
  long local_100;
  long *local_f8;
  long local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  long local_d8;
  undefined8 *local_d0;
  undefined8 *local_c8;
  long *local_c0;
  long local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  long local_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  long local_60;
  undefined8 local_58;
  long *local_50;
  long *local_48;
  long local_40;
  long *local_38;
  
  if (param_3 == 0) {
    return;
  }
  local_100 = 0;
  local_f8 = (long *)&DAT_00000008;
  local_f0 = 0;
  LOCK();
  bVar24 = *(int *)(param_1 + 0x60) == 0;
  if (bVar24) {
    *(int *)(param_1 + 0x60) = 1;
  }
  UNLOCK();
  local_58 = param_4;
  if (!bVar24) {
    FUN_00694de0(param_1 + 0x60);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar12 = 0;
    cVar13 = *(char *)(param_1 + 100);
  }
  else {
    bVar12 = FUN_00694c00();
    bVar12 = bVar12 ^ 1;
    cVar13 = *(char *)(param_1 + 100);
  }
  if (cVar13 != '\0') {
    uVar11 = (ulong)uStack_a0 >> 8;
    uStack_a0 = CONCAT71((int7)uVar11,bVar12);
                    /* try { // try from 004a33fe to 004a3424 has its CatchHandler @ 004a3662 */
    local_a8 = param_1 + 0x60;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0(&DAT_0016cb20,0x18,&local_a8,&PTR_FUN_0070a2c8,&PTR_s_src_mcp_rs_0070a6f0);
  }
  lVar17 = *(long *)(param_1 + 0x90);
  if (lVar17 == 0) {
    local_120 = 8;
    local_b8 = 0;
  }
  else {
    local_120 = (*(code *)PTR_malloc_00713ae0)(lVar17 * 0x50);
    local_b8 = lVar17;
    if (local_120 == 0) {
                    /* try { // try from 004a2e86 to 004a2e92 has its CatchHandler @ 004a3461 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(8,lVar17 * 0x50);
    }
  }
  local_d8 = 0;
  plVar4 = (long *)(param_1 + 0x80);
  *(undefined8 *)(param_1 + 0x90) = 0;
  local_d0 = *(undefined8 **)(param_1 + 0x88);
  puVar15 = local_d0 + local_b8 * 10;
  local_b0 = 0;
  local_e8 = lVar17;
  uStack_e0 = local_120;
  local_c8 = puVar15;
  local_c0 = plVar4;
  if (local_b8 != 0) {
    lVar17 = 0;
    puVar19 = local_d0;
    do {
      puVar21 = puVar19 + 10;
      uVar5 = *puVar19;
      uVar6 = puVar19[1];
      lVar22 = puVar19[2];
      lVar23 = 0;
      do {
        if ((*(long *)(param_2 + 0x10 + lVar23) == lVar22) &&
           (iVar14 = (*(code *)PTR_bcmp_00713b08)
                               (*(undefined8 *)(param_2 + 8 + lVar23),uVar6,lVar22),
           lVar7 = local_f0, iVar14 == 0)) {
          local_60 = puVar19[9];
          uStack_90 = *(undefined4 *)(puVar19 + 3);
          uStack_8c = *(undefined4 *)((long)puVar19 + 0x1c);
          uStack_88 = *(undefined4 *)(puVar19 + 4);
          uStack_84 = *(undefined4 *)((long)puVar19 + 0x24);
          uStack_80 = *(undefined4 *)(puVar19 + 5);
          uStack_7c = *(undefined4 *)((long)puVar19 + 0x2c);
          uStack_78 = *(undefined4 *)(puVar19 + 6);
          uStack_74 = *(undefined4 *)((long)puVar19 + 0x34);
          local_70 = *(undefined4 *)(puVar19 + 7);
          uStack_6c = *(undefined4 *)((long)puVar19 + 0x3c);
          uStack_68 = *(undefined4 *)(puVar19 + 8);
          uStack_64 = *(undefined4 *)((long)puVar19 + 0x44);
          local_a8 = uVar5;
          uStack_a0 = uVar6;
          local_98 = lVar22;
          if (local_f0 == local_100) {
                    /* try { // try from 004a3039 to 004a3042 has its CatchHandler @ 004a346e */
            FUN_004ea2b0(&local_100);
          }
          local_f8[lVar7 * 10 + 8] = CONCAT44(uStack_64,uStack_68);
          (local_f8 + lVar7 * 10 + 8)[1] = local_60;
          local_f8[lVar7 * 10 + 6] = CONCAT44(uStack_74,uStack_78);
          (local_f8 + lVar7 * 10 + 6)[1] = CONCAT44(uStack_6c,local_70);
          local_f8[lVar7 * 10 + 4] = CONCAT44(uStack_84,uStack_88);
          (local_f8 + lVar7 * 10 + 4)[1] = CONCAT44(uStack_7c,uStack_80);
          local_f8[lVar7 * 10 + 2] = local_98;
          (local_f8 + lVar7 * 10 + 2)[1] = CONCAT44(uStack_8c,uStack_90);
          plVar20 = local_f8 + lVar7 * 10;
          *(undefined4 *)plVar20 = (undefined4)local_a8;
          *(undefined4 *)((long)plVar20 + 4) = local_a8._4_4_;
          *(undefined4 *)(plVar20 + 1) = (undefined4)uStack_a0;
          *(undefined4 *)((long)plVar20 + 0xc) = uStack_a0._4_4_;
          local_f0 = lVar7 + 1;
          goto joined_r0x004a30a7;
        }
        lVar23 = lVar23 + 0x18;
      } while (param_3 * 0x18 != lVar23);
      local_60 = puVar19[9];
      uStack_90 = *(undefined4 *)(puVar19 + 3);
      uStack_8c = *(undefined4 *)((long)puVar19 + 0x1c);
      uStack_88 = *(undefined4 *)(puVar19 + 4);
      uStack_84 = *(undefined4 *)((long)puVar19 + 0x24);
      uStack_80 = *(undefined4 *)(puVar19 + 5);
      uStack_7c = *(undefined4 *)((long)puVar19 + 0x2c);
      uStack_78 = *(undefined4 *)(puVar19 + 6);
      uStack_74 = *(undefined4 *)((long)puVar19 + 0x34);
      local_70 = *(undefined4 *)(puVar19 + 7);
      uStack_6c = *(undefined4 *)((long)puVar19 + 0x3c);
      uStack_68 = *(undefined4 *)(puVar19 + 8);
      uStack_64 = *(undefined4 *)((long)puVar19 + 0x44);
      local_a8 = uVar5;
      uStack_a0 = uVar6;
      local_98 = lVar22;
      if (lVar17 == local_e8) {
                    /* try { // try from 004a310e to 004a3117 has its CatchHandler @ 004a3492 */
        FUN_004ea2b0(&local_e8);
        local_120 = uStack_e0;
      }
      lVar22 = lVar17 * 0x50;
      puVar19 = (undefined8 *)(local_120 + 0x40 + lVar22);
      *puVar19 = CONCAT44(uStack_64,uStack_68);
      puVar19[1] = local_60;
      puVar19 = (undefined8 *)(local_120 + 0x30 + lVar22);
      *puVar19 = CONCAT44(uStack_74,uStack_78);
      puVar19[1] = CONCAT44(uStack_6c,local_70);
      puVar19 = (undefined8 *)(local_120 + 0x20 + lVar22);
      *puVar19 = CONCAT44(uStack_84,uStack_88);
      puVar19[1] = CONCAT44(uStack_7c,uStack_80);
      plVar20 = (long *)(local_120 + 0x10 + lVar22);
      *plVar20 = local_98;
      plVar20[1] = CONCAT44(uStack_8c,uStack_90);
      puVar3 = (undefined4 *)(local_120 + lVar22);
      *puVar3 = (undefined4)local_a8;
      puVar3[1] = local_a8._4_4_;
      puVar3[2] = (undefined4)uStack_a0;
      puVar3[3] = uStack_a0._4_4_;
      lVar17 = lVar17 + 1;
      local_d8 = lVar17;
joined_r0x004a30a7:
      puVar19 = puVar21;
    } while (puVar21 != puVar15);
    local_d0 = puVar15;
  }
                    /* try { // try from 004a312f to 004a313b has its CatchHandler @ 004a3469 */
  FUN_00251260(&local_d0);
  lVar17 = *(long *)(param_1 + 0x88);
  lVar22 = lVar17;
  for (lVar23 = *(long *)(param_1 + 0x90) + 1; lVar23 != 1; lVar23 = lVar23 + -1) {
                    /* try { // try from 004a317d to 004a3181 has its CatchHandler @ 004a355a */
    FUN_00279bf0(lVar22);
    lVar22 = lVar22 + 0x50;
  }
  if (*plVar4 != 0) {
    (*(code *)PTR_free_00713af8)(lVar17);
  }
  *(long *)(param_1 + 0x90) = local_d8;
  *(undefined4 *)plVar4 = (undefined4)local_e8;
  *(undefined4 *)(param_1 + 0x84) = local_e8._4_4_;
  *(undefined4 *)(param_1 + 0x88) = (undefined4)uStack_e0;
  *(undefined4 *)(param_1 + 0x8c) = uStack_e0._4_4_;
  piVar1 = (int *)(param_1 + 0x60);
  if (((bVar12 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar13 = FUN_00694c00(), cVar13 == '\0')) {
    *(undefined1 *)(param_1 + 100) = 1;
  }
  LOCK();
  iVar14 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar14 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
  }
  plVar4 = local_f8;
  lVar17 = local_100;
  plVar20 = local_f8 + local_f0 * 10;
  local_50 = local_f8;
  local_40 = local_100;
  local_48 = local_f8;
  local_38 = plVar20;
  if (local_f0 != 0) {
    plVar16 = local_f8;
    do {
      plVar2 = plVar16 + 10;
      lVar22 = *plVar16;
      local_48 = plVar2;
      if (lVar22 == -1) goto LAB_004a335d;
                    /* try { // try from 004a3252 to 004a3292 has its CatchHandler @ 004a34ee */
      lVar23 = plVar16[1];
      lVar7 = plVar16[3];
      lVar8 = plVar16[4];
      lVar9 = plVar16[6];
      lVar10 = plVar16[7];
      lVar18 = plVar16[9];
      FUN_0022c7c0(&local_a8,local_58,param_5);
                    /* try { // try from 004a3293 to 004a32a8 has its CatchHandler @ 004a34cb */
      FUN_00536e10(&local_d0,lVar18,&local_a8);
      puVar19 = local_c8;
      puVar15 = local_d0;
      if (local_d0 != (undefined8 *)0xffffffffffffffff) {
        puVar21 = local_c8;
        for (lVar18 = (long)local_c0 + 1; lVar18 != 1; lVar18 = lVar18 + -1) {
                    /* try { // try from 004a32ed to 004a32f1 has its CatchHandler @ 004a35b9 */
          FUN_00281130(puVar21);
          puVar21 = puVar21 + 4;
        }
        if (puVar15 != (undefined8 *)0x0) {
          (*(code *)PTR_free_00713af8)(puVar19);
        }
      }
      if (lVar22 != 0) {
        (*(code *)PTR_free_00713af8)(lVar23);
      }
      if (lVar7 != 0) {
        (*(code *)PTR_free_00713af8)(lVar8);
      }
      if (lVar9 != 0) {
        (*(code *)PTR_free_00713af8)(lVar10);
      }
      plVar16 = plVar2;
    } while (plVar2 != plVar20);
    local_48 = plVar20;
  }
LAB_004a335d:
  lVar22 = ((ulong)((long)plVar20 - (long)local_48) >> 4) * -0x3333333333333333 + 1;
  plVar20 = local_48;
  for (; lVar22 != 1; lVar22 = lVar22 + -1) {
                    /* try { // try from 004a338d to 004a3394 has its CatchHandler @ 004a351c */
    FUN_00279bf0(plVar20);
    plVar20 = plVar20 + 10;
  }
  if (lVar17 != 0) {
    (*(code *)PTR_free_00713af8)(plVar4);
  }
  return;
}

