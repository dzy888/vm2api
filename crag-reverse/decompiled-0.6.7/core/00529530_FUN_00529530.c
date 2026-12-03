// FUN_00529530

/* WARNING: Type propagation algorithm not settling */

void FUN_00529530(long param_1,byte param_2,byte param_3,long param_4)

{
  int *piVar1;
  int iVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined *puVar5;
  byte bVar6;
  char cVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  bool bVar14;
  long local_620;
  long local_618;
  long local_610;
  undefined8 uStack_608;
  long local_600;
  undefined8 local_5f8;
  undefined8 local_5f0;
  undefined8 local_5e8;
  undefined8 local_5e0;
  long local_5d8;
  long local_5d0;
  long local_5c8;
  long local_5c0;
  long local_5b8;
  undefined8 local_5b0;
  undefined4 local_5a8;
  undefined4 uStack_5a4;
  undefined4 uStack_5a0;
  undefined4 uStack_59c;
  undefined4 local_598;
  undefined4 uStack_594;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  undefined4 local_588;
  undefined4 uStack_584;
  undefined4 uStack_580;
  undefined4 uStack_57c;
  undefined4 local_578;
  undefined4 uStack_574;
  undefined4 uStack_570;
  undefined4 uStack_56c;
  undefined8 local_568;
  undefined8 uStack_560;
  undefined8 local_558;
  undefined8 uStack_550;
  undefined8 local_548;
  undefined4 uStack_540;
  undefined4 uStack_53c;
  undefined4 local_538;
  undefined4 uStack_534;
  undefined4 uStack_530;
  undefined4 uStack_52c;
  undefined4 local_528;
  undefined4 uStack_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined4 local_518;
  undefined4 uStack_514;
  undefined4 uStack_510;
  undefined4 uStack_50c;
  undefined8 local_508;
  undefined8 uStack_500;
  undefined8 local_4f8;
  undefined8 uStack_4f0;
  
                    /* try { // try from 00529558 to 00529568 has its CatchHandler @ 00529c15 */
  FUN_004a25a0(*(long *)(param_1 + 0x2e8) + 0x10,"native session deactivated",0x1a);
  piVar1 = (int *)(param_1 + 0x518);
  LOCK();
  bVar14 = *(int *)(param_1 + 0x518) == 0;
  if (bVar14) {
    *(int *)(param_1 + 0x518) = 1;
  }
  UNLOCK();
  if (!bVar14) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar6 = 0;
    cVar7 = *(char *)(param_1 + 0x51c);
  }
  else {
    bVar6 = FUN_00694c00();
    bVar6 = bVar6 ^ 1;
    cVar7 = *(char *)(param_1 + 0x51c);
  }
  if (cVar7 != '\0') {
    uStack_540._1_3_ = (undefined3)((uint)uStack_540 >> 8);
    uStack_540 = CONCAT31(uStack_540._1_3_,bVar6);
                    /* try { // try from 00529ad4 to 00529afa has its CatchHandler @ 00529d31 */
    local_548 = piVar1;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("subagent registry poisoned",0x1a,&local_548,&PTR_FUN_0070a3c8,
                 &PTR_s_src_server_rs_0070bff8);
  }
  FUN_00535190(param_1 + 0x520);
  if (((bVar6 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar7 = FUN_00694c00(), cVar7 == '\0')) {
    *(undefined1 *)(param_1 + 0x51c) = 1;
  }
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
  }
  lVar11 = param_1 + 800;
  LOCK();
  bVar14 = *(int *)(param_1 + 800) == 0;
  if (bVar14) {
    *(int *)(param_1 + 800) = 1;
  }
  UNLOCK();
  if (!bVar14) {
    FUN_00694de0(lVar11);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar6 = 0;
    cVar7 = *(char *)(param_1 + 0x324);
  }
  else {
    bVar6 = FUN_00694c00();
    bVar6 = bVar6 ^ 1;
    cVar7 = *(char *)(param_1 + 0x324);
  }
  if (cVar7 != '\0') {
    uStack_540._1_3_ = (undefined3)((uint)uStack_540 >> 8);
    uStack_540 = CONCAT31(uStack_540._1_3_,bVar6);
                    /* try { // try from 00529b67 to 00529b8d has its CatchHandler @ 00529d2f */
    local_548 = (int *)lVar11;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("runtime registry poisoned",0x19,&local_548,&PTR_FUN_0070a3a8,
                 &PTR_s_src_server_rs_0070bfc8);
  }
  local_5b8 = lVar11;
  if (*(long *)(param_1 + 0x3d8) != -1) {
    if (*(long *)(param_1 + 0x3d8) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x3e0));
    }
    plVar3 = *(long **)(param_1 + 0x3f0);
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
                    /* try { // try from 00529670 to 00529674 has its CatchHandler @ 00529bee */
      FUN_00554eb0(*(undefined8 *)(param_1 + 0x3f0));
    }
  }
  *(undefined8 *)(param_1 + 0x3d8) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x3f8) = 0;
  *(undefined8 *)(param_1 + 0x410) = 0;
  *(undefined **)(param_1 + 0x400) = &DAT_00155670;
  *(undefined8 *)(param_1 + 0x408) = 0x10;
  *(undefined2 *)(param_1 + 0x421) = 0;
  *(byte *)(param_1 + 0x423) = *(byte *)(param_1 + 0x423) | param_3;
  *(byte *)(param_1 + 0x424) = *(byte *)(param_1 + 0x424) | param_2;
  lVar11 = *(long *)(param_1 + 0x358);
  local_620 = param_1 + 0x340;
  *(undefined8 *)(param_1 + 0x358) = 0;
  puVar5 = PTR_memcpy_00713ae8;
  local_610 = 0;
  uStack_608 = 0;
  if (lVar11 == 0) {
    lVar13 = 0;
    lVar12 = 0;
    local_618 = lVar11;
  }
  else {
    lVar12 = 0;
    lVar13 = lVar11;
    local_618 = lVar11;
    do {
      lVar13 = lVar13 + -1;
      uVar9 = 0;
      if (*(ulong *)(param_1 + 0x340) <= (ulong)(*(long *)(param_1 + 0x350) + lVar12)) {
        uVar9 = *(ulong *)(param_1 + 0x340);
      }
      lVar8 = ((*(long *)(param_1 + 0x350) - uVar9) + lVar12) * 0x518;
      lVar10 = *(long *)(*(long *)(param_1 + 0x348) + lVar8);
      lVar12 = lVar12 + 1;
      if (lVar10 == 2) goto LAB_005297c4;
      (*(code *)puVar5)(&uStack_540,*(long *)(param_1 + 0x348) + lVar8 + 8,0x510);
      local_548 = (int *)lVar10;
                    /* try { // try from 00529793 to 0052979f has its CatchHandler @ 00529cf2 */
      FUN_0062f090(&local_5a8,param_4);
                    /* try { // try from 005297a0 to 005297aa has its CatchHandler @ 00529ce3 */
      FUN_004938e0(&local_548,&local_5a8);
    } while (lVar13 != 0);
    lVar13 = 0;
    lVar12 = lVar11;
  }
LAB_005297c4:
                    /* try { // try from 005297ce to 005297d7 has its CatchHandler @ 00529c1d */
  local_610 = lVar12;
  local_600 = lVar13;
  FUN_00259960(&local_620);
  local_618 = *(long *)(param_1 + 0x378);
  local_620 = param_1 + 0x360;
  *(undefined8 *)(param_1 + 0x378) = 0;
  puVar5 = PTR_free_00713af8;
  local_610 = 0;
  uStack_608 = 0;
  if (local_618 == 0) {
    lVar11 = 0;
    local_610 = 0;
  }
  else {
    lVar13 = 0;
    lVar11 = local_618;
    local_5c0 = local_618;
    do {
      lVar11 = lVar11 + -1;
      lVar12 = *(long *)(param_1 + 0x368);
      uVar9 = 0;
      if (*(ulong *)(param_1 + 0x360) <= (ulong)(lVar13 + *(long *)(param_1 + 0x370))) {
        uVar9 = *(ulong *)(param_1 + 0x360);
      }
      lVar10 = ((*(long *)(param_1 + 0x370) - uVar9) + lVar13) * 0x68;
      if (*(long *)(lVar12 + lVar10) == -1) {
        local_610 = lVar13 + 1;
        goto LAB_005299ec;
      }
      lVar13 = lVar13 + 1;
      local_5e0 = *(undefined8 *)(lVar12 + 8 + lVar10);
      local_5d0 = *(long *)(lVar12 + 0x18 + lVar10);
      local_5e8 = *(undefined8 *)(lVar12 + 0x20 + lVar10);
      lVar8 = *(long *)(lVar12 + 0x30 + lVar10);
      local_5f8 = *(undefined8 *)(lVar12 + 0x38 + lVar10);
      local_5c8 = *(long *)(lVar12 + 0x48 + lVar10);
      local_5f0 = *(undefined8 *)(lVar12 + 0x50 + lVar10);
      uVar4 = *(undefined8 *)(lVar12 + 0x60 + lVar10);
      local_5d8 = *(long *)(lVar12 + lVar10);
      local_5b0 = uVar4;
                    /* try { // try from 005298ed to 005298f9 has its CatchHandler @ 00529c3b */
      FUN_0062f090(&local_548,param_4);
      local_558 = local_4f8;
      uStack_550 = uStack_4f0;
      local_568 = local_508;
      uStack_560 = uStack_500;
      local_578 = local_518;
      uStack_574 = uStack_514;
      uStack_570 = uStack_510;
      uStack_56c = uStack_50c;
      local_588 = local_528;
      uStack_584 = uStack_524;
      uStack_580 = uStack_520;
      uStack_57c = uStack_51c;
      local_598 = local_538;
      uStack_594 = uStack_534;
      uStack_590 = uStack_530;
      uStack_58c = uStack_52c;
      local_5a8 = (int)local_548;
      uStack_5a4 = local_548._4_4_;
      uStack_5a0 = uStack_540;
      uStack_59c = uStack_53c;
                    /* try { // try from 0052995a to 0052996f has its CatchHandler @ 00529c27 */
      FUN_00536a40(&local_548,uVar4,&local_5a8);
      if ((int)local_548 != -1) {
                    /* try { // try from 0052997a to 00529981 has its CatchHandler @ 00529c25 */
        FUN_00248cd0(&local_548);
      }
      if (local_5d8 != 0) {
        (*(code *)puVar5)(local_5e0);
      }
      if (local_5d0 != 0) {
        (*(code *)puVar5)(local_5e8);
      }
      if (lVar8 - 1U < 0xfffffffffffffffe) {
        (*(code *)puVar5)(local_5f8);
      }
      if (local_5c8 - 1U < 0xfffffffffffffffe) {
        (*(code *)puVar5)(local_5f0);
      }
    } while (lVar11 != 0);
    lVar11 = 0;
    local_610 = local_5c0;
  }
LAB_005299ec:
                    /* try { // try from 005299f6 to 005299ff has its CatchHandler @ 00529c1d */
  local_600 = lVar11;
  FUN_00259810(&local_620);
  piVar1 = (int *)(param_1 + 800);
  if (((bVar6 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar7 = FUN_00694c00(), cVar7 == '\0')) {
    *(undefined1 *)(param_1 + 0x324) = 1;
  }
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
    lVar11 = *(long *)(param_4 + 0x20);
  }
  else {
    lVar11 = *(long *)(param_4 + 0x20);
  }
  if (0 < lVar11) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_4 + 0x28));
  }
  if (0 < *(long *)(param_4 + 0x38)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_4 + 0x40));
  }
  lVar11 = *(long *)(param_4 + 0x50);
  if (lVar11 != 0) {
                    /* try { // try from 00529a6b to 00529a72 has its CatchHandler @ 00529c01 */
    FUN_00280a50(lVar11);
    (*(code *)PTR_free_00713af8)(lVar11);
  }
  return;
}

