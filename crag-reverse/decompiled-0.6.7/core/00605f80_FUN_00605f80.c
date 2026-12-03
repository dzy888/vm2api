// FUN_00605f80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00605f80(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  ulong uVar5;
  byte *pbVar6;
  int **ppiVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  long lVar10;
  bool bVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  char *pcVar15;
  undefined1 *puVar16;
  int *piVar17;
  bool bVar18;
  bool bVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  long local_1c0;
  long local_1b8;
  long local_1a8;
  undefined1 local_1a0 [16];
  undefined1 auStack_190 [16];
  undefined1 local_180 [16];
  undefined8 local_170;
  undefined1 local_168;
  undefined2 local_160;
  undefined8 local_158;
  undefined1 uStack_150;
  undefined7 uStack_14f;
  undefined1 uStack_148;
  undefined7 uStack_147;
  ulong uStack_140;
  undefined8 local_138;
  undefined1 local_130;
  int *local_128;
  undefined4 *puStack_120;
  long local_118;
  ulong uStack_110;
  long local_108;
  long local_100;
  long local_f8;
  undefined8 local_f0 [2];
  ulong local_e0;
  long local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  ulong local_a8;
  undefined8 local_a0;
  undefined4 *local_98;
  undefined8 local_90;
  undefined7 uStack_88;
  undefined1 uStack_81;
  undefined7 uStack_80;
  undefined1 local_79;
  undefined7 uStack_78;
  ulong uStack_71;
  
  FUN_0021f320(&local_b8,param_2,param_3,&DAT_00189957,2,&DAT_0018d314,1);
  if ((local_a8 < 2) || (*(short *)(local_b0 + -2 + local_a8) != 0xa0a)) {
    *param_1 = 0;
    param_1[2] = 0;
    param_1[4] = 0xffffffffffffffff;
    param_1[5] = "bridge_invalid";
    param_1[6] = 0xe;
    param_1[7] = 0xffffffffffffffff;
    param_1[8] = "native bridge stream invalid";
    param_1[9] = 0x1c;
    param_1[10] = 0;
    param_1[0xb] = 0x6020201f6;
    goto LAB_0060603b;
  }
  local_1a0._8_8_ = local_a8 - 2;
  local_108 = 0;
  local_100 = 8;
  local_f8 = 0;
  local_1a0._0_8_ = 0;
  auStack_190._8_8_ = local_1a0._8_8_;
  auStack_190._0_8_ = local_b0;
  local_180._0_8_ = 0;
  local_170 = 0xa0000000a;
  local_168 = 1;
  local_160 = 1;
  bVar19 = true;
  local_c0 = 8;
  local_1a8 = 0;
  bVar11 = false;
  local_180._8_8_ = local_1a0._8_8_;
LAB_00606111:
  do {
    lVar14 = auStack_190._0_8_;
                    /* try { // try from 00606116 to 006062a6 has its CatchHandler @ 00606eef */
    FUN_006367b0(&local_158,auStack_190);
    uVar1 = local_1a0._0_8_;
    if ((int)local_158 == 1) {
      uVar13 = CONCAT71(uStack_14f,uStack_150) - local_1a0._0_8_;
      local_1a0._0_8_ = CONCAT71(uStack_147,uStack_148);
    }
    else {
      if (local_160._1_1_ != '\0') break;
      local_160 = CONCAT11(1,(byte)local_160);
      uVar13 = local_1a0._8_8_ - local_1a0._0_8_;
      if ((uVar13 != 0 | (byte)local_160) != 1) break;
      lVar14 = auStack_190._0_8_;
    }
    piVar17 = (int *)(lVar14 + uVar1);
    if (uVar13 == 0) goto LAB_00606463;
    if (0xf < uVar13) {
      uVar5 = ((ulong)((long)piVar17 + 7) & 0xfffffffffffffff8) - (long)piVar17;
      if (uVar5 == 0) {
        uVar5 = 0;
        goto LAB_00606405;
      }
      uVar12 = 0;
      do {
        if (*(char *)((long)piVar17 + uVar12) == '\r') goto LAB_00606463;
        uVar12 = uVar12 + 1;
      } while (uVar5 != uVar12);
      for (; uVar5 <= uVar13 - 0x10; uVar5 = uVar5 + 0x10) {
LAB_00606405:
        uVar12 = *(ulong *)((long)piVar17 + uVar5 + 8) ^ 0xd0d0d0d0d0d0d0d;
        if (((0x101010101010100 - (*(ulong *)((long)piVar17 + uVar5) ^ 0xd0d0d0d0d0d0d0d) |
             *(ulong *)((long)piVar17 + uVar5)) & 0x8080808080808080 &
            (0x101010101010100 - uVar12 | uVar12)) != 0x8080808080808080) break;
      }
      do {
        if (uVar13 == uVar5) goto LAB_006061a3;
        if (*(char *)((long)piVar17 + uVar5) == '\r') goto LAB_00606463;
        uVar5 = uVar5 + 1;
      } while( true );
    }
    uVar5 = 0;
    do {
      if (*(char *)((long)piVar17 + uVar5) == '\r') goto LAB_00606463;
      uVar5 = uVar5 + 1;
    } while (uVar13 != uVar5);
LAB_006061a3:
    bVar18 = (char)*piVar17 == ':';
    local_1c0 = CONCAT71(local_1c0._1_7_,bVar18);
    uStack_150 = (undefined1)uVar13;
    uStack_14f = (undefined7)(uVar13 >> 8);
    uStack_148 = 0;
    uStack_147 = 0;
    local_130 = 1;
    local_138 = 0x3a0000003a;
    uStack_140 = uVar13;
    local_158 = piVar17;
    FUN_006367b0(&local_128,&local_158);
    if ((char)local_128 == '\0') {
LAB_006063c0:
      bVar19 = (bool)(bVar19 & bVar18);
      if (local_160._1_1_ != '\0') break;
      goto LAB_00606111;
    }
    pcVar15 = (char *)((long)piVar17 + local_118);
    lVar14 = uVar13 - local_118;
    if (lVar14 == 0) {
      lVar14 = 0;
    }
    else if (*pcVar15 == ' ') {
      lVar14 = lVar14 + -1;
      pcVar15 = pcVar15 + 1;
    }
    if (puStack_120 != (undefined4 *)&DAT_00000005) {
      if ((puStack_120 == (undefined4 *)&DAT_00000004) && (*piVar17 == 0x61746164)) {
        if (local_1a8 == local_108) {
          FUN_004eaa90(&local_108);
          local_c0 = local_100;
        }
        *(char **)(local_c0 + local_1a8 * 0x10) = pcVar15;
        *(long *)(local_c0 + 8 + local_1a8 * 0x10) = lVar14;
        local_1a8 = local_1a8 + 1;
        local_f8 = local_1a8;
      }
      goto LAB_006063c0;
    }
    if (!((char)piVar17[1] == 't' && *piVar17 == 0x6e657665)) goto LAB_006063c0;
    auVar21 = FUN_00212ad0(pcVar15,lVar14);
    pbVar6 = auVar21._0_8_;
    if (auVar21._8_8_ != 5) goto LAB_006063c0;
    if (((((byte)(((byte)(*pbVar6 + 0xbf) < 0x1a) << 5 | *pbVar6) == 0x65) &&
         ((byte)(((byte)(pbVar6[1] + 0xbf) < 0x1a) << 5 | pbVar6[1]) == 0x72)) &&
        ((byte)(((byte)(pbVar6[2] + 0xbf) < 0x1a) << 5 | pbVar6[2]) == 0x72)) &&
       ((byte)(((byte)(pbVar6[3] + 0xbf) < 0x1a) << 5 | pbVar6[3]) == 0x6f)) {
      bVar11 = (bool)(bVar11 | (byte)(((byte)(pbVar6[4] + 0xbf) < 0x1a) << 5 | pbVar6[4]) == 0x72);
    }
    bVar19 = (bool)(bVar19 & bVar18);
  } while (local_160._1_1_ == '\0');
  lVar14 = local_100;
  if (bVar11) {
                    /* try { // try from 006064db to 006064f6 has its CatchHandler @ 00606ec5 */
    FUN_00242f90(local_1a0,local_100,local_1a8,&DAT_0018d314,1);
    uVar3 = local_1a0._8_8_;
    uVar1 = local_1a0._0_8_;
    auVar21 = FUN_00212ad0(local_1a0._8_8_,auStack_190._0_8_);
    lVar14 = auVar21._8_8_;
    if (lVar14 == 0) {
      local_f0[0] = 0;
      local_e0 = 0;
      local_98 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(5);
      if (local_98 == (undefined4 *)0x0) {
                    /* try { // try from 00606dad to 00606dbb has its CatchHandler @ 00606e87 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,5);
      }
      *(undefined1 *)(local_98 + 1) = 0x72;
      *local_98 = 0x6f727265;
      local_a0 = 5;
      local_90 = 5;
      local_d8 = 0;
      local_c8 = 0;
      puStack_120 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(7);
      if (puStack_120 == (undefined4 *)0x0) {
                    /* try { // try from 00606dbe to 00606dcc has its CatchHandler @ 00606e67 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,7);
      }
      *(undefined4 *)((long)puStack_120 + 3) = 0x65676173;
      *puStack_120 = 0x7373656d;
      local_128 = (int *)&DAT_00000007;
      local_118 = 7;
      puVar9 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x29);
      uVar8 = _UNK_001773bc;
      if (puVar9 == (undefined8 *)0x0) {
                    /* try { // try from 00606dcf to 00606de2 has its CatchHandler @ 00606e2c */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,0x29);
      }
      *(ulong *)((long)puVar9 + 0x19) = CONCAT17(UNK_001773bb,_DAT_001773b4);
      *(undefined8 *)((long)puVar9 + 0x21) = uVar8;
      uVar8 = CONCAT71(_DAT_001773b4,UNK_001773b3);
      puVar9[2] = _DAT_001773ab;
      puVar9[3] = uVar8;
      uVar8 = _UNK_001773a3;
      *puVar9 = _DAT_0017739b;
      puVar9[1] = uVar8;
      local_1a0[0] = 3;
      local_1a0._8_8_ = 0x29;
      auStack_190._8_8_ = 0x29;
      auStack_190._0_8_ = puVar9;
                    /* try { // try from 006067d6 to 006067f4 has its CatchHandler @ 00606e2a */
      FUN_00553560(&local_158,&local_d8,&local_128,local_1a0);
      if ((char)local_158 != -1) {
                    /* try { // try from 006067fc to 00606805 has its CatchHandler @ 00606e67 */
        FUN_00281130(&local_158);
      }
      local_1a0._8_8_ = local_d8;
      auStack_190._8_8_ = local_c8;
      auStack_190._0_8_ = uStack_d0;
      local_1a0[0] = 5;
                    /* try { // try from 00606827 to 00606845 has its CatchHandler @ 00606e28 */
      FUN_00553560(&local_158,local_f0,&local_a0,local_1a0);
      piVar17 = local_158;
      if ((char)local_158 != -1) {
                    /* try { // try from 00606851 to 0060685a has its CatchHandler @ 00606e87 */
        FUN_00281130(&local_158);
        piVar17 = local_158;
      }
LAB_006069e6:
      uStack_81 = (undefined1)local_f0[0];
      uStack_80 = (undefined7)((ulong)local_f0[0] >> 8);
      local_79 = (undefined1)local_f0[1];
      uStack_78 = (undefined7)((ulong)local_f0[1] >> 8);
      uStack_71 = local_e0;
      local_158._0_1_ = '\x05';
    }
    else {
      auStack_190 = (undefined1  [16])0x0;
                    /* try { // try from 00606540 to 0060654e has its CatchHandler @ 00606e9e */
      local_1a0 = auVar21;
      local_180 = auVar21;
      FUN_00235020(&local_158,local_1a0);
      if ((char)local_158 == -1) {
                    /* try { // try from 00606865 to 00606869 has its CatchHandler @ 00606e9e */
        FUN_00281080(&uStack_150);
        local_f0[0] = 0;
        local_e0 = 0;
        local_98 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(5);
        if (local_98 == (undefined4 *)0x0) {
                    /* try { // try from 00606de5 to 00606df3 has its CatchHandler @ 00606e3a */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,5);
        }
        *(undefined1 *)(local_98 + 1) = 0x72;
        *local_98 = 0x6f727265;
        local_a0 = 5;
        local_90 = 5;
        local_d8 = 0;
        local_c8 = 0;
        puStack_120 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(7);
        if (puStack_120 == (undefined4 *)0x0) {
                    /* try { // try from 00606df6 to 00606e04 has its CatchHandler @ 00606e3f */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,7);
        }
        *(undefined4 *)((long)puStack_120 + 3) = 0x65676173;
        *puStack_120 = 0x7373656d;
        local_128 = (int *)&DAT_00000007;
        local_118 = 7;
        lVar10 = FUN_0064f820(lVar14,1);
        if (lVar10 == 0) {
                    /* try { // try from 00606e07 to 00606e13 has its CatchHandler @ 00606e1a */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar14);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar10,auVar21._0_8_,lVar14);
        local_1a0[0] = 3;
        auStack_190._8_8_ = lVar14;
        auStack_190._0_8_ = lVar10;
                    /* try { // try from 00606960 to 0060697e has its CatchHandler @ 00606e18 */
        local_1a0._8_8_ = lVar14;
        FUN_00553560(&local_158,&local_d8,&local_128,local_1a0);
        if ((char)local_158 != -1) {
                    /* try { // try from 0060698b to 00606994 has its CatchHandler @ 00606e3f */
          FUN_00281130(&local_158);
        }
        local_1a0._8_8_ = local_d8;
        auStack_190._8_8_ = local_c8;
        auStack_190._0_8_ = uStack_d0;
        local_1a0[0] = 5;
                    /* try { // try from 006069b6 to 006069d4 has its CatchHandler @ 00606e16 */
        FUN_00553560(&local_158,local_f0,&local_a0,local_1a0);
        piVar17 = local_158;
        if ((char)local_158 != -1) {
                    /* try { // try from 006069dc to 006069e5 has its CatchHandler @ 00606e3a */
          FUN_00281130(&local_158);
          piVar17 = local_158;
        }
        goto LAB_006069e6;
      }
      uStack_88 = (undefined7)((ulong)local_158 >> 8);
      uStack_78 = uStack_147;
      uStack_71 = uStack_140;
      uStack_81 = uStack_150;
      uStack_80 = uStack_14f;
      local_79 = uStack_148;
      piVar17 = local_158;
    }
    param_1[1] = 2;
    *(char *)(param_1 + 2) = (char)local_158;
    *(ulong *)((long)param_1 + 0x11) = CONCAT17(uStack_81,uStack_88);
    *(ulong *)((long)param_1 + 0x19) = CONCAT17(local_79,uStack_80);
    param_1[4] = CONCAT71(uStack_78,local_79);
    param_1[5] = uStack_71;
    *param_1 = 2;
    local_158 = piVar17;
    if (uVar1 != 0) {
      (*(code *)PTR_free_00713af8)(uVar3);
    }
LAB_006064a6:
    if (local_108 == 0) goto LAB_0060603b;
    lVar14 = local_100;
  }
  else {
    if (local_1a8 == 0) {
      if (bVar19) {
        param_1[1] = 0;
        *param_1 = 2;
      }
      else {
LAB_00606463:
        uVar1 = DAT_00706df8;
        param_1[10] = _DAT_00706df0;
        param_1[0xb] = uVar1;
        uVar1 = _DAT_00706de8;
        param_1[8] = PTR_s_native_bridge_stream_invalid_00706de0;
        param_1[9] = uVar1;
        uVar1 = _DAT_00706dd8;
        param_1[6] = _DAT_00706dd0;
        param_1[7] = uVar1;
        puVar2 = PTR_s_bridge_invalid_00706dc8;
        param_1[4] = _DAT_00706dc0;
        param_1[5] = puVar2;
        uVar1 = _DAT_00706db8;
        param_1[2] = _DAT_00706db0;
        param_1[3] = uVar1;
        uVar1 = _DAT_00706da8;
        *param_1 = _DAT_00706da0;
        param_1[1] = uVar1;
      }
      goto LAB_006064a6;
    }
                    /* try { // try from 00606596 to 006065af has its CatchHandler @ 00606ec5 */
    FUN_00242f90(local_1a0,local_100,local_1a8,&DAT_0018d314,1);
    uVar3 = local_1a0._8_8_;
    uVar1 = local_1a0._0_8_;
    local_180._8_8_ = auStack_190._0_8_;
    local_1a0._0_8_ = local_1a0._8_8_;
    local_1a0._8_8_ = auStack_190._0_8_;
    auStack_190 = (undefined1  [16])0x0;
    local_180._0_8_ = uVar3;
                    /* try { // try from 006065dd to 006065eb has its CatchHandler @ 00606ebb */
    FUN_00235020(&local_158,local_1a0);
    if ((char)local_158 == -1) {
      local_1a0._0_8_ = CONCAT71(uStack_14f,uStack_150);
                    /* try { // try from 00606a64 to 00606b9e has its CatchHandler @ 00606ebb */
      FUN_00281080(local_1a0);
      uVar8 = _DAT_00706dc0;
      param_1[3] = _DAT_00706db8;
      param_1[4] = uVar8;
      uVar8 = _DAT_00706db0;
      param_1[1] = _DAT_00706da8;
      param_1[2] = uVar8;
      uVar8 = _DAT_00706dd0;
      param_1[5] = PTR_s_bridge_invalid_00706dc8;
      param_1[6] = uVar8;
      puVar2 = PTR_s_native_bridge_stream_invalid_00706de0;
      param_1[7] = _DAT_00706dd8;
      param_1[8] = puVar2;
      uVar8 = _DAT_00706df0;
      param_1[9] = _DAT_00706de8;
      param_1[10] = uVar8;
      param_1[0xb] = DAT_00706df8;
      uVar8 = 0;
LAB_00606ab4:
      *param_1 = uVar8;
LAB_00606ab7:
      if (uVar1 != 0) {
        (*(code *)PTR_free_00713af8)(uVar3);
      }
      goto LAB_006064a6;
    }
    local_128 = local_158;
    puStack_120 = (undefined4 *)CONCAT71(uStack_14f,uStack_150);
    local_118 = CONCAT71(uStack_147,uStack_148);
    uStack_110 = uStack_140;
    ppiVar7 = (int **)FUN_0068b710(&DAT_001596b0,8,&local_128);
    if (ppiVar7 == (int **)0x0) {
      ppiVar7 = &local_128;
    }
    pcVar15 = (char *)FUN_0068b710(&DAT_0017c9b0,5,&local_128);
    if ((pcVar15 != (char *)0x0) && (*pcVar15 != '\0')) {
LAB_00606682:
      param_1[4] = local_118;
      param_1[5] = uStack_110;
      param_1[2] = local_128;
      param_1[3] = puStack_120;
      param_1[1] = 2;
      uVar8 = 2;
      goto LAB_00606ab4;
    }
    pcVar15 = (char *)FUN_0068b710(&DAT_0017c9b0,5,ppiVar7);
    uVar8 = DAT_00706df8;
    if ((pcVar15 != (char *)0x0) && (*pcVar15 != '\0')) goto LAB_00606682;
    if (*(char *)ppiVar7 != '\x05') {
      param_1[10] = _DAT_00706df0;
      param_1[0xb] = uVar8;
      uVar8 = _DAT_00706de8;
      param_1[8] = PTR_s_native_bridge_stream_invalid_00706de0;
      param_1[9] = uVar8;
      uVar8 = _DAT_00706dd8;
      param_1[6] = _DAT_00706dd0;
      param_1[7] = uVar8;
      puVar2 = PTR_s_bridge_invalid_00706dc8;
      param_1[4] = _DAT_00706dc0;
      param_1[5] = puVar2;
      uVar8 = _DAT_00706db8;
      param_1[2] = _DAT_00706db0;
      param_1[3] = uVar8;
      uVar8 = _DAT_00706da8;
      *param_1 = _DAT_00706da0;
      param_1[1] = uVar8;
      FUN_00281130(&local_128);
      goto LAB_00606ab7;
    }
    lVar10 = FUN_0068b710("promptFeedback",0xe,ppiVar7);
    if (lVar10 == 0) {
      lVar10 = FUN_0068b710("prompt_feedback",0xf,ppiVar7);
      if (lVar10 != 0) goto LAB_00606b0b;
LAB_00606ba4:
      uVar8 = 0;
    }
    else {
LAB_00606b0b:
      pcVar15 = (char *)FUN_0068b710("blockReason",0xb,lVar10);
      if (pcVar15 == (char *)0x0) {
        pcVar15 = (char *)FUN_0068b710(&DAT_0016cab3,0xc,lVar10);
        if (pcVar15 == (char *)0x0) goto LAB_00606ba4;
      }
      if (*pcVar15 != '\x03') goto LAB_00606ba4;
      uVar8 = *(undefined8 *)(pcVar15 + 0x10);
    }
    auVar21 = FUN_00215250(uVar8);
    lVar10 = auVar21._8_8_;
    if (auVar21._0_8_ == 0) {
      local_1b8 = -1;
    }
    else {
      FUN_004f3fa0(local_1a0,lVar10,1,1);
      local_1b8 = local_1a0._8_8_;
      if (local_1a0._0_4_ == 1) {
                    /* try { // try from 00606da1 to 00606daa has its CatchHandler @ 00606ec7 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(local_1a0._8_8_,auStack_190._0_8_);
      }
      local_1a8 = auStack_190._0_8_;
      if (lVar10 == 0) {
        local_1c0 = 0;
      }
      else {
        (*(code *)PTR_memcpy_00713ae8)(auStack_190._0_8_,auVar21._0_8_,lVar10);
        local_1c0 = lVar10;
      }
    }
    pcVar15 = (char *)FUN_0068b710(&DAT_001707dc,10,ppiVar7);
    if (pcVar15 == (char *)0x0) {
      pcVar15 = "";
    }
    puVar16 = &DAT_0016e7a0;
    if (*(long *)(pcVar15 + 0x18) != 0) {
      puVar16 = *(undefined1 **)(pcVar15 + 0x10);
    }
    if (*pcVar15 != '\x04') {
      puVar16 = &DAT_0016e7a0;
    }
    pcVar15 = (char *)FUN_0068b710(&DAT_001707e6,0xc,puVar16);
    if (pcVar15 == (char *)0x0) {
      pcVar15 = "";
    }
    if ((*pcVar15 == '\x03') && (*(long *)(pcVar15 + 0x18) != 0)) {
      bVar19 = true;
      if (*(long *)(pcVar15 + 0x18) == 0x19) {
        pcVar15 = *(char **)(pcVar15 + 0x10);
        auVar20[0] = -(pcVar15[9] == DAT_00153eb0);
        auVar20[1] = -(pcVar15[10] == UNK_00153eb1);
        auVar20[2] = -(pcVar15[0xb] == UNK_00153eb2);
        auVar20[3] = -(pcVar15[0xc] == UNK_00153eb3);
        auVar20[4] = -(pcVar15[0xd] == UNK_00153eb4);
        auVar20[5] = -(pcVar15[0xe] == UNK_00153eb5);
        auVar20[6] = -(pcVar15[0xf] == UNK_00153eb6);
        auVar20[7] = -(pcVar15[0x10] == UNK_00153eb7);
        auVar20[8] = -(pcVar15[0x11] == UNK_00153eb8);
        auVar20[9] = -(pcVar15[0x12] == UNK_00153eb9);
        auVar20[10] = -(pcVar15[0x13] == UNK_00153eba);
        auVar20[0xb] = -(pcVar15[0x14] == UNK_00153ebb);
        auVar20[0xc] = -(pcVar15[0x15] == UNK_00153ebc);
        auVar20[0xd] = -(pcVar15[0x16] == UNK_00153ebd);
        auVar20[0xe] = -(pcVar15[0x17] == UNK_00153ebe);
        auVar20[0xf] = -(pcVar15[0x18] == UNK_00153ebf);
        auVar21[0] = -(*pcVar15 == s_FINISH_REASON_UN_00153070[0]);
        auVar21[1] = -(pcVar15[1] == s_FINISH_REASON_UN_00153070[1]);
        auVar21[2] = -(pcVar15[2] == s_FINISH_REASON_UN_00153070[2]);
        auVar21[3] = -(pcVar15[3] == s_FINISH_REASON_UN_00153070[3]);
        auVar21[4] = -(pcVar15[4] == s_FINISH_REASON_UN_00153070[4]);
        auVar21[5] = -(pcVar15[5] == s_FINISH_REASON_UN_00153070[5]);
        auVar21[6] = -(pcVar15[6] == s_FINISH_REASON_UN_00153070[6]);
        auVar21[7] = -(pcVar15[7] == s_FINISH_REASON_UN_00153070[7]);
        auVar21[8] = -(pcVar15[8] == s_FINISH_REASON_UN_00153070[8]);
        auVar21[9] = -(pcVar15[9] == s_FINISH_REASON_UN_00153070[9]);
        auVar21[10] = -(pcVar15[10] == s_FINISH_REASON_UN_00153070[10]);
        auVar21[0xb] = -(pcVar15[0xb] == s_FINISH_REASON_UN_00153070[0xb]);
        auVar21[0xc] = -(pcVar15[0xc] == s_FINISH_REASON_UN_00153070[0xc]);
        auVar21[0xd] = -(pcVar15[0xd] == s_FINISH_REASON_UN_00153070[0xd]);
        auVar21[0xe] = -(pcVar15[0xe] == s_FINISH_REASON_UN_00153070[0xe]);
        auVar21[0xf] = -(pcVar15[0xf] == s_FINISH_REASON_UN_00153070[0xf]);
        auVar21 = auVar21 & auVar20;
        if ((ushort)((ushort)(SUB161(auVar21 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar21 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar21 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar21 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar21 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar21 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar21 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar21 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar21 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar21 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar21 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar21 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar21 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar21 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar21 >> 0x77,0) & 1) << 0xe |
                    (ushort)(byte)(auVar21[0xf] >> 7) << 0xf) == 0xffff) goto LAB_00606cba;
      }
    }
    else {
LAB_00606cba:
      bVar19 = local_1b8 != -1;
    }
    puVar16 = (undefined1 *)FUN_0068b710("content",7,puVar16);
    if (puVar16 == (undefined1 *)0x0) {
      puVar16 = &DAT_0016e7a0;
    }
    pcVar15 = (char *)FUN_0068b710("parts",5,puVar16);
    if (pcVar15 == (char *)0x0) {
      pcVar15 = "";
    }
    if (*pcVar15 == '\x04') {
      local_1a0._0_8_ = *(undefined8 *)(pcVar15 + 0x10);
      local_1a0._8_8_ = *(long *)(pcVar15 + 0x18) * 0x20 + local_1a0._0_8_;
      uVar4 = FUN_002f3d50(local_1a0);
    }
    else {
      uVar4 = 0;
    }
    param_1[1] = 1;
    param_1[2] = local_1b8;
    param_1[3] = local_1a8;
    param_1[4] = local_1c0;
    *(undefined1 *)(param_1 + 5) = 1;
    *(bool *)((long)param_1 + 0x29) = bVar19;
    *(undefined1 *)((long)param_1 + 0x2a) = uVar4;
    *(bool *)((long)param_1 + 0x2b) = local_1b8 != -1;
    *param_1 = 2;
                    /* try { // try from 00606d6a to 00606d76 has its CatchHandler @ 00606ebb */
    FUN_00281130(&local_128);
    if (uVar1 != 0) {
      (*(code *)PTR_free_00713af8)(uVar3);
    }
    if (local_108 == 0) goto LAB_0060603b;
  }
  (*(code *)PTR_free_00713af8)(lVar14);
LAB_0060603b:
  if (local_b8 != 0) {
    (*(code *)PTR_free_00713af8)(local_b0);
  }
  return;
}

