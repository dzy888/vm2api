// FUN_005487a0

long FUN_005487a0(long param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4,
                 undefined8 param_5)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long *plVar9;
  long lVar10;
  code *pcVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined *puVar23;
  undefined8 *puVar24;
  undefined1 uVar25;
  int iVar26;
  ulong uVar27;
  long lVar28;
  long lVar29;
  undefined1 *puVar30;
  long *plVar31;
  long *in_FS_OFFSET;
  bool bVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  undefined1 auStack_8100 [32768];
  undefined8 local_100 [26];
  
  local_100[0] = 0;
  puVar24 = local_100;
  do {
    puVar30 = (undefined1 *)puVar24;
    *(undefined8 *)(puVar30 + -0x1000) = 0;
    puVar24 = (undefined8 *)(puVar30 + -0x1000);
  } while (puVar30 + -0x1000 != auStack_8100);
  *(undefined8 *)(puVar30 + -0x1270) = param_5;
                    /* try { // try from 005487f3 to 00548807 has its CatchHandler @ 00549092 */
  *(undefined8 *)(puVar30 + -0x1268) = param_3;
  *(undefined8 *)(puVar30 + -0x1288) = 0x548808;
  FUN_00630830(puVar30 + -0x980,param_1);
                    /* try { // try from 00548808 to 00548817 has its CatchHandler @ 0054907b */
  *(undefined8 *)(puVar30 + -0x1288) = 0x548818;
  FUN_00548630(puVar30 + -0x1030,param_1);
  *(undefined8 *)(puVar30 + -0x840) = *(undefined8 *)(puVar30 + -0x1000);
  *(undefined4 *)(puVar30 + -0x850) = *(undefined4 *)(puVar30 + -0x1010);
  *(undefined4 *)(puVar30 + -0x84c) = *(undefined4 *)(puVar30 + -0x100c);
  *(undefined4 *)(puVar30 + -0x848) = *(undefined4 *)(puVar30 + -0x1008);
  *(undefined4 *)(puVar30 + -0x844) = *(undefined4 *)(puVar30 + -0x1004);
  *(undefined4 *)(puVar30 + -0x860) = *(undefined4 *)(puVar30 + -0x1020);
  *(undefined4 *)(puVar30 + -0x85c) = *(undefined4 *)(puVar30 + -0x101c);
  *(undefined4 *)(puVar30 + -0x858) = *(undefined4 *)(puVar30 + -0x1018);
  *(undefined4 *)(puVar30 + -0x854) = *(undefined4 *)(puVar30 + -0x1014);
  *(undefined4 *)(puVar30 + -0x870) = *(undefined4 *)(puVar30 + -0x1030);
  *(undefined4 *)(puVar30 + -0x86c) = *(undefined4 *)(puVar30 + -0x102c);
  *(undefined4 *)(puVar30 + -0x868) = *(undefined4 *)(puVar30 + -0x1028);
  *(undefined4 *)(puVar30 + -0x864) = *(undefined4 *)(puVar30 + -0x1024);
  *(undefined8 *)(puVar30 + -0x1288) = 0x548873;
  (*(code *)PTR_memcpy_00713ae8)(puVar30 + -0x11b0,puVar30 + -0x980,0x180);
  uVar2 = *(undefined8 *)(param_1 + 0x1a0);
                    /* try { // try from 0054887a to 00548881 has its CatchHandler @ 00549076 */
  *(undefined8 *)(puVar30 + -0x1288) = 0x548882;
  FUN_006fc210(uVar2);
  *(undefined8 *)(puVar30 + -0x1240) = uVar2;
  *(undefined8 *)(puVar30 + -0x1238) = uVar2;
                    /* try { // try from 0054888c to 005488a8 has its CatchHandler @ 00549097 */
  *(undefined8 *)(puVar30 + -0x1288) = 0x548899;
  FUN_00551500(puVar30 + -0x1230,param_1);
  uVar3 = *(ulong *)(puVar30 + -0x11c8);
  *(undefined8 *)(puVar30 + -0x1288) = 0x5488a9;
  uVar27 = FUN_00551040(param_1);
  lVar28 = 0;
  if (uVar27 <= uVar3) {
    lVar28 = uVar3 - uVar27;
  }
  plVar4 = *(long **)(param_1 + 0x198);
  LOCK();
  lVar29 = *plVar4;
  *plVar4 = *plVar4 + 1;
  UNLOCK();
  if (*plVar4 != 0 && SCARRY8(lVar29,1) == *plVar4 < 0) {
    *(long *)(puVar30 + -0x1250) = lVar28;
    *(undefined8 *)(puVar30 + -0x1248) = param_2;
    plVar4 = *(long **)(param_1 + 400);
    uVar2 = *(undefined8 *)(param_1 + 0x198);
    LOCK();
    lVar28 = *plVar4;
    *plVar4 = *plVar4 + 1;
    puVar23 = PTR_memcpy_00713ae8;
    UNLOCK();
    if (*plVar4 == 0 || SCARRY8(lVar28,1) != *plVar4 < 0) goto LAB_00548f97;
    uVar5 = *(undefined8 *)(param_1 + 400);
    *(undefined8 *)(puVar30 + -0x1288) = 0x54890b;
    (*(code *)PTR_memcpy_00713ae8)(puVar30 + -0x1030,puVar30 + -0x11b0,0x180);
    uVar33 = param_4[1];
    uVar34 = param_4[2];
    uVar35 = param_4[3];
    *(undefined4 *)(puVar30 + -0x998) = *param_4;
    *(undefined4 *)(puVar30 + -0x994) = uVar33;
    *(undefined4 *)(puVar30 + -0x990) = uVar34;
    *(undefined4 *)(puVar30 + -0x98c) = uVar35;
    *(undefined8 *)(puVar30 + -0x988) = *(undefined8 *)(param_4 + 4);
    *(undefined8 *)(puVar30 + -0x1288) = 0x548937;
    (*(code *)puVar23)(puVar30 + -0xeb0,*(undefined8 *)(puVar30 + -0x1270),0x518);
    uVar6 = *(undefined8 *)(puVar30 + -0x11c0);
    *(undefined8 *)(puVar30 + -0x1288) = 0x548957;
    (*(code *)puVar23)(puVar30 + -0x980,puVar30 + -0x1030,0x6b0);
    uVar7 = *(undefined8 *)(puVar30 + -0x1268);
    *(undefined8 *)(puVar30 + -0x2d0) = uVar7;
    uVar8 = *(undefined8 *)(puVar30 + -0x1248);
    *(undefined8 *)(puVar30 + -0x2c8) = uVar8;
    *(undefined8 *)(puVar30 + -0x1270) = uVar2;
    *(undefined8 *)(puVar30 + -0x2c0) = uVar2;
    *(undefined8 *)(puVar30 + -0x1258) = uVar5;
    *(undefined8 *)(puVar30 + -0x2b8) = uVar5;
    uVar2 = *(undefined8 *)(puVar30 + -0x1240);
    *(undefined8 *)(puVar30 + -0x2b0) = uVar2;
    *(undefined8 *)(puVar30 + -0x1260) = uVar6;
    *(undefined8 *)(puVar30 + -0x2a8) = uVar6;
    uVar5 = *(undefined8 *)(puVar30 + -0x1250);
    *(undefined8 *)(puVar30 + -0x2a0) = uVar5;
    puVar30[0x7038] = 0;
    *(undefined8 *)(puVar30 + -0x1288) = 0x5489c5;
    lVar28 = (*(code *)PTR_malloc_00713ae0)(0x79c0);
    if (lVar28 == 0) {
                    /* try { // try from 00548e4a to 00548e58 has its CatchHandler @ 0054915d */
                    /* WARNING: Subroutine does not return */
      *(undefined **)(puVar30 + -0x1288) = &UNK_00548e59;
      FUN_006517b2(8,0x79c0);
    }
    *(undefined8 *)(puVar30 + -0x1288) = 0x5489e7;
    (*(code *)PTR_memcpy_00713ae8)(lVar28,puVar30 + -0x1030,0x6b0);
    *(undefined8 *)(lVar28 + 0x6b0) = uVar7;
    *(undefined8 *)(lVar28 + 0x6b8) = uVar8;
    *(undefined8 *)(lVar28 + 0x6c0) = *(undefined8 *)(puVar30 + -0x1270);
    *(undefined8 *)(lVar28 + 0x6c8) = *(undefined8 *)(puVar30 + -0x1258);
    *(undefined8 *)(lVar28 + 0x6d0) = uVar2;
    *(undefined8 *)(lVar28 + 0x6d8) = *(undefined8 *)(puVar30 + -0x1260);
    *(undefined8 *)(lVar28 + 0x6e0) = uVar5;
    *(undefined1 *)(lVar28 + 0x79b8) = 0;
    do {
      lVar10 = DAT_00715e08;
      LOCK();
      lVar29 = DAT_00715e08 + 1;
      UNLOCK();
      bVar32 = DAT_00715e08 == 0;
      DAT_00715e08 = lVar29;
    } while (bVar32);
    lVar29 = *in_FS_OFFSET;
    if ((char)in_FS_OFFSET[-0x16] == '\0') {
      uVar3 = in_FS_OFFSET[-0x1f];
    }
    else {
      if ((char)in_FS_OFFSET[-0x16] != '\x01') {
                    /* try { // try from 00548ed0 to 00548ed7 has its CatchHandler @ 005490fa */
        *(undefined8 *)(puVar30 + -0x1288) = 0x548ed8;
        FUN_0026f1a0(lVar28);
        *(undefined8 *)(puVar30 + -0x1288) = 0x548ee1;
        (*(code *)PTR_free_00713af8)(lVar28);
        uVar25 = 1;
        goto LAB_00548ee3;
      }
                    /* try { // try from 00548e8b to 00548e99 has its CatchHandler @ 00548f3c */
      *(undefined8 *)(puVar30 + -0x1288) = 0x548e9a;
      FUN_006bb7e0(lVar29 + -0xf8,&LAB_006d6cd0);
      *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
      uVar3 = in_FS_OFFSET[-0x1f];
    }
    if (uVar3 < 0x7fffffffffffffff) {
      in_FS_OFFSET[-0x1f] = uVar3 + 1;
      if (in_FS_OFFSET[-0x1e] == 2) {
                    /* try { // try from 00548f1e to 00548f25 has its CatchHandler @ 00549059 */
        *(undefined8 *)(puVar30 + -0x1288) = 0x548f26;
        FUN_0026f1a0(lVar28);
        *(undefined8 *)(puVar30 + -0x1288) = 0x548f2f;
        (*(code *)PTR_free_00713af8)(lVar28);
        in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + -1;
        uVar25 = 0;
LAB_00548ee3:
        puVar30[-0x1278] = uVar25;
        *(undefined1 **)(puVar30 + -0x980) = puVar30 + -0x1278;
        *(undefined1 **)(puVar30 + -0x978) = &LAB_006df660;
                    /* WARNING: Subroutine does not return */
        *(undefined8 *)(puVar30 + -0x1288) = 0x548f1e;
        FUN_00658950(&DAT_00164205,puVar30 + -0x980,&PTR_s_src_pool_rs_0070c418);
      }
      if ((int)in_FS_OFFSET[-0x1e] == 1) {
        plVar4 = (long *)in_FS_OFFSET[-0x1d];
        LOCK();
        lVar29 = *plVar4;
        *plVar4 = *plVar4 + 1;
        UNLOCK();
        if (*plVar4 == 0 || SCARRY8(lVar29,1) != *plVar4 < 0) goto LAB_00548f97;
        plVar9 = (long *)plVar4[0x62];
        uVar33 = 0;
        uVar34 = 0;
        uVar35 = 0;
        uVar36 = 0;
        if (plVar9 != (long *)0x0) {
          LOCK();
          lVar29 = *plVar9;
          *plVar9 = *plVar9 + 1;
          UNLOCK();
          if (*plVar9 == 0 || SCARRY8(lVar29,1) != *plVar9 < 0) goto LAB_00548f97;
          uVar33 = (undefined4)plVar4[0x62];
          uVar34 = *(undefined4 *)((long)plVar4 + 0x314);
          uVar35 = (undefined4)plVar4[99];
          uVar36 = *(undefined4 *)((long)plVar4 + 0x31c);
        }
        *(undefined8 *)(puVar30 + -0x980) = 0xcc;
        *(undefined8 *)(puVar30 + -0x978) = 0;
        *(undefined ***)(puVar30 + -0x970) = &PTR_LAB_0070aa10;
        *(undefined8 *)(puVar30 + -0x968) = 0;
        *(long **)(puVar30 + -0x960) = plVar4;
        *(long *)(puVar30 + -0x958) = lVar10;
        *(undefined4 *)(puVar30 + -0x950) = 0;
        *(long *)(puVar30 + -0x948) = lVar28;
        *(undefined8 *)(puVar30 + -0x930) = 0;
        *(undefined8 *)(puVar30 + -0x928) = 0;
        *(undefined8 *)(puVar30 + -0x920) = 0;
        *(undefined4 *)(puVar30 + -0x910) = uVar33;
        *(undefined4 *)(puVar30 + -0x90c) = uVar34;
        *(undefined4 *)(puVar30 + -0x908) = uVar35;
        *(undefined4 *)(puVar30 + -0x904) = uVar36;
        *(undefined8 *)(puVar30 + -0x1278) = 0;
        *(undefined8 *)(puVar30 + -0x1288) = 0x548b7f;
        iVar26 = (*(code *)PTR_posix_memalign_00713b28)(puVar30 + -0x1278,0x80,0x80);
        plVar9 = *(long **)(puVar30 + -0x1278);
        plVar31 = (long *)0x0;
        if (iVar26 == 0) {
          plVar31 = plVar9;
        }
        if (plVar31 == (long *)0x0) {
                    /* try { // try from 00548e5e to 00548e6c has its CatchHandler @ 00549125 */
                    /* WARNING: Subroutine does not return */
          *(undefined **)(puVar30 + -0x1288) = &UNK_00548e6d;
          FUN_006517b2(0x80,0x80);
        }
        lVar28 = *(long *)(puVar30 + -0x908);
        plVar9[0xe] = *(long *)(puVar30 + -0x910);
        plVar9[0xf] = lVar28;
        lVar28 = *(long *)(puVar30 + -0x918);
        plVar9[0xc] = *(long *)(puVar30 + -0x920);
        plVar9[0xd] = lVar28;
        lVar28 = *(long *)(puVar30 + -0x928);
        plVar9[10] = *(long *)(puVar30 + -0x930);
        plVar9[0xb] = lVar28;
        lVar28 = *(long *)(puVar30 + -0x938);
        plVar9[8] = *(long *)(puVar30 + -0x940);
        plVar9[9] = lVar28;
        uVar33 = *(undefined4 *)(puVar30 + -0x980);
        uVar34 = *(undefined4 *)(puVar30 + -0x97c);
        uVar35 = *(undefined4 *)(puVar30 + -0x978);
        uVar36 = *(undefined4 *)(puVar30 + -0x974);
        uVar12 = *(undefined4 *)(puVar30 + -0x970);
        uVar13 = *(undefined4 *)(puVar30 + -0x96c);
        uVar14 = *(undefined4 *)(puVar30 + -0x968);
        uVar15 = *(undefined4 *)(puVar30 + -0x964);
        uVar16 = *(undefined4 *)(puVar30 + -0x960);
        uVar17 = *(undefined4 *)(puVar30 + -0x95c);
        uVar18 = *(undefined4 *)(puVar30 + -0x958);
        uVar19 = *(undefined4 *)(puVar30 + -0x954);
        uVar20 = *(undefined4 *)(puVar30 + -0x94c);
        uVar21 = *(undefined4 *)(puVar30 + -0x948);
        uVar22 = *(undefined4 *)(puVar30 + -0x944);
        *(undefined4 *)(plVar9 + 6) = *(undefined4 *)(puVar30 + -0x950);
        *(undefined4 *)((long)plVar9 + 0x34) = uVar20;
        *(undefined4 *)(plVar9 + 7) = uVar21;
        *(undefined4 *)((long)plVar9 + 0x3c) = uVar22;
        *(undefined4 *)(plVar9 + 4) = uVar16;
        *(undefined4 *)((long)plVar9 + 0x24) = uVar17;
        *(undefined4 *)(plVar9 + 5) = uVar18;
        *(undefined4 *)((long)plVar9 + 0x2c) = uVar19;
        *(undefined4 *)(plVar9 + 2) = uVar12;
        *(undefined4 *)((long)plVar9 + 0x14) = uVar13;
        *(undefined4 *)(plVar9 + 3) = uVar14;
        *(undefined4 *)((long)plVar9 + 0x1c) = uVar15;
        *(undefined4 *)plVar9 = uVar33;
        *(undefined4 *)((long)plVar9 + 4) = uVar34;
        *(undefined4 *)(plVar9 + 1) = uVar35;
        *(undefined4 *)((long)plVar9 + 0xc) = uVar36;
                    /* try { // try from 00548c04 to 00548c0e has its CatchHandler @ 0054902d */
        *(undefined8 *)(puVar30 + -0x1288) = 0x548c0f;
        lVar29 = FUN_00497dc0(plVar4 + 0x3e,plVar9,plVar9);
        *(long *)(puVar30 + -0x980) = lVar10;
        lVar28 = plVar4[0x60];
        if (lVar28 != 0) {
          lVar10 = *(long *)(plVar4[0x61] + 0x10);
                    /* try { // try from 00548c40 to 00548c4a has its CatchHandler @ 00548fcd */
          pcVar11 = *(code **)(plVar4[0x61] + 0x28);
          *(undefined8 *)(puVar30 + -0x1288) = 0x548c4b;
          (*pcVar11)(lVar28 + (lVar10 - 1U & 0xfffffffffffffff0) + 0x10,puVar30 + -0x980);
        }
        if (lVar29 != 0) {
                    /* try { // try from 00548c58 to 00548c64 has its CatchHandler @ 00548f56 */
          *(undefined8 *)(puVar30 + -0x1288) = 0x548c65;
          FUN_006f4c60(plVar4 + 0x10,lVar29,0);
        }
      }
      else {
        plVar4 = (long *)in_FS_OFFSET[-0x1d];
        LOCK();
        lVar1 = *plVar4;
        *plVar4 = *plVar4 + 1;
        UNLOCK();
        if (*plVar4 == 0 || SCARRY8(lVar1,1) != *plVar4 < 0) goto LAB_00548f97;
        plVar9 = (long *)plVar4[0x42];
        uVar33 = 0;
        uVar34 = 0;
        uVar35 = 0;
        uVar36 = 0;
        if (plVar9 != (long *)0x0) {
          LOCK();
          lVar1 = *plVar9;
          *plVar9 = *plVar9 + 1;
          UNLOCK();
          if (*plVar9 == 0 || SCARRY8(lVar1,1) != *plVar9 < 0) goto LAB_00548f97;
          uVar33 = (undefined4)plVar4[0x42];
          uVar34 = *(undefined4 *)((long)plVar4 + 0x214);
          uVar35 = (undefined4)plVar4[0x43];
          uVar36 = *(undefined4 *)((long)plVar4 + 0x21c);
        }
        *(long *)(puVar30 + -0x1270) = lVar29 + -0xf8;
        *(undefined8 *)(puVar30 + -0x980) = 0xcc;
        *(undefined8 *)(puVar30 + -0x978) = 0;
        *(undefined ***)(puVar30 + -0x970) = &PTR_LAB_0070a9c0;
        *(undefined8 *)(puVar30 + -0x968) = 0;
        *(long **)(puVar30 + -0x960) = plVar4;
        *(long *)(puVar30 + -0x958) = lVar10;
        *(undefined4 *)(puVar30 + -0x950) = 0;
        *(long *)(puVar30 + -0x948) = lVar28;
        *(undefined8 *)(puVar30 + -0x930) = 0;
        *(undefined8 *)(puVar30 + -0x928) = 0;
        *(undefined8 *)(puVar30 + -0x920) = 0;
        *(undefined4 *)(puVar30 + -0x910) = uVar33;
        *(undefined4 *)(puVar30 + -0x90c) = uVar34;
        *(undefined4 *)(puVar30 + -0x908) = uVar35;
        *(undefined4 *)(puVar30 + -0x904) = uVar36;
        *(undefined8 *)(puVar30 + -0x1278) = 0;
        *(undefined8 *)(puVar30 + -0x1288) = 0x548d35;
        iVar26 = (*(code *)PTR_posix_memalign_00713b28)(puVar30 + -0x1278,0x80,0x80);
        plVar9 = *(long **)(puVar30 + -0x1278);
        plVar31 = (long *)0x0;
        if (iVar26 == 0) {
          plVar31 = plVar9;
        }
        if (plVar31 == (long *)0x0) {
                    /* try { // try from 00548e72 to 00548e80 has its CatchHandler @ 0054910e */
                    /* WARNING: Subroutine does not return */
          *(undefined **)(puVar30 + -0x1288) = &UNK_00548e81;
          FUN_006517b2(0x80,0x80);
        }
        lVar28 = *(long *)(puVar30 + -0x908);
        plVar9[0xe] = *(long *)(puVar30 + -0x910);
        plVar9[0xf] = lVar28;
        lVar28 = *(long *)(puVar30 + -0x918);
        plVar9[0xc] = *(long *)(puVar30 + -0x920);
        plVar9[0xd] = lVar28;
        lVar28 = *(long *)(puVar30 + -0x928);
        plVar9[10] = *(long *)(puVar30 + -0x930);
        plVar9[0xb] = lVar28;
        lVar28 = *(long *)(puVar30 + -0x938);
        plVar9[8] = *(long *)(puVar30 + -0x940);
        plVar9[9] = lVar28;
        uVar33 = *(undefined4 *)(puVar30 + -0x980);
        uVar34 = *(undefined4 *)(puVar30 + -0x97c);
        uVar35 = *(undefined4 *)(puVar30 + -0x978);
        uVar36 = *(undefined4 *)(puVar30 + -0x974);
        uVar12 = *(undefined4 *)(puVar30 + -0x970);
        uVar13 = *(undefined4 *)(puVar30 + -0x96c);
        uVar14 = *(undefined4 *)(puVar30 + -0x968);
        uVar15 = *(undefined4 *)(puVar30 + -0x964);
        uVar16 = *(undefined4 *)(puVar30 + -0x960);
        uVar17 = *(undefined4 *)(puVar30 + -0x95c);
        uVar18 = *(undefined4 *)(puVar30 + -0x958);
        uVar19 = *(undefined4 *)(puVar30 + -0x954);
        uVar20 = *(undefined4 *)(puVar30 + -0x94c);
        uVar21 = *(undefined4 *)(puVar30 + -0x948);
        uVar22 = *(undefined4 *)(puVar30 + -0x944);
        *(undefined4 *)(plVar9 + 6) = *(undefined4 *)(puVar30 + -0x950);
        *(undefined4 *)((long)plVar9 + 0x34) = uVar20;
        *(undefined4 *)(plVar9 + 7) = uVar21;
        *(undefined4 *)((long)plVar9 + 0x3c) = uVar22;
        *(undefined4 *)(plVar9 + 4) = uVar16;
        *(undefined4 *)((long)plVar9 + 0x24) = uVar17;
        *(undefined4 *)(plVar9 + 5) = uVar18;
        *(undefined4 *)((long)plVar9 + 0x2c) = uVar19;
        *(undefined4 *)(plVar9 + 2) = uVar12;
        *(undefined4 *)((long)plVar9 + 0x14) = uVar13;
        *(undefined4 *)(plVar9 + 3) = uVar14;
        *(undefined4 *)((long)plVar9 + 0x1c) = uVar15;
        *(undefined4 *)plVar9 = uVar33;
        *(undefined4 *)((long)plVar9 + 4) = uVar34;
        *(undefined4 *)(plVar9 + 1) = uVar35;
        *(undefined4 *)((long)plVar9 + 0xc) = uVar36;
                    /* try { // try from 00548dba to 00548dc4 has its CatchHandler @ 00549001 */
        *(undefined8 *)(puVar30 + -0x1288) = 0x548dc5;
        lVar29 = FUN_00497dc0(plVar4 + 0x27,plVar9,plVar9);
        *(long *)(puVar30 + -0x980) = lVar10;
        lVar28 = plVar4[0x40];
        if (lVar28 != 0) {
          lVar10 = *(long *)(plVar4[0x41] + 0x10);
                    /* try { // try from 00548df6 to 00548e00 has its CatchHandler @ 00548f5b */
          pcVar11 = *(code **)(plVar4[0x41] + 0x28);
          *(undefined8 *)(puVar30 + -0x1288) = 0x548e01;
          (*pcVar11)(lVar28 + (lVar10 - 1U & 0xfffffffffffffff0) + 0x10,puVar30 + -0x980);
        }
        if (lVar29 != 0) {
                    /* try { // try from 00548e06 to 00548e16 has its CatchHandler @ 00548f51 */
          *(undefined8 *)(puVar30 + -0x1288) = 0x548e17;
          FUN_006f7100(*(long *)(puVar30 + -0x1270) + 0x10,lVar29);
        }
      }
      in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + -1;
      lVar29 = 0xcc;
      LOCK();
      lVar28 = *plVar31;
      if (lVar28 == 0xcc) {
        *plVar31 = 0x84;
      }
      else {
        lVar29 = lVar28;
      }
      UNLOCK();
      if (lVar28 != 0xcc) {
        pcVar11 = *(code **)(plVar31[2] + 0x20);
        *(undefined8 *)(puVar30 + -0x1288) = 0x548e3b;
        lVar29 = (*pcVar11)(plVar31);
      }
      return lVar29;
    }
                    /* try { // try from 00548ebf to 00548eca has its CatchHandler @ 0054914b */
    *(undefined8 *)(puVar30 + -0x1288) = 0x548ecb;
    FUN_0065c950(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711e08);
  }
LAB_00548f97:
                    /* WARNING: Does not return */
  pcVar11 = (code *)invalidInstructionException();
  (*pcVar11)();
}

