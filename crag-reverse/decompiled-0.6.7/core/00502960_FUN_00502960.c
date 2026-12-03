// FUN_00502960

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00502960(long param_1,long *param_2)

{
  char cVar1;
  ulong uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined1 *puVar9;
  undefined4 *puVar10;
  long lVar11;
  long lVar12;
  ulong *puVar13;
  undefined **ppuVar14;
  ulong uVar15;
  undefined8 uVar16;
  ulong *puVar17;
  undefined8 local_178;
  uint uStack_170;
  undefined4 uStack_16c;
  undefined8 uStack_168;
  uint uStack_160;
  undefined4 uStack_15c;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined4 local_148;
  uint uStack_144;
  undefined8 uStack_140;
  undefined8 *local_138;
  char *pcStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  code *local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 *puStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined4 *local_98;
  ulong local_90;
  ulong *local_88;
  ulong local_80;
  ulong local_78;
  ulong *local_70;
  ulong local_68;
  ulong local_60;
  ulong *local_58;
  ulong local_50;
  
  if (*(char *)(param_1 + 0x1f0) != '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 0x1f0) = 1;
  cVar1 = *(char *)(param_1 + 0x110);
  if (cVar1 != '\x02') {
    if (cVar1 != '\x03') {
      if (cVar1 != '\x04') {
        return;
      }
      uVar15 = *(ulong *)(param_1 + 0x180);
      uVar2 = *(ulong *)(param_1 + 0x1a0);
      local_e8 = 0;
      local_d8 = 0;
      uVar16 = 0xc;
      pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(0xc);
      if (pcVar6 == (char *)0x0) {
LAB_005044ee:
                    /* try { // try from 005044ee to 005044fa has its CatchHandler @ 00504816 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar16);
      }
      lVar11 = 0;
      if (uVar2 <= uVar15) {
        lVar11 = uVar15 - uVar2;
      }
      builtin_strncpy(pcVar6,"input_tokens",0xc);
      local_138 = (undefined8 *)0xc;
      local_128 = (undefined8 *)0xc;
      local_178._0_4_ = CONCAT31(local_178._1_3_,2);
      uStack_170 = 0;
      uStack_16c = 0;
      uStack_168._0_4_ = (undefined4)lVar11;
      uStack_168._4_4_ = (uint)((ulong)lVar11 >> 0x20);
                    /* try { // try from 00502a33 to 00502a4c has its CatchHandler @ 005047e7 */
      pcStack_130 = pcVar6;
      FUN_00553560(&local_158,&local_e8,&local_138,&local_178);
      if ((char)local_158 != -1) {
                    /* try { // try from 00502a54 to 00502a5d has its CatchHandler @ 00504816 */
        FUN_00281130(&local_158);
      }
      uVar16 = 0xd;
      pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(0xd);
      if (pcVar6 == (char *)0x0) goto LAB_005044ee;
      builtin_strncpy(pcVar6,"output_tokens",0xd);
      local_138 = (undefined8 *)0xd;
      local_128 = (undefined8 *)0xd;
      local_178._0_4_ = CONCAT31(local_178._1_3_,2);
      uStack_170 = 0;
      uStack_16c = 0;
      uStack_168._0_4_ = 0;
      uStack_168._4_4_ = 0;
                    /* try { // try from 00502ab6 to 00502acf has its CatchHandler @ 005047e1 */
      pcStack_130 = pcVar6;
      FUN_00553560(&local_158,&local_e8,&local_138,&local_178);
      if ((char)local_158 != -1) {
                    /* try { // try from 00502ad7 to 00502ae0 has its CatchHandler @ 00504816 */
        FUN_00281130(&local_158);
      }
      if (uVar2 != 0) {
        uVar16 = 0x17;
        pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(0x17);
        uVar5 = s_cache_read_input_tokens_001713d3._12_4_;
        uVar4 = s_cache_read_input_tokens_001713d3._8_4_;
        uVar3 = s_cache_read_input_tokens_001713d3._4_4_;
        if (pcVar6 == (char *)0x0) goto LAB_005044ee;
        *(undefined4 *)pcVar6 = s_cache_read_input_tokens_001713d3._0_4_;
        *(undefined4 *)(pcVar6 + 4) = uVar3;
        *(undefined4 *)(pcVar6 + 8) = uVar4;
        *(undefined4 *)(pcVar6 + 0xc) = uVar5;
        pcVar6[0xf] = 't';
        pcVar6[0x10] = '_';
        pcVar6[0x11] = 't';
        pcVar6[0x12] = 'o';
        pcVar6[0x13] = 'k';
        pcVar6[0x14] = 'e';
        pcVar6[0x15] = 'n';
        pcVar6[0x16] = 's';
        local_138 = (undefined8 *)0x17;
        local_128 = (undefined8 *)0x17;
        local_178._0_4_ = CONCAT31(local_178._1_3_,2);
        uStack_170 = 0;
        uStack_16c = 0;
        uStack_168._0_4_ = (undefined4)uVar2;
        uStack_168._4_4_ = (uint)(uVar2 >> 0x20);
                    /* try { // try from 00502b37 to 00502b50 has its CatchHandler @ 005046b4 */
        pcStack_130 = pcVar6;
        FUN_00553560(&local_158,&local_e8,&local_138,&local_178);
        if ((char)local_158 != -1) {
                    /* try { // try from 00502b58 to 00502b61 has its CatchHandler @ 00504816 */
          FUN_00281130(&local_158);
        }
      }
      local_b0 = 0;
      local_a0 = 0;
      uVar16 = 4;
      pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(4);
      if (pcVar6 == (char *)0x0) {
LAB_00504500:
                    /* try { // try from 00504503 to 0050450f has its CatchHandler @ 00504806 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar16);
      }
      builtin_strncpy(pcVar6,"type",4);
      local_138 = (undefined8 *)0x4;
      local_128 = (undefined8 *)0x4;
      pcStack_130 = pcVar6;
      puVar7 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xd);
      if (puVar7 == (undefined8 *)0x0) {
                    /* try { // try from 00504573 to 00504581 has its CatchHandler @ 005047ac */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,0xd);
      }
      *(undefined8 *)((long)puVar7 + 5) = 0x74726174735f6567;
      *puVar7 = 0x5f6567617373656d;
      local_178._0_4_ = CONCAT31(local_178._1_3_,3);
      uStack_170 = 0xd;
      uStack_16c = 0;
      uStack_168._0_4_ = SUB84(puVar7,0);
      uStack_168._4_4_ = (uint)((ulong)puVar7 >> 0x20);
      uStack_160 = 0xd;
      uStack_15c = 0;
                    /* try { // try from 00502bfe to 00502c17 has its CatchHandler @ 005047a1 */
      FUN_00553560(&local_158,&local_b0,&local_138,&local_178);
      if ((char)local_158 != -1) {
                    /* try { // try from 00502c22 to 00502c2b has its CatchHandler @ 00504806 */
        FUN_00281130(&local_158);
      }
      uVar16 = 7;
      uStack_f8 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(7);
      if (uStack_f8 == (undefined4 *)0x0) goto LAB_00504500;
      *(undefined4 *)((long)uStack_f8 + 3) = 0x65676173;
      *uStack_f8 = 0x7373656d;
      local_100 = (code *)0x7;
      local_f0 = 7;
      local_118 = (undefined8 *)0x0;
      local_108 = 0;
      uVar16 = 2;
      local_98 = uStack_f8;
      pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(2);
      if (pcVar6 == (char *)0x0) {
LAB_005044a3:
                    /* try { // try from 005044a6 to 005044b2 has its CatchHandler @ 00504840 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar16);
      }
      pcVar6[0] = 'i';
      pcVar6[1] = 'd';
      local_138 = (undefined8 *)0x2;
      local_128 = (undefined8 *)0x2;
      lVar11 = *(long *)(param_1 + 0x28);
      pcStack_130 = pcVar6;
      if (lVar11 == 0) {
        lVar8 = 1;
      }
      else {
        uVar16 = *(undefined8 *)(param_1 + 0x20);
        lVar8 = (*(code *)PTR_malloc_00713ae0)(lVar11);
        if (lVar8 == 0) {
                    /* try { // try from 00504623 to 0050462f has its CatchHandler @ 005046aa */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar11);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar8,uVar16,lVar11);
      }
      local_178._0_4_ = CONCAT31(local_178._1_3_,3);
      uStack_170 = (uint)lVar11;
      uStack_16c = (undefined4)((ulong)lVar11 >> 0x20);
      uStack_168._0_4_ = (undefined4)lVar8;
      uStack_168._4_4_ = (uint)((ulong)lVar8 >> 0x20);
                    /* try { // try from 005037a0 to 005037b6 has its CatchHandler @ 0050478d */
      uStack_160 = uStack_170;
      uStack_15c = uStack_16c;
      FUN_00553560(&local_158,&local_118,&local_138,&local_178);
      if ((char)local_158 != -1) {
                    /* try { // try from 005037c1 to 005037ca has its CatchHandler @ 00504840 */
        FUN_00281130(&local_158);
      }
      uVar16 = 4;
      pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(4);
      if (pcVar6 == (char *)0x0) goto LAB_005044a3;
      builtin_strncpy(pcVar6,"type",4);
      local_138 = (undefined8 *)0x4;
      local_128 = (undefined8 *)0x4;
      pcStack_130 = pcVar6;
      puVar10 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(7);
      if (puVar10 == (undefined4 *)0x0) {
                    /* try { // try from 0050459b to 005045a9 has its CatchHandler @ 0050477d */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,7);
      }
      *(undefined4 *)((long)puVar10 + 3) = 0x65676173;
      *puVar10 = 0x7373656d;
      local_178._0_4_ = CONCAT31(local_178._1_3_,3);
      uStack_170 = 7;
      uStack_16c = 0;
      uStack_168._0_4_ = SUB84(puVar10,0);
      uStack_168._4_4_ = (uint)((ulong)puVar10 >> 0x20);
      uStack_160 = 7;
      uStack_15c = 0;
                    /* try { // try from 00503841 to 00503857 has its CatchHandler @ 0050477b */
      FUN_00553560(&local_158,&local_118,&local_138,&local_178);
      if ((char)local_158 != -1) {
                    /* try { // try from 00503862 to 0050386b has its CatchHandler @ 00504840 */
        FUN_00281130(&local_158);
      }
      uVar16 = 4;
      pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(4);
      if (pcVar6 == (char *)0x0) goto LAB_005044a3;
      builtin_strncpy(pcVar6,"role",4);
      local_138 = (undefined8 *)0x4;
      local_128 = (undefined8 *)0x4;
      pcStack_130 = pcVar6;
      puVar7 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(9);
      if (puVar7 == (undefined8 *)0x0) {
                    /* try { // try from 005045af to 005045bd has its CatchHandler @ 00504779 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,9);
      }
      *puVar7 = 0x6e61747369737361;
      *(undefined1 *)(puVar7 + 1) = 0x74;
      local_178._0_4_ = CONCAT31(local_178._1_3_,3);
      uStack_170 = 9;
      uStack_16c = 0;
      uStack_168._0_4_ = SUB84(puVar7,0);
      uStack_168._4_4_ = (uint)((ulong)puVar7 >> 0x20);
      uStack_160 = 9;
      uStack_15c = 0;
                    /* try { // try from 005038e6 to 005038fc has its CatchHandler @ 0050476f */
      FUN_00553560(&local_158,&local_118,&local_138,&local_178);
      if ((char)local_158 != -1) {
                    /* try { // try from 00503907 to 00503910 has its CatchHandler @ 00504840 */
        FUN_00281130(&local_158);
      }
      uVar16 = 5;
      pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(5);
      if (pcVar6 == (char *)0x0) goto LAB_005044a3;
      builtin_strncpy(pcVar6,"model",5);
      local_138 = (undefined8 *)0x5;
      local_128 = (undefined8 *)0x5;
      lVar11 = *(long *)(param_1 + 0x128);
      pcStack_130 = pcVar6;
      if (lVar11 == 0) {
        lVar8 = 1;
      }
      else {
        uVar16 = *(undefined8 *)(param_1 + 0x120);
        lVar8 = (*(code *)PTR_malloc_00713ae0)(lVar11);
        if (lVar8 == 0) {
                    /* try { // try from 00504641 to 0050464d has its CatchHandler @ 005046a0 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar11);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar8,uVar16,lVar11);
      }
      local_178._0_4_ = CONCAT31(local_178._1_3_,3);
      uStack_170 = (uint)lVar11;
      uStack_16c = (undefined4)((ulong)lVar11 >> 0x20);
      uStack_168._0_4_ = (undefined4)lVar8;
      uStack_168._4_4_ = (uint)((ulong)lVar8 >> 0x20);
                    /* try { // try from 00503e08 to 00503e1e has its CatchHandler @ 00504766 */
      uStack_160 = uStack_170;
      uStack_15c = uStack_16c;
      FUN_00553560(&local_158,&local_118,&local_138,&local_178);
      if ((char)local_158 != -1) {
                    /* try { // try from 00503e29 to 00503eba has its CatchHandler @ 00504840 */
        FUN_00281130(&local_158);
      }
      uVar16 = 7;
      pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(7);
      if (pcVar6 == (char *)0x0) goto LAB_005044a3;
      builtin_strncpy(pcVar6,"content",7);
      local_138 = (undefined8 *)0x7;
      local_128 = (undefined8 *)0x7;
      uStack_170 = 0;
      uStack_16c = 0;
      uStack_168._0_4_ = 8;
      uStack_168._4_4_ = 0;
      uStack_160 = 0;
      uStack_15c = 0;
      local_178._0_4_ = CONCAT31(local_178._1_3_,4);
      pcStack_130 = pcVar6;
      FUN_00553560(&local_158,&local_118,&local_138,&local_178);
      if ((char)local_158 != -1) {
        FUN_00281130(&local_158);
      }
      uVar16 = 0xb;
      pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(0xb);
      if (pcVar6 == (char *)0x0) goto LAB_005044a3;
      builtin_strncpy(pcVar6,"stop_reason",0xb);
      local_138 = (undefined8 *)0xb;
      local_128 = (undefined8 *)0xb;
      pcStack_130 = pcVar6;
                    /* try { // try from 00503f04 to 00503f12 has its CatchHandler @ 0050475e */
      FUN_002cea30(&local_178,&DAT_0016e7a0);
      if ((char)local_178 == -1) {
        local_158 = (undefined8 *)CONCAT44(uStack_16c,uStack_170);
                    /* try { // try from 00504372 to 00504395 has its CatchHandler @ 00504955 */
                    /* WARNING: Subroutine does not return */
        FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_158,&PTR_FUN_0070a488
                     ,&PTR_s_src_multiprotocol_rs_0070bae8);
      }
      local_148 = (undefined4)uStack_168;
      uStack_144 = uStack_168._4_4_;
      uStack_140 = CONCAT44(uStack_15c,uStack_160);
      local_158 = (undefined8 *)CONCAT44(local_178._4_4_,(undefined4)local_178);
      uStack_150 = (code *)CONCAT44(uStack_16c,uStack_170);
                    /* try { // try from 00503f30 to 00503f46 has its CatchHandler @ 0050474a */
      FUN_00553560(&local_178,&local_118,&local_138,&local_158);
      if ((char)local_178 != -1) {
                    /* try { // try from 00503f4d to 00503f54 has its CatchHandler @ 00504840 */
        FUN_00281130(&local_178);
      }
      uVar16 = 0xd;
      pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(0xd);
      if (pcVar6 == (char *)0x0) goto LAB_005044a3;
      builtin_strncpy(pcVar6,"stop_sequence",0xd);
      local_138 = (undefined8 *)0xd;
      local_128 = (undefined8 *)0xd;
      pcStack_130 = pcVar6;
                    /* try { // try from 00503fa4 to 00503fb2 has its CatchHandler @ 00504746 */
      FUN_002cea30(&local_178,&DAT_0016e7a0);
      if ((char)local_178 == -1) {
        local_158 = (undefined8 *)CONCAT44(uStack_16c,uStack_170);
                    /* try { // try from 005043d8 to 005043fb has its CatchHandler @ 00504910 */
                    /* WARNING: Subroutine does not return */
        FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_158,&PTR_FUN_0070a488
                     ,&PTR_s_src_multiprotocol_rs_0070bae8);
      }
      local_148 = (undefined4)uStack_168;
      uStack_144 = uStack_168._4_4_;
      uStack_140 = CONCAT44(uStack_15c,uStack_160);
      local_158 = (undefined8 *)CONCAT44(local_178._4_4_,(undefined4)local_178);
      uStack_150 = (code *)CONCAT44(uStack_16c,uStack_170);
                    /* try { // try from 00503fd0 to 00503fe6 has its CatchHandler @ 00504707 */
      FUN_00553560(&local_178,&local_118,&local_138,&local_158);
      if ((char)local_178 != -1) {
                    /* try { // try from 00503fed to 00503ff4 has its CatchHandler @ 00504840 */
        FUN_00281130(&local_178);
      }
      uVar16 = 5;
      uStack_c8 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(5);
      if (uStack_c8 == (undefined4 *)0x0) goto LAB_005044a3;
      *(undefined1 *)(uStack_c8 + 1) = 0x65;
      *uStack_c8 = 0x67617375;
      local_d0 = 5;
      puStack_c0 = (undefined8 *)&DAT_00000005;
      uStack_160 = (uint)local_d8;
      uStack_15c = (undefined4)((ulong)local_d8 >> 0x20);
      uStack_170 = (undefined4)local_e8;
      uStack_16c = local_e8._4_4_;
      uStack_168._0_4_ = uStack_e0;
      uStack_168._4_4_ = uStack_dc;
      local_178._0_4_ = CONCAT31(local_178._1_3_,5);
                    /* try { // try from 0050405a to 00504066 has its CatchHandler @ 005046ff */
      FUN_002cea30(&local_158,&local_178);
      if ((char)local_158 == -1) {
        local_138 = (undefined8 *)uStack_150;
                    /* try { // try from 0050443e to 00504461 has its CatchHandler @ 005048b3 */
                    /* WARNING: Subroutine does not return */
        FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_138,&PTR_FUN_0070a488
                     ,&PTR_s_src_multiprotocol_rs_0070bae8);
      }
      local_128 = (undefined8 *)CONCAT44(uStack_144,local_148);
      uStack_120 = uStack_140;
      local_138 = local_158;
      pcStack_130 = (char *)uStack_150;
                    /* try { // try from 00504086 to 005040a1 has its CatchHandler @ 005046d5 */
      FUN_00553560(&local_158,&local_118,&local_d0,&local_138);
      if ((char)local_158 != -1) {
                    /* try { // try from 005040a9 to 005040b2 has its CatchHandler @ 0050469e */
        FUN_00281130(&local_158);
      }
                    /* try { // try from 005040b5 to 005040bc has its CatchHandler @ 00504840 */
      FUN_00281130(&local_178);
      uStack_170 = (undefined4)local_118;
      uStack_16c = local_118._4_4_;
      uStack_168._0_4_ = (undefined4)uStack_110;
      uStack_168._4_4_ = uStack_110._4_4_;
      uStack_160 = (uint)local_108;
      uStack_15c = (undefined4)((ulong)local_108 >> 0x20);
      local_178._0_4_ = CONCAT31(local_178._1_3_,5);
                    /* try { // try from 005040d5 to 005040f1 has its CatchHandler @ 005046cb */
      FUN_00553560(&local_158,&local_b0,&local_100,&local_178);
      if ((char)local_158 != -1) {
                    /* try { // try from 005040fb to 00504104 has its CatchHandler @ 00504806 */
        FUN_00281130(&local_158);
      }
      uStack_170 = (undefined4)local_b0;
      uStack_16c = local_b0._4_4_;
      uStack_168._0_4_ = (undefined4)uStack_a8;
      uStack_168._4_4_ = uStack_a8._4_4_;
      uStack_160 = (uint)local_a0;
      uStack_15c = (undefined4)((ulong)local_a0 >> 0x20);
      local_178._0_4_ = CONCAT31(local_178._1_3_,5);
      uStack_150 = FUN_006883f0;
                    /* try { // try from 00504134 to 0050414c has its CatchHandler @ 005046c3 */
      local_158 = &local_178;
      FUN_00651c70(&local_60,&DAT_0016482f,&local_158);
      uVar15 = local_50;
      if (local_50 == local_60) {
        if (local_50 == 0) {
          ppuVar14 = &PTR_LAB_0070e640;
          local_58 = (ulong *)0x1;
          puVar13 = (ulong *)0x0;
          local_50 = 0;
          lVar11 = param_2[2];
          uVar15 = local_50;
          puVar17 = local_58;
          if (lVar11 == *param_2) goto LAB_005042da;
        }
        else {
          puVar17 = local_58;
          if (((ulong)local_58 & 1) == 0) {
            puVar13 = (ulong *)((ulong)local_58 | 1);
            ppuVar14 = &PTR_LAB_0070ed68;
            lVar11 = param_2[2];
            if (lVar11 == *param_2) {
LAB_005042da:
                    /* try { // try from 005042da to 005042e1 has its CatchHandler @ 00504650 */
              FUN_00652a00(param_2);
              local_50 = uVar15;
              local_58 = puVar17;
            }
          }
          else {
            ppuVar14 = &PTR_LAB_0070ed90;
            lVar11 = param_2[2];
            puVar13 = local_58;
            if (lVar11 == *param_2) goto LAB_005042da;
          }
        }
      }
      else {
        puVar13 = (ulong *)(*(code *)PTR_malloc_00713ae0)(0x18);
        if (puVar13 == (ulong *)0x0) {
                    /* try { // try from 0050448f to 0050449d has its CatchHandler @ 00504848 */
                    /* WARNING: Subroutine does not return */
          FUN_006517b2(8,0x18);
        }
        *puVar13 = (ulong)local_58;
        puVar13[1] = local_60;
        puVar13[2] = 1;
        ppuVar14 = &PTR_LAB_0070e730;
        lVar11 = param_2[2];
        puVar17 = local_58;
        if (lVar11 == *param_2) goto LAB_005042da;
      }
      goto LAB_005042e2;
    }
    local_118 = (undefined8 *)0x0;
    local_108 = 0;
    uVar16 = 2;
    pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(2);
    if (pcVar6 == (char *)0x0) {
LAB_005044b8:
                    /* try { // try from 005044b8 to 005044c4 has its CatchHandler @ 0050482e */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar16);
    }
    pcVar6[0] = 'i';
    pcVar6[1] = 'd';
    local_138 = (undefined8 *)0x2;
    local_128 = (undefined8 *)0x2;
    lVar11 = *(long *)(param_1 + 0x28);
    pcStack_130 = pcVar6;
    if (lVar11 == 0) {
      lVar8 = 1;
    }
    else {
      uVar16 = *(undefined8 *)(param_1 + 0x20);
      lVar8 = (*(code *)PTR_malloc_00713ae0)(lVar11);
      if (lVar8 == 0) {
                    /* try { // try from 005045f6 to 00504602 has its CatchHandler @ 005046be */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar11);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar8,uVar16,lVar11);
    }
    local_178._0_4_ = CONCAT31(local_178._1_3_,3);
    uStack_170 = (uint)lVar11;
    uStack_16c = (undefined4)((ulong)lVar11 >> 0x20);
    uStack_168._0_4_ = (undefined4)lVar8;
    uStack_168._4_4_ = (uint)((ulong)lVar8 >> 0x20);
                    /* try { // try from 00502e26 to 00502e3c has its CatchHandler @ 005047e5 */
    uStack_160 = uStack_170;
    uStack_15c = uStack_16c;
    FUN_00553560(&local_158,&local_118,&local_138,&local_178);
    if ((char)local_158 != -1) {
                    /* try { // try from 00502e44 to 00502e4d has its CatchHandler @ 0050482e */
      FUN_00281130(&local_158);
    }
    uVar16 = 6;
    pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(6);
    if (pcVar6 == (char *)0x0) goto LAB_005044b8;
    builtin_strncpy(pcVar6,"object",6);
    local_138 = (undefined8 *)0x6;
    local_128 = (undefined8 *)0x6;
    pcStack_130 = pcVar6;
    puVar7 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(8);
    if (puVar7 == (undefined8 *)0x0) {
                    /* try { // try from 0050454b to 00504559 has its CatchHandler @ 005047d3 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,8);
    }
    *puVar7 = 0x65736e6f70736572;
    local_178._0_4_ = CONCAT31(local_178._1_3_,3);
    uStack_170 = 8;
    uStack_16c = 0;
    uStack_168._0_4_ = SUB84(puVar7,0);
    uStack_168._4_4_ = (uint)((ulong)puVar7 >> 0x20);
    uStack_160 = 8;
    uStack_15c = 0;
                    /* try { // try from 00502eca to 00502ee0 has its CatchHandler @ 005047c6 */
    FUN_00553560(&local_158,&local_118,&local_138,&local_178);
    if ((char)local_158 != -1) {
                    /* try { // try from 00502ee8 to 00502ef1 has its CatchHandler @ 0050482e */
      FUN_00281130(&local_158);
    }
    uVar16 = 10;
    pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(10);
    if (pcVar6 == (char *)0x0) goto LAB_005044b8;
    builtin_strncpy(pcVar6,"created_at",10);
    local_138 = (undefined8 *)0xa;
    local_128 = (undefined8 *)0xa;
    local_178._0_4_ = CONCAT31(local_178._1_3_,2);
    uStack_168._4_4_ = (uint)((ulong)*(undefined8 *)(param_1 + 0x1d8) >> 0x20);
    uStack_170 = uStack_168._4_4_ >> 0x1f;
    uStack_16c = 0;
    uStack_168._0_4_ = (undefined4)*(undefined8 *)(param_1 + 0x1d8);
                    /* try { // try from 00502f52 to 00502f68 has its CatchHandler @ 005047c2 */
    pcStack_130 = pcVar6;
    FUN_00553560(&local_158,&local_118,&local_138,&local_178);
    if ((char)local_158 != -1) {
                    /* try { // try from 00502f70 to 00502f79 has its CatchHandler @ 0050482e */
      FUN_00281130(&local_158);
    }
    uVar16 = 6;
    pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(6);
    if (pcVar6 == (char *)0x0) goto LAB_005044b8;
    builtin_strncpy(pcVar6,"status",6);
    local_138 = (undefined8 *)0x6;
    local_128 = (undefined8 *)0x6;
    pcStack_130 = pcVar6;
    puVar7 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xb);
    if (puVar7 == (undefined8 *)0x0) {
                    /* try { // try from 00504587 to 00504595 has its CatchHandler @ 0050479f */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,0xb);
    }
    *puVar7 = 0x72676f72705f6e69;
    *(undefined4 *)((long)puVar7 + 7) = 0x73736572;
    local_178._0_4_ = CONCAT31(local_178._1_3_,3);
    uStack_170 = 0xb;
    uStack_16c = 0;
    uStack_168._0_4_ = SUB84(puVar7,0);
    uStack_168._4_4_ = (uint)((ulong)puVar7 >> 0x20);
    uStack_160 = 0xb;
    uStack_15c = 0;
                    /* try { // try from 00502ffd to 00503013 has its CatchHandler @ 00504795 */
    FUN_00553560(&local_158,&local_118,&local_138,&local_178);
    if ((char)local_158 != -1) {
                    /* try { // try from 0050301b to 00503024 has its CatchHandler @ 0050482e */
      FUN_00281130(&local_158);
    }
    uVar16 = 5;
    pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(5);
    if (pcVar6 == (char *)0x0) goto LAB_005044b8;
    builtin_strncpy(pcVar6,"model",5);
    local_138 = (undefined8 *)0x5;
    local_128 = (undefined8 *)0x5;
    lVar11 = *(long *)(param_1 + 0x158);
    pcStack_130 = pcVar6;
    if (lVar11 == 0) {
      lVar8 = 1;
    }
    else {
      uVar16 = *(undefined8 *)(param_1 + 0x150);
      lVar8 = (*(code *)PTR_malloc_00713ae0)(lVar11);
      if (lVar8 == 0) {
                    /* try { // try from 00504632 to 0050463e has its CatchHandler @ 005046a5 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar11);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar8,uVar16,lVar11);
    }
    local_178._0_4_ = CONCAT31(local_178._1_3_,3);
    uStack_170 = (uint)lVar11;
    uStack_16c = (undefined4)((ulong)lVar11 >> 0x20);
    uStack_168._0_4_ = (undefined4)lVar8;
    uStack_168._4_4_ = (uint)((ulong)lVar8 >> 0x20);
                    /* try { // try from 005039a8 to 005039be has its CatchHandler @ 00504788 */
    uStack_160 = uStack_170;
    uStack_15c = uStack_16c;
    FUN_00553560(&local_158,&local_118,&local_138,&local_178);
    if ((char)local_158 != -1) {
                    /* try { // try from 005039c6 to 00503a53 has its CatchHandler @ 0050482e */
      FUN_00281130(&local_158);
    }
    uVar16 = 6;
    puVar10 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(6);
    if (puVar10 == (undefined4 *)0x0) goto LAB_005044b8;
    *(undefined2 *)(puVar10 + 1) = 0x7475;
    *puVar10 = 0x7074756f;
    local_138 = (undefined8 *)0x6;
    local_128 = (undefined8 *)0x6;
    uStack_170 = 0;
    uStack_16c = 0;
    uStack_168._0_4_ = 8;
    uStack_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_15c = 0;
    local_178._0_4_ = CONCAT31(local_178._1_3_,4);
    pcStack_130 = (char *)puVar10;
    FUN_00553560(&local_158,&local_118,&local_138,&local_178);
    if ((char)local_158 != -1) {
      FUN_00281130(&local_158);
    }
    uStack_c8 = (undefined4 *)local_118;
    puStack_c0 = uStack_110;
    local_b8 = local_108;
    local_d0 = CONCAT71(local_d0._1_7_,5);
    local_118 = (undefined8 *)0x0;
    local_108 = 0;
    uVar16 = 4;
    puVar10 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
    if (puVar10 == (undefined4 *)0x0) {
LAB_00504515:
                    /* try { // try from 00504515 to 00504521 has its CatchHandler @ 0050480e */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar16);
    }
    *puVar10 = 0x65707974;
    local_138 = (undefined8 *)0x4;
    local_128 = (undefined8 *)0x4;
    pcStack_130 = (char *)puVar10;
    puVar10 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(0x10);
    uVar5 = _UNK_00155adc;
    uVar4 = _UNK_00155ad8;
    uVar3 = _UNK_00155ad4;
    if (puVar10 == (undefined4 *)0x0) {
                    /* try { // try from 005045c3 to 005045d1 has its CatchHandler @ 00504771 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,0x10);
    }
    *puVar10 = _DAT_00155ad0;
    puVar10[1] = uVar3;
    puVar10[2] = uVar4;
    puVar10[3] = uVar5;
    local_178._0_4_ = CONCAT31(local_178._1_3_,3);
    uStack_170 = 0x10;
    uStack_16c = 0;
    uStack_168._0_4_ = SUB84(puVar10,0);
    uStack_168._4_4_ = (uint)((ulong)puVar10 >> 0x20);
    uStack_160 = 0x10;
    uStack_15c = 0;
                    /* try { // try from 00503afb to 00503b11 has its CatchHandler @ 0050476a */
    FUN_00553560(&local_158,&local_118,&local_138,&local_178);
    if ((char)local_158 != -1) {
                    /* try { // try from 00503b19 to 00503b22 has its CatchHandler @ 0050480e */
      FUN_00281130(&local_158);
    }
    uVar16 = 8;
    puVar7 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(8);
    if (puVar7 == (undefined8 *)0x0) goto LAB_00504515;
    *puVar7 = 0x65736e6f70736572;
    local_138 = (undefined8 *)0x8;
    local_128 = (undefined8 *)0x8;
                    /* try { // try from 00503b5a to 00503b69 has its CatchHandler @ 00504768 */
    pcStack_130 = (char *)puVar7;
    FUN_002cea30(&local_178,&local_d0);
    if ((char)local_178 == -1) {
      local_158 = (undefined8 *)CONCAT44(uStack_16c,uStack_170);
                    /* try { // try from 0050433f to 00504362 has its CatchHandler @ 005049ac */
                    /* WARNING: Subroutine does not return */
      FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_158,&PTR_FUN_0070a488,
                   &PTR_s_src_multiprotocol_rs_0070bab8);
    }
    local_148 = (undefined4)uStack_168;
    uStack_144 = uStack_168._4_4_;
    uStack_140 = CONCAT44(uStack_15c,uStack_160);
    local_158 = (undefined8 *)CONCAT44(local_178._4_4_,(undefined4)local_178);
    uStack_150 = (code *)CONCAT44(uStack_16c,uStack_170);
                    /* try { // try from 00503b87 to 00503ba0 has its CatchHandler @ 00504759 */
    FUN_00553560(&local_178,&local_118,&local_138,&local_158);
    if ((char)local_178 != -1) {
                    /* try { // try from 00503ba7 to 00503bae has its CatchHandler @ 0050480e */
      FUN_00281130(&local_178);
    }
    pcStack_130 = (char *)local_118;
    local_128 = uStack_110;
    uStack_120 = local_108;
    local_138 = (undefined8 *)CONCAT71(local_138._1_7_,5);
    local_100 = (code *)0x0;
    local_f0 = 0;
    uVar16 = 4;
    puVar7 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(4);
    if (puVar7 == (undefined8 *)0x0) {
LAB_00504527:
                    /* try { // try from 00504527 to 00504533 has its CatchHandler @ 005047fe */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar16);
    }
    *(undefined4 *)puVar7 = 0x65707974;
    local_118 = (undefined8 *)&DAT_00000004;
    local_108 = 4;
    uStack_110 = puVar7;
    pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(0x14);
    uVar5 = s_response_in_progress_001713bf._12_4_;
    uVar4 = s_response_in_progress_001713bf._8_4_;
    uVar3 = s_response_in_progress_001713bf._4_4_;
    if (pcVar6 == (char *)0x0) {
                    /* try { // try from 005045d4 to 005045e2 has its CatchHandler @ 00504751 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,0x14);
    }
    *(undefined4 *)pcVar6 = s_response_in_progress_001713bf._0_4_;
    *(undefined4 *)(pcVar6 + 4) = uVar3;
    *(undefined4 *)(pcVar6 + 8) = uVar4;
    *(undefined4 *)(pcVar6 + 0xc) = uVar5;
    pcVar6[0x10] = 'r';
    pcVar6[0x11] = 'e';
    pcVar6[0x12] = 's';
    pcVar6[0x13] = 's';
    local_178._0_4_ = CONCAT31(local_178._1_3_,3);
    uStack_170 = 0x14;
    uStack_16c = 0;
    uStack_168._0_4_ = SUB84(pcVar6,0);
    uStack_168._4_4_ = (uint)((ulong)pcVar6 >> 0x20);
    uStack_160 = 0x14;
    uStack_15c = 0;
                    /* try { // try from 00503c57 to 00503c6d has its CatchHandler @ 0050474c */
    FUN_00553560(&local_158,&local_100,&local_118,&local_178);
    if ((char)local_158 != -1) {
                    /* try { // try from 00503c75 to 00503c7e has its CatchHandler @ 005047fe */
      FUN_00281130(&local_158);
    }
    uVar16 = 8;
    puVar7 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(8);
    if (puVar7 == (undefined8 *)0x0) goto LAB_00504527;
    *puVar7 = 0x65736e6f70736572;
    local_118 = (undefined8 *)0x8;
    local_108 = 8;
                    /* try { // try from 00503cb6 to 00503cc5 has its CatchHandler @ 00504748 */
    uStack_110 = puVar7;
    FUN_002cea30(&local_178,&local_d0);
    if ((char)local_178 == -1) {
      local_158 = (undefined8 *)CONCAT44(uStack_16c,uStack_170);
                    /* try { // try from 005043a5 to 005043c8 has its CatchHandler @ 00504924 */
                    /* WARNING: Subroutine does not return */
      FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_158,&PTR_FUN_0070a488,
                   &PTR_s_src_multiprotocol_rs_0070bad0);
    }
    local_148 = (undefined4)uStack_168;
    uStack_144 = uStack_168._4_4_;
    uStack_140 = CONCAT44(uStack_15c,uStack_160);
    local_158 = (undefined8 *)CONCAT44(local_178._4_4_,(undefined4)local_178);
    uStack_150 = (code *)CONCAT44(uStack_16c,uStack_170);
                    /* try { // try from 00503ce3 to 00503cfc has its CatchHandler @ 00504714 */
    FUN_00553560(&local_178,&local_100,&local_118,&local_158);
    if ((char)local_178 != -1) {
                    /* try { // try from 00503d03 to 00503d0a has its CatchHandler @ 005047fe */
      FUN_00281130(&local_178);
    }
    uStack_150 = local_100;
    local_148 = (undefined4)uStack_f8;
    uStack_144 = uStack_f8._4_4_;
    uStack_140 = local_f0;
    local_158 = (undefined8 *)CONCAT71(local_158._1_7_,5);
    uStack_170 = 0x6883f0;
    uStack_16c = 0;
    uStack_160 = 0x6883f0;
    uStack_15c = 0;
                    /* try { // try from 00503d41 to 00503d57 has its CatchHandler @ 0050470c */
    local_178 = &local_138;
    uStack_168 = &local_158;
    FUN_00651c70(&local_78,&DAT_001675bc,&local_178);
    uVar15 = local_68;
    if (local_68 == local_78) {
      if (local_68 == 0) {
        ppuVar14 = &PTR_LAB_0070e640;
        local_70 = (ulong *)0x1;
        local_68 = 0;
        puVar13 = (ulong *)0x0;
        lVar11 = param_2[2];
        uVar15 = local_68;
        puVar17 = local_70;
        if (lVar11 == *param_2) goto LAB_0050425f;
      }
      else {
        puVar17 = local_70;
        if (((ulong)local_70 & 1) == 0) {
          puVar13 = (ulong *)((ulong)local_70 | 1);
          ppuVar14 = &PTR_LAB_0070ed68;
          lVar11 = param_2[2];
          if (lVar11 == *param_2) {
LAB_0050425f:
                    /* try { // try from 0050425f to 00504266 has its CatchHandler @ 00504684 */
            FUN_00652a00(param_2);
            local_68 = uVar15;
            local_70 = puVar17;
          }
        }
        else {
          ppuVar14 = &PTR_LAB_0070ed90;
          lVar11 = param_2[2];
          puVar13 = local_70;
          if (lVar11 == *param_2) goto LAB_0050425f;
        }
      }
    }
    else {
      puVar13 = (ulong *)(*(code *)PTR_malloc_00713ae0)(0x18);
      if (puVar13 == (ulong *)0x0) {
                    /* try { // try from 00504467 to 00504475 has its CatchHandler @ 0050488e */
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(8,0x18);
      }
      *puVar13 = (ulong)local_70;
      puVar13[1] = local_78;
      puVar13[2] = 1;
      ppuVar14 = &PTR_LAB_0070e730;
      lVar11 = param_2[2];
      puVar17 = local_70;
      if (lVar11 == *param_2) goto LAB_0050425f;
    }
    lVar8 = param_2[1];
    lVar12 = lVar11 * 0x20;
    *(undefined ***)(lVar8 + lVar12) = ppuVar14;
    *(ulong **)(lVar8 + 8 + lVar12) = local_70;
    *(ulong *)(lVar8 + 0x10 + lVar12) = local_68;
    *(ulong **)(lVar8 + 0x18 + lVar12) = puVar13;
    param_2[2] = lVar11 + 1;
                    /* try { // try from 0050428c to 00504295 has its CatchHandler @ 005046f7 */
    FUN_00281130(&local_158);
                    /* try { // try from 00504296 to 0050429f has its CatchHandler @ 005046ef */
    FUN_00281130(&local_138);
    puVar7 = &local_d0;
    goto LAB_0050430a;
  }
  local_e8 = 0;
  local_d8 = 0;
  uVar16 = 2;
  pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(2);
  if (pcVar6 == (char *)0x0) {
LAB_005044ca:
                    /* try { // try from 005044ca to 005044d6 has its CatchHandler @ 00504826 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,uVar16);
  }
  pcVar6[0] = 'i';
  pcVar6[1] = 'd';
  local_138 = (undefined8 *)0x2;
  local_128 = (undefined8 *)0x2;
  lVar11 = *(long *)(param_1 + 0x28);
  pcStack_130 = pcVar6;
  if (lVar11 == 0) {
    lVar8 = 1;
  }
  else {
    uVar16 = *(undefined8 *)(param_1 + 0x20);
    lVar8 = (*(code *)PTR_malloc_00713ae0)(lVar11);
    if (lVar8 == 0) {
                    /* try { // try from 00504605 to 00504611 has its CatchHandler @ 005046b9 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar11);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar8,uVar16,lVar11);
  }
  local_178._0_4_ = CONCAT31(local_178._1_3_,3);
  uStack_170 = (uint)lVar11;
  uStack_16c = (undefined4)((ulong)lVar11 >> 0x20);
  uStack_168._0_4_ = (undefined4)lVar8;
  uStack_168._4_4_ = (uint)((ulong)lVar8 >> 0x20);
                    /* try { // try from 005030bc to 005030d5 has its CatchHandler @ 005047e3 */
  uStack_160 = uStack_170;
  uStack_15c = uStack_16c;
  FUN_00553560(&local_158,&local_e8,&local_138,&local_178);
  if ((char)local_158 != -1) {
                    /* try { // try from 005030dd to 005030e6 has its CatchHandler @ 00504826 */
    FUN_00281130(&local_158);
  }
  uVar16 = 6;
  pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(6);
  if (pcVar6 == (char *)0x0) goto LAB_005044ca;
  builtin_strncpy(pcVar6,"object",6);
  local_138 = (undefined8 *)0x6;
  local_128 = (undefined8 *)0x6;
  pcStack_130 = pcVar6;
  pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(0x15);
  uVar5 = s_chat_completion_chunk_00171399._12_4_;
  uVar4 = s_chat_completion_chunk_00171399._8_4_;
  uVar3 = s_chat_completion_chunk_00171399._4_4_;
  if (pcVar6 == (char *)0x0) {
                    /* try { // try from 0050455f to 0050456d has its CatchHandler @ 005047c8 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x15);
  }
  *(undefined4 *)pcVar6 = s_chat_completion_chunk_00171399._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar3;
  *(undefined4 *)(pcVar6 + 8) = uVar4;
  *(undefined4 *)(pcVar6 + 0xc) = uVar5;
  pcVar6[0xd] = 'o';
  pcVar6[0xe] = 'n';
  pcVar6[0xf] = '.';
  pcVar6[0x10] = 'c';
  pcVar6[0x11] = 'h';
  pcVar6[0x12] = 'u';
  pcVar6[0x13] = 'n';
  pcVar6[0x14] = 'k';
  local_178._0_4_ = CONCAT31(local_178._1_3_,3);
  uStack_170 = 0x15;
  uStack_16c = 0;
  uStack_168._0_4_ = SUB84(pcVar6,0);
  uStack_168._4_4_ = (uint)((ulong)pcVar6 >> 0x20);
  uStack_160 = 0x15;
  uStack_15c = 0;
                    /* try { // try from 0050316e to 00503187 has its CatchHandler @ 005047c4 */
  FUN_00553560(&local_158,&local_e8,&local_138,&local_178);
  if ((char)local_158 != -1) {
                    /* try { // try from 0050318f to 00503198 has its CatchHandler @ 00504826 */
    FUN_00281130(&local_158);
  }
  uVar16 = 7;
  pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(7);
  if (pcVar6 == (char *)0x0) goto LAB_005044ca;
  builtin_strncpy(pcVar6,"created",7);
  local_138 = (undefined8 *)0x7;
  local_128 = (undefined8 *)0x7;
  local_178._0_4_ = CONCAT31(local_178._1_3_,2);
  uStack_168._4_4_ = (uint)((ulong)*(undefined8 *)(param_1 + 0x1d8) >> 0x20);
  uStack_170 = uStack_168._4_4_ >> 0x1f;
  uStack_16c = 0;
  uStack_168._0_4_ = (undefined4)*(undefined8 *)(param_1 + 0x1d8);
                    /* try { // try from 005031f3 to 0050320c has its CatchHandler @ 005047c0 */
  pcStack_130 = pcVar6;
  FUN_00553560(&local_158,&local_e8,&local_138,&local_178);
  if ((char)local_158 != -1) {
                    /* try { // try from 00503214 to 0050321d has its CatchHandler @ 00504826 */
    FUN_00281130(&local_158);
  }
  uVar16 = 5;
  pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(5);
  if (pcVar6 == (char *)0x0) goto LAB_005044ca;
  builtin_strncpy(pcVar6,"model",5);
  local_138 = (undefined8 *)0x5;
  local_128 = (undefined8 *)0x5;
  lVar11 = *(long *)(param_1 + 0x158);
  pcStack_130 = pcVar6;
  if (lVar11 == 0) {
    lVar8 = 1;
  }
  else {
    uVar16 = *(undefined8 *)(param_1 + 0x150);
    lVar8 = (*(code *)PTR_malloc_00713ae0)(lVar11);
    if (lVar8 == 0) {
                    /* try { // try from 00504614 to 00504620 has its CatchHandler @ 005046af */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar11);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar8,uVar16,lVar11);
  }
  local_178._0_4_ = CONCAT31(local_178._1_3_,3);
  uStack_170 = (uint)lVar11;
  uStack_16c = (undefined4)((ulong)lVar11 >> 0x20);
  uStack_168._0_4_ = (undefined4)lVar8;
  uStack_168._4_4_ = (uint)((ulong)lVar8 >> 0x20);
                    /* try { // try from 005032ae to 005032c7 has its CatchHandler @ 0050479a */
  uStack_160 = uStack_170;
  uStack_15c = uStack_16c;
  FUN_00553560(&local_158,&local_e8,&local_138,&local_178);
  if ((char)local_158 != -1) {
                    /* try { // try from 005032cf to 005032d8 has its CatchHandler @ 00504826 */
    FUN_00281130(&local_158);
  }
  uVar16 = 7;
  uStack_a8 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(7);
  if (uStack_a8 == (undefined4 *)0x0) goto LAB_005044ca;
  *(undefined4 *)((long)uStack_a8 + 3) = 0x73656369;
  *uStack_a8 = 0x696f6863;
  local_b0 = 7;
  local_a0 = 7;
  puVar9 = (undefined1 *)(*(code *)PTR_malloc_00713ae0)(0x20);
  if (puVar9 == (undefined1 *)0x0) {
                    /* try { // try from 00504321 to 0050432f has its CatchHandler @ 005049e0 */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x20);
  }
  local_100 = (code *)0x0;
  local_f0 = 0;
  uVar16 = 5;
  pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(5);
  if (pcVar6 == (char *)0x0) {
LAB_005044dc:
                    /* try { // try from 005044dc to 005044e8 has its CatchHandler @ 0050481e */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,uVar16);
  }
  builtin_strncpy(pcVar6,"index",5);
  local_138 = (undefined8 *)0x5;
  local_128 = (undefined8 *)0x5;
  local_178._0_4_ = CONCAT31(local_178._1_3_,2);
  uStack_170 = 0;
  uStack_16c = 0;
  uStack_168._0_4_ = 0;
  uStack_168._4_4_ = 0;
                    /* try { // try from 00503396 to 005033ac has its CatchHandler @ 00504741 */
  pcStack_130 = pcVar6;
  FUN_00553560(&local_158,&local_100,&local_138,&local_178);
  if ((char)local_158 != -1) {
                    /* try { // try from 005033b4 to 005033bd has its CatchHandler @ 0050481e */
    FUN_00281130(&local_158);
  }
  uVar16 = 5;
  puVar7 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(5);
  if (puVar7 == (undefined8 *)0x0) goto LAB_005044dc;
  *(undefined1 *)((long)puVar7 + 4) = 0x61;
  *(undefined4 *)puVar7 = 0x746c6564;
  local_118 = (undefined8 *)0x5;
  local_108 = 5;
  local_d0 = 0;
  puStack_c0 = (undefined8 *)0x0;
  uVar16 = 4;
  uStack_110 = puVar7;
  pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(4);
  if (pcVar6 == (char *)0x0) {
LAB_00504539:
                    /* try { // try from 00504539 to 00504545 has its CatchHandler @ 005047e9 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,uVar16);
  }
  builtin_strncpy(pcVar6,"role",4);
  local_138 = (undefined8 *)0x4;
  local_128 = (undefined8 *)0x4;
  pcStack_130 = pcVar6;
  puVar7 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(9);
  if (puVar7 == (undefined8 *)0x0) {
                    /* try { // try from 005045e5 to 005045f3 has its CatchHandler @ 00504730 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,9);
  }
  *puVar7 = 0x6e61747369737361;
  *(undefined1 *)(puVar7 + 1) = 0x74;
  local_178._0_4_ = CONCAT31(local_178._1_3_,3);
  uStack_170 = 9;
  uStack_16c = 0;
  uStack_168._0_4_ = SUB84(puVar7,0);
  uStack_168._4_4_ = (uint)((ulong)puVar7 >> 0x20);
  uStack_160 = 9;
  uStack_15c = 0;
                    /* try { // try from 0050348d to 005034a6 has its CatchHandler @ 0050472b */
  FUN_00553560(&local_158,&local_d0,&local_138,&local_178);
  if ((char)local_158 != -1) {
                    /* try { // try from 005034ae to 005034b7 has its CatchHandler @ 005047e9 */
    FUN_00281130(&local_158);
  }
  uVar16 = 7;
  pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(7);
  if (pcVar6 == (char *)0x0) goto LAB_00504539;
  builtin_strncpy(pcVar6,"content",7);
  local_138 = (undefined8 *)0x7;
  local_128 = (undefined8 *)0x7;
  local_178._0_4_ = CONCAT31(local_178._1_3_,3);
  uStack_170 = 0;
  uStack_16c = 0;
  uStack_168._0_4_ = 1;
  uStack_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_15c = 0;
                    /* try { // try from 00503514 to 0050352d has its CatchHandler @ 00504726 */
  pcStack_130 = pcVar6;
  FUN_00553560(&local_158,&local_d0,&local_138,&local_178);
  if ((char)local_158 != -1) {
                    /* try { // try from 00503535 to 0050353e has its CatchHandler @ 005047e9 */
    FUN_00281130(&local_158);
  }
  uStack_170 = (uint)local_d0;
  uStack_16c = local_d0._4_4_;
  uStack_168._0_4_ = (undefined4)uStack_c8;
  uStack_168._4_4_ = uStack_c8._4_4_;
  uStack_160 = (uint)puStack_c0;
  uStack_15c = (undefined4)((ulong)puStack_c0 >> 0x20);
  local_178._0_4_ = CONCAT31(local_178._1_3_,5);
                    /* try { // try from 0050355d to 00503573 has its CatchHandler @ 00504721 */
  FUN_00553560(&local_158,&local_100,&local_118,&local_178);
  if ((char)local_158 != -1) {
                    /* try { // try from 0050357b to 00503584 has its CatchHandler @ 0050481e */
    FUN_00281130(&local_158);
  }
  uVar16 = 0xd;
  puVar7 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xd);
  if (puVar7 == (undefined8 *)0x0) goto LAB_005044dc;
  *(undefined8 *)((long)puVar7 + 5) = 0x6e6f736165725f68;
  *puVar7 = 0x725f6873696e6966;
  local_138 = (undefined8 *)0xd;
  local_128 = (undefined8 *)&DAT_0000000d;
  pcStack_130 = (char *)puVar7;
                    /* try { // try from 005035d6 to 005035e4 has its CatchHandler @ 00504719 */
  FUN_002cea30(&local_178,&DAT_0016e7a0);
  if ((char)local_178 == -1) {
    local_158 = (undefined8 *)CONCAT44(uStack_16c,uStack_170);
                    /* try { // try from 0050440b to 0050442e has its CatchHandler @ 005048dd */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_158,&PTR_FUN_0070a488,
                 &PTR_s_src_multiprotocol_rs_0070baa0);
  }
  local_148 = (undefined4)uStack_168;
  uStack_144 = uStack_168._4_4_;
  uStack_140 = CONCAT44(uStack_15c,uStack_160);
  local_158 = (undefined8 *)CONCAT44(local_178._4_4_,(undefined4)local_178);
  uStack_150 = (code *)CONCAT44(uStack_16c,uStack_170);
                    /* try { // try from 00503602 to 00503618 has its CatchHandler @ 005046ea */
  FUN_00553560(&local_178,&local_100,&local_138,&local_158);
  if ((char)local_178 != -1) {
                    /* try { // try from 0050361f to 00503626 has its CatchHandler @ 0050481e */
    FUN_00281130(&local_178);
  }
  local_178._7_1_ = SUB81(local_100,0);
  uStack_170 = (uint)((ulong)local_100 >> 8);
  uStack_16c._0_3_ = (undefined3)((ulong)local_100 >> 0x28);
  uStack_16c._3_1_ = SUB81(uStack_f8,0);
  *puVar9 = 5;
  *(undefined4 **)(puVar9 + 0x10) = uStack_f8;
  *(undefined8 *)(puVar9 + 0x18) = local_f0;
  *(undefined4 *)(puVar9 + 1) = (undefined4)local_178;
  *(undefined4 *)(puVar9 + 5) = local_178._4_4_;
  *(uint *)(puVar9 + 9) = uStack_170;
  *(undefined4 *)(puVar9 + 0xd) = uStack_16c;
  uStack_170 = 1;
  uStack_16c = 0;
  uStack_168._0_4_ = SUB84(puVar9,0);
  uStack_168._4_4_ = (uint)((ulong)puVar9 >> 0x20);
  uStack_160 = 1;
  uStack_15c = 0;
  local_178._0_4_ = CONCAT31(local_178._1_3_,4);
                    /* try { // try from 00503678 to 00503697 has its CatchHandler @ 005046e5 */
  FUN_00553560(&local_158,&local_e8,&local_b0,&local_178);
  if ((char)local_158 != -1) {
                    /* try { // try from 0050369f to 005036a8 has its CatchHandler @ 00504826 */
    FUN_00281130(&local_158);
  }
  uStack_170 = (undefined4)local_e8;
  uStack_16c = local_e8._4_4_;
  uStack_168._0_4_ = uStack_e0;
  uStack_168._4_4_ = uStack_dc;
  uStack_160 = (uint)local_d8;
  uStack_15c = (undefined4)((ulong)local_d8 >> 0x20);
  local_178._0_4_ = CONCAT31(local_178._1_3_,5);
  uStack_150 = FUN_006883f0;
                    /* try { // try from 005036d8 to 005036f0 has its CatchHandler @ 005046dd */
  local_158 = &local_178;
  FUN_00651c70(&local_90,&DAT_00161b02,&local_158);
  local_50 = local_80;
  uVar15 = local_80;
  if (local_80 == local_90) {
    if (local_80 == 0) {
      ppuVar14 = &PTR_LAB_0070e640;
      local_58 = (ulong *)0x1;
      local_50 = 0;
      puVar13 = (ulong *)0x0;
      lVar11 = param_2[2];
      uVar15 = local_50;
      puVar17 = local_58;
      if (lVar11 == *param_2) goto LAB_005042bd;
    }
    else {
      local_58 = local_88;
      puVar17 = local_88;
      if (((ulong)local_88 & 1) == 0) {
        puVar13 = (ulong *)((ulong)local_88 | 1);
        ppuVar14 = &PTR_LAB_0070ed68;
        lVar11 = param_2[2];
        if (lVar11 == *param_2) {
LAB_005042bd:
                    /* try { // try from 005042bd to 005042c4 has its CatchHandler @ 0050466a */
          FUN_00652a00(param_2);
          local_50 = uVar15;
          local_58 = puVar17;
        }
      }
      else {
        ppuVar14 = &PTR_LAB_0070ed90;
        lVar11 = param_2[2];
        puVar13 = local_88;
        if (lVar11 == *param_2) goto LAB_005042bd;
      }
    }
  }
  else {
    puVar13 = (ulong *)(*(code *)PTR_malloc_00713ae0)(0x18);
    if (puVar13 == (ulong *)0x0) {
                    /* try { // try from 0050447b to 00504489 has its CatchHandler @ 0050486b */
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(8,0x18);
    }
    *puVar13 = (ulong)local_88;
    puVar13[1] = local_90;
    puVar13[2] = 1;
    ppuVar14 = &PTR_LAB_0070e730;
    lVar11 = param_2[2];
    local_58 = local_88;
    puVar17 = local_88;
    if (lVar11 == *param_2) goto LAB_005042bd;
  }
LAB_005042e2:
  puVar7 = &local_178;
  lVar8 = param_2[1];
  lVar12 = lVar11 * 0x20;
  *(undefined ***)(lVar8 + lVar12) = ppuVar14;
  *(ulong **)(lVar8 + 8 + lVar12) = local_58;
  *(ulong *)(lVar8 + 0x10 + lVar12) = local_50;
  *(ulong **)(lVar8 + 0x18 + lVar12) = puVar13;
  param_2[2] = lVar11 + 1;
LAB_0050430a:
  FUN_00281130(puVar7);
  return;
}

