// FUN_004ad7e0

ulong FUN_004ad7e0(long param_1)

{
  ulong uVar1;
  short sVar2;
  ulong uVar3;
  long lVar4;
  ulong *puVar5;
  long *plVar6;
  ushort uVar7;
  byte bVar8;
  bool bVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  byte bVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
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
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  
  puVar11 = (uint *)(ulong)*(byte *)(param_1 + 0x5a);
  if (*(byte *)(param_1 + 0x5a) != 2) goto LAB_004ae35a;
  uVar3 = *(ulong *)(param_1 + 0x30);
  lVar4 = *(long *)(param_1 + 0x50);
  puVar11 = (uint *)(param_1 + 0x58);
  if ((lVar4 != 0) && (*(char *)(lVar4 + 0x170) != '\0')) {
    puVar11 = (uint *)(lVar4 + 0x172);
  }
  puVar5 = *(ulong **)(param_1 + 0x28);
  uVar10 = *puVar11;
  if (uVar3 == 0x1a) {
    auVar59[0] = -(*(char *)((long)puVar5 + 10) == s_inking_signature_00154330[0]);
    auVar59[1] = -(*(char *)((long)puVar5 + 0xb) == s_inking_signature_00154330[1]);
    auVar59[2] = -(*(char *)((long)puVar5 + 0xc) == s_inking_signature_00154330[2]);
    auVar59[3] = -(*(char *)((long)puVar5 + 0xd) == s_inking_signature_00154330[3]);
    auVar59[4] = -(*(char *)((long)puVar5 + 0xe) == s_inking_signature_00154330[4]);
    auVar59[5] = -(*(char *)((long)puVar5 + 0xf) == s_inking_signature_00154330[5]);
    auVar59[6] = -((char)puVar5[2] == s_inking_signature_00154330[6]);
    auVar59[7] = -(*(char *)((long)puVar5 + 0x11) == s_inking_signature_00154330[7]);
    auVar59[8] = -(*(char *)((long)puVar5 + 0x12) == s_inking_signature_00154330[8]);
    auVar59[9] = -(*(char *)((long)puVar5 + 0x13) == s_inking_signature_00154330[9]);
    auVar59[10] = -(*(char *)((long)puVar5 + 0x14) == s_inking_signature_00154330[10]);
    auVar59[0xb] = -(*(char *)((long)puVar5 + 0x15) == s_inking_signature_00154330[0xb]);
    auVar59[0xc] = -(*(char *)((long)puVar5 + 0x16) == s_inking_signature_00154330[0xc]);
    auVar59[0xd] = -(*(char *)((long)puVar5 + 0x17) == s_inking_signature_00154330[0xd]);
    auVar59[0xe] = -((char)puVar5[3] == s_inking_signature_00154330[0xe]);
    auVar59[0xf] = -(*(char *)((long)puVar5 + 0x19) == s_inking_signature_00154330[0xf]);
    auVar14[0] = -((char)*puVar5 == s_invalid_thinking_00153e70[0]);
    auVar14[1] = -(*(char *)((long)puVar5 + 1) == s_invalid_thinking_00153e70[1]);
    auVar14[2] = -(*(char *)((long)puVar5 + 2) == s_invalid_thinking_00153e70[2]);
    auVar14[3] = -(*(char *)((long)puVar5 + 3) == s_invalid_thinking_00153e70[3]);
    auVar14[4] = -(*(char *)((long)puVar5 + 4) == s_invalid_thinking_00153e70[4]);
    auVar14[5] = -(*(char *)((long)puVar5 + 5) == s_invalid_thinking_00153e70[5]);
    auVar14[6] = -(*(char *)((long)puVar5 + 6) == s_invalid_thinking_00153e70[6]);
    auVar14[7] = -(*(char *)((long)puVar5 + 7) == s_invalid_thinking_00153e70[7]);
    auVar14[8] = -((char)puVar5[1] == s_invalid_thinking_00153e70[8]);
    auVar14[9] = -(*(char *)((long)puVar5 + 9) == s_invalid_thinking_00153e70[9]);
    auVar14[10] = -(*(char *)((long)puVar5 + 10) == s_invalid_thinking_00153e70[10]);
    auVar14[0xb] = -(*(char *)((long)puVar5 + 0xb) == s_invalid_thinking_00153e70[0xb]);
    auVar14[0xc] = -(*(char *)((long)puVar5 + 0xc) == s_invalid_thinking_00153e70[0xc]);
    auVar14[0xd] = -(*(char *)((long)puVar5 + 0xd) == s_invalid_thinking_00153e70[0xd]);
    auVar14[0xe] = -(*(char *)((long)puVar5 + 0xe) == s_invalid_thinking_00153e70[0xe]);
    auVar14[0xf] = -(*(char *)((long)puVar5 + 0xf) == s_invalid_thinking_00153e70[0xf]);
    auVar14 = auVar14 & auVar59;
    uVar7 = (ushort)(SUB161(auVar14 >> 7,0) & 1) | (ushort)(SUB161(auVar14 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar14 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar14 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar14 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar14 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar14 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar14 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar14 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar14 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar14 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar14 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar14 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar14 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar14 >> 0x77,0) & 1) << 0xe |
            (ushort)(byte)(auVar14[0xf] >> 7) << 0xf;
    puVar11 = (uint *)(ulong)uVar7;
    if (uVar7 != 0xffff) goto LAB_004ad84b;
    goto LAB_004ae357;
  }
LAB_004ad84b:
  if ((lVar4 != 0) &&
     (puVar11 = (uint *)CONCAT71((int7)((ulong)puVar11 >> 8),1), *(char *)(lVar4 + 0x175) != '\0'))
  goto LAB_004ae35a;
  if (uVar3 == 0x11) {
    auVar15[0] = -((char)*puVar5 == s_acp_resume_faile_00154e30[0]);
    auVar15[1] = -(*(char *)((long)puVar5 + 1) == s_acp_resume_faile_00154e30[1]);
    auVar15[2] = -(*(char *)((long)puVar5 + 2) == s_acp_resume_faile_00154e30[2]);
    auVar15[3] = -(*(char *)((long)puVar5 + 3) == s_acp_resume_faile_00154e30[3]);
    auVar15[4] = -(*(char *)((long)puVar5 + 4) == s_acp_resume_faile_00154e30[4]);
    auVar15[5] = -(*(char *)((long)puVar5 + 5) == s_acp_resume_faile_00154e30[5]);
    auVar15[6] = -(*(char *)((long)puVar5 + 6) == s_acp_resume_faile_00154e30[6]);
    auVar15[7] = -(*(char *)((long)puVar5 + 7) == s_acp_resume_faile_00154e30[7]);
    auVar15[8] = -((char)puVar5[1] == s_acp_resume_faile_00154e30[8]);
    auVar15[9] = -(*(char *)((long)puVar5 + 9) == s_acp_resume_faile_00154e30[9]);
    auVar15[10] = -(*(char *)((long)puVar5 + 10) == s_acp_resume_faile_00154e30[10]);
    auVar15[0xb] = -(*(char *)((long)puVar5 + 0xb) == s_acp_resume_faile_00154e30[0xb]);
    auVar15[0xc] = -(*(char *)((long)puVar5 + 0xc) == s_acp_resume_faile_00154e30[0xc]);
    auVar15[0xd] = -(*(char *)((long)puVar5 + 0xd) == s_acp_resume_faile_00154e30[0xd]);
    auVar15[0xe] = -(*(char *)((long)puVar5 + 0xe) == s_acp_resume_faile_00154e30[0xe]);
    auVar15[0xf] = -(*(char *)((long)puVar5 + 0xf) == s_acp_resume_faile_00154e30[0xf]);
    auVar60[0] = -((char)puVar5[2] == DAT_00153290);
    auVar60[1] = -(UNK_00153291 == '\0');
    auVar60[2] = -(UNK_00153292 == '\0');
    auVar60[3] = -(UNK_00153293 == '\0');
    auVar60[4] = -(UNK_00153294 == '\0');
    auVar60[5] = -(UNK_00153295 == '\0');
    auVar60[6] = -(UNK_00153296 == '\0');
    auVar60[7] = -(UNK_00153297 == '\0');
    auVar60[8] = -(UNK_00153298 == '\0');
    auVar60[9] = -(UNK_00153299 == '\0');
    auVar60[10] = -(UNK_0015329a == '\0');
    auVar60[0xb] = -(UNK_0015329b == '\0');
    auVar60[0xc] = -(UNK_0015329c == '\0');
    auVar60[0xd] = -(UNK_0015329d == '\0');
    auVar60[0xe] = -(UNK_0015329e == '\0');
    auVar60[0xf] = -(UNK_0015329f == '\0');
    auVar60 = auVar60 & auVar15;
    uVar7 = (ushort)(SUB161(auVar60 >> 7,0) & 1) | (ushort)(SUB161(auVar60 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar60 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar60 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar60 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar60 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar60 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar60 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar60 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar60 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar60 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar60 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar60 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar60 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar60 >> 0x77,0) & 1) << 0xe |
            (ushort)(byte)(auVar60[0xf] >> 7) << 0xf;
    puVar11 = (uint *)(ulong)uVar7;
    if (uVar7 == 0xffff) goto LAB_004ae357;
  }
  if (lVar4 == 0) {
    bVar13 = *(byte *)(param_1 + 0x5c);
    if (bVar13 != 7) goto LAB_004ad8bc;
  }
  else {
    bVar13 = *(byte *)(param_1 + 0x5c);
    if (bVar13 != 7 && *(char *)(lVar4 + 0x174) == '\0') {
LAB_004ad8bc:
      if ((uVar3 < 8) || (*puVar5 != 0x5f65736e6563696c)) {
        sVar2 = *(short *)(param_1 + 0x58);
        switch(sVar2) {
        case 400:
        case 0x191:
        case 0x193:
        case 0x194:
        case 0x198:
        case 0x199:
        case 0x19d:
        case 0x1a6:
        case 499:
        case 500:
        case 0x1f8:
          break;
        default:
          if ((lVar4 == 0) || (*(long *)(lVar4 + 0x28) == -1)) {
LAB_004ad961:
            switch(uVar3 - 9) {
            case 0:
              if (((char)puVar5[1] != 'l' || *puVar5 != 0x6c75665f676e6972) &&
                 (puVar11 = (uint *)(*puVar5 ^ 0x656c6c65636e6163),
                 (char)puVar5[1] != 'd' || puVar11 != (uint *)0x0)) {
switchD_004ae4fb_caseD_9:
                if ((bVar13 < 2) || ((lVar4 != 0 && (*(char *)(lVar4 + 0x170) != '\0')))) {
                  puVar11 = (uint *)CONCAT71((int7)((ulong)puVar11 >> 8),1);
                  uVar12 = (ushort)uVar10 - 500;
                  if (((uVar12 < 0x1e) && ((0x2000000dU >> (uVar12 & 0x1f) & 1) != 0)) ||
                     ((ushort)uVar10 == 0x1ad)) goto LAB_004ae35a;
                }
                if (((sVar2 == 0x1ad) || (sVar2 == 0x211)) || (sVar2 == 0x1f6)) goto LAB_004ae357;
              }
              break;
            case 1:
              if ((((short)puVar5[1] != 0x6c6c || *puVar5 != 0x75665f6575657571) &&
                  ((short)puVar5[1] != 0x7973 || *puVar5 != 0x75625f7475706e69)) &&
                 (puVar11 = (uint *)(*puVar5 ^ 0x6172635f746f6c73),
                 (short)puVar5[1] != 0x6873 || puVar11 != (uint *)0x0))
              goto switchD_004ae4fb_caseD_9;
              break;
            default:
              if (uVar3 == 0x1a) {
                auVar92[0] = -(*(char *)((long)puVar5 + 10) == DAT_00155950);
                auVar92[1] = -(*(char *)((long)puVar5 + 0xb) == UNK_00155951);
                auVar92[2] = -(*(char *)((long)puVar5 + 0xc) == UNK_00155952);
                auVar92[3] = -(*(char *)((long)puVar5 + 0xd) == UNK_00155953);
                auVar92[4] = -(*(char *)((long)puVar5 + 0xe) == UNK_00155954);
                auVar92[5] = -(*(char *)((long)puVar5 + 0xf) == UNK_00155955);
                auVar92[6] = -((char)puVar5[2] == UNK_00155956);
                auVar92[7] = -(*(char *)((long)puVar5 + 0x11) == UNK_00155957);
                auVar92[8] = -(*(char *)((long)puVar5 + 0x12) == UNK_00155958);
                auVar92[9] = -(*(char *)((long)puVar5 + 0x13) == UNK_00155959);
                auVar92[10] = -(*(char *)((long)puVar5 + 0x14) == UNK_0015595a);
                auVar92[0xb] = -(*(char *)((long)puVar5 + 0x15) == UNK_0015595b);
                auVar92[0xc] = -(*(char *)((long)puVar5 + 0x16) == UNK_0015595c);
                auVar92[0xd] = -(*(char *)((long)puVar5 + 0x17) == UNK_0015595d);
                auVar92[0xe] = -((char)puVar5[3] == UNK_0015595e);
                auVar92[0xf] = -(*(char *)((long)puVar5 + 0x19) == UNK_0015595f);
                auVar50[0] = -((char)*puVar5 == s_acp_binary_diges_00153790[0]);
                auVar50[1] = -(*(char *)((long)puVar5 + 1) == s_acp_binary_diges_00153790[1]);
                auVar50[2] = -(*(char *)((long)puVar5 + 2) == s_acp_binary_diges_00153790[2]);
                auVar50[3] = -(*(char *)((long)puVar5 + 3) == s_acp_binary_diges_00153790[3]);
                auVar50[4] = -(*(char *)((long)puVar5 + 4) == s_acp_binary_diges_00153790[4]);
                auVar50[5] = -(*(char *)((long)puVar5 + 5) == s_acp_binary_diges_00153790[5]);
                auVar50[6] = -(*(char *)((long)puVar5 + 6) == s_acp_binary_diges_00153790[6]);
                auVar50[7] = -(*(char *)((long)puVar5 + 7) == s_acp_binary_diges_00153790[7]);
                auVar50[8] = -((char)puVar5[1] == s_acp_binary_diges_00153790[8]);
                auVar50[9] = -(*(char *)((long)puVar5 + 9) == s_acp_binary_diges_00153790[9]);
                auVar50[10] = -(*(char *)((long)puVar5 + 10) == s_acp_binary_diges_00153790[10]);
                auVar50[0xb] = -(*(char *)((long)puVar5 + 0xb) == s_acp_binary_diges_00153790[0xb]);
                auVar50[0xc] = -(*(char *)((long)puVar5 + 0xc) == s_acp_binary_diges_00153790[0xc]);
                auVar50[0xd] = -(*(char *)((long)puVar5 + 0xd) == s_acp_binary_diges_00153790[0xd]);
                auVar50[0xe] = -(*(char *)((long)puVar5 + 0xe) == s_acp_binary_diges_00153790[0xe]);
                auVar50[0xf] = -(*(char *)((long)puVar5 + 0xf) == s_acp_binary_diges_00153790[0xf]);
                auVar50 = auVar50 & auVar92;
                uVar7 = (ushort)(SUB161(auVar50 >> 7,0) & 1) |
                        (ushort)(SUB161(auVar50 >> 0xf,0) & 1) << 1 |
                        (ushort)(SUB161(auVar50 >> 0x17,0) & 1) << 2 |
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
                        (ushort)(byte)(auVar50[0xf] >> 7) << 0xf;
                goto joined_r0x004ad9ea;
              }
              if (uVar3 == 0xc) {
                if ((((int)puVar5[1] != 0x64656c69 || *puVar5 != 0x61665f6472617567) &&
                    ((int)puVar5[1] != 0x657a6973 || *puVar5 != 0x5f74736575716572)) &&
                   (((int)puVar5[1] != 0x74756f65 || *puVar5 != 0x6d69745f79646f62 &&
                    ((int)puVar5[1] != 0x74756f65 || *puVar5 != 0x6d69745f6e727574)))) {
                  puVar11 = (uint *)(*puVar5 ^ 0x6d69745f656c6469);
                  bVar9 = true;
                  if ((int)puVar5[1] != 0x74756f65 || puVar11 != (uint *)0x0) goto LAB_004ae0ed;
                }
              }
              else if (uVar3 == 0x17) {
                auVar93[0] = -(*(char *)((long)puVar5 + 7) == s_ary_unconfigured_00154e60[0]);
                auVar93[1] = -((char)puVar5[1] == s_ary_unconfigured_00154e60[1]);
                auVar93[2] = -(*(char *)((long)puVar5 + 9) == s_ary_unconfigured_00154e60[2]);
                auVar93[3] = -(*(char *)((long)puVar5 + 10) == s_ary_unconfigured_00154e60[3]);
                auVar93[4] = -(*(char *)((long)puVar5 + 0xb) == s_ary_unconfigured_00154e60[4]);
                auVar93[5] = -(*(char *)((long)puVar5 + 0xc) == s_ary_unconfigured_00154e60[5]);
                auVar93[6] = -(*(char *)((long)puVar5 + 0xd) == s_ary_unconfigured_00154e60[6]);
                auVar93[7] = -(*(char *)((long)puVar5 + 0xe) == s_ary_unconfigured_00154e60[7]);
                auVar93[8] = -(*(char *)((long)puVar5 + 0xf) == s_ary_unconfigured_00154e60[8]);
                auVar93[9] = -((char)puVar5[2] == s_ary_unconfigured_00154e60[9]);
                auVar93[10] = -(*(char *)((long)puVar5 + 0x11) == s_ary_unconfigured_00154e60[10]);
                auVar93[0xb] = -(*(char *)((long)puVar5 + 0x12) == s_ary_unconfigured_00154e60[0xb])
                ;
                auVar93[0xc] = -(*(char *)((long)puVar5 + 0x13) == s_ary_unconfigured_00154e60[0xc])
                ;
                auVar93[0xd] = -(*(char *)((long)puVar5 + 0x14) == s_ary_unconfigured_00154e60[0xd])
                ;
                auVar93[0xe] = -(*(char *)((long)puVar5 + 0x15) == s_ary_unconfigured_00154e60[0xe])
                ;
                auVar93[0xf] = -(*(char *)((long)puVar5 + 0x16) == s_ary_unconfigured_00154e60[0xf])
                ;
                auVar51[0] = -((char)*puVar5 == s_agy_binary_uncon_00153060[0]);
                auVar51[1] = -(*(char *)((long)puVar5 + 1) == s_agy_binary_uncon_00153060[1]);
                auVar51[2] = -(*(char *)((long)puVar5 + 2) == s_agy_binary_uncon_00153060[2]);
                auVar51[3] = -(*(char *)((long)puVar5 + 3) == s_agy_binary_uncon_00153060[3]);
                auVar51[4] = -(*(char *)((long)puVar5 + 4) == s_agy_binary_uncon_00153060[4]);
                auVar51[5] = -(*(char *)((long)puVar5 + 5) == s_agy_binary_uncon_00153060[5]);
                auVar51[6] = -(*(char *)((long)puVar5 + 6) == s_agy_binary_uncon_00153060[6]);
                auVar51[7] = -(*(char *)((long)puVar5 + 7) == s_agy_binary_uncon_00153060[7]);
                auVar51[8] = -((char)puVar5[1] == s_agy_binary_uncon_00153060[8]);
                auVar51[9] = -(*(char *)((long)puVar5 + 9) == s_agy_binary_uncon_00153060[9]);
                auVar51[10] = -(*(char *)((long)puVar5 + 10) == s_agy_binary_uncon_00153060[10]);
                auVar51[0xb] = -(*(char *)((long)puVar5 + 0xb) == s_agy_binary_uncon_00153060[0xb]);
                auVar51[0xc] = -(*(char *)((long)puVar5 + 0xc) == s_agy_binary_uncon_00153060[0xc]);
                auVar51[0xd] = -(*(char *)((long)puVar5 + 0xd) == s_agy_binary_uncon_00153060[0xd]);
                auVar51[0xe] = -(*(char *)((long)puVar5 + 0xe) == s_agy_binary_uncon_00153060[0xe]);
                auVar51[0xf] = -(*(char *)((long)puVar5 + 0xf) == s_agy_binary_uncon_00153060[0xf]);
                auVar51 = auVar51 & auVar93;
                uVar7 = (ushort)(SUB161(auVar51 >> 7,0) & 1) |
                        (ushort)(SUB161(auVar51 >> 0xf,0) & 1) << 1 |
                        (ushort)(SUB161(auVar51 >> 0x17,0) & 1) << 2 |
                        (ushort)(SUB161(auVar51 >> 0x1f,0) & 1) << 3 |
                        (ushort)(SUB161(auVar51 >> 0x27,0) & 1) << 4 |
                        (ushort)(SUB161(auVar51 >> 0x2f,0) & 1) << 5 |
                        (ushort)(SUB161(auVar51 >> 0x37,0) & 1) << 6 |
                        (ushort)(SUB161(auVar51 >> 0x3f,0) & 1) << 7 |
                        (ushort)(SUB161(auVar51 >> 0x47,0) & 1) << 8 |
                        (ushort)(SUB161(auVar51 >> 0x4f,0) & 1) << 9 |
                        (ushort)(SUB161(auVar51 >> 0x57,0) & 1) << 10 |
                        (ushort)(SUB161(auVar51 >> 0x5f,0) & 1) << 0xb |
                        (ushort)(SUB161(auVar51 >> 0x67,0) & 1) << 0xc |
                        (ushort)(SUB161(auVar51 >> 0x6f,0) & 1) << 0xd |
                        (ushort)(SUB161(auVar51 >> 0x77,0) & 1) << 0xe |
                        (ushort)(byte)(auVar51[0xf] >> 7) << 0xf;
                if (uVar7 != 0xffff) {
                  auVar94[0] = -(*(char *)((long)puVar5 + 7) == s_ltin_tool_denied_001548a0[0]);
                  auVar94[1] = -((char)puVar5[1] == s_ltin_tool_denied_001548a0[1]);
                  auVar94[2] = -(*(char *)((long)puVar5 + 9) == s_ltin_tool_denied_001548a0[2]);
                  auVar94[3] = -(*(char *)((long)puVar5 + 10) == s_ltin_tool_denied_001548a0[3]);
                  auVar94[4] = -(*(char *)((long)puVar5 + 0xb) == s_ltin_tool_denied_001548a0[4]);
                  auVar94[5] = -(*(char *)((long)puVar5 + 0xc) == s_ltin_tool_denied_001548a0[5]);
                  auVar94[6] = -(*(char *)((long)puVar5 + 0xd) == s_ltin_tool_denied_001548a0[6]);
                  auVar94[7] = -(*(char *)((long)puVar5 + 0xe) == s_ltin_tool_denied_001548a0[7]);
                  auVar94[8] = -(*(char *)((long)puVar5 + 0xf) == s_ltin_tool_denied_001548a0[8]);
                  auVar94[9] = -((char)puVar5[2] == s_ltin_tool_denied_001548a0[9]);
                  auVar94[10] = -(*(char *)((long)puVar5 + 0x11) == s_ltin_tool_denied_001548a0[10])
                  ;
                  auVar94[0xb] = -(*(char *)((long)puVar5 + 0x12) ==
                                  s_ltin_tool_denied_001548a0[0xb]);
                  auVar94[0xc] = -(*(char *)((long)puVar5 + 0x13) ==
                                  s_ltin_tool_denied_001548a0[0xc]);
                  auVar94[0xd] = -(*(char *)((long)puVar5 + 0x14) ==
                                  s_ltin_tool_denied_001548a0[0xd]);
                  auVar94[0xe] = -(*(char *)((long)puVar5 + 0x15) ==
                                  s_ltin_tool_denied_001548a0[0xe]);
                  auVar94[0xf] = -(*(char *)((long)puVar5 + 0x16) ==
                                  s_ltin_tool_denied_001548a0[0xf]);
                  auVar52[0] = -((char)*puVar5 == s_acp_builtin_tool_00155910[0]);
                  auVar52[1] = -(*(char *)((long)puVar5 + 1) == s_acp_builtin_tool_00155910[1]);
                  auVar52[2] = -(*(char *)((long)puVar5 + 2) == s_acp_builtin_tool_00155910[2]);
                  auVar52[3] = -(*(char *)((long)puVar5 + 3) == s_acp_builtin_tool_00155910[3]);
                  auVar52[4] = -(*(char *)((long)puVar5 + 4) == s_acp_builtin_tool_00155910[4]);
                  auVar52[5] = -(*(char *)((long)puVar5 + 5) == s_acp_builtin_tool_00155910[5]);
                  auVar52[6] = -(*(char *)((long)puVar5 + 6) == s_acp_builtin_tool_00155910[6]);
                  auVar52[7] = -(*(char *)((long)puVar5 + 7) == s_acp_builtin_tool_00155910[7]);
                  auVar52[8] = -((char)puVar5[1] == s_acp_builtin_tool_00155910[8]);
                  auVar52[9] = -(*(char *)((long)puVar5 + 9) == s_acp_builtin_tool_00155910[9]);
                  auVar52[10] = -(*(char *)((long)puVar5 + 10) == s_acp_builtin_tool_00155910[10]);
                  auVar52[0xb] = -(*(char *)((long)puVar5 + 0xb) == s_acp_builtin_tool_00155910[0xb]
                                  );
                  auVar52[0xc] = -(*(char *)((long)puVar5 + 0xc) == s_acp_builtin_tool_00155910[0xc]
                                  );
                  auVar52[0xd] = -(*(char *)((long)puVar5 + 0xd) == s_acp_builtin_tool_00155910[0xd]
                                  );
                  auVar52[0xe] = -(*(char *)((long)puVar5 + 0xe) == s_acp_builtin_tool_00155910[0xe]
                                  );
                  auVar52[0xf] = -(*(char *)((long)puVar5 + 0xf) == s_acp_builtin_tool_00155910[0xf]
                                  );
                  auVar52 = auVar52 & auVar94;
                  puVar11 = (uint *)CONCAT71((uint7)(byte)(uVar7 >> 8),1);
                  if ((ushort)((ushort)(SUB161(auVar52 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar52 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar52 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar52 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar52 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar52 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar52 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar52 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar52 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar52 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar52 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar52 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar52 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar52 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar52 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar52[0xf] >> 7) << 0xf) == 0xffff)
                  goto LAB_004ae35a;
                  auVar80[0] = -(*(char *)((long)puVar5 + 7) == s_ed_function_call_00153300[0]);
                  auVar80[1] = -((char)puVar5[1] == s_ed_function_call_00153300[1]);
                  auVar80[2] = -(*(char *)((long)puVar5 + 9) == s_ed_function_call_00153300[2]);
                  auVar80[3] = -(*(char *)((long)puVar5 + 10) == s_ed_function_call_00153300[3]);
                  auVar80[4] = -(*(char *)((long)puVar5 + 0xb) == s_ed_function_call_00153300[4]);
                  auVar80[5] = -(*(char *)((long)puVar5 + 0xc) == s_ed_function_call_00153300[5]);
                  auVar80[6] = -(*(char *)((long)puVar5 + 0xd) == s_ed_function_call_00153300[6]);
                  auVar80[7] = -(*(char *)((long)puVar5 + 0xe) == s_ed_function_call_00153300[7]);
                  auVar80[8] = -(*(char *)((long)puVar5 + 0xf) == s_ed_function_call_00153300[8]);
                  auVar80[9] = -((char)puVar5[2] == s_ed_function_call_00153300[9]);
                  auVar80[10] = -(*(char *)((long)puVar5 + 0x11) == s_ed_function_call_00153300[10])
                  ;
                  auVar80[0xb] = -(*(char *)((long)puVar5 + 0x12) ==
                                  s_ed_function_call_00153300[0xb]);
                  auVar80[0xc] = -(*(char *)((long)puVar5 + 0x13) ==
                                  s_ed_function_call_00153300[0xc]);
                  auVar80[0xd] = -(*(char *)((long)puVar5 + 0x14) ==
                                  s_ed_function_call_00153300[0xd]);
                  auVar80[0xe] = -(*(char *)((long)puVar5 + 0x15) ==
                                  s_ed_function_call_00153300[0xe]);
                  auVar80[0xf] = -(*(char *)((long)puVar5 + 0x16) ==
                                  s_ed_function_call_00153300[0xf]);
                  auVar53[0] = -((char)*puVar5 == s_malformed_functi_00153310[0]);
                  auVar53[1] = -(*(char *)((long)puVar5 + 1) == s_malformed_functi_00153310[1]);
                  auVar53[2] = -(*(char *)((long)puVar5 + 2) == s_malformed_functi_00153310[2]);
                  auVar53[3] = -(*(char *)((long)puVar5 + 3) == s_malformed_functi_00153310[3]);
                  auVar53[4] = -(*(char *)((long)puVar5 + 4) == s_malformed_functi_00153310[4]);
                  auVar53[5] = -(*(char *)((long)puVar5 + 5) == s_malformed_functi_00153310[5]);
                  auVar53[6] = -(*(char *)((long)puVar5 + 6) == s_malformed_functi_00153310[6]);
                  auVar53[7] = -(*(char *)((long)puVar5 + 7) == s_malformed_functi_00153310[7]);
                  auVar53[8] = -((char)puVar5[1] == s_malformed_functi_00153310[8]);
                  auVar53[9] = -(*(char *)((long)puVar5 + 9) == s_malformed_functi_00153310[9]);
                  auVar53[10] = -(*(char *)((long)puVar5 + 10) == s_malformed_functi_00153310[10]);
                  auVar53[0xb] = -(*(char *)((long)puVar5 + 0xb) == s_malformed_functi_00153310[0xb]
                                  );
                  auVar53[0xc] = -(*(char *)((long)puVar5 + 0xc) == s_malformed_functi_00153310[0xc]
                                  );
                  auVar53[0xd] = -(*(char *)((long)puVar5 + 0xd) == s_malformed_functi_00153310[0xd]
                                  );
                  auVar53[0xe] = -(*(char *)((long)puVar5 + 0xe) == s_malformed_functi_00153310[0xe]
                                  );
                  auVar53[0xf] = -(*(char *)((long)puVar5 + 0xf) == s_malformed_functi_00153310[0xf]
                                  );
                  goto LAB_004ae2f8;
                }
              }
              else {
                if (uVar3 != 0x11) {
                  puVar11 = &switchD_004ae4fb::switchdataD_0015ba04;
                  switch(uVar3) {
                  case 8:
                    puVar11 = (uint *)0x7974696361706163;
                    if (*puVar5 == 0x7974696361706163) goto LAB_004ae357;
                    break;
                  case 0xb:
                    puVar11 = (uint *)(*puVar5 ^ 0x72726f635f6d6873);
                    if (*(long *)((long)puVar5 + 3) == 0x74707572726f635f && puVar11 == (uint *)0x0)
                    goto switchD_004ad8ee_caseD_190;
                    break;
                  case 0xd:
                    puVar11 = (uint *)0x0;
                    bVar9 = false;
                    if (*(long *)((long)puVar5 + 5) == 0x74756f656d69745f &&
                        *puVar5 == 0x69745f6575657571) goto LAB_004ae35a;
                    goto LAB_004ae0f2;
                  case 0xe:
                    if ((*(long *)((long)puVar5 + 6) == 0x726f7272655f7974 &&
                         *puVar5 == 0x7974705f746f6c73) ||
                       (*(long *)((long)puVar5 + 6) == 0x726f7272655f6d68 &&
                        *puVar5 == 0x6d68735f746f6c73)) goto switchD_004ad8ee_caseD_190;
                    puVar11 = (uint *)(*puVar5 ^ 0x695f656764697262);
                    if (*(long *)((long)puVar5 + 6) == 0x64696c61766e695f && puVar11 == (uint *)0x0)
                    goto LAB_004ae357;
                    break;
                  case 0x20:
                    auVar99[0] = -((char)puVar5[2] == DAT_001549f0);
                    auVar99[1] = -(*(char *)((long)puVar5 + 0x11) == UNK_001549f1);
                    auVar99[2] = -(*(char *)((long)puVar5 + 0x12) == UNK_001549f2);
                    auVar99[3] = -(*(char *)((long)puVar5 + 0x13) == UNK_001549f3);
                    auVar99[4] = -(*(char *)((long)puVar5 + 0x14) == UNK_001549f4);
                    auVar99[5] = -(*(char *)((long)puVar5 + 0x15) == UNK_001549f5);
                    auVar99[6] = -(*(char *)((long)puVar5 + 0x16) == UNK_001549f6);
                    auVar99[7] = -(*(char *)((long)puVar5 + 0x17) == UNK_001549f7);
                    auVar99[8] = -((char)puVar5[3] == UNK_001549f8);
                    auVar99[9] = -(*(char *)((long)puVar5 + 0x19) == UNK_001549f9);
                    auVar99[10] = -(*(char *)((long)puVar5 + 0x1a) == UNK_001549fa);
                    auVar99[0xb] = -(*(char *)((long)puVar5 + 0x1b) == UNK_001549fb);
                    auVar99[0xc] = -(*(char *)((long)puVar5 + 0x1c) == UNK_001549fc);
                    auVar99[0xd] = -(*(char *)((long)puVar5 + 0x1d) == UNK_001549fd);
                    auVar99[0xe] = -(*(char *)((long)puVar5 + 0x1e) == UNK_001549fe);
                    auVar99[0xf] = -(*(char *)((long)puVar5 + 0x1f) == UNK_001549ff);
                    auVar58[0] = -((char)*puVar5 == DAT_00154a00);
                    auVar58[1] = -(*(char *)((long)puVar5 + 1) == UNK_00154a01);
                    auVar58[2] = -(*(char *)((long)puVar5 + 2) == UNK_00154a02);
                    auVar58[3] = -(*(char *)((long)puVar5 + 3) == UNK_00154a03);
                    auVar58[4] = -(*(char *)((long)puVar5 + 4) == UNK_00154a04);
                    auVar58[5] = -(*(char *)((long)puVar5 + 5) == UNK_00154a05);
                    auVar58[6] = -(*(char *)((long)puVar5 + 6) == UNK_00154a06);
                    auVar58[7] = -(*(char *)((long)puVar5 + 7) == UNK_00154a07);
                    auVar58[8] = -((char)puVar5[1] == UNK_00154a08);
                    auVar58[9] = -(*(char *)((long)puVar5 + 9) == UNK_00154a09);
                    auVar58[10] = -(*(char *)((long)puVar5 + 10) == UNK_00154a0a);
                    auVar58[0xb] = -(*(char *)((long)puVar5 + 0xb) == UNK_00154a0b);
                    auVar58[0xc] = -(*(char *)((long)puVar5 + 0xc) == UNK_00154a0c);
                    auVar58[0xd] = -(*(char *)((long)puVar5 + 0xd) == UNK_00154a0d);
                    auVar58[0xe] = -(*(char *)((long)puVar5 + 0xe) == UNK_00154a0e);
                    auVar58[0xf] = -(*(char *)((long)puVar5 + 0xf) == UNK_00154a0f);
                    auVar58 = auVar58 & auVar99;
                    uVar7 = (ushort)(SUB161(auVar58 >> 7,0) & 1) |
                            (ushort)(SUB161(auVar58 >> 0xf,0) & 1) << 1 |
                            (ushort)(SUB161(auVar58 >> 0x17,0) & 1) << 2 |
                            (ushort)(SUB161(auVar58 >> 0x1f,0) & 1) << 3 |
                            (ushort)(SUB161(auVar58 >> 0x27,0) & 1) << 4 |
                            (ushort)(SUB161(auVar58 >> 0x2f,0) & 1) << 5 |
                            (ushort)(SUB161(auVar58 >> 0x37,0) & 1) << 6 |
                            (ushort)(SUB161(auVar58 >> 0x3f,0) & 1) << 7 |
                            (ushort)(SUB161(auVar58 >> 0x47,0) & 1) << 8 |
                            (ushort)(SUB161(auVar58 >> 0x4f,0) & 1) << 9 |
                            (ushort)(SUB161(auVar58 >> 0x57,0) & 1) << 10 |
                            (ushort)(SUB161(auVar58 >> 0x5f,0) & 1) << 0xb |
                            (ushort)(SUB161(auVar58 >> 0x67,0) & 1) << 0xc |
                            (ushort)(SUB161(auVar58 >> 0x6f,0) & 1) << 0xd |
                            (ushort)(SUB161(auVar58 >> 0x77,0) & 1) << 0xe |
                            (ushort)(byte)(auVar58[0xf] >> 7) << 0xf;
                    puVar11 = (uint *)(ulong)uVar7;
                    if (uVar7 == 0xffff) goto switchD_004ad8ee_caseD_190;
                  }
                  goto switchD_004ae4fb_caseD_9;
                }
                auVar54[0] = -((char)*puVar5 == s_slot_spawn_faile_001546c0[0]);
                auVar54[1] = -(*(char *)((long)puVar5 + 1) == s_slot_spawn_faile_001546c0[1]);
                auVar54[2] = -(*(char *)((long)puVar5 + 2) == s_slot_spawn_faile_001546c0[2]);
                auVar54[3] = -(*(char *)((long)puVar5 + 3) == s_slot_spawn_faile_001546c0[3]);
                auVar54[4] = -(*(char *)((long)puVar5 + 4) == s_slot_spawn_faile_001546c0[4]);
                auVar54[5] = -(*(char *)((long)puVar5 + 5) == s_slot_spawn_faile_001546c0[5]);
                auVar54[6] = -(*(char *)((long)puVar5 + 6) == s_slot_spawn_faile_001546c0[6]);
                auVar54[7] = -(*(char *)((long)puVar5 + 7) == s_slot_spawn_faile_001546c0[7]);
                auVar54[8] = -((char)puVar5[1] == s_slot_spawn_faile_001546c0[8]);
                auVar54[9] = -(*(char *)((long)puVar5 + 9) == s_slot_spawn_faile_001546c0[9]);
                auVar54[10] = -(*(char *)((long)puVar5 + 10) == s_slot_spawn_faile_001546c0[10]);
                auVar54[0xb] = -(*(char *)((long)puVar5 + 0xb) == s_slot_spawn_faile_001546c0[0xb]);
                auVar54[0xc] = -(*(char *)((long)puVar5 + 0xc) == s_slot_spawn_faile_001546c0[0xc]);
                auVar54[0xd] = -(*(char *)((long)puVar5 + 0xd) == s_slot_spawn_faile_001546c0[0xd]);
                auVar54[0xe] = -(*(char *)((long)puVar5 + 0xe) == s_slot_spawn_faile_001546c0[0xe]);
                auVar54[0xf] = -(*(char *)((long)puVar5 + 0xf) == s_slot_spawn_faile_001546c0[0xf]);
                auVar95[0] = -((char)puVar5[2] == DAT_00153290);
                auVar95[1] = -(UNK_00153291 == '\0');
                auVar95[2] = -(UNK_00153292 == '\0');
                auVar95[3] = -(UNK_00153293 == '\0');
                auVar95[4] = -(UNK_00153294 == '\0');
                auVar95[5] = -(UNK_00153295 == '\0');
                auVar95[6] = -(UNK_00153296 == '\0');
                auVar95[7] = -(UNK_00153297 == '\0');
                auVar95[8] = -(UNK_00153298 == '\0');
                auVar95[9] = -(UNK_00153299 == '\0');
                auVar95[10] = -(UNK_0015329a == '\0');
                auVar95[0xb] = -(UNK_0015329b == '\0');
                auVar95[0xc] = -(UNK_0015329c == '\0');
                auVar95[0xd] = -(UNK_0015329d == '\0');
                auVar95[0xe] = -(UNK_0015329e == '\0');
                auVar95[0xf] = -(UNK_0015329f == '\0');
                auVar95 = auVar95 & auVar54;
                if ((((ushort)((ushort)(SUB161(auVar95 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar95 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar95 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar95 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar95 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar95 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar95 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar95 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar95 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar95 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar95 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar95 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar95 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar95 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar95 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar95[0xf] >> 7) << 0xf) != 0xffff) &&
                    (auVar55[0] = -((char)*puVar5 == s_slot_shm_require_00153e80[0]),
                    auVar55[1] = -(*(char *)((long)puVar5 + 1) == s_slot_shm_require_00153e80[1]),
                    auVar55[2] = -(*(char *)((long)puVar5 + 2) == s_slot_shm_require_00153e80[2]),
                    auVar55[3] = -(*(char *)((long)puVar5 + 3) == s_slot_shm_require_00153e80[3]),
                    auVar55[4] = -(*(char *)((long)puVar5 + 4) == s_slot_shm_require_00153e80[4]),
                    auVar55[5] = -(*(char *)((long)puVar5 + 5) == s_slot_shm_require_00153e80[5]),
                    auVar55[6] = -(*(char *)((long)puVar5 + 6) == s_slot_shm_require_00153e80[6]),
                    auVar55[7] = -(*(char *)((long)puVar5 + 7) == s_slot_shm_require_00153e80[7]),
                    auVar55[8] = -((char)puVar5[1] == s_slot_shm_require_00153e80[8]),
                    auVar55[9] = -(*(char *)((long)puVar5 + 9) == s_slot_shm_require_00153e80[9]),
                    auVar55[10] = -(*(char *)((long)puVar5 + 10) == s_slot_shm_require_00153e80[10])
                    , auVar55[0xb] = -(*(char *)((long)puVar5 + 0xb) ==
                                      s_slot_shm_require_00153e80[0xb]),
                    auVar55[0xc] = -(*(char *)((long)puVar5 + 0xc) ==
                                    s_slot_shm_require_00153e80[0xc]),
                    auVar55[0xd] = -(*(char *)((long)puVar5 + 0xd) ==
                                    s_slot_shm_require_00153e80[0xd]),
                    auVar55[0xe] = -(*(char *)((long)puVar5 + 0xe) ==
                                    s_slot_shm_require_00153e80[0xe]),
                    auVar55[0xf] = -(*(char *)((long)puVar5 + 0xf) ==
                                    s_slot_shm_require_00153e80[0xf]),
                    auVar96[0] = -((char)puVar5[2] == DAT_00153290),
                    auVar96[1] = -(UNK_00153291 == '\0'), auVar96[2] = -(UNK_00153292 == '\0'),
                    auVar96[3] = -(UNK_00153293 == '\0'), auVar96[4] = -(UNK_00153294 == '\0'),
                    auVar96[5] = -(UNK_00153295 == '\0'), auVar96[6] = -(UNK_00153296 == '\0'),
                    auVar96[7] = -(UNK_00153297 == '\0'), auVar96[8] = -(UNK_00153298 == '\0'),
                    auVar96[9] = -(UNK_00153299 == '\0'), auVar96[10] = -(UNK_0015329a == '\0'),
                    auVar96[0xb] = -(UNK_0015329b == '\0'), auVar96[0xc] = -(UNK_0015329c == '\0'),
                    auVar96[0xd] = -(UNK_0015329d == '\0'), auVar96[0xe] = -(UNK_0015329e == '\0'),
                    auVar96[0xf] = -(UNK_0015329f == '\0'), auVar96 = auVar96 & auVar55,
                    (ushort)((ushort)(SUB161(auVar96 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar96 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar96 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar96 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar96 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar96 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar96 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar96 >> 0x3f,0) & 1) << 7 |
                             (ushort)(SUB161(auVar96 >> 0x47,0) & 1) << 8 |
                             (ushort)(SUB161(auVar96 >> 0x4f,0) & 1) << 9 |
                             (ushort)(SUB161(auVar96 >> 0x57,0) & 1) << 10 |
                             (ushort)(SUB161(auVar96 >> 0x5f,0) & 1) << 0xb |
                             (ushort)(SUB161(auVar96 >> 0x67,0) & 1) << 0xc |
                             (ushort)(SUB161(auVar96 >> 0x6f,0) & 1) << 0xd |
                             (ushort)(SUB161(auVar96 >> 0x77,0) & 1) << 0xe |
                            (ushort)(byte)(auVar96[0xf] >> 7) << 0xf) != 0xffff)) &&
                   (auVar56[0] = -((char)*puVar5 == s_proxy_unreachabl_00155130[0]),
                   auVar56[1] = -(*(char *)((long)puVar5 + 1) == s_proxy_unreachabl_00155130[1]),
                   auVar56[2] = -(*(char *)((long)puVar5 + 2) == s_proxy_unreachabl_00155130[2]),
                   auVar56[3] = -(*(char *)((long)puVar5 + 3) == s_proxy_unreachabl_00155130[3]),
                   auVar56[4] = -(*(char *)((long)puVar5 + 4) == s_proxy_unreachabl_00155130[4]),
                   auVar56[5] = -(*(char *)((long)puVar5 + 5) == s_proxy_unreachabl_00155130[5]),
                   auVar56[6] = -(*(char *)((long)puVar5 + 6) == s_proxy_unreachabl_00155130[6]),
                   auVar56[7] = -(*(char *)((long)puVar5 + 7) == s_proxy_unreachabl_00155130[7]),
                   auVar56[8] = -((char)puVar5[1] == s_proxy_unreachabl_00155130[8]),
                   auVar56[9] = -(*(char *)((long)puVar5 + 9) == s_proxy_unreachabl_00155130[9]),
                   auVar56[10] = -(*(char *)((long)puVar5 + 10) == s_proxy_unreachabl_00155130[10]),
                   auVar56[0xb] = -(*(char *)((long)puVar5 + 0xb) ==
                                   s_proxy_unreachabl_00155130[0xb]),
                   auVar56[0xc] = -(*(char *)((long)puVar5 + 0xc) ==
                                   s_proxy_unreachabl_00155130[0xc]),
                   auVar56[0xd] = -(*(char *)((long)puVar5 + 0xd) ==
                                   s_proxy_unreachabl_00155130[0xd]),
                   auVar56[0xe] = -(*(char *)((long)puVar5 + 0xe) ==
                                   s_proxy_unreachabl_00155130[0xe]),
                   auVar56[0xf] = -(*(char *)((long)puVar5 + 0xf) ==
                                   s_proxy_unreachabl_00155130[0xf]),
                   auVar97[0] = -((char)puVar5[2] == DAT_00154bc0),
                   auVar97[1] = -(UNK_00154bc1 == '\0'), auVar97[2] = -(UNK_00154bc2 == '\0'),
                   auVar97[3] = -(UNK_00154bc3 == '\0'), auVar97[4] = -(UNK_00154bc4 == '\0'),
                   auVar97[5] = -(UNK_00154bc5 == '\0'), auVar97[6] = -(UNK_00154bc6 == '\0'),
                   auVar97[7] = -(UNK_00154bc7 == '\0'), auVar97[8] = -(UNK_00154bc8 == '\0'),
                   auVar97[9] = -(UNK_00154bc9 == '\0'), auVar97[10] = -(UNK_00154bca == '\0'),
                   auVar97[0xb] = -(UNK_00154bcb == '\0'), auVar97[0xc] = -(UNK_00154bcc == '\0'),
                   auVar97[0xd] = -(UNK_00154bcd == '\0'), auVar97[0xe] = -(UNK_00154bce == '\0'),
                   auVar97[0xf] = -(UNK_00154bcf == '\0'), auVar97 = auVar97 & auVar56,
                   (ushort)((ushort)(SUB161(auVar97 >> 7,0) & 1) |
                            (ushort)(SUB161(auVar97 >> 0xf,0) & 1) << 1 |
                            (ushort)(SUB161(auVar97 >> 0x17,0) & 1) << 2 |
                            (ushort)(SUB161(auVar97 >> 0x1f,0) & 1) << 3 |
                            (ushort)(SUB161(auVar97 >> 0x27,0) & 1) << 4 |
                            (ushort)(SUB161(auVar97 >> 0x2f,0) & 1) << 5 |
                            (ushort)(SUB161(auVar97 >> 0x37,0) & 1) << 6 |
                            (ushort)(SUB161(auVar97 >> 0x3f,0) & 1) << 7 |
                            (ushort)(SUB161(auVar97 >> 0x47,0) & 1) << 8 |
                            (ushort)(SUB161(auVar97 >> 0x4f,0) & 1) << 9 |
                            (ushort)(SUB161(auVar97 >> 0x57,0) & 1) << 10 |
                            (ushort)(SUB161(auVar97 >> 0x5f,0) & 1) << 0xb |
                            (ushort)(SUB161(auVar97 >> 0x67,0) & 1) << 0xc |
                            (ushort)(SUB161(auVar97 >> 0x6f,0) & 1) << 0xd |
                            (ushort)(SUB161(auVar97 >> 0x77,0) & 1) << 0xe |
                           (ushort)(byte)(auVar97[0xf] >> 7) << 0xf) != 0xffff)) {
                  auVar57[0] = -((char)*puVar5 == s_duplicate_reques_001541f0[0]);
                  auVar57[1] = -(*(char *)((long)puVar5 + 1) == s_duplicate_reques_001541f0[1]);
                  auVar57[2] = -(*(char *)((long)puVar5 + 2) == s_duplicate_reques_001541f0[2]);
                  auVar57[3] = -(*(char *)((long)puVar5 + 3) == s_duplicate_reques_001541f0[3]);
                  auVar57[4] = -(*(char *)((long)puVar5 + 4) == s_duplicate_reques_001541f0[4]);
                  auVar57[5] = -(*(char *)((long)puVar5 + 5) == s_duplicate_reques_001541f0[5]);
                  auVar57[6] = -(*(char *)((long)puVar5 + 6) == s_duplicate_reques_001541f0[6]);
                  auVar57[7] = -(*(char *)((long)puVar5 + 7) == s_duplicate_reques_001541f0[7]);
                  auVar57[8] = -((char)puVar5[1] == s_duplicate_reques_001541f0[8]);
                  auVar57[9] = -(*(char *)((long)puVar5 + 9) == s_duplicate_reques_001541f0[9]);
                  auVar57[10] = -(*(char *)((long)puVar5 + 10) == s_duplicate_reques_001541f0[10]);
                  auVar57[0xb] = -(*(char *)((long)puVar5 + 0xb) == s_duplicate_reques_001541f0[0xb]
                                  );
                  auVar57[0xc] = -(*(char *)((long)puVar5 + 0xc) == s_duplicate_reques_001541f0[0xc]
                                  );
                  auVar57[0xd] = -(*(char *)((long)puVar5 + 0xd) == s_duplicate_reques_001541f0[0xd]
                                  );
                  auVar57[0xe] = -(*(char *)((long)puVar5 + 0xe) == s_duplicate_reques_001541f0[0xe]
                                  );
                  auVar57[0xf] = -(*(char *)((long)puVar5 + 0xf) == s_duplicate_reques_001541f0[0xf]
                                  );
                  auVar98[0] = -((char)puVar5[2] == s_t_00155940[0]);
                  auVar98[1] = -(s_t_00155940[1] == '\0');
                  auVar98[2] = -(s_t_00155940[2] == '\0');
                  auVar98[3] = -(s_t_00155940[3] == '\0');
                  auVar98[4] = -(UNK_00155944 == '\0');
                  auVar98[5] = -(UNK_00155945 == '\0');
                  auVar98[6] = -(UNK_00155946 == '\0');
                  auVar98[7] = -(UNK_00155947 == '\0');
                  auVar98[8] = -(UNK_00155948 == '\0');
                  auVar98[9] = -(UNK_00155949 == '\0');
                  auVar98[10] = -(UNK_0015594a == '\0');
                  auVar98[0xb] = -(UNK_0015594b == '\0');
                  auVar98[0xc] = -(UNK_0015594c == '\0');
                  auVar98[0xd] = -(UNK_0015594d == '\0');
                  auVar98[0xe] = -(UNK_0015594e == '\0');
                  auVar98[0xf] = -(UNK_0015594f == '\0');
                  auVar98 = auVar98 & auVar57;
                  uVar7 = (ushort)(SUB161(auVar98 >> 7,0) & 1) |
                          (ushort)(SUB161(auVar98 >> 0xf,0) & 1) << 1 |
                          (ushort)(SUB161(auVar98 >> 0x17,0) & 1) << 2 |
                          (ushort)(SUB161(auVar98 >> 0x1f,0) & 1) << 3 |
                          (ushort)(SUB161(auVar98 >> 0x27,0) & 1) << 4 |
                          (ushort)(SUB161(auVar98 >> 0x2f,0) & 1) << 5 |
                          (ushort)(SUB161(auVar98 >> 0x37,0) & 1) << 6 |
                          (ushort)(SUB161(auVar98 >> 0x3f,0) & 1) << 7 |
                          (ushort)(SUB161(auVar98 >> 0x47,0) & 1) << 8 |
                          (ushort)(SUB161(auVar98 >> 0x4f,0) & 1) << 9 |
                          (ushort)(SUB161(auVar98 >> 0x57,0) & 1) << 10 |
                          (ushort)(SUB161(auVar98 >> 0x5f,0) & 1) << 0xb |
                          (ushort)(SUB161(auVar98 >> 0x67,0) & 1) << 0xc |
                          (ushort)(SUB161(auVar98 >> 0x6f,0) & 1) << 0xd |
                          (ushort)(SUB161(auVar98 >> 0x77,0) & 1) << 0xe |
                          (ushort)(byte)(auVar98[0xf] >> 7) << 0xf;
                  goto joined_r0x004ad9ea;
                }
              }
              break;
            case 6:
              if (((*(long *)((long)puVar5 + 7) != 0x676e6970706f7473 ||
                    *puVar5 != 0x735f6c656e72656b) &&
                  (*(long *)((long)puVar5 + 7) != 0x726f7272655f6f69 ||
                   *puVar5 != 0x696474735f706361)) &&
                 ((*(long *)((long)puVar5 + 7) != 0x726f7272655f676e ||
                   *puVar5 != 0x6e69725f746f6c73 &&
                  (((*(long *)((long)puVar5 + 7) != 0x6572757373657270 ||
                     *puVar5 != 0x705f79726f6d656d &&
                    (*(long *)((long)puVar5 + 7) != 0x646e756f665f746f ||
                     *puVar5 != 0x6f6e5f6c65646f6d)) &&
                   (*(long *)((long)puVar5 + 7) != 0x74756f656d69745f ||
                    *puVar5 != 0x5f6c6f72746e6f63)))))) {
                puVar11 = (uint *)(*puVar5 ^ 0x6e7275745f706361);
                if (*(long *)((long)puVar5 + 7) == 0x64656c6961665f6e && puVar11 == (uint *)0x0)
                goto LAB_004ae357;
                if (uVar3 == 0xd) {
                  bVar9 = false;
                  goto LAB_004ae0f2;
                }
                goto switchD_004ae4fb_caseD_9;
              }
              break;
            case 7:
              auVar33[0] = -((char)*puVar5 == s_acp_spawn_failed_001546e0[0]);
              auVar33[1] = -(*(char *)((long)puVar5 + 1) == s_acp_spawn_failed_001546e0[1]);
              auVar33[2] = -(*(char *)((long)puVar5 + 2) == s_acp_spawn_failed_001546e0[2]);
              auVar33[3] = -(*(char *)((long)puVar5 + 3) == s_acp_spawn_failed_001546e0[3]);
              auVar33[4] = -(*(char *)((long)puVar5 + 4) == s_acp_spawn_failed_001546e0[4]);
              auVar33[5] = -(*(char *)((long)puVar5 + 5) == s_acp_spawn_failed_001546e0[5]);
              auVar33[6] = -(*(char *)((long)puVar5 + 6) == s_acp_spawn_failed_001546e0[6]);
              auVar33[7] = -(*(char *)((long)puVar5 + 7) == s_acp_spawn_failed_001546e0[7]);
              auVar33[8] = -((char)puVar5[1] == s_acp_spawn_failed_001546e0[8]);
              auVar33[9] = -(*(char *)((long)puVar5 + 9) == s_acp_spawn_failed_001546e0[9]);
              auVar33[10] = -(*(char *)((long)puVar5 + 10) == s_acp_spawn_failed_001546e0[10]);
              auVar33[0xb] = -(*(char *)((long)puVar5 + 0xb) == s_acp_spawn_failed_001546e0[0xb]);
              auVar33[0xc] = -(*(char *)((long)puVar5 + 0xc) == s_acp_spawn_failed_001546e0[0xc]);
              auVar33[0xd] = -(*(char *)((long)puVar5 + 0xd) == s_acp_spawn_failed_001546e0[0xd]);
              auVar33[0xe] = -(*(char *)((long)puVar5 + 0xe) == s_acp_spawn_failed_001546e0[0xe]);
              auVar33[0xf] = -(*(char *)((long)puVar5 + 0xf) == s_acp_spawn_failed_001546e0[0xf]);
              if ((((ushort)((ushort)(SUB161(auVar33 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar33 >> 0x17,0) & 1) << 2 |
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
                             (ushort)(SUB161(auVar33 >> 0x77,0) & 1) << 0xe |
                            (ushort)(auVar33[0xf] >> 7) << 0xf) != 0xffff) &&
                  (auVar34[0] = -((char)*puVar5 == s_slot_guard_error_001541c0[0]),
                  auVar34[1] = -(*(char *)((long)puVar5 + 1) == s_slot_guard_error_001541c0[1]),
                  auVar34[2] = -(*(char *)((long)puVar5 + 2) == s_slot_guard_error_001541c0[2]),
                  auVar34[3] = -(*(char *)((long)puVar5 + 3) == s_slot_guard_error_001541c0[3]),
                  auVar34[4] = -(*(char *)((long)puVar5 + 4) == s_slot_guard_error_001541c0[4]),
                  auVar34[5] = -(*(char *)((long)puVar5 + 5) == s_slot_guard_error_001541c0[5]),
                  auVar34[6] = -(*(char *)((long)puVar5 + 6) == s_slot_guard_error_001541c0[6]),
                  auVar34[7] = -(*(char *)((long)puVar5 + 7) == s_slot_guard_error_001541c0[7]),
                  auVar34[8] = -((char)puVar5[1] == s_slot_guard_error_001541c0[8]),
                  auVar34[9] = -(*(char *)((long)puVar5 + 9) == s_slot_guard_error_001541c0[9]),
                  auVar34[10] = -(*(char *)((long)puVar5 + 10) == s_slot_guard_error_001541c0[10]),
                  auVar34[0xb] = -(*(char *)((long)puVar5 + 0xb) == s_slot_guard_error_001541c0[0xb]
                                  ),
                  auVar34[0xc] = -(*(char *)((long)puVar5 + 0xc) == s_slot_guard_error_001541c0[0xc]
                                  ),
                  auVar34[0xd] = -(*(char *)((long)puVar5 + 0xd) == s_slot_guard_error_001541c0[0xd]
                                  ),
                  auVar34[0xe] = -(*(char *)((long)puVar5 + 0xe) == s_slot_guard_error_001541c0[0xe]
                                  ),
                  auVar34[0xf] = -(*(char *)((long)puVar5 + 0xf) == s_slot_guard_error_001541c0[0xf]
                                  ),
                  (ushort)((ushort)(SUB161(auVar34 >> 7,0) & 1) |
                           (ushort)(SUB161(auVar34 >> 0xf,0) & 1) << 1 |
                           (ushort)(SUB161(auVar34 >> 0x17,0) & 1) << 2 |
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
                           (ushort)(SUB161(auVar34 >> 0x77,0) & 1) << 0xe |
                          (ushort)(auVar34[0xf] >> 7) << 0xf) != 0xffff)) &&
                 (auVar35[0] = -((char)*puVar5 == s_account_disabled_001552a0[0]),
                 auVar35[1] = -(*(char *)((long)puVar5 + 1) == s_account_disabled_001552a0[1]),
                 auVar35[2] = -(*(char *)((long)puVar5 + 2) == s_account_disabled_001552a0[2]),
                 auVar35[3] = -(*(char *)((long)puVar5 + 3) == s_account_disabled_001552a0[3]),
                 auVar35[4] = -(*(char *)((long)puVar5 + 4) == s_account_disabled_001552a0[4]),
                 auVar35[5] = -(*(char *)((long)puVar5 + 5) == s_account_disabled_001552a0[5]),
                 auVar35[6] = -(*(char *)((long)puVar5 + 6) == s_account_disabled_001552a0[6]),
                 auVar35[7] = -(*(char *)((long)puVar5 + 7) == s_account_disabled_001552a0[7]),
                 auVar35[8] = -((char)puVar5[1] == s_account_disabled_001552a0[8]),
                 auVar35[9] = -(*(char *)((long)puVar5 + 9) == s_account_disabled_001552a0[9]),
                 auVar35[10] = -(*(char *)((long)puVar5 + 10) == s_account_disabled_001552a0[10]),
                 auVar35[0xb] = -(*(char *)((long)puVar5 + 0xb) == s_account_disabled_001552a0[0xb])
                 , auVar35[0xc] = -(*(char *)((long)puVar5 + 0xc) ==
                                   s_account_disabled_001552a0[0xc]),
                 auVar35[0xd] = -(*(char *)((long)puVar5 + 0xd) == s_account_disabled_001552a0[0xd])
                 , auVar35[0xe] = -(*(char *)((long)puVar5 + 0xe) ==
                                   s_account_disabled_001552a0[0xe]),
                 auVar35[0xf] = -(*(char *)((long)puVar5 + 0xf) == s_account_disabled_001552a0[0xf])
                 , (ushort)((ushort)(SUB161(auVar35 >> 7,0) & 1) |
                            (ushort)(SUB161(auVar35 >> 0xf,0) & 1) << 1 |
                            (ushort)(SUB161(auVar35 >> 0x17,0) & 1) << 2 |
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
                            (ushort)(SUB161(auVar35 >> 0x77,0) & 1) << 0xe |
                           (ushort)(auVar35[0xf] >> 7) << 0xf) != 0xffff)) {
                auVar36[0] = -((char)*puVar5 == s_upstream_timeoutchat_completions_00155450[0]);
                auVar36[1] = -(*(char *)((long)puVar5 + 1) ==
                              s_upstream_timeoutchat_completions_00155450[1]);
                auVar36[2] = -(*(char *)((long)puVar5 + 2) ==
                              s_upstream_timeoutchat_completions_00155450[2]);
                auVar36[3] = -(*(char *)((long)puVar5 + 3) ==
                              s_upstream_timeoutchat_completions_00155450[3]);
                auVar36[4] = -(*(char *)((long)puVar5 + 4) ==
                              s_upstream_timeoutchat_completions_00155450[4]);
                auVar36[5] = -(*(char *)((long)puVar5 + 5) ==
                              s_upstream_timeoutchat_completions_00155450[5]);
                auVar36[6] = -(*(char *)((long)puVar5 + 6) ==
                              s_upstream_timeoutchat_completions_00155450[6]);
                auVar36[7] = -(*(char *)((long)puVar5 + 7) ==
                              s_upstream_timeoutchat_completions_00155450[7]);
                auVar36[8] = -((char)puVar5[1] == s_upstream_timeoutchat_completions_00155450[8]);
                auVar36[9] = -(*(char *)((long)puVar5 + 9) ==
                              s_upstream_timeoutchat_completions_00155450[9]);
                auVar36[10] = -(*(char *)((long)puVar5 + 10) ==
                               s_upstream_timeoutchat_completions_00155450[10]);
                auVar36[0xb] = -(*(char *)((long)puVar5 + 0xb) ==
                                s_upstream_timeoutchat_completions_00155450[0xb]);
                auVar36[0xc] = -(*(char *)((long)puVar5 + 0xc) ==
                                s_upstream_timeoutchat_completions_00155450[0xc]);
                auVar36[0xd] = -(*(char *)((long)puVar5 + 0xd) ==
                                s_upstream_timeoutchat_completions_00155450[0xd]);
                auVar36[0xe] = -(*(char *)((long)puVar5 + 0xe) ==
                                s_upstream_timeoutchat_completions_00155450[0xe]);
                auVar36[0xf] = -(*(char *)((long)puVar5 + 0xf) ==
                                s_upstream_timeoutchat_completions_00155450[0xf]);
                puVar11 = (uint *)0x0;
                bVar9 = false;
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
                            (ushort)(auVar36[0xf] >> 7) << 0xf) == 0xffff) goto LAB_004ae35a;
LAB_004ae0ed:
                if (uVar3 == 0xd) {
LAB_004ae0f2:
                  puVar11 = (uint *)CONCAT71((int7)((ulong)puVar11 >> 8),1);
                  if (((*(long *)((long)puVar5 + 5) == 0x657a69735f6d6165 &&
                        *puVar5 == 0x6d61657274737075) ||
                      (*(long *)((long)puVar5 + 5) == 0x64656c6961665f65 &&
                       *puVar5 == 0x665f65766974616e)) ||
                     (*(long *)((long)puVar5 + 5) == 0x707474685f6d6165 &&
                      *puVar5 == 0x6d61657274737075)) goto LAB_004ae35a;
                }
LAB_004ae159:
                if ((!bVar9) ||
                   (puVar11 = (uint *)(*puVar5 ^ 0x6d696c5f65746172),
                   (int)puVar5[1] != 0x64657469 || puVar11 != (uint *)0x0))
                goto switchD_004ae4fb_caseD_9;
LAB_004ae357:
                puVar11 = (uint *)CONCAT71((int7)((ulong)puVar11 >> 8),1);
                goto LAB_004ae35a;
              }
              break;
            case 9:
              auVar18[0] = -((char)*puVar5 == DAT_00153bc0);
              auVar18[1] = -(*(char *)((long)puVar5 + 1) == UNK_00153bc1);
              auVar18[2] = -(*(char *)((long)puVar5 + 2) == UNK_00153bc2);
              auVar18[3] = -(*(char *)((long)puVar5 + 3) == UNK_00153bc3);
              auVar18[4] = -(*(char *)((long)puVar5 + 4) == UNK_00153bc4);
              auVar18[5] = -(*(char *)((long)puVar5 + 5) == UNK_00153bc5);
              auVar18[6] = -(*(char *)((long)puVar5 + 6) == UNK_00153bc6);
              auVar18[7] = -(*(char *)((long)puVar5 + 7) == UNK_00153bc7);
              auVar18[8] = -((char)puVar5[1] == UNK_00153bc8);
              auVar18[9] = -(*(char *)((long)puVar5 + 9) == UNK_00153bc9);
              auVar18[10] = -(*(char *)((long)puVar5 + 10) == UNK_00153bca);
              auVar18[0xb] = -(*(char *)((long)puVar5 + 0xb) == UNK_00153bcb);
              auVar18[0xc] = -(*(char *)((long)puVar5 + 0xc) == UNK_00153bcc);
              auVar18[0xd] = -(*(char *)((long)puVar5 + 0xd) == UNK_00153bcd);
              auVar18[0xe] = -(*(char *)((long)puVar5 + 0xe) == UNK_00153bce);
              auVar18[0xf] = -(*(char *)((long)puVar5 + 0xf) == UNK_00153bcf);
              auVar63[0] = -((char)puVar5[2] == s_le_001541a0[0]);
              auVar63[1] = -((char)(puVar5[2] >> 8) == s_le_001541a0[1]);
              auVar63[2] = -(s_le_001541a0[2] == '\0');
              auVar63[3] = -(s_le_001541a0[3] == '\0');
              auVar63[4] = -(UNK_001541a4 == '\0');
              auVar63[5] = -(UNK_001541a5 == '\0');
              auVar63[6] = -(UNK_001541a6 == '\0');
              auVar63[7] = -(UNK_001541a7 == '\0');
              auVar63[8] = -(UNK_001541a8 == '\0');
              auVar63[9] = -(UNK_001541a9 == '\0');
              auVar63[10] = -(UNK_001541aa == '\0');
              auVar63[0xb] = -(UNK_001541ab == '\0');
              auVar63[0xc] = -(UNK_001541ac == '\0');
              auVar63[0xd] = -(UNK_001541ad == '\0');
              auVar63[0xe] = -(UNK_001541ae == '\0');
              auVar63[0xf] = -(UNK_001541af == '\0');
              auVar63 = auVar63 & auVar18;
              if (((((ushort)((ushort)(SUB161(auVar63 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar63 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar63 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar63 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar63 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar63 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar63 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar63 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar63 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar63 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar63 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar63 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar63 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar63 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar63 >> 0x77,0) & 1) << 0xe |
                             (ushort)(byte)(auVar63[0xf] >> 7) << 0xf) != 0xffff) &&
                   (auVar19[0] = -((char)*puVar5 == s_no_healthy_accou_00155780[0]),
                   auVar19[1] = -(*(char *)((long)puVar5 + 1) == s_no_healthy_accou_00155780[1]),
                   auVar19[2] = -(*(char *)((long)puVar5 + 2) == s_no_healthy_accou_00155780[2]),
                   auVar19[3] = -(*(char *)((long)puVar5 + 3) == s_no_healthy_accou_00155780[3]),
                   auVar19[4] = -(*(char *)((long)puVar5 + 4) == s_no_healthy_accou_00155780[4]),
                   auVar19[5] = -(*(char *)((long)puVar5 + 5) == s_no_healthy_accou_00155780[5]),
                   auVar19[6] = -(*(char *)((long)puVar5 + 6) == s_no_healthy_accou_00155780[6]),
                   auVar19[7] = -(*(char *)((long)puVar5 + 7) == s_no_healthy_accou_00155780[7]),
                   auVar19[8] = -((char)puVar5[1] == s_no_healthy_accou_00155780[8]),
                   auVar19[9] = -(*(char *)((long)puVar5 + 9) == s_no_healthy_accou_00155780[9]),
                   auVar19[10] = -(*(char *)((long)puVar5 + 10) == s_no_healthy_accou_00155780[10]),
                   auVar19[0xb] = -(*(char *)((long)puVar5 + 0xb) ==
                                   s_no_healthy_accou_00155780[0xb]),
                   auVar19[0xc] = -(*(char *)((long)puVar5 + 0xc) ==
                                   s_no_healthy_accou_00155780[0xc]),
                   auVar19[0xd] = -(*(char *)((long)puVar5 + 0xd) ==
                                   s_no_healthy_accou_00155780[0xd]),
                   auVar19[0xe] = -(*(char *)((long)puVar5 + 0xe) ==
                                   s_no_healthy_accou_00155780[0xe]),
                   auVar19[0xf] = -(*(char *)((long)puVar5 + 0xf) ==
                                   s_no_healthy_accou_00155780[0xf]),
                   auVar64[0] = -((char)puVar5[2] == s_nt_00154bb0[0]),
                   auVar64[1] = -((char)(puVar5[2] >> 8) == s_nt_00154bb0[1]),
                   auVar64[2] = -(s_nt_00154bb0[2] == '\0'),
                   auVar64[3] = -(s_nt_00154bb0[3] == '\0'), auVar64[4] = -(UNK_00154bb4 == '\0'),
                   auVar64[5] = -(UNK_00154bb5 == '\0'), auVar64[6] = -(UNK_00154bb6 == '\0'),
                   auVar64[7] = -(UNK_00154bb7 == '\0'), auVar64[8] = -(UNK_00154bb8 == '\0'),
                   auVar64[9] = -(UNK_00154bb9 == '\0'), auVar64[10] = -(UNK_00154bba == '\0'),
                   auVar64[0xb] = -(UNK_00154bbb == '\0'), auVar64[0xc] = -(UNK_00154bbc == '\0'),
                   auVar64[0xd] = -(UNK_00154bbd == '\0'), auVar64[0xe] = -(UNK_00154bbe == '\0'),
                   auVar64[0xf] = -(UNK_00154bbf == '\0'), auVar64 = auVar64 & auVar19,
                   (ushort)((ushort)(SUB161(auVar64 >> 7,0) & 1) |
                            (ushort)(SUB161(auVar64 >> 0xf,0) & 1) << 1 |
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
                           (ushort)(byte)(auVar64[0xf] >> 7) << 0xf) != 0xffff)) &&
                  ((auVar20[0] = -((char)*puVar5 == s_agy_binary_missi_001552b0[0]),
                   auVar20[1] = -(*(char *)((long)puVar5 + 1) == s_agy_binary_missi_001552b0[1]),
                   auVar20[2] = -(*(char *)((long)puVar5 + 2) == s_agy_binary_missi_001552b0[2]),
                   auVar20[3] = -(*(char *)((long)puVar5 + 3) == s_agy_binary_missi_001552b0[3]),
                   auVar20[4] = -(*(char *)((long)puVar5 + 4) == s_agy_binary_missi_001552b0[4]),
                   auVar20[5] = -(*(char *)((long)puVar5 + 5) == s_agy_binary_missi_001552b0[5]),
                   auVar20[6] = -(*(char *)((long)puVar5 + 6) == s_agy_binary_missi_001552b0[6]),
                   auVar20[7] = -(*(char *)((long)puVar5 + 7) == s_agy_binary_missi_001552b0[7]),
                   auVar20[8] = -((char)puVar5[1] == s_agy_binary_missi_001552b0[8]),
                   auVar20[9] = -(*(char *)((long)puVar5 + 9) == s_agy_binary_missi_001552b0[9]),
                   auVar20[10] = -(*(char *)((long)puVar5 + 10) == s_agy_binary_missi_001552b0[10]),
                   auVar20[0xb] = -(*(char *)((long)puVar5 + 0xb) ==
                                   s_agy_binary_missi_001552b0[0xb]),
                   auVar20[0xc] = -(*(char *)((long)puVar5 + 0xc) ==
                                   s_agy_binary_missi_001552b0[0xc]),
                   auVar20[0xd] = -(*(char *)((long)puVar5 + 0xd) ==
                                   s_agy_binary_missi_001552b0[0xd]),
                   auVar20[0xe] = -(*(char *)((long)puVar5 + 0xe) ==
                                   s_agy_binary_missi_001552b0[0xe]),
                   auVar20[0xf] = -(*(char *)((long)puVar5 + 0xf) ==
                                   s_agy_binary_missi_001552b0[0xf]),
                   auVar65[0] = -((char)puVar5[2] == s_ng_00153ea0[0]),
                   auVar65[1] = -((char)(puVar5[2] >> 8) == s_ng_00153ea0[1]),
                   auVar65[2] = -(s_ng_00153ea0[2] == '\0'),
                   auVar65[3] = -(s_ng_00153ea0[3] == '\0'), auVar65[4] = -(UNK_00153ea4 == '\0'),
                   auVar65[5] = -(UNK_00153ea5 == '\0'), auVar65[6] = -(UNK_00153ea6 == '\0'),
                   auVar65[7] = -(UNK_00153ea7 == '\0'), auVar65[8] = -(UNK_00153ea8 == '\0'),
                   auVar65[9] = -(UNK_00153ea9 == '\0'), auVar65[10] = -(UNK_00153eaa == '\0'),
                   auVar65[0xb] = -(UNK_00153eab == '\0'), auVar65[0xc] = -(UNK_00153eac == '\0'),
                   auVar65[0xd] = -(UNK_00153ead == '\0'), auVar65[0xe] = -(UNK_00153eae == '\0'),
                   auVar65[0xf] = -(UNK_00153eaf == '\0'), auVar65 = auVar65 & auVar20,
                   (ushort)((ushort)(SUB161(auVar65 >> 7,0) & 1) |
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
                           (ushort)(byte)(auVar65[0xf] >> 7) << 0xf) != 0xffff &&
                   ((auVar21[0] = -((char)*puVar5 == s_proxy_uncalibrat_00154cf0[0]),
                    auVar21[1] = -(*(char *)((long)puVar5 + 1) == s_proxy_uncalibrat_00154cf0[1]),
                    auVar21[2] = -(*(char *)((long)puVar5 + 2) == s_proxy_uncalibrat_00154cf0[2]),
                    auVar21[3] = -(*(char *)((long)puVar5 + 3) == s_proxy_uncalibrat_00154cf0[3]),
                    auVar21[4] = -(*(char *)((long)puVar5 + 4) == s_proxy_uncalibrat_00154cf0[4]),
                    auVar21[5] = -(*(char *)((long)puVar5 + 5) == s_proxy_uncalibrat_00154cf0[5]),
                    auVar21[6] = -(*(char *)((long)puVar5 + 6) == s_proxy_uncalibrat_00154cf0[6]),
                    auVar21[7] = -(*(char *)((long)puVar5 + 7) == s_proxy_uncalibrat_00154cf0[7]),
                    auVar21[8] = -((char)puVar5[1] == s_proxy_uncalibrat_00154cf0[8]),
                    auVar21[9] = -(*(char *)((long)puVar5 + 9) == s_proxy_uncalibrat_00154cf0[9]),
                    auVar21[10] = -(*(char *)((long)puVar5 + 10) == s_proxy_uncalibrat_00154cf0[10])
                    , auVar21[0xb] = -(*(char *)((long)puVar5 + 0xb) ==
                                      s_proxy_uncalibrat_00154cf0[0xb]),
                    auVar21[0xc] = -(*(char *)((long)puVar5 + 0xc) ==
                                    s_proxy_uncalibrat_00154cf0[0xc]),
                    auVar21[0xd] = -(*(char *)((long)puVar5 + 0xd) ==
                                    s_proxy_uncalibrat_00154cf0[0xd]),
                    auVar21[0xe] = -(*(char *)((long)puVar5 + 0xe) ==
                                    s_proxy_uncalibrat_00154cf0[0xe]),
                    auVar21[0xf] = -(*(char *)((long)puVar5 + 0xf) ==
                                    s_proxy_uncalibrat_00154cf0[0xf]),
                    auVar66[0] = -((char)puVar5[2] == s_ed_00154f60[0]),
                    auVar66[1] = -((char)(puVar5[2] >> 8) == s_ed_00154f60[1]),
                    auVar66[2] = -(s_ed_00154f60[2] == '\0'),
                    auVar66[3] = -(s_ed_00154f60[3] == '\0'), auVar66[4] = -(UNK_00154f64 == '\0'),
                    auVar66[5] = -(UNK_00154f65 == '\0'), auVar66[6] = -(UNK_00154f66 == '\0'),
                    auVar66[7] = -(UNK_00154f67 == '\0'), auVar66[8] = -(UNK_00154f68 == '\0'),
                    auVar66[9] = -(UNK_00154f69 == '\0'), auVar66[10] = -(UNK_00154f6a == '\0'),
                    auVar66[0xb] = -(UNK_00154f6b == '\0'), auVar66[0xc] = -(UNK_00154f6c == '\0'),
                    auVar66[0xd] = -(UNK_00154f6d == '\0'), auVar66[0xe] = -(UNK_00154f6e == '\0'),
                    auVar66[0xf] = -(UNK_00154f6f == '\0'), auVar66 = auVar66 & auVar21,
                    (ushort)((ushort)(SUB161(auVar66 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar66 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar66 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar66 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar66 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar66 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar66 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar66 >> 0x3f,0) & 1) << 7 |
                             (ushort)(SUB161(auVar66 >> 0x47,0) & 1) << 8 |
                             (ushort)(SUB161(auVar66 >> 0x4f,0) & 1) << 9 |
                             (ushort)(SUB161(auVar66 >> 0x57,0) & 1) << 10 |
                             (ushort)(SUB161(auVar66 >> 0x5f,0) & 1) << 0xb |
                             (ushort)(SUB161(auVar66 >> 0x67,0) & 1) << 0xc |
                             (ushort)(SUB161(auVar66 >> 0x6f,0) & 1) << 0xd |
                             (ushort)(SUB161(auVar66 >> 0x77,0) & 1) << 0xe |
                            (ushort)(byte)(auVar66[0xf] >> 7) << 0xf) != 0xffff &&
                    (auVar22[0] = -((char)*puVar5 == DAT_001555b0),
                    auVar22[1] = -(*(char *)((long)puVar5 + 1) == UNK_001555b1),
                    auVar22[2] = -(*(char *)((long)puVar5 + 2) == UNK_001555b2),
                    auVar22[3] = -(*(char *)((long)puVar5 + 3) == UNK_001555b3),
                    auVar22[4] = -(*(char *)((long)puVar5 + 4) == UNK_001555b4),
                    auVar22[5] = -(*(char *)((long)puVar5 + 5) == UNK_001555b5),
                    auVar22[6] = -(*(char *)((long)puVar5 + 6) == UNK_001555b6),
                    auVar22[7] = -(*(char *)((long)puVar5 + 7) == UNK_001555b7),
                    auVar22[8] = -((char)puVar5[1] == UNK_001555b8),
                    auVar22[9] = -(*(char *)((long)puVar5 + 9) == UNK_001555b9),
                    auVar22[10] = -(*(char *)((long)puVar5 + 10) == UNK_001555ba),
                    auVar22[0xb] = -(*(char *)((long)puVar5 + 0xb) == UNK_001555bb),
                    auVar22[0xc] = -(*(char *)((long)puVar5 + 0xc) == UNK_001555bc),
                    auVar22[0xd] = -(*(char *)((long)puVar5 + 0xd) == UNK_001555bd),
                    auVar22[0xe] = -(*(char *)((long)puVar5 + 0xe) == UNK_001555be),
                    auVar22[0xf] = -(*(char *)((long)puVar5 + 0xf) == UNK_001555bf),
                    auVar67[0] = -((char)puVar5[2] == s_ed_00154f60[0]),
                    auVar67[1] = -((char)(puVar5[2] >> 8) == s_ed_00154f60[1]),
                    auVar67[2] = -(s_ed_00154f60[2] == '\0'),
                    auVar67[3] = -(s_ed_00154f60[3] == '\0'), auVar67[4] = -(UNK_00154f64 == '\0'),
                    auVar67[5] = -(UNK_00154f65 == '\0'), auVar67[6] = -(UNK_00154f66 == '\0'),
                    auVar67[7] = -(UNK_00154f67 == '\0'), auVar67[8] = -(UNK_00154f68 == '\0'),
                    auVar67[9] = -(UNK_00154f69 == '\0'), auVar67[10] = -(UNK_00154f6a == '\0'),
                    auVar67[0xb] = -(UNK_00154f6b == '\0'), auVar67[0xc] = -(UNK_00154f6c == '\0'),
                    auVar67[0xd] = -(UNK_00154f6d == '\0'), auVar67[0xe] = -(UNK_00154f6e == '\0'),
                    auVar67[0xf] = -(UNK_00154f6f == '\0'), auVar67 = auVar67 & auVar22,
                    (ushort)((ushort)(SUB161(auVar67 >> 7,0) & 1) |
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
                            (ushort)(byte)(auVar67[0xf] >> 7) << 0xf) != 0xffff)))))) &&
                 (auVar23[0] = -((char)*puVar5 == DAT_001542c0),
                 auVar23[1] = -(*(char *)((long)puVar5 + 1) == UNK_001542c1),
                 auVar23[2] = -(*(char *)((long)puVar5 + 2) == UNK_001542c2),
                 auVar23[3] = -(*(char *)((long)puVar5 + 3) == UNK_001542c3),
                 auVar23[4] = -(*(char *)((long)puVar5 + 4) == UNK_001542c4),
                 auVar23[5] = -(*(char *)((long)puVar5 + 5) == UNK_001542c5),
                 auVar23[6] = -(*(char *)((long)puVar5 + 6) == UNK_001542c6),
                 auVar23[7] = -(*(char *)((long)puVar5 + 7) == UNK_001542c7),
                 auVar23[8] = -((char)puVar5[1] == UNK_001542c8),
                 auVar23[9] = -(*(char *)((long)puVar5 + 9) == UNK_001542c9),
                 auVar23[10] = -(*(char *)((long)puVar5 + 10) == UNK_001542ca),
                 auVar23[0xb] = -(*(char *)((long)puVar5 + 0xb) == UNK_001542cb),
                 auVar23[0xc] = -(*(char *)((long)puVar5 + 0xc) == UNK_001542cc),
                 auVar23[0xd] = -(*(char *)((long)puVar5 + 0xd) == UNK_001542cd),
                 auVar23[0xe] = -(*(char *)((long)puVar5 + 0xe) == UNK_001542ce),
                 auVar23[0xf] = -(*(char *)((long)puVar5 + 0xf) == UNK_001542cf),
                 auVar68[0] = -((char)puVar5[2] == s_ut_00153130[0]),
                 auVar68[1] = -((char)(puVar5[2] >> 8) == s_ut_00153130[1]),
                 auVar68[2] = -(s_ut_00153130[2] == '\0'), auVar68[3] = -(s_ut_00153130[3] == '\0'),
                 auVar68[4] = -(UNK_00153134 == '\0'), auVar68[5] = -(UNK_00153135 == '\0'),
                 auVar68[6] = -(UNK_00153136 == '\0'), auVar68[7] = -(UNK_00153137 == '\0'),
                 auVar68[8] = -(UNK_00153138 == '\0'), auVar68[9] = -(UNK_00153139 == '\0'),
                 auVar68[10] = -(UNK_0015313a == '\0'), auVar68[0xb] = -(UNK_0015313b == '\0'),
                 auVar68[0xc] = -(UNK_0015313c == '\0'), auVar68[0xd] = -(UNK_0015313d == '\0'),
                 auVar68[0xe] = -(UNK_0015313e == '\0'), auVar68[0xf] = -(UNK_0015313f == '\0'),
                 auVar68 = auVar68 & auVar23,
                 (ushort)((ushort)(SUB161(auVar68 >> 7,0) & 1) |
                          (ushort)(SUB161(auVar68 >> 0xf,0) & 1) << 1 |
                          (ushort)(SUB161(auVar68 >> 0x17,0) & 1) << 2 |
                          (ushort)(SUB161(auVar68 >> 0x1f,0) & 1) << 3 |
                          (ushort)(SUB161(auVar68 >> 0x27,0) & 1) << 4 |
                          (ushort)(SUB161(auVar68 >> 0x2f,0) & 1) << 5 |
                          (ushort)(SUB161(auVar68 >> 0x37,0) & 1) << 6 |
                          (ushort)(SUB161(auVar68 >> 0x3f,0) & 1) << 7 |
                          (ushort)(SUB161(auVar68 >> 0x47,0) & 1) << 8 |
                          (ushort)(SUB161(auVar68 >> 0x4f,0) & 1) << 9 |
                          (ushort)(SUB161(auVar68 >> 0x57,0) & 1) << 10 |
                          (ushort)(SUB161(auVar68 >> 0x5f,0) & 1) << 0xb |
                          (ushort)(SUB161(auVar68 >> 0x67,0) & 1) << 0xc |
                          (ushort)(SUB161(auVar68 >> 0x6f,0) & 1) << 0xd |
                          (ushort)(SUB161(auVar68 >> 0x77,0) & 1) << 0xe |
                         (ushort)(byte)(auVar68[0xf] >> 7) << 0xf) != 0xffff)) {
                auVar24[0] = -((char)*puVar5 == s_acp_executor_err_00154ba0[0]);
                auVar24[1] = -(*(char *)((long)puVar5 + 1) == s_acp_executor_err_00154ba0[1]);
                auVar24[2] = -(*(char *)((long)puVar5 + 2) == s_acp_executor_err_00154ba0[2]);
                auVar24[3] = -(*(char *)((long)puVar5 + 3) == s_acp_executor_err_00154ba0[3]);
                auVar24[4] = -(*(char *)((long)puVar5 + 4) == s_acp_executor_err_00154ba0[4]);
                auVar24[5] = -(*(char *)((long)puVar5 + 5) == s_acp_executor_err_00154ba0[5]);
                auVar24[6] = -(*(char *)((long)puVar5 + 6) == s_acp_executor_err_00154ba0[6]);
                auVar24[7] = -(*(char *)((long)puVar5 + 7) == s_acp_executor_err_00154ba0[7]);
                auVar24[8] = -((char)puVar5[1] == s_acp_executor_err_00154ba0[8]);
                auVar24[9] = -(*(char *)((long)puVar5 + 9) == s_acp_executor_err_00154ba0[9]);
                auVar24[10] = -(*(char *)((long)puVar5 + 10) == s_acp_executor_err_00154ba0[10]);
                auVar24[0xb] = -(*(char *)((long)puVar5 + 0xb) == s_acp_executor_err_00154ba0[0xb]);
                auVar24[0xc] = -(*(char *)((long)puVar5 + 0xc) == s_acp_executor_err_00154ba0[0xc]);
                auVar24[0xd] = -(*(char *)((long)puVar5 + 0xd) == s_acp_executor_err_00154ba0[0xd]);
                auVar24[0xe] = -(*(char *)((long)puVar5 + 0xe) == s_acp_executor_err_00154ba0[0xe]);
                auVar24[0xf] = -(*(char *)((long)puVar5 + 0xf) == s_acp_executor_err_00154ba0[0xf]);
                bVar8 = (byte)(puVar5[2] >> 8);
                auVar69[0] = -((char)puVar5[2] == s_or_00155110[0]);
                auVar69[1] = -(bVar8 == s_or_00155110[1]);
                auVar69[2] = -(s_or_00155110[2] == '\0');
                auVar69[3] = -(s_or_00155110[3] == '\0');
                auVar69[4] = -(UNK_00155114 == '\0');
                auVar69[5] = -(UNK_00155115 == '\0');
                auVar69[6] = -(UNK_00155116 == '\0');
                auVar69[7] = -(UNK_00155117 == '\0');
                auVar69[8] = -(UNK_00155118 == '\0');
                auVar69[9] = -(UNK_00155119 == '\0');
                auVar69[10] = -(UNK_0015511a == '\0');
                auVar69[0xb] = -(UNK_0015511b == '\0');
                auVar69[0xc] = -(UNK_0015511c == '\0');
                auVar69[0xd] = -(UNK_0015511d == '\0');
                auVar69[0xe] = -(UNK_0015511e == '\0');
                auVar69[0xf] = -(UNK_0015511f == '\0');
                auVar69 = auVar69 & auVar24;
                puVar11 = (uint *)CONCAT71((uint7)bVar8,1);
                if ((((ushort)((ushort)(SUB161(auVar69 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar69 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar69 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar69 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar69 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar69 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar69 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar69 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar69 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar69 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar69 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar69 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar69 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar69 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar69 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar69[0xf] >> 7) << 0xf) == 0xffff) ||
                    (auVar25[0] = -((char)*puVar5 == DAT_00155a30),
                    auVar25[1] = -(*(char *)((long)puVar5 + 1) == UNK_00155a31),
                    auVar25[2] = -(*(char *)((long)puVar5 + 2) == UNK_00155a32),
                    auVar25[3] = -(*(char *)((long)puVar5 + 3) == UNK_00155a33),
                    auVar25[4] = -(*(char *)((long)puVar5 + 4) == UNK_00155a34),
                    auVar25[5] = -(*(char *)((long)puVar5 + 5) == UNK_00155a35),
                    auVar25[6] = -(*(char *)((long)puVar5 + 6) == UNK_00155a36),
                    auVar25[7] = -(*(char *)((long)puVar5 + 7) == UNK_00155a37),
                    auVar25[8] = -((char)puVar5[1] == UNK_00155a38),
                    auVar25[9] = -(*(char *)((long)puVar5 + 9) == UNK_00155a39),
                    auVar25[10] = -(*(char *)((long)puVar5 + 10) == UNK_00155a3a),
                    auVar25[0xb] = -(*(char *)((long)puVar5 + 0xb) == UNK_00155a3b),
                    auVar25[0xc] = -(*(char *)((long)puVar5 + 0xc) == UNK_00155a3c),
                    auVar25[0xd] = -(*(char *)((long)puVar5 + 0xd) == UNK_00155a3d),
                    auVar25[0xe] = -(*(char *)((long)puVar5 + 0xe) == UNK_00155a3e),
                    auVar25[0xf] = -(*(char *)((long)puVar5 + 0xf) == UNK_00155a3f),
                    auVar70[0] = -((char)puVar5[2] == s_ed_00154f60[0]),
                    auVar70[1] = -((char)(puVar5[2] >> 8) == s_ed_00154f60[1]),
                    auVar70[2] = -(s_ed_00154f60[2] == '\0'),
                    auVar70[3] = -(s_ed_00154f60[3] == '\0'), auVar70[4] = -(UNK_00154f64 == '\0'),
                    auVar70[5] = -(UNK_00154f65 == '\0'), auVar70[6] = -(UNK_00154f66 == '\0'),
                    auVar70[7] = -(UNK_00154f67 == '\0'), auVar70[8] = -(UNK_00154f68 == '\0'),
                    auVar70[9] = -(UNK_00154f69 == '\0'), auVar70[10] = -(UNK_00154f6a == '\0'),
                    auVar70[0xb] = -(UNK_00154f6b == '\0'), auVar70[0xc] = -(UNK_00154f6c == '\0'),
                    auVar70[0xd] = -(UNK_00154f6d == '\0'), auVar70[0xe] = -(UNK_00154f6e == '\0'),
                    auVar70[0xf] = -(UNK_00154f6f == '\0'), auVar70 = auVar70 & auVar25,
                    (ushort)((ushort)(SUB161(auVar70 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar70 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar70 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar70 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar70 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar70 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar70 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar70 >> 0x3f,0) & 1) << 7 |
                             (ushort)(SUB161(auVar70 >> 0x47,0) & 1) << 8 |
                             (ushort)(SUB161(auVar70 >> 0x4f,0) & 1) << 9 |
                             (ushort)(SUB161(auVar70 >> 0x57,0) & 1) << 10 |
                             (ushort)(SUB161(auVar70 >> 0x5f,0) & 1) << 0xb |
                             (ushort)(SUB161(auVar70 >> 0x67,0) & 1) << 0xc |
                             (ushort)(SUB161(auVar70 >> 0x6f,0) & 1) << 0xd |
                             (ushort)(SUB161(auVar70 >> 0x77,0) & 1) << 0xe |
                            (ushort)(byte)(auVar70[0xf] >> 7) << 0xf) == 0xffff)) ||
                   (auVar26[0] = -((char)*puVar5 == s_acp_startup_fail_001541e0[0]),
                   auVar26[1] = -(*(char *)((long)puVar5 + 1) == s_acp_startup_fail_001541e0[1]),
                   auVar26[2] = -(*(char *)((long)puVar5 + 2) == s_acp_startup_fail_001541e0[2]),
                   auVar26[3] = -(*(char *)((long)puVar5 + 3) == s_acp_startup_fail_001541e0[3]),
                   auVar26[4] = -(*(char *)((long)puVar5 + 4) == s_acp_startup_fail_001541e0[4]),
                   auVar26[5] = -(*(char *)((long)puVar5 + 5) == s_acp_startup_fail_001541e0[5]),
                   auVar26[6] = -(*(char *)((long)puVar5 + 6) == s_acp_startup_fail_001541e0[6]),
                   auVar26[7] = -(*(char *)((long)puVar5 + 7) == s_acp_startup_fail_001541e0[7]),
                   auVar26[8] = -((char)puVar5[1] == s_acp_startup_fail_001541e0[8]),
                   auVar26[9] = -(*(char *)((long)puVar5 + 9) == s_acp_startup_fail_001541e0[9]),
                   auVar26[10] = -(*(char *)((long)puVar5 + 10) == s_acp_startup_fail_001541e0[10]),
                   auVar26[0xb] = -(*(char *)((long)puVar5 + 0xb) ==
                                   s_acp_startup_fail_001541e0[0xb]),
                   auVar26[0xc] = -(*(char *)((long)puVar5 + 0xc) ==
                                   s_acp_startup_fail_001541e0[0xc]),
                   auVar26[0xd] = -(*(char *)((long)puVar5 + 0xd) ==
                                   s_acp_startup_fail_001541e0[0xd]),
                   auVar26[0xe] = -(*(char *)((long)puVar5 + 0xe) ==
                                   s_acp_startup_fail_001541e0[0xe]),
                   auVar26[0xf] = -(*(char *)((long)puVar5 + 0xf) ==
                                   s_acp_startup_fail_001541e0[0xf]),
                   auVar71[0] = -((char)puVar5[2] == s_ed_00154f60[0]),
                   auVar71[1] = -((char)(puVar5[2] >> 8) == s_ed_00154f60[1]),
                   auVar71[2] = -(s_ed_00154f60[2] == '\0'),
                   auVar71[3] = -(s_ed_00154f60[3] == '\0'), auVar71[4] = -(UNK_00154f64 == '\0'),
                   auVar71[5] = -(UNK_00154f65 == '\0'), auVar71[6] = -(UNK_00154f66 == '\0'),
                   auVar71[7] = -(UNK_00154f67 == '\0'), auVar71[8] = -(UNK_00154f68 == '\0'),
                   auVar71[9] = -(UNK_00154f69 == '\0'), auVar71[10] = -(UNK_00154f6a == '\0'),
                   auVar71[0xb] = -(UNK_00154f6b == '\0'), auVar71[0xc] = -(UNK_00154f6c == '\0'),
                   auVar71[0xd] = -(UNK_00154f6d == '\0'), auVar71[0xe] = -(UNK_00154f6e == '\0'),
                   auVar71[0xf] = -(UNK_00154f6f == '\0'), auVar71 = auVar71 & auVar26,
                   (ushort)((ushort)(SUB161(auVar71 >> 7,0) & 1) |
                            (ushort)(SUB161(auVar71 >> 0xf,0) & 1) << 1 |
                            (ushort)(SUB161(auVar71 >> 0x17,0) & 1) << 2 |
                            (ushort)(SUB161(auVar71 >> 0x1f,0) & 1) << 3 |
                            (ushort)(SUB161(auVar71 >> 0x27,0) & 1) << 4 |
                            (ushort)(SUB161(auVar71 >> 0x2f,0) & 1) << 5 |
                            (ushort)(SUB161(auVar71 >> 0x37,0) & 1) << 6 |
                            (ushort)(SUB161(auVar71 >> 0x3f,0) & 1) << 7 |
                            (ushort)(SUB161(auVar71 >> 0x47,0) & 1) << 8 |
                            (ushort)(SUB161(auVar71 >> 0x4f,0) & 1) << 9 |
                            (ushort)(SUB161(auVar71 >> 0x57,0) & 1) << 10 |
                            (ushort)(SUB161(auVar71 >> 0x5f,0) & 1) << 0xb |
                            (ushort)(SUB161(auVar71 >> 0x67,0) & 1) << 0xc |
                            (ushort)(SUB161(auVar71 >> 0x6f,0) & 1) << 0xd |
                            (ushort)(SUB161(auVar71 >> 0x77,0) & 1) << 0xe |
                           (ushort)(byte)(auVar71[0xf] >> 7) << 0xf) == 0xffff)) goto LAB_004ae35a;
                auVar27[0] = -((char)*puVar5 == s_acp_protocol_err_00153320[0]);
                auVar27[1] = -(*(char *)((long)puVar5 + 1) == s_acp_protocol_err_00153320[1]);
                auVar27[2] = -(*(char *)((long)puVar5 + 2) == s_acp_protocol_err_00153320[2]);
                auVar27[3] = -(*(char *)((long)puVar5 + 3) == s_acp_protocol_err_00153320[3]);
                auVar27[4] = -(*(char *)((long)puVar5 + 4) == s_acp_protocol_err_00153320[4]);
                auVar27[5] = -(*(char *)((long)puVar5 + 5) == s_acp_protocol_err_00153320[5]);
                auVar27[6] = -(*(char *)((long)puVar5 + 6) == s_acp_protocol_err_00153320[6]);
                auVar27[7] = -(*(char *)((long)puVar5 + 7) == s_acp_protocol_err_00153320[7]);
                auVar27[8] = -((char)puVar5[1] == s_acp_protocol_err_00153320[8]);
                auVar27[9] = -(*(char *)((long)puVar5 + 9) == s_acp_protocol_err_00153320[9]);
                auVar27[10] = -(*(char *)((long)puVar5 + 10) == s_acp_protocol_err_00153320[10]);
                auVar27[0xb] = -(*(char *)((long)puVar5 + 0xb) == s_acp_protocol_err_00153320[0xb]);
                auVar27[0xc] = -(*(char *)((long)puVar5 + 0xc) == s_acp_protocol_err_00153320[0xc]);
                auVar27[0xd] = -(*(char *)((long)puVar5 + 0xd) == s_acp_protocol_err_00153320[0xd]);
                auVar27[0xe] = -(*(char *)((long)puVar5 + 0xe) == s_acp_protocol_err_00153320[0xe]);
                auVar27[0xf] = -(*(char *)((long)puVar5 + 0xf) == s_acp_protocol_err_00153320[0xf]);
                auVar72[0] = -((char)puVar5[2] == s_or_00155110[0]);
                auVar72[1] = -((char)(puVar5[2] >> 8) == s_or_00155110[1]);
                auVar72[2] = -(s_or_00155110[2] == '\0');
                auVar72[3] = -(s_or_00155110[3] == '\0');
                auVar72[4] = -(UNK_00155114 == '\0');
                auVar72[5] = -(UNK_00155115 == '\0');
                auVar72[6] = -(UNK_00155116 == '\0');
                auVar72[7] = -(UNK_00155117 == '\0');
                auVar72[8] = -(UNK_00155118 == '\0');
                auVar72[9] = -(UNK_00155119 == '\0');
                auVar72[10] = -(UNK_0015511a == '\0');
                auVar72[0xb] = -(UNK_0015511b == '\0');
                auVar72[0xc] = -(UNK_0015511c == '\0');
                auVar72[0xd] = -(UNK_0015511d == '\0');
                auVar72[0xe] = -(UNK_0015511e == '\0');
                auVar72[0xf] = -(UNK_0015511f == '\0');
                auVar72 = auVar72 & auVar27;
                uVar7 = (ushort)(SUB161(auVar72 >> 7,0) & 1) |
                        (ushort)(SUB161(auVar72 >> 0xf,0) & 1) << 1 |
                        (ushort)(SUB161(auVar72 >> 0x17,0) & 1) << 2 |
                        (ushort)(SUB161(auVar72 >> 0x1f,0) & 1) << 3 |
                        (ushort)(SUB161(auVar72 >> 0x27,0) & 1) << 4 |
                        (ushort)(SUB161(auVar72 >> 0x2f,0) & 1) << 5 |
                        (ushort)(SUB161(auVar72 >> 0x37,0) & 1) << 6 |
                        (ushort)(SUB161(auVar72 >> 0x3f,0) & 1) << 7 |
                        (ushort)(SUB161(auVar72 >> 0x47,0) & 1) << 8 |
                        (ushort)(SUB161(auVar72 >> 0x4f,0) & 1) << 9 |
                        (ushort)(SUB161(auVar72 >> 0x57,0) & 1) << 10 |
                        (ushort)(SUB161(auVar72 >> 0x5f,0) & 1) << 0xb |
                        (ushort)(SUB161(auVar72 >> 0x67,0) & 1) << 0xc |
                        (ushort)(SUB161(auVar72 >> 0x6f,0) & 1) << 0xd |
                        (ushort)(SUB161(auVar72 >> 0x77,0) & 1) << 0xe |
                        (ushort)(byte)(auVar72[0xf] >> 7) << 0xf;
LAB_004ae300:
                if (uVar7 == 0xffff) goto LAB_004ae35a;
                goto switchD_004ae4fb_caseD_9;
              }
              break;
            case 10:
              auVar73[0] = -(*(char *)((long)puVar5 + 3) == DAT_00153410);
              auVar73[1] = -(*(char *)((long)puVar5 + 4) == UNK_00153411);
              auVar73[2] = -(*(char *)((long)puVar5 + 5) == UNK_00153412);
              auVar73[3] = -(*(char *)((long)puVar5 + 6) == UNK_00153413);
              auVar73[4] = -(*(char *)((long)puVar5 + 7) == UNK_00153414);
              auVar73[5] = -((char)puVar5[1] == UNK_00153415);
              auVar73[6] = -(*(char *)((long)puVar5 + 9) == UNK_00153416);
              auVar73[7] = -(*(char *)((long)puVar5 + 10) == UNK_00153417);
              auVar73[8] = -(*(char *)((long)puVar5 + 0xb) == UNK_00153418);
              auVar73[9] = -(*(char *)((long)puVar5 + 0xc) == UNK_00153419);
              auVar73[10] = -(*(char *)((long)puVar5 + 0xd) == UNK_0015341a);
              auVar73[0xb] = -(*(char *)((long)puVar5 + 0xe) == UNK_0015341b);
              auVar73[0xc] = -(*(char *)((long)puVar5 + 0xf) == UNK_0015341c);
              auVar73[0xd] = -((char)puVar5[2] == UNK_0015341d);
              auVar73[0xe] = -(*(char *)((long)puVar5 + 0x11) == UNK_0015341e);
              auVar73[0xf] = -(*(char *)((long)puVar5 + 0x12) == UNK_0015341f);
              auVar28[0] = -((char)*puVar5 == s_acp_worker_drainmulti_attempt_v1_00153e10[0]);
              auVar28[1] = -(*(char *)((long)puVar5 + 1) ==
                            s_acp_worker_drainmulti_attempt_v1_00153e10[1]);
              auVar28[2] = -(*(char *)((long)puVar5 + 2) ==
                            s_acp_worker_drainmulti_attempt_v1_00153e10[2]);
              auVar28[3] = -(*(char *)((long)puVar5 + 3) ==
                            s_acp_worker_drainmulti_attempt_v1_00153e10[3]);
              auVar28[4] = -(*(char *)((long)puVar5 + 4) ==
                            s_acp_worker_drainmulti_attempt_v1_00153e10[4]);
              auVar28[5] = -(*(char *)((long)puVar5 + 5) ==
                            s_acp_worker_drainmulti_attempt_v1_00153e10[5]);
              auVar28[6] = -(*(char *)((long)puVar5 + 6) ==
                            s_acp_worker_drainmulti_attempt_v1_00153e10[6]);
              auVar28[7] = -(*(char *)((long)puVar5 + 7) ==
                            s_acp_worker_drainmulti_attempt_v1_00153e10[7]);
              auVar28[8] = -((char)puVar5[1] == s_acp_worker_drainmulti_attempt_v1_00153e10[8]);
              auVar28[9] = -(*(char *)((long)puVar5 + 9) ==
                            s_acp_worker_drainmulti_attempt_v1_00153e10[9]);
              auVar28[10] = -(*(char *)((long)puVar5 + 10) ==
                             s_acp_worker_drainmulti_attempt_v1_00153e10[10]);
              auVar28[0xb] = -(*(char *)((long)puVar5 + 0xb) ==
                              s_acp_worker_drainmulti_attempt_v1_00153e10[0xb]);
              auVar28[0xc] = -(*(char *)((long)puVar5 + 0xc) ==
                              s_acp_worker_drainmulti_attempt_v1_00153e10[0xc]);
              auVar28[0xd] = -(*(char *)((long)puVar5 + 0xd) ==
                              s_acp_worker_drainmulti_attempt_v1_00153e10[0xd]);
              auVar28[0xe] = -(*(char *)((long)puVar5 + 0xe) ==
                              s_acp_worker_drainmulti_attempt_v1_00153e10[0xe]);
              auVar28[0xf] = -(*(char *)((long)puVar5 + 0xf) ==
                              s_acp_worker_drainmulti_attempt_v1_00153e10[0xf]);
              auVar28 = auVar28 & auVar73;
              if ((ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) |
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
                          (ushort)(byte)(auVar28[0xf] >> 7) << 0xf) != 0xffff) {
                auVar74[0] = -(*(char *)((long)puVar5 + 3) == DAT_001542f0);
                auVar74[1] = -(*(char *)((long)puVar5 + 4) == UNK_001542f1);
                auVar74[2] = -(*(char *)((long)puVar5 + 5) == UNK_001542f2);
                auVar74[3] = -(*(char *)((long)puVar5 + 6) == UNK_001542f3);
                auVar74[4] = -(*(char *)((long)puVar5 + 7) == UNK_001542f4);
                auVar74[5] = -((char)puVar5[1] == UNK_001542f5);
                auVar74[6] = -(*(char *)((long)puVar5 + 9) == UNK_001542f6);
                auVar74[7] = -(*(char *)((long)puVar5 + 10) == UNK_001542f7);
                auVar74[8] = -(*(char *)((long)puVar5 + 0xb) == UNK_001542f8);
                auVar74[9] = -(*(char *)((long)puVar5 + 0xc) == UNK_001542f9);
                auVar74[10] = -(*(char *)((long)puVar5 + 0xd) == UNK_001542fa);
                auVar74[0xb] = -(*(char *)((long)puVar5 + 0xe) == UNK_001542fb);
                auVar74[0xc] = -(*(char *)((long)puVar5 + 0xf) == UNK_001542fc);
                auVar74[0xd] = -((char)puVar5[2] == UNK_001542fd);
                auVar74[0xe] = -(*(char *)((long)puVar5 + 0x11) == UNK_001542fe);
                auVar74[0xf] = -(*(char *)((long)puVar5 + 0x12) == UNK_001542ff);
                auVar29[0] = -((char)*puVar5 == s_caller_disconnec_00154800[0]);
                auVar29[1] = -(*(char *)((long)puVar5 + 1) == s_caller_disconnec_00154800[1]);
                auVar29[2] = -(*(char *)((long)puVar5 + 2) == s_caller_disconnec_00154800[2]);
                auVar29[3] = -(*(char *)((long)puVar5 + 3) == s_caller_disconnec_00154800[3]);
                auVar29[4] = -(*(char *)((long)puVar5 + 4) == s_caller_disconnec_00154800[4]);
                auVar29[5] = -(*(char *)((long)puVar5 + 5) == s_caller_disconnec_00154800[5]);
                auVar29[6] = -(*(char *)((long)puVar5 + 6) == s_caller_disconnec_00154800[6]);
                auVar29[7] = -(*(char *)((long)puVar5 + 7) == s_caller_disconnec_00154800[7]);
                auVar29[8] = -((char)puVar5[1] == s_caller_disconnec_00154800[8]);
                auVar29[9] = -(*(char *)((long)puVar5 + 9) == s_caller_disconnec_00154800[9]);
                auVar29[10] = -(*(char *)((long)puVar5 + 10) == s_caller_disconnec_00154800[10]);
                auVar29[0xb] = -(*(char *)((long)puVar5 + 0xb) == s_caller_disconnec_00154800[0xb]);
                auVar29[0xc] = -(*(char *)((long)puVar5 + 0xc) == s_caller_disconnec_00154800[0xc]);
                auVar29[0xd] = -(*(char *)((long)puVar5 + 0xd) == s_caller_disconnec_00154800[0xd]);
                auVar29[0xe] = -(*(char *)((long)puVar5 + 0xe) == s_caller_disconnec_00154800[0xe]);
                auVar29[0xf] = -(*(char *)((long)puVar5 + 0xf) == s_caller_disconnec_00154800[0xf]);
                auVar29 = auVar29 & auVar74;
                uVar7 = (ushort)(SUB161(auVar29 >> 7,0) & 1) |
                        (ushort)(SUB161(auVar29 >> 0xf,0) & 1) << 1 |
                        (ushort)(SUB161(auVar29 >> 0x17,0) & 1) << 2 |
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
                        (ushort)(byte)(auVar29[0xf] >> 7) << 0xf;
                if (uVar7 != 0xffff) {
                  auVar75[0] = -(*(char *)((long)puVar5 + 3) == s__many_tool_calls_00155120[0]);
                  auVar75[1] = -(*(char *)((long)puVar5 + 4) == s__many_tool_calls_00155120[1]);
                  auVar75[2] = -(*(char *)((long)puVar5 + 5) == s__many_tool_calls_00155120[2]);
                  auVar75[3] = -(*(char *)((long)puVar5 + 6) == s__many_tool_calls_00155120[3]);
                  auVar75[4] = -(*(char *)((long)puVar5 + 7) == s__many_tool_calls_00155120[4]);
                  auVar75[5] = -((char)puVar5[1] == s__many_tool_calls_00155120[5]);
                  auVar75[6] = -(*(char *)((long)puVar5 + 9) == s__many_tool_calls_00155120[6]);
                  auVar75[7] = -(*(char *)((long)puVar5 + 10) == s__many_tool_calls_00155120[7]);
                  auVar75[8] = -(*(char *)((long)puVar5 + 0xb) == s__many_tool_calls_00155120[8]);
                  auVar75[9] = -(*(char *)((long)puVar5 + 0xc) == s__many_tool_calls_00155120[9]);
                  auVar75[10] = -(*(char *)((long)puVar5 + 0xd) == s__many_tool_calls_00155120[10]);
                  auVar75[0xb] = -(*(char *)((long)puVar5 + 0xe) == s__many_tool_calls_00155120[0xb]
                                  );
                  auVar75[0xc] = -(*(char *)((long)puVar5 + 0xf) == s__many_tool_calls_00155120[0xc]
                                  );
                  auVar75[0xd] = -((char)puVar5[2] == s__many_tool_calls_00155120[0xd]);
                  auVar75[0xe] = -(*(char *)((long)puVar5 + 0x11) ==
                                  s__many_tool_calls_00155120[0xe]);
                  auVar75[0xf] = -(*(char *)((long)puVar5 + 0x12) ==
                                  s__many_tool_calls_00155120[0xf]);
                  auVar30[0] = -((char)*puVar5 == s_too_many_tool_ca_00155920[0]);
                  auVar30[1] = -(*(char *)((long)puVar5 + 1) == s_too_many_tool_ca_00155920[1]);
                  auVar30[2] = -(*(char *)((long)puVar5 + 2) == s_too_many_tool_ca_00155920[2]);
                  auVar30[3] = -(*(char *)((long)puVar5 + 3) == s_too_many_tool_ca_00155920[3]);
                  auVar30[4] = -(*(char *)((long)puVar5 + 4) == s_too_many_tool_ca_00155920[4]);
                  auVar30[5] = -(*(char *)((long)puVar5 + 5) == s_too_many_tool_ca_00155920[5]);
                  auVar30[6] = -(*(char *)((long)puVar5 + 6) == s_too_many_tool_ca_00155920[6]);
                  auVar30[7] = -(*(char *)((long)puVar5 + 7) == s_too_many_tool_ca_00155920[7]);
                  auVar30[8] = -((char)puVar5[1] == s_too_many_tool_ca_00155920[8]);
                  auVar30[9] = -(*(char *)((long)puVar5 + 9) == s_too_many_tool_ca_00155920[9]);
                  auVar30[10] = -(*(char *)((long)puVar5 + 10) == s_too_many_tool_ca_00155920[10]);
                  auVar30[0xb] = -(*(char *)((long)puVar5 + 0xb) == s_too_many_tool_ca_00155920[0xb]
                                  );
                  auVar30[0xc] = -(*(char *)((long)puVar5 + 0xc) == s_too_many_tool_ca_00155920[0xc]
                                  );
                  auVar30[0xd] = -(*(char *)((long)puVar5 + 0xd) == s_too_many_tool_ca_00155920[0xd]
                                  );
                  auVar30[0xe] = -(*(char *)((long)puVar5 + 0xe) == s_too_many_tool_ca_00155920[0xe]
                                  );
                  auVar30[0xf] = -(*(char *)((long)puVar5 + 0xf) == s_too_many_tool_ca_00155920[0xf]
                                  );
                  auVar30 = auVar30 & auVar75;
                  puVar11 = (uint *)CONCAT71((uint7)(byte)(uVar7 >> 8),1);
                  if ((((ushort)((ushort)(SUB161(auVar30 >> 7,0) & 1) |
                                 (ushort)(SUB161(auVar30 >> 0xf,0) & 1) << 1 |
                                 (ushort)(SUB161(auVar30 >> 0x17,0) & 1) << 2 |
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
                                (ushort)(byte)(auVar30[0xf] >> 7) << 0xf) == 0xffff) ||
                      (auVar76[0] = -(*(char *)((long)puVar5 + 3) ==
                                     s_dge_disconnectedrewind_conversat_00154820[0]),
                      auVar76[1] = -(*(char *)((long)puVar5 + 4) ==
                                    s_dge_disconnectedrewind_conversat_00154820[1]),
                      auVar76[2] = -(*(char *)((long)puVar5 + 5) ==
                                    s_dge_disconnectedrewind_conversat_00154820[2]),
                      auVar76[3] = -(*(char *)((long)puVar5 + 6) ==
                                    s_dge_disconnectedrewind_conversat_00154820[3]),
                      auVar76[4] = -(*(char *)((long)puVar5 + 7) ==
                                    s_dge_disconnectedrewind_conversat_00154820[4]),
                      auVar76[5] = -((char)puVar5[1] ==
                                    s_dge_disconnectedrewind_conversat_00154820[5]),
                      auVar76[6] = -(*(char *)((long)puVar5 + 9) ==
                                    s_dge_disconnectedrewind_conversat_00154820[6]),
                      auVar76[7] = -(*(char *)((long)puVar5 + 10) ==
                                    s_dge_disconnectedrewind_conversat_00154820[7]),
                      auVar76[8] = -(*(char *)((long)puVar5 + 0xb) ==
                                    s_dge_disconnectedrewind_conversat_00154820[8]),
                      auVar76[9] = -(*(char *)((long)puVar5 + 0xc) ==
                                    s_dge_disconnectedrewind_conversat_00154820[9]),
                      auVar76[10] = -(*(char *)((long)puVar5 + 0xd) ==
                                     s_dge_disconnectedrewind_conversat_00154820[10]),
                      auVar76[0xb] = -(*(char *)((long)puVar5 + 0xe) ==
                                      s_dge_disconnectedrewind_conversat_00154820[0xb]),
                      auVar76[0xc] = -(*(char *)((long)puVar5 + 0xf) ==
                                      s_dge_disconnectedrewind_conversat_00154820[0xc]),
                      auVar76[0xd] = -((char)puVar5[2] ==
                                      s_dge_disconnectedrewind_conversat_00154820[0xd]),
                      auVar76[0xe] = -(*(char *)((long)puVar5 + 0x11) ==
                                      s_dge_disconnectedrewind_conversat_00154820[0xe]),
                      auVar76[0xf] = -(*(char *)((long)puVar5 + 0x12) ==
                                      s_dge_disconnectedrewind_conversat_00154820[0xf]),
                      auVar31[0] = -((char)*puVar5 == DAT_00153b40),
                      auVar31[1] = -(*(char *)((long)puVar5 + 1) == UNK_00153b41),
                      auVar31[2] = -(*(char *)((long)puVar5 + 2) == UNK_00153b42),
                      auVar31[3] = -(*(char *)((long)puVar5 + 3) == UNK_00153b43),
                      auVar31[4] = -(*(char *)((long)puVar5 + 4) == UNK_00153b44),
                      auVar31[5] = -(*(char *)((long)puVar5 + 5) == UNK_00153b45),
                      auVar31[6] = -(*(char *)((long)puVar5 + 6) == UNK_00153b46),
                      auVar31[7] = -(*(char *)((long)puVar5 + 7) == UNK_00153b47),
                      auVar31[8] = -((char)puVar5[1] == UNK_00153b48),
                      auVar31[9] = -(*(char *)((long)puVar5 + 9) == UNK_00153b49),
                      auVar31[10] = -(*(char *)((long)puVar5 + 10) == UNK_00153b4a),
                      auVar31[0xb] = -(*(char *)((long)puVar5 + 0xb) == UNK_00153b4b),
                      auVar31[0xc] = -(*(char *)((long)puVar5 + 0xc) == UNK_00153b4c),
                      auVar31[0xd] = -(*(char *)((long)puVar5 + 0xd) == UNK_00153b4d),
                      auVar31[0xe] = -(*(char *)((long)puVar5 + 0xe) == UNK_00153b4e),
                      auVar31[0xf] = -(*(char *)((long)puVar5 + 0xf) == UNK_00153b4f),
                      auVar31 = auVar31 & auVar76,
                      (ushort)((ushort)(SUB161(auVar31 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar31 >> 0xf,0) & 1) << 1 |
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
                              (ushort)(byte)(auVar31[0xf] >> 7) << 0xf) == 0xffff)) ||
                     (auVar77[0] = -(*(char *)((long)puVar5 + 3) == DAT_00153890),
                     auVar77[1] = -(*(char *)((long)puVar5 + 4) == UNK_00153891),
                     auVar77[2] = -(*(char *)((long)puVar5 + 5) == UNK_00153892),
                     auVar77[3] = -(*(char *)((long)puVar5 + 6) == UNK_00153893),
                     auVar77[4] = -(*(char *)((long)puVar5 + 7) == UNK_00153894),
                     auVar77[5] = -((char)puVar5[1] == UNK_00153895),
                     auVar77[6] = -(*(char *)((long)puVar5 + 9) == UNK_00153896),
                     auVar77[7] = -(*(char *)((long)puVar5 + 10) == UNK_00153897),
                     auVar77[8] = -(*(char *)((long)puVar5 + 0xb) == UNK_00153898),
                     auVar77[9] = -(*(char *)((long)puVar5 + 0xc) == UNK_00153899),
                     auVar77[10] = -(*(char *)((long)puVar5 + 0xd) == UNK_0015389a),
                     auVar77[0xb] = -(*(char *)((long)puVar5 + 0xe) == UNK_0015389b),
                     auVar77[0xc] = -(*(char *)((long)puVar5 + 0xf) == UNK_0015389c),
                     auVar77[0xd] = -((char)puVar5[2] == UNK_0015389d),
                     auVar77[0xe] = -(*(char *)((long)puVar5 + 0x11) == UNK_0015389e),
                     auVar77[0xf] = -(*(char *)((long)puVar5 + 0x12) == UNK_0015389f),
                     auVar32[0] = -((char)*puVar5 == DAT_001555c0),
                     auVar32[1] = -(*(char *)((long)puVar5 + 1) == UNK_001555c1),
                     auVar32[2] = -(*(char *)((long)puVar5 + 2) == UNK_001555c2),
                     auVar32[3] = -(*(char *)((long)puVar5 + 3) == UNK_001555c3),
                     auVar32[4] = -(*(char *)((long)puVar5 + 4) == UNK_001555c4),
                     auVar32[5] = -(*(char *)((long)puVar5 + 5) == UNK_001555c5),
                     auVar32[6] = -(*(char *)((long)puVar5 + 6) == UNK_001555c6),
                     auVar32[7] = -(*(char *)((long)puVar5 + 7) == UNK_001555c7),
                     auVar32[8] = -((char)puVar5[1] == UNK_001555c8),
                     auVar32[9] = -(*(char *)((long)puVar5 + 9) == UNK_001555c9),
                     auVar32[10] = -(*(char *)((long)puVar5 + 10) == UNK_001555ca),
                     auVar32[0xb] = -(*(char *)((long)puVar5 + 0xb) == UNK_001555cb),
                     auVar32[0xc] = -(*(char *)((long)puVar5 + 0xc) == UNK_001555cc),
                     auVar32[0xd] = -(*(char *)((long)puVar5 + 0xd) == UNK_001555cd),
                     auVar32[0xe] = -(*(char *)((long)puVar5 + 0xe) == UNK_001555ce),
                     auVar32[0xf] = -(*(char *)((long)puVar5 + 0xf) == UNK_001555cf),
                     auVar32 = auVar32 & auVar77,
                     (ushort)((ushort)(SUB161(auVar32 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar32 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar32 >> 0x17,0) & 1) << 2 |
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
                              (ushort)(SUB161(auVar32 >> 0x77,0) & 1) << 0xe |
                             (ushort)(byte)(auVar32[0xf] >> 7) << 0xf) == 0xffff))
                  goto LAB_004ae35a;
                  bVar9 = false;
                  goto LAB_004ae159;
                }
              }
              break;
            case 0xb:
              uVar3 = puVar5[2];
              auVar78[0] = -((char)uVar3 == DAT_001541b0);
              auVar78[1] = -((char)(uVar3 >> 8) == UNK_001541b1);
              auVar78[2] = -((char)(uVar3 >> 0x10) == UNK_001541b2);
              auVar78[3] = -((char)(uVar3 >> 0x18) == UNK_001541b3);
              auVar78[4] = -(UNK_001541b4 == '\0');
              auVar78[5] = -(UNK_001541b5 == '\0');
              auVar78[6] = -(UNK_001541b6 == '\0');
              auVar78[7] = -(UNK_001541b7 == '\0');
              auVar78[8] = -(UNK_001541b8 == '\0');
              auVar78[9] = -(UNK_001541b9 == '\0');
              auVar78[10] = -(UNK_001541ba == '\0');
              auVar78[0xb] = -(UNK_001541bb == '\0');
              auVar78[0xc] = -(UNK_001541bc == '\0');
              auVar78[0xd] = -(UNK_001541bd == '\0');
              auVar78[0xe] = -(UNK_001541be == '\0');
              auVar78[0xf] = -(UNK_001541bf == '\0');
              auVar37[0] = -((char)*puVar5 == DAT_00153d10);
              auVar37[1] = -(*(char *)((long)puVar5 + 1) == UNK_00153d11);
              auVar37[2] = -(*(char *)((long)puVar5 + 2) == UNK_00153d12);
              auVar37[3] = -(*(char *)((long)puVar5 + 3) == UNK_00153d13);
              auVar37[4] = -(*(char *)((long)puVar5 + 4) == UNK_00153d14);
              auVar37[5] = -(*(char *)((long)puVar5 + 5) == UNK_00153d15);
              auVar37[6] = -(*(char *)((long)puVar5 + 6) == UNK_00153d16);
              auVar37[7] = -(*(char *)((long)puVar5 + 7) == UNK_00153d17);
              auVar37[8] = -((char)puVar5[1] == UNK_00153d18);
              auVar37[9] = -(*(char *)((long)puVar5 + 9) == UNK_00153d19);
              auVar37[10] = -(*(char *)((long)puVar5 + 10) == UNK_00153d1a);
              auVar37[0xb] = -(*(char *)((long)puVar5 + 0xb) == UNK_00153d1b);
              auVar37[0xc] = -(*(char *)((long)puVar5 + 0xc) == UNK_00153d1c);
              auVar37[0xd] = -(*(char *)((long)puVar5 + 0xd) == UNK_00153d1d);
              auVar37[0xe] = -(*(char *)((long)puVar5 + 0xe) == UNK_00153d1e);
              auVar37[0xf] = -(*(char *)((long)puVar5 + 0xf) == UNK_00153d1f);
              auVar37 = auVar37 & auVar78;
              uVar7 = (ushort)(SUB161(auVar37 >> 7,0) & 1) |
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
                      (ushort)(byte)(auVar37[0xf] >> 7) << 0xf;
              if (uVar7 != 0xffff) {
                uVar3 = puVar5[2];
                auVar79[0] = -((char)uVar3 == DAT_00154040);
                auVar79[1] = -((char)(uVar3 >> 8) == UNK_00154041);
                auVar79[2] = -((char)(uVar3 >> 0x10) == UNK_00154042);
                auVar79[3] = -((char)(uVar3 >> 0x18) == UNK_00154043);
                auVar79[4] = -(UNK_00154044 == '\0');
                auVar79[5] = -(UNK_00154045 == '\0');
                auVar79[6] = -(UNK_00154046 == '\0');
                auVar79[7] = -(UNK_00154047 == '\0');
                auVar79[8] = -(UNK_00154048 == '\0');
                auVar79[9] = -(UNK_00154049 == '\0');
                auVar79[10] = -(UNK_0015404a == '\0');
                auVar79[0xb] = -(UNK_0015404b == '\0');
                auVar79[0xc] = -(UNK_0015404c == '\0');
                auVar79[0xd] = -(UNK_0015404d == '\0');
                auVar79[0xe] = -(UNK_0015404e == '\0');
                auVar79[0xf] = -(UNK_0015404f == '\0');
                auVar38[0] = -((char)*puVar5 == s_unexpected_tool__00154fd0[0]);
                auVar38[1] = -(*(char *)((long)puVar5 + 1) == s_unexpected_tool__00154fd0[1]);
                auVar38[2] = -(*(char *)((long)puVar5 + 2) == s_unexpected_tool__00154fd0[2]);
                auVar38[3] = -(*(char *)((long)puVar5 + 3) == s_unexpected_tool__00154fd0[3]);
                auVar38[4] = -(*(char *)((long)puVar5 + 4) == s_unexpected_tool__00154fd0[4]);
                auVar38[5] = -(*(char *)((long)puVar5 + 5) == s_unexpected_tool__00154fd0[5]);
                auVar38[6] = -(*(char *)((long)puVar5 + 6) == s_unexpected_tool__00154fd0[6]);
                auVar38[7] = -(*(char *)((long)puVar5 + 7) == s_unexpected_tool__00154fd0[7]);
                auVar38[8] = -((char)puVar5[1] == s_unexpected_tool__00154fd0[8]);
                auVar38[9] = -(*(char *)((long)puVar5 + 9) == s_unexpected_tool__00154fd0[9]);
                auVar38[10] = -(*(char *)((long)puVar5 + 10) == s_unexpected_tool__00154fd0[10]);
                auVar38[0xb] = -(*(char *)((long)puVar5 + 0xb) == s_unexpected_tool__00154fd0[0xb]);
                auVar38[0xc] = -(*(char *)((long)puVar5 + 0xc) == s_unexpected_tool__00154fd0[0xc]);
                auVar38[0xd] = -(*(char *)((long)puVar5 + 0xd) == s_unexpected_tool__00154fd0[0xd]);
                auVar38[0xe] = -(*(char *)((long)puVar5 + 0xe) == s_unexpected_tool__00154fd0[0xe]);
                auVar38[0xf] = -(*(char *)((long)puVar5 + 0xf) == s_unexpected_tool__00154fd0[0xf]);
                auVar38 = auVar38 & auVar79;
                puVar11 = (uint *)CONCAT71((uint7)(byte)(uVar7 >> 8),1);
                if ((ushort)((ushort)(SUB161(auVar38 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar38 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar38 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar38 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar38 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar38 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar38 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar38 >> 0x3f,0) & 1) << 7 |
                             (ushort)(SUB161(auVar38 >> 0x47,0) & 1) << 8 |
                             (ushort)(SUB161(auVar38 >> 0x4f,0) & 1) << 9 |
                             (ushort)(SUB161(auVar38 >> 0x57,0) & 1) << 10 |
                             (ushort)(SUB161(auVar38 >> 0x5f,0) & 1) << 0xb |
                             (ushort)(SUB161(auVar38 >> 0x67,0) & 1) << 0xc |
                             (ushort)(SUB161(auVar38 >> 0x6f,0) & 1) << 0xd |
                             (ushort)(SUB161(auVar38 >> 0x77,0) & 1) << 0xe |
                            (ushort)(byte)(auVar38[0xf] >> 7) << 0xf) == 0xffff) goto LAB_004ae35a;
                uVar3 = puVar5[2];
                auVar80[0] = -((char)uVar3 == s_able_00154560[0]);
                auVar80[1] = -((char)(uVar3 >> 8) == s_able_00154560[1]);
                auVar80[2] = -((char)(uVar3 >> 0x10) == s_able_00154560[2]);
                auVar80[3] = -((char)(uVar3 >> 0x18) == s_able_00154560[3]);
                auVar80[4] = -(s_able_00154560[4] == '\0');
                auVar80[5] = -(s_able_00154560[5] == '\0');
                auVar80[6] = -(s_able_00154560[6] == '\0');
                auVar80[7] = -(s_able_00154560[7] == '\0');
                auVar80[8] = -(UNK_00154568 == '\0');
                auVar80[9] = -(UNK_00154569 == '\0');
                auVar80[10] = -(UNK_0015456a == '\0');
                auVar80[0xb] = -(UNK_0015456b == '\0');
                auVar80[0xc] = -(UNK_0015456c == '\0');
                auVar80[0xd] = -(UNK_0015456d == '\0');
                auVar80[0xe] = -(UNK_0015456e == '\0');
                auVar80[0xf] = -(UNK_0015456f == '\0');
                auVar53[0] = -((char)*puVar5 == DAT_001549a0);
                auVar53[1] = -(*(char *)((long)puVar5 + 1) == UNK_001549a1);
                auVar53[2] = -(*(char *)((long)puVar5 + 2) == UNK_001549a2);
                auVar53[3] = -(*(char *)((long)puVar5 + 3) == UNK_001549a3);
                auVar53[4] = -(*(char *)((long)puVar5 + 4) == UNK_001549a4);
                auVar53[5] = -(*(char *)((long)puVar5 + 5) == UNK_001549a5);
                auVar53[6] = -(*(char *)((long)puVar5 + 6) == UNK_001549a6);
                auVar53[7] = -(*(char *)((long)puVar5 + 7) == UNK_001549a7);
                auVar53[8] = -((char)puVar5[1] == UNK_001549a8);
                auVar53[9] = -(*(char *)((long)puVar5 + 9) == UNK_001549a9);
                auVar53[10] = -(*(char *)((long)puVar5 + 10) == UNK_001549aa);
                auVar53[0xb] = -(*(char *)((long)puVar5 + 0xb) == UNK_001549ab);
                auVar53[0xc] = -(*(char *)((long)puVar5 + 0xc) == UNK_001549ac);
                auVar53[0xd] = -(*(char *)((long)puVar5 + 0xd) == UNK_001549ad);
                auVar53[0xe] = -(*(char *)((long)puVar5 + 0xe) == UNK_001549ae);
                auVar53[0xf] = -(*(char *)((long)puVar5 + 0xf) == UNK_001549af);
LAB_004ae2f8:
                auVar53 = auVar53 & auVar80;
                uVar7 = (ushort)(SUB161(auVar53 >> 7,0) & 1) |
                        (ushort)(SUB161(auVar53 >> 0xf,0) & 1) << 1 |
                        (ushort)(SUB161(auVar53 >> 0x17,0) & 1) << 2 |
                        (ushort)(SUB161(auVar53 >> 0x1f,0) & 1) << 3 |
                        (ushort)(SUB161(auVar53 >> 0x27,0) & 1) << 4 |
                        (ushort)(SUB161(auVar53 >> 0x2f,0) & 1) << 5 |
                        (ushort)(SUB161(auVar53 >> 0x37,0) & 1) << 6 |
                        (ushort)(SUB161(auVar53 >> 0x3f,0) & 1) << 7 |
                        (ushort)(SUB161(auVar53 >> 0x47,0) & 1) << 8 |
                        (ushort)(SUB161(auVar53 >> 0x4f,0) & 1) << 9 |
                        (ushort)(SUB161(auVar53 >> 0x57,0) & 1) << 10 |
                        (ushort)(SUB161(auVar53 >> 0x5f,0) & 1) << 0xb |
                        (ushort)(SUB161(auVar53 >> 0x67,0) & 1) << 0xc |
                        (ushort)(SUB161(auVar53 >> 0x6f,0) & 1) << 0xd |
                        (ushort)(SUB161(auVar53 >> 0x77,0) & 1) << 0xe |
                        (ushort)(byte)(auVar53[0xf] >> 7) << 0xf;
                goto LAB_004ae300;
              }
              break;
            case 0xc:
              auVar81[0] = -(*(char *)((long)puVar5 + 5) == DAT_00154bd0);
              auVar81[1] = -(*(char *)((long)puVar5 + 6) == UNK_00154bd1);
              auVar81[2] = -(*(char *)((long)puVar5 + 7) == UNK_00154bd2);
              auVar81[3] = -((char)puVar5[1] == UNK_00154bd3);
              auVar81[4] = -(*(char *)((long)puVar5 + 9) == UNK_00154bd4);
              auVar81[5] = -(*(char *)((long)puVar5 + 10) == UNK_00154bd5);
              auVar81[6] = -(*(char *)((long)puVar5 + 0xb) == UNK_00154bd6);
              auVar81[7] = -(*(char *)((long)puVar5 + 0xc) == UNK_00154bd7);
              auVar81[8] = -(*(char *)((long)puVar5 + 0xd) == UNK_00154bd8);
              auVar81[9] = -(*(char *)((long)puVar5 + 0xe) == UNK_00154bd9);
              auVar81[10] = -(*(char *)((long)puVar5 + 0xf) == UNK_00154bda);
              auVar81[0xb] = -((char)puVar5[2] == UNK_00154bdb);
              auVar81[0xc] = -(*(char *)((long)puVar5 + 0x11) == UNK_00154bdc);
              auVar81[0xd] = -(*(char *)((long)puVar5 + 0x12) == UNK_00154bdd);
              auVar81[0xe] = -(*(char *)((long)puVar5 + 0x13) == UNK_00154bde);
              auVar81[0xf] = -(*(char *)((long)puVar5 + 0x14) == UNK_00154bdf);
              auVar39[0] = -((char)*puVar5 == s_worker_channel_c_001546f0[0]);
              auVar39[1] = -(*(char *)((long)puVar5 + 1) == s_worker_channel_c_001546f0[1]);
              auVar39[2] = -(*(char *)((long)puVar5 + 2) == s_worker_channel_c_001546f0[2]);
              auVar39[3] = -(*(char *)((long)puVar5 + 3) == s_worker_channel_c_001546f0[3]);
              auVar39[4] = -(*(char *)((long)puVar5 + 4) == s_worker_channel_c_001546f0[4]);
              auVar39[5] = -(*(char *)((long)puVar5 + 5) == s_worker_channel_c_001546f0[5]);
              auVar39[6] = -(*(char *)((long)puVar5 + 6) == s_worker_channel_c_001546f0[6]);
              auVar39[7] = -(*(char *)((long)puVar5 + 7) == s_worker_channel_c_001546f0[7]);
              auVar39[8] = -((char)puVar5[1] == s_worker_channel_c_001546f0[8]);
              auVar39[9] = -(*(char *)((long)puVar5 + 9) == s_worker_channel_c_001546f0[9]);
              auVar39[10] = -(*(char *)((long)puVar5 + 10) == s_worker_channel_c_001546f0[10]);
              auVar39[0xb] = -(*(char *)((long)puVar5 + 0xb) == s_worker_channel_c_001546f0[0xb]);
              auVar39[0xc] = -(*(char *)((long)puVar5 + 0xc) == s_worker_channel_c_001546f0[0xc]);
              auVar39[0xd] = -(*(char *)((long)puVar5 + 0xd) == s_worker_channel_c_001546f0[0xd]);
              auVar39[0xe] = -(*(char *)((long)puVar5 + 0xe) == s_worker_channel_c_001546f0[0xe]);
              auVar39[0xf] = -(*(char *)((long)puVar5 + 0xf) == s_worker_channel_c_001546f0[0xf]);
              auVar39 = auVar39 & auVar81;
              if ((ushort)((ushort)(SUB161(auVar39 >> 7,0) & 1) |
                           (ushort)(SUB161(auVar39 >> 0xf,0) & 1) << 1 |
                           (ushort)(SUB161(auVar39 >> 0x17,0) & 1) << 2 |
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
                          (ushort)(byte)(auVar39[0xf] >> 7) << 0xf) != 0xffff) {
                auVar82[0] = -(*(char *)((long)puVar5 + 5) == DAT_00153150);
                auVar82[1] = -(*(char *)((long)puVar5 + 6) == UNK_00153151);
                auVar82[2] = -(*(char *)((long)puVar5 + 7) == UNK_00153152);
                auVar82[3] = -((char)puVar5[1] == UNK_00153153);
                auVar82[4] = -(*(char *)((long)puVar5 + 9) == UNK_00153154);
                auVar82[5] = -(*(char *)((long)puVar5 + 10) == UNK_00153155);
                auVar82[6] = -(*(char *)((long)puVar5 + 0xb) == UNK_00153156);
                auVar82[7] = -(*(char *)((long)puVar5 + 0xc) == UNK_00153157);
                auVar82[8] = -(*(char *)((long)puVar5 + 0xd) == UNK_00153158);
                auVar82[9] = -(*(char *)((long)puVar5 + 0xe) == UNK_00153159);
                auVar82[10] = -(*(char *)((long)puVar5 + 0xf) == UNK_0015315a);
                auVar82[0xb] = -((char)puVar5[2] == UNK_0015315b);
                auVar82[0xc] = -(*(char *)((long)puVar5 + 0x11) == UNK_0015315c);
                auVar82[0xd] = -(*(char *)((long)puVar5 + 0x12) == UNK_0015315d);
                auVar82[0xe] = -(*(char *)((long)puVar5 + 0x13) == UNK_0015315e);
                auVar82[0xf] = -(*(char *)((long)puVar5 + 0x14) == UNK_0015315f);
                auVar40[0] = -((char)*puVar5 == s_slot_handshake_f_00155900[0]);
                auVar40[1] = -(*(char *)((long)puVar5 + 1) == s_slot_handshake_f_00155900[1]);
                auVar40[2] = -(*(char *)((long)puVar5 + 2) == s_slot_handshake_f_00155900[2]);
                auVar40[3] = -(*(char *)((long)puVar5 + 3) == s_slot_handshake_f_00155900[3]);
                auVar40[4] = -(*(char *)((long)puVar5 + 4) == s_slot_handshake_f_00155900[4]);
                auVar40[5] = -(*(char *)((long)puVar5 + 5) == s_slot_handshake_f_00155900[5]);
                auVar40[6] = -(*(char *)((long)puVar5 + 6) == s_slot_handshake_f_00155900[6]);
                auVar40[7] = -(*(char *)((long)puVar5 + 7) == s_slot_handshake_f_00155900[7]);
                auVar40[8] = -((char)puVar5[1] == s_slot_handshake_f_00155900[8]);
                auVar40[9] = -(*(char *)((long)puVar5 + 9) == s_slot_handshake_f_00155900[9]);
                auVar40[10] = -(*(char *)((long)puVar5 + 10) == s_slot_handshake_f_00155900[10]);
                auVar40[0xb] = -(*(char *)((long)puVar5 + 0xb) == s_slot_handshake_f_00155900[0xb]);
                auVar40[0xc] = -(*(char *)((long)puVar5 + 0xc) == s_slot_handshake_f_00155900[0xc]);
                auVar40[0xd] = -(*(char *)((long)puVar5 + 0xd) == s_slot_handshake_f_00155900[0xd]);
                auVar40[0xe] = -(*(char *)((long)puVar5 + 0xe) == s_slot_handshake_f_00155900[0xe]);
                auVar40[0xf] = -(*(char *)((long)puVar5 + 0xf) == s_slot_handshake_f_00155900[0xf]);
                auVar40 = auVar40 & auVar82;
                uVar7 = (ushort)(SUB161(auVar40 >> 7,0) & 1) |
                        (ushort)(SUB161(auVar40 >> 0xf,0) & 1) << 1 |
                        (ushort)(SUB161(auVar40 >> 0x17,0) & 1) << 2 |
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
                        (ushort)(byte)(auVar40[0xf] >> 7) << 0xf;
                if (uVar7 != 0xffff) {
                  auVar83[0] = -(*(char *)((long)puVar5 + 5) == s_odel_unspecified_00154020[0]);
                  auVar83[1] = -(*(char *)((long)puVar5 + 6) == s_odel_unspecified_00154020[1]);
                  auVar83[2] = -(*(char *)((long)puVar5 + 7) == s_odel_unspecified_00154020[2]);
                  auVar83[3] = -((char)puVar5[1] == s_odel_unspecified_00154020[3]);
                  auVar83[4] = -(*(char *)((long)puVar5 + 9) == s_odel_unspecified_00154020[4]);
                  auVar83[5] = -(*(char *)((long)puVar5 + 10) == s_odel_unspecified_00154020[5]);
                  auVar83[6] = -(*(char *)((long)puVar5 + 0xb) == s_odel_unspecified_00154020[6]);
                  auVar83[7] = -(*(char *)((long)puVar5 + 0xc) == s_odel_unspecified_00154020[7]);
                  auVar83[8] = -(*(char *)((long)puVar5 + 0xd) == s_odel_unspecified_00154020[8]);
                  auVar83[9] = -(*(char *)((long)puVar5 + 0xe) == s_odel_unspecified_00154020[9]);
                  auVar83[10] = -(*(char *)((long)puVar5 + 0xf) == s_odel_unspecified_00154020[10]);
                  auVar83[0xb] = -((char)puVar5[2] == s_odel_unspecified_00154020[0xb]);
                  auVar83[0xc] = -(*(char *)((long)puVar5 + 0x11) ==
                                  s_odel_unspecified_00154020[0xc]);
                  auVar83[0xd] = -(*(char *)((long)puVar5 + 0x12) ==
                                  s_odel_unspecified_00154020[0xd]);
                  auVar83[0xe] = -(*(char *)((long)puVar5 + 0x13) ==
                                  s_odel_unspecified_00154020[0xe]);
                  auVar83[0xf] = -(*(char *)((long)puVar5 + 0x14) ==
                                  s_odel_unspecified_00154020[0xf]);
                  auVar41[0] = -((char)*puVar5 == DAT_00153bb0);
                  auVar41[1] = -(*(char *)((long)puVar5 + 1) == UNK_00153bb1);
                  auVar41[2] = -(*(char *)((long)puVar5 + 2) == UNK_00153bb2);
                  auVar41[3] = -(*(char *)((long)puVar5 + 3) == UNK_00153bb3);
                  auVar41[4] = -(*(char *)((long)puVar5 + 4) == UNK_00153bb4);
                  auVar41[5] = -(*(char *)((long)puVar5 + 5) == UNK_00153bb5);
                  auVar41[6] = -(*(char *)((long)puVar5 + 6) == UNK_00153bb6);
                  auVar41[7] = -(*(char *)((long)puVar5 + 7) == UNK_00153bb7);
                  auVar41[8] = -((char)puVar5[1] == UNK_00153bb8);
                  auVar41[9] = -(*(char *)((long)puVar5 + 9) == UNK_00153bb9);
                  auVar41[10] = -(*(char *)((long)puVar5 + 10) == UNK_00153bba);
                  auVar41[0xb] = -(*(char *)((long)puVar5 + 0xb) == UNK_00153bbb);
                  auVar41[0xc] = -(*(char *)((long)puVar5 + 0xc) == UNK_00153bbc);
                  auVar41[0xd] = -(*(char *)((long)puVar5 + 0xd) == UNK_00153bbd);
                  auVar41[0xe] = -(*(char *)((long)puVar5 + 0xe) == UNK_00153bbe);
                  auVar41[0xf] = -(*(char *)((long)puVar5 + 0xf) == UNK_00153bbf);
                  auVar41 = auVar41 & auVar83;
                  puVar11 = (uint *)CONCAT71((uint7)(byte)(uVar7 >> 8),1);
                  if (((ushort)((ushort)(SUB161(auVar41 >> 7,0) & 1) |
                                (ushort)(SUB161(auVar41 >> 0xf,0) & 1) << 1 |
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
                               (ushort)(byte)(auVar41[0xf] >> 7) << 0xf) == 0xffff) ||
                     (auVar84[0] = -(*(char *)((long)puVar5 + 5) == s__upstream_stream_00153480[0]),
                     auVar84[1] = -(*(char *)((long)puVar5 + 6) == s__upstream_stream_00153480[1]),
                     auVar84[2] = -(*(char *)((long)puVar5 + 7) == s__upstream_stream_00153480[2]),
                     auVar84[3] = -((char)puVar5[1] == s__upstream_stream_00153480[3]),
                     auVar84[4] = -(*(char *)((long)puVar5 + 9) == s__upstream_stream_00153480[4]),
                     auVar84[5] = -(*(char *)((long)puVar5 + 10) == s__upstream_stream_00153480[5]),
                     auVar84[6] = -(*(char *)((long)puVar5 + 0xb) == s__upstream_stream_00153480[6])
                     , auVar84[7] = -(*(char *)((long)puVar5 + 0xc) ==
                                     s__upstream_stream_00153480[7]),
                     auVar84[8] = -(*(char *)((long)puVar5 + 0xd) == s__upstream_stream_00153480[8])
                     , auVar84[9] = -(*(char *)((long)puVar5 + 0xe) ==
                                     s__upstream_stream_00153480[9]),
                     auVar84[10] = -(*(char *)((long)puVar5 + 0xf) ==
                                    s__upstream_stream_00153480[10]),
                     auVar84[0xb] = -((char)puVar5[2] == s__upstream_stream_00153480[0xb]),
                     auVar84[0xc] = -(*(char *)((long)puVar5 + 0x11) ==
                                     s__upstream_stream_00153480[0xc]),
                     auVar84[0xd] = -(*(char *)((long)puVar5 + 0x12) ==
                                     s__upstream_stream_00153480[0xd]),
                     auVar84[0xe] = -(*(char *)((long)puVar5 + 0x13) ==
                                     s__upstream_stream_00153480[0xe]),
                     auVar84[0xf] = -(*(char *)((long)puVar5 + 0x14) ==
                                     s__upstream_stream_00153480[0xf]),
                     auVar42[0] = -((char)*puVar5 == s_empty_upstream_s_00154fb0[0]),
                     auVar42[1] = -(*(char *)((long)puVar5 + 1) == s_empty_upstream_s_00154fb0[1]),
                     auVar42[2] = -(*(char *)((long)puVar5 + 2) == s_empty_upstream_s_00154fb0[2]),
                     auVar42[3] = -(*(char *)((long)puVar5 + 3) == s_empty_upstream_s_00154fb0[3]),
                     auVar42[4] = -(*(char *)((long)puVar5 + 4) == s_empty_upstream_s_00154fb0[4]),
                     auVar42[5] = -(*(char *)((long)puVar5 + 5) == s_empty_upstream_s_00154fb0[5]),
                     auVar42[6] = -(*(char *)((long)puVar5 + 6) == s_empty_upstream_s_00154fb0[6]),
                     auVar42[7] = -(*(char *)((long)puVar5 + 7) == s_empty_upstream_s_00154fb0[7]),
                     auVar42[8] = -((char)puVar5[1] == s_empty_upstream_s_00154fb0[8]),
                     auVar42[9] = -(*(char *)((long)puVar5 + 9) == s_empty_upstream_s_00154fb0[9]),
                     auVar42[10] = -(*(char *)((long)puVar5 + 10) == s_empty_upstream_s_00154fb0[10]
                                    ),
                     auVar42[0xb] = -(*(char *)((long)puVar5 + 0xb) ==
                                     s_empty_upstream_s_00154fb0[0xb]),
                     auVar42[0xc] = -(*(char *)((long)puVar5 + 0xc) ==
                                     s_empty_upstream_s_00154fb0[0xc]),
                     auVar42[0xd] = -(*(char *)((long)puVar5 + 0xd) ==
                                     s_empty_upstream_s_00154fb0[0xd]),
                     auVar42[0xe] = -(*(char *)((long)puVar5 + 0xe) ==
                                     s_empty_upstream_s_00154fb0[0xe]),
                     auVar42[0xf] = -(*(char *)((long)puVar5 + 0xf) ==
                                     s_empty_upstream_s_00154fb0[0xf]), auVar42 = auVar42 & auVar84,
                     (ushort)((ushort)(SUB161(auVar42 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar42 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar42 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar42 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar42 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar42 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar42 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar42 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar42 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar42 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar42 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar42 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar42 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar42 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar42 >> 0x77,0) & 1) << 0xe |
                             (ushort)(byte)(auVar42[0xf] >> 7) << 0xf) == 0xffff))
                  goto LAB_004ae35a;
                  auVar80[0] = -(*(char *)((long)puVar5 + 5) == s_mal_finish_other_00153e90[0]);
                  auVar80[1] = -(*(char *)((long)puVar5 + 6) == s_mal_finish_other_00153e90[1]);
                  auVar80[2] = -(*(char *)((long)puVar5 + 7) == s_mal_finish_other_00153e90[2]);
                  auVar80[3] = -((char)puVar5[1] == s_mal_finish_other_00153e90[3]);
                  auVar80[4] = -(*(char *)((long)puVar5 + 9) == s_mal_finish_other_00153e90[4]);
                  auVar80[5] = -(*(char *)((long)puVar5 + 10) == s_mal_finish_other_00153e90[5]);
                  auVar80[6] = -(*(char *)((long)puVar5 + 0xb) == s_mal_finish_other_00153e90[6]);
                  auVar80[7] = -(*(char *)((long)puVar5 + 0xc) == s_mal_finish_other_00153e90[7]);
                  auVar80[8] = -(*(char *)((long)puVar5 + 0xd) == s_mal_finish_other_00153e90[8]);
                  auVar80[9] = -(*(char *)((long)puVar5 + 0xe) == s_mal_finish_other_00153e90[9]);
                  auVar80[10] = -(*(char *)((long)puVar5 + 0xf) == s_mal_finish_other_00153e90[10]);
                  auVar80[0xb] = -((char)puVar5[2] == s_mal_finish_other_00153e90[0xb]);
                  auVar80[0xc] = -(*(char *)((long)puVar5 + 0x11) ==
                                  s_mal_finish_other_00153e90[0xc]);
                  auVar80[0xd] = -(*(char *)((long)puVar5 + 0x12) ==
                                  s_mal_finish_other_00153e90[0xd]);
                  auVar80[0xe] = -(*(char *)((long)puVar5 + 0x13) ==
                                  s_mal_finish_other_00153e90[0xe]);
                  auVar80[0xf] = -(*(char *)((long)puVar5 + 0x14) ==
                                  s_mal_finish_other_00153e90[0xf]);
                  auVar53[0] = -((char)*puVar5 == s_abnormal_finish__00155930[0]);
                  auVar53[1] = -(*(char *)((long)puVar5 + 1) == s_abnormal_finish__00155930[1]);
                  auVar53[2] = -(*(char *)((long)puVar5 + 2) == s_abnormal_finish__00155930[2]);
                  auVar53[3] = -(*(char *)((long)puVar5 + 3) == s_abnormal_finish__00155930[3]);
                  auVar53[4] = -(*(char *)((long)puVar5 + 4) == s_abnormal_finish__00155930[4]);
                  auVar53[5] = -(*(char *)((long)puVar5 + 5) == s_abnormal_finish__00155930[5]);
                  auVar53[6] = -(*(char *)((long)puVar5 + 6) == s_abnormal_finish__00155930[6]);
                  auVar53[7] = -(*(char *)((long)puVar5 + 7) == s_abnormal_finish__00155930[7]);
                  auVar53[8] = -((char)puVar5[1] == s_abnormal_finish__00155930[8]);
                  auVar53[9] = -(*(char *)((long)puVar5 + 9) == s_abnormal_finish__00155930[9]);
                  auVar53[10] = -(*(char *)((long)puVar5 + 10) == s_abnormal_finish__00155930[10]);
                  auVar53[0xb] = -(*(char *)((long)puVar5 + 0xb) == s_abnormal_finish__00155930[0xb]
                                  );
                  auVar53[0xc] = -(*(char *)((long)puVar5 + 0xc) == s_abnormal_finish__00155930[0xc]
                                  );
                  auVar53[0xd] = -(*(char *)((long)puVar5 + 0xd) == s_abnormal_finish__00155930[0xd]
                                  );
                  auVar53[0xe] = -(*(char *)((long)puVar5 + 0xe) == s_abnormal_finish__00155930[0xe]
                                  );
                  auVar53[0xf] = -(*(char *)((long)puVar5 + 0xf) == s_abnormal_finish__00155930[0xf]
                                  );
                  goto LAB_004ae2f8;
                }
              }
              break;
            case 0xd:
              auVar89[0] = -(*(char *)((long)puVar5 + 6) ==
                            s_ibrated_accountsread_url_content_00154370[0]);
              auVar89[1] = -(*(char *)((long)puVar5 + 7) ==
                            s_ibrated_accountsread_url_content_00154370[1]);
              auVar89[2] = -((char)puVar5[1] == s_ibrated_accountsread_url_content_00154370[2]);
              auVar89[3] = -(*(char *)((long)puVar5 + 9) ==
                            s_ibrated_accountsread_url_content_00154370[3]);
              auVar89[4] = -(*(char *)((long)puVar5 + 10) ==
                            s_ibrated_accountsread_url_content_00154370[4]);
              auVar89[5] = -(*(char *)((long)puVar5 + 0xb) ==
                            s_ibrated_accountsread_url_content_00154370[5]);
              auVar89[6] = -(*(char *)((long)puVar5 + 0xc) ==
                            s_ibrated_accountsread_url_content_00154370[6]);
              auVar89[7] = -(*(char *)((long)puVar5 + 0xd) ==
                            s_ibrated_accountsread_url_content_00154370[7]);
              auVar89[8] = -(*(char *)((long)puVar5 + 0xe) ==
                            s_ibrated_accountsread_url_content_00154370[8]);
              auVar89[9] = -(*(char *)((long)puVar5 + 0xf) ==
                            s_ibrated_accountsread_url_content_00154370[9]);
              auVar89[10] = -((char)puVar5[2] == s_ibrated_accountsread_url_content_00154370[10]);
              auVar89[0xb] = -(*(char *)((long)puVar5 + 0x11) ==
                              s_ibrated_accountsread_url_content_00154370[0xb]);
              auVar89[0xc] = -(*(char *)((long)puVar5 + 0x12) ==
                              s_ibrated_accountsread_url_content_00154370[0xc]);
              auVar89[0xd] = -(*(char *)((long)puVar5 + 0x13) ==
                              s_ibrated_accountsread_url_content_00154370[0xd]);
              auVar89[0xe] = -(*(char *)((long)puVar5 + 0x14) ==
                              s_ibrated_accountsread_url_content_00154370[0xe]);
              auVar89[0xf] = -(*(char *)((long)puVar5 + 0x15) ==
                              s_ibrated_accountsread_url_content_00154370[0xf]);
              auVar47[0] = -((char)*puVar5 == DAT_001545b0);
              auVar47[1] = -(*(char *)((long)puVar5 + 1) == UNK_001545b1);
              auVar47[2] = -(*(char *)((long)puVar5 + 2) == UNK_001545b2);
              auVar47[3] = -(*(char *)((long)puVar5 + 3) == UNK_001545b3);
              auVar47[4] = -(*(char *)((long)puVar5 + 4) == UNK_001545b4);
              auVar47[5] = -(*(char *)((long)puVar5 + 5) == UNK_001545b5);
              auVar47[6] = -(*(char *)((long)puVar5 + 6) == UNK_001545b6);
              auVar47[7] = -(*(char *)((long)puVar5 + 7) == UNK_001545b7);
              auVar47[8] = -((char)puVar5[1] == UNK_001545b8);
              auVar47[9] = -(*(char *)((long)puVar5 + 9) == UNK_001545b9);
              auVar47[10] = -(*(char *)((long)puVar5 + 10) == UNK_001545ba);
              auVar47[0xb] = -(*(char *)((long)puVar5 + 0xb) == UNK_001545bb);
              auVar47[0xc] = -(*(char *)((long)puVar5 + 0xc) == UNK_001545bc);
              auVar47[0xd] = -(*(char *)((long)puVar5 + 0xd) == UNK_001545bd);
              auVar47[0xe] = -(*(char *)((long)puVar5 + 0xe) == UNK_001545be);
              auVar47[0xf] = -(*(char *)((long)puVar5 + 0xf) == UNK_001545bf);
              auVar47 = auVar47 & auVar89;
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
                          (ushort)(byte)(auVar47[0xf] >> 7) << 0xf) != 0xffff) {
                auVar90[0] = -(*(char *)((long)puVar5 + 6) == s_nary_unavailable_00155140[0]);
                auVar90[1] = -(*(char *)((long)puVar5 + 7) == s_nary_unavailable_00155140[1]);
                auVar90[2] = -((char)puVar5[1] == s_nary_unavailable_00155140[2]);
                auVar90[3] = -(*(char *)((long)puVar5 + 9) == s_nary_unavailable_00155140[3]);
                auVar90[4] = -(*(char *)((long)puVar5 + 10) == s_nary_unavailable_00155140[4]);
                auVar90[5] = -(*(char *)((long)puVar5 + 0xb) == s_nary_unavailable_00155140[5]);
                auVar90[6] = -(*(char *)((long)puVar5 + 0xc) == s_nary_unavailable_00155140[6]);
                auVar90[7] = -(*(char *)((long)puVar5 + 0xd) == s_nary_unavailable_00155140[7]);
                auVar90[8] = -(*(char *)((long)puVar5 + 0xe) == s_nary_unavailable_00155140[8]);
                auVar90[9] = -(*(char *)((long)puVar5 + 0xf) == s_nary_unavailable_00155140[9]);
                auVar90[10] = -((char)puVar5[2] == s_nary_unavailable_00155140[10]);
                auVar90[0xb] = -(*(char *)((long)puVar5 + 0x11) == s_nary_unavailable_00155140[0xb])
                ;
                auVar90[0xc] = -(*(char *)((long)puVar5 + 0x12) == s_nary_unavailable_00155140[0xc])
                ;
                auVar90[0xd] = -(*(char *)((long)puVar5 + 0x13) == s_nary_unavailable_00155140[0xd])
                ;
                auVar90[0xe] = -(*(char *)((long)puVar5 + 0x14) == s_nary_unavailable_00155140[0xe])
                ;
                auVar90[0xf] = -(*(char *)((long)puVar5 + 0x15) == s_nary_unavailable_00155140[0xf])
                ;
                auVar48[0] = -((char)*puVar5 == DAT_001549e0);
                auVar48[1] = -(*(char *)((long)puVar5 + 1) == UNK_001549e1);
                auVar48[2] = -(*(char *)((long)puVar5 + 2) == UNK_001549e2);
                auVar48[3] = -(*(char *)((long)puVar5 + 3) == UNK_001549e3);
                auVar48[4] = -(*(char *)((long)puVar5 + 4) == UNK_001549e4);
                auVar48[5] = -(*(char *)((long)puVar5 + 5) == UNK_001549e5);
                auVar48[6] = -(*(char *)((long)puVar5 + 6) == UNK_001549e6);
                auVar48[7] = -(*(char *)((long)puVar5 + 7) == UNK_001549e7);
                auVar48[8] = -((char)puVar5[1] == UNK_001549e8);
                auVar48[9] = -(*(char *)((long)puVar5 + 9) == UNK_001549e9);
                auVar48[10] = -(*(char *)((long)puVar5 + 10) == UNK_001549ea);
                auVar48[0xb] = -(*(char *)((long)puVar5 + 0xb) == UNK_001549eb);
                auVar48[0xc] = -(*(char *)((long)puVar5 + 0xc) == UNK_001549ec);
                auVar48[0xd] = -(*(char *)((long)puVar5 + 0xd) == UNK_001549ed);
                auVar48[0xe] = -(*(char *)((long)puVar5 + 0xe) == UNK_001549ee);
                auVar48[0xf] = -(*(char *)((long)puVar5 + 0xf) == UNK_001549ef);
                auVar48 = auVar48 & auVar90;
                uVar7 = (ushort)(SUB161(auVar48 >> 7,0) & 1) |
                        (ushort)(SUB161(auVar48 >> 0xf,0) & 1) << 1 |
                        (ushort)(SUB161(auVar48 >> 0x17,0) & 1) << 2 |
                        (ushort)(SUB161(auVar48 >> 0x1f,0) & 1) << 3 |
                        (ushort)(SUB161(auVar48 >> 0x27,0) & 1) << 4 |
                        (ushort)(SUB161(auVar48 >> 0x2f,0) & 1) << 5 |
                        (ushort)(SUB161(auVar48 >> 0x37,0) & 1) << 6 |
                        (ushort)(SUB161(auVar48 >> 0x3f,0) & 1) << 7 |
                        (ushort)(SUB161(auVar48 >> 0x47,0) & 1) << 8 |
                        (ushort)(SUB161(auVar48 >> 0x4f,0) & 1) << 9 |
                        (ushort)(SUB161(auVar48 >> 0x57,0) & 1) << 10 |
                        (ushort)(SUB161(auVar48 >> 0x5f,0) & 1) << 0xb |
                        (ushort)(SUB161(auVar48 >> 0x67,0) & 1) << 0xc |
                        (ushort)(SUB161(auVar48 >> 0x6f,0) & 1) << 0xd |
                        (ushort)(SUB161(auVar48 >> 0x77,0) & 1) << 0xe |
                        (ushort)(byte)(auVar48[0xf] >> 7) << 0xf;
                if (uVar7 != 0xffff) {
                  auVar91[0] = -(*(char *)((long)puVar5 + 6) == s_ssing_session_id_001548b0[0]);
                  auVar91[1] = -(*(char *)((long)puVar5 + 7) == s_ssing_session_id_001548b0[1]);
                  auVar91[2] = -((char)puVar5[1] == s_ssing_session_id_001548b0[2]);
                  auVar91[3] = -(*(char *)((long)puVar5 + 9) == s_ssing_session_id_001548b0[3]);
                  auVar91[4] = -(*(char *)((long)puVar5 + 10) == s_ssing_session_id_001548b0[4]);
                  auVar91[5] = -(*(char *)((long)puVar5 + 0xb) == s_ssing_session_id_001548b0[5]);
                  auVar91[6] = -(*(char *)((long)puVar5 + 0xc) == s_ssing_session_id_001548b0[6]);
                  auVar91[7] = -(*(char *)((long)puVar5 + 0xd) == s_ssing_session_id_001548b0[7]);
                  auVar91[8] = -(*(char *)((long)puVar5 + 0xe) == s_ssing_session_id_001548b0[8]);
                  auVar91[9] = -(*(char *)((long)puVar5 + 0xf) == s_ssing_session_id_001548b0[9]);
                  auVar91[10] = -((char)puVar5[2] == s_ssing_session_id_001548b0[10]);
                  auVar91[0xb] = -(*(char *)((long)puVar5 + 0x11) ==
                                  s_ssing_session_id_001548b0[0xb]);
                  auVar91[0xc] = -(*(char *)((long)puVar5 + 0x12) ==
                                  s_ssing_session_id_001548b0[0xc]);
                  auVar91[0xd] = -(*(char *)((long)puVar5 + 0x13) ==
                                  s_ssing_session_id_001548b0[0xd]);
                  auVar91[0xe] = -(*(char *)((long)puVar5 + 0x14) ==
                                  s_ssing_session_id_001548b0[0xe]);
                  auVar91[0xf] = -(*(char *)((long)puVar5 + 0x15) ==
                                  s_ssing_session_id_001548b0[0xf]);
                  auVar49[0] = -((char)*puVar5 == s_acp_missing_sess_00154060[0]);
                  auVar49[1] = -(*(char *)((long)puVar5 + 1) == s_acp_missing_sess_00154060[1]);
                  auVar49[2] = -(*(char *)((long)puVar5 + 2) == s_acp_missing_sess_00154060[2]);
                  auVar49[3] = -(*(char *)((long)puVar5 + 3) == s_acp_missing_sess_00154060[3]);
                  auVar49[4] = -(*(char *)((long)puVar5 + 4) == s_acp_missing_sess_00154060[4]);
                  auVar49[5] = -(*(char *)((long)puVar5 + 5) == s_acp_missing_sess_00154060[5]);
                  auVar49[6] = -(*(char *)((long)puVar5 + 6) == s_acp_missing_sess_00154060[6]);
                  auVar49[7] = -(*(char *)((long)puVar5 + 7) == s_acp_missing_sess_00154060[7]);
                  auVar49[8] = -((char)puVar5[1] == s_acp_missing_sess_00154060[8]);
                  auVar49[9] = -(*(char *)((long)puVar5 + 9) == s_acp_missing_sess_00154060[9]);
                  auVar49[10] = -(*(char *)((long)puVar5 + 10) == s_acp_missing_sess_00154060[10]);
                  auVar49[0xb] = -(*(char *)((long)puVar5 + 0xb) == s_acp_missing_sess_00154060[0xb]
                                  );
                  auVar49[0xc] = -(*(char *)((long)puVar5 + 0xc) == s_acp_missing_sess_00154060[0xc]
                                  );
                  auVar49[0xd] = -(*(char *)((long)puVar5 + 0xd) == s_acp_missing_sess_00154060[0xd]
                                  );
                  auVar49[0xe] = -(*(char *)((long)puVar5 + 0xe) == s_acp_missing_sess_00154060[0xe]
                                  );
                  auVar49[0xf] = -(*(char *)((long)puVar5 + 0xf) == s_acp_missing_sess_00154060[0xf]
                                  );
                  auVar49 = auVar49 & auVar91;
                  puVar11 = (uint *)CONCAT71((uint7)(byte)(uVar7 >> 8),1);
                  if ((ushort)((ushort)(SUB161(auVar49 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar49 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar49 >> 0x17,0) & 1) << 2 |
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
                              (ushort)(byte)(auVar49[0xf] >> 7) << 0xf) == 0xffff)
                  goto LAB_004ae35a;
                  auVar80[0] = -(*(char *)((long)puVar5 + 6) == s__quota_exhausted_00155290[0]);
                  auVar80[1] = -(*(char *)((long)puVar5 + 7) == s__quota_exhausted_00155290[1]);
                  auVar80[2] = -((char)puVar5[1] == s__quota_exhausted_00155290[2]);
                  auVar80[3] = -(*(char *)((long)puVar5 + 9) == s__quota_exhausted_00155290[3]);
                  auVar80[4] = -(*(char *)((long)puVar5 + 10) == s__quota_exhausted_00155290[4]);
                  auVar80[5] = -(*(char *)((long)puVar5 + 0xb) == s__quota_exhausted_00155290[5]);
                  auVar80[6] = -(*(char *)((long)puVar5 + 0xc) == s__quota_exhausted_00155290[6]);
                  auVar80[7] = -(*(char *)((long)puVar5 + 0xd) == s__quota_exhausted_00155290[7]);
                  auVar80[8] = -(*(char *)((long)puVar5 + 0xe) == s__quota_exhausted_00155290[8]);
                  auVar80[9] = -(*(char *)((long)puVar5 + 0xf) == s__quota_exhausted_00155290[9]);
                  auVar80[10] = -((char)puVar5[2] == s__quota_exhausted_00155290[10]);
                  auVar80[0xb] = -(*(char *)((long)puVar5 + 0x11) ==
                                  s__quota_exhausted_00155290[0xb]);
                  auVar80[0xc] = -(*(char *)((long)puVar5 + 0x12) ==
                                  s__quota_exhausted_00155290[0xc]);
                  auVar80[0xd] = -(*(char *)((long)puVar5 + 0x13) ==
                                  s__quota_exhausted_00155290[0xd]);
                  auVar80[0xe] = -(*(char *)((long)puVar5 + 0x14) ==
                                  s__quota_exhausted_00155290[0xe]);
                  auVar80[0xf] = -(*(char *)((long)puVar5 + 0x15) ==
                                  s__quota_exhausted_00155290[0xf]);
                  auVar53[0] = -((char)*puVar5 == s_gemini_quota_exh_00155100[0]);
                  auVar53[1] = -(*(char *)((long)puVar5 + 1) == s_gemini_quota_exh_00155100[1]);
                  auVar53[2] = -(*(char *)((long)puVar5 + 2) == s_gemini_quota_exh_00155100[2]);
                  auVar53[3] = -(*(char *)((long)puVar5 + 3) == s_gemini_quota_exh_00155100[3]);
                  auVar53[4] = -(*(char *)((long)puVar5 + 4) == s_gemini_quota_exh_00155100[4]);
                  auVar53[5] = -(*(char *)((long)puVar5 + 5) == s_gemini_quota_exh_00155100[5]);
                  auVar53[6] = -(*(char *)((long)puVar5 + 6) == s_gemini_quota_exh_00155100[6]);
                  auVar53[7] = -(*(char *)((long)puVar5 + 7) == s_gemini_quota_exh_00155100[7]);
                  auVar53[8] = -((char)puVar5[1] == s_gemini_quota_exh_00155100[8]);
                  auVar53[9] = -(*(char *)((long)puVar5 + 9) == s_gemini_quota_exh_00155100[9]);
                  auVar53[10] = -(*(char *)((long)puVar5 + 10) == s_gemini_quota_exh_00155100[10]);
                  auVar53[0xb] = -(*(char *)((long)puVar5 + 0xb) == s_gemini_quota_exh_00155100[0xb]
                                  );
                  auVar53[0xc] = -(*(char *)((long)puVar5 + 0xc) == s_gemini_quota_exh_00155100[0xc]
                                  );
                  auVar53[0xd] = -(*(char *)((long)puVar5 + 0xd) == s_gemini_quota_exh_00155100[0xd]
                                  );
                  auVar53[0xe] = -(*(char *)((long)puVar5 + 0xe) == s_gemini_quota_exh_00155100[0xe]
                                  );
                  auVar53[0xf] = -(*(char *)((long)puVar5 + 0xf) == s_gemini_quota_exh_00155100[0xf]
                                  );
                  goto LAB_004ae2f8;
                }
              }
              break;
            case 0xf:
              uVar1 = puVar5[2];
              auVar85[0] = -((char)uVar1 == s_vailable_00154880[0]);
              auVar85[1] = -((char)(uVar1 >> 8) == s_vailable_00154880[1]);
              auVar85[2] = -((char)(uVar1 >> 0x10) == s_vailable_00154880[2]);
              auVar85[3] = -((char)(uVar1 >> 0x18) == s_vailable_00154880[3]);
              auVar85[4] = -((char)(uVar1 >> 0x20) == s_vailable_00154880[4]);
              auVar85[5] = -((char)(uVar1 >> 0x28) == s_vailable_00154880[5]);
              auVar85[6] = -((char)(uVar1 >> 0x30) == s_vailable_00154880[6]);
              auVar85[7] = -((char)(uVar1 >> 0x38) == s_vailable_00154880[7]);
              auVar85[8] = -(s_vailable_00154880[8] == '\0');
              auVar85[9] = -(s_vailable_00154880[9] == '\0');
              auVar85[10] = -(s_vailable_00154880[10] == '\0');
              auVar85[0xb] = -(s_vailable_00154880[0xb] == '\0');
              auVar85[0xc] = -(UNK_0015488c == '\0');
              auVar85[0xd] = -(UNK_0015488d == '\0');
              auVar85[0xe] = -(UNK_0015488e == '\0');
              auVar85[0xf] = -(UNK_0015488f == '\0');
              auVar43[0] = -((char)*puVar5 == s_account_pool_una_001548c0[0]);
              auVar43[1] = -(*(char *)((long)puVar5 + 1) == s_account_pool_una_001548c0[1]);
              auVar43[2] = -(*(char *)((long)puVar5 + 2) == s_account_pool_una_001548c0[2]);
              auVar43[3] = -(*(char *)((long)puVar5 + 3) == s_account_pool_una_001548c0[3]);
              auVar43[4] = -(*(char *)((long)puVar5 + 4) == s_account_pool_una_001548c0[4]);
              auVar43[5] = -(*(char *)((long)puVar5 + 5) == s_account_pool_una_001548c0[5]);
              auVar43[6] = -(*(char *)((long)puVar5 + 6) == s_account_pool_una_001548c0[6]);
              auVar43[7] = -(*(char *)((long)puVar5 + 7) == s_account_pool_una_001548c0[7]);
              auVar43[8] = -((char)puVar5[1] == s_account_pool_una_001548c0[8]);
              auVar43[9] = -(*(char *)((long)puVar5 + 9) == s_account_pool_una_001548c0[9]);
              auVar43[10] = -(*(char *)((long)puVar5 + 10) == s_account_pool_una_001548c0[10]);
              auVar43[0xb] = -(*(char *)((long)puVar5 + 0xb) == s_account_pool_una_001548c0[0xb]);
              auVar43[0xc] = -(*(char *)((long)puVar5 + 0xc) == s_account_pool_una_001548c0[0xc]);
              auVar43[0xd] = -(*(char *)((long)puVar5 + 0xd) == s_account_pool_una_001548c0[0xd]);
              auVar43[0xe] = -(*(char *)((long)puVar5 + 0xe) == s_account_pool_una_001548c0[0xe]);
              auVar43[0xf] = -(*(char *)((long)puVar5 + 0xf) == s_account_pool_una_001548c0[0xf]);
              auVar43 = auVar43 & auVar85;
              if ((ushort)((ushort)(SUB161(auVar43 >> 7,0) & 1) |
                           (ushort)(SUB161(auVar43 >> 0xf,0) & 1) << 1 |
                           (ushort)(SUB161(auVar43 >> 0x17,0) & 1) << 2 |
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
                uVar1 = puVar5[2];
                auVar86[0] = -((char)uVar1 == s_mismatch_00153050[0]);
                auVar86[1] = -((char)(uVar1 >> 8) == s_mismatch_00153050[1]);
                auVar86[2] = -((char)(uVar1 >> 0x10) == s_mismatch_00153050[2]);
                auVar86[3] = -((char)(uVar1 >> 0x18) == s_mismatch_00153050[3]);
                auVar86[4] = -((char)(uVar1 >> 0x20) == s_mismatch_00153050[4]);
                auVar86[5] = -((char)(uVar1 >> 0x28) == s_mismatch_00153050[5]);
                auVar86[6] = -((char)(uVar1 >> 0x30) == s_mismatch_00153050[6]);
                auVar86[7] = -((char)(uVar1 >> 0x38) == s_mismatch_00153050[7]);
                auVar86[8] = -(s_mismatch_00153050[8] == '\0');
                auVar86[9] = -(s_mismatch_00153050[9] == '\0');
                auVar86[10] = -(s_mismatch_00153050[10] == '\0');
                auVar86[0xb] = -(s_mismatch_00153050[0xb] == '\0');
                auVar86[0xc] = -(UNK_0015305c == '\0');
                auVar86[0xd] = -(UNK_0015305d == '\0');
                auVar86[0xe] = -(UNK_0015305e == '\0');
                auVar86[0xf] = -(UNK_0015305f == '\0');
                auVar44[0] = -((char)*puVar5 == s_slot_exe_digest__001541d0[0]);
                auVar44[1] = -(*(char *)((long)puVar5 + 1) == s_slot_exe_digest__001541d0[1]);
                auVar44[2] = -(*(char *)((long)puVar5 + 2) == s_slot_exe_digest__001541d0[2]);
                auVar44[3] = -(*(char *)((long)puVar5 + 3) == s_slot_exe_digest__001541d0[3]);
                auVar44[4] = -(*(char *)((long)puVar5 + 4) == s_slot_exe_digest__001541d0[4]);
                auVar44[5] = -(*(char *)((long)puVar5 + 5) == s_slot_exe_digest__001541d0[5]);
                auVar44[6] = -(*(char *)((long)puVar5 + 6) == s_slot_exe_digest__001541d0[6]);
                auVar44[7] = -(*(char *)((long)puVar5 + 7) == s_slot_exe_digest__001541d0[7]);
                auVar44[8] = -((char)puVar5[1] == s_slot_exe_digest__001541d0[8]);
                auVar44[9] = -(*(char *)((long)puVar5 + 9) == s_slot_exe_digest__001541d0[9]);
                auVar44[10] = -(*(char *)((long)puVar5 + 10) == s_slot_exe_digest__001541d0[10]);
                auVar44[0xb] = -(*(char *)((long)puVar5 + 0xb) == s_slot_exe_digest__001541d0[0xb]);
                auVar44[0xc] = -(*(char *)((long)puVar5 + 0xc) == s_slot_exe_digest__001541d0[0xc]);
                auVar44[0xd] = -(*(char *)((long)puVar5 + 0xd) == s_slot_exe_digest__001541d0[0xd]);
                auVar44[0xe] = -(*(char *)((long)puVar5 + 0xe) == s_slot_exe_digest__001541d0[0xe]);
                auVar44[0xf] = -(*(char *)((long)puVar5 + 0xf) == s_slot_exe_digest__001541d0[0xf]);
                auVar44 = auVar44 & auVar86;
                if ((ushort)((ushort)(SUB161(auVar44 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar44 >> 0xf,0) & 1) << 1 |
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
                            (ushort)(byte)(auVar44[0xf] >> 7) << 0xf) != 0xffff) {
                  uVar1 = puVar5[2];
                  auVar87[0] = -((char)uVar1 == s_vailable_00154880[0]);
                  auVar87[1] = -((char)(uVar1 >> 8) == s_vailable_00154880[1]);
                  auVar87[2] = -((char)(uVar1 >> 0x10) == s_vailable_00154880[2]);
                  auVar87[3] = -((char)(uVar1 >> 0x18) == s_vailable_00154880[3]);
                  auVar87[4] = -((char)(uVar1 >> 0x20) == s_vailable_00154880[4]);
                  auVar87[5] = -((char)(uVar1 >> 0x28) == s_vailable_00154880[5]);
                  auVar87[6] = -((char)(uVar1 >> 0x30) == s_vailable_00154880[6]);
                  auVar87[7] = -((char)(uVar1 >> 0x38) == s_vailable_00154880[7]);
                  auVar87[8] = -(s_vailable_00154880[8] == '\0');
                  auVar87[9] = -(s_vailable_00154880[9] == '\0');
                  auVar87[10] = -(s_vailable_00154880[10] == '\0');
                  auVar87[0xb] = -(s_vailable_00154880[0xb] == '\0');
                  auVar87[0xc] = -(UNK_0015488c == '\0');
                  auVar87[0xd] = -(UNK_0015488d == '\0');
                  auVar87[0xe] = -(UNK_0015488e == '\0');
                  auVar87[0xf] = -(UNK_0015488f == '\0');
                  auVar45[0] = -((char)*puVar5 == s_gemini_model_una_00154340[0]);
                  auVar45[1] = -(*(char *)((long)puVar5 + 1) == s_gemini_model_una_00154340[1]);
                  auVar45[2] = -(*(char *)((long)puVar5 + 2) == s_gemini_model_una_00154340[2]);
                  auVar45[3] = -(*(char *)((long)puVar5 + 3) == s_gemini_model_una_00154340[3]);
                  auVar45[4] = -(*(char *)((long)puVar5 + 4) == s_gemini_model_una_00154340[4]);
                  auVar45[5] = -(*(char *)((long)puVar5 + 5) == s_gemini_model_una_00154340[5]);
                  auVar45[6] = -(*(char *)((long)puVar5 + 6) == s_gemini_model_una_00154340[6]);
                  auVar45[7] = -(*(char *)((long)puVar5 + 7) == s_gemini_model_una_00154340[7]);
                  auVar45[8] = -((char)puVar5[1] == s_gemini_model_una_00154340[8]);
                  auVar45[9] = -(*(char *)((long)puVar5 + 9) == s_gemini_model_una_00154340[9]);
                  auVar45[10] = -(*(char *)((long)puVar5 + 10) == s_gemini_model_una_00154340[10]);
                  auVar45[0xb] = -(*(char *)((long)puVar5 + 0xb) == s_gemini_model_una_00154340[0xb]
                                  );
                  auVar45[0xc] = -(*(char *)((long)puVar5 + 0xc) == s_gemini_model_una_00154340[0xc]
                                  );
                  auVar45[0xd] = -(*(char *)((long)puVar5 + 0xd) == s_gemini_model_una_00154340[0xd]
                                  );
                  auVar45[0xe] = -(*(char *)((long)puVar5 + 0xe) == s_gemini_model_una_00154340[0xe]
                                  );
                  auVar45[0xf] = -(*(char *)((long)puVar5 + 0xf) == s_gemini_model_una_00154340[0xf]
                                  );
                  auVar45 = auVar45 & auVar87;
                  if ((ushort)((ushort)(SUB161(auVar45 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar45 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar45 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar45 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar45 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar45 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar45 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar45 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar45 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar45 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar45 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar45 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar45 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar45 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar45 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar45[0xf] >> 7) << 0xf) != 0xffff) {
                    uVar1 = puVar5[2];
                    auVar88[0] = -((char)uVar1 == s_tialized_00152ec0[0]);
                    auVar88[1] = -((char)(uVar1 >> 8) == s_tialized_00152ec0[1]);
                    auVar88[2] = -((char)(uVar1 >> 0x10) == s_tialized_00152ec0[2]);
                    auVar88[3] = -((char)(uVar1 >> 0x18) == s_tialized_00152ec0[3]);
                    auVar88[4] = -((char)(uVar1 >> 0x20) == s_tialized_00152ec0[4]);
                    auVar88[5] = -((char)(uVar1 >> 0x28) == s_tialized_00152ec0[5]);
                    auVar88[6] = -((char)(uVar1 >> 0x30) == s_tialized_00152ec0[6]);
                    auVar88[7] = -((char)(uVar1 >> 0x38) == s_tialized_00152ec0[7]);
                    auVar88[8] = -(s_tialized_00152ec0[8] == '\0');
                    auVar88[9] = -(s_tialized_00152ec0[9] == '\0');
                    auVar88[10] = -(s_tialized_00152ec0[10] == '\0');
                    auVar88[0xb] = -(s_tialized_00152ec0[0xb] == '\0');
                    auVar88[0xc] = -(UNK_00152ecc == '\0');
                    auVar88[0xd] = -(UNK_00152ecd == '\0');
                    auVar88[0xe] = -(UNK_00152ece == '\0');
                    auVar88[0xf] = -(UNK_00152ecf == '\0');
                    auVar46[0] = -((char)*puVar5 == s_acp_models_unini_00154fc0[0]);
                    auVar46[1] = -(*(char *)((long)puVar5 + 1) == s_acp_models_unini_00154fc0[1]);
                    auVar46[2] = -(*(char *)((long)puVar5 + 2) == s_acp_models_unini_00154fc0[2]);
                    auVar46[3] = -(*(char *)((long)puVar5 + 3) == s_acp_models_unini_00154fc0[3]);
                    auVar46[4] = -(*(char *)((long)puVar5 + 4) == s_acp_models_unini_00154fc0[4]);
                    auVar46[5] = -(*(char *)((long)puVar5 + 5) == s_acp_models_unini_00154fc0[5]);
                    auVar46[6] = -(*(char *)((long)puVar5 + 6) == s_acp_models_unini_00154fc0[6]);
                    auVar46[7] = -(*(char *)((long)puVar5 + 7) == s_acp_models_unini_00154fc0[7]);
                    auVar46[8] = -((char)puVar5[1] == s_acp_models_unini_00154fc0[8]);
                    auVar46[9] = -(*(char *)((long)puVar5 + 9) == s_acp_models_unini_00154fc0[9]);
                    auVar46[10] = -(*(char *)((long)puVar5 + 10) == s_acp_models_unini_00154fc0[10])
                    ;
                    auVar46[0xb] = -(*(char *)((long)puVar5 + 0xb) ==
                                    s_acp_models_unini_00154fc0[0xb]);
                    auVar46[0xc] = -(*(char *)((long)puVar5 + 0xc) ==
                                    s_acp_models_unini_00154fc0[0xc]);
                    auVar46[0xd] = -(*(char *)((long)puVar5 + 0xd) ==
                                    s_acp_models_unini_00154fc0[0xd]);
                    auVar46[0xe] = -(*(char *)((long)puVar5 + 0xe) ==
                                    s_acp_models_unini_00154fc0[0xe]);
                    auVar46[0xf] = -(*(char *)((long)puVar5 + 0xf) ==
                                    s_acp_models_unini_00154fc0[0xf]);
                    auVar46 = auVar46 & auVar88;
                    uVar7 = (ushort)(SUB161(auVar46 >> 7,0) & 1) |
                            (ushort)(SUB161(auVar46 >> 0xf,0) & 1) << 1 |
                            (ushort)(SUB161(auVar46 >> 0x17,0) & 1) << 2 |
                            (ushort)(SUB161(auVar46 >> 0x1f,0) & 1) << 3 |
                            (ushort)(SUB161(auVar46 >> 0x27,0) & 1) << 4 |
                            (ushort)(SUB161(auVar46 >> 0x2f,0) & 1) << 5 |
                            (ushort)(SUB161(auVar46 >> 0x37,0) & 1) << 6 |
                            (ushort)(SUB161(auVar46 >> 0x3f,0) & 1) << 7 |
                            (ushort)(SUB161(auVar46 >> 0x47,0) & 1) << 8 |
                            (ushort)(SUB161(auVar46 >> 0x4f,0) & 1) << 9 |
                            (ushort)(SUB161(auVar46 >> 0x57,0) & 1) << 10 |
                            (ushort)(SUB161(auVar46 >> 0x5f,0) & 1) << 0xb |
                            (ushort)(SUB161(auVar46 >> 0x67,0) & 1) << 0xc |
                            (ushort)(SUB161(auVar46 >> 0x6f,0) & 1) << 0xd |
                            (ushort)(SUB161(auVar46 >> 0x77,0) & 1) << 0xe |
                            (ushort)(byte)(auVar46[0xf] >> 7) << 0xf;
                    puVar11 = (uint *)(ulong)uVar7;
                    if (uVar7 == 0xffff) goto LAB_004ae357;
                    bVar9 = false;
                    goto LAB_004ae0ed;
                  }
                }
              }
              break;
            case 0x12:
              auVar62[0] = -(*(char *)((long)puVar5 + 0xb) == s_put_nonretryable_00153760[0]);
              auVar62[1] = -(*(char *)((long)puVar5 + 0xc) == s_put_nonretryable_00153760[1]);
              auVar62[2] = -(*(char *)((long)puVar5 + 0xd) == s_put_nonretryable_00153760[2]);
              auVar62[3] = -(*(char *)((long)puVar5 + 0xe) == s_put_nonretryable_00153760[3]);
              auVar62[4] = -(*(char *)((long)puVar5 + 0xf) == s_put_nonretryable_00153760[4]);
              auVar62[5] = -((char)puVar5[2] == s_put_nonretryable_00153760[5]);
              auVar62[6] = -(*(char *)((long)puVar5 + 0x11) == s_put_nonretryable_00153760[6]);
              auVar62[7] = -(*(char *)((long)puVar5 + 0x12) == s_put_nonretryable_00153760[7]);
              auVar62[8] = -(*(char *)((long)puVar5 + 0x13) == s_put_nonretryable_00153760[8]);
              auVar62[9] = -(*(char *)((long)puVar5 + 0x14) == s_put_nonretryable_00153760[9]);
              auVar62[10] = -(*(char *)((long)puVar5 + 0x15) == s_put_nonretryable_00153760[10]);
              auVar62[0xb] = -(*(char *)((long)puVar5 + 0x16) == s_put_nonretryable_00153760[0xb]);
              auVar62[0xc] = -(*(char *)((long)puVar5 + 0x17) == s_put_nonretryable_00153760[0xc]);
              auVar62[0xd] = -((char)puVar5[3] == s_put_nonretryable_00153760[0xd]);
              auVar62[0xe] = -(*(char *)((long)puVar5 + 0x19) == s_put_nonretryable_00153760[0xe]);
              auVar62[0xf] = -(*(char *)((long)puVar5 + 0x1a) == s_put_nonretryable_00153760[0xf]);
              auVar17[0] = -((char)*puVar5 == DAT_00153880);
              auVar17[1] = -(*(char *)((long)puVar5 + 1) == UNK_00153881);
              auVar17[2] = -(*(char *)((long)puVar5 + 2) == UNK_00153882);
              auVar17[3] = -(*(char *)((long)puVar5 + 3) == UNK_00153883);
              auVar17[4] = -(*(char *)((long)puVar5 + 4) == UNK_00153884);
              auVar17[5] = -(*(char *)((long)puVar5 + 5) == UNK_00153885);
              auVar17[6] = -(*(char *)((long)puVar5 + 6) == UNK_00153886);
              auVar17[7] = -(*(char *)((long)puVar5 + 7) == UNK_00153887);
              auVar17[8] = -((char)puVar5[1] == UNK_00153888);
              auVar17[9] = -(*(char *)((long)puVar5 + 9) == UNK_00153889);
              auVar17[10] = -(*(char *)((long)puVar5 + 10) == UNK_0015388a);
              auVar17[0xb] = -(*(char *)((long)puVar5 + 0xb) == UNK_0015388b);
              auVar17[0xc] = -(*(char *)((long)puVar5 + 0xc) == UNK_0015388c);
              auVar17[0xd] = -(*(char *)((long)puVar5 + 0xd) == UNK_0015388d);
              auVar17[0xe] = -(*(char *)((long)puVar5 + 0xe) == UNK_0015388e);
              auVar17[0xf] = -(*(char *)((long)puVar5 + 0xf) == UNK_0015388f);
              auVar17 = auVar17 & auVar62;
              uVar7 = (ushort)(SUB161(auVar17 >> 7,0) & 1) |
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
                      (ushort)(byte)(auVar17[0xf] >> 7) << 0xf;
joined_r0x004ad9ea:
              puVar11 = (uint *)(ulong)uVar7;
              if (uVar7 != 0xffff) goto switchD_004ae4fb_caseD_9;
            }
          }
          else {
            plVar6 = *(long **)(lVar4 + 0x30);
            if (*(long *)(lVar4 + 0x38) == 0xf) {
              if (*(long *)((long)plVar6 + 7) != 0x4445545355414858 || *plVar6 != 0x58455f41544f5551
                 ) goto LAB_004ad961;
            }
            else if ((*(long *)(lVar4 + 0x38) != 0x1f) ||
                    (auVar61[0] = -(*(char *)((long)plVar6 + 0xf) == DAT_00153bd0),
                    auVar61[1] = -((char)plVar6[2] == UNK_00153bd1),
                    auVar61[2] = -(*(char *)((long)plVar6 + 0x11) == UNK_00153bd2),
                    auVar61[3] = -(*(char *)((long)plVar6 + 0x12) == UNK_00153bd3),
                    auVar61[4] = -(*(char *)((long)plVar6 + 0x13) == UNK_00153bd4),
                    auVar61[5] = -(*(char *)((long)plVar6 + 0x14) == UNK_00153bd5),
                    auVar61[6] = -(*(char *)((long)plVar6 + 0x15) == UNK_00153bd6),
                    auVar61[7] = -(*(char *)((long)plVar6 + 0x16) == UNK_00153bd7),
                    auVar61[8] = -(*(char *)((long)plVar6 + 0x17) == UNK_00153bd8),
                    auVar61[9] = -((char)plVar6[3] == UNK_00153bd9),
                    auVar61[10] = -(*(char *)((long)plVar6 + 0x19) == UNK_00153bda),
                    auVar61[0xb] = -(*(char *)((long)plVar6 + 0x1a) == UNK_00153bdb),
                    auVar61[0xc] = -(*(char *)((long)plVar6 + 0x1b) == UNK_00153bdc),
                    auVar61[0xd] = -(*(char *)((long)plVar6 + 0x1c) == UNK_00153bdd),
                    auVar61[0xe] = -(*(char *)((long)plVar6 + 0x1d) == UNK_00153bde),
                    auVar61[0xf] = -(*(char *)((long)plVar6 + 0x1e) == UNK_00153bdf),
                    auVar16[0] = -((char)*plVar6 == s_INSUFFICIENT_G1__00154050[0]),
                    auVar16[1] = -(*(char *)((long)plVar6 + 1) == s_INSUFFICIENT_G1__00154050[1]),
                    auVar16[2] = -(*(char *)((long)plVar6 + 2) == s_INSUFFICIENT_G1__00154050[2]),
                    auVar16[3] = -(*(char *)((long)plVar6 + 3) == s_INSUFFICIENT_G1__00154050[3]),
                    auVar16[4] = -(*(char *)((long)plVar6 + 4) == s_INSUFFICIENT_G1__00154050[4]),
                    auVar16[5] = -(*(char *)((long)plVar6 + 5) == s_INSUFFICIENT_G1__00154050[5]),
                    auVar16[6] = -(*(char *)((long)plVar6 + 6) == s_INSUFFICIENT_G1__00154050[6]),
                    auVar16[7] = -(*(char *)((long)plVar6 + 7) == s_INSUFFICIENT_G1__00154050[7]),
                    auVar16[8] = -((char)plVar6[1] == s_INSUFFICIENT_G1__00154050[8]),
                    auVar16[9] = -(*(char *)((long)plVar6 + 9) == s_INSUFFICIENT_G1__00154050[9]),
                    auVar16[10] = -(*(char *)((long)plVar6 + 10) == s_INSUFFICIENT_G1__00154050[10])
                    , auVar16[0xb] = -(*(char *)((long)plVar6 + 0xb) ==
                                      s_INSUFFICIENT_G1__00154050[0xb]),
                    auVar16[0xc] = -(*(char *)((long)plVar6 + 0xc) ==
                                    s_INSUFFICIENT_G1__00154050[0xc]),
                    auVar16[0xd] = -(*(char *)((long)plVar6 + 0xd) ==
                                    s_INSUFFICIENT_G1__00154050[0xd]),
                    auVar16[0xe] = -(*(char *)((long)plVar6 + 0xe) ==
                                    s_INSUFFICIENT_G1__00154050[0xe]),
                    auVar16[0xf] = -(*(char *)((long)plVar6 + 0xf) ==
                                    s_INSUFFICIENT_G1__00154050[0xf]), auVar16 = auVar16 & auVar61,
                    (ushort)((ushort)(SUB161(auVar16 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar16 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar16 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar16 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar16 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar16 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar16 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar16 >> 0x3f,0) & 1) << 7 |
                             (ushort)(SUB161(auVar16 >> 0x47,0) & 1) << 8 |
                             (ushort)(SUB161(auVar16 >> 0x4f,0) & 1) << 9 |
                             (ushort)(SUB161(auVar16 >> 0x57,0) & 1) << 10 |
                             (ushort)(SUB161(auVar16 >> 0x5f,0) & 1) << 0xb |
                             (ushort)(SUB161(auVar16 >> 0x67,0) & 1) << 0xc |
                             (ushort)(SUB161(auVar16 >> 0x6f,0) & 1) << 0xd |
                             (ushort)(SUB161(auVar16 >> 0x77,0) & 1) << 0xe |
                            (ushort)(byte)(auVar16[0xf] >> 7) << 0xf) != 0xffff)) goto LAB_004ad961;
          }
        }
      }
    }
  }
switchD_004ad8ee_caseD_190:
  puVar11 = (uint *)0x0;
LAB_004ae35a:
  return (ulong)puVar11 & 0xffffffffffffff01;
}

