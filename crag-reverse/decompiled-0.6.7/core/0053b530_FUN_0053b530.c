// FUN_0053b530

void FUN_0053b530(undefined8 *param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  code *pcVar6;
  undefined8 uVar7;
  long *plVar8;
  long *plVar9;
  undefined *puVar10;
  char cVar11;
  int iVar12;
  uint uVar13;
  long lVar14;
  undefined1 *puVar15;
  long lVar16;
  int *piVar17;
  undefined1 uVar18;
  long *in_FS_OFFSET;
  bool bVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined1 auStack_c100 [49152];
  undefined8 local_100 [26];
  
  local_100[0] = 0;
  puVar5 = local_100;
  do {
    puVar15 = (undefined1 *)puVar5;
    *(undefined8 *)(puVar15 + -0x1000) = 0;
    puVar5 = (undefined8 *)(puVar15 + -0x1000);
  } while (puVar15 + -0x1000 != auStack_c100);
  plVar1 = (long *)*param_1;
  lVar16 = *(long *)(*(long *)(param_2 + 0x818) + 0x10);
  lVar2 = *(long *)(lVar16 + 0x148);
  lVar14 = *(long *)(lVar16 + 0x150);
  lVar3 = *(long *)(lVar16 + 0x158);
  lVar4 = *(long *)(lVar16 + 0x160);
  LOCK();
  plVar1[0x28] = plVar1[0x28] + *(long *)(lVar16 + 0x140);
  UNLOCK();
  LOCK();
  plVar1[0x29] = plVar1[0x29] + lVar2;
  UNLOCK();
  LOCK();
  plVar1[0x2a] = plVar1[0x2a] + lVar14;
  UNLOCK();
  LOCK();
  plVar1[0x2b] = plVar1[0x2b] + lVar3;
  UNLOCK();
  LOCK();
  plVar1[0x2c] = plVar1[0x2c] + lVar4;
  UNLOCK();
  LOCK();
  lVar16 = *plVar1;
  *plVar1 = *plVar1 + 1;
  UNLOCK();
  if (*plVar1 == 0 || SCARRY8(lVar16,1) != *plVar1 < 0) {
LAB_0053bcee:
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
  *(long **)(puVar15 + 0x17a0) = plVar1;
  *(undefined8 *)(puVar15 + -0x1288) = 0x53b5f3;
  (*(code *)PTR_memcpy_00713ae8)(puVar15 + 0xf48,param_2,0x858);
  puVar15[0x2f68] = 0;
  LOCK();
  bVar19 = (int)plVar1[0x5b] == 0;
  if (bVar19) {
    *(int *)(plVar1 + 0x5b) = 1;
  }
  UNLOCK();
  if (!bVar19) {
    *(undefined8 *)(puVar15 + -0x1288) = 0x53bb70;
    FUN_00694de0(plVar1 + 0x5b);
  }
  *(long **)(puVar15 + -0x1240) = plVar1 + 0x5b;
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    *(undefined4 *)(puVar15 + -0x1238) = 0;
  }
  else {
    *(undefined8 *)(puVar15 + -0x1288) = 0x53bb7a;
    uVar13 = FUN_00694c00();
    *(uint *)(puVar15 + -0x1238) = uVar13 ^ 1;
  }
  puVar10 = PTR_free_00713af8;
  *(long **)(puVar15 + -0x1230) = plVar1;
  while( true ) {
                    /* try { // try from 0053b660 to 0053b66a has its CatchHandler @ 0053bde8 */
    *(undefined8 *)(puVar15 + -0x1288) = 0x53b66b;
    FUN_00536fd0(puVar15 + -0x1200,plVar1 + 0x5c);
    lVar16 = DAT_00715e08;
    if (*(long *)(puVar15 + -0x1200) == 0) break;
    if ((*(long *)(puVar15 + -0x11f8) != 0) && (lVar16 = *(long *)(puVar15 + -0x11f0), lVar16 != 0))
    {
      puVar5 = *(undefined8 **)(puVar15 + -0x11e8);
      pcVar6 = (code *)*puVar5;
      if (pcVar6 != (code *)0x0) {
                    /* try { // try from 0053b69e to 0053b6a2 has its CatchHandler @ 0053bdd3 */
        *(undefined8 *)(puVar15 + -0x1288) = 0x53b6a3;
        (*pcVar6)(lVar16);
      }
      if (puVar5[1] != 0) {
        *(undefined8 *)(puVar15 + -0x1288) = 0x53b6b0;
        (*(code *)puVar10)(lVar16);
      }
    }
  }
  do {
    DAT_00715e08 = lVar16;
    LOCK();
    UNLOCK();
    lVar16 = DAT_00715e08 + 1;
  } while (DAT_00715e08 == 0);
  *(long *)(puVar15 + -0x1208) = DAT_00715e08;
  *(undefined1 **)(puVar15 + 0x2f70) = puVar15 + -0x1208;
  *(undefined1 **)(puVar15 + 0x2f78) = puVar15 + -0x1231;
  *(undefined8 *)(puVar15 + -0x1288) = 0x53b710;
  DAT_00715e08 = DAT_00715e08 + 1;
  (*(code *)PTR_memcpy_00713ae8)(puVar15 + 0x2f80,puVar15 + 0xf48,0x2028);
  lVar16 = *in_FS_OFFSET;
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    if ((char)in_FS_OFFSET[-0x16] != '\x01') {
      uVar18 = 1;
                    /* try { // try from 0053bc1d to 0053bc66 has its CatchHandler @ 0053be14 */
      *(undefined8 *)(puVar15 + -0x1288) = 0x53bc25;
      FUN_00268e40(puVar15 + 0x2f80);
      goto LAB_0053bc25;
    }
                    /* try { // try from 0053bbdf to 0053bbed has its CatchHandler @ 0053bc8c */
    *(undefined8 *)(puVar15 + -0x1288) = 0x53bbee;
    FUN_006bb7e0(lVar16 + -0xf8,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
  }
  *(undefined8 *)(puVar15 + -0x1288) = 0x53b758;
  (*(code *)PTR_memcpy_00713ae8)(puVar15 + 0x9010,puVar15 + 0x2f70,0x2038);
  if (0x7ffffffffffffffe < (ulong)in_FS_OFFSET[-0x1f]) {
                    /* try { // try from 0053bb85 to 0053bb90 has its CatchHandler @ 0053be5a */
    *(undefined8 *)(puVar15 + -0x1288) = 0x53bb91;
    FUN_0065c950(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711e08);
    goto LAB_0053bcee;
  }
  in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + 1;
  lVar2 = in_FS_OFFSET[-0x1e];
  *(undefined8 *)(puVar15 + -0x1288) = 0x53b7a4;
  (*(code *)PTR_memcpy_00713ae8)(puVar15 + 0x4fa8,puVar15 + 0x2f70,0x2038);
  if (lVar2 == 2) {
                    /* try { // try from 0053bc74 to 0053bc78 has its CatchHandler @ 0053bdc9 */
    *(undefined8 *)(puVar15 + -0x1288) = 0x53bc79;
    FUN_00268e40(puVar15 + 0x4fb8);
    in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + -1;
    uVar18 = 0;
LAB_0053bc25:
    puVar15[0x4fa8] = uVar18;
    *(undefined1 **)(puVar15 + -0x1200) = puVar15 + 0x4fa8;
    *(undefined1 **)(puVar15 + -0x11f8) = &LAB_006df660;
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar15 + -0x1288) = &UNK_0053bc67;
    FUN_00658950(&DAT_00164205,puVar15 + -0x1200,&PTR_s_src_pool_rs_00703f08);
  }
  uVar7 = **(undefined8 **)(puVar15 + 0x4fa8);
  if ((int)lVar2 == 1) {
    plVar8 = (long *)in_FS_OFFSET[-0x1d];
    LOCK();
    lVar16 = *plVar8;
    *plVar8 = *plVar8 + 1;
    UNLOCK();
    if (*plVar8 == 0 || SCARRY8(lVar16,1) != *plVar8 < 0) goto LAB_0053bcee;
    plVar9 = (long *)plVar8[0x62];
    uVar20 = 0;
    uVar21 = 0;
    uVar22 = 0;
    uVar23 = 0;
    if (plVar9 != (long *)0x0) {
      LOCK();
      lVar16 = *plVar9;
      *plVar9 = *plVar9 + 1;
      UNLOCK();
      if (*plVar9 == 0 || SCARRY8(lVar16,1) != *plVar9 < 0) goto LAB_0053bcee;
      uVar20 = (undefined4)plVar8[0x62];
      uVar21 = *(undefined4 *)((long)plVar8 + 0x314);
      uVar22 = (undefined4)plVar8[99];
      uVar23 = *(undefined4 *)((long)plVar8 + 0x31c);
    }
    puVar10 = PTR_memcpy_00713ae8;
    *(undefined4 *)(puVar15 + -0x1220) = uVar20;
    *(undefined4 *)(puVar15 + -0x121c) = uVar21;
    *(undefined4 *)(puVar15 + -0x1218) = uVar22;
    *(undefined4 *)(puVar15 + -0x1214) = uVar23;
    *(undefined8 *)(puVar15 + -0x1288) = 0x53b81a;
    (*(code *)PTR_memcpy_00713ae8)(puVar15 + 0x6fe8,puVar15 + 0x9020,0x2028);
    *(undefined8 *)(puVar15 + -0x1200) = 0xcc;
    *(undefined8 *)(puVar15 + -0x11f8) = 0;
    *(undefined ***)(puVar15 + -0x11f0) = &PTR_LAB_0070b2d0;
    *(undefined8 *)(puVar15 + -0x11e8) = 0;
    *(long **)(puVar15 + -0x11e0) = plVar8;
    *(undefined8 *)(puVar15 + -0x11d8) = uVar7;
    *(undefined4 *)(puVar15 + -0x11d0) = 0;
    *(undefined8 *)(puVar15 + -0x1288) = 0x53b87f;
    (*(code *)puVar10)(puVar15 + -0x11cc,puVar15 + 0x6fe4,0x202c);
    *(undefined8 *)(puVar15 + 0xe60) = 0;
    *(undefined8 *)(puVar15 + 0xe68) = 0;
    *(undefined8 *)(puVar15 + 0xe70) = 0;
    *(undefined4 *)(puVar15 + 0xe80) = *(undefined4 *)(puVar15 + -0x1220);
    *(undefined4 *)(puVar15 + 0xe84) = *(undefined4 *)(puVar15 + -0x121c);
    *(undefined4 *)(puVar15 + 0xe88) = *(undefined4 *)(puVar15 + -0x1218);
    *(undefined4 *)(puVar15 + 0xe8c) = *(undefined4 *)(puVar15 + -0x1214);
    *(undefined8 *)(puVar15 + -0x1228) = 0;
    *(undefined8 *)(puVar15 + -0x1288) = 0x53b8c1;
    iVar12 = (*(code *)PTR_posix_memalign_00713b28)(puVar15 + -0x1228,0x80,0x2100);
    if ((iVar12 != 0) || (lVar16 = *(long *)(puVar15 + -0x1228), lVar16 == 0)) {
                    /* try { // try from 0053bbb2 to 0053bbc0 has its CatchHandler @ 0053be35 */
                    /* WARNING: Subroutine does not return */
      *(undefined **)(puVar15 + -0x1288) = &UNK_0053bbc1;
      FUN_006517b2(0x80,0x2100);
    }
    *(undefined8 *)(puVar15 + -0x1288) = 0x53b8f4;
    (*(code *)PTR_memcpy_00713ae8)(lVar16,puVar15 + -0x1200,0x2100);
                    /* try { // try from 0053b8f4 to 0053b901 has its CatchHandler @ 0053bd90 */
    *(undefined8 *)(puVar15 + -0x1288) = 0x53b902;
    lVar14 = FUN_00497dc0(plVar8 + 0x3e,lVar16,lVar16);
    *(undefined8 *)(puVar15 + -0x1200) = uVar7;
    lVar2 = plVar8[0x60];
    if (lVar2 != 0) {
      lVar3 = *(long *)(plVar8[0x61] + 0x10);
                    /* try { // try from 0053b933 to 0053b93d has its CatchHandler @ 0053bd2a */
      pcVar6 = *(code **)(plVar8[0x61] + 0x28);
      *(undefined8 *)(puVar15 + -0x1288) = 0x53b93e;
      (*pcVar6)(lVar2 + (lVar3 - 1U & 0xfffffffffffffff0) + 0x10,puVar15 + -0x1200);
    }
    if (lVar14 != 0) {
                    /* try { // try from 0053b94b to 0053b957 has its CatchHandler @ 0053bcab */
      *(undefined8 *)(puVar15 + -0x1288) = 0x53b958;
      FUN_006f4c60(plVar8 + 0x10,lVar14,0);
    }
  }
  else {
    plVar8 = (long *)in_FS_OFFSET[-0x1d];
    LOCK();
    lVar2 = *plVar8;
    *plVar8 = *plVar8 + 1;
    UNLOCK();
    if (*plVar8 == 0 || SCARRY8(lVar2,1) != *plVar8 < 0) goto LAB_0053bcee;
    plVar9 = (long *)plVar8[0x42];
    uVar20 = 0;
    uVar21 = 0;
    uVar22 = 0;
    uVar23 = 0;
    if (plVar9 != (long *)0x0) {
      LOCK();
      lVar2 = *plVar9;
      *plVar9 = *plVar9 + 1;
      UNLOCK();
      if (*plVar9 == 0 || SCARRY8(lVar2,1) != *plVar9 < 0) goto LAB_0053bcee;
      uVar20 = (undefined4)plVar8[0x42];
      uVar21 = *(undefined4 *)((long)plVar8 + 0x214);
      uVar22 = (undefined4)plVar8[0x43];
      uVar23 = *(undefined4 *)((long)plVar8 + 0x21c);
    }
    puVar10 = PTR_memcpy_00713ae8;
    *(undefined4 *)(puVar15 + -0x1220) = uVar20;
    *(undefined4 *)(puVar15 + -0x121c) = uVar21;
    *(undefined4 *)(puVar15 + -0x1218) = uVar22;
    *(undefined4 *)(puVar15 + -0x1214) = uVar23;
    *(long *)(puVar15 + -0x1210) = lVar16 + -0xf8;
    *(undefined8 *)(puVar15 + -0x1288) = 0x53b9ba;
    (*(code *)PTR_memcpy_00713ae8)(puVar15 + 0x6fe8,puVar15 + 0x9020,0x2028);
    *(undefined8 *)(puVar15 + -0x1200) = 0xcc;
    *(undefined8 *)(puVar15 + -0x11f8) = 0;
    *(undefined ***)(puVar15 + -0x11f0) = &PTR_LAB_0070b280;
    *(undefined8 *)(puVar15 + -0x11e8) = 0;
    *(long **)(puVar15 + -0x11e0) = plVar8;
    *(undefined8 *)(puVar15 + -0x11d8) = uVar7;
    *(undefined4 *)(puVar15 + -0x11d0) = 0;
    *(undefined8 *)(puVar15 + -0x1288) = 0x53ba1f;
    (*(code *)puVar10)(puVar15 + -0x11cc,puVar15 + 0x6fe4,0x202c);
    *(undefined8 *)(puVar15 + 0xe60) = 0;
    *(undefined8 *)(puVar15 + 0xe68) = 0;
    *(undefined8 *)(puVar15 + 0xe70) = 0;
    *(undefined4 *)(puVar15 + 0xe80) = *(undefined4 *)(puVar15 + -0x1220);
    *(undefined4 *)(puVar15 + 0xe84) = *(undefined4 *)(puVar15 + -0x121c);
    *(undefined4 *)(puVar15 + 0xe88) = *(undefined4 *)(puVar15 + -0x1218);
    *(undefined4 *)(puVar15 + 0xe8c) = *(undefined4 *)(puVar15 + -0x1214);
    *(undefined8 *)(puVar15 + -0x1228) = 0;
    *(undefined8 *)(puVar15 + -0x1288) = 0x53ba61;
    iVar12 = (*(code *)PTR_posix_memalign_00713b28)(puVar15 + -0x1228,0x80,0x2100);
    if ((iVar12 != 0) || (lVar16 = *(long *)(puVar15 + -0x1228), lVar16 == 0)) {
                    /* try { // try from 0053bbc6 to 0053bbd4 has its CatchHandler @ 0053be19 */
                    /* WARNING: Subroutine does not return */
      *(undefined **)(puVar15 + -0x1288) = &UNK_0053bbd5;
      FUN_006517b2(0x80,0x2100);
    }
    *(undefined8 *)(puVar15 + -0x1288) = 0x53ba94;
    (*(code *)PTR_memcpy_00713ae8)(lVar16,puVar15 + -0x1200,0x2100);
                    /* try { // try from 0053ba94 to 0053baa1 has its CatchHandler @ 0053bd61 */
    *(undefined8 *)(puVar15 + -0x1288) = 0x53baa2;
    lVar14 = FUN_00497dc0(plVar8 + 0x27,lVar16,lVar16);
    *(undefined8 *)(puVar15 + -0x1200) = uVar7;
    lVar2 = plVar8[0x40];
    if (lVar2 != 0) {
      lVar3 = *(long *)(plVar8[0x41] + 0x10);
                    /* try { // try from 0053bad3 to 0053badd has its CatchHandler @ 0053bcb3 */
      pcVar6 = *(code **)(plVar8[0x41] + 0x28);
      *(undefined8 *)(puVar15 + -0x1288) = 0x53bade;
      (*pcVar6)(lVar2 + (lVar3 - 1U & 0xfffffffffffffff0) + 0x10,puVar15 + -0x1200);
    }
    if (lVar14 != 0) {
                    /* try { // try from 0053bae3 to 0053baff has its CatchHandler @ 0053bca6 */
      lVar2 = *(long *)(puVar15 + -0x1230);
      *(undefined8 *)(puVar15 + -0x1288) = 0x53bb00;
      FUN_006f7100(*(long *)(puVar15 + -0x1210) + 0x10,lVar14);
      goto LAB_0053bb0e;
    }
  }
  lVar2 = *(long *)(puVar15 + -0x1230);
LAB_0053bb0e:
  piVar17 = (int *)(lVar2 + 0x2d8);
  in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + -1;
                    /* try { // try from 0053bb17 to 0053bb2c has its CatchHandler @ 0053be14 */
  *(undefined8 *)(puVar15 + -0x1288) = 0x53bb22;
  FUN_005373d0(plVar1 + 0x5c,lVar16);
  pcVar6 = *(code **)(*(long *)(lVar16 + 0x10) + 0x28);
  *(undefined8 *)(puVar15 + -0x1288) = 0x53bb2d;
  (*pcVar6)(lVar16);
  if ((puVar15[-0x1238] == '\0') && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
    *(undefined8 *)(puVar15 + -0x1288) = 0x53bc01;
    cVar11 = FUN_00694c00();
    if (cVar11 == '\0') {
      *(undefined1 *)(*(long *)(puVar15 + -0x1230) + 0x2dc) = 1;
    }
  }
  LOCK();
  iVar12 = *piVar17;
  *piVar17 = 0;
  UNLOCK();
  if (iVar12 == 2) {
    *(undefined8 *)(puVar15 + -0x1288) = 0x53bbb0;
    (*(code *)PTR_syscall_00713b00)(0xca,piVar17,0x81,1);
  }
  return;
}

