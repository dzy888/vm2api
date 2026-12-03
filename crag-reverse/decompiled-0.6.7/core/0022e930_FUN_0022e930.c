// FUN_0022e930

void FUN_0022e930(long param_1,long param_2)

{
  int *piVar1;
  ulong uVar2;
  long *plVar3;
  long *plVar4;
  code *pcVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 *puVar8;
  char cVar9;
  undefined1 uVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  undefined4 *puVar14;
  long *in_FS_OFFSET;
  bool bVar15;
  byte local_451c;
  undefined4 *local_4518;
  long local_4510;
  long local_4508;
  undefined8 local_4500;
  undefined8 uStack_44f8;
  undefined8 local_44f0;
  undefined8 uStack_44e8;
  undefined8 local_44e0;
  undefined8 uStack_44d8;
  undefined4 local_44d0;
  undefined4 uStack_44cc;
  undefined8 uStack_44c8;
  undefined8 local_44c0;
  undefined8 uStack_44b8;
  undefined8 local_44b0;
  undefined8 uStack_44a8;
  undefined8 local_44a0;
  undefined8 uStack_4498;
  undefined4 local_4490;
  undefined4 uStack_448c;
  undefined4 uStack_4488;
  undefined4 uStack_4484;
  undefined8 local_4000;
  undefined8 local_3000;
  undefined8 local_2000;
  undefined8 local_1000;
  
  local_1000 = 0;
  local_2000 = 0;
  local_3000 = 0;
  local_4000 = 0;
  LOCK();
  bVar15 = *(int *)(param_1 + 0x2c8) == 0;
  if (bVar15) {
    *(int *)(param_1 + 0x2c8) = 1;
  }
  UNLOCK();
  if (!bVar15) {
    FUN_00694de0(param_1 + 0x2c8);
  }
  local_4510 = param_2;
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    local_451c = 0;
  }
  else {
    local_451c = FUN_00694c00();
    local_451c = local_451c ^ 1;
  }
  puVar6 = PTR_free_00713af8;
  local_4508 = param_1;
                    /* try { // try from 0022e9f0 to 0022e9fa has its CatchHandler @ 0022f17c */
  while (FUN_00536fd0(&local_4500,param_1 + 0x2d0), puVar8 = uStack_44e8, lVar12 = (long)local_44f0,
        lVar13 = local_4510, local_4500 != (undefined4 **)0x0) {
    if ((uStack_44f8 != (undefined1 *)0x0) && (local_44f0 != (undefined **)0x0)) {
      if ((code *)*uStack_44e8 != (code *)0x0) {
                    /* try { // try from 0022ea2e to 0022ea32 has its CatchHandler @ 0022f167 */
        (*(code *)*uStack_44e8)(local_44f0);
      }
      if (puVar8[1] != 0) {
        (*(code *)puVar6)(lVar12);
      }
    }
  }
  (*(code *)PTR_memcpy_00713ae8)(&local_4500,local_4510,0x43e0);
  lVar12 = (*(code *)PTR_malloc_00713ae0)(0x43e0);
  if (lVar12 == 0) {
                    /* try { // try from 0022eeca to 0022eed8 has its CatchHandler @ 0022f235 */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x43e0);
  }
  (*(code *)PTR_memcpy_00713ae8)(lVar12,lVar13,0x43e0);
  do {
    lVar7 = DAT_00715e08;
    LOCK();
    lVar13 = DAT_00715e08 + 1;
    UNLOCK();
    bVar15 = DAT_00715e08 == 0;
    DAT_00715e08 = lVar13;
  } while (bVar15);
  lVar13 = *in_FS_OFFSET;
  if ((char)in_FS_OFFSET[-0x16] == '\0') {
    uVar2 = in_FS_OFFSET[-0x1f];
  }
  else {
    if ((char)in_FS_OFFSET[-0x16] != '\x01') {
                    /* try { // try from 0022efb5 to 0022efbc has its CatchHandler @ 0022f1a5 */
      FUN_00260960(lVar12);
      (*(code *)PTR_free_00713af8)(lVar12);
      uVar10 = 1;
      goto LAB_0022efc8;
    }
                    /* try { // try from 0022ef56 to 0022ef64 has its CatchHandler @ 0022f023 */
    FUN_006bb7e0(lVar13 + -0xf8,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
    uVar2 = in_FS_OFFSET[-0x1f];
  }
  if (0x7ffffffffffffffe < uVar2) {
                    /* try { // try from 0022ef8a to 0022ef95 has its CatchHandler @ 0022f21e */
    FUN_0065c950(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711e08);
    goto LAB_0022f080;
  }
  in_FS_OFFSET[-0x1f] = uVar2 + 1;
  if (in_FS_OFFSET[-0x1e] == 2) {
                    /* try { // try from 0022f005 to 0022f00c has its CatchHandler @ 0022f151 */
    FUN_00260960(lVar12);
    (*(code *)PTR_free_00713af8)(lVar12);
    in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + -1;
    uVar10 = 0;
LAB_0022efc8:
    local_4518 = (undefined4 *)CONCAT71(local_4518._1_7_,uVar10);
    local_4500 = &local_4518;
    uStack_44f8 = &LAB_006df660;
                    /* try { // try from 0022efe8 to 0022f002 has its CatchHandler @ 0022f1b3 */
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_00164205,&local_4500,&PTR_s_src_pool_rs_00703f08);
  }
  uStack_44c8 = lVar12;
  if ((int)in_FS_OFFSET[-0x1e] == 1) {
    plVar3 = (long *)in_FS_OFFSET[-0x1d];
    LOCK();
    lVar13 = *plVar3;
    *plVar3 = *plVar3 + 1;
    UNLOCK();
    if (*plVar3 == 0 || SCARRY8(lVar13,1) != *plVar3 < 0) {
LAB_0022f080:
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    plVar4 = (long *)plVar3[0x62];
    local_4490 = 0;
    uStack_448c = 0;
    uStack_4488 = 0;
    uStack_4484 = 0;
    if (plVar4 != (long *)0x0) {
      LOCK();
      lVar13 = *plVar4;
      *plVar4 = *plVar4 + 1;
      UNLOCK();
      if (*plVar4 == 0 || SCARRY8(lVar13,1) != *plVar4 < 0) goto LAB_0022f080;
      local_4490 = (undefined4)plVar3[0x62];
      uStack_448c = *(undefined4 *)((long)plVar3 + 0x314);
      uStack_4488 = (undefined4)plVar3[99];
      uStack_4484 = *(undefined4 *)((long)plVar3 + 0x31c);
    }
    local_4500 = (undefined4 **)0xcc;
    uStack_44f8 = (undefined1 *)0x0;
    local_44f0 = &PTR_LAB_0070a830;
    uStack_44e8 = (undefined8 *)0x0;
    uStack_44d8 = lVar7;
    local_44d0 = 0;
    local_44b0 = 0;
    uStack_44a8 = 0;
    local_44a0 = 0;
    local_4518 = (undefined4 *)0x0;
    local_44e0 = plVar3;
    iVar11 = (*(code *)PTR_posix_memalign_00713b28)(&local_4518,0x80,0x80);
    puVar14 = local_4518;
    if ((iVar11 != 0) || (local_4518 == (undefined4 *)0x0)) {
                    /* try { // try from 0022ef29 to 0022ef37 has its CatchHandler @ 0022f1e9 */
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(0x80,0x80);
    }
    *(ulong *)(local_4518 + 0x1c) = CONCAT44(uStack_448c,local_4490);
    *(ulong *)(local_4518 + 0x1e) = CONCAT44(uStack_4484,uStack_4488);
    *(undefined8 *)(local_4518 + 0x18) = local_44a0;
    *(undefined8 *)(local_4518 + 0x1a) = uStack_4498;
    *(undefined8 *)(local_4518 + 0x14) = local_44b0;
    *(undefined8 *)(local_4518 + 0x16) = uStack_44a8;
    *(undefined8 *)(local_4518 + 0x10) = local_44c0;
    *(undefined8 *)(local_4518 + 0x12) = uStack_44b8;
    local_4518[0xc] = local_44d0;
    local_4518[0xd] = uStack_44cc;
    local_4518[0xe] = (undefined4)uStack_44c8;
    local_4518[0xf] = uStack_44c8._4_4_;
    local_4518[8] = (undefined4)local_44e0;
    local_4518[9] = local_44e0._4_4_;
    local_4518[10] = (undefined4)uStack_44d8;
    local_4518[0xb] = uStack_44d8._4_4_;
    local_4518[4] = (undefined4)local_44f0;
    local_4518[5] = local_44f0._4_4_;
    local_4518[6] = (undefined4)uStack_44e8;
    local_4518[7] = uStack_44e8._4_4_;
    *local_4518 = (undefined4)local_4500;
    local_4518[1] = local_4500._4_4_;
    local_4518[2] = (undefined4)uStack_44f8;
    local_4518[3] = uStack_44f8._4_4_;
                    /* try { // try from 0022ec54 to 0022ec5e has its CatchHandler @ 0022f123 */
    lVar13 = FUN_00497dc0(plVar3 + 0x3e,local_4518,local_4518);
    local_4500 = (undefined4 **)lVar7;
    if (plVar3[0x60] != 0) {
                    /* try { // try from 0022ec90 to 0022ec9a has its CatchHandler @ 0022f0bb */
      (**(code **)(plVar3[0x61] + 0x28))
                (plVar3[0x60] + (*(long *)(plVar3[0x61] + 0x10) - 1U & 0xfffffffffffffff0) + 0x10,
                 &local_4500);
    }
    if (lVar13 != 0) {
                    /* try { // try from 0022eca8 to 0022ecb4 has its CatchHandler @ 0022f03d */
      FUN_006f4c60(plVar3 + 0x10,lVar13,0);
    }
  }
  else {
    plVar3 = (long *)in_FS_OFFSET[-0x1d];
    LOCK();
    lVar12 = *plVar3;
    *plVar3 = *plVar3 + 1;
    UNLOCK();
    if (*plVar3 == 0 || SCARRY8(lVar12,1) != *plVar3 < 0) goto LAB_0022f080;
    plVar4 = (long *)plVar3[0x42];
    local_4490 = 0;
    uStack_448c = 0;
    uStack_4488 = 0;
    uStack_4484 = 0;
    if (plVar4 != (long *)0x0) {
      LOCK();
      lVar12 = *plVar4;
      *plVar4 = *plVar4 + 1;
      UNLOCK();
      if (*plVar4 == 0 || SCARRY8(lVar12,1) != *plVar4 < 0) goto LAB_0022f080;
      local_4490 = (undefined4)plVar3[0x42];
      uStack_448c = *(undefined4 *)((long)plVar3 + 0x214);
      uStack_4488 = (undefined4)plVar3[0x43];
      uStack_4484 = *(undefined4 *)((long)plVar3 + 0x21c);
    }
    local_4500 = (undefined4 **)0xcc;
    uStack_44f8 = (undefined1 *)0x0;
    local_44f0 = &PTR_LAB_0070a7e0;
    uStack_44e8 = (undefined8 *)0x0;
    uStack_44d8 = lVar7;
    local_44d0 = 0;
    local_44b0 = 0;
    uStack_44a8 = 0;
    local_44a0 = 0;
    local_4518 = (undefined4 *)0x0;
    local_44e0 = plVar3;
    iVar11 = (*(code *)PTR_posix_memalign_00713b28)(&local_4518,0x80,0x80);
    puVar14 = local_4518;
    if ((iVar11 != 0) || (local_4518 == (undefined4 *)0x0)) {
                    /* try { // try from 0022ef3d to 0022ef4b has its CatchHandler @ 0022f1cd */
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(0x80,0x80);
    }
    *(ulong *)(local_4518 + 0x1c) = CONCAT44(uStack_448c,local_4490);
    *(ulong *)(local_4518 + 0x1e) = CONCAT44(uStack_4484,uStack_4488);
    *(undefined8 *)(local_4518 + 0x18) = local_44a0;
    *(undefined8 *)(local_4518 + 0x1a) = uStack_4498;
    *(undefined8 *)(local_4518 + 0x14) = local_44b0;
    *(undefined8 *)(local_4518 + 0x16) = uStack_44a8;
    *(undefined8 *)(local_4518 + 0x10) = local_44c0;
    *(undefined8 *)(local_4518 + 0x12) = uStack_44b8;
    local_4518[0xc] = local_44d0;
    local_4518[0xd] = uStack_44cc;
    local_4518[0xe] = (undefined4)uStack_44c8;
    local_4518[0xf] = uStack_44c8._4_4_;
    local_4518[8] = (undefined4)local_44e0;
    local_4518[9] = local_44e0._4_4_;
    local_4518[10] = (undefined4)uStack_44d8;
    local_4518[0xb] = uStack_44d8._4_4_;
    local_4518[4] = (undefined4)local_44f0;
    local_4518[5] = local_44f0._4_4_;
    local_4518[6] = (undefined4)uStack_44e8;
    local_4518[7] = uStack_44e8._4_4_;
    *local_4518 = (undefined4)local_4500;
    local_4518[1] = local_4500._4_4_;
    local_4518[2] = (undefined4)uStack_44f8;
    local_4518[3] = uStack_44f8._4_4_;
    local_4510 = lVar13 + -0xf8;
                    /* try { // try from 0022ee0a to 0022ee14 has its CatchHandler @ 0022f0f5 */
    lVar13 = FUN_00497dc0(plVar3 + 0x27,local_4518,local_4518);
    local_4500 = (undefined4 **)lVar7;
    if (plVar3[0x40] != 0) {
                    /* try { // try from 0022ee46 to 0022ee50 has its CatchHandler @ 0022f045 */
      (**(code **)(plVar3[0x41] + 0x28))
                (plVar3[0x40] + (*(long *)(plVar3[0x41] + 0x10) - 1U & 0xfffffffffffffff0) + 0x10,
                 &local_4500);
    }
    if (lVar13 != 0) {
                    /* try { // try from 0022ee56 to 0022ee66 has its CatchHandler @ 0022f038 */
      FUN_006f7100(local_4510 + 0x10,lVar13);
    }
  }
  in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + -1;
                    /* try { // try from 0022ee70 to 0022ee84 has its CatchHandler @ 0022f1b3 */
  FUN_005373d0(param_1 + 0x2d0,puVar14);
  (**(code **)(*(long *)(puVar14 + 4) + 0x28))(puVar14);
  lVar13 = local_4508;
  piVar1 = (int *)(local_4508 + 0x2c8);
  if (((local_451c == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar9 = FUN_00694c00(), cVar9 == '\0')) {
    *(undefined1 *)(lVar13 + 0x2cc) = 1;
  }
  LOCK();
  iVar11 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar11 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
  }
  return;
}

