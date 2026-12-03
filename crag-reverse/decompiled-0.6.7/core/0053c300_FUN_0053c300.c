// FUN_0053c300

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0053c300(undefined1 *param_1,long param_2,ulong param_3)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined1 uVar6;
  undefined8 uVar7;
  bool bVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  double dVar11;
  byte local_b4;
  undefined1 local_a8 [8];
  undefined8 local_a0;
  double local_98;
  undefined8 local_88;
  undefined8 *local_80;
  undefined8 local_78;
  int *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  char local_50 [32];
  
  local_70 = (int *)(param_2 + 0x100);
  LOCK();
  bVar8 = *(int *)(param_2 + 0x100) == 0;
  if (bVar8) {
    *(int *)(param_2 + 0x100) = 1;
  }
  UNLOCK();
  if (bVar8) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_0053c775;
LAB_0053c34b:
    local_b4 = 0;
    bVar2 = local_b4;
    local_b4 = 0;
    lVar4 = param_3 - *(ulong *)(param_2 + 0x128);
    if (param_3 < *(ulong *)(param_2 + 0x128) || lVar4 == 0) goto LAB_0053c3cd;
  }
  else {
    FUN_00694de0(param_2 + 0x100);
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_0053c34b;
LAB_0053c775:
    local_b4 = FUN_00694c00();
    local_b4 = local_b4 ^ 1;
    lVar4 = param_3 - *(ulong *)(param_2 + 0x128);
    bVar2 = local_b4;
    if (param_3 < *(ulong *)(param_2 + 0x128) || lVar4 == 0) goto LAB_0053c3cd;
  }
  local_b4 = bVar2;
  auVar10._8_4_ = (int)((ulong)lVar4 >> 0x20);
  auVar10._0_8_ = lVar4;
  auVar10._12_4_ = _UNK_00153404;
  dVar11 = ((auVar10._8_8_ - _UNK_00152cc8) +
           ((double)CONCAT44(_s__00153400,(int)lVar4) - _DAT_00152cc0)) / _s__00159860;
  auVar9._0_8_ = (dVar11 / _s__00159820) * _DAT_00154e00 + *(double *)(param_2 + 0x108);
  auVar9._8_8_ = dVar11 * _UNK_00154e08 + *(double *)(param_2 + 0x110);
  auVar10 = minpd(auVar9,_s__00154b20);
  *(undefined1 (*) [16])(param_2 + 0x108) = auVar10;
  *(ulong *)(param_2 + 0x128) = param_3;
LAB_0053c3cd:
  local_68 = 0;
  local_58 = 0;
  uVar7 = 0xc;
  puVar5 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xc);
  if (puVar5 != (undefined8 *)0x0) {
    *puVar5 = 0x735f68746c616568;
    *(undefined4 *)(puVar5 + 1) = 0x65726f63;
    local_88 = 0xc;
    local_78 = 0xc;
    local_80 = puVar5;
    local_98 = (double)(*(code *)PTR_FUN_00713cd8)(*(double *)(param_2 + 0x108) * _DAT_00159648);
    local_98 = local_98 / _DAT_00159648;
    local_a8[0] = 0;
    if ((ulong)ABS(local_98) < 0x7ff0000000000000) {
      uVar6 = 2;
                    /* try { // try from 0053c477 to 0053c48c has its CatchHandler @ 0053c7e9 */
      FUN_006868f0(local_a8);
    }
    else {
      uVar6 = 0;
    }
    local_a0 = 2;
                    /* try { // try from 0053c4a1 to 0053c4b9 has its CatchHandler @ 0053c7fd */
    local_a8[0] = uVar6;
    FUN_00553560(local_50,&local_68,&local_88,local_a8);
    if (local_50[0] != -1) {
                    /* try { // try from 0053c4c1 to 0053c4ca has its CatchHandler @ 0053c7ff */
      FUN_00281130(local_50);
    }
    uVar7 = 6;
    puVar5 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(6);
    if (puVar5 != (undefined8 *)0x0) {
      *(undefined2 *)((long)puVar5 + 4) = 0x736e;
      *(undefined4 *)puVar5 = 0x656b6f74;
      local_88 = 6;
      local_78 = 6;
      local_80 = puVar5;
      dVar11 = (double)(*(code *)PTR_FUN_00713cd8)(*(double *)(param_2 + 0x110) * _DAT_00159648);
      dVar11 = dVar11 / _DAT_00159648;
      local_a8[0] = 0;
      if ((ulong)ABS(dVar11) < 0x7ff0000000000000) {
        uVar6 = 2;
                    /* try { // try from 0053c548 to 0053c55d has its CatchHandler @ 0053c7e7 */
        FUN_006868f0(local_a8);
      }
      else {
        uVar6 = 0;
      }
      local_a0 = 2;
                    /* try { // try from 0053c572 to 0053c58a has its CatchHandler @ 0053c7fb */
      local_a8[0] = uVar6;
      local_98 = dVar11;
      FUN_00553560(local_50,&local_68,&local_88,local_a8);
      if (local_50[0] != -1) {
                    /* try { // try from 0053c592 to 0053c59b has its CatchHandler @ 0053c7ff */
        FUN_00281130(local_50);
      }
      uVar7 = 0xe;
      puVar5 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xe);
      if (puVar5 != (undefined8 *)0x0) {
        *(undefined8 *)((long)puVar5 + 6) = 0x6e6f697463617266;
        *puVar5 = 0x72665f61746f7571;
        local_88 = 0xe;
        local_78 = 0xe;
        local_80 = puVar5;
        dVar11 = (double)(*(code *)PTR_FUN_00713cd8)(*(double *)(param_2 + 0x118) * _s__00159660);
        dVar11 = dVar11 / _s__00159660;
        local_a8[0] = 0;
        if ((ulong)ABS(dVar11) < 0x7ff0000000000000) {
          uVar6 = 2;
                    /* try { // try from 0053c625 to 0053c63a has its CatchHandler @ 0053c7e5 */
          FUN_006868f0(local_a8);
        }
        else {
          uVar6 = 0;
        }
        local_a0 = 2;
                    /* try { // try from 0053c64f to 0053c667 has its CatchHandler @ 0053c7f9 */
        local_a8[0] = uVar6;
        local_98 = dVar11;
        FUN_00553560(local_50,&local_68,&local_88,local_a8);
        if (local_50[0] != -1) {
                    /* try { // try from 0053c66f to 0053c678 has its CatchHandler @ 0053c7ff */
          FUN_00281130(local_50);
        }
        uVar7 = 0xc;
        puVar5 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xc);
        if (puVar5 != (undefined8 *)0x0) {
          *puVar5 = 0x6573755f7473616c;
          *(undefined4 *)(puVar5 + 1) = 0x736d5f64;
          local_88 = 0xc;
          local_78 = 0xc;
          local_98 = *(double *)(param_2 + 0x120);
          local_a8[0] = 2;
          local_a0 = 0;
                    /* try { // try from 0053c6d8 to 0053c6f0 has its CatchHandler @ 0053c7f7 */
          local_80 = puVar5;
          FUN_00553560(local_50,&local_68,&local_88,local_a8);
          if (local_50[0] != -1) {
                    /* try { // try from 0053c6f8 to 0053c7e2 has its CatchHandler @ 0053c7ff */
            FUN_00281130(local_50);
          }
          *(undefined8 *)(param_1 + 0x18) = local_58;
          *(undefined8 *)(param_1 + 8) = local_68;
          *(undefined8 *)(param_1 + 0x10) = uStack_60;
          *param_1 = 5;
          if (((local_b4 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
             (cVar3 = FUN_00694c00(), cVar3 == '\0')) {
            *(undefined1 *)(param_2 + 0x104) = 1;
          }
          LOCK();
          iVar1 = *local_70;
          *local_70 = 0;
          UNLOCK();
          if (iVar1 == 2) {
            (*(code *)PTR_syscall_00713b00)(0xca,local_70,0x81,1);
          }
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(1,uVar7);
}

