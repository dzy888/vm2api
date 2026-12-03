// FUN_005d9f00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005d9f00(undefined8 *param_1,char *param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined7 uVar2;
  ushort uVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  char *pcVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 uVar13;
  ulong uVar14;
  ulong uVar15;
  long extraout_RDX;
  long extraout_RDX_00;
  undefined8 uVar16;
  long extraout_RDX_01;
  long lVar17;
  long lVar18;
  char *pcVar19;
  long lVar20;
  long *plVar21;
  char *pcVar22;
  ulong uVar23;
  char *pcVar24;
  bool bVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  long local_270;
  char *local_258;
  char *pcStack_250;
  char *local_248;
  char *pcStack_240;
  undefined8 local_238;
  undefined1 auStack_230 [16];
  undefined8 uStack_220;
  undefined1 local_218 [16];
  undefined8 local_208;
  undefined1 auStack_200 [16];
  undefined8 uStack_1f0;
  undefined1 local_1e8 [16];
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 *local_1c8;
  char *local_1c0;
  long *local_1b8;
  long local_1b0;
  char local_1a8;
  undefined7 uStack_1a7;
  char cStack_1a0;
  undefined7 uStack_19f;
  undefined1 uStack_198;
  undefined7 uStack_197;
  char *pcStack_190;
  undefined8 local_188;
  long lStack_180;
  char *pcStack_178;
  undefined8 local_170;
  char local_168;
  undefined7 uStack_167;
  char cStack_160;
  undefined7 uStack_15f;
  undefined1 uStack_158;
  undefined7 uStack_157;
  char *pcStack_150;
  char *local_148;
  long *local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  char *pcStack_120;
  undefined1 local_118;
  long local_108;
  char *pcStack_100;
  undefined8 local_f8;
  ulong local_f0;
  undefined7 local_e8;
  char cStack_e1;
  undefined7 uStack_e0;
  undefined1 uStack_d9;
  undefined7 uStack_d8;
  undefined1 uStack_d1;
  undefined7 uStack_d0;
  long local_c8;
  undefined4 local_bc;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8 [2];
  char *local_98;
  undefined1 local_90 [24];
  undefined1 local_78 [24];
  char *local_60;
  char *pcStack_58;
  undefined8 local_50;
  char *local_48;
  char *pcStack_40;
  undefined8 local_38;
  
  if (*param_2 != '\x05') {
    puVar5 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x2a);
    uVar16 = _UNK_0016f51e;
    if (puVar5 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,0x2a);
    }
    *(ulong *)((long)puVar5 + 0x1a) = CONCAT26(_UNK_0016f51c,_DAT_0016f516);
    *(undefined8 *)((long)puVar5 + 0x22) = uVar16;
    uVar16 = CONCAT62(_DAT_0016f516,_UNK_0016f514);
    puVar5[2] = _DAT_0016f50c;
    puVar5[3] = uVar16;
    uVar16 = _UNK_0016f504;
    *puVar5 = _DAT_0016f4fc;
    puVar5[1] = uVar16;
    param_1[1] = 0x2a;
    param_1[2] = puVar5;
    param_1[3] = 0x2a;
    *param_1 = 0xfffffffffffffffe;
    return;
  }
  lVar12 = *(long *)(param_2 + 8);
  plVar21 = (long *)&DAT_00174ced;
  lVar6 = 9;
  local_1c8 = param_1;
  if (lVar12 == 0) goto LAB_005dae65;
  local_270 = *(long *)(param_2 + 0x10);
  lVar6 = lVar12;
  local_1c0 = (char *)param_4;
  local_1b8 = (long *)param_2;
  local_1b0 = local_270;
  local_b0 = param_3;
LAB_005d9f79:
  local_f0 = (ulong)*(ushort *)(lVar6 + 0x272);
  lVar18 = (ulong)((uint)*(ushort *)(lVar6 + 0x272) * 8) * 3;
  uVar23 = 0xffffffffffffffff;
  lVar20 = lVar6 + 0x168;
  do {
    if (lVar18 == 0) {
      uVar23 = local_f0;
      goto LAB_005da018;
    }
    uVar14 = *(ulong *)(lVar20 + 0x10);
    lVar17 = uVar14 - 4;
    if (3 < uVar14) {
      uVar14 = 4;
    }
    iVar4 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b48,*(undefined8 *)(lVar20 + 8),uVar14);
    lVar17 = -lVar17;
    if (iVar4 != 0) {
      lVar17 = (long)iVar4;
    }
    uVar23 = uVar23 + 1;
    lVar18 = lVar18 + -0x18;
    lVar20 = lVar20 + 0x18;
  } while ((char)((0 < lVar17) - (lVar17 < 0)) == '\x01');
  if (0 < lVar17 != lVar17 < 0) {
LAB_005da018:
    if (local_1b0 != 0) goto code_r0x005da02f;
    goto LAB_005da120;
  }
  if (*(char *)(lVar6 + uVar23 * 0x20) != '\x03') goto LAB_005da120;
  lVar6 = lVar6 + uVar23 * 0x20;
  plVar21 = *(long **)(lVar6 + 0x10);
  local_c8 = *(long *)(lVar6 + 0x18);
  switch(local_c8) {
  case 7:
    lVar6 = 7;
    if (*(int *)((long)plVar21 + 3) != 0x65676173 || (int)*plVar21 != 0x7373656d) goto LAB_005dae65;
    lVar12 = FUN_0022fbb0(lVar12,local_270,&DAT_00158a00,4);
    lVar6 = 7;
LAB_005daae6:
    if (lVar12 == 0) goto LAB_005dae65;
    goto LAB_005daaef;
  case 8:
    lVar6 = 8;
    if (*plVar21 == 0x6c6c61635f70636d) goto LAB_005da6c0;
    goto LAB_005dae65;
  case 9:
    lVar6 = 9;
    if ((char)plVar21[1] == 'g' && *plVar21 == 0x6e696e6f73616572) {
      local_168 = '\0';
      uStack_167 = 0;
      cStack_160 = 8;
      uStack_15f = 0;
      uStack_158 = 0;
      uStack_157 = 0;
      pcVar9 = (char *)FUN_0022fbb0(lVar12,local_270,"encrypted_content",0x11);
      if (((pcVar9 != (char *)0x0) && (*pcVar9 == '\x03')) &&
         (pcVar24 = *(char **)(pcVar9 + 0x18), pcVar24 != (char *)0x0)) {
        uVar16 = *(undefined8 *)(pcVar9 + 0x10);
        FUN_004f3fa0(&local_258,pcVar24,1,1);
        if ((int)local_258 == 1) {
          pcVar9 = local_248;
          pcVar24 = pcStack_250;
          goto LAB_005dc818;
        }
        (*(code *)PTR_memcpy_00713ae8)(local_248,uVar16,pcVar24);
        local_258 = pcStack_250;
        pcStack_250 = local_248;
                    /* try { // try from 005da306 to 005da317 has its CatchHandler @ 005dce44 */
        local_248 = pcVar24;
        FUN_005024a0(&local_168,&local_258);
      }
      puVar5 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(9);
      if (puVar5 == (undefined8 *)0x0) {
        pcVar9 = (char *)0x9;
        pcVar24 = (char *)0x1;
LAB_005dc818:
                    /* try { // try from 005dc818 to 005dc822 has its CatchHandler @ 005dce44 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(pcVar24,pcVar9);
      }
      *puVar5 = 0x6e61747369737361;
      *(undefined1 *)(puVar5 + 1) = 0x74;
      local_1c8[0x11] = CONCAT71(uStack_157,uStack_158);
      local_1c8[0xf] = CONCAT71(uStack_167,local_168);
      local_1c8[0x10] = CONCAT71(uStack_15f,cStack_160);
      local_1c8[5] = 0;
      local_1c8[3] = 0;
      local_1c8[4] = 1;
      local_1c8[8] = 0;
      local_1c8[6] = 0;
      local_1c8[7] = 8;
      local_1c8[9] = 0;
      local_1c8[10] = 8;
      local_1c8[0xb] = 0;
      local_1c8[0xc] = 0;
      local_1c8[0xd] = 8;
      local_1c8[0xe] = 0;
      *local_1c8 = 9;
      local_1c8[1] = puVar5;
      local_1c8[2] = 9;
LAB_005daa3c:
      local_1d0 = 0;
      local_1d8 = 8;
      local_1e8 = ZEXT816(0);
      uStack_1f0 = 8;
      auStack_200 = ZEXT816(0);
      local_208 = 8;
      local_218 = ZEXT816(0);
      uStack_220 = 8;
      auStack_230 = ZEXT816(0);
      local_238 = 1;
      pcStack_240 = (char *)0x0;
      local_248 = (char *)0x0;
      pcStack_250 = (char *)0x1;
      local_258 = (char *)0x0;
      FUN_00249c50(local_1e8 + 8);
      return;
    }
    goto LAB_005dae65;
  case 10:
    if ((short)plVar21[1] == 0x6c6c && *plVar21 == 0x61635f6c6c656873) {
      pcVar9 = (char *)FUN_0022fbb0(lVar12,local_270,"action",6);
      if ((pcVar9 == (char *)0x0) || (*pcVar9 != '\x05')) {
        cStack_160 = '\0';
        uStack_15f = 0;
        pcStack_150 = (char *)0x0;
        local_168 = '\x05';
      }
      else {
        FUN_0062b950(&local_168,pcVar9);
      }
      puVar5 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(9);
      if (puVar5 == (undefined8 *)0x0) {
                    /* try { // try from 005dc8eb to 005dc8f9 has its CatchHandler @ 005dcccd */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,9);
      }
      *puVar5 = 0x6e61747369737361;
      *(undefined1 *)(puVar5 + 1) = 0x74;
                    /* try { // try from 005db667 to 005db670 has its CatchHandler @ 005dccbf */
      puVar10 = (undefined8 *)FUN_006247a0(0x60);
                    /* try { // try from 005db671 to 005db688 has its CatchHandler @ 005dccb1 */
      FUN_00452600(&local_188,lVar12,local_270);
      puVar8 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(5);
      if (puVar8 == (undefined4 *)0x0) {
                    /* try { // try from 005dc8ff to 005dc90d has its CatchHandler @ 005dcc93 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,5);
      }
      *(undefined1 *)(puVar8 + 1) = 0x6c;
      *puVar8 = 0x6c656873;
      local_1a8 = '\x05';
      uStack_1a7 = 0;
      cStack_1a0 = (char)puVar8;
      uStack_19f = (undefined7)((ulong)puVar8 >> 8);
      uStack_198 = 5;
      uStack_197 = 0;
                    /* try { // try from 005db6c7 to 005db6e8 has its CatchHandler @ 005dcc91 */
      FUN_004931d0(&local_258,&local_188,&local_1a8,&local_168);
      goto LAB_005dc2c1;
    }
    lVar6 = 10;
    if ((short)plVar21[1] == 0x6e6f && *plVar21 == 0x69746361706d6f63) {
      FUN_005de280(&local_258,lVar12,local_270);
      pcVar9 = local_258;
      if (local_258 == (char *)0xffffffffffffffff) {
        pcVar9 = (char *)0x0;
      }
      if (local_258 == (char *)0xffffffffffffffff) {
        pcVar19 = (char *)0x0;
        pcVar24 = (char *)0x1;
      }
      else {
        pcVar19 = local_248;
        pcVar24 = pcStack_250;
      }
      local_168 = '\0';
      uStack_167 = 0;
      cStack_160 = 8;
      uStack_15f = 0;
      uStack_158 = 0;
      uStack_157 = 0;
      pcVar7 = (char *)FUN_0022fbb0(lVar12,local_270,"encrypted_content",0x11);
      if (((pcVar7 != (char *)0x0) && (*pcVar7 == '\x03')) &&
         (pcVar22 = *(char **)(pcVar7 + 0x18), pcVar22 != (char *)0x0)) {
        local_1b0 = *(long *)(pcVar7 + 0x10);
        FUN_004f3fa0(&local_258,pcVar22,1,1);
        if ((int)local_258 == 1) {
          pcVar7 = pcStack_250;
          pcVar22 = local_248;
          goto LAB_005dc86b;
        }
        (*(code *)PTR_memcpy_00713ae8)(local_248,local_1b0,pcVar22);
        local_258 = pcStack_250;
        pcStack_250 = local_248;
                    /* try { // try from 005da8ff to 005da910 has its CatchHandler @ 005dcdea */
        local_248 = pcVar22;
        FUN_005024a0(&local_168,&local_258);
      }
      puVar5 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(9);
      pcVar7 = (char *)0x1;
      pcVar22 = (char *)0x9;
      if (puVar5 == (undefined8 *)0x0) {
LAB_005dc86b:
                    /* try { // try from 005dc86b to 005dc875 has its CatchHandler @ 005dcdea */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(pcVar7,pcVar22);
      }
      *puVar5 = 0x6e61747369737361;
      *(undefined1 *)(puVar5 + 1) = 0x74;
      local_1c8[0x11] = CONCAT71(uStack_157,uStack_158);
      local_1c8[0xf] = CONCAT71(uStack_167,local_168);
      local_1c8[0x10] = CONCAT71(uStack_15f,cStack_160);
      local_1c8[8] = 0;
      local_1c8[6] = 0;
      local_1c8[7] = 8;
      local_1c8[9] = 0;
      local_1c8[10] = 8;
      local_1c8[0xb] = 0;
      local_1c8[0xc] = 0;
      local_1c8[0xd] = 8;
      local_1c8[0xe] = 0;
      *local_1c8 = 9;
      local_1c8[1] = puVar5;
      local_1c8[2] = 9;
      local_1c8[3] = pcVar9;
      local_1c8[4] = pcVar24;
      local_1c8[5] = pcVar19;
      goto LAB_005daa3c;
    }
    goto LAB_005dae65;
  default:
    lVar6 = local_c8;
    goto LAB_005dae65;
  case 0xd:
    if (*(long *)((long)plVar21 + 5) == 0x6c6c61635f6e6f69 && *plVar21 == 0x6e6f6974636e7566) {
      pcVar9 = (char *)FUN_0022fbb0(lVar12,local_270,&DAT_00158b40,4);
      if ((pcVar9 != (char *)0x0) && (*pcVar9 == '\x03')) {
        uVar16 = *(undefined8 *)(pcVar9 + 0x10);
        uVar13 = *(undefined8 *)(pcVar9 + 0x18);
        FUN_00212ad0(uVar16,uVar13);
        if (extraout_RDX != 0) {
          FUN_005e62e0(local_78,lVar12,local_270,uVar16,uVar13);
          lVar6 = FUN_0022fbb0(lVar12,local_270,"arguments",9);
          if (lVar6 == 0) {
            cStack_160 = '\0';
            uStack_15f = 0;
            pcStack_150 = (char *)0x0;
            local_168 = '\x05';
          }
          else {
                    /* try { // try from 005db1c3 to 005db1cf has its CatchHandler @ 005dcab7 */
            FUN_0062b950(&local_258,lVar6);
            uStack_158 = SUB81(local_248,0);
            uStack_157 = (undefined7)((ulong)local_248 >> 8);
            pcStack_150 = pcStack_240;
            local_168 = (char)local_258;
            uStack_167 = (undefined7)((ulong)local_258 >> 8);
            cStack_160 = (char)pcStack_250;
            uStack_15f = (undefined7)((ulong)pcStack_250 >> 8);
          }
          puVar5 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(9);
          if (puVar5 == (undefined8 *)0x0) {
                    /* try { // try from 005dc993 to 005dc9a1 has its CatchHandler @ 005dcb3b */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,9);
          }
          *puVar5 = 0x6e61747369737361;
          *(undefined1 *)(puVar5 + 1) = 0x74;
                    /* try { // try from 005dc19d to 005dc1a6 has its CatchHandler @ 005dcb34 */
          puVar10 = (undefined8 *)FUN_006247a0(0x60);
                    /* try { // try from 005dc1ac to 005dc1e4 has its CatchHandler @ 005dcba3 */
          FUN_00452600(&local_1a8,lVar12,local_270);
          FUN_004931d0(&local_258,&local_1a8,local_78,&local_168);
          goto LAB_005dc2c1;
        }
      }
      FUN_00452540(&local_258);
      goto LAB_005dbae8;
    }
    if (*(long *)((long)plVar21 + 5) != 0x6c6c61635f726574 || *plVar21 != 0x72657475706d6f63) {
      lVar6 = 0xd;
      if (*(long *)((long)plVar21 + 5) == 0x6567617373656d5f && *plVar21 == 0x656d5f746e656761) {
        lVar12 = FUN_0022fbb0(lVar12,local_270,&DAT_00158a00,4);
        lVar6 = 0xd;
        goto LAB_005daae6;
      }
      goto LAB_005dae65;
    }
    pcVar9 = (char *)FUN_0022fbb0(lVar12,local_270,"actions",7);
    if ((pcVar9 == (char *)0x0) || (*pcVar9 != '\x04')) {
      pcVar9 = (char *)FUN_0022fbb0(lVar12,local_270,"action",6);
      if ((pcVar9 == (char *)0x0) || (*pcVar9 != '\x05')) {
        cStack_160 = '\0';
        uStack_15f = 0;
        pcStack_150 = (char *)0x0;
        goto LAB_005dbb1f;
      }
      FUN_0062b950(&local_168,pcVar9);
    }
    else {
      local_188 = 0;
      pcStack_178 = (char *)0x0;
      puVar8 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(7);
      if (puVar8 == (undefined4 *)0x0) {
                    /* try { // try from 005dc982 to 005dc990 has its CatchHandler @ 005dcb9b */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,7);
      }
      *(undefined4 *)((long)puVar8 + 3) = 0x736e6f69;
      *puVar8 = 0x69746361;
      local_1a8 = '\a';
      uStack_1a7 = 0;
      cStack_1a0 = (char)puVar8;
      uStack_19f = (undefined7)((ulong)puVar8 >> 8);
      uStack_198 = 7;
      uStack_197 = 0;
                    /* try { // try from 005db8fc to 005db905 has its CatchHandler @ 005dcb42 */
      FUN_0032c370(&local_258,pcVar9 + 8);
      cStack_160 = (char)pcStack_250;
      uStack_15f = (undefined7)((ulong)pcStack_250 >> 8);
      if ((char)local_258 == -1) {
                    /* try { // try from 005dc835 to 005dc85b has its CatchHandler @ 005dce14 */
        local_168 = cStack_160;
        uStack_167 = uStack_15f;
                    /* WARNING: Subroutine does not return */
        FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_168,&PTR_FUN_0070a488
                     ,&PTR_s_src_server_rs_0070d5e8);
      }
      uStack_158 = SUB81(local_248,0);
      uStack_157 = (undefined7)((ulong)local_248 >> 8);
      pcStack_150 = pcStack_240;
      uStack_167 = (undefined7)((ulong)local_258 >> 8);
                    /* try { // try from 005db92f to 005db950 has its CatchHandler @ 005dcb32 */
      local_168 = (char)local_258;
      FUN_00553560(&local_258,&local_188,&local_1a8,&local_168);
      if ((char)local_258 != -1) {
                    /* try { // try from 005db958 to 005db961 has its CatchHandler @ 005dcb9b */
        FUN_00281130(&local_258);
      }
      cStack_160 = (char)local_188;
      uStack_15f = (undefined7)((ulong)local_188 >> 8);
      uStack_158 = (undefined1)lStack_180;
      uStack_157 = (undefined7)((ulong)lStack_180 >> 8);
      pcStack_150 = pcStack_178;
LAB_005dbb1f:
      local_168 = '\x05';
    }
    puVar5 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(9);
    if (puVar5 == (undefined8 *)0x0) {
                    /* try { // try from 005dc91e to 005dc92c has its CatchHandler @ 005dcc5a */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,9);
    }
    *puVar5 = 0x6e61747369737361;
    *(undefined1 *)(puVar5 + 1) = 0x74;
                    /* try { // try from 005dbb52 to 005dbb5b has its CatchHandler @ 005dcc4c */
    puVar10 = (undefined8 *)FUN_006247a0(0x60);
                    /* try { // try from 005dbb5c to 005dbb73 has its CatchHandler @ 005dcc3e */
    FUN_00452600(&local_188,lVar12,local_270);
    puVar11 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(8);
    if (puVar11 == (undefined8 *)0x0) {
                    /* try { // try from 005dc932 to 005dc940 has its CatchHandler @ 005dcc20 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,8);
    }
    *puVar11 = 0x72657475706d6f63;
    local_1a8 = '\b';
    uStack_1a7 = 0;
    cStack_1a0 = (char)puVar11;
    uStack_19f = (undefined7)((ulong)puVar11 >> 8);
    uStack_198 = 8;
    uStack_197 = 0;
                    /* try { // try from 005dbbab to 005dbbcc has its CatchHandler @ 005dcc1e */
    FUN_004931d0(&local_258,&local_188,&local_1a8,&local_168);
    goto LAB_005dc2c1;
  case 0xe:
    lVar6 = 0xe;
    if (*(long *)((long)plVar21 + 6) != 0x65636e6572656665 || *plVar21 != 0x6665725f6d657469)
    goto LAB_005dae65;
    puVar5 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x4b);
    uVar16 = _UNK_00174eb7;
    if (puVar5 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,0x4b);
    }
    *(ulong *)((long)puVar5 + 0x3b) = CONCAT35(_UNK_00174eb4,_DAT_00174eaf);
    *(undefined8 *)((long)puVar5 + 0x43) = uVar16;
    uVar16 = CONCAT53(_DAT_00174eaf,_UNK_00174eac);
    puVar5[6] = _DAT_00174ea4;
    puVar5[7] = uVar16;
    uVar16 = _UNK_00174e9c;
    puVar5[4] = _DAT_00174e94;
    puVar5[5] = uVar16;
    uVar16 = _UNK_00174e8c;
    puVar5[2] = _DAT_00174e84;
    puVar5[3] = uVar16;
    uVar16 = _UNK_00174e7c;
    *puVar5 = _DAT_00174e74;
    puVar5[1] = uVar16;
    local_1c8[1] = 0x4b;
    local_1c8[2] = puVar5;
    local_1c8[3] = 0x4b;
    goto LAB_005daec9;
  case 0x10:
    auVar32[0] = -((char)*plVar21 == s_additional_toolsnal_v1_subagents_00154480[0]);
    auVar32[1] = -(*(char *)((long)plVar21 + 1) == s_additional_toolsnal_v1_subagents_00154480[1]);
    auVar32[2] = -(*(char *)((long)plVar21 + 2) == s_additional_toolsnal_v1_subagents_00154480[2]);
    auVar32[3] = -(*(char *)((long)plVar21 + 3) == s_additional_toolsnal_v1_subagents_00154480[3]);
    auVar32[4] = -(*(char *)((long)plVar21 + 4) == s_additional_toolsnal_v1_subagents_00154480[4]);
    auVar32[5] = -(*(char *)((long)plVar21 + 5) == s_additional_toolsnal_v1_subagents_00154480[5]);
    auVar32[6] = -(*(char *)((long)plVar21 + 6) == s_additional_toolsnal_v1_subagents_00154480[6]);
    auVar32[7] = -(*(char *)((long)plVar21 + 7) == s_additional_toolsnal_v1_subagents_00154480[7]);
    auVar32[8] = -((char)plVar21[1] == s_additional_toolsnal_v1_subagents_00154480[8]);
    auVar32[9] = -(*(char *)((long)plVar21 + 9) == s_additional_toolsnal_v1_subagents_00154480[9]);
    auVar32[10] = -(*(char *)((long)plVar21 + 10) == s_additional_toolsnal_v1_subagents_00154480[10]
                   );
    auVar32[0xb] = -(*(char *)((long)plVar21 + 0xb) ==
                    s_additional_toolsnal_v1_subagents_00154480[0xb]);
    auVar32[0xc] = -(*(char *)((long)plVar21 + 0xc) ==
                    s_additional_toolsnal_v1_subagents_00154480[0xc]);
    auVar32[0xd] = -(*(char *)((long)plVar21 + 0xd) ==
                    s_additional_toolsnal_v1_subagents_00154480[0xd]);
    auVar32[0xe] = -(*(char *)((long)plVar21 + 0xe) ==
                    s_additional_toolsnal_v1_subagents_00154480[0xe]);
    auVar32[0xf] = -(*(char *)((long)plVar21 + 0xf) ==
                    s_additional_toolsnal_v1_subagents_00154480[0xf]);
    if ((ushort)((ushort)(SUB161(auVar32 >> 7,0) & 1) | (ushort)(SUB161(auVar32 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar32 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar32 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar32 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar32 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar32 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar32 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar32 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar32 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar32 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar32 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar32 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar32 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar32 >> 0x77,0) & 1) << 0xe | (ushort)(auVar32[0xf] >> 7) << 0xf
                ) == 0xffff) {
LAB_005daee2:
      *local_1c8 = 0xffffffffffffffff;
      return;
    }
    auVar33[0] = -((char)*plVar21 == DAT_00155a80);
    auVar33[1] = -(*(char *)((long)plVar21 + 1) == UNK_00155a81);
    auVar33[2] = -(*(char *)((long)plVar21 + 2) == UNK_00155a82);
    auVar33[3] = -(*(char *)((long)plVar21 + 3) == UNK_00155a83);
    auVar33[4] = -(*(char *)((long)plVar21 + 4) == UNK_00155a84);
    auVar33[5] = -(*(char *)((long)plVar21 + 5) == UNK_00155a85);
    auVar33[6] = -(*(char *)((long)plVar21 + 6) == UNK_00155a86);
    auVar33[7] = -(*(char *)((long)plVar21 + 7) == UNK_00155a87);
    auVar33[8] = -((char)plVar21[1] == UNK_00155a88);
    auVar33[9] = -(*(char *)((long)plVar21 + 9) == UNK_00155a89);
    auVar33[10] = -(*(char *)((long)plVar21 + 10) == UNK_00155a8a);
    auVar33[0xb] = -(*(char *)((long)plVar21 + 0xb) == UNK_00155a8b);
    auVar33[0xc] = -(*(char *)((long)plVar21 + 0xc) == UNK_00155a8c);
    auVar33[0xd] = -(*(char *)((long)plVar21 + 0xd) == UNK_00155a8d);
    auVar33[0xe] = -(*(char *)((long)plVar21 + 0xe) == UNK_00155a8e);
    auVar33[0xf] = -(*(char *)((long)plVar21 + 0xf) == UNK_00155a8f);
    if ((ushort)((ushort)(SUB161(auVar33 >> 7,0) & 1) | (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar33 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar33 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar33 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar33 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar33 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar33 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar33 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar33 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar33 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar33 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar33 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar33 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar33 >> 0x77,0) & 1) << 0xe | (ushort)(auVar33[0xf] >> 7) << 0xf
                ) == 0xffff) goto LAB_005da6c0;
    auVar34[0] = -((char)*plVar21 == DAT_00153180);
    auVar34[1] = -(*(char *)((long)plVar21 + 1) == UNK_00153181);
    auVar34[2] = -(*(char *)((long)plVar21 + 2) == UNK_00153182);
    auVar34[3] = -(*(char *)((long)plVar21 + 3) == UNK_00153183);
    auVar34[4] = -(*(char *)((long)plVar21 + 4) == UNK_00153184);
    auVar34[5] = -(*(char *)((long)plVar21 + 5) == UNK_00153185);
    auVar34[6] = -(*(char *)((long)plVar21 + 6) == UNK_00153186);
    auVar34[7] = -(*(char *)((long)plVar21 + 7) == UNK_00153187);
    auVar34[8] = -((char)plVar21[1] == UNK_00153188);
    auVar34[9] = -(*(char *)((long)plVar21 + 9) == UNK_00153189);
    auVar34[10] = -(*(char *)((long)plVar21 + 10) == UNK_0015318a);
    auVar34[0xb] = -(*(char *)((long)plVar21 + 0xb) == UNK_0015318b);
    auVar34[0xc] = -(*(char *)((long)plVar21 + 0xc) == UNK_0015318c);
    auVar34[0xd] = -(*(char *)((long)plVar21 + 0xd) == UNK_0015318d);
    auVar34[0xe] = -(*(char *)((long)plVar21 + 0xe) == UNK_0015318e);
    auVar34[0xf] = -(*(char *)((long)plVar21 + 0xf) == UNK_0015318f);
    if ((ushort)((ushort)(SUB161(auVar34 >> 7,0) & 1) | (ushort)(SUB161(auVar34 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar34 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar34 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar34 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar34 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar34 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar34 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar34 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar34 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar34 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar34 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar34 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar34 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar34 >> 0x77,0) & 1) << 0xe | (ushort)(auVar34[0xf] >> 7) << 0xf
                ) == 0xffff) {
      pcVar9 = (char *)FUN_0022fbb0(lVar12,local_270,&DAT_00158b40,4);
      if ((pcVar9 != (char *)0x0) && (*pcVar9 == '\x03')) {
        uVar16 = *(undefined8 *)(pcVar9 + 0x10);
        uVar13 = *(undefined8 *)(pcVar9 + 0x18);
        FUN_00212ad0(uVar16,uVar13);
        if (extraout_RDX_01 != 0) {
          FUN_005e62e0(local_90,lVar12,local_270,uVar16,uVar13);
          pcVar9 = (char *)FUN_0022fbb0(lVar12,local_270,"input",5);
          if (pcVar9 != (char *)0x0) {
            if (*pcVar9 == '\x03') {
                    /* try { // try from 005dc429 to 005dc447 has its CatchHandler @ 005dca0a */
              FUN_006521e0(&local_108,*(undefined8 *)(pcVar9 + 0x10),*(undefined8 *)(pcVar9 + 0x18))
              ;
              goto LAB_005dc448;
            }
            if (*pcVar9 != '\0') {
              FUN_006302a0(&local_108,pcVar9);
              goto LAB_005dc448;
            }
          }
          local_108 = 0;
          pcStack_100 = (char *)0x1;
          local_f8 = 0;
LAB_005dc448:
          puVar5 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(9);
          if (puVar5 == (undefined8 *)0x0) {
                    /* try { // try from 005dc9e8 to 005dc9f6 has its CatchHandler @ 005dcac7 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,9);
          }
          *puVar5 = 0x6e61747369737361;
          *(undefined1 *)(puVar5 + 1) = 0x74;
                    /* try { // try from 005dc47b to 005dc484 has its CatchHandler @ 005dca58 */
          puVar11 = (undefined8 *)FUN_006247a0(0x60);
                    /* try { // try from 005dc485 to 005dc49c has its CatchHandler @ 005dca4a */
          FUN_00452600(&local_e8,lVar12,local_270);
          local_188 = 0;
          pcStack_178 = (char *)0x0;
          puVar8 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(5);
          pcVar9 = pcStack_100;
          if (puVar8 == (undefined4 *)0x0) {
                    /* try { // try from 005dc9f9 to 005dca07 has its CatchHandler @ 005dcabf */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,5);
          }
          *(undefined1 *)(puVar8 + 1) = 0x74;
          *puVar8 = 0x75706e69;
          local_1a8 = '\x05';
          uStack_1a7 = 0;
          cStack_1a0 = (char)puVar8;
          uStack_19f = (undefined7)((ulong)puVar8 >> 8);
          uStack_198 = 5;
          uStack_197 = 0;
                    /* try { // try from 005dc516 to 005dc522 has its CatchHandler @ 005dca42 */
          FUN_00242b30(&local_258,pcStack_100,local_f8);
          cStack_160 = (char)pcStack_250;
          uStack_15f = (undefined7)((ulong)pcStack_250 >> 8);
          if ((char)local_258 == -1) {
                    /* try { // try from 005dc888 to 005dc8ae has its CatchHandler @ 005dcd35 */
            local_168 = cStack_160;
            uStack_167 = uStack_15f;
                    /* WARNING: Subroutine does not return */
            FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_168,
                         &PTR_FUN_0070a488,&PTR_s_src_server_rs_0070d600);
          }
          uStack_158 = SUB81(local_248,0);
          uStack_157 = (undefined7)((ulong)local_248 >> 8);
          pcStack_150 = pcStack_240;
          uStack_167 = (undefined7)((ulong)local_258 >> 8);
                    /* try { // try from 005dc54c to 005dc56d has its CatchHandler @ 005dca40 */
          local_168 = (char)local_258;
          FUN_00553560(&local_258,&local_188,&local_1a8,&local_168);
          if ((char)local_258 != -1) {
                    /* try { // try from 005dc575 to 005dc57e has its CatchHandler @ 005dcabf */
            FUN_00281130(&local_258);
          }
          cStack_160 = (char)local_188;
          uStack_15f = (undefined7)((ulong)local_188 >> 8);
          uStack_158 = (undefined1)lStack_180;
          uStack_157 = (undefined7)((ulong)lStack_180 >> 8);
          pcStack_150 = pcStack_178;
          local_168 = '\x05';
                    /* try { // try from 005dc5a9 to 005dc5ca has its CatchHandler @ 005dca12 */
          FUN_004931d0(&local_258,&local_e8,local_90,&local_168);
          puVar11[10] = local_208;
          puVar11[0xb] = auStack_200._0_8_;
          puVar11[8] = local_218._0_8_;
          puVar11[9] = local_218._8_8_;
          *(undefined4 *)(puVar11 + 6) = auStack_230._8_4_;
          *(undefined4 *)((long)puVar11 + 0x34) = auStack_230._12_4_;
          *(undefined4 *)(puVar11 + 7) = (undefined4)uStack_220;
          *(undefined4 *)((long)puVar11 + 0x3c) = uStack_220._4_4_;
          *(undefined4 *)(puVar11 + 4) = (undefined4)local_238;
          *(undefined4 *)((long)puVar11 + 0x24) = local_238._4_4_;
          *(undefined4 *)(puVar11 + 5) = auStack_230._0_4_;
          *(undefined4 *)((long)puVar11 + 0x2c) = auStack_230._4_4_;
          puVar11[2] = local_248;
          puVar11[3] = pcStack_240;
          *puVar11 = local_258;
          puVar11[1] = pcStack_250;
          local_258 = (char *)0x0;
          pcStack_250 = (char *)0x1;
          local_248 = (char *)0x0;
          pcStack_240 = (char *)0x0;
          local_238 = 1;
          auStack_230 = ZEXT816(0);
          uStack_220 = 8;
          local_218 = ZEXT816(0);
          local_208 = 8;
          auStack_200 = ZEXT816(0);
          uStack_1f0 = 8;
          local_1e8 = ZEXT816(0);
          local_1d8 = 8;
          local_1d0 = 0;
          local_1c8[5] = 0;
          local_1c8[3] = 0;
          local_1c8[4] = 1;
          local_1c8[0xb] = 0;
          local_1c8[9] = 0;
          local_1c8[10] = 8;
          local_1c8[0xc] = 0;
          local_1c8[0xd] = 8;
          local_1c8[0xe] = 0;
          local_1c8[0xf] = 0;
          local_1c8[0x10] = 8;
          local_1c8[0x11] = 0;
          *local_1c8 = 9;
          local_1c8[1] = puVar5;
          local_1c8[2] = 9;
          local_1c8[6] = 1;
          local_1c8[7] = puVar11;
          local_1c8[8] = 1;
          FUN_0024a380(auStack_230 + 8);
                    /* try { // try from 005dc71d to 005dc729 has its CatchHandler @ 005dcac7 */
          FUN_00281130(&local_168);
          if (local_108 == 0) {
            return;
          }
          (*(code *)PTR_free_00713af8)(pcVar9);
          return;
        }
      }
      FUN_004525a0(&local_258);
LAB_005dbae8:
      local_1c8[1] = local_258;
      local_1c8[2] = pcStack_250;
      local_1c8[3] = local_248;
      goto LAB_005daec9;
    }
    auVar35[0] = -((char)*plVar21 == s_apply_patch_callnotifications_in_001557b0[0]);
    auVar35[1] = -(*(char *)((long)plVar21 + 1) == s_apply_patch_callnotifications_in_001557b0[1]);
    auVar35[2] = -(*(char *)((long)plVar21 + 2) == s_apply_patch_callnotifications_in_001557b0[2]);
    auVar35[3] = -(*(char *)((long)plVar21 + 3) == s_apply_patch_callnotifications_in_001557b0[3]);
    auVar35[4] = -(*(char *)((long)plVar21 + 4) == s_apply_patch_callnotifications_in_001557b0[4]);
    auVar35[5] = -(*(char *)((long)plVar21 + 5) == s_apply_patch_callnotifications_in_001557b0[5]);
    auVar35[6] = -(*(char *)((long)plVar21 + 6) == s_apply_patch_callnotifications_in_001557b0[6]);
    auVar35[7] = -(*(char *)((long)plVar21 + 7) == s_apply_patch_callnotifications_in_001557b0[7]);
    auVar35[8] = -((char)plVar21[1] == s_apply_patch_callnotifications_in_001557b0[8]);
    auVar35[9] = -(*(char *)((long)plVar21 + 9) == s_apply_patch_callnotifications_in_001557b0[9]);
    auVar35[10] = -(*(char *)((long)plVar21 + 10) == s_apply_patch_callnotifications_in_001557b0[10]
                   );
    auVar35[0xb] = -(*(char *)((long)plVar21 + 0xb) ==
                    s_apply_patch_callnotifications_in_001557b0[0xb]);
    auVar35[0xc] = -(*(char *)((long)plVar21 + 0xc) ==
                    s_apply_patch_callnotifications_in_001557b0[0xc]);
    auVar35[0xd] = -(*(char *)((long)plVar21 + 0xd) ==
                    s_apply_patch_callnotifications_in_001557b0[0xd]);
    auVar35[0xe] = -(*(char *)((long)plVar21 + 0xe) ==
                    s_apply_patch_callnotifications_in_001557b0[0xe]);
    auVar35[0xf] = -(*(char *)((long)plVar21 + 0xf) ==
                    s_apply_patch_callnotifications_in_001557b0[0xf]);
    if ((ushort)((ushort)(SUB161(auVar35 >> 7,0) & 1) | (ushort)(SUB161(auVar35 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar35 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar35 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar35 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar35 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar35 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar35 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar35 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar35 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar35 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar35 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar35 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar35 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar35 >> 0x77,0) & 1) << 0xe | (ushort)(auVar35[0xf] >> 7) << 0xf
                ) == 0xffff) {
      pcVar9 = (char *)FUN_0022fbb0(lVar12,local_270,"operation",9);
      if ((pcVar9 == (char *)0x0) || (*pcVar9 != '\x05')) {
        cStack_160 = '\0';
        uStack_15f = 0;
        pcStack_150 = (char *)0x0;
        local_168 = '\x05';
      }
      else {
        FUN_0062b950(&local_168,pcVar9);
      }
      puVar5 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(9);
      if (puVar5 == (undefined8 *)0x0) {
                    /* try { // try from 005dc95a to 005dc968 has its CatchHandler @ 005dcb86 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,9);
      }
      *puVar5 = 0x6e61747369737361;
      *(undefined1 *)(puVar5 + 1) = 0x74;
                    /* try { // try from 005dbf5b to 005dbf64 has its CatchHandler @ 005dcb78 */
      puVar10 = (undefined8 *)FUN_006247a0(0x60);
                    /* try { // try from 005dbf65 to 005dbf7c has its CatchHandler @ 005dcb6a */
      FUN_00452600(&local_188,lVar12,local_270);
      puVar11 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xb);
      if (puVar11 == (undefined8 *)0x0) {
                    /* try { // try from 005dc96e to 005dc97c has its CatchHandler @ 005dcb4c */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,0xb);
      }
      *puVar11 = 0x61705f796c707061;
      *(undefined4 *)((long)puVar11 + 7) = 0x68637461;
      local_1a8 = '\v';
      uStack_1a7 = 0;
      cStack_1a0 = (char)puVar11;
      uStack_19f = (undefined7)((ulong)puVar11 >> 8);
      uStack_198 = 0xb;
      uStack_197 = 0;
                    /* try { // try from 005dbfc5 to 005dbfe6 has its CatchHandler @ 005dcb4a */
      FUN_004931d0(&local_258,&local_188,&local_1a8,&local_168);
    }
    else {
      auVar36[0] = -((char)*plVar21 == DAT_00155980);
      auVar36[1] = -(*(char *)((long)plVar21 + 1) == UNK_00155981);
      auVar36[2] = -(*(char *)((long)plVar21 + 2) == UNK_00155982);
      auVar36[3] = -(*(char *)((long)plVar21 + 3) == UNK_00155983);
      auVar36[4] = -(*(char *)((long)plVar21 + 4) == UNK_00155984);
      auVar36[5] = -(*(char *)((long)plVar21 + 5) == UNK_00155985);
      auVar36[6] = -(*(char *)((long)plVar21 + 6) == UNK_00155986);
      auVar36[7] = -(*(char *)((long)plVar21 + 7) == UNK_00155987);
      auVar36[8] = -((char)plVar21[1] == UNK_00155988);
      auVar36[9] = -(*(char *)((long)plVar21 + 9) == UNK_00155989);
      auVar36[10] = -(*(char *)((long)plVar21 + 10) == UNK_0015598a);
      auVar36[0xb] = -(*(char *)((long)plVar21 + 0xb) == UNK_0015598b);
      auVar36[0xc] = -(*(char *)((long)plVar21 + 0xc) == UNK_0015598c);
      auVar36[0xd] = -(*(char *)((long)plVar21 + 0xd) == UNK_0015598d);
      auVar36[0xe] = -(*(char *)((long)plVar21 + 0xe) == UNK_0015598e);
      auVar36[0xf] = -(*(char *)((long)plVar21 + 0xf) == UNK_0015598f);
      if ((ushort)((ushort)(SUB161(auVar36 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar36 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar36 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar36 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar36 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar36 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar36 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar36 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar36 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar36 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar36 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar36 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar36 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar36 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar36 >> 0x77,0) & 1) << 0xe |
                  (ushort)(auVar36[0xf] >> 7) << 0xf) == 0xffff) {
        pcVar9 = (char *)FUN_0022fbb0(lVar12,local_270,"action",6);
        if ((pcVar9 == (char *)0x0) || (*pcVar9 != '\x05')) {
          local_a8[0] = 0;
          local_98 = (char *)0x0;
        }
        else {
          FUN_006277d0(local_a8,pcVar9 + 8);
        }
                    /* try { // try from 005dc03d to 005dc06b has its CatchHandler @ 005dcbf2 */
        FUN_0022fca0(&local_258,local_a8,&DAT_00158b48,4);
        if ((char)local_258 != -1) {
          FUN_00281130(&local_258);
        }
        puVar5 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(9);
        if (puVar5 == (undefined8 *)0x0) {
                    /* try { // try from 005dc9a4 to 005dc9b2 has its CatchHandler @ 005dcbf2 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,9);
        }
        *puVar5 = 0x6e61747369737361;
        *(undefined1 *)(puVar5 + 1) = 0x74;
                    /* try { // try from 005dc097 to 005dc0a0 has its CatchHandler @ 005dcb21 */
        puVar10 = (undefined8 *)FUN_006247a0(0x60);
                    /* try { // try from 005dc0a1 to 005dc0b8 has its CatchHandler @ 005dcb13 */
        FUN_00452600(&local_188,lVar12,local_270);
        puVar11 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xb);
        if (puVar11 == (undefined8 *)0x0) {
                    /* try { // try from 005dc9b5 to 005dc9c3 has its CatchHandler @ 005dcaf5 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,0xb);
        }
        *puVar11 = 0x68735f6c61636f6c;
        *(undefined4 *)((long)puVar11 + 7) = 0x6c6c6568;
        local_1a8 = '\v';
        uStack_1a7 = 0;
        cStack_1a0 = (char)puVar11;
        uStack_19f = (undefined7)((ulong)puVar11 >> 8);
        uStack_198 = 0xb;
        uStack_197 = 0;
        pcStack_150 = local_98;
        cStack_160 = (char)local_a8[0];
        uStack_15f = (undefined7)((ulong)local_a8[0] >> 8);
        uStack_158 = (undefined1)local_a8[1];
        uStack_157 = (undefined7)((ulong)local_a8[1] >> 8);
        local_168 = '\x05';
                    /* try { // try from 005dc12b to 005dc14c has its CatchHandler @ 005dcacf */
        FUN_004931d0(&local_258,&local_188,&local_1a8,&local_168);
        goto LAB_005dc2c1;
      }
      auVar37[0] = -((char)*plVar21 == DAT_00153600);
      auVar37[1] = -(*(char *)((long)plVar21 + 1) == UNK_00153601);
      auVar37[2] = -(*(char *)((long)plVar21 + 2) == UNK_00153602);
      auVar37[3] = -(*(char *)((long)plVar21 + 3) == UNK_00153603);
      auVar37[4] = -(*(char *)((long)plVar21 + 4) == UNK_00153604);
      auVar37[5] = -(*(char *)((long)plVar21 + 5) == UNK_00153605);
      auVar37[6] = -(*(char *)((long)plVar21 + 6) == UNK_00153606);
      auVar37[7] = -(*(char *)((long)plVar21 + 7) == UNK_00153607);
      auVar37[8] = -((char)plVar21[1] == UNK_00153608);
      auVar37[9] = -(*(char *)((long)plVar21 + 9) == UNK_00153609);
      auVar37[10] = -(*(char *)((long)plVar21 + 10) == UNK_0015360a);
      auVar37[0xb] = -(*(char *)((long)plVar21 + 0xb) == UNK_0015360b);
      auVar37[0xc] = -(*(char *)((long)plVar21 + 0xc) == UNK_0015360c);
      auVar37[0xd] = -(*(char *)((long)plVar21 + 0xd) == UNK_0015360d);
      auVar37[0xe] = -(*(char *)((long)plVar21 + 0xe) == UNK_0015360e);
      auVar37[0xf] = -(*(char *)((long)plVar21 + 0xf) == UNK_0015360f);
      lVar6 = 0x10;
      if ((ushort)((ushort)(SUB161(auVar37 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar37 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar37 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar37 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar37 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar37 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar37 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar37 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar37 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar37 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar37 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar37 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar37 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar37 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar37 >> 0x77,0) & 1) << 0xe |
                  (ushort)(auVar37[0xf] >> 7) << 0xf) != 0xffff) goto LAB_005dae65;
      lVar6 = FUN_0022fbb0(lVar12,local_270,"arguments",9);
      if (lVar6 == 0) {
        cStack_160 = '\0';
        uStack_15f = 0;
        pcStack_150 = (char *)0x0;
        local_168 = '\x05';
      }
      else {
        FUN_0062b950(&local_168,lVar6);
      }
      puVar5 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(9);
      if (puVar5 == (undefined8 *)0x0) {
                    /* try { // try from 005dc9c6 to 005dc9d4 has its CatchHandler @ 005dcaa2 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,9);
      }
      *puVar5 = 0x6e61747369737361;
      *(undefined1 *)(puVar5 + 1) = 0x74;
                    /* try { // try from 005dc235 to 005dc23e has its CatchHandler @ 005dca94 */
      puVar10 = (undefined8 *)FUN_006247a0(0x60);
                    /* try { // try from 005dc23f to 005dc256 has its CatchHandler @ 005dca86 */
      FUN_00452600(&local_188,lVar12,local_270);
      puVar11 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xb);
      if (puVar11 == (undefined8 *)0x0) {
                    /* try { // try from 005dc9d7 to 005dc9e5 has its CatchHandler @ 005dca68 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,0xb);
      }
      *puVar11 = 0x6165735f6c6f6f74;
      *(undefined4 *)((long)puVar11 + 7) = 0x68637261;
      local_1a8 = '\v';
      uStack_1a7 = 0;
      cStack_1a0 = (char)puVar11;
      uStack_19f = (undefined7)((ulong)puVar11 >> 8);
      uStack_198 = 0xb;
      uStack_197 = 0;
                    /* try { // try from 005dc29f to 005dc2c0 has its CatchHandler @ 005dca66 */
      FUN_004931d0(&local_258,&local_188,&local_1a8,&local_168);
    }
LAB_005dc2c1:
    puVar10[10] = local_208;
    puVar10[0xb] = auStack_200._0_8_;
    puVar10[8] = local_218._0_8_;
    puVar10[9] = local_218._8_8_;
    *(undefined4 *)(puVar10 + 6) = auStack_230._8_4_;
    *(undefined4 *)((long)puVar10 + 0x34) = auStack_230._12_4_;
    *(undefined4 *)(puVar10 + 7) = (undefined4)uStack_220;
    *(undefined4 *)((long)puVar10 + 0x3c) = uStack_220._4_4_;
    *(undefined4 *)(puVar10 + 4) = (undefined4)local_238;
    *(undefined4 *)((long)puVar10 + 0x24) = local_238._4_4_;
    *(undefined4 *)(puVar10 + 5) = auStack_230._0_4_;
    *(undefined4 *)((long)puVar10 + 0x2c) = auStack_230._4_4_;
    puVar10[2] = local_248;
    puVar10[3] = pcStack_240;
    *puVar10 = local_258;
    puVar10[1] = pcStack_250;
    local_258 = (char *)0x0;
    pcStack_250 = (char *)0x1;
    local_248 = (char *)0x0;
    pcStack_240 = (char *)0x0;
    local_238 = 1;
    auStack_230 = ZEXT816(0);
    uStack_220 = 8;
    local_218 = ZEXT816(0);
    local_208 = 8;
    auStack_200 = ZEXT816(0);
    uStack_1f0 = 8;
    local_1e8 = ZEXT816(0);
    local_1d8 = 8;
    local_1d0 = 0;
    local_1c8[5] = 0;
    local_1c8[3] = 0;
    local_1c8[4] = 1;
    local_1c8[0xb] = 0;
    local_1c8[9] = 0;
    local_1c8[10] = 8;
    local_1c8[0xc] = 0;
    local_1c8[0xd] = 8;
    local_1c8[0xe] = 0;
    local_1c8[0xf] = 0;
    local_1c8[0x10] = 8;
    local_1c8[0x11] = 0;
    *local_1c8 = 9;
    local_1c8[1] = puVar5;
    local_1c8[2] = 9;
    local_1c8[6] = 1;
    local_1c8[7] = puVar10;
    local_1c8[8] = 1;
    FUN_0024a380(auStack_230 + 8);
    FUN_00281130(&local_168);
    return;
  case 0x11:
    auVar38[0] = -((char)*plVar21 == s_shell_call_outpu_00155010[0]);
    auVar38[1] = -(*(char *)((long)plVar21 + 1) == s_shell_call_outpu_00155010[1]);
    auVar38[2] = -(*(char *)((long)plVar21 + 2) == s_shell_call_outpu_00155010[2]);
    auVar38[3] = -(*(char *)((long)plVar21 + 3) == s_shell_call_outpu_00155010[3]);
    auVar38[4] = -(*(char *)((long)plVar21 + 4) == s_shell_call_outpu_00155010[4]);
    auVar38[5] = -(*(char *)((long)plVar21 + 5) == s_shell_call_outpu_00155010[5]);
    auVar38[6] = -(*(char *)((long)plVar21 + 6) == s_shell_call_outpu_00155010[6]);
    auVar38[7] = -(*(char *)((long)plVar21 + 7) == s_shell_call_outpu_00155010[7]);
    auVar38[8] = -((char)plVar21[1] == s_shell_call_outpu_00155010[8]);
    auVar38[9] = -(*(char *)((long)plVar21 + 9) == s_shell_call_outpu_00155010[9]);
    auVar38[10] = -(*(char *)((long)plVar21 + 10) == s_shell_call_outpu_00155010[10]);
    auVar38[0xb] = -(*(char *)((long)plVar21 + 0xb) == s_shell_call_outpu_00155010[0xb]);
    auVar38[0xc] = -(*(char *)((long)plVar21 + 0xc) == s_shell_call_outpu_00155010[0xc]);
    auVar38[0xd] = -(*(char *)((long)plVar21 + 0xd) == s_shell_call_outpu_00155010[0xd]);
    auVar38[0xe] = -(*(char *)((long)plVar21 + 0xe) == s_shell_call_outpu_00155010[0xe]);
    auVar38[0xf] = -(*(char *)((long)plVar21 + 0xf) == s_shell_call_outpu_00155010[0xf]);
    auVar57[0] = -((char)plVar21[2] == s_t_00155940[0]);
    auVar57[1] = -(s_t_00155940[1] == '\0');
    auVar57[2] = -(s_t_00155940[2] == '\0');
    auVar57[3] = -(s_t_00155940[3] == '\0');
    auVar57[4] = -(UNK_00155944 == '\0');
    auVar57[5] = -(UNK_00155945 == '\0');
    auVar57[6] = -(UNK_00155946 == '\0');
    auVar57[7] = -(UNK_00155947 == '\0');
    auVar57[8] = -(UNK_00155948 == '\0');
    auVar57[9] = -(UNK_00155949 == '\0');
    auVar57[10] = -(UNK_0015594a == '\0');
    auVar57[0xb] = -(UNK_0015594b == '\0');
    auVar57[0xc] = -(UNK_0015594c == '\0');
    auVar57[0xd] = -(UNK_0015594d == '\0');
    auVar57[0xe] = -(UNK_0015594e == '\0');
    auVar57[0xf] = -(UNK_0015594f == '\0');
    auVar57 = auVar57 & auVar38;
    uVar3 = (ushort)(SUB161(auVar57 >> 7,0) & 1) | (ushort)(SUB161(auVar57 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar57 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar57 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar57 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar57 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar57 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar57 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar57 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar57 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar57 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar57 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar57 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar57 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar57 >> 0x77,0) & 1) << 0xe |
            (ushort)(byte)(auVar57[0xf] >> 7) << 0xf;
    lVar6 = 0x11;
    break;
  case 0x12:
    auVar42[0] = -((char)*plVar21 == DAT_00154a30);
    auVar42[1] = -(*(char *)((long)plVar21 + 1) == UNK_00154a31);
    auVar42[2] = -(*(char *)((long)plVar21 + 2) == UNK_00154a32);
    auVar42[3] = -(*(char *)((long)plVar21 + 3) == UNK_00154a33);
    auVar42[4] = -(*(char *)((long)plVar21 + 4) == UNK_00154a34);
    auVar42[5] = -(*(char *)((long)plVar21 + 5) == UNK_00154a35);
    auVar42[6] = -(*(char *)((long)plVar21 + 6) == UNK_00154a36);
    auVar42[7] = -(*(char *)((long)plVar21 + 7) == UNK_00154a37);
    auVar42[8] = -((char)plVar21[1] == UNK_00154a38);
    auVar42[9] = -(*(char *)((long)plVar21 + 9) == UNK_00154a39);
    auVar42[10] = -(*(char *)((long)plVar21 + 10) == UNK_00154a3a);
    auVar42[0xb] = -(*(char *)((long)plVar21 + 0xb) == UNK_00154a3b);
    auVar42[0xc] = -(*(char *)((long)plVar21 + 0xc) == UNK_00154a3c);
    auVar42[0xd] = -(*(char *)((long)plVar21 + 0xd) == UNK_00154a3d);
    auVar42[0xe] = -(*(char *)((long)plVar21 + 0xe) == UNK_00154a3e);
    auVar42[0xf] = -(*(char *)((long)plVar21 + 0xf) == UNK_00154a3f);
    auVar61[0] = -((char)plVar21[2] == s_ut_00153130[0]);
    auVar61[1] = -((char)((ulong)plVar21[2] >> 8) == s_ut_00153130[1]);
    auVar61[2] = -(s_ut_00153130[2] == '\0');
    auVar61[3] = -(s_ut_00153130[3] == '\0');
    auVar61[4] = -(UNK_00153134 == '\0');
    auVar61[5] = -(UNK_00153135 == '\0');
    auVar61[6] = -(UNK_00153136 == '\0');
    auVar61[7] = -(UNK_00153137 == '\0');
    auVar61[8] = -(UNK_00153138 == '\0');
    auVar61[9] = -(UNK_00153139 == '\0');
    auVar61[10] = -(UNK_0015313a == '\0');
    auVar61[0xb] = -(UNK_0015313b == '\0');
    auVar61[0xc] = -(UNK_0015313c == '\0');
    auVar61[0xd] = -(UNK_0015313d == '\0');
    auVar61[0xe] = -(UNK_0015313e == '\0');
    auVar61[0xf] = -(UNK_0015313f == '\0');
    auVar61 = auVar61 & auVar42;
    uVar3 = (ushort)(SUB161(auVar61 >> 7,0) & 1) | (ushort)(SUB161(auVar61 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar61 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar61 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar61 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar61 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar61 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar61 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar61 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar61 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar61 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar61 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar61 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar61 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar61 >> 0x77,0) & 1) << 0xe |
            (ushort)(byte)(auVar61[0xf] >> 7) << 0xf;
    lVar6 = 0x12;
    break;
  case 0x14:
    lVar6 = plVar21[2];
    auVar58[0] = -((char)lVar6 == DAT_00155250);
    auVar58[1] = -((char)((ulong)lVar6 >> 8) == UNK_00155251);
    auVar58[2] = -((char)((ulong)lVar6 >> 0x10) == UNK_00155252);
    auVar58[3] = -((char)((ulong)lVar6 >> 0x18) == UNK_00155253);
    auVar58[4] = -(UNK_00155254 == '\0');
    auVar58[5] = -(UNK_00155255 == '\0');
    auVar58[6] = -(UNK_00155256 == '\0');
    auVar58[7] = -(UNK_00155257 == '\0');
    auVar58[8] = -(UNK_00155258 == '\0');
    auVar58[9] = -(UNK_00155259 == '\0');
    auVar58[10] = -(UNK_0015525a == '\0');
    auVar58[0xb] = -(UNK_0015525b == '\0');
    auVar58[0xc] = -(UNK_0015525c == '\0');
    auVar58[0xd] = -(UNK_0015525d == '\0');
    auVar58[0xe] = -(UNK_0015525e == '\0');
    auVar58[0xf] = -(UNK_0015525f == '\0');
    auVar39[0] = -((char)*plVar21 == s_configuration_up_v1_images_edits_00154160[0]);
    auVar39[1] = -(*(char *)((long)plVar21 + 1) == s_configuration_up_v1_images_edits_00154160[1]);
    auVar39[2] = -(*(char *)((long)plVar21 + 2) == s_configuration_up_v1_images_edits_00154160[2]);
    auVar39[3] = -(*(char *)((long)plVar21 + 3) == s_configuration_up_v1_images_edits_00154160[3]);
    auVar39[4] = -(*(char *)((long)plVar21 + 4) == s_configuration_up_v1_images_edits_00154160[4]);
    auVar39[5] = -(*(char *)((long)plVar21 + 5) == s_configuration_up_v1_images_edits_00154160[5]);
    auVar39[6] = -(*(char *)((long)plVar21 + 6) == s_configuration_up_v1_images_edits_00154160[6]);
    auVar39[7] = -(*(char *)((long)plVar21 + 7) == s_configuration_up_v1_images_edits_00154160[7]);
    auVar39[8] = -((char)plVar21[1] == s_configuration_up_v1_images_edits_00154160[8]);
    auVar39[9] = -(*(char *)((long)plVar21 + 9) == s_configuration_up_v1_images_edits_00154160[9]);
    auVar39[10] = -(*(char *)((long)plVar21 + 10) == s_configuration_up_v1_images_edits_00154160[10]
                   );
    auVar39[0xb] = -(*(char *)((long)plVar21 + 0xb) ==
                    s_configuration_up_v1_images_edits_00154160[0xb]);
    auVar39[0xc] = -(*(char *)((long)plVar21 + 0xc) ==
                    s_configuration_up_v1_images_edits_00154160[0xc]);
    auVar39[0xd] = -(*(char *)((long)plVar21 + 0xd) ==
                    s_configuration_up_v1_images_edits_00154160[0xd]);
    auVar39[0xe] = -(*(char *)((long)plVar21 + 0xe) ==
                    s_configuration_up_v1_images_edits_00154160[0xe]);
    auVar39[0xf] = -(*(char *)((long)plVar21 + 0xf) ==
                    s_configuration_up_v1_images_edits_00154160[0xf]);
    auVar39 = auVar39 & auVar58;
    if ((ushort)((ushort)(SUB161(auVar39 >> 7,0) & 1) | (ushort)(SUB161(auVar39 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar39 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar39 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar39 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar39 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar39 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar39 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar39 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar39 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar39 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar39 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar39 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar39 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar39 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar39[0xf] >> 7) << 0xf) == 0xffff) goto LAB_005daee2;
    lVar6 = plVar21[2];
    auVar59[0] = -((char)lVar6 == s_tput_00154390[0]);
    auVar59[1] = -((char)((ulong)lVar6 >> 8) == s_tput_00154390[1]);
    auVar59[2] = -((char)((ulong)lVar6 >> 0x10) == s_tput_00154390[2]);
    auVar59[3] = -((char)((ulong)lVar6 >> 0x18) == s_tput_00154390[3]);
    auVar59[4] = -(s_tput_00154390[4] == '\0');
    auVar59[5] = -(s_tput_00154390[5] == '\0');
    auVar59[6] = -(s_tput_00154390[6] == '\0');
    auVar59[7] = -(s_tput_00154390[7] == '\0');
    auVar59[8] = -(UNK_00154398 == '\0');
    auVar59[9] = -(UNK_00154399 == '\0');
    auVar59[10] = -(UNK_0015439a == '\0');
    auVar59[0xb] = -(UNK_0015439b == '\0');
    auVar59[0xc] = -(UNK_0015439c == '\0');
    auVar59[0xd] = -(UNK_0015439d == '\0');
    auVar59[0xe] = -(UNK_0015439e == '\0');
    auVar59[0xf] = -(UNK_0015439f == '\0');
    auVar40[0] = -((char)*plVar21 == s_function_call_ou_001530a0[0]);
    auVar40[1] = -(*(char *)((long)plVar21 + 1) == s_function_call_ou_001530a0[1]);
    auVar40[2] = -(*(char *)((long)plVar21 + 2) == s_function_call_ou_001530a0[2]);
    auVar40[3] = -(*(char *)((long)plVar21 + 3) == s_function_call_ou_001530a0[3]);
    auVar40[4] = -(*(char *)((long)plVar21 + 4) == s_function_call_ou_001530a0[4]);
    auVar40[5] = -(*(char *)((long)plVar21 + 5) == s_function_call_ou_001530a0[5]);
    auVar40[6] = -(*(char *)((long)plVar21 + 6) == s_function_call_ou_001530a0[6]);
    auVar40[7] = -(*(char *)((long)plVar21 + 7) == s_function_call_ou_001530a0[7]);
    auVar40[8] = -((char)plVar21[1] == s_function_call_ou_001530a0[8]);
    auVar40[9] = -(*(char *)((long)plVar21 + 9) == s_function_call_ou_001530a0[9]);
    auVar40[10] = -(*(char *)((long)plVar21 + 10) == s_function_call_ou_001530a0[10]);
    auVar40[0xb] = -(*(char *)((long)plVar21 + 0xb) == s_function_call_ou_001530a0[0xb]);
    auVar40[0xc] = -(*(char *)((long)plVar21 + 0xc) == s_function_call_ou_001530a0[0xc]);
    auVar40[0xd] = -(*(char *)((long)plVar21 + 0xd) == s_function_call_ou_001530a0[0xd]);
    auVar40[0xe] = -(*(char *)((long)plVar21 + 0xe) == s_function_call_ou_001530a0[0xe]);
    auVar40[0xf] = -(*(char *)((long)plVar21 + 0xf) == s_function_call_ou_001530a0[0xf]);
    auVar40 = auVar40 & auVar59;
    if ((ushort)((ushort)(SUB161(auVar40 >> 7,0) & 1) | (ushort)(SUB161(auVar40 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar40 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar40 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar40 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar40 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar40 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar40 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar40 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar40 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar40 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar40 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar40 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar40 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar40 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar40[0xf] >> 7) << 0xf) == 0xffff) goto LAB_005dac0b;
    lVar6 = plVar21[2];
    auVar60[0] = -((char)lVar6 == s_tput_00154390[0]);
    auVar60[1] = -((char)((ulong)lVar6 >> 8) == s_tput_00154390[1]);
    auVar60[2] = -((char)((ulong)lVar6 >> 0x10) == s_tput_00154390[2]);
    auVar60[3] = -((char)((ulong)lVar6 >> 0x18) == s_tput_00154390[3]);
    auVar60[4] = -(s_tput_00154390[4] == '\0');
    auVar60[5] = -(s_tput_00154390[5] == '\0');
    auVar60[6] = -(s_tput_00154390[6] == '\0');
    auVar60[7] = -(s_tput_00154390[7] == '\0');
    auVar60[8] = -(UNK_00154398 == '\0');
    auVar60[9] = -(UNK_00154399 == '\0');
    auVar60[10] = -(UNK_0015439a == '\0');
    auVar60[0xb] = -(UNK_0015439b == '\0');
    auVar60[0xc] = -(UNK_0015439c == '\0');
    auVar60[0xd] = -(UNK_0015439d == '\0');
    auVar60[0xe] = -(UNK_0015439e == '\0');
    auVar60[0xf] = -(UNK_0015439f == '\0');
    auVar41[0] = -((char)*plVar21 == s_computer_call_ou_00155300[0]);
    auVar41[1] = -(*(char *)((long)plVar21 + 1) == s_computer_call_ou_00155300[1]);
    auVar41[2] = -(*(char *)((long)plVar21 + 2) == s_computer_call_ou_00155300[2]);
    auVar41[3] = -(*(char *)((long)plVar21 + 3) == s_computer_call_ou_00155300[3]);
    auVar41[4] = -(*(char *)((long)plVar21 + 4) == s_computer_call_ou_00155300[4]);
    auVar41[5] = -(*(char *)((long)plVar21 + 5) == s_computer_call_ou_00155300[5]);
    auVar41[6] = -(*(char *)((long)plVar21 + 6) == s_computer_call_ou_00155300[6]);
    auVar41[7] = -(*(char *)((long)plVar21 + 7) == s_computer_call_ou_00155300[7]);
    auVar41[8] = -((char)plVar21[1] == s_computer_call_ou_00155300[8]);
    auVar41[9] = -(*(char *)((long)plVar21 + 9) == s_computer_call_ou_00155300[9]);
    auVar41[10] = -(*(char *)((long)plVar21 + 10) == s_computer_call_ou_00155300[10]);
    auVar41[0xb] = -(*(char *)((long)plVar21 + 0xb) == s_computer_call_ou_00155300[0xb]);
    auVar41[0xc] = -(*(char *)((long)plVar21 + 0xc) == s_computer_call_ou_00155300[0xc]);
    auVar41[0xd] = -(*(char *)((long)plVar21 + 0xd) == s_computer_call_ou_00155300[0xd]);
    auVar41[0xe] = -(*(char *)((long)plVar21 + 0xe) == s_computer_call_ou_00155300[0xe]);
    auVar41[0xf] = -(*(char *)((long)plVar21 + 0xf) == s_computer_call_ou_00155300[0xf]);
    auVar41 = auVar41 & auVar60;
    uVar3 = (ushort)(SUB161(auVar41 >> 7,0) & 1) | (ushort)(SUB161(auVar41 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar41 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar41 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar41 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar41 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar41 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar41 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar41 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar41 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar41 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar41 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar41 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar41 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar41 >> 0x77,0) & 1) << 0xe |
            (ushort)(byte)(auVar41[0xf] >> 7) << 0xf;
    lVar6 = 0x14;
    break;
  case 0x15:
    auVar51[0] = -(*(char *)((long)plVar21 + 5) == DAT_00153c10);
    auVar51[1] = -(*(char *)((long)plVar21 + 6) == UNK_00153c11);
    auVar51[2] = -(*(char *)((long)plVar21 + 7) == UNK_00153c12);
    auVar51[3] = -((char)plVar21[1] == UNK_00153c13);
    auVar51[4] = -(*(char *)((long)plVar21 + 9) == UNK_00153c14);
    auVar51[5] = -(*(char *)((long)plVar21 + 10) == UNK_00153c15);
    auVar51[6] = -(*(char *)((long)plVar21 + 0xb) == UNK_00153c16);
    auVar51[7] = -(*(char *)((long)plVar21 + 0xc) == UNK_00153c17);
    auVar51[8] = -(*(char *)((long)plVar21 + 0xd) == UNK_00153c18);
    auVar51[9] = -(*(char *)((long)plVar21 + 0xe) == UNK_00153c19);
    auVar51[10] = -(*(char *)((long)plVar21 + 0xf) == UNK_00153c1a);
    auVar51[0xb] = -((char)plVar21[2] == UNK_00153c1b);
    auVar51[0xc] = -(*(char *)((long)plVar21 + 0x11) == UNK_00153c1c);
    auVar51[0xd] = -(*(char *)((long)plVar21 + 0x12) == UNK_00153c1d);
    auVar51[0xe] = -(*(char *)((long)plVar21 + 0x13) == UNK_00153c1e);
    auVar51[0xf] = -(*(char *)((long)plVar21 + 0x14) == UNK_00153c1f);
    auVar26[0] = -((char)*plVar21 == s_code_interpreter_001534c0[0]);
    auVar26[1] = -(*(char *)((long)plVar21 + 1) == s_code_interpreter_001534c0[1]);
    auVar26[2] = -(*(char *)((long)plVar21 + 2) == s_code_interpreter_001534c0[2]);
    auVar26[3] = -(*(char *)((long)plVar21 + 3) == s_code_interpreter_001534c0[3]);
    auVar26[4] = -(*(char *)((long)plVar21 + 4) == s_code_interpreter_001534c0[4]);
    auVar26[5] = -(*(char *)((long)plVar21 + 5) == s_code_interpreter_001534c0[5]);
    auVar26[6] = -(*(char *)((long)plVar21 + 6) == s_code_interpreter_001534c0[6]);
    auVar26[7] = -(*(char *)((long)plVar21 + 7) == s_code_interpreter_001534c0[7]);
    auVar26[8] = -((char)plVar21[1] == s_code_interpreter_001534c0[8]);
    auVar26[9] = -(*(char *)((long)plVar21 + 9) == s_code_interpreter_001534c0[9]);
    auVar26[10] = -(*(char *)((long)plVar21 + 10) == s_code_interpreter_001534c0[10]);
    auVar26[0xb] = -(*(char *)((long)plVar21 + 0xb) == s_code_interpreter_001534c0[0xb]);
    auVar26[0xc] = -(*(char *)((long)plVar21 + 0xc) == s_code_interpreter_001534c0[0xc]);
    auVar26[0xd] = -(*(char *)((long)plVar21 + 0xd) == s_code_interpreter_001534c0[0xd]);
    auVar26[0xe] = -(*(char *)((long)plVar21 + 0xe) == s_code_interpreter_001534c0[0xe]);
    auVar26[0xf] = -(*(char *)((long)plVar21 + 0xf) == s_code_interpreter_001534c0[0xf]);
    auVar26 = auVar26 & auVar51;
    if ((ushort)((ushort)(SUB161(auVar26 >> 7,0) & 1) | (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar26 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar26 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar26 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar26 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar26 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar26 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar26 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar26 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar26 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar26 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar26 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar26 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar26 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar26[0xf] >> 7) << 0xf) == 0xffff) goto LAB_005da6c0;
    auVar52[0] = -(*(char *)((long)plVar21 + 5) == DAT_00153c20);
    auVar52[1] = -(*(char *)((long)plVar21 + 6) == UNK_00153c21);
    auVar52[2] = -(*(char *)((long)plVar21 + 7) == UNK_00153c22);
    auVar52[3] = -((char)plVar21[1] == UNK_00153c23);
    auVar52[4] = -(*(char *)((long)plVar21 + 9) == UNK_00153c24);
    auVar52[5] = -(*(char *)((long)plVar21 + 10) == UNK_00153c25);
    auVar52[6] = -(*(char *)((long)plVar21 + 0xb) == UNK_00153c26);
    auVar52[7] = -(*(char *)((long)plVar21 + 0xc) == UNK_00153c27);
    auVar52[8] = -(*(char *)((long)plVar21 + 0xd) == UNK_00153c28);
    auVar52[9] = -(*(char *)((long)plVar21 + 0xe) == UNK_00153c29);
    auVar52[10] = -(*(char *)((long)plVar21 + 0xf) == UNK_00153c2a);
    auVar52[0xb] = -((char)plVar21[2] == UNK_00153c2b);
    auVar52[0xc] = -(*(char *)((long)plVar21 + 0x11) == UNK_00153c2c);
    auVar52[0xd] = -(*(char *)((long)plVar21 + 0x12) == UNK_00153c2d);
    auVar52[0xe] = -(*(char *)((long)plVar21 + 0x13) == UNK_00153c2e);
    auVar52[0xf] = -(*(char *)((long)plVar21 + 0x14) == UNK_00153c2f);
    auVar27[0] = -((char)*plVar21 == DAT_00155a60);
    auVar27[1] = -(*(char *)((long)plVar21 + 1) == UNK_00155a61);
    auVar27[2] = -(*(char *)((long)plVar21 + 2) == UNK_00155a62);
    auVar27[3] = -(*(char *)((long)plVar21 + 3) == UNK_00155a63);
    auVar27[4] = -(*(char *)((long)plVar21 + 4) == UNK_00155a64);
    auVar27[5] = -(*(char *)((long)plVar21 + 5) == UNK_00155a65);
    auVar27[6] = -(*(char *)((long)plVar21 + 6) == UNK_00155a66);
    auVar27[7] = -(*(char *)((long)plVar21 + 7) == UNK_00155a67);
    auVar27[8] = -((char)plVar21[1] == UNK_00155a68);
    auVar27[9] = -(*(char *)((long)plVar21 + 9) == UNK_00155a69);
    auVar27[10] = -(*(char *)((long)plVar21 + 10) == UNK_00155a6a);
    auVar27[0xb] = -(*(char *)((long)plVar21 + 0xb) == UNK_00155a6b);
    auVar27[0xc] = -(*(char *)((long)plVar21 + 0xc) == UNK_00155a6c);
    auVar27[0xd] = -(*(char *)((long)plVar21 + 0xd) == UNK_00155a6d);
    auVar27[0xe] = -(*(char *)((long)plVar21 + 0xe) == UNK_00155a6e);
    auVar27[0xf] = -(*(char *)((long)plVar21 + 0xf) == UNK_00155a6f);
    auVar27 = auVar27 & auVar52;
    lVar6 = 0x15;
    if ((ushort)((ushort)(SUB161(auVar27 >> 7,0) & 1) | (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar27 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar27 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar27 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar27 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar27 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar27 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar27 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar27 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar27 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar27 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar27 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar27 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar27 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar27[0xf] >> 7) << 0xf) == 0xffff) goto LAB_005da6c0;
    goto LAB_005dae65;
  case 0x17:
    auVar53[0] = -(*(char *)((long)plVar21 + 7) == DAT_00153610);
    auVar53[1] = -((char)plVar21[1] == UNK_00153611);
    auVar53[2] = -(*(char *)((long)plVar21 + 9) == UNK_00153612);
    auVar53[3] = -(*(char *)((long)plVar21 + 10) == UNK_00153613);
    auVar53[4] = -(*(char *)((long)plVar21 + 0xb) == UNK_00153614);
    auVar53[5] = -(*(char *)((long)plVar21 + 0xc) == UNK_00153615);
    auVar53[6] = -(*(char *)((long)plVar21 + 0xd) == UNK_00153616);
    auVar53[7] = -(*(char *)((long)plVar21 + 0xe) == UNK_00153617);
    auVar53[8] = -(*(char *)((long)plVar21 + 0xf) == UNK_00153618);
    auVar53[9] = -((char)plVar21[2] == UNK_00153619);
    auVar53[10] = -(*(char *)((long)plVar21 + 0x11) == UNK_0015361a);
    auVar53[0xb] = -(*(char *)((long)plVar21 + 0x12) == UNK_0015361b);
    auVar53[0xc] = -(*(char *)((long)plVar21 + 0x13) == UNK_0015361c);
    auVar53[0xd] = -(*(char *)((long)plVar21 + 0x14) == UNK_0015361d);
    auVar53[0xe] = -(*(char *)((long)plVar21 + 0x15) == UNK_0015361e);
    auVar53[0xf] = -(*(char *)((long)plVar21 + 0x16) == UNK_0015361f);
    auVar28[0] = -((char)*plVar21 == DAT_00153180);
    auVar28[1] = -(*(char *)((long)plVar21 + 1) == UNK_00153181);
    auVar28[2] = -(*(char *)((long)plVar21 + 2) == UNK_00153182);
    auVar28[3] = -(*(char *)((long)plVar21 + 3) == UNK_00153183);
    auVar28[4] = -(*(char *)((long)plVar21 + 4) == UNK_00153184);
    auVar28[5] = -(*(char *)((long)plVar21 + 5) == UNK_00153185);
    auVar28[6] = -(*(char *)((long)plVar21 + 6) == UNK_00153186);
    auVar28[7] = -(*(char *)((long)plVar21 + 7) == UNK_00153187);
    auVar28[8] = -((char)plVar21[1] == UNK_00153188);
    auVar28[9] = -(*(char *)((long)plVar21 + 9) == UNK_00153189);
    auVar28[10] = -(*(char *)((long)plVar21 + 10) == UNK_0015318a);
    auVar28[0xb] = -(*(char *)((long)plVar21 + 0xb) == UNK_0015318b);
    auVar28[0xc] = -(*(char *)((long)plVar21 + 0xc) == UNK_0015318c);
    auVar28[0xd] = -(*(char *)((long)plVar21 + 0xd) == UNK_0015318d);
    auVar28[0xe] = -(*(char *)((long)plVar21 + 0xe) == UNK_0015318e);
    auVar28[0xf] = -(*(char *)((long)plVar21 + 0xf) == UNK_0015318f);
    auVar28 = auVar28 & auVar53;
    if ((((ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar28 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar28 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar28 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar28 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar28 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar28 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar28 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar28 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar28 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar28 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar28 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar28 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar28 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar28[0xf] >> 7) << 0xf) != 0xffff) &&
        (auVar54[0] = -(*(char *)((long)plVar21 + 7) == DAT_00155620),
        auVar54[1] = -((char)plVar21[1] == UNK_00155621),
        auVar54[2] = -(*(char *)((long)plVar21 + 9) == UNK_00155622),
        auVar54[3] = -(*(char *)((long)plVar21 + 10) == UNK_00155623),
        auVar54[4] = -(*(char *)((long)plVar21 + 0xb) == UNK_00155624),
        auVar54[5] = -(*(char *)((long)plVar21 + 0xc) == UNK_00155625),
        auVar54[6] = -(*(char *)((long)plVar21 + 0xd) == UNK_00155626),
        auVar54[7] = -(*(char *)((long)plVar21 + 0xe) == UNK_00155627),
        auVar54[8] = -(*(char *)((long)plVar21 + 0xf) == UNK_00155628),
        auVar54[9] = -((char)plVar21[2] == UNK_00155629),
        auVar54[10] = -(*(char *)((long)plVar21 + 0x11) == UNK_0015562a),
        auVar54[0xb] = -(*(char *)((long)plVar21 + 0x12) == UNK_0015562b),
        auVar54[0xc] = -(*(char *)((long)plVar21 + 0x13) == UNK_0015562c),
        auVar54[0xd] = -(*(char *)((long)plVar21 + 0x14) == UNK_0015562d),
        auVar54[0xe] = -(*(char *)((long)plVar21 + 0x15) == UNK_0015562e),
        auVar54[0xf] = -(*(char *)((long)plVar21 + 0x16) == UNK_0015562f),
        auVar29[0] = -((char)*plVar21 == s_apply_patch_callnotifications_in_001557b0[0]),
        auVar29[1] = -(*(char *)((long)plVar21 + 1) ==
                      s_apply_patch_callnotifications_in_001557b0[1]),
        auVar29[2] = -(*(char *)((long)plVar21 + 2) ==
                      s_apply_patch_callnotifications_in_001557b0[2]),
        auVar29[3] = -(*(char *)((long)plVar21 + 3) ==
                      s_apply_patch_callnotifications_in_001557b0[3]),
        auVar29[4] = -(*(char *)((long)plVar21 + 4) ==
                      s_apply_patch_callnotifications_in_001557b0[4]),
        auVar29[5] = -(*(char *)((long)plVar21 + 5) ==
                      s_apply_patch_callnotifications_in_001557b0[5]),
        auVar29[6] = -(*(char *)((long)plVar21 + 6) ==
                      s_apply_patch_callnotifications_in_001557b0[6]),
        auVar29[7] = -(*(char *)((long)plVar21 + 7) ==
                      s_apply_patch_callnotifications_in_001557b0[7]),
        auVar29[8] = -((char)plVar21[1] == s_apply_patch_callnotifications_in_001557b0[8]),
        auVar29[9] = -(*(char *)((long)plVar21 + 9) ==
                      s_apply_patch_callnotifications_in_001557b0[9]),
        auVar29[10] = -(*(char *)((long)plVar21 + 10) ==
                       s_apply_patch_callnotifications_in_001557b0[10]),
        auVar29[0xb] = -(*(char *)((long)plVar21 + 0xb) ==
                        s_apply_patch_callnotifications_in_001557b0[0xb]),
        auVar29[0xc] = -(*(char *)((long)plVar21 + 0xc) ==
                        s_apply_patch_callnotifications_in_001557b0[0xc]),
        auVar29[0xd] = -(*(char *)((long)plVar21 + 0xd) ==
                        s_apply_patch_callnotifications_in_001557b0[0xd]),
        auVar29[0xe] = -(*(char *)((long)plVar21 + 0xe) ==
                        s_apply_patch_callnotifications_in_001557b0[0xe]),
        auVar29[0xf] = -(*(char *)((long)plVar21 + 0xf) ==
                        s_apply_patch_callnotifications_in_001557b0[0xf]),
        auVar29 = auVar29 & auVar54,
        (ushort)((ushort)(SUB161(auVar29 >> 7,0) & 1) | (ushort)(SUB161(auVar29 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar29 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar29 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar29 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar29 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar29 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar29 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar29 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar29 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar29 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar29 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar29 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar29 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar29 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar29[0xf] >> 7) << 0xf) != 0xffff)) &&
       (auVar55[0] = -(*(char *)((long)plVar21 + 7) == DAT_00152d70),
       auVar55[1] = -((char)plVar21[1] == UNK_00152d71),
       auVar55[2] = -(*(char *)((long)plVar21 + 9) == UNK_00152d72),
       auVar55[3] = -(*(char *)((long)plVar21 + 10) == UNK_00152d73),
       auVar55[4] = -(*(char *)((long)plVar21 + 0xb) == UNK_00152d74),
       auVar55[5] = -(*(char *)((long)plVar21 + 0xc) == UNK_00152d75),
       auVar55[6] = -(*(char *)((long)plVar21 + 0xd) == UNK_00152d76),
       auVar55[7] = -(*(char *)((long)plVar21 + 0xe) == UNK_00152d77),
       auVar55[8] = -(*(char *)((long)plVar21 + 0xf) == UNK_00152d78),
       auVar55[9] = -((char)plVar21[2] == UNK_00152d79),
       auVar55[10] = -(*(char *)((long)plVar21 + 0x11) == UNK_00152d7a),
       auVar55[0xb] = -(*(char *)((long)plVar21 + 0x12) == UNK_00152d7b),
       auVar55[0xc] = -(*(char *)((long)plVar21 + 0x13) == UNK_00152d7c),
       auVar55[0xd] = -(*(char *)((long)plVar21 + 0x14) == UNK_00152d7d),
       auVar55[0xe] = -(*(char *)((long)plVar21 + 0x15) == UNK_00152d7e),
       auVar55[0xf] = -(*(char *)((long)plVar21 + 0x16) == UNK_00152d7f),
       auVar30[0] = -((char)*plVar21 == DAT_00155980),
       auVar30[1] = -(*(char *)((long)plVar21 + 1) == UNK_00155981),
       auVar30[2] = -(*(char *)((long)plVar21 + 2) == UNK_00155982),
       auVar30[3] = -(*(char *)((long)plVar21 + 3) == UNK_00155983),
       auVar30[4] = -(*(char *)((long)plVar21 + 4) == UNK_00155984),
       auVar30[5] = -(*(char *)((long)plVar21 + 5) == UNK_00155985),
       auVar30[6] = -(*(char *)((long)plVar21 + 6) == UNK_00155986),
       auVar30[7] = -(*(char *)((long)plVar21 + 7) == UNK_00155987),
       auVar30[8] = -((char)plVar21[1] == UNK_00155988),
       auVar30[9] = -(*(char *)((long)plVar21 + 9) == UNK_00155989),
       auVar30[10] = -(*(char *)((long)plVar21 + 10) == UNK_0015598a),
       auVar30[0xb] = -(*(char *)((long)plVar21 + 0xb) == UNK_0015598b),
       auVar30[0xc] = -(*(char *)((long)plVar21 + 0xc) == UNK_0015598c),
       auVar30[0xd] = -(*(char *)((long)plVar21 + 0xd) == UNK_0015598d),
       auVar30[0xe] = -(*(char *)((long)plVar21 + 0xe) == UNK_0015598e),
       auVar30[0xf] = -(*(char *)((long)plVar21 + 0xf) == UNK_0015598f), auVar30 = auVar30 & auVar55
       , (ushort)((ushort)(SUB161(auVar30 >> 7,0) & 1) | (ushort)(SUB161(auVar30 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar30 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar30 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar30 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar30 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar30 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar30 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar30 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar30 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar30 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar30 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar30 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar30 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar30 >> 0x77,0) & 1) << 0xe |
                 (ushort)(byte)(auVar30[0xf] >> 7) << 0xf) != 0xffff)) {
      auVar56[0] = -(*(char *)((long)plVar21 + 7) == s_arch_call_output_001557a0[0]);
      auVar56[1] = -((char)plVar21[1] == s_arch_call_output_001557a0[1]);
      auVar56[2] = -(*(char *)((long)plVar21 + 9) == s_arch_call_output_001557a0[2]);
      auVar56[3] = -(*(char *)((long)plVar21 + 10) == s_arch_call_output_001557a0[3]);
      auVar56[4] = -(*(char *)((long)plVar21 + 0xb) == s_arch_call_output_001557a0[4]);
      auVar56[5] = -(*(char *)((long)plVar21 + 0xc) == s_arch_call_output_001557a0[5]);
      auVar56[6] = -(*(char *)((long)plVar21 + 0xd) == s_arch_call_output_001557a0[6]);
      auVar56[7] = -(*(char *)((long)plVar21 + 0xe) == s_arch_call_output_001557a0[7]);
      auVar56[8] = -(*(char *)((long)plVar21 + 0xf) == s_arch_call_output_001557a0[8]);
      auVar56[9] = -((char)plVar21[2] == s_arch_call_output_001557a0[9]);
      auVar56[10] = -(*(char *)((long)plVar21 + 0x11) == s_arch_call_output_001557a0[10]);
      auVar56[0xb] = -(*(char *)((long)plVar21 + 0x12) == s_arch_call_output_001557a0[0xb]);
      auVar56[0xc] = -(*(char *)((long)plVar21 + 0x13) == s_arch_call_output_001557a0[0xc]);
      auVar56[0xd] = -(*(char *)((long)plVar21 + 0x14) == s_arch_call_output_001557a0[0xd]);
      auVar56[0xe] = -(*(char *)((long)plVar21 + 0x15) == s_arch_call_output_001557a0[0xe]);
      auVar56[0xf] = -(*(char *)((long)plVar21 + 0x16) == s_arch_call_output_001557a0[0xf]);
      auVar31[0] = -((char)*plVar21 == DAT_00153600);
      auVar31[1] = -(*(char *)((long)plVar21 + 1) == UNK_00153601);
      auVar31[2] = -(*(char *)((long)plVar21 + 2) == UNK_00153602);
      auVar31[3] = -(*(char *)((long)plVar21 + 3) == UNK_00153603);
      auVar31[4] = -(*(char *)((long)plVar21 + 4) == UNK_00153604);
      auVar31[5] = -(*(char *)((long)plVar21 + 5) == UNK_00153605);
      auVar31[6] = -(*(char *)((long)plVar21 + 6) == UNK_00153606);
      auVar31[7] = -(*(char *)((long)plVar21 + 7) == UNK_00153607);
      auVar31[8] = -((char)plVar21[1] == UNK_00153608);
      auVar31[9] = -(*(char *)((long)plVar21 + 9) == UNK_00153609);
      auVar31[10] = -(*(char *)((long)plVar21 + 10) == UNK_0015360a);
      auVar31[0xb] = -(*(char *)((long)plVar21 + 0xb) == UNK_0015360b);
      auVar31[0xc] = -(*(char *)((long)plVar21 + 0xc) == UNK_0015360c);
      auVar31[0xd] = -(*(char *)((long)plVar21 + 0xd) == UNK_0015360d);
      auVar31[0xe] = -(*(char *)((long)plVar21 + 0xe) == UNK_0015360e);
      auVar31[0xf] = -(*(char *)((long)plVar21 + 0xf) == UNK_0015360f);
      auVar31 = auVar31 & auVar56;
      uVar3 = (ushort)(SUB161(auVar31 >> 7,0) & 1) | (ushort)(SUB161(auVar31 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar31 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar31 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar31 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar31 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar31 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar31 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar31 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar31 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar31 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar31 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar31 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar31 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar31 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar31[0xf] >> 7) << 0xf;
      lVar6 = 0x17;
      break;
    }
    goto LAB_005dac0b;
  }
  if (uVar3 != 0xffff) goto LAB_005dae65;
LAB_005dac0b:
  local_1c0 = (char *)0x0;
  lVar6 = lVar12;
  local_1b8 = plVar21;
  local_1b0 = local_270;
  goto LAB_005dac46;
code_r0x005da02f:
  lVar6 = *(long *)(lVar6 + 0x278 + uVar23 * 8);
  local_1b0 = local_1b0 + -1;
  goto LAB_005d9f79;
LAB_005da120:
  uVar3 = *(ushort *)(lVar12 + 0x272);
  lVar6 = (ulong)((uint)uVar3 * 8) * 3;
  uVar23 = 0xffffffffffffffff;
  lVar18 = lVar12 + 0x168;
  do {
    if (lVar6 == 0) {
      uVar23 = (ulong)uVar3;
      goto LAB_005da1c1;
    }
    uVar14 = *(ulong *)(lVar18 + 0x10);
    uVar15 = 4;
    if (uVar14 < 4) {
      uVar15 = uVar14;
    }
    iVar4 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158a00,*(undefined8 *)(lVar18 + 8),uVar15);
    lVar20 = -(uVar14 - 4);
    if (iVar4 != 0) {
      lVar20 = (long)iVar4;
    }
    uVar23 = uVar23 + 1;
    lVar6 = lVar6 + -0x18;
    lVar18 = lVar18 + 0x18;
  } while ((char)((0 < lVar20) - (lVar20 < 0)) == '\x01');
  if (0 < lVar20 == lVar20 < 0) goto LAB_005daaef;
LAB_005da1c1:
  plVar21 = (long *)&DAT_00174ced;
  bVar25 = local_270 == 0;
  local_270 = local_270 + -1;
  if (bVar25) goto LAB_005dae5f;
  lVar12 = *(long *)(lVar12 + 0x278 + uVar23 * 8);
  goto LAB_005da120;
LAB_005dae5f:
  lVar6 = 9;
LAB_005dae65:
  local_168 = (char)plVar21;
  uStack_167 = (undefined7)((ulong)plVar21 >> 8);
  cStack_160 = (char)lVar6;
  uStack_15f = (undefined7)((ulong)lVar6 >> 8);
  local_258 = &local_168;
  pcStack_250 = &LAB_0062ad60;
  FUN_00651c70(&local_48,&DAT_00165d60,&local_258);
  local_1c8[3] = local_38;
  goto LAB_005daec4;
LAB_005dac46:
  local_f0 = (ulong)*(ushort *)(lVar6 + 0x272);
  lVar18 = (ulong)((uint)*(ushort *)(lVar6 + 0x272) * 8) * 3;
  uVar23 = 0xffffffffffffffff;
  lVar20 = lVar6 + 0x168;
  do {
    if (lVar18 == 0) goto LAB_005dacdb;
    uVar14 = *(ulong *)(lVar20 + 0x10);
    lVar17 = uVar14 - 6;
    if (5 < uVar14) {
      uVar14 = 6;
    }
    iVar4 = (*(code *)PTR_memcmp_00713af0)("status",*(undefined8 *)(lVar20 + 8),uVar14);
    lVar17 = -lVar17;
    if (iVar4 != 0) {
      lVar17 = (long)iVar4;
    }
    uVar23 = uVar23 + 1;
    lVar18 = lVar18 + -0x18;
    lVar20 = lVar20 + 0x18;
  } while ((char)((0 < lVar17) - (lVar17 < 0)) == '\x01');
  local_f0 = uVar23;
  if (0 < lVar17 != lVar17 < 0) {
LAB_005dacdb:
    bVar25 = local_1b0 == 0;
    local_1b0 = local_1b0 + -1;
    if (bVar25) goto LAB_005dad44;
    lVar6 = *(long *)(lVar6 + 0x278 + local_f0 * 8);
    goto LAB_005dac46;
  }
  if (*(char *)(lVar6 + uVar23 * 0x20) == '\x03') {
    lVar6 = lVar6 + uVar23 * 0x20;
    local_1c0 = *(char **)(lVar6 + 0x10);
    local_b8 = *(undefined8 *)(lVar6 + 0x18);
  }
  else {
    local_1c0 = (char *)0x0;
  }
LAB_005dad44:
  lVar6 = lVar12;
  local_1b0 = local_270;
  while( true ) {
    local_f0 = (ulong)*(ushort *)(lVar6 + 0x272);
    lVar18 = (ulong)((uint)*(ushort *)(lVar6 + 0x272) * 8) * 3;
    uVar23 = 0xffffffffffffffff;
    lVar20 = lVar6 + 0x168;
    do {
      if (lVar18 == 0) {
        uVar23 = local_f0;
        goto LAB_005dadeb;
      }
      uVar14 = *(ulong *)(lVar20 + 0x10);
      lVar17 = uVar14 - 8;
      if (7 < uVar14) {
        uVar14 = 8;
      }
      iVar4 = (*(code *)PTR_memcmp_00713af0)("is_error",*(undefined8 *)(lVar20 + 8),uVar14);
      lVar17 = -lVar17;
      if (iVar4 != 0) {
        lVar17 = (long)iVar4;
      }
      uVar23 = uVar23 + 1;
      lVar18 = lVar18 + -0x18;
      lVar20 = lVar20 + 0x18;
    } while ((char)((0 < lVar17) - (lVar17 < 0)) == '\x01');
    if (0 < lVar17 == lVar17 < 0) break;
LAB_005dadeb:
    if (local_1b0 == 0) goto LAB_005dae3c;
    lVar6 = *(long *)(lVar6 + 0x278 + uVar23 * 8);
    local_1b0 = local_1b0 + -1;
  }
  if ((*(char *)(lVar6 + uVar23 * 0x20) == '\x01') &&
     (local_bc = 1, *(char *)(lVar6 + uVar23 * 0x20 + 1) != '\0')) goto LAB_005daf5f;
LAB_005dae3c:
  if (local_1c0 == (char *)0x0) {
    local_bc = 0;
  }
  else {
    local_bc = FUN_00452860(local_1c0,local_b8);
  }
LAB_005daf5f:
  lVar6 = local_c8;
  plVar21 = local_1b8;
  if (local_c8 == 0x12) {
    auVar45[0] = -((char)*local_1b8 == DAT_00154a30);
    auVar45[1] = -(*(char *)((long)local_1b8 + 1) == UNK_00154a31);
    auVar45[2] = -(*(char *)((long)local_1b8 + 2) == UNK_00154a32);
    auVar45[3] = -(*(char *)((long)local_1b8 + 3) == UNK_00154a33);
    auVar45[4] = -(*(char *)((long)local_1b8 + 4) == UNK_00154a34);
    auVar45[5] = -(*(char *)((long)local_1b8 + 5) == UNK_00154a35);
    auVar45[6] = -(*(char *)((long)local_1b8 + 6) == UNK_00154a36);
    auVar45[7] = -(*(char *)((long)local_1b8 + 7) == UNK_00154a37);
    auVar45[8] = -((char)local_1b8[1] == UNK_00154a38);
    auVar45[9] = -(*(char *)((long)local_1b8 + 9) == UNK_00154a39);
    auVar45[10] = -(*(char *)((long)local_1b8 + 10) == UNK_00154a3a);
    auVar45[0xb] = -(*(char *)((long)local_1b8 + 0xb) == UNK_00154a3b);
    auVar45[0xc] = -(*(char *)((long)local_1b8 + 0xc) == UNK_00154a3c);
    auVar45[0xd] = -(*(char *)((long)local_1b8 + 0xd) == UNK_00154a3d);
    auVar45[0xe] = -(*(char *)((long)local_1b8 + 0xe) == UNK_00154a3e);
    auVar45[0xf] = -(*(char *)((long)local_1b8 + 0xf) == UNK_00154a3f);
    auVar64[0] = -((char)local_1b8[2] == s_ut_00153130[0]);
    auVar64[1] = -((char)((ulong)local_1b8[2] >> 8) == s_ut_00153130[1]);
    auVar64[2] = -(s_ut_00153130[2] == '\0');
    auVar64[3] = -(s_ut_00153130[3] == '\0');
    auVar64[4] = -(UNK_00153134 == '\0');
    auVar64[5] = -(UNK_00153135 == '\0');
    auVar64[6] = -(UNK_00153136 == '\0');
    auVar64[7] = -(UNK_00153137 == '\0');
    auVar64[8] = -(UNK_00153138 == '\0');
    auVar64[9] = -(UNK_00153139 == '\0');
    auVar64[10] = -(UNK_0015313a == '\0');
    auVar64[0xb] = -(UNK_0015313b == '\0');
    auVar64[0xc] = -(UNK_0015313c == '\0');
    auVar64[0xd] = -(UNK_0015313d == '\0');
    auVar64[0xe] = -(UNK_0015313e == '\0');
    auVar64[0xf] = -(UNK_0015313f == '\0');
    auVar64 = auVar64 & auVar45;
    uVar3 = (ushort)(SUB161(auVar64 >> 7,0) & 1) | (ushort)(SUB161(auVar64 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar64 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar64 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar64 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar64 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar64 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar64 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar64 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar64 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar64 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar64 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar64 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar64 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar64 >> 0x77,0) & 1) << 0xe |
            (ushort)(byte)(auVar64[0xf] >> 7) << 0xf;
LAB_005db001:
    if ((uVar3 == 0xffff) && (lVar18 = FUN_0022fbb0(lVar12,local_270,"output",6), lVar18 == 0)) {
      pcVar9 = (char *)FUN_0022fbb0(lVar12,local_270,&DAT_0016f34d,5);
      if ((pcVar9 == (char *)0x0) || (*pcVar9 != '\x04')) {
        local_108 = 0;
        pcStack_100 = (char *)0x8;
        local_f8 = 0;
      }
      else {
        FUN_00452a20(&local_108,*(undefined8 *)(pcVar9 + 0x10),*(undefined8 *)(pcVar9 + 0x18));
      }
      local_e8 = 0;
      cStack_e1 = 0;
      uStack_d8 = 0;
      uStack_d1 = 0;
      puVar5 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xc);
      pcVar9 = pcStack_100;
      if (puVar5 == (undefined8 *)0x0) {
                    /* try { // try from 005dc946 to 005dc954 has its CatchHandler @ 005dcc6f */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,0xc);
      }
      *puVar5 = 0x745f646564616f6c;
      *(undefined4 *)(puVar5 + 1) = 0x736c6f6f;
      local_1a8 = '\f';
      uStack_1a7 = 0;
      cStack_1a0 = (char)puVar5;
      uStack_19f = (undefined7)((ulong)puVar5 >> 8);
      uStack_198 = 0xc;
      uStack_197 = 0;
                    /* try { // try from 005dbc6c to 005dbc78 has its CatchHandler @ 005dcc09 */
      FUN_00242280(&local_258,pcStack_100,local_f8);
      cStack_160 = (char)pcStack_250;
      uStack_15f = (undefined7)((ulong)pcStack_250 >> 8);
      if ((char)local_258 == -1) {
                    /* try { // try from 005dc7d8 to 005dc7fe has its CatchHandler @ 005dce5c */
        local_168 = cStack_160;
        uStack_167 = uStack_15f;
                    /* WARNING: Subroutine does not return */
        FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_168,&PTR_FUN_0070a488
                     ,&PTR_s_src_server_rs_0070d5b8);
      }
      uStack_158 = SUB81(local_248,0);
      uStack_157 = (undefined7)((ulong)local_248 >> 8);
      pcStack_150 = pcStack_240;
      uStack_167 = (undefined7)((ulong)local_258 >> 8);
                    /* try { // try from 005dbca2 to 005dbcc3 has its CatchHandler @ 005dcc07 */
      local_168 = (char)local_258;
      FUN_00553560(&local_258,&local_e8,&local_1a8,&local_168);
      lVar6 = local_c8;
      plVar21 = local_1b8;
      if ((char)local_258 != -1) {
                    /* try { // try from 005dbcdb to 005dbce4 has its CatchHandler @ 005dcc6f */
        FUN_00281130(&local_258);
      }
      lStack_180 = CONCAT17(cStack_e1,local_e8);
      pcStack_178 = (char *)CONCAT17(uStack_d9,uStack_e0);
      local_170 = CONCAT17(uStack_d1,uStack_d8);
      local_188 = CONCAT71(local_188._1_7_,5);
      if (local_108 != 0) {
        (*(code *)PTR_free_00713af8)(pcVar9);
      }
    }
    else {
LAB_005db02a:
      lVar18 = FUN_0022fbb0(lVar12,local_270,"output",6);
      if (lVar18 == 0) {
        local_188 = CONCAT71(local_188._1_7_,3);
        lStack_180 = 0;
        pcStack_178 = (char *)0x1;
        local_170 = 0;
      }
      else {
        FUN_0062b950(&local_188,lVar18);
      }
    }
    switch(lVar6) {
    case 0x11:
      auVar46[0] = -((char)*plVar21 == s_shell_call_outpu_00155010[0]);
      auVar46[1] = -(*(char *)((long)plVar21 + 1) == s_shell_call_outpu_00155010[1]);
      auVar46[2] = -(*(char *)((long)plVar21 + 2) == s_shell_call_outpu_00155010[2]);
      auVar46[3] = -(*(char *)((long)plVar21 + 3) == s_shell_call_outpu_00155010[3]);
      auVar46[4] = -(*(char *)((long)plVar21 + 4) == s_shell_call_outpu_00155010[4]);
      auVar46[5] = -(*(char *)((long)plVar21 + 5) == s_shell_call_outpu_00155010[5]);
      auVar46[6] = -(*(char *)((long)plVar21 + 6) == s_shell_call_outpu_00155010[6]);
      auVar46[7] = -(*(char *)((long)plVar21 + 7) == s_shell_call_outpu_00155010[7]);
      auVar46[8] = -((char)plVar21[1] == s_shell_call_outpu_00155010[8]);
      auVar46[9] = -(*(char *)((long)plVar21 + 9) == s_shell_call_outpu_00155010[9]);
      auVar46[10] = -(*(char *)((long)plVar21 + 10) == s_shell_call_outpu_00155010[10]);
      auVar46[0xb] = -(*(char *)((long)plVar21 + 0xb) == s_shell_call_outpu_00155010[0xb]);
      auVar46[0xc] = -(*(char *)((long)plVar21 + 0xc) == s_shell_call_outpu_00155010[0xc]);
      auVar46[0xd] = -(*(char *)((long)plVar21 + 0xd) == s_shell_call_outpu_00155010[0xd]);
      auVar46[0xe] = -(*(char *)((long)plVar21 + 0xe) == s_shell_call_outpu_00155010[0xe]);
      auVar46[0xf] = -(*(char *)((long)plVar21 + 0xf) == s_shell_call_outpu_00155010[0xf]);
      auVar65[0] = -((char)plVar21[2] == s_t_00155940[0]);
      auVar65[1] = -(s_t_00155940[1] == '\0');
      auVar65[2] = -(s_t_00155940[2] == '\0');
      auVar65[3] = -(s_t_00155940[3] == '\0');
      auVar65[4] = -(UNK_00155944 == '\0');
      auVar65[5] = -(UNK_00155945 == '\0');
      auVar65[6] = -(UNK_00155946 == '\0');
      auVar65[7] = -(UNK_00155947 == '\0');
      auVar65[8] = -(UNK_00155948 == '\0');
      auVar65[9] = -(UNK_00155949 == '\0');
      auVar65[10] = -(UNK_0015594a == '\0');
      auVar65[0xb] = -(UNK_0015594b == '\0');
      auVar65[0xc] = -(UNK_0015594c == '\0');
      auVar65[0xd] = -(UNK_0015594d == '\0');
      auVar65[0xe] = -(UNK_0015594e == '\0');
      auVar65[0xf] = -(UNK_0015594f == '\0');
      auVar65 = auVar65 & auVar46;
      if ((ushort)((ushort)(SUB161(auVar65 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar65 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar65 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar65 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar65 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar65 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar65 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar65 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar65 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar65 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar65 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar65 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar65 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar65 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar65 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar65[0xf] >> 7) << 0xf) == 0xffff) {
        local_1b8 = (long *)&DAT_00000005;
        local_1c0 = &DAT_001736d4;
        goto LAB_005db274;
      }
      break;
    case 0x12:
      auVar48[0] = -((char)*plVar21 == DAT_00154a30);
      auVar48[1] = -(*(char *)((long)plVar21 + 1) == UNK_00154a31);
      auVar48[2] = -(*(char *)((long)plVar21 + 2) == UNK_00154a32);
      auVar48[3] = -(*(char *)((long)plVar21 + 3) == UNK_00154a33);
      auVar48[4] = -(*(char *)((long)plVar21 + 4) == UNK_00154a34);
      auVar48[5] = -(*(char *)((long)plVar21 + 5) == UNK_00154a35);
      auVar48[6] = -(*(char *)((long)plVar21 + 6) == UNK_00154a36);
      auVar48[7] = -(*(char *)((long)plVar21 + 7) == UNK_00154a37);
      auVar48[8] = -((char)plVar21[1] == UNK_00154a38);
      auVar48[9] = -(*(char *)((long)plVar21 + 9) == UNK_00154a39);
      auVar48[10] = -(*(char *)((long)plVar21 + 10) == UNK_00154a3a);
      auVar48[0xb] = -(*(char *)((long)plVar21 + 0xb) == UNK_00154a3b);
      auVar48[0xc] = -(*(char *)((long)plVar21 + 0xc) == UNK_00154a3c);
      auVar48[0xd] = -(*(char *)((long)plVar21 + 0xd) == UNK_00154a3d);
      auVar48[0xe] = -(*(char *)((long)plVar21 + 0xe) == UNK_00154a3e);
      auVar48[0xf] = -(*(char *)((long)plVar21 + 0xf) == UNK_00154a3f);
      auVar67[0] = -((char)plVar21[2] == s_ut_00153130[0]);
      auVar67[1] = -((char)((ulong)plVar21[2] >> 8) == s_ut_00153130[1]);
      auVar67[2] = -(s_ut_00153130[2] == '\0');
      auVar67[3] = -(s_ut_00153130[3] == '\0');
      auVar67[4] = -(UNK_00153134 == '\0');
      auVar67[5] = -(UNK_00153135 == '\0');
      auVar67[6] = -(UNK_00153136 == '\0');
      auVar67[7] = -(UNK_00153137 == '\0');
      auVar67[8] = -(UNK_00153138 == '\0');
      auVar67[9] = -(UNK_00153139 == '\0');
      auVar67[10] = -(UNK_0015313a == '\0');
      auVar67[0xb] = -(UNK_0015313b == '\0');
      auVar67[0xc] = -(UNK_0015313c == '\0');
      auVar67[0xd] = -(UNK_0015313d == '\0');
      auVar67[0xe] = -(UNK_0015313e == '\0');
      auVar67[0xf] = -(UNK_0015313f == '\0');
      auVar67 = auVar67 & auVar48;
      if ((ushort)((ushort)(SUB161(auVar67 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar67 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar67 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar67 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar67 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar67 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar67 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar67 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar67 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar67 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar67 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar67 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar67 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar67 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar67 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar67[0xf] >> 7) << 0xf) != 0xffff) break;
LAB_005dbe78:
      local_1b8 = (long *)&DAT_0000000b;
      local_1c0 = &DAT_001736ed;
      goto LAB_005db274;
    case 0x14:
      lVar6 = plVar21[2];
      auVar66[0] = -((char)lVar6 == s_tput_00154390[0]);
      auVar66[1] = -((char)((ulong)lVar6 >> 8) == s_tput_00154390[1]);
      auVar66[2] = -((char)((ulong)lVar6 >> 0x10) == s_tput_00154390[2]);
      auVar66[3] = -((char)((ulong)lVar6 >> 0x18) == s_tput_00154390[3]);
      auVar66[4] = -(s_tput_00154390[4] == '\0');
      auVar66[5] = -(s_tput_00154390[5] == '\0');
      auVar66[6] = -(s_tput_00154390[6] == '\0');
      auVar66[7] = -(s_tput_00154390[7] == '\0');
      auVar66[8] = -(UNK_00154398 == '\0');
      auVar66[9] = -(UNK_00154399 == '\0');
      auVar66[10] = -(UNK_0015439a == '\0');
      auVar66[0xb] = -(UNK_0015439b == '\0');
      auVar66[0xc] = -(UNK_0015439c == '\0');
      auVar66[0xd] = -(UNK_0015439d == '\0');
      auVar66[0xe] = -(UNK_0015439e == '\0');
      auVar66[0xf] = -(UNK_0015439f == '\0');
      auVar47[0] = -((char)*plVar21 == s_computer_call_ou_00155300[0]);
      auVar47[1] = -(*(char *)((long)plVar21 + 1) == s_computer_call_ou_00155300[1]);
      auVar47[2] = -(*(char *)((long)plVar21 + 2) == s_computer_call_ou_00155300[2]);
      auVar47[3] = -(*(char *)((long)plVar21 + 3) == s_computer_call_ou_00155300[3]);
      auVar47[4] = -(*(char *)((long)plVar21 + 4) == s_computer_call_ou_00155300[4]);
      auVar47[5] = -(*(char *)((long)plVar21 + 5) == s_computer_call_ou_00155300[5]);
      auVar47[6] = -(*(char *)((long)plVar21 + 6) == s_computer_call_ou_00155300[6]);
      auVar47[7] = -(*(char *)((long)plVar21 + 7) == s_computer_call_ou_00155300[7]);
      auVar47[8] = -((char)plVar21[1] == s_computer_call_ou_00155300[8]);
      auVar47[9] = -(*(char *)((long)plVar21 + 9) == s_computer_call_ou_00155300[9]);
      auVar47[10] = -(*(char *)((long)plVar21 + 10) == s_computer_call_ou_00155300[10]);
      auVar47[0xb] = -(*(char *)((long)plVar21 + 0xb) == s_computer_call_ou_00155300[0xb]);
      auVar47[0xc] = -(*(char *)((long)plVar21 + 0xc) == s_computer_call_ou_00155300[0xc]);
      auVar47[0xd] = -(*(char *)((long)plVar21 + 0xd) == s_computer_call_ou_00155300[0xd]);
      auVar47[0xe] = -(*(char *)((long)plVar21 + 0xe) == s_computer_call_ou_00155300[0xe]);
      auVar47[0xf] = -(*(char *)((long)plVar21 + 0xf) == s_computer_call_ou_00155300[0xf]);
      auVar47 = auVar47 & auVar66;
      if ((ushort)((ushort)(SUB161(auVar47 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar47 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar47 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar47 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar47 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar47 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar47 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar47 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar47 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar47 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar47 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar47 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar47 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar47 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar47 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar47[0xf] >> 7) << 0xf) == 0xffff) {
        local_1b8 = (long *)&DAT_00000008;
        local_1c0 = "computerHTTP/0.9Internal\x02";
        goto LAB_005db274;
      }
      break;
    case 0x17:
      goto switchD_005db0a2_caseD_17;
    }
  }
  else {
    if (local_c8 != 0x17) goto LAB_005db02a;
    auVar62[0] = -(*(char *)((long)local_1b8 + 7) == DAT_00155620);
    auVar62[1] = -((char)local_1b8[1] == UNK_00155621);
    auVar62[2] = -(*(char *)((long)local_1b8 + 9) == UNK_00155622);
    auVar62[3] = -(*(char *)((long)local_1b8 + 10) == UNK_00155623);
    auVar62[4] = -(*(char *)((long)local_1b8 + 0xb) == UNK_00155624);
    auVar62[5] = -(*(char *)((long)local_1b8 + 0xc) == UNK_00155625);
    auVar62[6] = -(*(char *)((long)local_1b8 + 0xd) == UNK_00155626);
    auVar62[7] = -(*(char *)((long)local_1b8 + 0xe) == UNK_00155627);
    auVar62[8] = -(*(char *)((long)local_1b8 + 0xf) == UNK_00155628);
    auVar62[9] = -((char)local_1b8[2] == UNK_00155629);
    auVar62[10] = -(*(char *)((long)local_1b8 + 0x11) == UNK_0015562a);
    auVar62[0xb] = -(*(char *)((long)local_1b8 + 0x12) == UNK_0015562b);
    auVar62[0xc] = -(*(char *)((long)local_1b8 + 0x13) == UNK_0015562c);
    auVar62[0xd] = -(*(char *)((long)local_1b8 + 0x14) == UNK_0015562d);
    auVar62[0xe] = -(*(char *)((long)local_1b8 + 0x15) == UNK_0015562e);
    auVar62[0xf] = -(*(char *)((long)local_1b8 + 0x16) == UNK_0015562f);
    auVar43[0] = -((char)*local_1b8 == s_apply_patch_callnotifications_in_001557b0[0]);
    auVar43[1] = -(*(char *)((long)local_1b8 + 1) == s_apply_patch_callnotifications_in_001557b0[1])
    ;
    auVar43[2] = -(*(char *)((long)local_1b8 + 2) == s_apply_patch_callnotifications_in_001557b0[2])
    ;
    auVar43[3] = -(*(char *)((long)local_1b8 + 3) == s_apply_patch_callnotifications_in_001557b0[3])
    ;
    auVar43[4] = -(*(char *)((long)local_1b8 + 4) == s_apply_patch_callnotifications_in_001557b0[4])
    ;
    auVar43[5] = -(*(char *)((long)local_1b8 + 5) == s_apply_patch_callnotifications_in_001557b0[5])
    ;
    auVar43[6] = -(*(char *)((long)local_1b8 + 6) == s_apply_patch_callnotifications_in_001557b0[6])
    ;
    auVar43[7] = -(*(char *)((long)local_1b8 + 7) == s_apply_patch_callnotifications_in_001557b0[7])
    ;
    auVar43[8] = -((char)local_1b8[1] == s_apply_patch_callnotifications_in_001557b0[8]);
    auVar43[9] = -(*(char *)((long)local_1b8 + 9) == s_apply_patch_callnotifications_in_001557b0[9])
    ;
    auVar43[10] = -(*(char *)((long)local_1b8 + 10) ==
                   s_apply_patch_callnotifications_in_001557b0[10]);
    auVar43[0xb] = -(*(char *)((long)local_1b8 + 0xb) ==
                    s_apply_patch_callnotifications_in_001557b0[0xb]);
    auVar43[0xc] = -(*(char *)((long)local_1b8 + 0xc) ==
                    s_apply_patch_callnotifications_in_001557b0[0xc]);
    auVar43[0xd] = -(*(char *)((long)local_1b8 + 0xd) ==
                    s_apply_patch_callnotifications_in_001557b0[0xd]);
    auVar43[0xe] = -(*(char *)((long)local_1b8 + 0xe) ==
                    s_apply_patch_callnotifications_in_001557b0[0xe]);
    auVar43[0xf] = -(*(char *)((long)local_1b8 + 0xf) ==
                    s_apply_patch_callnotifications_in_001557b0[0xf]);
    auVar43 = auVar43 & auVar62;
    if ((ushort)((ushort)(SUB161(auVar43 >> 7,0) & 1) | (ushort)(SUB161(auVar43 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar43 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar43 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar43 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar43 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar43 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar43 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar43 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar43 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar43 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar43 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar43 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar43 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar43 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar43[0xf] >> 7) << 0xf) != 0xffff) {
      auVar63[0] = -(*(char *)((long)local_1b8 + 7) == s_arch_call_output_001557a0[0]);
      auVar63[1] = -((char)local_1b8[1] == s_arch_call_output_001557a0[1]);
      auVar63[2] = -(*(char *)((long)local_1b8 + 9) == s_arch_call_output_001557a0[2]);
      auVar63[3] = -(*(char *)((long)local_1b8 + 10) == s_arch_call_output_001557a0[3]);
      auVar63[4] = -(*(char *)((long)local_1b8 + 0xb) == s_arch_call_output_001557a0[4]);
      auVar63[5] = -(*(char *)((long)local_1b8 + 0xc) == s_arch_call_output_001557a0[5]);
      auVar63[6] = -(*(char *)((long)local_1b8 + 0xd) == s_arch_call_output_001557a0[6]);
      auVar63[7] = -(*(char *)((long)local_1b8 + 0xe) == s_arch_call_output_001557a0[7]);
      auVar63[8] = -(*(char *)((long)local_1b8 + 0xf) == s_arch_call_output_001557a0[8]);
      auVar63[9] = -((char)local_1b8[2] == s_arch_call_output_001557a0[9]);
      auVar63[10] = -(*(char *)((long)local_1b8 + 0x11) == s_arch_call_output_001557a0[10]);
      auVar63[0xb] = -(*(char *)((long)local_1b8 + 0x12) == s_arch_call_output_001557a0[0xb]);
      auVar63[0xc] = -(*(char *)((long)local_1b8 + 0x13) == s_arch_call_output_001557a0[0xc]);
      auVar63[0xd] = -(*(char *)((long)local_1b8 + 0x14) == s_arch_call_output_001557a0[0xd]);
      auVar63[0xe] = -(*(char *)((long)local_1b8 + 0x15) == s_arch_call_output_001557a0[0xe]);
      auVar63[0xf] = -(*(char *)((long)local_1b8 + 0x16) == s_arch_call_output_001557a0[0xf]);
      auVar44[0] = -((char)*local_1b8 == DAT_00153600);
      auVar44[1] = -(*(char *)((long)local_1b8 + 1) == UNK_00153601);
      auVar44[2] = -(*(char *)((long)local_1b8 + 2) == UNK_00153602);
      auVar44[3] = -(*(char *)((long)local_1b8 + 3) == UNK_00153603);
      auVar44[4] = -(*(char *)((long)local_1b8 + 4) == UNK_00153604);
      auVar44[5] = -(*(char *)((long)local_1b8 + 5) == UNK_00153605);
      auVar44[6] = -(*(char *)((long)local_1b8 + 6) == UNK_00153606);
      auVar44[7] = -(*(char *)((long)local_1b8 + 7) == UNK_00153607);
      auVar44[8] = -((char)local_1b8[1] == UNK_00153608);
      auVar44[9] = -(*(char *)((long)local_1b8 + 9) == UNK_00153609);
      auVar44[10] = -(*(char *)((long)local_1b8 + 10) == UNK_0015360a);
      auVar44[0xb] = -(*(char *)((long)local_1b8 + 0xb) == UNK_0015360b);
      auVar44[0xc] = -(*(char *)((long)local_1b8 + 0xc) == UNK_0015360c);
      auVar44[0xd] = -(*(char *)((long)local_1b8 + 0xd) == UNK_0015360d);
      auVar44[0xe] = -(*(char *)((long)local_1b8 + 0xe) == UNK_0015360e);
      auVar44[0xf] = -(*(char *)((long)local_1b8 + 0xf) == UNK_0015360f);
      auVar44 = auVar44 & auVar63;
      uVar3 = (ushort)(SUB161(auVar44 >> 7,0) & 1) | (ushort)(SUB161(auVar44 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar44 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar44 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar44 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar44 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar44 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar44 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar44 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar44 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar44 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar44 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar44 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar44 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar44 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar44[0xf] >> 7) << 0xf;
      goto LAB_005db001;
    }
    local_108 = 0;
    local_f8 = 0;
    puVar8 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(6);
    if (puVar8 == (undefined4 *)0x0) {
LAB_005dc8c8:
                    /* try { // try from 005dc8c8 to 005dc8d6 has its CatchHandler @ 005dcce2 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,6);
    }
    *(undefined2 *)(puVar8 + 1) = 0x7375;
    *puVar8 = 0x74617473;
    local_1a8 = '\x06';
    uStack_1a7 = 0;
    cStack_1a0 = (char)puVar8;
    uStack_19f = (undefined7)((ulong)puVar8 >> 8);
    pcVar9 = "completed";
    if (local_1c0 != (char *)0x0) {
      pcVar9 = local_1c0;
    }
    uStack_198 = 6;
    uStack_197 = 0;
    uVar16 = local_b8;
    if (local_1c0 == (char *)0x0) {
      uVar16 = 9;
    }
                    /* try { // try from 005db770 to 005db779 has its CatchHandler @ 005dcc89 */
    FUN_00242c10(&local_258,pcVar9,uVar16);
    cStack_160 = (char)pcStack_250;
    uStack_15f = (undefined7)((ulong)pcStack_250 >> 8);
    if ((char)local_258 == -1) {
                    /* try { // try from 005dc766 to 005dc78c has its CatchHandler @ 005dced9 */
      local_168 = cStack_160;
      uStack_167 = uStack_15f;
                    /* WARNING: Subroutine does not return */
      FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_168,&PTR_FUN_0070a488,
                   &PTR_s_src_server_rs_0070d5d0);
    }
    uStack_158 = SUB81(local_248,0);
    uStack_157 = (undefined7)((ulong)local_248 >> 8);
    pcStack_150 = pcStack_240;
    uStack_167 = (undefined7)((ulong)local_258 >> 8);
                    /* try { // try from 005db7a3 to 005db7c4 has its CatchHandler @ 005dcc87 */
    local_168 = (char)local_258;
    FUN_00553560(&local_258,&local_108,&local_1a8,&local_168);
    if ((char)local_258 != -1) {
                    /* try { // try from 005db7cc to 005db7d5 has its CatchHandler @ 005dcce2 */
      FUN_00281130(&local_258);
    }
    puVar8 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(6);
    if (puVar8 == (undefined4 *)0x0) goto LAB_005dc8c8;
    *(undefined2 *)(puVar8 + 1) = 0x7475;
    *puVar8 = 0x7074756f;
    local_e8 = 6;
    cStack_e1 = 0;
    uStack_e0 = SUB87(puVar8,0);
    uStack_d9 = (undefined1)((ulong)puVar8 >> 0x38);
    uStack_d8 = 6;
    uStack_d1 = 0;
    lVar6 = FUN_0022fbb0(lVar12,local_270,"output",6);
    if (lVar6 == 0) {
      local_168 = '\x03';
      cStack_160 = '\0';
      uStack_15f = 0;
      uStack_158 = 1;
      uStack_157 = 0;
      pcStack_150 = (char *)0x0;
    }
    else {
                    /* try { // try from 005db83b to 005db847 has its CatchHandler @ 005dcc13 */
      FUN_0062b950(&local_258,lVar6);
      uStack_158 = SUB81(local_248,0);
      uStack_157 = (undefined7)((ulong)local_248 >> 8);
      pcStack_150 = pcStack_240;
      local_168 = (char)local_258;
      uStack_167 = (undefined7)((ulong)local_258 >> 8);
      cStack_160 = (char)pcStack_250;
      uStack_15f = (undefined7)((ulong)pcStack_250 >> 8);
    }
                    /* try { // try from 005dbd58 to 005dbd69 has its CatchHandler @ 005dcc7f */
    FUN_002cea30(&local_258,&local_168);
    uVar2 = uStack_19f;
    cVar1 = cStack_1a0;
    cStack_1a0 = (char)pcStack_250;
    uStack_19f = (undefined7)((ulong)pcStack_250 >> 8);
    if ((char)local_258 == -1) {
                    /* try { // try from 005dc79f to 005dc7c5 has its CatchHandler @ 005dceac */
      local_1a8 = cStack_1a0;
      uStack_1a7 = uStack_19f;
      cStack_1a0 = cVar1;
      uStack_19f = uVar2;
                    /* WARNING: Subroutine does not return */
      FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_1a8,&PTR_FUN_0070a488,
                   &PTR_s_src_server_rs_0070d5d0);
    }
    uStack_198 = SUB81(local_248,0);
    uStack_197 = (undefined7)((ulong)local_248 >> 8);
    pcStack_190 = pcStack_240;
    uStack_1a7 = (undefined7)((ulong)local_258 >> 8);
                    /* try { // try from 005dbd93 to 005dbdb4 has its CatchHandler @ 005dcc77 */
    local_1a8 = (char)local_258;
    FUN_00553560(&local_258,&local_108,&local_e8,&local_1a8);
    lVar6 = local_c8;
    plVar21 = local_1b8;
    if ((char)local_258 != -1) {
                    /* try { // try from 005dbdcc to 005dbdd5 has its CatchHandler @ 005dcc11 */
      FUN_00281130(&local_258);
    }
                    /* try { // try from 005dbdd6 to 005dbde2 has its CatchHandler @ 005dcce2 */
    FUN_00281130(&local_168);
    lStack_180 = local_108;
    pcStack_178 = pcStack_100;
    local_170 = local_f8;
    local_188 = CONCAT71(local_188._1_7_,5);
switchD_005db0a2_caseD_17:
    auVar68[0] = -(*(char *)((long)plVar21 + 7) == DAT_00155620);
    auVar68[1] = -((char)plVar21[1] == UNK_00155621);
    auVar68[2] = -(*(char *)((long)plVar21 + 9) == UNK_00155622);
    auVar68[3] = -(*(char *)((long)plVar21 + 10) == UNK_00155623);
    auVar68[4] = -(*(char *)((long)plVar21 + 0xb) == UNK_00155624);
    auVar68[5] = -(*(char *)((long)plVar21 + 0xc) == UNK_00155625);
    auVar68[6] = -(*(char *)((long)plVar21 + 0xd) == UNK_00155626);
    auVar68[7] = -(*(char *)((long)plVar21 + 0xe) == UNK_00155627);
    auVar68[8] = -(*(char *)((long)plVar21 + 0xf) == UNK_00155628);
    auVar68[9] = -((char)plVar21[2] == UNK_00155629);
    auVar68[10] = -(*(char *)((long)plVar21 + 0x11) == UNK_0015562a);
    auVar68[0xb] = -(*(char *)((long)plVar21 + 0x12) == UNK_0015562b);
    auVar68[0xc] = -(*(char *)((long)plVar21 + 0x13) == UNK_0015562c);
    auVar68[0xd] = -(*(char *)((long)plVar21 + 0x14) == UNK_0015562d);
    auVar68[0xe] = -(*(char *)((long)plVar21 + 0x15) == UNK_0015562e);
    auVar68[0xf] = -(*(char *)((long)plVar21 + 0x16) == UNK_0015562f);
    auVar49[0] = -((char)*plVar21 == s_apply_patch_callnotifications_in_001557b0[0]);
    auVar49[1] = -(*(char *)((long)plVar21 + 1) == s_apply_patch_callnotifications_in_001557b0[1]);
    auVar49[2] = -(*(char *)((long)plVar21 + 2) == s_apply_patch_callnotifications_in_001557b0[2]);
    auVar49[3] = -(*(char *)((long)plVar21 + 3) == s_apply_patch_callnotifications_in_001557b0[3]);
    auVar49[4] = -(*(char *)((long)plVar21 + 4) == s_apply_patch_callnotifications_in_001557b0[4]);
    auVar49[5] = -(*(char *)((long)plVar21 + 5) == s_apply_patch_callnotifications_in_001557b0[5]);
    auVar49[6] = -(*(char *)((long)plVar21 + 6) == s_apply_patch_callnotifications_in_001557b0[6]);
    auVar49[7] = -(*(char *)((long)plVar21 + 7) == s_apply_patch_callnotifications_in_001557b0[7]);
    auVar49[8] = -((char)plVar21[1] == s_apply_patch_callnotifications_in_001557b0[8]);
    auVar49[9] = -(*(char *)((long)plVar21 + 9) == s_apply_patch_callnotifications_in_001557b0[9]);
    auVar49[10] = -(*(char *)((long)plVar21 + 10) == s_apply_patch_callnotifications_in_001557b0[10]
                   );
    auVar49[0xb] = -(*(char *)((long)plVar21 + 0xb) ==
                    s_apply_patch_callnotifications_in_001557b0[0xb]);
    auVar49[0xc] = -(*(char *)((long)plVar21 + 0xc) ==
                    s_apply_patch_callnotifications_in_001557b0[0xc]);
    auVar49[0xd] = -(*(char *)((long)plVar21 + 0xd) ==
                    s_apply_patch_callnotifications_in_001557b0[0xd]);
    auVar49[0xe] = -(*(char *)((long)plVar21 + 0xe) ==
                    s_apply_patch_callnotifications_in_001557b0[0xe]);
    auVar49[0xf] = -(*(char *)((long)plVar21 + 0xf) ==
                    s_apply_patch_callnotifications_in_001557b0[0xf]);
    auVar49 = auVar49 & auVar68;
    if ((ushort)((ushort)(SUB161(auVar49 >> 7,0) & 1) | (ushort)(SUB161(auVar49 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar49 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar49 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar49 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar49 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar49 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar49 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar49 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar49 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar49 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar49 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar49 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar49 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar49 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar49[0xf] >> 7) << 0xf) == 0xffff) {
      local_1b8 = (long *)&DAT_0000000b;
      local_1c0 = &DAT_001736be;
      goto LAB_005db274;
    }
    auVar69[0] = -(*(char *)((long)plVar21 + 7) == DAT_00152d70);
    auVar69[1] = -((char)plVar21[1] == UNK_00152d71);
    auVar69[2] = -(*(char *)((long)plVar21 + 9) == UNK_00152d72);
    auVar69[3] = -(*(char *)((long)plVar21 + 10) == UNK_00152d73);
    auVar69[4] = -(*(char *)((long)plVar21 + 0xb) == UNK_00152d74);
    auVar69[5] = -(*(char *)((long)plVar21 + 0xc) == UNK_00152d75);
    auVar69[6] = -(*(char *)((long)plVar21 + 0xd) == UNK_00152d76);
    auVar69[7] = -(*(char *)((long)plVar21 + 0xe) == UNK_00152d77);
    auVar69[8] = -(*(char *)((long)plVar21 + 0xf) == UNK_00152d78);
    auVar69[9] = -((char)plVar21[2] == UNK_00152d79);
    auVar69[10] = -(*(char *)((long)plVar21 + 0x11) == UNK_00152d7a);
    auVar69[0xb] = -(*(char *)((long)plVar21 + 0x12) == UNK_00152d7b);
    auVar69[0xc] = -(*(char *)((long)plVar21 + 0x13) == UNK_00152d7c);
    auVar69[0xd] = -(*(char *)((long)plVar21 + 0x14) == UNK_00152d7d);
    auVar69[0xe] = -(*(char *)((long)plVar21 + 0x15) == UNK_00152d7e);
    auVar69[0xf] = -(*(char *)((long)plVar21 + 0x16) == UNK_00152d7f);
    auVar50[0] = -((char)*plVar21 == DAT_00155980);
    auVar50[1] = -(*(char *)((long)plVar21 + 1) == UNK_00155981);
    auVar50[2] = -(*(char *)((long)plVar21 + 2) == UNK_00155982);
    auVar50[3] = -(*(char *)((long)plVar21 + 3) == UNK_00155983);
    auVar50[4] = -(*(char *)((long)plVar21 + 4) == UNK_00155984);
    auVar50[5] = -(*(char *)((long)plVar21 + 5) == UNK_00155985);
    auVar50[6] = -(*(char *)((long)plVar21 + 6) == UNK_00155986);
    auVar50[7] = -(*(char *)((long)plVar21 + 7) == UNK_00155987);
    auVar50[8] = -((char)plVar21[1] == UNK_00155988);
    auVar50[9] = -(*(char *)((long)plVar21 + 9) == UNK_00155989);
    auVar50[10] = -(*(char *)((long)plVar21 + 10) == UNK_0015598a);
    auVar50[0xb] = -(*(char *)((long)plVar21 + 0xb) == UNK_0015598b);
    auVar50[0xc] = -(*(char *)((long)plVar21 + 0xc) == UNK_0015598c);
    auVar50[0xd] = -(*(char *)((long)plVar21 + 0xd) == UNK_0015598d);
    auVar50[0xe] = -(*(char *)((long)plVar21 + 0xe) == UNK_0015598e);
    auVar50[0xf] = -(*(char *)((long)plVar21 + 0xf) == UNK_0015598f);
    auVar50 = auVar50 & auVar69;
    if ((ushort)((ushort)(SUB161(auVar50 >> 7,0) & 1) | (ushort)(SUB161(auVar50 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar50 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar50 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar50 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar50 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar50 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar50 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar50 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar50 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar50 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar50 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar50 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar50 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar50 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar50[0xf] >> 7) << 0xf) == 0xffff) {
      local_1b8 = (long *)&DAT_0000000b;
      local_1c0 = &DAT_001736c9;
      goto LAB_005db274;
    }
    iVar4 = (*(code *)PTR_bcmp_00713b08)(plVar21,&DAT_00173db7,lVar6);
    if (iVar4 == 0) goto LAB_005dbe78;
  }
  local_1c0 = (char *)0x0;
LAB_005db274:
  plVar21 = (long *)&DAT_00158b40;
  lVar6 = lVar12;
  local_1b0 = local_270;
  while( true ) {
    local_f0 = (ulong)*(ushort *)(lVar6 + 0x272);
    lVar18 = (ulong)((uint)*(ushort *)(lVar6 + 0x272) * 8) * 3;
    uVar23 = 0xffffffffffffffff;
    lVar20 = lVar6 + 0x168;
    do {
      if (lVar18 == 0) {
        uVar23 = local_f0;
        goto LAB_005db31b;
      }
      uVar14 = *(ulong *)(lVar20 + 0x10);
      lVar17 = uVar14 - 4;
      if (3 < uVar14) {
        uVar14 = 4;
      }
      iVar4 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b40,*(undefined8 *)(lVar20 + 8),uVar14);
      lVar17 = -lVar17;
      if (iVar4 != 0) {
        lVar17 = (long)iVar4;
      }
      uVar23 = uVar23 + 1;
      lVar18 = lVar18 + -0x18;
      lVar20 = lVar20 + 0x18;
    } while ((char)((0 < lVar17) - (lVar17 < 0)) == '\x01');
    if (0 < lVar17 == lVar17 < 0) break;
LAB_005db31b:
    if (local_1b0 == 0) {
      pcVar9 = (char *)0x0;
LAB_005db37e:
      if (pcVar9 == (char *)0x0) {
        plVar21 = local_1b8;
        pcVar24 = local_1c0;
      }
      else {
        pcVar24 = pcVar9;
      }
      if (pcVar24 == (char *)0x0) {
        pcVar19 = (char *)0xffffffffffffffff;
      }
      else {
        FUN_004f3fa0(&local_258,plVar21,1,1);
        if ((char)local_258 != '\0') {
                    /* try { // try from 005dc74c to 005dc753 has its CatchHandler @ 005dcf06 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(pcStack_250,local_248);
        }
        pcVar19 = pcStack_250;
        pcVar9 = local_248;
        if (plVar21 == (long *)0x0) {
          plVar21 = (long *)0x0;
        }
        else {
          (*(code *)PTR_memcpy_00713ae8)(local_248,pcVar24,plVar21);
        }
      }
      pcStack_250 = (char *)(*(code *)PTR_malloc_00713ae0)(4);
      if (pcStack_250 == (char *)0x0) {
                    /* try { // try from 005dc8b4 to 005dc8c2 has its CatchHandler @ 005dcd1b */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,4);
      }
      *(undefined4 *)pcStack_250 = 0x6c6f6f74;
      local_258 = (char *)0x4;
      local_248 = (char *)0x4;
      pcStack_240 = (char *)0x0;
      local_238 = 1;
      auStack_230 = (undefined1  [16])0x0;
      uStack_220 = 8;
      local_218 = (undefined1  [16])0x0;
      local_208 = 8;
      auStack_200 = (undefined1  [16])0x0;
      uStack_1f0 = 8;
      local_1e8 = (undefined1  [16])0x0;
      local_1d8 = 8;
      local_1d0 = 0;
                    /* try { // try from 005db481 to 005db4a2 has its CatchHandler @ 005dcd03 */
      FUN_005e3ed0(&local_168,&local_188,&local_258,local_b0);
      uStack_d1 = SUB81(pcStack_150,0);
      uStack_d0 = (undefined7)((ulong)pcStack_150 >> 8);
      if (local_168 == -1) {
        cStack_e1 = cStack_160;
        uStack_e0 = uStack_15f;
        uStack_d9 = uStack_158;
        uStack_d8 = uStack_157;
        local_1c8[3] = pcStack_150;
        local_1c8[1] = CONCAT71(uStack_15f,cStack_160);
        local_1c8[2] = CONCAT71(uStack_157,uStack_158);
        *local_1c8 = 0xfffffffffffffffe;
                    /* try { // try from 005db5e3 to 005db5ec has its CatchHandler @ 005dcd1b */
        FUN_0027de40(&local_258);
        if (0 < (long)pcVar19) {
          (*(code *)PTR_free_00713af8)(pcVar9);
        }
      }
      else {
        uStack_d8 = uStack_157;
        local_e8 = uStack_167;
        cStack_e1 = cStack_160;
        uStack_e0 = uStack_15f;
        uStack_d9 = uStack_158;
        uStack_1a7 = uStack_167;
        cStack_1a0 = cStack_160;
        uStack_19f = uStack_15f;
        uStack_198 = uStack_158;
        uStack_197 = uStack_157;
        pcStack_190 = pcStack_150;
        local_1a8 = local_168;
                    /* try { // try from 005db4fe to 005db512 has its CatchHandler @ 005dccf1 */
        FUN_00452600(&local_e8,lVar12,local_270);
        local_138 = CONCAT71(uStack_1a7,local_1a8);
        uStack_130 = CONCAT71(uStack_19f,cStack_1a0);
        local_128 = CONCAT71(uStack_197,uStack_198);
        pcStack_120 = pcStack_190;
        local_168 = (char)local_e8;
        uStack_167 = (undefined7)(CONCAT17(cStack_e1,local_e8) >> 8);
        cStack_160 = (char)uStack_e0;
        uStack_15f = (undefined7)(CONCAT17(uStack_d9,uStack_e0) >> 8);
        uStack_158 = (undefined1)uStack_d8;
        uStack_157 = (undefined7)(CONCAT17(uStack_d1,uStack_d8) >> 8);
        local_118 = (undefined1)local_bc;
                    /* try { // try from 005db582 to 005db58e has its CatchHandler @ 005dccea */
        pcStack_150 = pcVar19;
        local_148 = pcVar9;
        local_140 = plVar21;
        FUN_00502670(local_218 + 8,&local_168);
        (*(code *)PTR_memcpy_00713ae8)(local_1c8,&local_258,0x90);
      }
      FUN_00281130(&local_188);
      return;
    }
    lVar6 = *(long *)(lVar6 + 0x278 + uVar23 * 8);
    local_1b0 = local_1b0 + -1;
  }
  if (*(char *)(lVar6 + uVar23 * 0x20) == '\x03') {
    lVar6 = lVar6 + uVar23 * 0x20;
    pcVar9 = *(char **)(lVar6 + 0x10);
    plVar21 = *(long **)(lVar6 + 0x18);
    FUN_00212ad0(pcVar9,plVar21);
    if (extraout_RDX_00 == 0) {
      pcVar9 = (char *)0x0;
    }
  }
  else {
    pcVar9 = (char *)0x0;
  }
  goto LAB_005db37e;
LAB_005daaef:
  FUN_005cfa80(&local_258,local_1b8,local_b0,local_1c0);
  if (local_258 != (char *)0xffffffffffffffff) {
    (*(code *)PTR_memcpy_00713ae8)(local_1c8,&local_258,0x90);
    return;
  }
  local_1c8[3] = pcStack_240;
  local_48 = pcStack_250;
  pcStack_40 = local_248;
  goto LAB_005daec4;
LAB_005da6c0:
  uVar23 = (ulong)*(ushort *)(lVar12 + 0x272);
  lVar6 = (ulong)((uint)*(ushort *)(lVar12 + 0x272) * 8) * 3;
  uVar14 = 0xffffffffffffffff;
  lVar18 = lVar12 + 0x168;
  do {
    if (lVar6 == 0) goto LAB_005da748;
    uVar15 = *(ulong *)(lVar18 + 0x10);
    lVar20 = uVar15 - 4;
    if (3 < uVar15) {
      uVar15 = 4;
    }
    iVar4 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b48,*(undefined8 *)(lVar18 + 8),uVar15);
    lVar20 = -lVar20;
    if (iVar4 != 0) {
      lVar20 = (long)iVar4;
    }
    uVar14 = uVar14 + 1;
    lVar6 = lVar6 + -0x18;
    lVar18 = lVar18 + 0x18;
  } while ((char)((0 < lVar20) - (lVar20 < 0)) == '\x01');
  uVar23 = uVar14;
  if (0 < lVar20 != lVar20 < 0) {
LAB_005da748:
    bVar25 = local_270 == 0;
    local_270 = local_270 + -1;
    if (bVar25) goto LAB_005daef3;
    lVar12 = *(long *)(lVar12 + 0x278 + uVar23 * 8);
    goto LAB_005da6c0;
  }
  if (*(char *)(lVar12 + uVar14 * 0x20) == '\x03') {
    lVar12 = lVar12 + uVar14 * 0x20;
    uVar16 = *(undefined8 *)(lVar12 + 0x10);
    uVar13 = *(undefined8 *)(lVar12 + 0x18);
    goto LAB_005daefa;
  }
LAB_005daef3:
  uVar16 = 1;
  uVar13 = 0;
LAB_005daefa:
  local_168 = (char)uVar16;
  uStack_167 = (undefined7)((ulong)uVar16 >> 8);
  cStack_160 = (char)uVar13;
  uStack_15f = (undefined7)((ulong)uVar13 >> 8);
  local_258 = &local_168;
  pcStack_250 = &LAB_0062ad60;
  FUN_00651c70(&local_60,&DAT_0016256b,&local_258);
  local_1c8[3] = local_50;
  local_48 = local_60;
  pcStack_40 = pcStack_58;
LAB_005daec4:
  local_1c8[1] = local_48;
  local_1c8[2] = pcStack_40;
LAB_005daec9:
  *local_1c8 = 0xfffffffffffffffe;
  return;
}

