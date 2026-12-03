// FUN_00515600

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00515600(long param_1,long *param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 *puVar9;
  long lVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  ulong *puVar14;
  ulong *puVar15;
  undefined **ppuVar16;
  long local_1a8;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  long local_190;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined1 *local_160;
  code *local_158;
  undefined8 local_150;
  undefined8 *local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 *puStack_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 *puStack_110;
  undefined8 local_108;
  undefined8 local_100;
  long *local_f8;
  undefined8 local_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 local_e0;
  undefined8 local_d8;
  long local_d0;
  undefined8 local_c8;
  char *local_c0;
  undefined8 local_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  undefined8 local_a0;
  long local_98;
  undefined8 local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 local_80;
  ulong local_78;
  ulong *local_70;
  ulong local_68;
  ulong local_60;
  ulong *local_58;
  ulong local_50;
  undefined8 local_48;
  undefined4 *local_40;
  undefined8 local_38;
  
  if (*(char *)(param_1 + 0x1f9) == '\0') {
    return;
  }
  local_f8 = param_2;
  local_d0 = param_1;
  if (*(char *)(param_1 + 0x1f9) != '\x01') {
    local_98 = *(long *)(param_1 + 0x90);
    local_d8 = *(undefined8 *)(param_1 + 0x98);
    lVar13 = *(long *)(param_1 + 0xa0);
    *(undefined8 *)(param_1 + 0x90) = 0;
    *(undefined8 *)(param_1 + 0x98) = 1;
    *(undefined8 *)(param_1 + 0xa0) = 0;
    local_118 = 0;
    local_108 = 0;
    uVar11 = 4;
    puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(4);
    if (puVar6 == (undefined8 *)0x0) {
LAB_00516f6c:
                    /* try { // try from 00516f6c to 00516f78 has its CatchHandler @ 0051737c */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar11);
    }
    *(undefined4 *)puVar6 = 0x65707974;
    local_150 = 4;
    uStack_140 = 4;
    local_148 = puVar6;
    uStack_170 = (long *)(*(code *)PTR_malloc_00713ae0)(0x19);
    uVar11 = s_output_text_done_0017165d._8_8_;
    if (uStack_170 == (long *)0x0) {
                    /* try { // try from 00517010 to 0051701e has its CatchHandler @ 005172ee */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,0x19);
    }
    *(ulong *)((long)uStack_170 + 9) =
         CONCAT17(s_output_text_done_0017165d[7],
                  CONCAT43(s_output_text_done_0017165d._3_4_,s_output_text_done_0017165d._0_3_));
    *(undefined8 *)((long)uStack_170 + 0x11) = uVar11;
    uVar5 = s_output_text_done_0017165d._3_4_;
    uVar4 = ram0x0017165c;
    uVar3 = s_response__00171654._4_4_;
    *(undefined4 *)uStack_170 = s_response__00171654._0_4_;
    *(undefined4 *)((long)uStack_170 + 4) = uVar3;
    *(undefined4 *)((long)uStack_170 + 8) = uVar4;
    *(undefined4 *)((long)uStack_170 + 0xc) = uVar5;
    local_180 = (undefined8 *)CONCAT71(local_180._1_7_,3);
    uStack_178 = (code *)0x19;
    uStack_168 = (code *)0x19;
                    /* try { // try from 0051585d to 00515876 has its CatchHandler @ 005172e7 */
    FUN_00553560(&local_1a8,&local_118,&local_150,&local_180);
    if ((char)local_1a8 != -1) {
                    /* try { // try from 0051587d to 00515884 has its CatchHandler @ 0051737c */
      FUN_00281130(&local_1a8);
    }
    uVar11 = 7;
    puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(7);
    if (puVar6 == (undefined8 *)0x0) goto LAB_00516f6c;
    *(undefined4 *)((long)puVar6 + 3) = 0x64695f6d;
    *(undefined4 *)puVar6 = 0x6d657469;
    local_150 = 7;
    uStack_140 = 7;
    local_c8 = *(undefined8 *)(param_1 + 0x80);
    lVar2 = *(long *)(param_1 + 0x88);
    local_148 = puVar6;
    if (lVar2 == 0) {
      pcVar7 = (char *)0x1;
    }
    else {
      pcVar7 = (char *)(*(code *)PTR_malloc_00713ae0)(lVar2);
      if (pcVar7 == (char *)0x0) {
                    /* try { // try from 005170e1 to 005170ed has its CatchHandler @ 005171a6 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar2);
      }
      (*(code *)PTR_memcpy_00713ae8)(pcVar7,local_c8,lVar2);
    }
    local_180 = (undefined8 *)CONCAT71(local_180._1_7_,3);
                    /* try { // try from 00515cb4 to 00515ccd has its CatchHandler @ 005172e0 */
    uStack_178 = (code *)lVar2;
    uStack_170 = (long *)pcVar7;
    uStack_168 = (code *)lVar2;
    FUN_00553560(&local_1a8,&local_118,&local_150,&local_180);
    lVar10 = local_d0;
    if ((char)local_1a8 != -1) {
                    /* try { // try from 00515cdc to 00515ce3 has its CatchHandler @ 0051737c */
      FUN_00281130(&local_1a8);
    }
    uVar11 = 0xc;
    puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xc);
    if (puVar6 == (undefined8 *)0x0) goto LAB_00516f6c;
    *puVar6 = 0x695f74757074756f;
    *(undefined4 *)(puVar6 + 1) = 0x7865646e;
    local_150 = 0xc;
    uStack_140 = 0xc;
    uStack_170 = *(long **)(lVar10 + 0x1e0);
    local_180 = (undefined8 *)CONCAT71(local_180._1_7_,2);
    uStack_178 = (code *)0x0;
                    /* try { // try from 00515d4a to 00515d63 has its CatchHandler @ 005172d9 */
    local_148 = puVar6;
    local_c0 = (char *)uStack_170;
    FUN_00553560(&local_1a8,&local_118,&local_150,&local_180);
    if ((char)local_1a8 != -1) {
                    /* try { // try from 00515d6a to 00515d71 has its CatchHandler @ 0051737c */
      FUN_00281130(&local_1a8);
    }
    uVar11 = 0xd;
    puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xd);
    if (puVar6 == (undefined8 *)0x0) goto LAB_00516f6c;
    *(undefined8 *)((long)puVar6 + 5) = 0x7865646e695f746e;
    *puVar6 = 0x5f746e65746e6f63;
    local_150 = 0xd;
    uStack_140 = 0xd;
    local_180 = (undefined8 *)CONCAT71(local_180._1_7_,2);
    uStack_178 = (code *)0x0;
    uStack_170 = (long *)0x0;
                    /* try { // try from 00515dca to 00515de3 has its CatchHandler @ 005172d2 */
    local_148 = puVar6;
    FUN_00553560(&local_1a8,&local_118,&local_150,&local_180);
    if ((char)local_1a8 != -1) {
                    /* try { // try from 00515dea to 00515df1 has its CatchHandler @ 0051737c */
      FUN_00281130(&local_1a8);
    }
    uVar11 = 4;
    puVar9 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
    if (puVar9 == (undefined4 *)0x0) goto LAB_00516f6c;
    *puVar9 = 0x74786574;
    local_150 = 4;
    uStack_140 = 4;
    local_148 = (undefined8 *)puVar9;
    if (lVar13 == 0) {
      puVar6 = (undefined8 *)0x1;
    }
    else {
      puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(lVar13);
      if (puVar6 == (undefined8 *)0x0) {
                    /* try { // try from 005170f0 to 005170fc has its CatchHandler @ 00517195 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar13);
      }
      (*(code *)PTR_memcpy_00713ae8)(puVar6,local_d8,lVar13);
    }
    local_180 = (undefined8 *)CONCAT71(local_180._1_7_,3);
                    /* try { // try from 00515e75 to 00515e8e has its CatchHandler @ 005172bf */
    uStack_178 = (code *)lVar13;
    uStack_170 = puVar6;
    uStack_168 = (code *)lVar13;
    FUN_00553560(&local_1a8,&local_118,&local_150,&local_180);
    if ((char)local_1a8 != -1) {
                    /* try { // try from 00515e95 to 00515e9c has its CatchHandler @ 0051737c */
      FUN_00281130(&local_1a8);
    }
    uStack_b0 = (undefined4)local_118;
    uStack_ac = local_118._4_4_;
    local_a0 = local_108;
    local_b8 = CONCAT71(local_b8._1_7_,5);
    local_130 = 0;
    local_120 = 0;
    uVar11 = 4;
    puVar9 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
    if (puVar9 == (undefined4 *)0x0) {
LAB_00516fc6:
                    /* try { // try from 00516fc6 to 00516fd2 has its CatchHandler @ 00517345 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar11);
    }
    *puVar9 = 0x65707974;
    local_150 = 4;
    uStack_140 = 4;
    local_148 = (undefined8 *)puVar9;
    puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xb);
    if (puVar6 == (undefined8 *)0x0) {
                    /* try { // try from 00517038 to 00517046 has its CatchHandler @ 005172ac */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,0xb);
    }
    *puVar6 = 0x745f74757074756f;
    *(undefined4 *)((long)puVar6 + 7) = 0x74786574;
    local_180 = (undefined8 *)CONCAT71(local_180._1_7_,3);
    uStack_178 = (code *)0xb;
    uStack_168 = (code *)0xb;
                    /* try { // try from 00515f58 to 00515f6e has its CatchHandler @ 005172a2 */
    uStack_170 = puVar6;
    FUN_00553560(&local_1a8,&local_130,&local_150,&local_180);
    if ((char)local_1a8 != -1) {
                    /* try { // try from 00515f75 to 00515f7c has its CatchHandler @ 00517345 */
      FUN_00281130(&local_1a8);
    }
    uVar11 = 4;
    puVar9 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
    if (puVar9 == (undefined4 *)0x0) goto LAB_00516fc6;
    *puVar9 = 0x74786574;
    local_150 = 4;
    uStack_140 = 4;
    local_148 = (undefined8 *)puVar9;
    if (lVar13 == 0) {
      puVar6 = (undefined8 *)0x1;
    }
    else {
      puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(lVar13);
      if (puVar6 == (undefined8 *)0x0) {
                    /* try { // try from 005170ff to 0051710b has its CatchHandler @ 00517184 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar13);
      }
      (*(code *)PTR_memcpy_00713ae8)(puVar6,local_d8,lVar13);
    }
    local_180 = (undefined8 *)CONCAT71(local_180._1_7_,3);
                    /* try { // try from 00516001 to 00516017 has its CatchHandler @ 0051729d */
    uStack_178 = (code *)lVar13;
    uStack_170 = puVar6;
    uStack_168 = (code *)lVar13;
    FUN_00553560(&local_1a8,&local_130,&local_150,&local_180);
    if ((char)local_1a8 != -1) {
                    /* try { // try from 0051601e to 005160af has its CatchHandler @ 00517345 */
      FUN_00281130(&local_1a8);
    }
    uVar11 = 0xb;
    puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xb);
    if (puVar6 == (undefined8 *)0x0) goto LAB_00516fc6;
    *puVar6 = 0x697461746f6e6e61;
    *(undefined4 *)((long)puVar6 + 7) = 0x736e6f69;
    local_150 = 0xb;
    uStack_140 = 0xb;
    uStack_178 = (code *)0x0;
    uStack_170 = (long *)&DAT_00000008;
    uStack_168 = (code *)0x0;
    local_180 = (undefined8 *)CONCAT71(local_180._1_7_,4);
    local_148 = puVar6;
    FUN_00553560(&local_1a8,&local_130,&local_150,&local_180);
    if ((char)local_1a8 != -1) {
      FUN_00281130(&local_1a8);
    }
    puStack_110 = (undefined8 *)local_130;
    local_100 = local_120;
    local_118 = CONCAT71(local_118._1_7_,5);
    local_130 = 0;
    local_120 = 0;
    uVar11 = 4;
    puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(4);
    if (puVar6 == (undefined8 *)0x0) {
LAB_00516f7e:
                    /* try { // try from 00516f7e to 00516f8a has its CatchHandler @ 00517374 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar11);
    }
    *(undefined4 *)puVar6 = 0x65707974;
    local_150 = 4;
    uStack_140 = 4;
    local_148 = puVar6;
    pcVar7 = (char *)(*(code *)PTR_malloc_00713ae0)(0x1a);
    uVar11 = s_ontent_part_done_00171677._8_8_;
    if (pcVar7 == (char *)0x0) {
                    /* try { // try from 00517060 to 0051706e has its CatchHandler @ 00517280 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,0x1a);
    }
    *(ulong *)(pcVar7 + 10) =
         CONCAT26(s_ontent_part_done_00171677._6_2_,
                  CONCAT42(s_ontent_part_done_00171677._2_4_,s_ontent_part_done_00171677._0_2_));
    *(undefined8 *)(pcVar7 + 0x12) = uVar11;
    uVar5 = s_ontent_part_done_00171677._2_4_;
    uVar4 = s_response_c_0017166d._4_4_;
    uVar3 = CONCAT22(s_ontent_part_done_00171677._0_2_,s_response_c_0017166d._8_2_);
    *(undefined4 *)pcVar7 = s_response_c_0017166d._0_4_;
    *(undefined4 *)(pcVar7 + 4) = uVar4;
    *(undefined4 *)(pcVar7 + 8) = uVar3;
    *(undefined4 *)(pcVar7 + 0xc) = uVar5;
    local_180 = (undefined8 *)CONCAT71(local_180._1_7_,3);
    uStack_178 = (code *)0x1a;
    uStack_168 = (code *)0x1a;
                    /* try { // try from 00516168 to 0051617e has its CatchHandler @ 0051727b */
    uStack_170 = (long *)pcVar7;
    FUN_00553560(&local_1a8,&local_130,&local_150,&local_180);
    if ((char)local_1a8 != -1) {
                    /* try { // try from 00516185 to 0051618c has its CatchHandler @ 00517374 */
      FUN_00281130(&local_1a8);
    }
    uVar11 = 7;
    puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(7);
    if (puVar6 == (undefined8 *)0x0) goto LAB_00516f7e;
    *(undefined4 *)((long)puVar6 + 3) = 0x64695f6d;
    *(undefined4 *)puVar6 = 0x6d657469;
    local_150 = 7;
    uStack_140 = 7;
    local_148 = puVar6;
    if (lVar2 == 0) {
      pcVar7 = (char *)0x1;
    }
    else {
      pcVar7 = (char *)(*(code *)PTR_malloc_00713ae0)(lVar2);
      if (pcVar7 == (char *)0x0) {
                    /* try { // try from 0051711d to 00517129 has its CatchHandler @ 0051717a */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar2);
      }
      (*(code *)PTR_memcpy_00713ae8)(pcVar7,local_c8,lVar2);
    }
    local_180 = (undefined8 *)CONCAT71(local_180._1_7_,3);
                    /* try { // try from 0051650f to 00516525 has its CatchHandler @ 0051726a */
    uStack_178 = (code *)lVar2;
    uStack_170 = (long *)pcVar7;
    uStack_168 = (code *)lVar2;
    FUN_00553560(&local_1a8,&local_130,&local_150,&local_180);
    if ((char)local_1a8 != -1) {
                    /* try { // try from 0051652c to 00516533 has its CatchHandler @ 00517374 */
      FUN_00281130(&local_1a8);
    }
    uVar11 = 0xc;
    puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xc);
    if (puVar6 == (undefined8 *)0x0) goto LAB_00516f7e;
    *puVar6 = 0x695f74757074756f;
    *(undefined4 *)(puVar6 + 1) = 0x7865646e;
    local_150 = 0xc;
    uStack_140 = 0xc;
    local_180 = (undefined8 *)CONCAT71(local_180._1_7_,2);
    uStack_178 = (code *)0x0;
    uStack_170 = (long *)local_c0;
                    /* try { // try from 00516593 to 005165a9 has its CatchHandler @ 0051725d */
    local_148 = puVar6;
    FUN_00553560(&local_1a8,&local_130,&local_150,&local_180);
    if ((char)local_1a8 != -1) {
                    /* try { // try from 005165b0 to 005165b7 has its CatchHandler @ 00517374 */
      FUN_00281130(&local_1a8);
    }
    uVar11 = 0xd;
    puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xd);
    if (puVar6 == (undefined8 *)0x0) goto LAB_00516f7e;
    *(undefined8 *)((long)puVar6 + 5) = 0x7865646e695f746e;
    *puVar6 = 0x5f746e65746e6f63;
    local_150 = 0xd;
    uStack_140 = 0xd;
    local_180 = (undefined8 *)CONCAT71(local_180._1_7_,2);
    uStack_178 = (code *)0x0;
    uStack_170 = (long *)0x0;
                    /* try { // try from 00516606 to 0051661c has its CatchHandler @ 00517258 */
    local_148 = puVar6;
    FUN_00553560(&local_1a8,&local_130,&local_150,&local_180);
    if ((char)local_1a8 != -1) {
                    /* try { // try from 00516623 to 0051662a has its CatchHandler @ 00517374 */
      FUN_00281130(&local_1a8);
    }
    uVar11 = 4;
    puVar9 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
    if (puVar9 == (undefined4 *)0x0) goto LAB_00516f7e;
    *puVar9 = 0x74726170;
    local_150 = 4;
    uStack_140 = 4;
                    /* try { // try from 00516664 to 00516675 has its CatchHandler @ 00517256 */
    local_148 = (undefined8 *)puVar9;
    FUN_002cea30(&local_180,&local_118);
    if ((char)local_180 == -1) {
      local_1a8 = (long)uStack_178;
                    /* try { // try from 00516eed to 00516f0e has its CatchHandler @ 005173fc */
                    /* WARNING: Subroutine does not return */
      FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_1a8,&PTR_FUN_0070a488,
                   &PTR_s_src_multiprotocol_rs_0070be30);
    }
    uStack_198 = (undefined4)uStack_170;
    uStack_194 = uStack_170._4_4_;
    local_190 = (long)uStack_168;
    local_1a8 = (long)local_180;
    uStack_1a0 = (undefined4)uStack_178;
    uStack_19c = uStack_178._4_4_;
                    /* try { // try from 00516694 to 005166ad has its CatchHandler @ 00517249 */
    FUN_00553560(&local_180,&local_130,&local_150,&local_1a8);
    if ((char)local_180 != -1) {
                    /* try { // try from 005166b5 to 005166be has its CatchHandler @ 00517374 */
      FUN_00281130(&local_180);
    }
    local_148 = (undefined8 *)local_130;
    local_138 = local_120;
    local_150 = CONCAT71(local_150._1_7_,5);
    local_90 = 0;
    local_80 = 0;
    uVar11 = 4;
    puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(4);
    if (puVar6 == (undefined8 *)0x0) {
LAB_00516fea:
                    /* try { // try from 00516fea to 00516ff6 has its CatchHandler @ 0051730d */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar11);
    }
    *(undefined4 *)puVar6 = 0x65707974;
    local_130 = 4;
    local_120 = 4;
    puStack_128 = puVar6;
    pcVar7 = (char *)(*(code *)PTR_malloc_00713ae0)(0x19);
    uVar11 = s_output_item_done_0017146e._8_8_;
    if (pcVar7 == (char *)0x0) {
                    /* try { // try from 00517088 to 00517096 has its CatchHandler @ 0051723e */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,0x19);
    }
    *(ulong *)(pcVar7 + 9) =
         CONCAT17(s_output_item_done_0017146e[7],
                  CONCAT43(s_output_item_done_0017146e._3_4_,s_output_item_done_0017146e._0_3_));
    *(undefined8 *)(pcVar7 + 0x11) = uVar11;
    uVar5 = s_output_item_done_0017146e._3_4_;
    uVar4 = ram0x0017146d;
    uVar3 = s_response__00171465._4_4_;
    *(undefined4 *)pcVar7 = s_response__00171465._0_4_;
    *(undefined4 *)(pcVar7 + 4) = uVar3;
    *(undefined4 *)(pcVar7 + 8) = uVar4;
    *(undefined4 *)(pcVar7 + 0xc) = uVar5;
    local_180 = (undefined8 *)CONCAT71(local_180._1_7_,3);
    uStack_178 = (code *)0x19;
    uStack_168 = (code *)0x19;
                    /* try { // try from 00516778 to 00516791 has its CatchHandler @ 00517239 */
    uStack_170 = (long *)pcVar7;
    FUN_00553560(&local_1a8,&local_90,&local_130,&local_180);
    if ((char)local_1a8 != -1) {
                    /* try { // try from 00516798 to 0051679f has its CatchHandler @ 0051730d */
      FUN_00281130(&local_1a8);
    }
    uVar11 = 0xc;
    puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xc);
    if (puVar6 == (undefined8 *)0x0) goto LAB_00516fea;
    *puVar6 = 0x695f74757074756f;
    *(undefined4 *)(puVar6 + 1) = 0x7865646e;
    local_130 = 0xc;
    local_120 = 0xc;
    local_180 = (undefined8 *)CONCAT71(local_180._1_7_,2);
    uStack_178 = (code *)0x0;
    uStack_170 = (long *)local_c0;
                    /* try { // try from 00516806 to 0051681f has its CatchHandler @ 00517234 */
    puStack_128 = puVar6;
    FUN_00553560(&local_1a8,&local_90,&local_130,&local_180);
    if ((char)local_1a8 != -1) {
                    /* try { // try from 00516826 to 0051682d has its CatchHandler @ 0051730d */
      FUN_00281130(&local_1a8);
    }
    uVar11 = 4;
    local_40 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
    if (local_40 == (undefined4 *)0x0) goto LAB_00516fea;
    *local_40 = 0x6d657469;
    local_48 = 4;
    local_38 = 4;
    local_f0 = 0;
    local_e0 = 0;
    uVar11 = 2;
    puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(2);
    if (puVar6 == (undefined8 *)0x0) {
LAB_00516f90:
                    /* try { // try from 00516f90 to 00516f9c has its CatchHandler @ 0051736c */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar11);
    }
    *(undefined2 *)puVar6 = 0x6469;
    local_130 = 2;
    local_120 = 2;
    puStack_128 = puVar6;
    if (lVar2 == 0) {
      pcVar7 = (char *)0x1;
    }
    else {
      pcVar7 = (char *)(*(code *)PTR_malloc_00713ae0)(lVar2);
      if (pcVar7 == (char *)0x0) {
                    /* try { // try from 0051712c to 00517138 has its CatchHandler @ 0051716f */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar2);
      }
      (*(code *)PTR_memcpy_00713ae8)(pcVar7,local_c8,lVar2);
    }
    local_180 = (undefined8 *)CONCAT71(local_180._1_7_,3);
                    /* try { // try from 00516911 to 0051692a has its CatchHandler @ 0051722c */
    uStack_178 = (code *)lVar2;
    uStack_170 = (long *)pcVar7;
    uStack_168 = (code *)lVar2;
    FUN_00553560(&local_1a8,&local_f0,&local_130,&local_180);
    if ((char)local_1a8 != -1) {
                    /* try { // try from 00516931 to 00516938 has its CatchHandler @ 0051736c */
      FUN_00281130(&local_1a8);
    }
    uVar11 = 4;
    puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(4);
    if (puVar6 == (undefined8 *)0x0) goto LAB_00516f90;
    *(undefined4 *)puVar6 = 0x65707974;
    local_130 = 4;
    local_120 = 4;
    puStack_128 = puVar6;
    pcVar7 = (char *)(*(code *)PTR_malloc_00713ae0)(7);
    if (pcVar7 == (char *)0x0) {
                    /* try { // try from 0051709c to 005170aa has its CatchHandler @ 00517227 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,7);
    }
    builtin_strncpy(pcVar7,"message",7);
    local_180 = (undefined8 *)CONCAT71(local_180._1_7_,3);
    uStack_178 = (code *)0x7;
    uStack_168 = (code *)0x7;
                    /* try { // try from 005169b5 to 005169ce has its CatchHandler @ 0051721f */
    uStack_170 = (long *)pcVar7;
    FUN_00553560(&local_1a8,&local_f0,&local_130,&local_180);
    if ((char)local_1a8 != -1) {
                    /* try { // try from 005169d5 to 005169dc has its CatchHandler @ 0051736c */
      FUN_00281130(&local_1a8);
    }
    uVar11 = 4;
    puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(4);
    if (puVar6 == (undefined8 *)0x0) goto LAB_00516f90;
    *(undefined4 *)puVar6 = 0x656c6f72;
    local_130 = 4;
    local_120 = 4;
    puStack_128 = puVar6;
    pcVar7 = (char *)(*(code *)PTR_malloc_00713ae0)(9);
    if (pcVar7 == (char *)0x0) {
                    /* try { // try from 005170b0 to 005170be has its CatchHandler @ 0051721a */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,9);
    }
    builtin_strncpy(pcVar7,"assistant",9);
    local_180 = (undefined8 *)CONCAT71(local_180._1_7_,3);
    uStack_178 = (code *)0x9;
    uStack_168 = (code *)0x9;
                    /* try { // try from 00516a5d to 00516a76 has its CatchHandler @ 00517212 */
    uStack_170 = (long *)pcVar7;
    FUN_00553560(&local_1a8,&local_f0,&local_130,&local_180);
    if ((char)local_1a8 != -1) {
                    /* try { // try from 00516a7d to 00516a84 has its CatchHandler @ 0051736c */
      FUN_00281130(&local_1a8);
    }
    uVar11 = 6;
    puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(6);
    if (puVar6 == (undefined8 *)0x0) goto LAB_00516f90;
    *(undefined2 *)((long)puVar6 + 4) = 0x7375;
    *(undefined4 *)puVar6 = 0x74617473;
    local_130 = 6;
    local_120 = 6;
    puStack_128 = puVar6;
    pcVar7 = (char *)(*(code *)PTR_malloc_00713ae0)(9);
    if (pcVar7 == (char *)0x0) {
                    /* try { // try from 005170c1 to 005170cf has its CatchHandler @ 0051720d */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,9);
    }
    builtin_strncpy(pcVar7,"completed",9);
    local_180 = (undefined8 *)CONCAT71(local_180._1_7_,3);
    uStack_178 = (code *)0x9;
    uStack_168 = (code *)0x9;
                    /* try { // try from 00516b0b to 00516b24 has its CatchHandler @ 00517205 */
    uStack_170 = (long *)pcVar7;
    FUN_00553560(&local_1a8,&local_f0,&local_130,&local_180);
    if ((char)local_1a8 != -1) {
                    /* try { // try from 00516b2b to 00516b32 has its CatchHandler @ 0051736c */
      FUN_00281130(&local_1a8);
    }
    uVar11 = 7;
    puVar9 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(7);
    if (puVar9 == (undefined4 *)0x0) goto LAB_00516f90;
    *(undefined4 *)((long)puVar9 + 3) = 0x746e6574;
    *puVar9 = 0x746e6f63;
    local_130 = 7;
    local_120 = 7;
    puStack_128 = (undefined8 *)puVar9;
    puVar9 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(0x20);
    if (puVar9 == (undefined4 *)0x0) {
                    /* try { // try from 00516ed0 to 00516ede has its CatchHandler @ 00517421 */
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(8,0x20);
    }
                    /* try { // try from 00516b8d to 00516ba1 has its CatchHandler @ 005171fd */
    FUN_002cea30(&local_180,&local_118);
    if ((char)local_180 == -1) {
      local_1a8 = (long)uStack_178;
                    /* try { // try from 00516f1d to 00516f3e has its CatchHandler @ 005173e1 */
                    /* WARNING: Subroutine does not return */
      FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_1a8,&PTR_FUN_0070a488,
                   &PTR_s_src_multiprotocol_rs_0070be48);
    }
    puVar9[4] = (undefined4)uStack_170;
    puVar9[5] = uStack_170._4_4_;
    puVar9[6] = (undefined4)uStack_168;
    puVar9[7] = uStack_168._4_4_;
    *puVar9 = (undefined4)local_180;
    puVar9[1] = local_180._4_4_;
    puVar9[2] = (undefined4)uStack_178;
    puVar9[3] = uStack_178._4_4_;
    uStack_178 = (code *)0x1;
    uStack_168 = (code *)0x1;
    local_180 = (undefined8 *)CONCAT71(local_180._1_7_,4);
                    /* try { // try from 00516bdd to 00516bf6 has its CatchHandler @ 005171f5 */
    uStack_170 = (long *)puVar9;
    FUN_00553560(&local_1a8,&local_f0,&local_130,&local_180);
    if ((char)local_1a8 != -1) {
                    /* try { // try from 00516bfd to 00516c04 has its CatchHandler @ 0051736c */
      FUN_00281130(&local_1a8);
    }
    uStack_178 = (code *)local_f0;
    uStack_168 = (code *)local_e0;
    local_180 = (undefined8 *)CONCAT71(local_180._1_7_,5);
                    /* try { // try from 00516c24 to 00516c43 has its CatchHandler @ 005171f0 */
    FUN_00553560(&local_1a8,&local_90,&local_48,&local_180);
    if ((char)local_1a8 != -1) {
                    /* try { // try from 00516c4a to 00516c51 has its CatchHandler @ 0051730d */
      FUN_00281130(&local_1a8);
    }
    uStack_1a0 = (undefined4)local_90;
    uStack_19c = local_90._4_4_;
    uStack_198 = uStack_88;
    uStack_194 = uStack_84;
    local_190 = local_80;
    local_1a8 = CONCAT71(local_1a8._1_7_,5);
    local_180 = &local_b8;
    uStack_178 = FUN_006883f0;
    uStack_168 = FUN_006883f0;
    local_158 = FUN_006883f0;
                    /* try { // try from 00516c9d to 00516cb5 has its CatchHandler @ 005171e8 */
    uStack_170 = &local_150;
    local_160 = (undefined1 *)&local_1a8;
    FUN_00651c70(&local_60,&DAT_00168169,&local_180);
    uVar12 = local_50;
    if (local_50 == local_60) {
      if (local_50 == 0) {
        ppuVar16 = &PTR_LAB_0070e640;
        local_58 = (ulong *)0x1;
        puVar15 = (ulong *)0x0;
        local_50 = 0;
        lVar13 = local_f8[2];
        uVar12 = local_50;
        puVar14 = local_58;
        if (lVar13 != *local_f8) goto LAB_00516e33;
      }
      else {
        puVar14 = local_58;
        if (((ulong)local_58 & 1) == 0) {
          puVar15 = (ulong *)((ulong)local_58 | 1);
          ppuVar16 = &PTR_LAB_0070ed68;
          lVar13 = local_f8[2];
          if (lVar13 != *local_f8) goto LAB_00516e33;
        }
        else {
          ppuVar16 = &PTR_LAB_0070ed90;
          lVar13 = local_f8[2];
          puVar15 = local_58;
          if (lVar13 != *local_f8) goto LAB_00516e33;
        }
      }
    }
    else {
      puVar15 = (ulong *)(*(code *)PTR_malloc_00713ae0)(0x18);
      if (puVar15 == (ulong *)0x0) {
                    /* try { // try from 00516f58 to 00516f66 has its CatchHandler @ 00517391 */
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(8,0x18);
      }
      *puVar15 = (ulong)local_58;
      puVar15[1] = local_60;
      puVar15[2] = 1;
      ppuVar16 = &PTR_LAB_0070e730;
      lVar13 = local_f8[2];
      puVar14 = local_58;
      if (lVar13 != *local_f8) goto LAB_00516e33;
    }
                    /* try { // try from 00516e26 to 00516e32 has its CatchHandler @ 0051713b */
    FUN_00652a00();
    local_50 = uVar12;
    local_58 = puVar14;
LAB_00516e33:
    lVar2 = local_f8[1];
    lVar10 = lVar13 * 0x20;
    *(undefined ***)(lVar2 + lVar10) = ppuVar16;
    *(ulong **)(lVar2 + 8 + lVar10) = local_58;
    *(ulong *)(lVar2 + 0x10 + lVar10) = local_50;
    *(ulong **)(lVar2 + 0x18 + lVar10) = puVar15;
    local_f8[2] = lVar13 + 1;
    *(char **)(local_d0 + 0x1e0) = local_c0 + 1;
    *(undefined1 *)(local_d0 + 0x1f9) = 0;
                    /* try { // try from 00516e79 to 00516e80 has its CatchHandler @ 005171e0 */
    FUN_00281130(&local_1a8);
                    /* try { // try from 00516e81 to 00516e8a has its CatchHandler @ 005171d8 */
    FUN_00281130(&local_150);
                    /* try { // try from 00516e8b to 00516e97 has its CatchHandler @ 005171d0 */
    FUN_00281130(&local_118);
                    /* try { // try from 00516e98 to 00516ea4 has its CatchHandler @ 005171c8 */
    FUN_00281130(&local_b8);
    if (local_98 == 0) {
      return;
    }
    (*(code *)PTR_free_00713af8)(local_d8);
    return;
  }
  local_118 = 0;
  local_108 = 0;
  uVar11 = 4;
  puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(4);
  if (puVar6 == (undefined8 *)0x0) {
LAB_00516fa2:
                    /* try { // try from 00516fa2 to 00516fae has its CatchHandler @ 00517357 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,uVar11);
  }
  *(undefined4 *)puVar6 = 0x65707974;
  local_150 = 4;
  uStack_140 = 4;
  local_148 = puVar6;
  uStack_170 = (long *)(*(code *)PTR_malloc_00713ae0)(0x24);
  uVar11 = s_ng_summary_part_done_00171640._8_8_;
  if (uStack_170 == (long *)0x0) {
                    /* try { // try from 00516ffc to 0051700a has its CatchHandler @ 005172ff */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x24);
  }
  *(undefined8 *)((long)uStack_170 + 0x10) = s_ng_summary_part_done_00171640._0_8_;
  *(undefined8 *)((long)uStack_170 + 0x18) = uVar11;
  uVar5 = s_response_reasoni_00171630._12_4_;
  uVar4 = s_response_reasoni_00171630._8_4_;
  uVar3 = s_response_reasoni_00171630._4_4_;
  *(undefined4 *)uStack_170 = s_response_reasoni_00171630._0_4_;
  *(undefined4 *)((long)uStack_170 + 4) = uVar3;
  *(undefined4 *)((long)uStack_170 + 8) = uVar4;
  *(undefined4 *)((long)uStack_170 + 0xc) = uVar5;
  *(char *)((long)uStack_170 + 0x20) = 'd';
  *(char *)((long)uStack_170 + 0x21) = 'o';
  *(char *)((long)uStack_170 + 0x22) = 'n';
  *(char *)((long)uStack_170 + 0x23) = 'e';
  local_180 = (undefined8 *)CONCAT71(local_180._1_7_,3);
  uStack_178 = (code *)0x24;
  uStack_168 = (code *)0x24;
                    /* try { // try from 005156d9 to 005156f2 has its CatchHandler @ 005172ec */
  FUN_00553560(&local_1a8,&local_118,&local_150,&local_180);
  if ((char)local_1a8 != -1) {
                    /* try { // try from 005156f9 to 00515700 has its CatchHandler @ 00517357 */
    FUN_00281130(&local_1a8);
  }
  uVar11 = 7;
  puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(7);
  if (puVar6 == (undefined8 *)0x0) goto LAB_00516fa2;
  *(undefined4 *)((long)puVar6 + 3) = 0x64695f6d;
  *(undefined4 *)puVar6 = 0x6d657469;
  local_150 = 7;
  uStack_140 = 7;
  uVar1 = *(undefined8 *)(param_1 + 0x80);
  lVar13 = *(long *)(param_1 + 0x88);
  local_148 = puVar6;
  if (lVar13 == 0) {
    pcVar7 = (char *)0x1;
  }
  else {
    pcVar7 = (char *)(*(code *)PTR_malloc_00713ae0)(lVar13);
    if (pcVar7 == (char *)0x0) {
                    /* try { // try from 005170d2 to 005170de has its CatchHandler @ 005171b7 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar13);
    }
    (*(code *)PTR_memcpy_00713ae8)(pcVar7,uVar1,lVar13);
  }
  local_180 = (undefined8 *)CONCAT71(local_180._1_7_,3);
                    /* try { // try from 0051592c to 00515945 has its CatchHandler @ 005172e5 */
  uStack_178 = (code *)lVar13;
  uStack_170 = (long *)pcVar7;
  uStack_168 = (code *)lVar13;
  FUN_00553560(&local_1a8,&local_118,&local_150,&local_180);
  lVar2 = local_d0;
  if ((char)local_1a8 != -1) {
                    /* try { // try from 00515954 to 0051595b has its CatchHandler @ 00517357 */
    FUN_00281130(&local_1a8);
  }
  uVar11 = 0xc;
  puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xc);
  if (puVar6 == (undefined8 *)0x0) goto LAB_00516fa2;
  *puVar6 = 0x695f74757074756f;
  *(undefined4 *)(puVar6 + 1) = 0x7865646e;
  local_150 = 0xc;
  uStack_140 = 0xc;
  pcVar7 = *(char **)(lVar2 + 0x1e0);
  local_180 = (undefined8 *)CONCAT71(local_180._1_7_,2);
  uStack_178 = (code *)0x0;
                    /* try { // try from 005159ba to 005159d3 has its CatchHandler @ 005172de */
  uStack_170 = (long *)pcVar7;
  local_148 = puVar6;
  FUN_00553560(&local_1a8,&local_118,&local_150,&local_180);
  if ((char)local_1a8 != -1) {
                    /* try { // try from 005159da to 005159e1 has its CatchHandler @ 00517357 */
    FUN_00281130(&local_1a8);
  }
  uVar11 = 0xd;
  puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xd);
  if (puVar6 == (undefined8 *)0x0) goto LAB_00516fa2;
  *(undefined8 *)((long)puVar6 + 5) = 0x7865646e695f7972;
  *puVar6 = 0x5f7972616d6d7573;
  local_150 = 0xd;
  uStack_140 = 0xd;
  local_180 = (undefined8 *)CONCAT71(local_180._1_7_,2);
  uStack_178 = (code *)0x0;
  uStack_170 = (long *)0x0;
                    /* try { // try from 00515a3a to 00515a53 has its CatchHandler @ 005172d7 */
  local_148 = puVar6;
  FUN_00553560(&local_1a8,&local_118,&local_150,&local_180);
  if ((char)local_1a8 != -1) {
                    /* try { // try from 00515a5a to 00515a61 has its CatchHandler @ 00517357 */
    FUN_00281130(&local_1a8);
  }
  local_148 = (undefined8 *)local_118;
  local_138 = local_108;
  local_150 = CONCAT71(local_150._1_7_,5);
  local_f0 = 0;
  local_e0 = 0;
  uVar11 = 4;
  puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(4);
  if (puVar6 == (undefined8 *)0x0) {
LAB_00516fb4:
                    /* try { // try from 00516fb4 to 00516fc0 has its CatchHandler @ 00517330 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,uVar11);
  }
  *(undefined4 *)puVar6 = 0x65707974;
  local_118 = 4;
  local_108 = 4;
  puStack_110 = puVar6;
  pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(0x19);
  uVar11 = s_output_item_done_0017146e._8_8_;
  if (pcVar8 == (char *)0x0) {
                    /* try { // try from 00517024 to 00517032 has its CatchHandler @ 005172c4 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x19);
  }
  *(ulong *)(pcVar8 + 9) =
       CONCAT17(s_output_item_done_0017146e[7],
                CONCAT43(s_output_item_done_0017146e._3_4_,s_output_item_done_0017146e._0_3_));
  *(undefined8 *)(pcVar8 + 0x11) = uVar11;
  uVar5 = s_output_item_done_0017146e._3_4_;
  uVar4 = ram0x0017146d;
  uVar3 = s_response__00171465._4_4_;
  *(undefined4 *)pcVar8 = s_response__00171465._0_4_;
  *(undefined4 *)(pcVar8 + 4) = uVar3;
  *(undefined4 *)(pcVar8 + 8) = uVar4;
  *(undefined4 *)(pcVar8 + 0xc) = uVar5;
  local_180 = (undefined8 *)CONCAT71(local_180._1_7_,3);
  uStack_178 = (code *)0x19;
  uStack_168 = (code *)0x19;
                    /* try { // try from 00515b21 to 00515b3d has its CatchHandler @ 005172bd */
  uStack_170 = (long *)pcVar8;
  FUN_00553560(&local_1a8,&local_f0,&local_118,&local_180);
  if ((char)local_1a8 != -1) {
                    /* try { // try from 00515b44 to 00515b4b has its CatchHandler @ 00517330 */
    FUN_00281130(&local_1a8);
  }
  uVar11 = 0xc;
  puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xc);
  if (puVar6 == (undefined8 *)0x0) goto LAB_00516fb4;
  *puVar6 = 0x695f74757074756f;
  *(undefined4 *)(puVar6 + 1) = 0x7865646e;
  local_118 = 0xc;
  local_108 = 0xc;
  local_180 = (undefined8 *)CONCAT71(local_180._1_7_,2);
  uStack_178 = (code *)0x0;
                    /* try { // try from 00515ba3 to 00515bbf has its CatchHandler @ 005172a7 */
  uStack_170 = (long *)pcVar7;
  puStack_110 = puVar6;
  FUN_00553560(&local_1a8,&local_f0,&local_118,&local_180);
  if ((char)local_1a8 != -1) {
                    /* try { // try from 00515bc6 to 00515bcd has its CatchHandler @ 00517330 */
    FUN_00281130(&local_1a8);
  }
  uVar11 = 4;
  puStack_128 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(4);
  if (puStack_128 == (undefined8 *)0x0) goto LAB_00516fb4;
  *(undefined4 *)puStack_128 = 0x6d657469;
  local_130 = 4;
  local_120 = 4;
  local_b8 = 0;
  local_a8 = 0;
  uVar11 = 2;
  puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(2);
  if (puVar6 == (undefined8 *)0x0) {
LAB_00516fd8:
                    /* try { // try from 00516fd8 to 00516fe4 has its CatchHandler @ 00517315 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,uVar11);
  }
  *(undefined2 *)puVar6 = 0x6469;
  local_118 = 2;
  local_108 = 2;
  puStack_110 = puVar6;
  if (lVar13 == 0) {
    pcVar8 = (char *)0x1;
  }
  else {
    pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(lVar13);
    if (pcVar8 == (char *)0x0) {
                    /* try { // try from 0051710e to 0051711a has its CatchHandler @ 0051717f */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar13);
    }
    (*(code *)PTR_memcpy_00713ae8)(pcVar8,uVar1,lVar13);
  }
  local_180 = (undefined8 *)CONCAT71(local_180._1_7_,3);
                    /* try { // try from 0051621e to 0051623a has its CatchHandler @ 0051729b */
  uStack_178 = (code *)lVar13;
  uStack_170 = (long *)pcVar8;
  uStack_168 = (code *)lVar13;
  FUN_00553560(&local_1a8,&local_b8,&local_118,&local_180);
  if ((char)local_1a8 != -1) {
                    /* try { // try from 00516241 to 00516248 has its CatchHandler @ 00517315 */
    FUN_00281130(&local_1a8);
  }
  uVar11 = 4;
  puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(4);
  if (puVar6 == (undefined8 *)0x0) goto LAB_00516fd8;
  *(undefined4 *)puVar6 = 0x65707974;
  local_118 = 4;
  local_108 = 4;
  puStack_110 = puVar6;
  pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(9);
  if (pcVar8 == (char *)0x0) {
                    /* try { // try from 0051704c to 0051705a has its CatchHandler @ 0051728d */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,9);
  }
  builtin_strncpy(pcVar8,"reasoning",9);
  local_180 = (undefined8 *)CONCAT71(local_180._1_7_,3);
  uStack_178 = (code *)0x9;
  uStack_168 = (code *)0x9;
                    /* try { // try from 005162cd to 005162e9 has its CatchHandler @ 00517288 */
  uStack_170 = (long *)pcVar8;
  FUN_00553560(&local_1a8,&local_b8,&local_118,&local_180);
  if ((char)local_1a8 != -1) {
                    /* try { // try from 005162f0 to 005162f7 has its CatchHandler @ 00517315 */
    FUN_00281130(&local_1a8);
  }
  uVar11 = 6;
  puVar9 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(6);
  if (puVar9 == (undefined4 *)0x0) goto LAB_00516fd8;
  *(undefined2 *)(puVar9 + 1) = 0x7375;
  *puVar9 = 0x74617473;
  local_118 = 6;
  local_108 = 6;
  puStack_110 = (undefined8 *)puVar9;
  puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(9);
  if (puVar6 == (undefined8 *)0x0) {
                    /* try { // try from 00517074 to 00517082 has its CatchHandler @ 00517279 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,9);
  }
  *puVar6 = 0x6574656c706d6f63;
  *(undefined1 *)(puVar6 + 1) = 100;
  local_180 = (undefined8 *)CONCAT71(local_180._1_7_,3);
  uStack_178 = (code *)0x9;
  uStack_168 = (code *)0x9;
                    /* try { // try from 00516382 to 0051639e has its CatchHandler @ 00517274 */
  uStack_170 = puVar6;
  FUN_00553560(&local_1a8,&local_b8,&local_118,&local_180);
  if ((char)local_1a8 != -1) {
                    /* try { // try from 005163a5 to 005163ac has its CatchHandler @ 00517315 */
    FUN_00281130(&local_1a8);
  }
  uStack_178 = (code *)local_b8;
  uStack_168 = (code *)local_a8;
  local_180 = (undefined8 *)CONCAT71(local_180._1_7_,5);
                    /* try { // try from 005163cc to 005163e8 has its CatchHandler @ 0051726f */
  FUN_00553560(&local_1a8,&local_f0,&local_130,&local_180);
  if ((char)local_1a8 != -1) {
                    /* try { // try from 005163ef to 005163f6 has its CatchHandler @ 00517330 */
    FUN_00281130(&local_1a8);
  }
  uStack_1a0 = (undefined4)local_f0;
  uStack_19c = local_f0._4_4_;
  uStack_198 = uStack_e8;
  uStack_194 = uStack_e4;
  local_190 = local_e0;
  local_1a8 = CONCAT71(local_1a8._1_7_,5);
  local_180 = &local_150;
  uStack_178 = FUN_006883f0;
  uStack_168 = FUN_006883f0;
                    /* try { // try from 00516435 to 0051644d has its CatchHandler @ 00517262 */
  uStack_170 = &local_1a8;
  FUN_00651c70(&local_78,&DAT_00163fc5,&local_180);
  uVar12 = local_68;
  if (local_68 == local_78) {
    if (local_68 == 0) {
      ppuVar16 = &PTR_LAB_0070e640;
      local_70 = (ulong *)0x1;
      local_68 = 0;
      puVar15 = (ulong *)0x0;
      lVar13 = local_f8[2];
      uVar12 = local_68;
      puVar14 = local_70;
      if (lVar13 != *local_f8) goto LAB_00516dbe;
    }
    else {
      puVar14 = local_70;
      if (((ulong)local_70 & 1) == 0) {
        puVar15 = (ulong *)((ulong)local_70 | 1);
        ppuVar16 = &PTR_LAB_0070ed68;
        lVar13 = local_f8[2];
        if (lVar13 != *local_f8) goto LAB_00516dbe;
      }
      else {
        ppuVar16 = &PTR_LAB_0070ed90;
        lVar13 = local_f8[2];
        puVar15 = local_70;
        if (lVar13 != *local_f8) goto LAB_00516dbe;
      }
    }
  }
  else {
    puVar15 = (ulong *)(*(code *)PTR_malloc_00713ae0)(0x18);
    if (puVar15 == (ulong *)0x0) {
                    /* try { // try from 00516f44 to 00516f52 has its CatchHandler @ 005173b4 */
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(8,0x18);
    }
    *puVar15 = (ulong)local_70;
    puVar15[1] = local_78;
    puVar15[2] = 1;
    ppuVar16 = &PTR_LAB_0070e730;
    lVar13 = local_f8[2];
    puVar14 = local_70;
    if (lVar13 != *local_f8) goto LAB_00516dbe;
  }
                    /* try { // try from 00516db1 to 00516dbd has its CatchHandler @ 00517155 */
  FUN_00652a00();
  local_68 = uVar12;
  local_70 = puVar14;
LAB_00516dbe:
  lVar2 = local_f8[1];
  lVar10 = lVar13 * 0x20;
  *(undefined ***)(lVar2 + lVar10) = ppuVar16;
  *(ulong **)(lVar2 + 8 + lVar10) = local_70;
  *(ulong *)(lVar2 + 0x10 + lVar10) = local_68;
  *(ulong **)(lVar2 + 0x18 + lVar10) = puVar15;
  local_f8[2] = lVar13 + 1;
  *(char **)(local_d0 + 0x1e0) = pcVar7 + 1;
  *(undefined1 *)(local_d0 + 0x1f9) = 0;
                    /* try { // try from 00516dfc to 00516e03 has its CatchHandler @ 0051724e */
  FUN_00281130(&local_1a8);
  FUN_00281130(&local_150);
  return;
}

