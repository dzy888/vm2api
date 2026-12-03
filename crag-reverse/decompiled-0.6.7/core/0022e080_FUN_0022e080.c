// FUN_0022e080

void FUN_0022e080(long param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 *puVar2;
  code *pcVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  int *piVar9;
  undefined *puVar10;
  char cVar11;
  int iVar12;
  uint uVar13;
  long lVar14;
  undefined1 uVar15;
  undefined1 *puVar16;
  long lVar17;
  long *in_FS_OFFSET;
  bool bVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined1 auStack_8100 [32768];
  undefined8 local_100 [26];
  
  local_100[0] = 0;
  puVar2 = local_100;
  do {
    puVar16 = (undefined1 *)puVar2;
    *(undefined8 *)(puVar16 + -0x1000) = 0;
    puVar2 = (undefined8 *)(puVar16 + -0x1000);
  } while (puVar16 + -0x1000 != auStack_8100);
  *(long *)(puVar16 + -0x1a28) = param_1;
  LOCK();
  bVar18 = *(int *)(param_1 + 0x2c8) == 0;
  if (bVar18) {
    *(int *)(param_1 + 0x2c8) = 1;
  }
  UNLOCK();
  if (!bVar18) {
    *(undefined8 *)(puVar16 + -0x1a88) = 0x22e61c;
    FUN_00694de0(param_1 + 0x2c8);
  }
  *(undefined8 *)(puVar16 + -0x1a20) = param_2;
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    *(undefined4 *)(puVar16 + -0x1a38) = 0;
  }
  else {
    *(undefined8 *)(puVar16 + -0x1a88) = 0x22e629;
    uVar13 = FUN_00694c00();
    *(uint *)(puVar16 + -0x1a38) = uVar13 ^ 1;
  }
  puVar10 = PTR_free_00713af8;
  lVar1 = *(long *)(puVar16 + -0x1a28);
  *(long *)(puVar16 + -0x1a40) = param_1 + 0x2c8;
  while( true ) {
                    /* try { // try from 0022e130 to 0022e13a has its CatchHandler @ 0022e885 */
    *(undefined8 *)(puVar16 + -0x1a88) = 0x22e13b;
    FUN_00536fd0(puVar16 + -0x1a00,lVar1 + 0x2d0);
    lVar17 = DAT_00715e08;
    if (*(long *)(puVar16 + -0x1a00) == 0) break;
    if ((*(long *)(puVar16 + -0x19f8) != 0) && (lVar17 = *(long *)(puVar16 + -0x19f0), lVar17 != 0))
    {
      puVar2 = *(undefined8 **)(puVar16 + -0x19e8);
      pcVar3 = (code *)*puVar2;
      if (pcVar3 != (code *)0x0) {
                    /* try { // try from 0022e16e to 0022e172 has its CatchHandler @ 0022e870 */
        *(undefined8 *)(puVar16 + -0x1a88) = 0x22e173;
        (*pcVar3)(lVar17);
      }
      if (puVar2[1] != 0) {
        *(undefined8 *)(puVar16 + -0x1a88) = 0x22e18c;
        (*(code *)puVar10)(lVar17);
      }
    }
  }
  do {
    DAT_00715e08 = lVar17;
    LOCK();
    UNLOCK();
    lVar17 = DAT_00715e08 + 1;
  } while (DAT_00715e08 == 0);
  *(long *)(puVar16 + -0x1a08) = DAT_00715e08;
  *(undefined1 **)(puVar16 + 0x230) = puVar16 + -0x1a08;
  *(undefined1 **)(puVar16 + 0x238) = puVar16 + -0x1a31;
  *(undefined8 *)(puVar16 + -0x1a88) = 0x22e1dd;
  DAT_00715e08 = DAT_00715e08 + 1;
  (*(code *)PTR_memcpy_00713ae8)(puVar16 + 0x240,*(undefined8 *)(puVar16 + -0x1a20),0x1b78);
  lVar17 = *in_FS_OFFSET;
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    if ((char)in_FS_OFFSET[-0x16] != '\x01') {
      uVar15 = 1;
                    /* try { // try from 0022e6c8 to 0022e710 has its CatchHandler @ 0022e8ae */
      *(undefined8 *)(puVar16 + -0x1a88) = 0x22e6d0;
      FUN_00260770(puVar16 + 0x240);
      goto LAB_0022e6d0;
    }
                    /* try { // try from 0022e68b to 0022e699 has its CatchHandler @ 0022e72d */
    *(undefined8 *)(puVar16 + -0x1a88) = 0x22e69a;
    FUN_006bb7e0(lVar17 + -0xf8,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
  }
  *(undefined8 *)(puVar16 + -0x1a88) = 0x22e219;
  (*(code *)PTR_memcpy_00713ae8)(puVar16 + 0x54c0,puVar16 + 0x230,0x1b88);
  if (0x7ffffffffffffffe < (ulong)in_FS_OFFSET[-0x1f]) {
                    /* try { // try from 0022e634 to 0022e63f has its CatchHandler @ 0022e8f9 */
    *(undefined8 *)(puVar16 + -0x1a88) = 0x22e640;
    FUN_0065c950(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711e08);
    goto LAB_0022e78f;
  }
  in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + 1;
  lVar4 = in_FS_OFFSET[-0x1e];
  *(undefined8 *)(puVar16 + -0x1a88) = 0x22e265;
  (*(code *)PTR_memcpy_00713ae8)(puVar16 + 0x1db8,puVar16 + 0x230,0x1b88);
  if (lVar4 == 2) {
                    /* try { // try from 0022e71b to 0022e71f has its CatchHandler @ 0022e866 */
    *(undefined8 *)(puVar16 + -0x1a88) = 0x22e720;
    FUN_00260770(puVar16 + 0x1dc8);
    in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + -1;
    uVar15 = 0;
LAB_0022e6d0:
    puVar16[0x1db8] = uVar15;
    *(undefined1 **)(puVar16 + -0x1a00) = puVar16 + 0x1db8;
    *(undefined1 **)(puVar16 + -0x19f8) = &LAB_006df660;
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar16 + -0x1a88) = &UNK_0022e711;
    FUN_00658950(&DAT_00164205,puVar16 + -0x1a00,&PTR_s_src_pool_rs_00703f08);
  }
  uVar5 = **(undefined8 **)(puVar16 + 0x1db8);
  if ((int)lVar4 == 1) {
    plVar6 = (long *)in_FS_OFFSET[-0x1d];
    LOCK();
    lVar17 = *plVar6;
    *plVar6 = *plVar6 + 1;
    UNLOCK();
    if (*plVar6 == 0 || SCARRY8(lVar17,1) != *plVar6 < 0) {
LAB_0022e78f:
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    plVar7 = (long *)plVar6[0x62];
    uVar19 = 0;
    uVar20 = 0;
    uVar21 = 0;
    uVar22 = 0;
    if (plVar7 != (long *)0x0) {
      LOCK();
      lVar17 = *plVar7;
      *plVar7 = *plVar7 + 1;
      UNLOCK();
      if (*plVar7 == 0 || SCARRY8(lVar17,1) != *plVar7 < 0) goto LAB_0022e78f;
      uVar19 = (undefined4)plVar6[0x62];
      uVar20 = *(undefined4 *)((long)plVar6 + 0x314);
      uVar21 = (undefined4)plVar6[99];
      uVar22 = *(undefined4 *)((long)plVar6 + 0x31c);
    }
    puVar10 = PTR_memcpy_00713ae8;
    *(undefined4 *)(puVar16 + -0x1a20) = uVar19;
    *(undefined4 *)(puVar16 + -0x1a1c) = uVar20;
    *(undefined4 *)(puVar16 + -0x1a18) = uVar21;
    *(undefined4 *)(puVar16 + -0x1a14) = uVar22;
    *(undefined8 *)(puVar16 + -0x1a88) = 0x22e2da;
    (*(code *)PTR_memcpy_00713ae8)(puVar16 + 0x3948,puVar16 + 0x54d0,0x1b78);
    *(undefined8 *)(puVar16 + -0x1a00) = 0xcc;
    *(undefined8 *)(puVar16 + -0x19f8) = 0;
    *(undefined ***)(puVar16 + -0x19f0) = &PTR_LAB_0070b050;
    *(undefined8 *)(puVar16 + -0x19e8) = 0;
    *(long **)(puVar16 + -0x19e0) = plVar6;
    *(undefined8 *)(puVar16 + -0x19d8) = uVar5;
    *(undefined4 *)(puVar16 + -0x19d0) = 0;
    *(undefined8 *)(puVar16 + -0x1a88) = 0x22e340;
    (*(code *)puVar10)(puVar16 + -0x19cc,puVar16 + 0x3944,0x1b7c);
    *(undefined8 *)(puVar16 + 0x1b0) = 0;
    *(undefined8 *)(puVar16 + 0x1b8) = 0;
    *(undefined8 *)(puVar16 + 0x1c0) = 0;
    *(undefined4 *)(puVar16 + 0x1d0) = *(undefined4 *)(puVar16 + -0x1a20);
    *(undefined4 *)(puVar16 + 0x1d4) = *(undefined4 *)(puVar16 + -0x1a1c);
    *(undefined4 *)(puVar16 + 0x1d8) = *(undefined4 *)(puVar16 + -0x1a18);
    *(undefined4 *)(puVar16 + 0x1dc) = *(undefined4 *)(puVar16 + -0x1a14);
    *(undefined8 *)(puVar16 + -0x1a30) = 0;
    *(undefined8 *)(puVar16 + -0x1a88) = 0x22e382;
    iVar12 = (*(code *)PTR_posix_memalign_00713b28)(puVar16 + -0x1a30,0x80,0x1c00);
    if ((iVar12 != 0) || (lVar17 = *(long *)(puVar16 + -0x1a30), lVar17 == 0)) {
                    /* try { // try from 0022e65e to 0022e66c has its CatchHandler @ 0022e8d4 */
                    /* WARNING: Subroutine does not return */
      *(undefined **)(puVar16 + -0x1a88) = &UNK_0022e66d;
      FUN_006517b2(0x80,0x1c00);
    }
    *(undefined8 *)(puVar16 + -0x1a88) = 0x22e3b5;
    (*(code *)PTR_memcpy_00713ae8)(lVar17,puVar16 + -0x1a00,0x1c00);
                    /* try { // try from 0022e3b5 to 0022e3c2 has its CatchHandler @ 0022e82e */
    *(undefined8 *)(puVar16 + -0x1a88) = 0x22e3c3;
    lVar14 = FUN_00497dc0(plVar6 + 0x3e,lVar17,lVar17);
    *(undefined8 *)(puVar16 + -0x1a00) = uVar5;
    lVar4 = plVar6[0x60];
    if (lVar4 != 0) {
      lVar8 = *(long *)(plVar6[0x61] + 0x10);
                    /* try { // try from 0022e3f4 to 0022e3fe has its CatchHandler @ 0022e7ca */
      pcVar3 = *(code **)(plVar6[0x61] + 0x28);
      *(undefined8 *)(puVar16 + -0x1a88) = 0x22e3ff;
      (*pcVar3)(lVar4 + (lVar8 - 1U & 0xfffffffffffffff0) + 0x10,puVar16 + -0x1a00);
    }
    if (lVar14 != 0) {
                    /* try { // try from 0022e40c to 0022e418 has its CatchHandler @ 0022e74c */
      *(undefined8 *)(puVar16 + -0x1a88) = 0x22e419;
      FUN_006f4c60(plVar6 + 0x10,lVar14,0);
    }
  }
  else {
    plVar6 = (long *)in_FS_OFFSET[-0x1d];
    LOCK();
    lVar4 = *plVar6;
    *plVar6 = *plVar6 + 1;
    UNLOCK();
    if (*plVar6 == 0 || SCARRY8(lVar4,1) != *plVar6 < 0) goto LAB_0022e78f;
    plVar7 = (long *)plVar6[0x42];
    uVar19 = 0;
    uVar20 = 0;
    uVar21 = 0;
    uVar22 = 0;
    if (plVar7 != (long *)0x0) {
      LOCK();
      lVar4 = *plVar7;
      *plVar7 = *plVar7 + 1;
      UNLOCK();
      if (*plVar7 == 0 || SCARRY8(lVar4,1) != *plVar7 < 0) goto LAB_0022e78f;
      uVar19 = (undefined4)plVar6[0x42];
      uVar20 = *(undefined4 *)((long)plVar6 + 0x214);
      uVar21 = (undefined4)plVar6[0x43];
      uVar22 = *(undefined4 *)((long)plVar6 + 0x21c);
    }
    puVar10 = PTR_memcpy_00713ae8;
    *(undefined4 *)(puVar16 + -0x1a20) = uVar19;
    *(undefined4 *)(puVar16 + -0x1a1c) = uVar20;
    *(undefined4 *)(puVar16 + -0x1a18) = uVar21;
    *(undefined4 *)(puVar16 + -0x1a14) = uVar22;
    *(long *)(puVar16 + -0x1a10) = lVar17 + -0xf8;
    *(undefined8 *)(puVar16 + -0x1a88) = 0x22e47a;
    (*(code *)PTR_memcpy_00713ae8)(puVar16 + 0x3948,puVar16 + 0x54d0,0x1b78);
    *(undefined8 *)(puVar16 + -0x1a00) = 0xcc;
    *(undefined8 *)(puVar16 + -0x19f8) = 0;
    *(undefined ***)(puVar16 + -0x19f0) = &PTR_LAB_0070b000;
    *(undefined8 *)(puVar16 + -0x19e8) = 0;
    *(long **)(puVar16 + -0x19e0) = plVar6;
    *(undefined8 *)(puVar16 + -0x19d8) = uVar5;
    *(undefined4 *)(puVar16 + -0x19d0) = 0;
    *(undefined8 *)(puVar16 + -0x1a88) = 0x22e4e0;
    (*(code *)puVar10)(puVar16 + -0x19cc,puVar16 + 0x3944,0x1b7c);
    *(undefined8 *)(puVar16 + 0x1b0) = 0;
    *(undefined8 *)(puVar16 + 0x1b8) = 0;
    *(undefined8 *)(puVar16 + 0x1c0) = 0;
    *(undefined4 *)(puVar16 + 0x1d0) = *(undefined4 *)(puVar16 + -0x1a20);
    *(undefined4 *)(puVar16 + 0x1d4) = *(undefined4 *)(puVar16 + -0x1a1c);
    *(undefined4 *)(puVar16 + 0x1d8) = *(undefined4 *)(puVar16 + -0x1a18);
    *(undefined4 *)(puVar16 + 0x1dc) = *(undefined4 *)(puVar16 + -0x1a14);
    *(undefined8 *)(puVar16 + -0x1a30) = 0;
    *(undefined8 *)(puVar16 + -0x1a88) = 0x22e522;
    iVar12 = (*(code *)PTR_posix_memalign_00713b28)(puVar16 + -0x1a30,0x80,0x1c00);
    if ((iVar12 != 0) || (lVar17 = *(long *)(puVar16 + -0x1a30), lVar17 == 0)) {
                    /* try { // try from 0022e672 to 0022e680 has its CatchHandler @ 0022e8b8 */
                    /* WARNING: Subroutine does not return */
      *(undefined **)(puVar16 + -0x1a88) = &UNK_0022e681;
      FUN_006517b2(0x80,0x1c00);
    }
    *(undefined8 *)(puVar16 + -0x1a88) = 0x22e555;
    (*(code *)PTR_memcpy_00713ae8)(lVar17,puVar16 + -0x1a00,0x1c00);
                    /* try { // try from 0022e555 to 0022e562 has its CatchHandler @ 0022e800 */
    *(undefined8 *)(puVar16 + -0x1a88) = 0x22e563;
    lVar14 = FUN_00497dc0(plVar6 + 0x27,lVar17,lVar17);
    *(undefined8 *)(puVar16 + -0x1a00) = uVar5;
    lVar4 = plVar6[0x40];
    if (lVar4 != 0) {
      lVar8 = *(long *)(plVar6[0x41] + 0x10);
                    /* try { // try from 0022e594 to 0022e59e has its CatchHandler @ 0022e754 */
      pcVar3 = *(code **)(plVar6[0x41] + 0x28);
      *(undefined8 *)(puVar16 + -0x1a88) = 0x22e59f;
      (*pcVar3)(lVar4 + (lVar8 - 1U & 0xfffffffffffffff0) + 0x10,puVar16 + -0x1a00);
    }
    if (lVar14 != 0) {
                    /* try { // try from 0022e5a4 to 0022e5b4 has its CatchHandler @ 0022e747 */
      *(undefined8 *)(puVar16 + -0x1a88) = 0x22e5b5;
      FUN_006f7100(*(long *)(puVar16 + -0x1a10) + 0x10,lVar14);
    }
  }
  in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + -1;
                    /* try { // try from 0022e5be to 0022e5d2 has its CatchHandler @ 0022e8ae */
  *(undefined8 *)(puVar16 + -0x1a88) = 0x22e5c9;
  FUN_005373d0(lVar1 + 0x2d0,lVar17);
  pcVar3 = *(code **)(*(long *)(lVar17 + 0x10) + 0x28);
  *(undefined8 *)(puVar16 + -0x1a88) = 0x22e5d3;
  (*pcVar3)(lVar17);
  if ((puVar16[-0x1a38] == '\0') && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
    *(undefined8 *)(puVar16 + -0x1a88) = 0x22e6ad;
    cVar11 = FUN_00694c00();
    if (cVar11 == '\0') {
      *(undefined1 *)(*(long *)(puVar16 + -0x1a28) + 0x2cc) = 1;
    }
  }
  piVar9 = *(int **)(puVar16 + -0x1a40);
  LOCK();
  iVar12 = *piVar9;
  *piVar9 = 0;
  UNLOCK();
  if (iVar12 == 2) {
    *(undefined8 *)(puVar16 + -0x1a88) = 0x22e65c;
    (*(code *)PTR_syscall_00713b00)(0xca,piVar9,0x81,1);
  }
  return;
}

