// FUN_0057b500

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0057b500(undefined1 *param_1,int *param_2)

{
  long lVar1;
  ushort uVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  bool bVar6;
  char cVar7;
  short sVar8;
  undefined8 *puVar9;
  ulong uVar10;
  int *piVar11;
  undefined4 *puVar12;
  long *plVar13;
  undefined8 uVar14;
  long lVar15;
  char *pcVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined8 local_b0;
  undefined8 *local_a8;
  undefined8 local_a0;
  char local_98;
  undefined1 local_97;
  undefined6 uStack_96;
  char cStack_90;
  undefined4 uStack_8f;
  undefined2 uStack_8b;
  undefined1 uStack_89;
  ulong uStack_88;
  ulong uStack_80;
  char local_78;
  undefined7 uStack_77;
  undefined1 uStack_70;
  undefined4 uStack_6f;
  undefined2 uStack_6b;
  undefined1 uStack_69;
  ulong local_68;
  long lStack_60;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined1 *local_38;
  
  local_50 = 0;
  local_40 = 0;
  uVar14 = 7;
  local_38 = param_1;
  puVar9 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(7);
  if (puVar9 == (undefined8 *)0x0) goto LAB_0057c399;
  *(undefined4 *)((long)puVar9 + 3) = 0x65676173;
  *(undefined4 *)puVar9 = 0x7373656d;
  local_b0 = 7;
  local_a0 = 7;
  lVar15 = *(long *)(param_2 + 0x12);
  local_a8 = puVar9;
  if (lVar15 == 0) {
    uVar10 = 1;
  }
  else {
    uVar14 = *(undefined8 *)(param_2 + 0x10);
    uVar10 = (*(code *)PTR_malloc_00713ae0)(lVar15);
    if (uVar10 == 0) {
                    /* try { // try from 0057c3d3 to 0057c3df has its CatchHandler @ 0057c483 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar15);
    }
    (*(code *)PTR_memcpy_00713ae8)(uVar10,uVar14,lVar15);
  }
  local_98 = '\x03';
  cStack_90 = (char)lVar15;
  uStack_8f = (undefined4)((ulong)lVar15 >> 8);
  uStack_8b = (undefined2)((ulong)lVar15 >> 0x28);
  uStack_89 = (undefined1)((ulong)lVar15 >> 0x38);
                    /* try { // try from 0057b5bc to 0057b5d4 has its CatchHandler @ 0057c4b0 */
  uStack_88 = uVar10;
  uStack_80 = lVar15;
  FUN_00553560(&local_78,&local_50,&local_b0,&local_98);
  if (local_78 != -1) {
                    /* try { // try from 0057b5dc to 0057b5e5 has its CatchHandler @ 0057c4b2 */
    FUN_00281130(&local_78);
  }
  uVar14 = 4;
  puVar9 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(4);
  if (puVar9 == (undefined8 *)0x0) goto LAB_0057c399;
  *(undefined4 *)puVar9 = 0x65707974;
  local_b0 = 4;
  local_a0 = 4;
  piVar3 = *(int **)(param_2 + 0x14);
  piVar11 = param_2 + 0x16;
  if ((piVar3 != (int *)0x0) && ((char)piVar3[0x5c] != '\0')) {
    piVar11 = (int *)((long)piVar3 + 0x172);
  }
  pcVar16 = "server_error";
  lVar15 = 0xc;
  switch((short)*piVar11) {
  case 400:
  case 0x19d:
  case 0x1a6:
    pcVar16 = "invalid_request_error";
    lVar15 = 0x15;
    break;
  case 0x191:
    pcVar16 = "authentication_error";
    lVar15 = 0x14;
    break;
  case 0x193:
    pcVar16 = &DAT_00153ee0;
    lVar15 = 0x10;
    break;
  case 0x194:
    pcVar16 = "not_found_error";
    lVar15 = 0xf;
    break;
  case 0x199:
    pcVar16 = "conflict_error";
    lVar15 = 0xe;
    break;
  case 0x1ad:
    pcVar16 = "rate_limit_errorions/initialized\x10";
    lVar15 = 0x10;
    if ((piVar3 != (int *)0x0) && (*(long *)(piVar3 + 10) != -1)) {
      plVar13 = *(long **)(piVar3 + 0xc);
      if (*(long *)(piVar3 + 0xe) == 0x1f) {
        auVar26[0] = -(*(char *)((long)plVar13 + 0xf) == DAT_00153bd0);
        auVar26[1] = -((char)plVar13[2] == UNK_00153bd1);
        auVar26[2] = -(*(char *)((long)plVar13 + 0x11) == UNK_00153bd2);
        auVar26[3] = -(*(char *)((long)plVar13 + 0x12) == UNK_00153bd3);
        auVar26[4] = -(*(char *)((long)plVar13 + 0x13) == UNK_00153bd4);
        auVar26[5] = -(*(char *)((long)plVar13 + 0x14) == UNK_00153bd5);
        auVar26[6] = -(*(char *)((long)plVar13 + 0x15) == UNK_00153bd6);
        auVar26[7] = -(*(char *)((long)plVar13 + 0x16) == UNK_00153bd7);
        auVar26[8] = -(*(char *)((long)plVar13 + 0x17) == UNK_00153bd8);
        auVar26[9] = -((char)plVar13[3] == UNK_00153bd9);
        auVar26[10] = -(*(char *)((long)plVar13 + 0x19) == UNK_00153bda);
        auVar26[0xb] = -(*(char *)((long)plVar13 + 0x1a) == UNK_00153bdb);
        auVar26[0xc] = -(*(char *)((long)plVar13 + 0x1b) == UNK_00153bdc);
        auVar26[0xd] = -(*(char *)((long)plVar13 + 0x1c) == UNK_00153bdd);
        auVar26[0xe] = -(*(char *)((long)plVar13 + 0x1d) == UNK_00153bde);
        auVar26[0xf] = -(*(char *)((long)plVar13 + 0x1e) == UNK_00153bdf);
        auVar21[0] = -((char)*plVar13 == s_INSUFFICIENT_G1__00154050[0]);
        auVar21[1] = -(*(char *)((long)plVar13 + 1) == s_INSUFFICIENT_G1__00154050[1]);
        auVar21[2] = -(*(char *)((long)plVar13 + 2) == s_INSUFFICIENT_G1__00154050[2]);
        auVar21[3] = -(*(char *)((long)plVar13 + 3) == s_INSUFFICIENT_G1__00154050[3]);
        auVar21[4] = -(*(char *)((long)plVar13 + 4) == s_INSUFFICIENT_G1__00154050[4]);
        auVar21[5] = -(*(char *)((long)plVar13 + 5) == s_INSUFFICIENT_G1__00154050[5]);
        auVar21[6] = -(*(char *)((long)plVar13 + 6) == s_INSUFFICIENT_G1__00154050[6]);
        auVar21[7] = -(*(char *)((long)plVar13 + 7) == s_INSUFFICIENT_G1__00154050[7]);
        auVar21[8] = -((char)plVar13[1] == s_INSUFFICIENT_G1__00154050[8]);
        auVar21[9] = -(*(char *)((long)plVar13 + 9) == s_INSUFFICIENT_G1__00154050[9]);
        auVar21[10] = -(*(char *)((long)plVar13 + 10) == s_INSUFFICIENT_G1__00154050[10]);
        auVar21[0xb] = -(*(char *)((long)plVar13 + 0xb) == s_INSUFFICIENT_G1__00154050[0xb]);
        auVar21[0xc] = -(*(char *)((long)plVar13 + 0xc) == s_INSUFFICIENT_G1__00154050[0xc]);
        auVar21[0xd] = -(*(char *)((long)plVar13 + 0xd) == s_INSUFFICIENT_G1__00154050[0xd]);
        auVar21[0xe] = -(*(char *)((long)plVar13 + 0xe) == s_INSUFFICIENT_G1__00154050[0xe]);
        auVar21[0xf] = -(*(char *)((long)plVar13 + 0xf) == s_INSUFFICIENT_G1__00154050[0xf]);
        auVar21 = auVar21 & auVar26;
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
                    (ushort)(byte)(auVar21[0xf] >> 7) << 0xf) == 0xffff) goto LAB_0057c387;
      }
      else if ((*(long *)(piVar3 + 0xe) == 0xf) &&
              (*(long *)((long)plVar13 + 7) == 0x4445545355414858 && *plVar13 == 0x58455f41544f5551)
              ) {
LAB_0057c387:
        pcVar16 = "insufficient_quota";
        lVar15 = 0x12;
      }
    }
  }
  local_a8 = puVar9;
  uVar10 = (*(code *)PTR_malloc_00713ae0)(lVar15);
  if (uVar10 == 0) {
                    /* try { // try from 0057c3ab to 0057c3b7 has its CatchHandler @ 0057c4ae */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,lVar15);
  }
  (*(code *)PTR_memcpy_00713ae8)(uVar10,pcVar16,lVar15);
  local_98 = '\x03';
  cStack_90 = (char)lVar15;
  uStack_8f = 0;
  uStack_8b = 0;
  uStack_89 = 0;
                    /* try { // try from 0057b74a to 0057b762 has its CatchHandler @ 0057c4ac */
  uStack_88 = uVar10;
  uStack_80 = lVar15;
  FUN_00553560(&local_78,&local_50,&local_b0,&local_98);
  if (local_78 != -1) {
                    /* try { // try from 0057b76a to 0057b773 has its CatchHandler @ 0057c4b2 */
    FUN_00281130(&local_78);
  }
  uVar14 = 5;
  puVar9 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(5);
  if (puVar9 == (undefined8 *)0x0) goto LAB_0057c399;
  *(undefined1 *)((long)puVar9 + 4) = 0x6d;
  *(undefined4 *)puVar9 = 0x61726170;
  local_b0 = 5;
  local_a0 = 5;
  local_a8 = puVar9;
  if ((piVar3 == (int *)0x0) || (*(long *)(piVar3 + 0x16) == -1)) {
    local_98 = '\0';
    local_68 = uStack_88;
    lStack_60 = uStack_80;
    local_78 = '\0';
    uStack_77 = CONCAT61(uStack_96,local_97);
    uStack_70 = cStack_90;
    uStack_6f = uStack_8f;
    uStack_6b = uStack_8b;
    uStack_69 = uStack_89;
  }
  else {
    uVar14 = *(undefined8 *)(piVar3 + 0x18);
    lVar15 = *(long *)(piVar3 + 0x1a);
    local_98 = '\0';
    if (lVar15 == 0) {
      uVar10 = 1;
    }
    else {
      uVar10 = (*(code *)PTR_malloc_00713ae0)(lVar15);
      if (uVar10 == 0) {
                    /* try { // try from 0057c3e2 to 0057c3ee has its CatchHandler @ 0057c451 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar15);
      }
      (*(code *)PTR_memcpy_00713ae8)(uVar10,uVar14,lVar15);
    }
    local_78 = '\x03';
    uStack_70 = (undefined1)lVar15;
    uStack_6f = (undefined4)((ulong)lVar15 >> 8);
    uStack_6b = (undefined2)((ulong)lVar15 >> 0x28);
    uStack_69 = (undefined1)((ulong)lVar15 >> 0x38);
                    /* try { // try from 0057b851 to 0057b85a has its CatchHandler @ 0057c47b */
    local_68 = uVar10;
    lStack_60 = lVar15;
    FUN_00281130(&local_98);
  }
                    /* try { // try from 0057b85b to 0057b873 has its CatchHandler @ 0057c4aa */
  FUN_00553560(&local_98,&local_50,&local_b0,&local_78);
  if (local_98 != -1) {
                    /* try { // try from 0057b87b to 0057b884 has its CatchHandler @ 0057c4b2 */
    FUN_00281130(&local_98);
  }
  uVar14 = 4;
  puVar9 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(4);
  if (puVar9 == (undefined8 *)0x0) goto LAB_0057c399;
  *(undefined4 *)puVar9 = 0x65646f63;
  local_b0 = 4;
  local_a0 = 4;
  local_a8 = puVar9;
                    /* try { // try from 0057b8bf to 0057b8c6 has its CatchHandler @ 0057c4b7 */
  cVar7 = FUN_004afd70(param_2);
  if (cVar7 != '\0') {
    lVar15 = 0x17;
    pcVar16 = (char *)(*(code *)PTR_malloc_00713ae0)(0x17);
    uVar14 = _UNK_00170b73;
    if (pcVar16 == (char *)0x0) goto LAB_0057c3c9;
    *(undefined8 *)pcVar16 = _DAT_00170b6b;
    *(undefined8 *)(pcVar16 + 8) = uVar14;
    pcVar16[0xf] = 'e';
    pcVar16[0x10] = 'x';
    pcVar16[0x11] = 'c';
    pcVar16[0x12] = 'e';
    pcVar16[0x13] = 'e';
    pcVar16[0x14] = 'd';
    pcVar16[0x15] = 'e';
    pcVar16[0x16] = 'd';
    lVar15 = 0x17;
    goto LAB_0057baea;
  }
  if (piVar3 == (int *)0x0) {
    sVar8 = (short)param_2[0x16];
    if (sVar8 != 0x194) {
LAB_0057b978:
      if ((sVar8 != 0x1ad) || ((piVar3 != (int *)0x0 && ((char)piVar3[0x5d] != '\0'))))
      goto LAB_0057b9ed;
      goto LAB_0057ba61;
    }
LAB_0057b9b6:
    if (*(long *)(param_2 + 0xc) == 0x18) {
      pcVar16 = *(char **)(param_2 + 10);
      uVar14 = *(undefined8 *)(pcVar16 + 0x10);
      auVar22[0] = -((char)uVar14 == s_vailable_00154880[0]);
      auVar22[1] = -((char)((ulong)uVar14 >> 8) == s_vailable_00154880[1]);
      auVar22[2] = -((char)((ulong)uVar14 >> 0x10) == s_vailable_00154880[2]);
      auVar22[3] = -((char)((ulong)uVar14 >> 0x18) == s_vailable_00154880[3]);
      auVar22[4] = -((char)((ulong)uVar14 >> 0x20) == s_vailable_00154880[4]);
      auVar22[5] = -((char)((ulong)uVar14 >> 0x28) == s_vailable_00154880[5]);
      auVar22[6] = -((char)((ulong)uVar14 >> 0x30) == s_vailable_00154880[6]);
      auVar22[7] = -((char)((ulong)uVar14 >> 0x38) == s_vailable_00154880[7]);
      auVar22[8] = -(s_vailable_00154880[8] == '\0');
      auVar22[9] = -(s_vailable_00154880[9] == '\0');
      auVar22[10] = -(s_vailable_00154880[10] == '\0');
      auVar22[0xb] = -(s_vailable_00154880[0xb] == '\0');
      auVar22[0xc] = -(UNK_0015488c == '\0');
      auVar22[0xd] = -(UNK_0015488d == '\0');
      auVar22[0xe] = -(UNK_0015488e == '\0');
      auVar22[0xf] = -(UNK_0015488f == '\0');
      auVar17[0] = -(*pcVar16 == s_gemini_model_una_00154340[0]);
      auVar17[1] = -(pcVar16[1] == s_gemini_model_una_00154340[1]);
      auVar17[2] = -(pcVar16[2] == s_gemini_model_una_00154340[2]);
      auVar17[3] = -(pcVar16[3] == s_gemini_model_una_00154340[3]);
      auVar17[4] = -(pcVar16[4] == s_gemini_model_una_00154340[4]);
      auVar17[5] = -(pcVar16[5] == s_gemini_model_una_00154340[5]);
      auVar17[6] = -(pcVar16[6] == s_gemini_model_una_00154340[6]);
      auVar17[7] = -(pcVar16[7] == s_gemini_model_una_00154340[7]);
      auVar17[8] = -(pcVar16[8] == s_gemini_model_una_00154340[8]);
      auVar17[9] = -(pcVar16[9] == s_gemini_model_una_00154340[9]);
      auVar17[10] = -(pcVar16[10] == s_gemini_model_una_00154340[10]);
      auVar17[0xb] = -(pcVar16[0xb] == s_gemini_model_una_00154340[0xb]);
      auVar17[0xc] = -(pcVar16[0xc] == s_gemini_model_una_00154340[0xc]);
      auVar17[0xd] = -(pcVar16[0xd] == s_gemini_model_una_00154340[0xd]);
      auVar17[0xe] = -(pcVar16[0xe] == s_gemini_model_una_00154340[0xe]);
      auVar17[0xf] = -(pcVar16[0xf] == s_gemini_model_una_00154340[0xf]);
      auVar17 = auVar17 & auVar22;
      if ((ushort)((ushort)(SUB161(auVar17 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar17 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar17 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar17 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar17 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar17 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar17 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar17 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar17 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar17 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar17 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar17 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar17 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar17 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar17 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar17[0xf] >> 7) << 0xf) == 0xffff) {
        lVar15 = 0xf;
        pcVar16 = (char *)(*(code *)PTR_malloc_00713ae0)(0xf);
        if (pcVar16 == (char *)0x0) goto LAB_0057c3c9;
        builtin_strncpy(pcVar16,"model_not_found",0xf);
        lVar15 = 0xf;
        goto LAB_0057baea;
      }
    }
LAB_0057b9ed:
    lVar15 = *(long *)(param_2 + 0xc);
    if (lVar15 < 0) {
LAB_0057c2ce:
      uVar14 = 0;
      goto LAB_0057c2d0;
    }
    if (lVar15 != 0) {
      plVar13 = *(long **)(param_2 + 10);
      goto LAB_0057bac6;
    }
LAB_0057c433:
    pcVar16 = (char *)0x1;
    bVar6 = true;
    lVar15 = 0;
    uVar10 = 1;
    goto LAB_0057bb11;
  }
  if (*(long *)(piVar3 + 10) == -1) {
    piVar11 = param_2 + 0x16;
    if ((char)piVar3[0x5c] != '\0') {
      piVar11 = (int *)((long)piVar3 + 0x172);
    }
    sVar8 = (short)*piVar11;
    if (sVar8 == 0x194) goto LAB_0057b9b6;
    goto LAB_0057b978;
  }
  plVar13 = *(long **)(piVar3 + 0xc);
  lVar15 = *(long *)(piVar3 + 0xe);
  switch(lVar15) {
  case 0xf:
    if (*(long *)((long)plVar13 + 7) == 0x4445545355414858 && *plVar13 == 0x58455f41544f5551) {
LAB_0057c2dd:
      lVar15 = 0x12;
      pcVar16 = (char *)(*(code *)PTR_malloc_00713ae0)(0x12);
      uVar14 = s_insufficient_quota_00172bef._8_8_;
      if (pcVar16 == (char *)0x0) goto LAB_0057c3c9;
      *(undefined8 *)pcVar16 = s_insufficient_quota_00172bef._0_8_;
      *(undefined8 *)(pcVar16 + 8) = uVar14;
      pcVar16[0x10] = 't';
      pcVar16[0x11] = 'a';
      lVar15 = 0x12;
      goto LAB_0057baea;
    }
    break;
  default:
    if (-1 < lVar15) {
      if (lVar15 != 0) break;
      goto LAB_0057c433;
    }
    goto LAB_0057c2ce;
  case 0x13:
    auVar24[0] = -(*(char *)((long)plVar13 + 3) == DAT_001555f0);
    auVar24[1] = -(*(char *)((long)plVar13 + 4) == UNK_001555f1);
    auVar24[2] = -(*(char *)((long)plVar13 + 5) == UNK_001555f2);
    auVar24[3] = -(*(char *)((long)plVar13 + 6) == UNK_001555f3);
    auVar24[4] = -(*(char *)((long)plVar13 + 7) == UNK_001555f4);
    auVar24[5] = -((char)plVar13[1] == UNK_001555f5);
    auVar24[6] = -(*(char *)((long)plVar13 + 9) == UNK_001555f6);
    auVar24[7] = -(*(char *)((long)plVar13 + 10) == UNK_001555f7);
    auVar24[8] = -(*(char *)((long)plVar13 + 0xb) == UNK_001555f8);
    auVar24[9] = -(*(char *)((long)plVar13 + 0xc) == UNK_001555f9);
    auVar24[10] = -(*(char *)((long)plVar13 + 0xd) == UNK_001555fa);
    auVar24[0xb] = -(*(char *)((long)plVar13 + 0xe) == UNK_001555fb);
    auVar24[0xc] = -(*(char *)((long)plVar13 + 0xf) == UNK_001555fc);
    auVar24[0xd] = -((char)plVar13[2] == UNK_001555fd);
    auVar24[0xe] = -(*(char *)((long)plVar13 + 0x11) == UNK_001555fe);
    auVar24[0xf] = -(*(char *)((long)plVar13 + 0x12) == UNK_001555ff);
    auVar19[0] = -((char)*plVar13 == DAT_00153160);
    auVar19[1] = -(*(char *)((long)plVar13 + 1) == UNK_00153161);
    auVar19[2] = -(*(char *)((long)plVar13 + 2) == UNK_00153162);
    auVar19[3] = -(*(char *)((long)plVar13 + 3) == UNK_00153163);
    auVar19[4] = -(*(char *)((long)plVar13 + 4) == UNK_00153164);
    auVar19[5] = -(*(char *)((long)plVar13 + 5) == UNK_00153165);
    auVar19[6] = -(*(char *)((long)plVar13 + 6) == UNK_00153166);
    auVar19[7] = -(*(char *)((long)plVar13 + 7) == UNK_00153167);
    auVar19[8] = -((char)plVar13[1] == UNK_00153168);
    auVar19[9] = -(*(char *)((long)plVar13 + 9) == UNK_00153169);
    auVar19[10] = -(*(char *)((long)plVar13 + 10) == UNK_0015316a);
    auVar19[0xb] = -(*(char *)((long)plVar13 + 0xb) == UNK_0015316b);
    auVar19[0xc] = -(*(char *)((long)plVar13 + 0xc) == UNK_0015316c);
    auVar19[0xd] = -(*(char *)((long)plVar13 + 0xd) == UNK_0015316d);
    auVar19[0xe] = -(*(char *)((long)plVar13 + 0xe) == UNK_0015316e);
    auVar19[0xf] = -(*(char *)((long)plVar13 + 0xf) == UNK_0015316f);
    auVar19 = auVar19 & auVar24;
    uVar2 = (ushort)(SUB161(auVar19 >> 7,0) & 1) | (ushort)(SUB161(auVar19 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar19 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar19 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar19 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar19 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar19 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar19 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar19 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar19 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar19 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar19 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar19 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar19 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar19 >> 0x77,0) & 1) << 0xe |
            (ushort)(byte)(auVar19[0xf] >> 7) << 0xf;
    goto joined_r0x0057ba30;
  case 0x18:
    lVar1 = plVar13[2];
    auVar23[0] = -((char)lVar1 == s_XHAUSTED_001544c0[0]);
    auVar23[1] = -((char)((ulong)lVar1 >> 8) == s_XHAUSTED_001544c0[1]);
    auVar23[2] = -((char)((ulong)lVar1 >> 0x10) == s_XHAUSTED_001544c0[2]);
    auVar23[3] = -((char)((ulong)lVar1 >> 0x18) == s_XHAUSTED_001544c0[3]);
    auVar23[4] = -((char)((ulong)lVar1 >> 0x20) == s_XHAUSTED_001544c0[4]);
    auVar23[5] = -((char)((ulong)lVar1 >> 0x28) == s_XHAUSTED_001544c0[5]);
    auVar23[6] = -((char)((ulong)lVar1 >> 0x30) == s_XHAUSTED_001544c0[6]);
    auVar23[7] = -((char)((ulong)lVar1 >> 0x38) == s_XHAUSTED_001544c0[7]);
    auVar23[8] = -(s_XHAUSTED_001544c0[8] == '\0');
    auVar23[9] = -(UNK_001544c9 == '\0');
    auVar23[10] = -(UNK_001544ca == '\0');
    auVar23[0xb] = -(UNK_001544cb == '\0');
    auVar23[0xc] = -(UNK_001544cc == '\0');
    auVar23[0xd] = -(UNK_001544cd == '\0');
    auVar23[0xe] = -(UNK_001544ce == '\0');
    auVar23[0xf] = -(UNK_001544cf == '\0');
    auVar18[0] = -((char)*plVar13 == DAT_001555e0);
    auVar18[1] = -(*(char *)((long)plVar13 + 1) == UNK_001555e1);
    auVar18[2] = -(*(char *)((long)plVar13 + 2) == UNK_001555e2);
    auVar18[3] = -(*(char *)((long)plVar13 + 3) == UNK_001555e3);
    auVar18[4] = -(*(char *)((long)plVar13 + 4) == UNK_001555e4);
    auVar18[5] = -(*(char *)((long)plVar13 + 5) == UNK_001555e5);
    auVar18[6] = -(*(char *)((long)plVar13 + 6) == UNK_001555e6);
    auVar18[7] = -(*(char *)((long)plVar13 + 7) == UNK_001555e7);
    auVar18[8] = -((char)plVar13[1] == UNK_001555e8);
    auVar18[9] = -(*(char *)((long)plVar13 + 9) == UNK_001555e9);
    auVar18[10] = -(*(char *)((long)plVar13 + 10) == UNK_001555ea);
    auVar18[0xb] = -(*(char *)((long)plVar13 + 0xb) == UNK_001555eb);
    auVar18[0xc] = -(*(char *)((long)plVar13 + 0xc) == UNK_001555ec);
    auVar18[0xd] = -(*(char *)((long)plVar13 + 0xd) == UNK_001555ed);
    auVar18[0xe] = -(*(char *)((long)plVar13 + 0xe) == UNK_001555ee);
    auVar18[0xf] = -(*(char *)((long)plVar13 + 0xf) == UNK_001555ef);
    auVar18 = auVar18 & auVar23;
    uVar2 = (ushort)(SUB161(auVar18 >> 7,0) & 1) | (ushort)(SUB161(auVar18 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar18 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar18 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar18 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar18 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar18 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar18 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar18 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar18 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar18 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar18 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar18 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar18 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar18 >> 0x77,0) & 1) << 0xe |
            (ushort)(byte)(auVar18[0xf] >> 7) << 0xf;
joined_r0x0057ba30:
    if (uVar2 != 0xffff) break;
LAB_0057ba61:
    lVar15 = 0x13;
    pcVar16 = (char *)(*(code *)PTR_malloc_00713ae0)(0x13);
    uVar14 = s_rate_limit_exceeded_00172bb1._8_8_;
    if (pcVar16 == (char *)0x0) goto LAB_0057c3c9;
    *(undefined8 *)pcVar16 = s_rate_limit_exceeded_00172bb1._0_8_;
    *(undefined8 *)(pcVar16 + 8) = uVar14;
    pcVar16[0xf] = 'e';
    pcVar16[0x10] = 'd';
    pcVar16[0x11] = 'e';
    pcVar16[0x12] = 'd';
    lVar15 = 0x13;
    goto LAB_0057baea;
  case 0x1f:
    auVar25[0] = -(*(char *)((long)plVar13 + 0xf) == DAT_00153bd0);
    auVar25[1] = -((char)plVar13[2] == UNK_00153bd1);
    auVar25[2] = -(*(char *)((long)plVar13 + 0x11) == UNK_00153bd2);
    auVar25[3] = -(*(char *)((long)plVar13 + 0x12) == UNK_00153bd3);
    auVar25[4] = -(*(char *)((long)plVar13 + 0x13) == UNK_00153bd4);
    auVar25[5] = -(*(char *)((long)plVar13 + 0x14) == UNK_00153bd5);
    auVar25[6] = -(*(char *)((long)plVar13 + 0x15) == UNK_00153bd6);
    auVar25[7] = -(*(char *)((long)plVar13 + 0x16) == UNK_00153bd7);
    auVar25[8] = -(*(char *)((long)plVar13 + 0x17) == UNK_00153bd8);
    auVar25[9] = -((char)plVar13[3] == UNK_00153bd9);
    auVar25[10] = -(*(char *)((long)plVar13 + 0x19) == UNK_00153bda);
    auVar25[0xb] = -(*(char *)((long)plVar13 + 0x1a) == UNK_00153bdb);
    auVar25[0xc] = -(*(char *)((long)plVar13 + 0x1b) == UNK_00153bdc);
    auVar25[0xd] = -(*(char *)((long)plVar13 + 0x1c) == UNK_00153bdd);
    auVar25[0xe] = -(*(char *)((long)plVar13 + 0x1d) == UNK_00153bde);
    auVar25[0xf] = -(*(char *)((long)plVar13 + 0x1e) == UNK_00153bdf);
    auVar20[0] = -((char)*plVar13 == s_INSUFFICIENT_G1__00154050[0]);
    auVar20[1] = -(*(char *)((long)plVar13 + 1) == s_INSUFFICIENT_G1__00154050[1]);
    auVar20[2] = -(*(char *)((long)plVar13 + 2) == s_INSUFFICIENT_G1__00154050[2]);
    auVar20[3] = -(*(char *)((long)plVar13 + 3) == s_INSUFFICIENT_G1__00154050[3]);
    auVar20[4] = -(*(char *)((long)plVar13 + 4) == s_INSUFFICIENT_G1__00154050[4]);
    auVar20[5] = -(*(char *)((long)plVar13 + 5) == s_INSUFFICIENT_G1__00154050[5]);
    auVar20[6] = -(*(char *)((long)plVar13 + 6) == s_INSUFFICIENT_G1__00154050[6]);
    auVar20[7] = -(*(char *)((long)plVar13 + 7) == s_INSUFFICIENT_G1__00154050[7]);
    auVar20[8] = -((char)plVar13[1] == s_INSUFFICIENT_G1__00154050[8]);
    auVar20[9] = -(*(char *)((long)plVar13 + 9) == s_INSUFFICIENT_G1__00154050[9]);
    auVar20[10] = -(*(char *)((long)plVar13 + 10) == s_INSUFFICIENT_G1__00154050[10]);
    auVar20[0xb] = -(*(char *)((long)plVar13 + 0xb) == s_INSUFFICIENT_G1__00154050[0xb]);
    auVar20[0xc] = -(*(char *)((long)plVar13 + 0xc) == s_INSUFFICIENT_G1__00154050[0xc]);
    auVar20[0xd] = -(*(char *)((long)plVar13 + 0xd) == s_INSUFFICIENT_G1__00154050[0xd]);
    auVar20[0xe] = -(*(char *)((long)plVar13 + 0xe) == s_INSUFFICIENT_G1__00154050[0xe]);
    auVar20[0xf] = -(*(char *)((long)plVar13 + 0xf) == s_INSUFFICIENT_G1__00154050[0xf]);
    auVar20 = auVar20 & auVar25;
    if ((ushort)((ushort)(SUB161(auVar20 >> 7,0) & 1) | (ushort)(SUB161(auVar20 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar20 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar20 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar20 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar20 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar20 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar20 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar20 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar20 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar20 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar20 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar20 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar20 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar20 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar20[0xf] >> 7) << 0xf) == 0xffff) goto LAB_0057c2dd;
  }
LAB_0057bac6:
  pcVar16 = (char *)(*(code *)PTR_malloc_00713ae0)(lVar15);
  if (pcVar16 == (char *)0x0) {
LAB_0057c3c9:
    uVar14 = 1;
LAB_0057c2d0:
                    /* try { // try from 0057c2d0 to 0057c2d7 has its CatchHandler @ 0057c4b7 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(uVar14,lVar15);
  }
  (*(code *)PTR_memcpy_00713ae8)(pcVar16,plVar13,lVar15);
LAB_0057baea:
  uVar10 = (*(code *)PTR_malloc_00713ae0)(lVar15);
  if (uVar10 == 0) {
                    /* try { // try from 0057c3ba to 0057c3c6 has its CatchHandler @ 0057c48b */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,lVar15);
  }
  (*(code *)PTR_memcpy_00713ae8)(uVar10,pcVar16,lVar15);
  bVar6 = false;
LAB_0057bb11:
  local_98 = '\x03';
  cStack_90 = (char)lVar15;
  uStack_8f = (undefined4)((ulong)lVar15 >> 8);
  uStack_8b = (undefined2)((ulong)lVar15 >> 0x28);
  uStack_89 = (undefined1)((ulong)lVar15 >> 0x38);
                    /* try { // try from 0057bb25 to 0057bb3d has its CatchHandler @ 0057c49d */
  uStack_88 = uVar10;
  uStack_80 = lVar15;
  FUN_00553560(&local_78,&local_50,&local_b0,&local_98);
  if (local_78 != -1) {
                    /* try { // try from 0057bb45 to 0057bb4e has its CatchHandler @ 0057c481 */
    FUN_00281130(&local_78);
  }
  if (!bVar6) {
    (*(code *)PTR_free_00713af8)(pcVar16);
  }
  uVar14 = 9;
  puVar9 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(9);
  if (puVar9 != (undefined8 *)0x0) {
    *puVar9 = 0x6c62617972746572;
    *(undefined1 *)(puVar9 + 1) = 0x65;
    local_b0 = 9;
    local_a0 = 9;
    local_a8 = puVar9;
    local_97 = FUN_004ad7e0(param_2);
    local_98 = '\x01';
                    /* try { // try from 0057bbb0 to 0057bbc8 has its CatchHandler @ 0057c49b */
    FUN_00553560(&local_78,&local_50,&local_b0,&local_98);
    if (local_78 != -1) {
                    /* try { // try from 0057bbd0 to 0057bbd9 has its CatchHandler @ 0057c4b2 */
      FUN_00281130(&local_78);
    }
    uVar14 = 0xc;
    puVar9 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xc);
    if (puVar9 != (undefined8 *)0x0) {
      *puVar9 = 0x7265766f6c696166;
      *(undefined4 *)(puVar9 + 1) = 0x656c6261;
      local_b0 = 0xc;
      local_a0 = 0xc;
      local_a8 = puVar9;
      local_97 = FUN_004ae940(param_2);
      local_98 = '\x01';
                    /* try { // try from 0057bc30 to 0057bc48 has its CatchHandler @ 0057c499 */
      FUN_00553560(&local_78,&local_50,&local_b0,&local_98);
      if (local_78 != -1) {
                    /* try { // try from 0057bc50 to 0057bc59 has its CatchHandler @ 0057c4b2 */
        FUN_00281130(&local_78);
      }
      if (*param_2 == 1) {
        uVar10 = *(ulong *)(param_2 + 2);
        uVar14 = 5;
        puVar9 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(5);
        if (puVar9 == (undefined8 *)0x0) goto LAB_0057c399;
        *(undefined1 *)((long)puVar9 + 4) = 0x74;
        *(undefined4 *)puVar9 = 0x696d696c;
        local_b0 = 5;
        local_a0 = 5;
        local_98 = '\x02';
        cStack_90 = 0;
        uStack_8f = 0;
        uStack_8b = 0;
        uStack_89 = 0;
                    /* try { // try from 0057bcb2 to 0057bcca has its CatchHandler @ 0057c47f */
        local_a8 = puVar9;
        uStack_88 = uVar10;
        FUN_00553560(&local_78,&local_50,&local_b0,&local_98);
        if (local_78 != -1) {
                    /* try { // try from 0057bcd2 to 0057bcdb has its CatchHandler @ 0057c4b2 */
          FUN_00281130(&local_78);
        }
      }
      if ((char)param_2[4] != '\0') {
        uVar10 = *(ulong *)(param_2 + 6);
        uVar14 = 6;
        puVar9 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(6);
        if (puVar9 == (undefined8 *)0x0) goto LAB_0057c399;
        *(undefined2 *)((long)puVar9 + 4) = 0x6c61;
        *(undefined4 *)puVar9 = 0x75746361;
        local_b0 = 6;
        local_a0 = 6;
        local_98 = '\x02';
        cStack_90 = 0;
        uStack_8f = 0;
        uStack_8b = 0;
        uStack_89 = 0;
                    /* try { // try from 0057bd37 to 0057bd4f has its CatchHandler @ 0057c47d */
        local_a8 = puVar9;
        uStack_88 = uVar10;
        FUN_00553560(&local_78,&local_50,&local_b0,&local_98);
        if (local_78 != -1) {
                    /* try { // try from 0057bd57 to 0057bd60 has its CatchHandler @ 0057c4b2 */
          FUN_00281130(&local_78);
        }
      }
      if (piVar3 != (int *)0x0) {
        if ((short)piVar3[0x5c] == 1) {
          uVar2 = *(ushort *)((long)piVar3 + 0x172);
          uVar14 = 0xf;
          puVar9 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xf);
          if (puVar9 == (undefined8 *)0x0) goto LAB_0057c399;
          *(undefined8 *)((long)puVar9 + 7) = 0x7375746174735f6d;
          *puVar9 = 0x6d61657274737075;
          local_b0 = 0xf;
          local_a0 = 0xf;
          local_98 = '\x02';
          cStack_90 = 0;
          uStack_8f = 0;
          uStack_8b = 0;
          uStack_89 = 0;
                    /* try { // try from 0057bddf to 0057bdf7 has its CatchHandler @ 0057c467 */
          local_a8 = puVar9;
          uStack_88 = (ulong)uVar2;
          FUN_00553560(&local_78,&local_50,&local_b0,&local_98);
          if (local_78 != -1) {
                    /* try { // try from 0057bdff to 0057be08 has its CatchHandler @ 0057c4b2 */
            FUN_00281130(&local_78);
          }
        }
        if (*(long *)(piVar3 + 4) != -1) {
          uVar4 = *(undefined8 *)(piVar3 + 6);
          lVar15 = *(long *)(piVar3 + 8);
          uVar14 = 0xb;
          puVar9 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xb);
          if (puVar9 == (undefined8 *)0x0) goto LAB_0057c399;
          *puVar9 = 0x6174735f63707267;
          *(undefined4 *)((long)puVar9 + 7) = 0x73757461;
          local_b0 = 0xb;
          local_a0 = 0xb;
          local_a8 = puVar9;
          if (lVar15 == 0) {
            uVar10 = 1;
          }
          else {
            uVar10 = (*(code *)PTR_malloc_00713ae0)(lVar15);
            if (uVar10 == 0) {
                    /* try { // try from 0057c3f1 to 0057c3fd has its CatchHandler @ 0057c44f */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,lVar15);
            }
            (*(code *)PTR_memcpy_00713ae8)(uVar10,uVar4,lVar15);
          }
          local_98 = '\x03';
          cStack_90 = (char)lVar15;
          uStack_8f = (undefined4)((ulong)lVar15 >> 8);
          uStack_8b = (undefined2)((ulong)lVar15 >> 0x28);
          uStack_89 = (undefined1)((ulong)lVar15 >> 0x38);
                    /* try { // try from 0057bea9 to 0057bec1 has its CatchHandler @ 0057c479 */
          uStack_88 = uVar10;
          uStack_80 = lVar15;
          FUN_00553560(&local_78,&local_50,&local_b0,&local_98);
          if (local_78 != -1) {
                    /* try { // try from 0057bec9 to 0057bed2 has its CatchHandler @ 0057c4b2 */
            FUN_00281130(&local_78);
          }
        }
        if (*(long *)(piVar3 + 10) != -1) {
          uVar4 = *(undefined8 *)(piVar3 + 0xc);
          lVar15 = *(long *)(piVar3 + 0xe);
          uVar14 = 0xf;
          puVar9 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xf);
          if (puVar9 == (undefined8 *)0x0) goto LAB_0057c399;
          *(undefined8 *)((long)puVar9 + 7) = 0x6e6f736165725f6d;
          *puVar9 = 0x6d61657274737075;
          local_b0 = 0xf;
          local_a0 = 0xf;
          local_a8 = puVar9;
          if (lVar15 == 0) {
            uVar10 = 1;
          }
          else {
            uVar10 = (*(code *)PTR_malloc_00713ae0)(lVar15);
            if (uVar10 == 0) {
                    /* try { // try from 0057c400 to 0057c40c has its CatchHandler @ 0057c44d */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,lVar15);
            }
            (*(code *)PTR_memcpy_00713ae8)(uVar10,uVar4,lVar15);
          }
          local_98 = '\x03';
          cStack_90 = (char)lVar15;
          uStack_8f = (undefined4)((ulong)lVar15 >> 8);
          uStack_8b = (undefined2)((ulong)lVar15 >> 0x28);
          uStack_89 = (undefined1)((ulong)lVar15 >> 0x38);
                    /* try { // try from 0057bf70 to 0057bf88 has its CatchHandler @ 0057c477 */
          uStack_88 = uVar10;
          uStack_80 = lVar15;
          FUN_00553560(&local_78,&local_50,&local_b0,&local_98);
          if (local_78 != -1) {
                    /* try { // try from 0057bf90 to 0057bf99 has its CatchHandler @ 0057c4b2 */
            FUN_00281130(&local_78);
          }
        }
        if (*piVar3 == 1) {
          uVar10 = *(ulong *)(piVar3 + 2);
          uVar14 = 0xe;
          puVar9 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xe);
          if (puVar9 == (undefined8 *)0x0) goto LAB_0057c399;
          *(undefined8 *)((long)puVar9 + 6) = 0x736d5f7265746661;
          *puVar9 = 0x66615f7972746572;
          local_b0 = 0xe;
          local_a0 = 0xe;
          local_98 = '\x02';
          cStack_90 = 0;
          uStack_8f = 0;
          uStack_8b = 0;
          uStack_89 = 0;
                    /* try { // try from 0057c006 to 0057c01e has its CatchHandler @ 0057c465 */
          local_a8 = puVar9;
          uStack_88 = uVar10;
          FUN_00553560(&local_78,&local_50,&local_b0,&local_98);
          if (local_78 != -1) {
                    /* try { // try from 0057c026 to 0057c02f has its CatchHandler @ 0057c4b2 */
            FUN_00281130(&local_78);
          }
        }
        if (*(long *)(piVar3 + 0x34) != -1) {
          uVar4 = *(undefined8 *)(piVar3 + 0x36);
          lVar15 = *(long *)(piVar3 + 0x38);
          uVar14 = 0xe;
          puVar9 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xe);
          if (puVar9 == (undefined8 *)0x0) goto LAB_0057c399;
          *(undefined8 *)((long)puVar9 + 6) = 0x6c72755f6e6f6974;
          *puVar9 = 0x69746164696c6176;
          local_b0 = 0xe;
          local_a0 = 0xe;
          local_a8 = puVar9;
          if (lVar15 == 0) {
            uVar10 = 1;
          }
          else {
            uVar10 = (*(code *)PTR_malloc_00713ae0)(lVar15);
            if (uVar10 == 0) {
                    /* try { // try from 0057c40f to 0057c41b has its CatchHandler @ 0057c44b */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,lVar15);
            }
            (*(code *)PTR_memcpy_00713ae8)(uVar10,uVar4,lVar15);
          }
          local_98 = '\x03';
          cStack_90 = (char)lVar15;
          uStack_8f = (undefined4)((ulong)lVar15 >> 8);
          uStack_8b = (undefined2)((ulong)lVar15 >> 0x28);
          uStack_89 = (undefined1)((ulong)lVar15 >> 0x38);
                    /* try { // try from 0057c0e0 to 0057c0f8 has its CatchHandler @ 0057c475 */
          uStack_88 = uVar10;
          uStack_80 = lVar15;
          FUN_00553560(&local_78,&local_50,&local_b0,&local_98);
          if (local_78 != -1) {
                    /* try { // try from 0057c100 to 0057c109 has its CatchHandler @ 0057c4b2 */
            FUN_00281130(&local_78);
          }
        }
        if (*(long *)(piVar3 + 0x22) != -1) {
          uVar4 = *(undefined8 *)(piVar3 + 0x24);
          lVar15 = *(long *)(piVar3 + 0x26);
          uVar14 = 0xe;
          puVar9 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xe);
          if (puVar9 == (undefined8 *)0x0) goto LAB_0057c399;
          *(undefined8 *)((long)puVar9 + 6) = 0x74615f7465736572;
          *puVar9 = 0x65725f61746f7571;
          local_b0 = 0xe;
          local_a0 = 0xe;
          local_a8 = puVar9;
          if (lVar15 == 0) {
            uVar10 = 1;
          }
          else {
            uVar10 = (*(code *)PTR_malloc_00713ae0)(lVar15);
            if (uVar10 == 0) {
                    /* try { // try from 0057c41e to 0057c42a has its CatchHandler @ 0057c449 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,lVar15);
            }
            (*(code *)PTR_memcpy_00713ae8)(uVar10,uVar4,lVar15);
          }
          local_98 = '\x03';
          cStack_90 = (char)lVar15;
          uStack_8f = (undefined4)((ulong)lVar15 >> 8);
          uStack_8b = (undefined2)((ulong)lVar15 >> 0x28);
          uStack_89 = (undefined1)((ulong)lVar15 >> 0x38);
                    /* try { // try from 0057c1ba to 0057c1d2 has its CatchHandler @ 0057c473 */
          uStack_88 = uVar10;
          uStack_80 = lVar15;
          FUN_00553560(&local_78,&local_50,&local_b0,&local_98);
          if (local_78 != -1) {
                    /* try { // try from 0057c1da to 0057c1e3 has its CatchHandler @ 0057c4b2 */
            FUN_00281130(&local_78);
          }
        }
        if (*(long *)(piVar3 + 0x46) != -1) {
          uVar4 = *(undefined8 *)(piVar3 + 0x48);
          uVar5 = *(undefined8 *)(piVar3 + 0x4a);
          uVar14 = 7;
          puVar12 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(7);
          if (puVar12 == (undefined4 *)0x0) goto LAB_0057c399;
          *(undefined4 *)((long)puVar12 + 3) = 0x736c6961;
          *puVar12 = 0x61746564;
          local_b0 = 7;
          local_a0 = 7;
                    /* try { // try from 0057c241 to 0057c250 has its CatchHandler @ 0057c46b */
          local_a8 = (undefined8 *)puVar12;
          FUN_002d0f10(&local_78,uVar4,uVar5);
          uStack_80 = local_68;
          uStack_88 = CONCAT17(uStack_69,CONCAT25(uStack_6b,CONCAT41(uStack_6f,uStack_70)));
          cStack_90 = local_78;
          uStack_8f = (undefined4)uStack_77;
          uStack_8b = (undefined2)((uint7)uStack_77 >> 0x20);
          uStack_89 = (undefined1)((uint7)uStack_77 >> 0x30);
          local_98 = '\x04';
                    /* try { // try from 0057c26c to 0057c284 has its CatchHandler @ 0057c469 */
          FUN_00553560(&local_78,&local_50,&local_b0,&local_98);
          if (local_78 != -1) {
                    /* try { // try from 0057c28c to 0057c295 has its CatchHandler @ 0057c4b2 */
            FUN_00281130(&local_78);
          }
        }
      }
      *(undefined8 *)(local_38 + 0x18) = local_40;
      *(undefined8 *)(local_38 + 8) = local_50;
      *(undefined8 *)(local_38 + 0x10) = uStack_48;
      *local_38 = 5;
      return;
    }
  }
LAB_0057c399:
                    /* try { // try from 0057c399 to 0057c3a5 has its CatchHandler @ 0057c4b2 */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(1,uVar14);
}

