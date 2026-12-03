// FUN_0055a370

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0055a370(undefined8 *param_1,char *param_2)

{
  char cVar1;
  undefined8 uVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined1 *puVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  long lVar18;
  long lVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  ulong uVar22;
  bool bVar23;
  bool bVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  long local_290;
  undefined1 *local_288;
  char local_280;
  undefined1 uStack_27f;
  undefined5 uStack_27e;
  undefined1 uStack_279;
  undefined7 uStack_278;
  undefined1 uStack_271;
  undefined7 uStack_270;
  undefined1 uStack_269;
  undefined7 uStack_268;
  undefined1 uStack_261;
  undefined4 *local_260;
  char *local_258;
  code *pcStack_250;
  undefined8 *local_248;
  undefined8 uStack_240;
  undefined8 *local_238;
  char *local_230;
  char *local_228;
  undefined1 *local_220;
  undefined8 local_218;
  undefined8 *local_210;
  undefined8 local_208;
  ulong local_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 *puStack_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined4 *puStack_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined4 *puStack_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 *puStack_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 *puStack_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined4 *puStack_158;
  undefined8 local_150;
  ulong local_148;
  undefined8 local_140 [2];
  undefined8 local_130;
  undefined8 local_128;
  undefined8 *local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  
  if ((*param_2 == '\x05') && (lVar9 = *(long *)(param_2 + 8), lVar9 != 0)) {
    local_288 = *(undefined1 **)(param_2 + 0x10);
    local_290 = lVar9;
    local_238 = param_1;
    local_230 = param_2;
    local_220 = local_288;
    do {
      local_260 = (undefined4 *)(ulong)*(ushort *)(local_290 + 0x272);
      lVar13 = (ulong)((uint)*(ushort *)(local_290 + 0x272) * 8) * 3;
      puVar21 = (undefined4 *)0xffffffffffffffff;
      lVar15 = local_290 + 0x168;
      do {
        if (lVar13 == 0) {
          puVar21 = local_260;
          goto LAB_0055a455;
        }
        uVar11 = *(ulong *)(lVar15 + 0x10);
        lVar18 = uVar11 - 0xd;
        if (0xc < uVar11) {
          uVar11 = 0xd;
        }
        iVar4 = (*(code *)PTR_memcmp_00713af0)("sessionUpdate",*(undefined8 *)(lVar15 + 8),uVar11);
        uVar11 = -lVar18;
        if (iVar4 != 0) {
          uVar11 = (long)iVar4;
        }
        puVar21 = (undefined4 *)((long)puVar21 + 1);
        lVar13 = lVar13 + -0x18;
        lVar15 = lVar15 + 0x18;
      } while ((char)((0 < (long)uVar11) - ((long)uVar11 < 0)) == '\x01');
      if (0 < (long)uVar11 == (long)uVar11 < 0) goto LAB_0055a62e;
LAB_0055a455:
      bVar23 = local_288 == (undefined1 *)0x0;
      local_288 = local_288 + -1;
      if (bVar23) goto LAB_0055a47c;
      local_290 = *(long *)(local_290 + 0x278 + (long)puVar21 * 8);
    } while( true );
  }
  goto LAB_0055a6ae;
LAB_0055a47c:
  local_288 = *(undefined1 **)(local_230 + 0x10);
  local_290 = lVar9;
  local_220 = local_288;
  do {
    local_260 = (undefined4 *)(ulong)*(ushort *)(local_290 + 0x272);
    lVar13 = (ulong)((uint)*(ushort *)(local_290 + 0x272) * 8) * 3;
    puVar21 = (undefined4 *)0xffffffffffffffff;
    lVar15 = local_290 + 0x168;
    do {
      if (lVar13 == 0) {
        puVar21 = local_260;
        goto LAB_0055a52c;
      }
      uVar11 = *(ulong *)(lVar15 + 0x10);
      lVar18 = uVar11 - 0xe;
      if (0xd < uVar11) {
        uVar11 = 0xe;
      }
      iVar4 = (*(code *)PTR_memcmp_00713af0)("session_update",*(undefined8 *)(lVar15 + 8),uVar11);
      uVar11 = -lVar18;
      if (iVar4 != 0) {
        uVar11 = (long)iVar4;
      }
      puVar21 = (undefined4 *)((long)puVar21 + 1);
      lVar13 = lVar13 + -0x18;
      lVar15 = lVar15 + 0x18;
    } while ((char)((0 < (long)uVar11) - ((long)uVar11 < 0)) == '\x01');
    if (0 < (long)uVar11 == (long)uVar11 < 0) break;
LAB_0055a52c:
    bVar23 = local_288 == (undefined1 *)0x0;
    local_288 = local_288 + -1;
    if (bVar23) goto LAB_0055a558;
    local_290 = *(long *)(local_290 + 0x278 + (long)puVar21 * 8);
  } while( true );
LAB_0055a62e:
  pcVar5 = (char *)(local_290 + (long)puVar21 * 0x20);
  param_1 = local_238;
  if ((*pcVar5 != '\x03') || (*(long *)(pcVar5 + 0x18) != 0x13)) goto LAB_0055a6ae;
  pcVar5 = *(char **)(pcVar5 + 0x10);
  auVar27[0] = -(pcVar5[3] == DAT_00155600);
  auVar27[1] = -(pcVar5[4] == UNK_00155601);
  auVar27[2] = -(pcVar5[5] == UNK_00155602);
  auVar27[3] = -(pcVar5[6] == UNK_00155603);
  auVar27[4] = -(pcVar5[7] == UNK_00155604);
  auVar27[5] = -(pcVar5[8] == UNK_00155605);
  auVar27[6] = -(pcVar5[9] == UNK_00155606);
  auVar27[7] = -(pcVar5[10] == UNK_00155607);
  auVar27[8] = -(pcVar5[0xb] == UNK_00155608);
  auVar27[9] = -(pcVar5[0xc] == UNK_00155609);
  auVar27[10] = -(pcVar5[0xd] == UNK_0015560a);
  auVar27[0xb] = -(pcVar5[0xe] == UNK_0015560b);
  auVar27[0xc] = -(pcVar5[0xf] == UNK_0015560c);
  auVar27[0xd] = -(pcVar5[0x10] == UNK_0015560d);
  auVar27[0xe] = -(pcVar5[0x11] == UNK_0015560e);
  auVar27[0xf] = -(pcVar5[0x12] == UNK_0015560f);
  auVar25[0] = -(*pcVar5 == s_agent_message_ch_00154ff0[0]);
  auVar25[1] = -(pcVar5[1] == s_agent_message_ch_00154ff0[1]);
  auVar25[2] = -(pcVar5[2] == s_agent_message_ch_00154ff0[2]);
  auVar25[3] = -(pcVar5[3] == s_agent_message_ch_00154ff0[3]);
  auVar25[4] = -(pcVar5[4] == s_agent_message_ch_00154ff0[4]);
  auVar25[5] = -(pcVar5[5] == s_agent_message_ch_00154ff0[5]);
  auVar25[6] = -(pcVar5[6] == s_agent_message_ch_00154ff0[6]);
  auVar25[7] = -(pcVar5[7] == s_agent_message_ch_00154ff0[7]);
  auVar25[8] = -(pcVar5[8] == s_agent_message_ch_00154ff0[8]);
  auVar25[9] = -(pcVar5[9] == s_agent_message_ch_00154ff0[9]);
  auVar25[10] = -(pcVar5[10] == s_agent_message_ch_00154ff0[10]);
  auVar25[0xb] = -(pcVar5[0xb] == s_agent_message_ch_00154ff0[0xb]);
  auVar25[0xc] = -(pcVar5[0xc] == s_agent_message_ch_00154ff0[0xc]);
  auVar25[0xd] = -(pcVar5[0xd] == s_agent_message_ch_00154ff0[0xd]);
  auVar25[0xe] = -(pcVar5[0xe] == s_agent_message_ch_00154ff0[0xe]);
  auVar25[0xf] = -(pcVar5[0xf] == s_agent_message_ch_00154ff0[0xf]);
  auVar25 = auVar25 & auVar27;
  if ((ushort)((ushort)(SUB161(auVar25 >> 7,0) & 1) | (ushort)(SUB161(auVar25 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar25 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar25 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar25 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar25 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar25 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar25 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar25 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar25 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar25 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar25 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar25 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar25 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar25 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar25[0xf] >> 7) << 0xf) == 0xffff) {
    if (lVar9 != 0) {
      local_288 = local_220;
      lVar13 = lVar9;
      while( true ) {
        local_260 = (undefined4 *)(ulong)*(ushort *)(lVar13 + 0x272);
        lVar15 = (ulong)((uint)*(ushort *)(lVar13 + 0x272) * 8) * 3;
        puVar21 = (undefined4 *)0xffffffffffffffff;
        lVar18 = lVar13 + 0x168;
        do {
          if (lVar15 == 0) {
            puVar21 = local_260;
            goto LAB_0055a77b;
          }
          uVar11 = *(ulong *)(lVar18 + 0x10);
          lVar19 = uVar11 - 7;
          if (6 < uVar11) {
            uVar11 = 7;
          }
          iVar4 = (*(code *)PTR_memcmp_00713af0)("content",*(undefined8 *)(lVar18 + 8),uVar11);
          lVar19 = -lVar19;
          if (iVar4 != 0) {
            lVar19 = (long)iVar4;
          }
          puVar21 = (undefined4 *)((long)puVar21 + 1);
          lVar15 = lVar15 + -0x18;
          lVar18 = lVar18 + 0x18;
        } while ((char)((0 < lVar19) - (lVar19 < 0)) == '\x01');
        if (0 < lVar19 == lVar19 < 0) break;
LAB_0055a77b:
        bVar23 = local_288 == (undefined1 *)0x0;
        local_288 = local_288 + -1;
        if (bVar23) goto LAB_0055ac5c;
        lVar13 = *(long *)(lVar13 + 0x278 + (long)puVar21 * 8);
      }
      if (*(char *)(lVar13 + (long)puVar21 * 0x20) == '\x05') {
        lVar13 = lVar13 + (long)puVar21 * 0x20;
        puVar21 = *(undefined4 **)(lVar13 + 8);
        if (puVar21 != (undefined4 *)0x0) {
          local_260 = puVar21;
          local_230 = *(char **)(lVar13 + 0x10);
          goto LAB_0055a8c3;
        }
      }
LAB_0055ac5c:
      do {
        uVar11 = (ulong)*(ushort *)(lVar9 + 0x272);
        lVar13 = (ulong)((uint)*(ushort *)(lVar9 + 0x272) * 8) * 3;
        uVar22 = 0xffffffffffffffff;
        lVar15 = lVar9 + 0x168;
        do {
          if (lVar13 == 0) goto LAB_0055ace8;
          uVar12 = *(ulong *)(lVar15 + 0x10);
          lVar18 = uVar12 - 4;
          if (3 < uVar12) {
            uVar12 = 4;
          }
          iVar4 = (*(code *)PTR_memcmp_00713af0)("text",*(undefined8 *)(lVar15 + 8),uVar12);
          lVar18 = -lVar18;
          if (iVar4 != 0) {
            lVar18 = (long)iVar4;
          }
          uVar22 = uVar22 + 1;
          lVar13 = lVar13 + -0x18;
          lVar15 = lVar15 + 0x18;
        } while ((char)((0 < lVar18) - (lVar18 < 0)) == '\x01');
        uVar11 = uVar22;
        if (0 < lVar18 == lVar18 < 0) {
          pcVar5 = (char *)(lVar9 + uVar22 * 0x20);
LAB_0055ad4e:
          if ((*pcVar5 != '\x03') || (lVar9 = *(long *)(pcVar5 + 0x18), lVar9 == 0)) break;
          uVar17 = *(undefined8 *)(pcVar5 + 0x10);
          local_1f0 = 0;
          local_1e0 = 0;
          puStack_170 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(10);
          if (puStack_170 == (undefined8 *)0x0) {
                    /* try { // try from 0055c39c to 0055c3aa has its CatchHandler @ 0055c542 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,10);
          }
          *puStack_170 = 0x74616469646e6163;
          *(undefined2 *)(puStack_170 + 1) = 0x7365;
          local_178 = 10;
          local_168 = 10;
          puVar10 = (undefined1 *)(*(code *)PTR_malloc_00713ae0)(0x20);
          if (puVar10 == (undefined1 *)0x0) {
                    /* try { // try from 0055c221 to 0055c22f has its CatchHandler @ 0055c703 */
                    /* WARNING: Subroutine does not return */
            FUN_006517b2(8,0x20);
          }
          local_1d8 = 0;
          local_1c8 = 0;
          puStack_158 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(7);
          if (puStack_158 == (undefined4 *)0x0) {
                    /* try { // try from 0055c3b0 to 0055c3be has its CatchHandler @ 0055c539 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,7);
          }
          *(undefined4 *)((long)puStack_158 + 3) = 0x746e6574;
          *puStack_158 = 0x746e6f63;
          local_160 = 7;
          local_150 = 7;
          local_1c0 = 0;
          local_1b0 = 0;
          uVar16 = 4;
          local_260 = puStack_158;
          puVar8 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(4);
          if (puVar8 == (undefined8 *)0x0) {
LAB_0055c33c:
                    /* try { // try from 0055c33c to 0055c348 has its CatchHandler @ 0055c5b1 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,uVar16);
          }
          *(undefined4 *)puVar8 = 0x656c6f72;
          local_218 = 4;
          local_208 = 4;
          local_210 = puVar8;
          puVar21 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(5);
          if (puVar21 == (undefined4 *)0x0) {
                    /* try { // try from 0055c3c4 to 0055c3d2 has its CatchHandler @ 0055c501 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,5);
          }
          *(undefined1 *)(puVar21 + 1) = 0x6c;
          *puVar21 = 0x65646f6d;
          local_280 = '\x03';
          uStack_278 = 5;
          uStack_271 = 0;
          uStack_270 = SUB87(puVar21,0);
          uStack_269 = (undefined1)((ulong)puVar21 >> 0x38);
          uStack_268 = 5;
          uStack_261 = 0;
                    /* try { // try from 0055aedf to 0055aefd has its CatchHandler @ 0055c4fc */
          FUN_00553560(&local_258,&local_1c0,&local_218,&local_280);
          if ((char)local_258 != -1) {
                    /* try { // try from 0055af05 to 0055af0e has its CatchHandler @ 0055c5b1 */
            FUN_00281130(&local_258);
          }
          uVar16 = 5;
          puStack_188 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(5);
          if (puStack_188 == (undefined8 *)0x0) goto LAB_0055c33c;
          *(undefined1 *)((long)puStack_188 + 4) = 0x73;
          *(undefined4 *)puStack_188 = 0x74726170;
          local_190 = 5;
          local_180 = 5;
          puVar7 = (undefined1 *)(*(code *)PTR_malloc_00713ae0)(0x20);
          if (puVar7 == (undefined1 *)0x0) {
                    /* try { // try from 0055c235 to 0055c243 has its CatchHandler @ 0055c6c4 */
                    /* WARNING: Subroutine does not return */
            FUN_006517b2(8,0x20);
          }
          local_1a8 = 0;
          local_198 = 0;
          puVar8 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(4);
          if (puVar8 == (undefined8 *)0x0) {
                    /* try { // try from 0055c3d5 to 0055c3e3 has its CatchHandler @ 0055c51a */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,4);
          }
          *(undefined4 *)puVar8 = 0x74786574;
          local_218 = 4;
          local_208 = 4;
          local_210 = puVar8;
          lVar13 = (*(code *)PTR_malloc_00713ae0)(lVar9);
          if (lVar13 == 0) {
                    /* try { // try from 0055c3e6 to 0055c3f2 has its CatchHandler @ 0055c4ed */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,lVar9);
          }
          (*(code *)PTR_memcpy_00713ae8)(lVar13,uVar17,lVar9);
          local_280 = '\x03';
          uStack_278 = (undefined7)lVar9;
          uStack_271 = (undefined1)((ulong)lVar9 >> 0x38);
          uStack_270 = (undefined7)lVar13;
          uStack_269 = (undefined1)((ulong)lVar13 >> 0x38);
                    /* try { // try from 0055affa to 0055b018 has its CatchHandler @ 0055c4eb */
          uStack_268 = uStack_278;
          uStack_261 = uStack_271;
          FUN_00553560(&local_258,&local_1a8,&local_218,&local_280);
          if ((char)local_258 != -1) {
                    /* try { // try from 0055b025 to 0055b02e has its CatchHandler @ 0055c51a */
            FUN_00281130(&local_258);
          }
          uStack_279 = (undefined1)local_1a8;
          uStack_278 = (undefined7)((ulong)local_1a8 >> 8);
          uStack_271 = SUB81(puStack_1a0,0);
          *puVar7 = 5;
          *(undefined4 **)(puVar7 + 0x10) = puStack_1a0;
          *(undefined8 *)(puVar7 + 0x18) = local_198;
          *(ulong *)(puVar7 + 1) =
               CONCAT17(uStack_279,CONCAT52(uStack_27e,CONCAT11(uStack_27f,local_280)));
          *(ulong *)(puVar7 + 9) = CONCAT17(uStack_271,uStack_278);
          uStack_278 = 1;
          uStack_271 = 0;
          uStack_270 = SUB87(puVar7,0);
          uStack_269 = (undefined1)((ulong)puVar7 >> 0x38);
          uStack_268 = 1;
          uStack_261 = 0;
          local_280 = '\x04';
                    /* try { // try from 0055b086 to 0055b0a4 has its CatchHandler @ 0055c4e6 */
          FUN_00553560(&local_258,&local_1c0,&local_190,&local_280);
          if ((char)local_258 != -1) {
                    /* try { // try from 0055b0ac to 0055b0b5 has its CatchHandler @ 0055c5b1 */
            FUN_00281130(&local_258);
          }
          uStack_278 = (undefined7)local_1c0;
          uStack_271 = (undefined1)((ulong)local_1c0 >> 0x38);
          uStack_270 = SUB87(puStack_1b8,0);
          uStack_269 = (undefined1)((ulong)puStack_1b8 >> 0x38);
          uStack_268 = (undefined7)local_1b0;
          uStack_261 = (undefined1)((ulong)local_1b0 >> 0x38);
          local_280 = '\x05';
                    /* try { // try from 0055b0d7 to 0055b0f5 has its CatchHandler @ 0055c4e4 */
          FUN_00553560(&local_258,&local_1d8,&local_160,&local_280);
          if ((char)local_258 != -1) {
                    /* try { // try from 0055b0fd to 0055b106 has its CatchHandler @ 0055c539 */
            FUN_00281130(&local_258);
          }
          uStack_279 = (undefined1)local_1d8;
          uStack_278 = (undefined7)((ulong)local_1d8 >> 8);
          uStack_271 = SUB81(puStack_1d0,0);
          *puVar10 = 5;
          *(undefined8 **)(puVar10 + 0x10) = puStack_1d0;
          *(undefined8 *)(puVar10 + 0x18) = local_1c8;
          *(ulong *)(puVar10 + 1) =
               CONCAT17(uStack_279,CONCAT52(uStack_27e,CONCAT11(uStack_27f,local_280)));
          *(ulong *)(puVar10 + 9) = CONCAT17(uStack_271,uStack_278);
          uStack_278 = 1;
          uStack_271 = 0;
          uStack_270 = SUB87(puVar10,0);
          uStack_269 = (undefined1)((ulong)puVar10 >> 0x38);
          uStack_268 = 1;
          uStack_261 = 0;
          local_280 = '\x04';
                    /* try { // try from 0055b15f to 0055b180 has its CatchHandler @ 0055c4e2 */
          FUN_00553560(&local_258,&local_1f0,&local_178,&local_280);
          if ((char)local_258 != -1) {
                    /* try { // try from 0055b188 to 0055b191 has its CatchHandler @ 0055c542 */
            FUN_00281130(&local_258);
          }
          uStack_278 = (undefined7)local_1f0;
          uStack_271 = (undefined1)((ulong)local_1f0 >> 0x38);
          uStack_270 = (undefined7)uStack_1e8;
          uStack_269 = (undefined1)((ulong)uStack_1e8 >> 0x38);
          uStack_268 = (undefined7)local_1e0;
          uStack_261 = (undefined1)((ulong)local_1e0 >> 0x38);
          local_280 = '\x05';
          pcStack_250 = FUN_006883f0;
                    /* try { // try from 0055b1c4 to 0055b1dc has its CatchHandler @ 0055c4cf */
          local_258 = &local_280;
          FUN_00651c70(&local_f8,&DAT_00161b02,&local_258);
          local_238[2] = local_e8;
          local_e0 = local_f8;
          uStack_d8 = uStack_f0;
          goto LAB_0055bb20;
        }
LAB_0055ace8:
        bVar23 = local_220 == (undefined1 *)0x0;
        local_220 = local_220 + -1;
        if (bVar23) break;
        lVar9 = *(long *)(lVar9 + 0x278 + uVar11 * 8);
      } while( true );
    }
    goto LAB_0055b4a1;
  }
  auVar28[0] = -(pcVar5[3] == s_nt_thought_chunk_001550d0[0]);
  auVar28[1] = -(pcVar5[4] == s_nt_thought_chunk_001550d0[1]);
  auVar28[2] = -(pcVar5[5] == s_nt_thought_chunk_001550d0[2]);
  auVar28[3] = -(pcVar5[6] == s_nt_thought_chunk_001550d0[3]);
  auVar28[4] = -(pcVar5[7] == s_nt_thought_chunk_001550d0[4]);
  auVar28[5] = -(pcVar5[8] == s_nt_thought_chunk_001550d0[5]);
  auVar28[6] = -(pcVar5[9] == s_nt_thought_chunk_001550d0[6]);
  auVar28[7] = -(pcVar5[10] == s_nt_thought_chunk_001550d0[7]);
  auVar28[8] = -(pcVar5[0xb] == s_nt_thought_chunk_001550d0[8]);
  auVar28[9] = -(pcVar5[0xc] == s_nt_thought_chunk_001550d0[9]);
  auVar28[10] = -(pcVar5[0xd] == s_nt_thought_chunk_001550d0[10]);
  auVar28[0xb] = -(pcVar5[0xe] == s_nt_thought_chunk_001550d0[0xb]);
  auVar28[0xc] = -(pcVar5[0xf] == s_nt_thought_chunk_001550d0[0xc]);
  auVar28[0xd] = -(pcVar5[0x10] == s_nt_thought_chunk_001550d0[0xd]);
  auVar28[0xe] = -(pcVar5[0x11] == s_nt_thought_chunk_001550d0[0xe]);
  auVar28[0xf] = -(pcVar5[0x12] == s_nt_thought_chunk_001550d0[0xf]);
  auVar26[0] = -(*pcVar5 == s_agent_thought_ch_v1_images_gener_00153700[0]);
  auVar26[1] = -(pcVar5[1] == s_agent_thought_ch_v1_images_gener_00153700[1]);
  auVar26[2] = -(pcVar5[2] == s_agent_thought_ch_v1_images_gener_00153700[2]);
  auVar26[3] = -(pcVar5[3] == s_agent_thought_ch_v1_images_gener_00153700[3]);
  auVar26[4] = -(pcVar5[4] == s_agent_thought_ch_v1_images_gener_00153700[4]);
  auVar26[5] = -(pcVar5[5] == s_agent_thought_ch_v1_images_gener_00153700[5]);
  auVar26[6] = -(pcVar5[6] == s_agent_thought_ch_v1_images_gener_00153700[6]);
  auVar26[7] = -(pcVar5[7] == s_agent_thought_ch_v1_images_gener_00153700[7]);
  auVar26[8] = -(pcVar5[8] == s_agent_thought_ch_v1_images_gener_00153700[8]);
  auVar26[9] = -(pcVar5[9] == s_agent_thought_ch_v1_images_gener_00153700[9]);
  auVar26[10] = -(pcVar5[10] == s_agent_thought_ch_v1_images_gener_00153700[10]);
  auVar26[0xb] = -(pcVar5[0xb] == s_agent_thought_ch_v1_images_gener_00153700[0xb]);
  auVar26[0xc] = -(pcVar5[0xc] == s_agent_thought_ch_v1_images_gener_00153700[0xc]);
  auVar26[0xd] = -(pcVar5[0xd] == s_agent_thought_ch_v1_images_gener_00153700[0xd]);
  auVar26[0xe] = -(pcVar5[0xe] == s_agent_thought_ch_v1_images_gener_00153700[0xe]);
  auVar26[0xf] = -(pcVar5[0xf] == s_agent_thought_ch_v1_images_gener_00153700[0xf]);
  auVar26 = auVar26 & auVar28;
  if ((ushort)((ushort)(SUB161(auVar26 >> 7,0) & 1) | (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar26 >> 0x17,0) & 1) << 2 |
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
              (ushort)(byte)(auVar26[0xf] >> 7) << 0xf) != 0xffff) goto LAB_0055a6ae;
  if (lVar9 != 0) {
    local_228 = (char *)0x0;
    local_288 = local_220;
    lVar13 = lVar9;
    do {
      local_260 = (undefined4 *)(ulong)*(ushort *)(lVar13 + 0x272);
      lVar15 = (ulong)((uint)*(ushort *)(lVar13 + 0x272) * 8) * 3;
      uVar22 = 0xffffffffffffffff;
      lVar18 = lVar13 + 0x168;
      do {
        if (lVar15 == 0) goto LAB_0055a85b;
        uVar11 = *(ulong *)(lVar18 + 0x10);
        lVar19 = uVar11 - 7;
        if (6 < uVar11) {
          uVar11 = 7;
        }
        iVar4 = (*(code *)PTR_memcmp_00713af0)("content",*(undefined8 *)(lVar18 + 8),uVar11);
        uVar11 = -lVar19;
        if (iVar4 != 0) {
          uVar11 = (long)iVar4;
        }
        uVar22 = uVar22 + 1;
        lVar15 = lVar15 + -0x18;
        lVar18 = lVar18 + 0x18;
      } while ((char)((0 < (long)uVar11) - ((long)uVar11 < 0)) == '\x01');
      local_260 = (undefined4 *)uVar22;
      if (0 < (long)uVar11 == (long)uVar11 < 0) {
        local_228 = (char *)(lVar13 + uVar22 * 0x20);
        local_260 = (undefined4 *)uVar11;
        if ((*(char *)(lVar13 + uVar22 * 0x20) != '\x05') ||
           (lVar13 = *(long *)(local_228 + 8), lVar13 == 0)) goto LAB_0055aa59;
        local_288 = *(undefined1 **)(local_228 + 0x10);
        goto LAB_0055a9b2;
      }
LAB_0055a85b:
      bVar23 = local_288 == (undefined1 *)0x0;
      local_288 = local_288 + -1;
      if (bVar23) goto LAB_0055b242;
      lVar13 = *(long *)(lVar13 + 0x278 + (long)local_260 * 8);
    } while( true );
  }
  bVar23 = true;
  local_260 = (undefined4 *)0x1;
  local_288 = (undefined1 *)0x0;
  goto LAB_0055b455;
LAB_0055a8c3:
  local_228 = (char *)(ulong)*(ushort *)((long)local_260 + 0x272);
  lVar15 = (ulong)((uint)*(ushort *)((long)local_260 + 0x272) * 8) * 3;
  pcVar5 = (char *)0xffffffffffffffff;
  puVar6 = local_260 + 0x5a;
  do {
    if (lVar15 == 0) {
      pcVar5 = local_228;
      goto LAB_0055a948;
    }
    uVar11 = *(ulong *)(puVar6 + 4);
    lVar18 = uVar11 - 4;
    if (3 < uVar11) {
      uVar11 = 4;
    }
    iVar4 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b48,*(undefined8 *)(puVar6 + 2),uVar11);
    lVar18 = -lVar18;
    if (iVar4 != 0) {
      lVar18 = (long)iVar4;
    }
    pcVar5 = pcVar5 + 1;
    lVar15 = lVar15 + -0x18;
    puVar6 = puVar6 + 6;
  } while ((char)((0 < lVar18) - (lVar18 < 0)) == '\x01');
  if (0 < lVar18 != lVar18 < 0) {
LAB_0055a948:
    if (local_230 == (char *)0x0) goto LAB_0055ab8a;
    local_260 = *(undefined4 **)(local_260 + (long)pcVar5 * 2 + 0x9e);
    local_230 = local_230 + -1;
    goto LAB_0055a8c3;
  }
  if (((*(char *)(local_260 + (long)pcVar5 * 8) == '\x03') &&
      (*(long *)(local_260 + (long)pcVar5 * 8 + 6) == 5)) &&
     ((char)(*(int **)(local_260 + (long)pcVar5 * 8 + 4))[1] == 'e' &&
      **(int **)(local_260 + (long)pcVar5 * 8 + 4) == 0x67616d69)) {
    pcVar5 = (char *)FUN_0068b710(&DAT_001594f0,8,lVar13);
    if (((pcVar5 == (char *)0x0) &&
        (pcVar5 = (char *)FUN_0068b710("mime_type",9,lVar13), pcVar5 == (char *)0x0)) ||
       (*pcVar5 != '\x03')) goto LAB_0055b4a1;
    uVar17 = *(undefined8 *)(pcVar5 + 0x10);
    uVar16 = *(undefined8 *)(pcVar5 + 0x18);
    pcVar5 = (char *)FUN_0068b710(&DAT_00158b60,4,lVar13);
    if (((pcVar5 == (char *)0x0) || (*pcVar5 != '\x03')) ||
       (lVar9 = *(long *)(pcVar5 + 0x18), lVar9 == 0)) goto LAB_0055b4a1;
    uVar2 = *(undefined8 *)(pcVar5 + 0x10);
    local_140[0] = 0;
    local_130 = 0;
    local_120 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(10);
    if (local_120 == (undefined8 *)0x0) {
                    /* try { // try from 0055c413 to 0055c421 has its CatchHandler @ 0055c4a6 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,10);
    }
    *local_120 = 0x74616469646e6163;
    *(undefined2 *)(local_120 + 1) = 0x7365;
    local_128 = 10;
    local_118 = 10;
                    /* try { // try from 0055bc3b to 0055bc49 has its CatchHandler @ 0055c48b */
    local_230 = (char *)FUN_006247a0(0x20);
    local_1f0 = 0;
    local_1e0 = 0;
    puStack_170 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(7);
    if (puStack_170 == (undefined8 *)0x0) {
                    /* try { // try from 0055c424 to 0055c432 has its CatchHandler @ 0055c49d */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,7);
    }
    *(undefined4 *)((long)puStack_170 + 3) = 0x746e6574;
    *(undefined4 *)puStack_170 = 0x746e6f63;
    local_178 = 7;
    local_168 = 7;
    local_1d8 = 0;
    local_1c8 = 0;
    uVar14 = 4;
    puVar8 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(4);
    if (puVar8 != (undefined8 *)0x0) {
      *(undefined4 *)puVar8 = 0x656c6f72;
      local_218 = 4;
      local_208 = 4;
                    /* try { // try from 0055bd07 to 0055bd1c has its CatchHandler @ 0055c482 */
      local_210 = puVar8;
      FUN_00242c10(&local_280,"model",5);
      if (local_280 == -1) {
                    /* try { // try from 0055c298 to 0055c2bb has its CatchHandler @ 0055c623 */
                    /* WARNING: Subroutine does not return */
        FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_258,&PTR_FUN_0070a488
                     ,&PTR_s_src_acp_backend_rs_0070c770);
      }
                    /* try { // try from 0055bd40 to 0055bd5e has its CatchHandler @ 0055c480 */
      FUN_00553560(&local_280,&local_1d8,&local_218,&local_258);
      if (local_280 != -1) {
                    /* try { // try from 0055bd66 to 0055bd6f has its CatchHandler @ 0055c4b8 */
        FUN_00281130(&local_280);
      }
      uVar14 = 5;
      local_260 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(5);
      if (local_260 != (undefined4 *)0x0) {
        *(undefined1 *)(local_260 + 1) = 0x73;
        *local_260 = 0x74726170;
        local_160 = 5;
        local_150 = 5;
        puStack_158 = local_260;
                    /* try { // try from 0055bdbd to 0055bdcb has its CatchHandler @ 0055c477 */
        local_220 = (undefined1 *)FUN_006247a0(0x20);
        local_1c0 = 0;
        local_1b0 = 0;
        puStack_188 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(10);
        if (puStack_188 == (undefined8 *)0x0) {
                    /* try { // try from 0055c435 to 0055c443 has its CatchHandler @ 0055c494 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,10);
        }
        *puStack_188 = 0x6144656e696c6e69;
        *(undefined2 *)(puStack_188 + 1) = 0x6174;
        local_190 = 10;
        local_180 = 10;
        local_1a8 = 0;
        local_198 = 0;
        uVar14 = 8;
        puVar8 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(8);
        if (puVar8 != (undefined8 *)0x0) {
          *puVar8 = 0x65707954656d696d;
          local_218 = 8;
          local_208 = 8;
                    /* try { // try from 0055be92 to 0055bea1 has its CatchHandler @ 0055c46e */
          local_210 = puVar8;
          FUN_00242c10(&local_280,uVar17,uVar16);
          if (local_280 == -1) {
                    /* try { // try from 0055c2cb to 0055c2ee has its CatchHandler @ 0055c5d2 */
                    /* WARNING: Subroutine does not return */
            FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_258,
                         &PTR_FUN_0070a488,&PTR_s_src_acp_backend_rs_0070c770);
          }
                    /* try { // try from 0055bec5 to 0055bee3 has its CatchHandler @ 0055c46c */
          FUN_00553560(&local_280,&local_1a8,&local_218,&local_258);
          if (local_280 != -1) {
                    /* try { // try from 0055beeb to 0055bef4 has its CatchHandler @ 0055c4af */
            FUN_00281130(&local_280);
          }
          uVar14 = 4;
          puVar8 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(4);
          if (puVar8 != (undefined8 *)0x0) {
            *(undefined4 *)puVar8 = 0x61746164;
            local_218 = 4;
            local_208 = 4;
                    /* try { // try from 0055bf38 to 0055bf48 has its CatchHandler @ 0055c463 */
            local_210 = puVar8;
            FUN_00242c10(&local_280,uVar2,lVar9);
            if (local_280 == -1) {
                    /* try { // try from 0055c2fe to 0055c321 has its CatchHandler @ 0055c5ba */
                    /* WARNING: Subroutine does not return */
              FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_258,
                           &PTR_FUN_0070a488,&PTR_s_src_acp_backend_rs_0070c770);
            }
            local_258._0_1_ = local_280;
            local_248 = (undefined8 *)CONCAT17(uStack_269,uStack_270);
            uStack_240 = CONCAT17(uStack_261,uStack_268);
                    /* try { // try from 0055bf6c to 0055bf8a has its CatchHandler @ 0055c461 */
            FUN_00553560(&local_280,&local_1a8,&local_218,&local_258);
            if (local_280 != -1) {
                    /* try { // try from 0055bf92 to 0055bf9b has its CatchHandler @ 0055c4af */
              FUN_00281130(&local_280);
            }
            uStack_278 = (undefined7)local_1a8;
            uStack_271 = (undefined1)((ulong)local_1a8 >> 0x38);
            uStack_270 = SUB87(puStack_1a0,0);
            uStack_269 = (undefined1)((ulong)puStack_1a0 >> 0x38);
            uStack_268 = (undefined7)local_198;
            uStack_261 = (undefined1)((ulong)local_198 >> 0x38);
            local_280 = '\x05';
                    /* try { // try from 0055bfbd to 0055bfdb has its CatchHandler @ 0055c45f */
            FUN_00553560(&local_258,&local_1c0,&local_190,&local_280);
            if ((char)local_258 != -1) {
                    /* try { // try from 0055bfe3 to 0055bfec has its CatchHandler @ 0055c494 */
              FUN_00281130(&local_258);
            }
            uStack_279 = (undefined1)local_1c0;
            uStack_278 = (undefined7)((ulong)local_1c0 >> 8);
            uStack_271 = SUB81(puStack_1b8,0);
            *local_220 = 5;
            *(undefined4 **)(local_220 + 0x10) = puStack_1b8;
            *(undefined8 *)(local_220 + 0x18) = local_1b0;
            *(ulong *)(local_220 + 1) =
                 CONCAT17(uStack_279,CONCAT52(uStack_27e,CONCAT11(uStack_27f,local_280)));
            *(ulong *)(local_220 + 9) = CONCAT17(uStack_271,uStack_278);
            uStack_278 = 1;
            uStack_271 = 0;
            uStack_270 = SUB87(local_220,0);
            uStack_269 = (undefined1)((ulong)local_220 >> 0x38);
            uStack_268 = 1;
            uStack_261 = 0;
            local_280 = '\x04';
                    /* try { // try from 0055c048 to 0055c066 has its CatchHandler @ 0055c45d */
            FUN_00553560(&local_258,&local_1d8,&local_160,&local_280);
            if ((char)local_258 != -1) {
                    /* try { // try from 0055c06e to 0055c077 has its CatchHandler @ 0055c4b8 */
              FUN_00281130(&local_258);
            }
            uStack_278 = (undefined7)local_1d8;
            uStack_271 = (undefined1)((ulong)local_1d8 >> 0x38);
            uStack_270 = SUB87(puStack_1d0,0);
            uStack_269 = (undefined1)((ulong)puStack_1d0 >> 0x38);
            uStack_268 = (undefined7)local_1c8;
            uStack_261 = (undefined1)((ulong)local_1c8 >> 0x38);
            local_280 = '\x05';
                    /* try { // try from 0055c099 to 0055c0b7 has its CatchHandler @ 0055c45b */
            FUN_00553560(&local_258,&local_1f0,&local_178,&local_280);
            if ((char)local_258 != -1) {
                    /* try { // try from 0055c0bf to 0055c0c8 has its CatchHandler @ 0055c49d */
              FUN_00281130(&local_258);
            }
            uStack_279 = (undefined1)local_1f0;
            uStack_278 = (undefined7)((ulong)local_1f0 >> 8);
            uStack_271 = (undefined1)uStack_1e8;
            *local_230 = '\x05';
            *(undefined8 *)(local_230 + 0x10) = uStack_1e8;
            *(undefined8 *)(local_230 + 0x18) = local_1e0;
            *(ulong *)(local_230 + 1) =
                 CONCAT17(uStack_279,CONCAT52(uStack_27e,CONCAT11(uStack_27f,local_280)));
            *(ulong *)(local_230 + 9) = CONCAT17(uStack_271,uStack_278);
            uStack_278 = 1;
            uStack_271 = 0;
            uStack_270 = SUB87(local_230,0);
            uStack_269 = (undefined1)((ulong)local_230 >> 0x38);
            uStack_268 = 1;
            uStack_261 = 0;
            local_280 = '\x04';
                    /* try { // try from 0055c124 to 0055c145 has its CatchHandler @ 0055c459 */
            FUN_00553560(&local_258,local_140,&local_128,&local_280);
            if ((char)local_258 != -1) {
                    /* try { // try from 0055c14d to 0055c156 has its CatchHandler @ 0055c4a6 */
              FUN_00281130(&local_258);
            }
            uStack_278 = (undefined7)local_140[0];
            uStack_271 = (undefined1)((ulong)local_140[0] >> 0x38);
            uStack_270 = (undefined7)local_140[1];
            uStack_269 = (undefined1)((ulong)local_140[1] >> 0x38);
            uStack_268 = (undefined7)local_130;
            uStack_261 = (undefined1)((ulong)local_130 >> 0x38);
            local_280 = '\x05';
            pcStack_250 = FUN_006883f0;
                    /* try { // try from 0055c189 to 0055c1a1 has its CatchHandler @ 0055c446 */
            local_258 = &local_280;
            FUN_00651c70(&local_110,&DAT_00161b02,&local_258);
            local_238[2] = local_100;
            local_e0 = local_110;
            uStack_d8 = uStack_108;
            goto LAB_0055bb20;
          }
        }
                    /* try { // try from 0055c404 to 0055c410 has its CatchHandler @ 0055c4af */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar14);
      }
    }
                    /* try { // try from 0055c3f5 to 0055c401 has its CatchHandler @ 0055c4b8 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,uVar14);
  }
LAB_0055ab8a:
  local_290 = *(long *)(lVar13 + 0x10);
  do {
    local_260 = (undefined4 *)(ulong)*(ushort *)((long)puVar21 + 0x272);
    lVar13 = (ulong)((uint)*(ushort *)((long)puVar21 + 0x272) * 8) * 3;
    puVar20 = (undefined4 *)0xffffffffffffffff;
    puVar6 = puVar21 + 0x5a;
    do {
      if (lVar13 == 0) {
        puVar20 = local_260;
        goto LAB_0055ac2a;
      }
      uVar11 = *(ulong *)(puVar6 + 4);
      lVar15 = uVar11 - 4;
      if (3 < uVar11) {
        uVar11 = 4;
      }
      iVar4 = (*(code *)PTR_memcmp_00713af0)("text",*(undefined8 *)(puVar6 + 2),uVar11);
      lVar15 = -lVar15;
      if (iVar4 != 0) {
        lVar15 = (long)iVar4;
      }
      puVar20 = (undefined4 *)((long)puVar20 + 1);
      lVar13 = lVar13 + -0x18;
      puVar6 = puVar6 + 6;
    } while ((char)((0 < lVar15) - (lVar15 < 0)) == '\x01');
    if (0 < lVar15 == lVar15 < 0) {
      pcVar5 = (char *)(puVar21 + (long)puVar20 * 8);
      goto LAB_0055ad4e;
    }
LAB_0055ac2a:
    bVar23 = local_290 == 0;
    local_290 = local_290 + -1;
    if (bVar23) goto LAB_0055ac5c;
    puVar21 = *(undefined4 **)(puVar21 + (long)puVar20 * 2 + 0x9e);
  } while( true );
LAB_0055a9b2:
  local_260 = (undefined4 *)(ulong)*(ushort *)(lVar13 + 0x272);
  lVar15 = (ulong)((uint)*(ushort *)(lVar13 + 0x272) * 8) * 3;
  uVar11 = 0xffffffffffffffff;
  lVar18 = lVar13 + 0x168;
  do {
    if (lVar15 == 0) goto LAB_0055aa37;
    uVar22 = *(ulong *)(lVar18 + 0x10);
    lVar19 = uVar22 - 4;
    if (3 < uVar22) {
      uVar22 = 4;
    }
    iVar4 = (*(code *)PTR_memcmp_00713af0)("text",*(undefined8 *)(lVar18 + 8),uVar22);
    lVar19 = -lVar19;
    if (iVar4 != 0) {
      lVar19 = (long)iVar4;
    }
    uVar11 = uVar11 + 1;
    lVar15 = lVar15 + -0x18;
    lVar18 = lVar18 + 0x18;
  } while ((char)((0 < lVar19) - (lVar19 < 0)) == '\x01');
  local_260 = (undefined4 *)uVar11;
  if (0 < lVar19 == lVar19 < 0) {
    uVar11 = uVar11 * 0x20;
    if (*(char *)(lVar13 + uVar11) == '\x03') {
      local_260 = *(undefined4 **)(lVar13 + uVar11 + 0x10);
      local_288 = *(undefined1 **)(lVar13 + uVar11 + 0x18);
      bVar23 = local_288 == (undefined1 *)0x0;
    }
    else {
      local_260 = (undefined4 *)0x1;
      bVar23 = true;
      local_288 = (undefined1 *)0x0;
    }
    goto LAB_0055b27a;
  }
LAB_0055aa37:
  bVar23 = local_288 == (undefined1 *)0x0;
  local_288 = (undefined1 *)((long)local_288 + -1);
  if (bVar23) goto LAB_0055aa59;
  lVar13 = *(long *)(lVar13 + 0x278 + (long)local_260 * 8);
  goto LAB_0055a9b2;
LAB_0055aa59:
  local_1f8 = local_1f8 & 0xffffffff00000000;
  uVar11 = (ulong)local_260;
  local_288 = local_220;
  goto joined_r0x0055b250;
LAB_0055a558:
  param_1 = local_238;
  if (lVar9 != 0) {
    local_288 = *(undefined1 **)(local_230 + 0x10);
    local_290 = lVar9;
    local_220 = local_288;
    do {
      local_260 = (undefined4 *)(ulong)*(ushort *)(local_290 + 0x272);
      lVar13 = (ulong)((uint)*(ushort *)(local_290 + 0x272) * 8) * 3;
      puVar21 = (undefined4 *)0xffffffffffffffff;
      lVar15 = local_290 + 0x168;
      do {
        if (lVar13 == 0) goto LAB_0055a603;
        uVar11 = *(ulong *)(lVar15 + 0x10);
        lVar18 = uVar11 - 4;
        if (3 < uVar11) {
          uVar11 = 4;
        }
        iVar4 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b48,*(undefined8 *)(lVar15 + 8),uVar11);
        uVar11 = -lVar18;
        if (iVar4 != 0) {
          uVar11 = (long)iVar4;
        }
        puVar21 = (undefined4 *)((long)puVar21 + 1);
        lVar13 = lVar13 + -0x18;
        lVar15 = lVar15 + 0x18;
      } while ((char)((0 < (long)uVar11) - ((long)uVar11 < 0)) == '\x01');
      local_260 = puVar21;
      if (0 < (long)uVar11 == (long)uVar11 < 0) goto LAB_0055a62e;
LAB_0055a603:
      bVar23 = local_288 == (undefined1 *)0x0;
      local_288 = local_288 + -1;
      param_1 = local_238;
      if (bVar23) break;
      local_290 = *(long *)(local_290 + 0x278 + (long)local_260 * 8);
    } while( true );
  }
LAB_0055a6ae:
  *param_1 = 0xffffffffffffffff;
  return;
LAB_0055b242:
  local_1f8 = CONCAT44(local_1f8._4_4_,0xffffff01);
  local_288 = local_220;
joined_r0x0055b250:
  local_220 = local_288;
  if (lVar9 != 0) {
    lVar13 = lVar9;
    while( true ) {
      local_260 = (undefined4 *)(ulong)*(ushort *)(lVar13 + 0x272);
      lVar15 = (ulong)((uint)*(ushort *)(lVar13 + 0x272) * 8) * 3;
      uVar22 = 0xffffffffffffffff;
      lVar18 = lVar13 + 0x168;
      do {
        if (lVar15 == 0) goto LAB_0055ab0e;
        uVar11 = *(ulong *)(lVar18 + 0x10);
        lVar19 = uVar11 - 4;
        if (3 < uVar11) {
          uVar11 = 4;
        }
        iVar4 = (*(code *)PTR_memcmp_00713af0)("text",*(undefined8 *)(lVar18 + 8),uVar11);
        uVar11 = -lVar19;
        if (iVar4 != 0) {
          uVar11 = (long)iVar4;
        }
        uVar22 = uVar22 + 1;
        lVar15 = lVar15 + -0x18;
        lVar18 = lVar18 + 0x18;
      } while ((char)((0 < (long)uVar11) - ((long)uVar11 < 0)) == '\x01');
      local_260 = (undefined4 *)uVar22;
      if (0 < (long)uVar11 == (long)uVar11 < 0) break;
LAB_0055ab0e:
      bVar23 = local_288 == (undefined1 *)0x0;
      local_288 = local_288 + -1;
      if (bVar23) goto LAB_0055b256;
      lVar13 = *(long *)(lVar13 + 0x278 + (long)local_260 * 8);
    }
    if (*(char *)(lVar13 + uVar22 * 0x20) == '\x03') {
      lVar13 = lVar13 + uVar22 * 0x20;
      local_260 = *(undefined4 **)(lVar13 + 0x10);
      local_288 = *(undefined1 **)(lVar13 + 0x18);
      bVar23 = local_288 == (undefined1 *)0x0;
      goto LAB_0055b267;
    }
  }
LAB_0055b256:
  local_260 = (undefined4 *)0x1;
  bVar23 = true;
  local_288 = (undefined1 *)0x0;
LAB_0055b267:
  if ((char)local_1f8 == '\0') {
LAB_0055b27a:
    if ((*local_228 == '\x05') && (lVar13 = *(long *)(local_228 + 8), lVar13 != 0)) {
      local_1f8 = *(ulong *)(local_228 + 0x10);
      do {
        local_148 = (ulong)*(ushort *)(lVar13 + 0x272);
        uVar11 = (ulong)((uint)*(ushort *)(lVar13 + 0x272) * 8) * 3;
        uVar22 = 0xffffffffffffffff;
        lVar15 = lVar13 + 0x168;
        do {
          if (uVar11 == 0) {
            uVar11 = 0;
            uVar22 = local_148;
            goto LAB_0055b336;
          }
          uVar12 = *(ulong *)(lVar15 + 0x10);
          lVar18 = uVar12 - 0x10;
          if (0xf < uVar12) {
            uVar12 = 0x10;
          }
          iVar4 = (*(code *)PTR_memcmp_00713af0)(&DAT_00154d20,*(undefined8 *)(lVar15 + 8),uVar12);
          lVar18 = -lVar18;
          if (iVar4 != 0) {
            lVar18 = (long)iVar4;
          }
          uVar22 = uVar22 + 1;
          uVar11 = uVar11 - 0x18;
          lVar15 = lVar15 + 0x18;
        } while ((char)((0 < lVar18) - (lVar18 < 0)) == '\x01');
        if (0 < lVar18 == lVar18 < 0) {
          pcVar5 = (char *)(lVar13 + uVar22 * 0x20);
          cVar1 = *pcVar5;
          goto joined_r0x0055bb42;
        }
LAB_0055b336:
        if (local_1f8 == 0) break;
        lVar13 = *(long *)(lVar13 + 0x278 + uVar22 * 8);
        local_1f8 = local_1f8 - 1;
      } while( true );
    }
    pcVar5 = (char *)FUN_0068b710("thought_signature",0x11,local_228);
    if (pcVar5 == (char *)0x0) goto LAB_0055b37d;
LAB_0055b472:
    cVar1 = *pcVar5;
joined_r0x0055bb42:
    if (cVar1 == '\x03') {
      lVar9 = *(long *)(pcVar5 + 0x10);
      uVar11 = *(ulong *)(pcVar5 + 0x18);
    }
    else {
      lVar9 = 0;
    }
  }
  else {
LAB_0055b37d:
    if (lVar9 != 0) {
      do {
        local_228 = (char *)(ulong)*(ushort *)(lVar9 + 0x272);
        uVar11 = (ulong)((uint)*(ushort *)(lVar9 + 0x272) * 8) * 3;
        pcVar5 = (char *)0xffffffffffffffff;
        lVar13 = lVar9 + 0x168;
        do {
          if (uVar11 == 0) {
            uVar11 = 0;
            pcVar5 = local_228;
            goto LAB_0055b41c;
          }
          uVar22 = *(ulong *)(lVar13 + 0x10);
          lVar15 = uVar22 - 0x10;
          if (0xf < uVar22) {
            uVar22 = 0x10;
          }
          iVar4 = (*(code *)PTR_memcmp_00713af0)(&DAT_00154d20,*(undefined8 *)(lVar13 + 8),uVar22);
          lVar15 = -lVar15;
          if (iVar4 != 0) {
            lVar15 = (long)iVar4;
          }
          pcVar5 = pcVar5 + 1;
          uVar11 = uVar11 - 0x18;
          lVar13 = lVar13 + 0x18;
        } while ((char)((0 < lVar15) - (lVar15 < 0)) == '\x01');
        if (0 < lVar15 == lVar15 < 0) {
          pcVar5 = (char *)(lVar9 + (long)pcVar5 * 0x20);
          cVar1 = *pcVar5;
          goto joined_r0x0055bb42;
        }
LAB_0055b41c:
        bVar24 = local_220 == (undefined1 *)0x0;
        local_220 = local_220 + -1;
        if (bVar24) break;
        lVar9 = *(long *)(lVar9 + 0x278 + (long)pcVar5 * 8);
      } while( true );
    }
LAB_0055b455:
    pcVar3 = local_230;
    pcVar5 = (char *)FUN_0068b710("thought_signature",0x11,local_230);
    if ((pcVar5 != (char *)0x0) ||
       ((lVar9 = FUN_0068b710(&DAT_0016cb05,5,pcVar3), lVar9 != 0 &&
        ((pcVar5 = (char *)FUN_0068b710(&DAT_00154d20,0x10,lVar9), pcVar5 != (char *)0x0 ||
         (pcVar5 = (char *)FUN_0068b710("thought_signature",0x11,lVar9), pcVar5 != (char *)0x0))))))
    goto LAB_0055b472;
    lVar9 = 0;
  }
  if ((bVar23) && (lVar9 == 0 || uVar11 == 0)) {
LAB_0055b4a1:
    *local_238 = 0xffffffffffffffff;
    return;
  }
  local_1f0 = 0;
  local_1e0 = 0;
  uVar17 = 7;
  puVar8 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(7);
  if (puVar8 != (undefined8 *)0x0) {
    *(undefined4 *)((long)puVar8 + 3) = 0x74686775;
    *(undefined4 *)puVar8 = 0x756f6874;
    local_218 = 7;
    local_208 = 7;
    local_280 = '\x01';
    uStack_27f = 1;
                    /* try { // try from 0055b518 to 0055b547 has its CatchHandler @ 0055c69a */
    local_210 = puVar8;
    FUN_00553560(&local_258,&local_1f0,&local_218,&local_280);
    if ((char)local_258 != -1) {
      FUN_00281130(&local_258);
    }
    uVar17 = 4;
    puVar8 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(4);
    if (puVar8 != (undefined8 *)0x0) {
      *(undefined4 *)puVar8 = 0x74786574;
      local_218 = 4;
      local_208 = 4;
      local_210 = puVar8;
      if (local_288 == (undefined1 *)0x0) {
        lVar13 = 1;
      }
      else {
        lVar13 = (*(code *)PTR_malloc_00713ae0)();
        if (lVar13 == 0) {
                    /* try { // try from 0055c38a to 0055c396 has its CatchHandler @ 0055c508 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,local_288);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar13,local_260,local_288);
      }
      local_280 = '\x03';
      uStack_278 = SUB87(local_288,0);
      uStack_271 = (undefined1)((ulong)local_288 >> 0x38);
      uStack_270 = (undefined7)lVar13;
      uStack_269 = (undefined1)((ulong)lVar13 >> 0x38);
                    /* try { // try from 0055b640 to 0055b65e has its CatchHandler @ 0055c59a */
      uStack_268 = uStack_278;
      uStack_261 = uStack_271;
      FUN_00553560(&local_258,&local_1f0,&local_218,&local_280);
      if ((char)local_258 != -1) {
                    /* try { // try from 0055b666 to 0055b66f has its CatchHandler @ 0055c69a */
        FUN_00281130(&local_258);
      }
      if (lVar9 != 0 && uVar11 != 0) {
        uVar17 = 0x10;
        puVar8 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x10);
        uVar16 = _UNK_00154d28;
        if (puVar8 == (undefined8 *)0x0) goto LAB_0055c27c;
        *puVar8 = _DAT_00154d20;
        puVar8[1] = uVar16;
        local_218 = 0x10;
        local_208 = 0x10;
                    /* try { // try from 0055b6c2 to 0055b6d1 has its CatchHandler @ 0055c4c6 */
        local_210 = puVar8;
        FUN_00242c10(&local_280,lVar9,uVar11);
        if (local_280 == -1) {
          local_258 = (char *)CONCAT17(uStack_271,uStack_278);
                    /* try { // try from 0055c253 to 0055c276 has its CatchHandler @ 0055c6a3 */
                    /* WARNING: Subroutine does not return */
          FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_258,
                       &PTR_FUN_0070a488,&PTR_s_src_acp_backend_rs_0070c740);
        }
        local_258 = (char *)CONCAT17(uStack_279,CONCAT52(uStack_27e,CONCAT11(uStack_27f,local_280)))
        ;
        pcStack_250 = (code *)CONCAT17(uStack_271,uStack_278);
        local_248 = (undefined8 *)CONCAT17(uStack_269,uStack_270);
        uStack_240 = CONCAT17(uStack_261,uStack_268);
                    /* try { // try from 0055b6f5 to 0055b713 has its CatchHandler @ 0055c4c1 */
        FUN_00553560(&local_280,&local_1f0,&local_218,&local_258);
        if (local_280 != -1) {
                    /* try { // try from 0055b71b to 0055b724 has its CatchHandler @ 0055c69a */
          FUN_00281130(&local_280);
        }
      }
      local_178 = 0;
      local_168 = 0;
      puStack_1d0 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(10);
      if (puStack_1d0 == (undefined8 *)0x0) {
                    /* try { // try from 0055c34e to 0055c35c has its CatchHandler @ 0055c5a8 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,10);
      }
      *puStack_1d0 = 0x74616469646e6163;
      *(undefined2 *)(puStack_1d0 + 1) = 0x7365;
      local_1d8 = 10;
      local_1c8 = 10;
      puVar10 = (undefined1 *)(*(code *)PTR_malloc_00713ae0)(0x20);
      if (puVar10 == (undefined1 *)0x0) {
                    /* try { // try from 0055c1c0 to 0055c1ce has its CatchHandler @ 0055c7a0 */
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(8,0x20);
      }
      local_160 = 0;
      local_150 = 0;
      puStack_1b8 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(7);
      if (puStack_1b8 == (undefined4 *)0x0) {
                    /* try { // try from 0055c362 to 0055c370 has its CatchHandler @ 0055c59f */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,7);
      }
      *(undefined4 *)((long)puStack_1b8 + 3) = 0x746e6574;
      *puStack_1b8 = 0x746e6f63;
      local_1c0 = 7;
      local_1b0 = 7;
      local_190 = 0;
      local_180 = 0;
      uVar17 = 4;
      puVar8 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(4);
      if (puVar8 != (undefined8 *)0x0) {
        *(undefined4 *)puVar8 = 0x656c6f72;
        local_218 = 4;
        local_208 = 4;
        local_210 = puVar8;
        puVar21 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(5);
        if (puVar21 == (undefined4 *)0x0) {
                    /* try { // try from 0055c376 to 0055c384 has its CatchHandler @ 0055c595 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,5);
        }
        *(undefined1 *)(puVar21 + 1) = 0x6c;
        *puVar21 = 0x65646f6d;
        local_280 = '\x03';
        uStack_278 = 5;
        uStack_271 = 0;
        uStack_270 = SUB87(puVar21,0);
        uStack_269 = (undefined1)((ulong)puVar21 >> 0x38);
        uStack_268 = 5;
        uStack_261 = 0;
                    /* try { // try from 0055b89d to 0055b8bb has its CatchHandler @ 0055c58c */
        FUN_00553560(&local_258,&local_190,&local_218,&local_280);
        if ((char)local_258 != -1) {
                    /* try { // try from 0055b8c6 to 0055b8cf has its CatchHandler @ 0055c68c */
          FUN_00281130(&local_258);
        }
        uVar17 = 5;
        puStack_1a0 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(5);
        if (puStack_1a0 != (undefined4 *)0x0) {
          *(undefined1 *)(puStack_1a0 + 1) = 0x73;
          *puStack_1a0 = 0x74726170;
          local_1a8 = 5;
          local_198 = 5;
          puVar8 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x20);
          if (puVar8 == (undefined8 *)0x0) {
                    /* try { // try from 0055c1d4 to 0055c1e2 has its CatchHandler @ 0055c75f */
                    /* WARNING: Subroutine does not return */
            FUN_006517b2(8,0x20);
          }
          uStack_268 = (undefined7)local_1e0;
          uStack_261 = (undefined1)((ulong)local_1e0 >> 0x38);
          uStack_278 = (undefined7)local_1f0;
          uStack_271 = (undefined1)((ulong)local_1f0 >> 0x38);
          uStack_270 = (undefined7)uStack_1e8;
          uStack_269 = (undefined1)((ulong)uStack_1e8 >> 0x38);
          local_280 = '\x05';
                    /* try { // try from 0055b94e to 0055b95c has its CatchHandler @ 0055c583 */
          FUN_002cea30(&local_258,&local_280);
          if ((char)local_258 == -1) {
            local_218 = pcStack_250;
                    /* try { // try from 0055c1f5 to 0055c21b has its CatchHandler @ 0055c724 */
                    /* WARNING: Subroutine does not return */
            FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_218,
                         &PTR_FUN_0070a488,&PTR_s_src_acp_backend_rs_0070c758);
          }
          puVar8[2] = local_248;
          puVar8[3] = uStack_240;
          *puVar8 = local_258;
          puVar8[1] = pcStack_250;
          pcStack_250 = (code *)0x1;
          uStack_240 = 1;
          local_258 = (char *)CONCAT71(local_258._1_7_,4);
                    /* try { // try from 0055b99a to 0055b9bb has its CatchHandler @ 0055c57a */
          local_248 = puVar8;
          FUN_00553560(&local_218,&local_190,&local_1a8,&local_258);
          if ((char)local_218 != -1) {
                    /* try { // try from 0055b9c6 to 0055b9d2 has its CatchHandler @ 0055c506 */
            FUN_00281130(&local_218);
          }
                    /* try { // try from 0055b9d6 to 0055b9df has its CatchHandler @ 0055c68c */
          FUN_00281130(&local_280);
          uStack_278 = (undefined7)local_190;
          uStack_271 = (undefined1)((ulong)local_190 >> 0x38);
          uStack_270 = SUB87(puStack_188,0);
          uStack_269 = (undefined1)((ulong)puStack_188 >> 0x38);
          uStack_268 = (undefined7)local_180;
          uStack_261 = (undefined1)((ulong)local_180 >> 0x38);
          local_280 = '\x05';
                    /* try { // try from 0055ba01 to 0055ba1f has its CatchHandler @ 0055c569 */
          FUN_00553560(&local_258,&local_160,&local_1c0,&local_280);
          if ((char)local_258 != -1) {
                    /* try { // try from 0055ba27 to 0055ba30 has its CatchHandler @ 0055c59f */
            FUN_00281130(&local_258);
          }
          uStack_279 = (undefined1)local_160;
          uStack_278 = (undefined7)((ulong)local_160 >> 8);
          uStack_271 = SUB81(puStack_158,0);
          *puVar10 = 5;
          *(undefined4 **)(puVar10 + 0x10) = puStack_158;
          *(undefined8 *)(puVar10 + 0x18) = local_150;
          *(ulong *)(puVar10 + 1) =
               CONCAT17(uStack_279,CONCAT52(uStack_27e,CONCAT11(uStack_27f,local_280)));
          *(ulong *)(puVar10 + 9) = CONCAT17(uStack_271,uStack_278);
          uStack_278 = 1;
          uStack_271 = 0;
          uStack_270 = SUB87(puVar10,0);
          uStack_269 = (undefined1)((ulong)puVar10 >> 0x38);
          uStack_268 = 1;
          uStack_261 = 0;
          local_280 = '\x04';
                    /* try { // try from 0055ba89 to 0055baaa has its CatchHandler @ 0055c55e */
          FUN_00553560(&local_258,&local_178,&local_1d8,&local_280);
          if ((char)local_258 != -1) {
                    /* try { // try from 0055bab2 to 0055babb has its CatchHandler @ 0055c5a8 */
            FUN_00281130(&local_258);
          }
          uStack_278 = (undefined7)local_178;
          uStack_271 = (undefined1)((ulong)local_178 >> 0x38);
          uStack_270 = SUB87(puStack_170,0);
          uStack_269 = (undefined1)((ulong)puStack_170 >> 0x38);
          uStack_268 = (undefined7)local_168;
          uStack_261 = (undefined1)((ulong)local_168 >> 0x38);
          local_280 = '\x05';
          pcStack_250 = FUN_006883f0;
                    /* try { // try from 0055baee to 0055bb06 has its CatchHandler @ 0055c54b */
          local_258 = &local_280;
          FUN_00651c70(&local_e0,&DAT_00161b02,&local_258);
          local_238[2] = local_d0;
LAB_0055bb20:
          *local_238 = local_e0;
          local_238[1] = uStack_d8;
          FUN_00281130(&local_280);
          return;
        }
      }
                    /* try { // try from 0055c32a to 0055c336 has its CatchHandler @ 0055c68c */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar17);
    }
  }
LAB_0055c27c:
                    /* try { // try from 0055c27c to 0055c288 has its CatchHandler @ 0055c69a */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(1,uVar17);
}

