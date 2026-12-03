// FUN_005391f0

/* WARNING: Type propagation algorithm not settling */

void FUN_005391f0(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  byte bVar8;
  undefined1 uVar9;
  char cVar10;
  long lVar11;
  undefined4 *puVar12;
  undefined8 *puVar13;
  bool bVar14;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  piVar1 = (int *)(param_2 + 0x160);
  LOCK();
  bVar14 = *(int *)(param_2 + 0x160) == 0;
  if (bVar14) {
    *(int *)(param_2 + 0x160) = 1;
  }
  UNLOCK();
  if (!bVar14) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar8 = 0;
    cVar10 = *(char *)(param_2 + 0x164);
  }
  else {
    bVar8 = FUN_00694c00();
    bVar8 = bVar8 ^ 1;
    cVar10 = *(char *)(param_2 + 0x164);
  }
  if (cVar10 != '\0') {
    uVar4 = (ulong)uStack_118 >> 8;
    uStack_118 = CONCAT71((int7)uVar4,bVar8);
                    /* try { // try from 0053941a to 0053943d has its CatchHandler @ 005395f1 */
    local_120 = piVar1;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("account sessions lock poisoned",0x1e,&local_120,&PTR_FUN_0070a388,
                 &PTR_s_src_pool_rs_0070c148);
  }
                    /* try { // try from 00539255 to 0053926c has its CatchHandler @ 005395d5 */
  local_c0 = param_4;
  FUN_004cf790(&local_98,param_2 + 0x168,param_3,param_4);
  if ((char)local_98 != -1) {
    local_b8 = local_98;
    uStack_b4 = uStack_94;
    uStack_b0 = uStack_90;
    uStack_ac = uStack_8c;
    local_a8 = local_88;
    uStack_a4 = uStack_84;
    uStack_a0 = uStack_80;
    uStack_9c = uStack_7c;
    if (((bVar8 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar10 = FUN_00694c00(), cVar10 == '\0')) {
      *(undefined1 *)(param_2 + 0x164) = 1;
    }
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = 0;
    UNLOCK();
    if (iVar2 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
      uStack_118 = *(long *)(param_2 + 0x10);
    }
    else {
      uStack_118 = *(long *)(param_2 + 0x10);
    }
    if (uStack_118 == 0) {
      lVar11 = 1;
    }
    else {
      uVar3 = *(undefined8 *)(param_2 + 8);
      lVar11 = (*(code *)PTR_malloc_00713ae0)(uStack_118);
      if (lVar11 == 0) {
                    /* try { // try from 00539569 to 00539575 has its CatchHandler @ 005395c6 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uStack_118);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar11,uVar3,uStack_118);
    }
    local_120 = (int *)CONCAT71(local_120._1_7_,3);
                    /* try { // try from 00539483 to 00539498 has its CatchHandler @ 005395b7 */
    local_110 = lVar11;
    uStack_108 = uStack_118;
    puVar12 = (undefined4 *)FUN_00687aa0("account_id",10,&local_b8);
    uVar3 = local_c0;
                    /* try { // try from 0053949e to 005394a8 has its CatchHandler @ 0053959f */
    FUN_00281130(puVar12);
    puVar12[4] = (undefined4)local_110;
    puVar12[5] = local_110._4_4_;
    puVar12[6] = (undefined4)uStack_108;
    puVar12[7] = uStack_108._4_4_;
    *puVar12 = (undefined4)local_120;
    puVar12[1] = local_120._4_4_;
    puVar12[2] = (undefined4)uStack_118;
    puVar12[3] = uStack_118._4_4_;
                    /* try { // try from 005394bc to 005394c9 has its CatchHandler @ 005395c6 */
    uVar9 = FUN_0053ddf0(param_2,param_3,uVar3);
    local_120._0_2_ = CONCAT11(uVar9,1);
                    /* try { // try from 005394d3 to 005394e8 has its CatchHandler @ 00539590 */
    puVar13 = (undefined8 *)FUN_00687aa0("has_warm_s",0xd,&local_b8);
                    /* try { // try from 005394e9 to 005394f3 has its CatchHandler @ 00539578 */
    FUN_00281130(puVar13);
    puVar13[2] = local_110;
    puVar13[3] = uStack_108;
    *puVar13 = local_120;
    puVar13[1] = uStack_118;
    param_1[3] = CONCAT44(uStack_a4,local_a8);
    param_1[4] = CONCAT44(uStack_9c,uStack_a0);
    param_1[1] = CONCAT44(uStack_b4,local_b8);
    param_1[2] = CONCAT44(uStack_ac,uStack_b0);
    *param_1 = 2;
    return;
  }
                    /* try { // try from 00539303 to 0053931d has its CatchHandler @ 005395d5 */
  FUN_0021b680(&local_120,0x194,&DAT_0016c9f4,0x16,&uStack_90);
  local_78 = uStack_118;
  uVar3 = local_78;
  uStack_70 = local_110;
  uVar5 = uStack_70;
  local_68 = uStack_108;
  uVar6 = local_68;
  uStack_60 = uStack_100;
  uVar7 = uStack_60;
  param_1[0xb] = local_c8;
  param_1[9] = local_d8;
  param_1[10] = uStack_d0;
  param_1[7] = local_e8;
  param_1[8] = uStack_e0;
  param_1[5] = local_f8;
  param_1[6] = uStack_f0;
  local_78._0_4_ = (undefined4)uStack_118;
  local_78._4_4_ = (undefined4)((ulong)uStack_118 >> 0x20);
  uStack_70._0_4_ = (undefined4)local_110;
  uStack_70._4_4_ = (undefined4)((ulong)local_110 >> 0x20);
  local_68._0_4_ = (undefined4)uStack_108;
  local_68._4_4_ = (undefined4)((ulong)uStack_108 >> 0x20);
  uStack_60._0_4_ = (undefined4)uStack_100;
  uStack_60._4_4_ = (undefined4)((ulong)uStack_100 >> 0x20);
  local_58 = (undefined4)local_78;
  uStack_54 = local_78._4_4_;
  uStack_50 = (undefined4)uStack_70;
  uStack_4c = uStack_70._4_4_;
  local_48 = (undefined4)local_68;
  uStack_44 = local_68._4_4_;
  uStack_40 = (undefined4)uStack_60;
  uStack_3c = uStack_60._4_4_;
  *(undefined4 *)(param_1 + 3) = (undefined4)local_68;
  *(undefined4 *)((long)param_1 + 0x1c) = local_68._4_4_;
  *(undefined4 *)(param_1 + 4) = (undefined4)uStack_60;
  *(undefined4 *)((long)param_1 + 0x24) = uStack_60._4_4_;
  *(undefined4 *)(param_1 + 1) = (undefined4)local_78;
  *(undefined4 *)((long)param_1 + 0xc) = local_78._4_4_;
  *(undefined4 *)(param_1 + 2) = (undefined4)uStack_70;
  *(undefined4 *)((long)param_1 + 0x14) = uStack_70._4_4_;
  *param_1 = local_120;
  local_78 = uVar3;
  uStack_70 = uVar5;
  local_68 = uVar6;
  uStack_60 = uVar7;
  if (((bVar8 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar10 = FUN_00694c00(), cVar10 == '\0')) {
    *(undefined1 *)(param_2 + 0x164) = 1;
  }
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
    return;
  }
  return;
}

