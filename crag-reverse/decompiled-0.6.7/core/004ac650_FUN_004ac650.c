// FUN_004ac650

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_004ac650(long param_1)

{
  byte bVar1;
  ushort uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  ulong *puVar8;
  ushort uVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  int iVar19;
  ushort *puVar20;
  ulong uVar21;
  bool bVar22;
  uint uVar23;
  long *plVar24;
  long lVar25;
  bool bVar26;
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
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  
  uVar3 = *(ulong *)(param_1 + 0x30);
  lVar4 = *(long *)(param_1 + 0x50);
  if (lVar4 == 0) {
    uVar2 = *(ushort *)(param_1 + 0x58);
    plVar24 = (long *)0x1;
    lVar25 = 0;
    puVar8 = *(ulong **)(param_1 + 0x28);
joined_r0x004ac6f7:
    uVar7 = 0;
    plVar6 = (long *)0x1;
  }
  else {
    puVar20 = (ushort *)(param_1 + 0x58);
    if (*(char *)(lVar4 + 0x170) != '\0') {
      puVar20 = (ushort *)(lVar4 + 0x172);
    }
    if (*(long *)(lVar4 + 0x10) == -1) {
      lVar25 = 0;
      plVar24 = (long *)0x1;
      uVar2 = *puVar20;
      lVar5 = *(long *)(lVar4 + 0x28);
    }
    else {
      plVar24 = *(long **)(lVar4 + 0x18);
      lVar25 = *(long *)(lVar4 + 0x20);
      uVar2 = *puVar20;
      lVar5 = *(long *)(lVar4 + 0x28);
    }
    if (lVar5 == -1) {
      puVar8 = *(ulong **)(param_1 + 0x28);
      goto joined_r0x004ac6f7;
    }
    plVar6 = *(long **)(lVar4 + 0x30);
    uVar7 = *(undefined8 *)(lVar4 + 0x38);
    puVar8 = *(ulong **)(param_1 + 0x28);
  }
  if ((uVar3 == 0x1a) &&
     (auVar79[0] = -(*(char *)((long)puVar8 + 10) == s_inking_signature_00154330[0]),
     auVar79[1] = -(*(char *)((long)puVar8 + 0xb) == s_inking_signature_00154330[1]),
     auVar79[2] = -(*(char *)((long)puVar8 + 0xc) == s_inking_signature_00154330[2]),
     auVar79[3] = -(*(char *)((long)puVar8 + 0xd) == s_inking_signature_00154330[3]),
     auVar79[4] = -(*(char *)((long)puVar8 + 0xe) == s_inking_signature_00154330[4]),
     auVar79[5] = -(*(char *)((long)puVar8 + 0xf) == s_inking_signature_00154330[5]),
     auVar79[6] = -((char)puVar8[2] == s_inking_signature_00154330[6]),
     auVar79[7] = -(*(char *)((long)puVar8 + 0x11) == s_inking_signature_00154330[7]),
     auVar79[8] = -(*(char *)((long)puVar8 + 0x12) == s_inking_signature_00154330[8]),
     auVar79[9] = -(*(char *)((long)puVar8 + 0x13) == s_inking_signature_00154330[9]),
     auVar79[10] = -(*(char *)((long)puVar8 + 0x14) == s_inking_signature_00154330[10]),
     auVar79[0xb] = -(*(char *)((long)puVar8 + 0x15) == s_inking_signature_00154330[0xb]),
     auVar79[0xc] = -(*(char *)((long)puVar8 + 0x16) == s_inking_signature_00154330[0xc]),
     auVar79[0xd] = -(*(char *)((long)puVar8 + 0x17) == s_inking_signature_00154330[0xd]),
     auVar79[0xe] = -((char)puVar8[3] == s_inking_signature_00154330[0xe]),
     auVar79[0xf] = -(*(char *)((long)puVar8 + 0x19) == s_inking_signature_00154330[0xf]),
     auVar27[0] = -((char)*puVar8 == s_invalid_thinking_00153e70[0]),
     auVar27[1] = -(*(char *)((long)puVar8 + 1) == s_invalid_thinking_00153e70[1]),
     auVar27[2] = -(*(char *)((long)puVar8 + 2) == s_invalid_thinking_00153e70[2]),
     auVar27[3] = -(*(char *)((long)puVar8 + 3) == s_invalid_thinking_00153e70[3]),
     auVar27[4] = -(*(char *)((long)puVar8 + 4) == s_invalid_thinking_00153e70[4]),
     auVar27[5] = -(*(char *)((long)puVar8 + 5) == s_invalid_thinking_00153e70[5]),
     auVar27[6] = -(*(char *)((long)puVar8 + 6) == s_invalid_thinking_00153e70[6]),
     auVar27[7] = -(*(char *)((long)puVar8 + 7) == s_invalid_thinking_00153e70[7]),
     auVar27[8] = -((char)puVar8[1] == s_invalid_thinking_00153e70[8]),
     auVar27[9] = -(*(char *)((long)puVar8 + 9) == s_invalid_thinking_00153e70[9]),
     auVar27[10] = -(*(char *)((long)puVar8 + 10) == s_invalid_thinking_00153e70[10]),
     auVar27[0xb] = -(*(char *)((long)puVar8 + 0xb) == s_invalid_thinking_00153e70[0xb]),
     auVar27[0xc] = -(*(char *)((long)puVar8 + 0xc) == s_invalid_thinking_00153e70[0xc]),
     auVar27[0xd] = -(*(char *)((long)puVar8 + 0xd) == s_invalid_thinking_00153e70[0xd]),
     auVar27[0xe] = -(*(char *)((long)puVar8 + 0xe) == s_invalid_thinking_00153e70[0xe]),
     auVar27[0xf] = -(*(char *)((long)puVar8 + 0xf) == s_invalid_thinking_00153e70[0xf]),
     auVar27 = auVar27 & auVar79,
     (ushort)((ushort)(SUB161(auVar27 >> 7,0) & 1) | (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar27 >> 0x17,0) & 1) << 2 |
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
             (ushort)(byte)(auVar27[0xf] >> 7) << 0xf) == 0xffff)) {
    return 1;
  }
  if ((lVar4 != 0) && (*(char *)(lVar4 + 0x175) != '\0')) {
    return 1;
  }
  if (uVar3 == 0x19) {
    auVar80[0] = -(*(char *)((long)puVar8 + 9) == DAT_001555a0);
    auVar80[1] = -(*(char *)((long)puVar8 + 10) == UNK_001555a1);
    auVar80[2] = -(*(char *)((long)puVar8 + 0xb) == UNK_001555a2);
    auVar80[3] = -(*(char *)((long)puVar8 + 0xc) == UNK_001555a3);
    auVar80[4] = -(*(char *)((long)puVar8 + 0xd) == UNK_001555a4);
    auVar80[5] = -(*(char *)((long)puVar8 + 0xe) == UNK_001555a5);
    auVar80[6] = -(*(char *)((long)puVar8 + 0xf) == UNK_001555a6);
    auVar80[7] = -((char)puVar8[2] == UNK_001555a7);
    auVar80[8] = -(*(char *)((long)puVar8 + 0x11) == UNK_001555a8);
    auVar80[9] = -(*(char *)((long)puVar8 + 0x12) == UNK_001555a9);
    auVar80[10] = -(*(char *)((long)puVar8 + 0x13) == UNK_001555aa);
    auVar80[0xb] = -(*(char *)((long)puVar8 + 0x14) == UNK_001555ab);
    auVar80[0xc] = -(*(char *)((long)puVar8 + 0x15) == UNK_001555ac);
    auVar80[0xd] = -(*(char *)((long)puVar8 + 0x16) == UNK_001555ad);
    auVar80[0xe] = -(*(char *)((long)puVar8 + 0x17) == UNK_001555ae);
    auVar80[0xf] = -((char)puVar8[3] == UNK_001555af);
    auVar28[0] = -((char)*puVar8 == s_tool_continuatio_001532e0[0]);
    auVar28[1] = -(*(char *)((long)puVar8 + 1) == s_tool_continuatio_001532e0[1]);
    auVar28[2] = -(*(char *)((long)puVar8 + 2) == s_tool_continuatio_001532e0[2]);
    auVar28[3] = -(*(char *)((long)puVar8 + 3) == s_tool_continuatio_001532e0[3]);
    auVar28[4] = -(*(char *)((long)puVar8 + 4) == s_tool_continuatio_001532e0[4]);
    auVar28[5] = -(*(char *)((long)puVar8 + 5) == s_tool_continuatio_001532e0[5]);
    auVar28[6] = -(*(char *)((long)puVar8 + 6) == s_tool_continuatio_001532e0[6]);
    auVar28[7] = -(*(char *)((long)puVar8 + 7) == s_tool_continuatio_001532e0[7]);
    auVar28[8] = -((char)puVar8[1] == s_tool_continuatio_001532e0[8]);
    auVar28[9] = -(*(char *)((long)puVar8 + 9) == s_tool_continuatio_001532e0[9]);
    auVar28[10] = -(*(char *)((long)puVar8 + 10) == s_tool_continuatio_001532e0[10]);
    auVar28[0xb] = -(*(char *)((long)puVar8 + 0xb) == s_tool_continuatio_001532e0[0xb]);
    auVar28[0xc] = -(*(char *)((long)puVar8 + 0xc) == s_tool_continuatio_001532e0[0xc]);
    auVar28[0xd] = -(*(char *)((long)puVar8 + 0xd) == s_tool_continuatio_001532e0[0xd]);
    auVar28[0xe] = -(*(char *)((long)puVar8 + 0xe) == s_tool_continuatio_001532e0[0xe]);
    auVar28[0xf] = -(*(char *)((long)puVar8 + 0xf) == s_tool_continuatio_001532e0[0xf]);
    auVar28 = auVar28 & auVar80;
    if ((ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) | (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar28 >> 0x17,0) & 1) << 2 |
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
                (ushort)(byte)(auVar28[0xf] >> 7) << 0xf) == 0xffff) {
      return 1;
    }
    bVar22 = false;
LAB_004ac76d:
    bVar15 = false;
LAB_004ac770:
    bVar11 = false;
LAB_004ac772:
    bVar18 = false;
    uVar21 = *puVar8;
    bVar10 = bVar11;
joined_r0x004ac8f3:
    if (uVar21 == 0x5f65736e6563696c) {
      return 0;
    }
  }
  else {
    switch(uVar3) {
    case 0x10:
      auVar29[0] = -((char)*puVar8 == s_resume_not_found_00154b90[0]);
      auVar29[1] = -(*(char *)((long)puVar8 + 1) == s_resume_not_found_00154b90[1]);
      auVar29[2] = -(*(char *)((long)puVar8 + 2) == s_resume_not_found_00154b90[2]);
      auVar29[3] = -(*(char *)((long)puVar8 + 3) == s_resume_not_found_00154b90[3]);
      auVar29[4] = -(*(char *)((long)puVar8 + 4) == s_resume_not_found_00154b90[4]);
      auVar29[5] = -(*(char *)((long)puVar8 + 5) == s_resume_not_found_00154b90[5]);
      auVar29[6] = -(*(char *)((long)puVar8 + 6) == s_resume_not_found_00154b90[6]);
      auVar29[7] = -(*(char *)((long)puVar8 + 7) == s_resume_not_found_00154b90[7]);
      auVar29[8] = -((char)puVar8[1] == s_resume_not_found_00154b90[8]);
      auVar29[9] = -(*(char *)((long)puVar8 + 9) == s_resume_not_found_00154b90[9]);
      auVar29[10] = -(*(char *)((long)puVar8 + 10) == s_resume_not_found_00154b90[10]);
      auVar29[0xb] = -(*(char *)((long)puVar8 + 0xb) == s_resume_not_found_00154b90[0xb]);
      auVar29[0xc] = -(*(char *)((long)puVar8 + 0xc) == s_resume_not_found_00154b90[0xc]);
      auVar29[0xd] = -(*(char *)((long)puVar8 + 0xd) == s_resume_not_found_00154b90[0xd]);
      auVar29[0xe] = -(*(char *)((long)puVar8 + 0xe) == s_resume_not_found_00154b90[0xe]);
      auVar29[0xf] = -(*(char *)((long)puVar8 + 0xf) == s_resume_not_found_00154b90[0xf]);
      bVar11 = true;
      if ((ushort)((ushort)(SUB161(auVar29 >> 7,0) & 1) |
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
                  (ushort)(auVar29[0xf] >> 7) << 0xf) == 0xffff) {
        return 1;
      }
      bVar22 = false;
      bVar15 = false;
      goto LAB_004ac772;
    case 0x11:
      auVar32[0] = -((char)*puVar8 == s_acp_resume_faile_00154e30[0]);
      auVar32[1] = -(*(char *)((long)puVar8 + 1) == s_acp_resume_faile_00154e30[1]);
      auVar32[2] = -(*(char *)((long)puVar8 + 2) == s_acp_resume_faile_00154e30[2]);
      auVar32[3] = -(*(char *)((long)puVar8 + 3) == s_acp_resume_faile_00154e30[3]);
      auVar32[4] = -(*(char *)((long)puVar8 + 4) == s_acp_resume_faile_00154e30[4]);
      auVar32[5] = -(*(char *)((long)puVar8 + 5) == s_acp_resume_faile_00154e30[5]);
      auVar32[6] = -(*(char *)((long)puVar8 + 6) == s_acp_resume_faile_00154e30[6]);
      auVar32[7] = -(*(char *)((long)puVar8 + 7) == s_acp_resume_faile_00154e30[7]);
      auVar32[8] = -((char)puVar8[1] == s_acp_resume_faile_00154e30[8]);
      auVar32[9] = -(*(char *)((long)puVar8 + 9) == s_acp_resume_faile_00154e30[9]);
      auVar32[10] = -(*(char *)((long)puVar8 + 10) == s_acp_resume_faile_00154e30[10]);
      auVar32[0xb] = -(*(char *)((long)puVar8 + 0xb) == s_acp_resume_faile_00154e30[0xb]);
      auVar32[0xc] = -(*(char *)((long)puVar8 + 0xc) == s_acp_resume_faile_00154e30[0xc]);
      auVar32[0xd] = -(*(char *)((long)puVar8 + 0xd) == s_acp_resume_faile_00154e30[0xd]);
      auVar32[0xe] = -(*(char *)((long)puVar8 + 0xe) == s_acp_resume_faile_00154e30[0xe]);
      auVar32[0xf] = -(*(char *)((long)puVar8 + 0xf) == s_acp_resume_faile_00154e30[0xf]);
      auVar83[0] = -((char)puVar8[2] == DAT_00153290);
      auVar83[1] = -(UNK_00153291 == '\0');
      auVar83[2] = -(UNK_00153292 == '\0');
      auVar83[3] = -(UNK_00153293 == '\0');
      auVar83[4] = -(UNK_00153294 == '\0');
      auVar83[5] = -(UNK_00153295 == '\0');
      auVar83[6] = -(UNK_00153296 == '\0');
      auVar83[7] = -(UNK_00153297 == '\0');
      auVar83[8] = -(UNK_00153298 == '\0');
      auVar83[9] = -(UNK_00153299 == '\0');
      auVar83[10] = -(UNK_0015329a == '\0');
      auVar83[0xb] = -(UNK_0015329b == '\0');
      auVar83[0xc] = -(UNK_0015329c == '\0');
      auVar83[0xd] = -(UNK_0015329d == '\0');
      auVar83[0xe] = -(UNK_0015329e == '\0');
      auVar83[0xf] = -(UNK_0015329f == '\0');
      auVar83 = auVar83 & auVar32;
      if ((ushort)((ushort)(SUB161(auVar83 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar83 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar83 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar83 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar83 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar83 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar83 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar83 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar83 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar83 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar83 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar83 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar83 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar83 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar83 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar83[0xf] >> 7) << 0xf) == 0xffff) {
        return 1;
      }
      bVar18 = true;
      bVar22 = false;
      bVar15 = false;
      uVar21 = *puVar8;
      bVar10 = false;
      goto joined_r0x004ac8f3;
    default:
      bVar22 = false;
      bVar15 = false;
      bVar11 = false;
      bVar10 = false;
      bVar18 = false;
      if (7 < uVar3) goto LAB_004ac772;
      break;
    case 0x16:
      auVar82[0] = -(*(char *)((long)puVar8 + 6) == DAT_00153ba0);
      auVar82[1] = -(*(char *)((long)puVar8 + 7) == UNK_00153ba1);
      auVar82[2] = -((char)puVar8[1] == UNK_00153ba2);
      auVar82[3] = -(*(char *)((long)puVar8 + 9) == UNK_00153ba3);
      auVar82[4] = -(*(char *)((long)puVar8 + 10) == UNK_00153ba4);
      auVar82[5] = -(*(char *)((long)puVar8 + 0xb) == UNK_00153ba5);
      auVar82[6] = -(*(char *)((long)puVar8 + 0xc) == UNK_00153ba6);
      auVar82[7] = -(*(char *)((long)puVar8 + 0xd) == UNK_00153ba7);
      auVar82[8] = -(*(char *)((long)puVar8 + 0xe) == UNK_00153ba8);
      auVar82[9] = -(*(char *)((long)puVar8 + 0xf) == UNK_00153ba9);
      auVar82[10] = -((char)puVar8[2] == UNK_00153baa);
      auVar82[0xb] = -(*(char *)((long)puVar8 + 0x11) == UNK_00153bab);
      auVar82[0xc] = -(*(char *)((long)puVar8 + 0x12) == UNK_00153bac);
      auVar82[0xd] = -(*(char *)((long)puVar8 + 0x13) == UNK_00153bad);
      auVar82[0xe] = -(*(char *)((long)puVar8 + 0x14) == UNK_00153bae);
      auVar82[0xf] = -(*(char *)((long)puVar8 + 0x15) == UNK_00153baf);
      auVar31[0] = -((char)*puVar8 == s_conversation_not_00154e40[0]);
      auVar31[1] = -(*(char *)((long)puVar8 + 1) == s_conversation_not_00154e40[1]);
      auVar31[2] = -(*(char *)((long)puVar8 + 2) == s_conversation_not_00154e40[2]);
      auVar31[3] = -(*(char *)((long)puVar8 + 3) == s_conversation_not_00154e40[3]);
      auVar31[4] = -(*(char *)((long)puVar8 + 4) == s_conversation_not_00154e40[4]);
      auVar31[5] = -(*(char *)((long)puVar8 + 5) == s_conversation_not_00154e40[5]);
      auVar31[6] = -(*(char *)((long)puVar8 + 6) == s_conversation_not_00154e40[6]);
      auVar31[7] = -(*(char *)((long)puVar8 + 7) == s_conversation_not_00154e40[7]);
      auVar31[8] = -((char)puVar8[1] == s_conversation_not_00154e40[8]);
      auVar31[9] = -(*(char *)((long)puVar8 + 9) == s_conversation_not_00154e40[9]);
      auVar31[10] = -(*(char *)((long)puVar8 + 10) == s_conversation_not_00154e40[10]);
      auVar31[0xb] = -(*(char *)((long)puVar8 + 0xb) == s_conversation_not_00154e40[0xb]);
      auVar31[0xc] = -(*(char *)((long)puVar8 + 0xc) == s_conversation_not_00154e40[0xc]);
      auVar31[0xd] = -(*(char *)((long)puVar8 + 0xd) == s_conversation_not_00154e40[0xd]);
      auVar31[0xe] = -(*(char *)((long)puVar8 + 0xe) == s_conversation_not_00154e40[0xe]);
      auVar31[0xf] = -(*(char *)((long)puVar8 + 0xf) == s_conversation_not_00154e40[0xf]);
      auVar31 = auVar31 & auVar82;
      bVar22 = true;
      if ((ushort)((ushort)(SUB161(auVar31 >> 7,0) & 1) |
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
                  (ushort)(byte)(auVar31[0xf] >> 7) << 0xf) == 0xffff) {
        return 1;
      }
      goto LAB_004ac76d;
    case 0x17:
      auVar84[0] = -(*(char *)((long)puVar8 + 7) == s_session_conflict_00154860[0]);
      auVar84[1] = -((char)puVar8[1] == s_session_conflict_00154860[1]);
      auVar84[2] = -(*(char *)((long)puVar8 + 9) == s_session_conflict_00154860[2]);
      auVar84[3] = -(*(char *)((long)puVar8 + 10) == s_session_conflict_00154860[3]);
      auVar84[4] = -(*(char *)((long)puVar8 + 0xb) == s_session_conflict_00154860[4]);
      auVar84[5] = -(*(char *)((long)puVar8 + 0xc) == s_session_conflict_00154860[5]);
      auVar84[6] = -(*(char *)((long)puVar8 + 0xd) == s_session_conflict_00154860[6]);
      auVar84[7] = -(*(char *)((long)puVar8 + 0xe) == s_session_conflict_00154860[7]);
      auVar84[8] = -(*(char *)((long)puVar8 + 0xf) == s_session_conflict_00154860[8]);
      auVar84[9] = -((char)puVar8[2] == s_session_conflict_00154860[9]);
      auVar84[10] = -(*(char *)((long)puVar8 + 0x11) == s_session_conflict_00154860[10]);
      auVar84[0xb] = -(*(char *)((long)puVar8 + 0x12) == s_session_conflict_00154860[0xb]);
      auVar84[0xc] = -(*(char *)((long)puVar8 + 0x13) == s_session_conflict_00154860[0xc]);
      auVar84[0xd] = -(*(char *)((long)puVar8 + 0x14) == s_session_conflict_00154860[0xd]);
      auVar84[0xe] = -(*(char *)((long)puVar8 + 0x15) == s_session_conflict_00154860[0xe]);
      auVar84[0xf] = -(*(char *)((long)puVar8 + 0x16) == s_session_conflict_00154860[0xf]);
      auVar33[0] = -((char)*puVar8 == s_gemini_session_c_001539a0[0]);
      auVar33[1] = -(*(char *)((long)puVar8 + 1) == s_gemini_session_c_001539a0[1]);
      auVar33[2] = -(*(char *)((long)puVar8 + 2) == s_gemini_session_c_001539a0[2]);
      auVar33[3] = -(*(char *)((long)puVar8 + 3) == s_gemini_session_c_001539a0[3]);
      auVar33[4] = -(*(char *)((long)puVar8 + 4) == s_gemini_session_c_001539a0[4]);
      auVar33[5] = -(*(char *)((long)puVar8 + 5) == s_gemini_session_c_001539a0[5]);
      auVar33[6] = -(*(char *)((long)puVar8 + 6) == s_gemini_session_c_001539a0[6]);
      auVar33[7] = -(*(char *)((long)puVar8 + 7) == s_gemini_session_c_001539a0[7]);
      auVar33[8] = -((char)puVar8[1] == s_gemini_session_c_001539a0[8]);
      auVar33[9] = -(*(char *)((long)puVar8 + 9) == s_gemini_session_c_001539a0[9]);
      auVar33[10] = -(*(char *)((long)puVar8 + 10) == s_gemini_session_c_001539a0[10]);
      auVar33[0xb] = -(*(char *)((long)puVar8 + 0xb) == s_gemini_session_c_001539a0[0xb]);
      auVar33[0xc] = -(*(char *)((long)puVar8 + 0xc) == s_gemini_session_c_001539a0[0xc]);
      auVar33[0xd] = -(*(char *)((long)puVar8 + 0xd) == s_gemini_session_c_001539a0[0xd]);
      auVar33[0xe] = -(*(char *)((long)puVar8 + 0xe) == s_gemini_session_c_001539a0[0xe]);
      auVar33[0xf] = -(*(char *)((long)puVar8 + 0xf) == s_gemini_session_c_001539a0[0xf]);
      auVar33 = auVar33 & auVar84;
      bVar15 = true;
      if ((ushort)((ushort)(SUB161(auVar33 >> 7,0) & 1) |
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
                  (ushort)(byte)(auVar33[0xf] >> 7) << 0xf) == 0xffff) {
        return 1;
      }
      bVar22 = false;
      goto LAB_004ac770;
    }
  }
  if (lVar4 == 0) {
    bVar1 = *(byte *)(param_1 + 0x5c);
    if (bVar1 == 7) {
      return 0;
    }
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x5c);
    if (bVar1 == 7 || *(char *)(lVar4 + 0x174) != '\0') {
      return 0;
    }
  }
  if (uVar3 == 9) {
    bVar17 = false;
    bVar11 = false;
    if ((char)puVar8[1] == 'd' && *puVar8 == 0x656c6c65636e6163) {
      return 0;
    }
  }
  else if (uVar3 == 0xf) {
    bVar17 = true;
    bVar11 = false;
    if (*(long *)((long)puVar8 + 7) == 0x747365757165725f && *puVar8 == 0x5f64696c61766e69) {
      return 0;
    }
  }
  else if (uVar3 == 0x13) {
    auVar30[0] = -(*(char *)((long)puVar8 + 3) == DAT_001542f0);
    auVar30[1] = -(*(char *)((long)puVar8 + 4) == UNK_001542f1);
    auVar30[2] = -(*(char *)((long)puVar8 + 5) == UNK_001542f2);
    auVar30[3] = -(*(char *)((long)puVar8 + 6) == UNK_001542f3);
    auVar30[4] = -(*(char *)((long)puVar8 + 7) == UNK_001542f4);
    auVar30[5] = -((char)puVar8[1] == UNK_001542f5);
    auVar30[6] = -(*(char *)((long)puVar8 + 9) == UNK_001542f6);
    auVar30[7] = -(*(char *)((long)puVar8 + 10) == UNK_001542f7);
    auVar30[8] = -(*(char *)((long)puVar8 + 0xb) == UNK_001542f8);
    auVar30[9] = -(*(char *)((long)puVar8 + 0xc) == UNK_001542f9);
    auVar30[10] = -(*(char *)((long)puVar8 + 0xd) == UNK_001542fa);
    auVar30[0xb] = -(*(char *)((long)puVar8 + 0xe) == UNK_001542fb);
    auVar30[0xc] = -(*(char *)((long)puVar8 + 0xf) == UNK_001542fc);
    auVar30[0xd] = -((char)puVar8[2] == UNK_001542fd);
    auVar30[0xe] = -(*(char *)((long)puVar8 + 0x11) == UNK_001542fe);
    auVar30[0xf] = -(*(char *)((long)puVar8 + 0x12) == UNK_001542ff);
    auVar81[0] = -((char)*puVar8 == s_caller_disconnec_00154800[0]);
    auVar81[1] = -(*(char *)((long)puVar8 + 1) == s_caller_disconnec_00154800[1]);
    auVar81[2] = -(*(char *)((long)puVar8 + 2) == s_caller_disconnec_00154800[2]);
    auVar81[3] = -(*(char *)((long)puVar8 + 3) == s_caller_disconnec_00154800[3]);
    auVar81[4] = -(*(char *)((long)puVar8 + 4) == s_caller_disconnec_00154800[4]);
    auVar81[5] = -(*(char *)((long)puVar8 + 5) == s_caller_disconnec_00154800[5]);
    auVar81[6] = -(*(char *)((long)puVar8 + 6) == s_caller_disconnec_00154800[6]);
    auVar81[7] = -(*(char *)((long)puVar8 + 7) == s_caller_disconnec_00154800[7]);
    auVar81[8] = -((char)puVar8[1] == s_caller_disconnec_00154800[8]);
    auVar81[9] = -(*(char *)((long)puVar8 + 9) == s_caller_disconnec_00154800[9]);
    auVar81[10] = -(*(char *)((long)puVar8 + 10) == s_caller_disconnec_00154800[10]);
    auVar81[0xb] = -(*(char *)((long)puVar8 + 0xb) == s_caller_disconnec_00154800[0xb]);
    auVar81[0xc] = -(*(char *)((long)puVar8 + 0xc) == s_caller_disconnec_00154800[0xc]);
    auVar81[0xd] = -(*(char *)((long)puVar8 + 0xd) == s_caller_disconnec_00154800[0xd]);
    auVar81[0xe] = -(*(char *)((long)puVar8 + 0xe) == s_caller_disconnec_00154800[0xe]);
    auVar81[0xf] = -(*(char *)((long)puVar8 + 0xf) == s_caller_disconnec_00154800[0xf]);
    auVar81 = auVar81 & auVar30;
    bVar11 = true;
    bVar17 = false;
    if ((ushort)((ushort)(SUB161(auVar81 >> 7,0) & 1) | (ushort)(SUB161(auVar81 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar81 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar81 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar81 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar81 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar81 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar81 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar81 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar81 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar81 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar81 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar81 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar81 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar81 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar81[0xf] >> 7) << 0xf) == 0xffff) {
      return 0;
    }
  }
  else {
    bVar17 = false;
    bVar11 = false;
  }
  if ((bVar10) &&
     (auVar34[0] = -((char)*puVar8 == s_invalid_envelope_00152e80[0]),
     auVar34[1] = -(*(char *)((long)puVar8 + 1) == s_invalid_envelope_00152e80[1]),
     auVar34[2] = -(*(char *)((long)puVar8 + 2) == s_invalid_envelope_00152e80[2]),
     auVar34[3] = -(*(char *)((long)puVar8 + 3) == s_invalid_envelope_00152e80[3]),
     auVar34[4] = -(*(char *)((long)puVar8 + 4) == s_invalid_envelope_00152e80[4]),
     auVar34[5] = -(*(char *)((long)puVar8 + 5) == s_invalid_envelope_00152e80[5]),
     auVar34[6] = -(*(char *)((long)puVar8 + 6) == s_invalid_envelope_00152e80[6]),
     auVar34[7] = -(*(char *)((long)puVar8 + 7) == s_invalid_envelope_00152e80[7]),
     auVar34[8] = -((char)puVar8[1] == s_invalid_envelope_00152e80[8]),
     auVar34[9] = -(*(char *)((long)puVar8 + 9) == s_invalid_envelope_00152e80[9]),
     auVar34[10] = -(*(char *)((long)puVar8 + 10) == s_invalid_envelope_00152e80[10]),
     auVar34[0xb] = -(*(char *)((long)puVar8 + 0xb) == s_invalid_envelope_00152e80[0xb]),
     auVar34[0xc] = -(*(char *)((long)puVar8 + 0xc) == s_invalid_envelope_00152e80[0xc]),
     auVar34[0xd] = -(*(char *)((long)puVar8 + 0xd) == s_invalid_envelope_00152e80[0xd]),
     auVar34[0xe] = -(*(char *)((long)puVar8 + 0xe) == s_invalid_envelope_00152e80[0xe]),
     auVar34[0xf] = -(*(char *)((long)puVar8 + 0xf) == s_invalid_envelope_00152e80[0xf]),
     (ushort)((ushort)(SUB161(auVar34 >> 7,0) & 1) | (ushort)(SUB161(auVar34 >> 0xf,0) & 1) << 1 |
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
              (ushort)(SUB161(auVar34 >> 0x77,0) & 1) << 0xe | (ushort)(auVar34[0xf] >> 7) << 0xf)
     == 0xffff)) {
    return 0;
  }
  if ((uVar3 == 0xc) && ((int)puVar8[1] == 0x6e6f736a && *puVar8 == 0x5f64696c61766e69)) {
    return 0;
  }
  if ((bVar10) &&
     (auVar35[0] = -((char)*puVar8 == s_unsupported_turn_00152e90[0]),
     auVar35[1] = -(*(char *)((long)puVar8 + 1) == s_unsupported_turn_00152e90[1]),
     auVar35[2] = -(*(char *)((long)puVar8 + 2) == s_unsupported_turn_00152e90[2]),
     auVar35[3] = -(*(char *)((long)puVar8 + 3) == s_unsupported_turn_00152e90[3]),
     auVar35[4] = -(*(char *)((long)puVar8 + 4) == s_unsupported_turn_00152e90[4]),
     auVar35[5] = -(*(char *)((long)puVar8 + 5) == s_unsupported_turn_00152e90[5]),
     auVar35[6] = -(*(char *)((long)puVar8 + 6) == s_unsupported_turn_00152e90[6]),
     auVar35[7] = -(*(char *)((long)puVar8 + 7) == s_unsupported_turn_00152e90[7]),
     auVar35[8] = -((char)puVar8[1] == s_unsupported_turn_00152e90[8]),
     auVar35[9] = -(*(char *)((long)puVar8 + 9) == s_unsupported_turn_00152e90[9]),
     auVar35[10] = -(*(char *)((long)puVar8 + 10) == s_unsupported_turn_00152e90[10]),
     auVar35[0xb] = -(*(char *)((long)puVar8 + 0xb) == s_unsupported_turn_00152e90[0xb]),
     auVar35[0xc] = -(*(char *)((long)puVar8 + 0xc) == s_unsupported_turn_00152e90[0xc]),
     auVar35[0xd] = -(*(char *)((long)puVar8 + 0xd) == s_unsupported_turn_00152e90[0xd]),
     auVar35[0xe] = -(*(char *)((long)puVar8 + 0xe) == s_unsupported_turn_00152e90[0xe]),
     auVar35[0xf] = -(*(char *)((long)puVar8 + 0xf) == s_unsupported_turn_00152e90[0xf]),
     (ushort)((ushort)(SUB161(auVar35 >> 7,0) & 1) | (ushort)(SUB161(auVar35 >> 0xf,0) & 1) << 1 |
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
              (ushort)(SUB161(auVar35 >> 0x77,0) & 1) << 0xe | (ushort)(auVar35[0xf] >> 7) << 0xf)
     == 0xffff)) {
    return 0;
  }
  if ((bVar22) &&
     (auVar85[0] = -(*(char *)((long)puVar8 + 6) == s__invalid_request_00154010[0]),
     auVar85[1] = -(*(char *)((long)puVar8 + 7) == s__invalid_request_00154010[1]),
     auVar85[2] = -((char)puVar8[1] == s__invalid_request_00154010[2]),
     auVar85[3] = -(*(char *)((long)puVar8 + 9) == s__invalid_request_00154010[3]),
     auVar85[4] = -(*(char *)((long)puVar8 + 10) == s__invalid_request_00154010[4]),
     auVar85[5] = -(*(char *)((long)puVar8 + 0xb) == s__invalid_request_00154010[5]),
     auVar85[6] = -(*(char *)((long)puVar8 + 0xc) == s__invalid_request_00154010[6]),
     auVar85[7] = -(*(char *)((long)puVar8 + 0xd) == s__invalid_request_00154010[7]),
     auVar85[8] = -(*(char *)((long)puVar8 + 0xe) == s__invalid_request_00154010[8]),
     auVar85[9] = -(*(char *)((long)puVar8 + 0xf) == s__invalid_request_00154010[9]),
     auVar85[10] = -((char)puVar8[2] == s__invalid_request_00154010[10]),
     auVar85[0xb] = -(*(char *)((long)puVar8 + 0x11) == s__invalid_request_00154010[0xb]),
     auVar85[0xc] = -(*(char *)((long)puVar8 + 0x12) == s__invalid_request_00154010[0xc]),
     auVar85[0xd] = -(*(char *)((long)puVar8 + 0x13) == s__invalid_request_00154010[0xd]),
     auVar85[0xe] = -(*(char *)((long)puVar8 + 0x14) == s__invalid_request_00154010[0xe]),
     auVar85[0xf] = -(*(char *)((long)puVar8 + 0x15) == s__invalid_request_00154010[0xf]),
     auVar36[0] = -((char)*puVar8 == s_gemini_invalid_r_00154870[0]),
     auVar36[1] = -(*(char *)((long)puVar8 + 1) == s_gemini_invalid_r_00154870[1]),
     auVar36[2] = -(*(char *)((long)puVar8 + 2) == s_gemini_invalid_r_00154870[2]),
     auVar36[3] = -(*(char *)((long)puVar8 + 3) == s_gemini_invalid_r_00154870[3]),
     auVar36[4] = -(*(char *)((long)puVar8 + 4) == s_gemini_invalid_r_00154870[4]),
     auVar36[5] = -(*(char *)((long)puVar8 + 5) == s_gemini_invalid_r_00154870[5]),
     auVar36[6] = -(*(char *)((long)puVar8 + 6) == s_gemini_invalid_r_00154870[6]),
     auVar36[7] = -(*(char *)((long)puVar8 + 7) == s_gemini_invalid_r_00154870[7]),
     auVar36[8] = -((char)puVar8[1] == s_gemini_invalid_r_00154870[8]),
     auVar36[9] = -(*(char *)((long)puVar8 + 9) == s_gemini_invalid_r_00154870[9]),
     auVar36[10] = -(*(char *)((long)puVar8 + 10) == s_gemini_invalid_r_00154870[10]),
     auVar36[0xb] = -(*(char *)((long)puVar8 + 0xb) == s_gemini_invalid_r_00154870[0xb]),
     auVar36[0xc] = -(*(char *)((long)puVar8 + 0xc) == s_gemini_invalid_r_00154870[0xc]),
     auVar36[0xd] = -(*(char *)((long)puVar8 + 0xd) == s_gemini_invalid_r_00154870[0xd]),
     auVar36[0xe] = -(*(char *)((long)puVar8 + 0xe) == s_gemini_invalid_r_00154870[0xe]),
     auVar36[0xf] = -(*(char *)((long)puVar8 + 0xf) == s_gemini_invalid_r_00154870[0xf]),
     auVar36 = auVar36 & auVar85,
     (ushort)((ushort)(SUB161(auVar36 >> 7,0) & 1) | (ushort)(SUB161(auVar36 >> 0xf,0) & 1) << 1 |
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
             (ushort)(byte)(auVar36[0xf] >> 7) << 0xf) == 0xffff)) {
    return 0;
  }
  if ((bVar15) &&
     (auVar86[0] = -(*(char *)((long)puVar8 + 7) == DAT_00152d20),
     auVar86[1] = -((char)puVar8[1] == UNK_00152d21),
     auVar86[2] = -(*(char *)((long)puVar8 + 9) == UNK_00152d22),
     auVar86[3] = -(*(char *)((long)puVar8 + 10) == UNK_00152d23),
     auVar86[4] = -(*(char *)((long)puVar8 + 0xb) == UNK_00152d24),
     auVar86[5] = -(*(char *)((long)puVar8 + 0xc) == UNK_00152d25),
     auVar86[6] = -(*(char *)((long)puVar8 + 0xd) == UNK_00152d26),
     auVar86[7] = -(*(char *)((long)puVar8 + 0xe) == UNK_00152d27),
     auVar86[8] = -(*(char *)((long)puVar8 + 0xf) == UNK_00152d28),
     auVar86[9] = -((char)puVar8[2] == UNK_00152d29),
     auVar86[10] = -(*(char *)((long)puVar8 + 0x11) == UNK_00152d2a),
     auVar86[0xb] = -(*(char *)((long)puVar8 + 0x12) == UNK_00152d2b),
     auVar86[0xc] = -(*(char *)((long)puVar8 + 0x13) == UNK_00152d2c),
     auVar86[0xd] = -(*(char *)((long)puVar8 + 0x14) == UNK_00152d2d),
     auVar86[0xe] = -(*(char *)((long)puVar8 + 0x15) == UNK_00152d2e),
     auVar86[0xf] = -(*(char *)((long)puVar8 + 0x16) == UNK_00152d2f),
     auVar37[0] = -((char)*puVar8 == DAT_001545a0),
     auVar37[1] = -(*(char *)((long)puVar8 + 1) == UNK_001545a1),
     auVar37[2] = -(*(char *)((long)puVar8 + 2) == UNK_001545a2),
     auVar37[3] = -(*(char *)((long)puVar8 + 3) == UNK_001545a3),
     auVar37[4] = -(*(char *)((long)puVar8 + 4) == UNK_001545a4),
     auVar37[5] = -(*(char *)((long)puVar8 + 5) == UNK_001545a5),
     auVar37[6] = -(*(char *)((long)puVar8 + 6) == UNK_001545a6),
     auVar37[7] = -(*(char *)((long)puVar8 + 7) == UNK_001545a7),
     auVar37[8] = -((char)puVar8[1] == UNK_001545a8),
     auVar37[9] = -(*(char *)((long)puVar8 + 9) == UNK_001545a9),
     auVar37[10] = -(*(char *)((long)puVar8 + 10) == UNK_001545aa),
     auVar37[0xb] = -(*(char *)((long)puVar8 + 0xb) == UNK_001545ab),
     auVar37[0xc] = -(*(char *)((long)puVar8 + 0xc) == UNK_001545ac),
     auVar37[0xd] = -(*(char *)((long)puVar8 + 0xd) == UNK_001545ad),
     auVar37[0xe] = -(*(char *)((long)puVar8 + 0xe) == UNK_001545ae),
     auVar37[0xf] = -(*(char *)((long)puVar8 + 0xf) == UNK_001545af), auVar37 = auVar37 & auVar86,
     (ushort)((ushort)(SUB161(auVar37 >> 7,0) & 1) | (ushort)(SUB161(auVar37 >> 0xf,0) & 1) << 1 |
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
             (ushort)(byte)(auVar37[0xf] >> 7) << 0xf) == 0xffff)) {
    return 0;
  }
  if (uVar3 == 0x18) {
    uVar21 = puVar8[2];
    auVar87[0] = -((char)uVar21 == s_vailable_00154880[0]);
    auVar87[1] = -((char)(uVar21 >> 8) == s_vailable_00154880[1]);
    auVar87[2] = -((char)(uVar21 >> 0x10) == s_vailable_00154880[2]);
    auVar87[3] = -((char)(uVar21 >> 0x18) == s_vailable_00154880[3]);
    auVar87[4] = -((char)(uVar21 >> 0x20) == s_vailable_00154880[4]);
    auVar87[5] = -((char)(uVar21 >> 0x28) == s_vailable_00154880[5]);
    auVar87[6] = -((char)(uVar21 >> 0x30) == s_vailable_00154880[6]);
    auVar87[7] = -((char)(uVar21 >> 0x38) == s_vailable_00154880[7]);
    auVar87[8] = -(s_vailable_00154880[8] == '\0');
    auVar87[9] = -(s_vailable_00154880[9] == '\0');
    auVar87[10] = -(s_vailable_00154880[10] == '\0');
    auVar87[0xb] = -(s_vailable_00154880[0xb] == '\0');
    auVar87[0xc] = -(UNK_0015488c == '\0');
    auVar87[0xd] = -(UNK_0015488d == '\0');
    auVar87[0xe] = -(UNK_0015488e == '\0');
    auVar87[0xf] = -(UNK_0015488f == '\0');
    auVar38[0] = -((char)*puVar8 == s_gemini_model_una_00154340[0]);
    auVar38[1] = -(*(char *)((long)puVar8 + 1) == s_gemini_model_una_00154340[1]);
    auVar38[2] = -(*(char *)((long)puVar8 + 2) == s_gemini_model_una_00154340[2]);
    auVar38[3] = -(*(char *)((long)puVar8 + 3) == s_gemini_model_una_00154340[3]);
    auVar38[4] = -(*(char *)((long)puVar8 + 4) == s_gemini_model_una_00154340[4]);
    auVar38[5] = -(*(char *)((long)puVar8 + 5) == s_gemini_model_una_00154340[5]);
    auVar38[6] = -(*(char *)((long)puVar8 + 6) == s_gemini_model_una_00154340[6]);
    auVar38[7] = -(*(char *)((long)puVar8 + 7) == s_gemini_model_una_00154340[7]);
    auVar38[8] = -((char)puVar8[1] == s_gemini_model_una_00154340[8]);
    auVar38[9] = -(*(char *)((long)puVar8 + 9) == s_gemini_model_una_00154340[9]);
    auVar38[10] = -(*(char *)((long)puVar8 + 10) == s_gemini_model_una_00154340[10]);
    auVar38[0xb] = -(*(char *)((long)puVar8 + 0xb) == s_gemini_model_una_00154340[0xb]);
    auVar38[0xc] = -(*(char *)((long)puVar8 + 0xc) == s_gemini_model_una_00154340[0xc]);
    auVar38[0xd] = -(*(char *)((long)puVar8 + 0xd) == s_gemini_model_una_00154340[0xd]);
    auVar38[0xe] = -(*(char *)((long)puVar8 + 0xe) == s_gemini_model_una_00154340[0xe]);
    auVar38[0xf] = -(*(char *)((long)puVar8 + 0xf) == s_gemini_model_una_00154340[0xf]);
    auVar38 = auVar38 & auVar87;
    if ((ushort)((ushort)(SUB161(auVar38 >> 7,0) & 1) | (ushort)(SUB161(auVar38 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar38 >> 0x17,0) & 1) << 2 |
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
                (ushort)(byte)(auVar38[0xf] >> 7) << 0xf) == 0xffff) {
      return 0;
    }
  }
  if ((bVar17) &&
     (*(long *)((long)puVar8 + 7) == 0x646e756f665f746f && *puVar8 == 0x6f6e5f6c65646f6d)) {
    return 0;
  }
  if (uVar3 == 9) {
    uVar21 = *puVar8 ^ 0x6e756f665f746f6e;
    uVar23 = (byte)puVar8[1] ^ 100;
LAB_004acaec:
    bVar13 = false;
    bVar14 = false;
    bVar12 = false;
    if (uVar23 == 0 && uVar21 == 0) {
      return 0;
    }
  }
  else {
    if (uVar3 == 0xc) {
      uVar21 = *puVar8 ^ 0x5f74736575716572;
      uVar23 = (uint)puVar8[1] ^ 0x657a6973;
      goto LAB_004acaec;
    }
    if (uVar3 == 0x1b) {
      auVar94[0] = -(*(char *)((long)puVar8 + 0xb) == s_put_nonretryable_00153760[0]);
      auVar94[1] = -(*(char *)((long)puVar8 + 0xc) == s_put_nonretryable_00153760[1]);
      auVar94[2] = -(*(char *)((long)puVar8 + 0xd) == s_put_nonretryable_00153760[2]);
      auVar94[3] = -(*(char *)((long)puVar8 + 0xe) == s_put_nonretryable_00153760[3]);
      auVar94[4] = -(*(char *)((long)puVar8 + 0xf) == s_put_nonretryable_00153760[4]);
      auVar94[5] = -((char)puVar8[2] == s_put_nonretryable_00153760[5]);
      auVar94[6] = -(*(char *)((long)puVar8 + 0x11) == s_put_nonretryable_00153760[6]);
      auVar94[7] = -(*(char *)((long)puVar8 + 0x12) == s_put_nonretryable_00153760[7]);
      auVar94[8] = -(*(char *)((long)puVar8 + 0x13) == s_put_nonretryable_00153760[8]);
      auVar94[9] = -(*(char *)((long)puVar8 + 0x14) == s_put_nonretryable_00153760[9]);
      auVar94[10] = -(*(char *)((long)puVar8 + 0x15) == s_put_nonretryable_00153760[10]);
      auVar94[0xb] = -(*(char *)((long)puVar8 + 0x16) == s_put_nonretryable_00153760[0xb]);
      auVar94[0xc] = -(*(char *)((long)puVar8 + 0x17) == s_put_nonretryable_00153760[0xc]);
      auVar94[0xd] = -((char)puVar8[3] == s_put_nonretryable_00153760[0xd]);
      auVar94[0xe] = -(*(char *)((long)puVar8 + 0x19) == s_put_nonretryable_00153760[0xe]);
      auVar94[0xf] = -(*(char *)((long)puVar8 + 0x1a) == s_put_nonretryable_00153760[0xf]);
      auVar45[0] = -((char)*puVar8 == DAT_00153880);
      auVar45[1] = -(*(char *)((long)puVar8 + 1) == UNK_00153881);
      auVar45[2] = -(*(char *)((long)puVar8 + 2) == UNK_00153882);
      auVar45[3] = -(*(char *)((long)puVar8 + 3) == UNK_00153883);
      auVar45[4] = -(*(char *)((long)puVar8 + 4) == UNK_00153884);
      auVar45[5] = -(*(char *)((long)puVar8 + 5) == UNK_00153885);
      auVar45[6] = -(*(char *)((long)puVar8 + 6) == UNK_00153886);
      auVar45[7] = -(*(char *)((long)puVar8 + 7) == UNK_00153887);
      auVar45[8] = -((char)puVar8[1] == UNK_00153888);
      auVar45[9] = -(*(char *)((long)puVar8 + 9) == UNK_00153889);
      auVar45[10] = -(*(char *)((long)puVar8 + 10) == UNK_0015388a);
      auVar45[0xb] = -(*(char *)((long)puVar8 + 0xb) == UNK_0015388b);
      auVar45[0xc] = -(*(char *)((long)puVar8 + 0xc) == UNK_0015388c);
      auVar45[0xd] = -(*(char *)((long)puVar8 + 0xd) == UNK_0015388d);
      auVar45[0xe] = -(*(char *)((long)puVar8 + 0xe) == UNK_0015388e);
      auVar45[0xf] = -(*(char *)((long)puVar8 + 0xf) == UNK_0015388f);
      auVar45 = auVar45 & auVar94;
      uVar9 = (ushort)(SUB161(auVar45 >> 7,0) & 1) | (ushort)(SUB161(auVar45 >> 0xf,0) & 1) << 1 |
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
              (ushort)(byte)(auVar45[0xf] >> 7) << 0xf;
      bVar13 = true;
      bVar14 = false;
LAB_004ace32:
      bVar12 = false;
LAB_004ace3a:
      if (uVar9 == 0xffff) {
        return 0;
      }
    }
    else {
      if (uVar3 == 0x15) {
        auVar93[0] = -(*(char *)((long)puVar8 + 5) == s_odel_unspecified_00154020[0]);
        auVar93[1] = -(*(char *)((long)puVar8 + 6) == s_odel_unspecified_00154020[1]);
        auVar93[2] = -(*(char *)((long)puVar8 + 7) == s_odel_unspecified_00154020[2]);
        auVar93[3] = -((char)puVar8[1] == s_odel_unspecified_00154020[3]);
        auVar93[4] = -(*(char *)((long)puVar8 + 9) == s_odel_unspecified_00154020[4]);
        auVar93[5] = -(*(char *)((long)puVar8 + 10) == s_odel_unspecified_00154020[5]);
        auVar93[6] = -(*(char *)((long)puVar8 + 0xb) == s_odel_unspecified_00154020[6]);
        auVar93[7] = -(*(char *)((long)puVar8 + 0xc) == s_odel_unspecified_00154020[7]);
        auVar93[8] = -(*(char *)((long)puVar8 + 0xd) == s_odel_unspecified_00154020[8]);
        auVar93[9] = -(*(char *)((long)puVar8 + 0xe) == s_odel_unspecified_00154020[9]);
        auVar93[10] = -(*(char *)((long)puVar8 + 0xf) == s_odel_unspecified_00154020[10]);
        auVar93[0xb] = -((char)puVar8[2] == s_odel_unspecified_00154020[0xb]);
        auVar93[0xc] = -(*(char *)((long)puVar8 + 0x11) == s_odel_unspecified_00154020[0xc]);
        auVar93[0xd] = -(*(char *)((long)puVar8 + 0x12) == s_odel_unspecified_00154020[0xd]);
        auVar93[0xe] = -(*(char *)((long)puVar8 + 0x13) == s_odel_unspecified_00154020[0xe]);
        auVar93[0xf] = -(*(char *)((long)puVar8 + 0x14) == s_odel_unspecified_00154020[0xf]);
        auVar44[0] = -((char)*puVar8 == DAT_00153bb0);
        auVar44[1] = -(*(char *)((long)puVar8 + 1) == UNK_00153bb1);
        auVar44[2] = -(*(char *)((long)puVar8 + 2) == UNK_00153bb2);
        auVar44[3] = -(*(char *)((long)puVar8 + 3) == UNK_00153bb3);
        auVar44[4] = -(*(char *)((long)puVar8 + 4) == UNK_00153bb4);
        auVar44[5] = -(*(char *)((long)puVar8 + 5) == UNK_00153bb5);
        auVar44[6] = -(*(char *)((long)puVar8 + 6) == UNK_00153bb6);
        auVar44[7] = -(*(char *)((long)puVar8 + 7) == UNK_00153bb7);
        auVar44[8] = -((char)puVar8[1] == UNK_00153bb8);
        auVar44[9] = -(*(char *)((long)puVar8 + 9) == UNK_00153bb9);
        auVar44[10] = -(*(char *)((long)puVar8 + 10) == UNK_00153bba);
        auVar44[0xb] = -(*(char *)((long)puVar8 + 0xb) == UNK_00153bbb);
        auVar44[0xc] = -(*(char *)((long)puVar8 + 0xc) == UNK_00153bbc);
        auVar44[0xd] = -(*(char *)((long)puVar8 + 0xd) == UNK_00153bbd);
        auVar44[0xe] = -(*(char *)((long)puVar8 + 0xe) == UNK_00153bbe);
        auVar44[0xf] = -(*(char *)((long)puVar8 + 0xf) == UNK_00153bbf);
        auVar44 = auVar44 & auVar93;
        uVar9 = (ushort)(SUB161(auVar44 >> 7,0) & 1) | (ushort)(SUB161(auVar44 >> 0xf,0) & 1) << 1 |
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
        bVar12 = true;
        bVar13 = false;
        bVar14 = false;
        goto LAB_004ace3a;
      }
      if (uVar3 == 0x12) {
        auVar40[0] = -((char)*puVar8 == DAT_00152d30);
        auVar40[1] = -(*(char *)((long)puVar8 + 1) == UNK_00152d31);
        auVar40[2] = -(*(char *)((long)puVar8 + 2) == UNK_00152d32);
        auVar40[3] = -(*(char *)((long)puVar8 + 3) == UNK_00152d33);
        auVar40[4] = -(*(char *)((long)puVar8 + 4) == UNK_00152d34);
        auVar40[5] = -(*(char *)((long)puVar8 + 5) == UNK_00152d35);
        auVar40[6] = -(*(char *)((long)puVar8 + 6) == UNK_00152d36);
        auVar40[7] = -(*(char *)((long)puVar8 + 7) == UNK_00152d37);
        auVar40[8] = -((char)puVar8[1] == UNK_00152d38);
        auVar40[9] = -(*(char *)((long)puVar8 + 9) == UNK_00152d39);
        auVar40[10] = -(*(char *)((long)puVar8 + 10) == UNK_00152d3a);
        auVar40[0xb] = -(*(char *)((long)puVar8 + 0xb) == UNK_00152d3b);
        auVar40[0xc] = -(*(char *)((long)puVar8 + 0xc) == UNK_00152d3c);
        auVar40[0xd] = -(*(char *)((long)puVar8 + 0xd) == UNK_00152d3d);
        auVar40[0xe] = -(*(char *)((long)puVar8 + 0xe) == UNK_00152d3e);
        auVar40[0xf] = -(*(char *)((long)puVar8 + 0xf) == UNK_00152d3f);
        auVar89[0] = -((char)puVar8[2] == DAT_00153520);
        auVar89[1] = -((char)(puVar8[2] >> 8) == UNK_00153521);
        auVar89[2] = -(UNK_00153522 == '\0');
        auVar89[3] = -(UNK_00153523 == '\0');
        auVar89[4] = -(UNK_00153524 == '\0');
        auVar89[5] = -(UNK_00153525 == '\0');
        auVar89[6] = -(UNK_00153526 == '\0');
        auVar89[7] = -(UNK_00153527 == '\0');
        auVar89[8] = -(UNK_00153528 == '\0');
        auVar89[9] = -(UNK_00153529 == '\0');
        auVar89[10] = -(UNK_0015352a == '\0');
        auVar89[0xb] = -(UNK_0015352b == '\0');
        auVar89[0xc] = -(UNK_0015352c == '\0');
        auVar89[0xd] = -(UNK_0015352d == '\0');
        auVar89[0xe] = -(UNK_0015352e == '\0');
        auVar89[0xf] = -(UNK_0015352f == '\0');
        auVar89 = auVar89 & auVar40;
        uVar9 = (ushort)(SUB161(auVar89 >> 7,0) & 1) | (ushort)(SUB161(auVar89 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar89 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar89 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar89 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar89 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar89 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar89 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar89 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar89 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar89 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar89 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar89 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar89 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar89 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar89[0xf] >> 7) << 0xf;
        bVar14 = true;
        bVar13 = false;
        goto LAB_004ace32;
      }
      bVar13 = false;
      bVar14 = false;
      bVar12 = false;
    }
  }
  if ((bVar11) &&
     (auVar88[0] = -(*(char *)((long)puVar8 + 3) == s_dge_disconnectedrewind_conversat_00154820[0]),
     auVar88[1] = -(*(char *)((long)puVar8 + 4) == s_dge_disconnectedrewind_conversat_00154820[1]),
     auVar88[2] = -(*(char *)((long)puVar8 + 5) == s_dge_disconnectedrewind_conversat_00154820[2]),
     auVar88[3] = -(*(char *)((long)puVar8 + 6) == s_dge_disconnectedrewind_conversat_00154820[3]),
     auVar88[4] = -(*(char *)((long)puVar8 + 7) == s_dge_disconnectedrewind_conversat_00154820[4]),
     auVar88[5] = -((char)puVar8[1] == s_dge_disconnectedrewind_conversat_00154820[5]),
     auVar88[6] = -(*(char *)((long)puVar8 + 9) == s_dge_disconnectedrewind_conversat_00154820[6]),
     auVar88[7] = -(*(char *)((long)puVar8 + 10) == s_dge_disconnectedrewind_conversat_00154820[7]),
     auVar88[8] = -(*(char *)((long)puVar8 + 0xb) == s_dge_disconnectedrewind_conversat_00154820[8])
     , auVar88[9] = -(*(char *)((long)puVar8 + 0xc) ==
                     s_dge_disconnectedrewind_conversat_00154820[9]),
     auVar88[10] = -(*(char *)((long)puVar8 + 0xd) ==
                    s_dge_disconnectedrewind_conversat_00154820[10]),
     auVar88[0xb] = -(*(char *)((long)puVar8 + 0xe) ==
                     s_dge_disconnectedrewind_conversat_00154820[0xb]),
     auVar88[0xc] = -(*(char *)((long)puVar8 + 0xf) ==
                     s_dge_disconnectedrewind_conversat_00154820[0xc]),
     auVar88[0xd] = -((char)puVar8[2] == s_dge_disconnectedrewind_conversat_00154820[0xd]),
     auVar88[0xe] = -(*(char *)((long)puVar8 + 0x11) ==
                     s_dge_disconnectedrewind_conversat_00154820[0xe]),
     auVar88[0xf] = -(*(char *)((long)puVar8 + 0x12) ==
                     s_dge_disconnectedrewind_conversat_00154820[0xf]),
     auVar39[0] = -((char)*puVar8 == DAT_00153b40),
     auVar39[1] = -(*(char *)((long)puVar8 + 1) == UNK_00153b41),
     auVar39[2] = -(*(char *)((long)puVar8 + 2) == UNK_00153b42),
     auVar39[3] = -(*(char *)((long)puVar8 + 3) == UNK_00153b43),
     auVar39[4] = -(*(char *)((long)puVar8 + 4) == UNK_00153b44),
     auVar39[5] = -(*(char *)((long)puVar8 + 5) == UNK_00153b45),
     auVar39[6] = -(*(char *)((long)puVar8 + 6) == UNK_00153b46),
     auVar39[7] = -(*(char *)((long)puVar8 + 7) == UNK_00153b47),
     auVar39[8] = -((char)puVar8[1] == UNK_00153b48),
     auVar39[9] = -(*(char *)((long)puVar8 + 9) == UNK_00153b49),
     auVar39[10] = -(*(char *)((long)puVar8 + 10) == UNK_00153b4a),
     auVar39[0xb] = -(*(char *)((long)puVar8 + 0xb) == UNK_00153b4b),
     auVar39[0xc] = -(*(char *)((long)puVar8 + 0xc) == UNK_00153b4c),
     auVar39[0xd] = -(*(char *)((long)puVar8 + 0xd) == UNK_00153b4d),
     auVar39[0xe] = -(*(char *)((long)puVar8 + 0xe) == UNK_00153b4e),
     auVar39[0xf] = -(*(char *)((long)puVar8 + 0xf) == UNK_00153b4f), auVar39 = auVar39 & auVar88,
     (ushort)((ushort)(SUB161(auVar39 >> 7,0) & 1) | (ushort)(SUB161(auVar39 >> 0xf,0) & 1) << 1 |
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
             (ushort)(byte)(auVar39[0xf] >> 7) << 0xf) == 0xffff)) {
    return 4;
  }
  if (uVar3 == 0xe) {
    if (*(long *)((long)puVar8 + 6) == 0x64696c61766e695f && *puVar8 == 0x695f656764697262) {
      return 4;
    }
LAB_004acc2a:
    bVar16 = false;
  }
  else {
    if (uVar3 == 0xb) {
      if (*(long *)((long)puVar8 + 3) == 0x74707572726f635f && *puVar8 == 0x72726f635f6d6873) {
        return 4;
      }
      goto LAB_004acc2a;
    }
    if (uVar3 != 10) goto LAB_004acc2a;
    bVar16 = true;
    if ((short)puVar8[1] == 0x6873 && *puVar8 == 0x6172635f746f6c73) {
      return 4;
    }
  }
  if (((((bVar18) &&
        (auVar41[0] = -((char)*puVar8 == s_slot_shm_require_00153e80[0]),
        auVar41[1] = -(*(char *)((long)puVar8 + 1) == s_slot_shm_require_00153e80[1]),
        auVar41[2] = -(*(char *)((long)puVar8 + 2) == s_slot_shm_require_00153e80[2]),
        auVar41[3] = -(*(char *)((long)puVar8 + 3) == s_slot_shm_require_00153e80[3]),
        auVar41[4] = -(*(char *)((long)puVar8 + 4) == s_slot_shm_require_00153e80[4]),
        auVar41[5] = -(*(char *)((long)puVar8 + 5) == s_slot_shm_require_00153e80[5]),
        auVar41[6] = -(*(char *)((long)puVar8 + 6) == s_slot_shm_require_00153e80[6]),
        auVar41[7] = -(*(char *)((long)puVar8 + 7) == s_slot_shm_require_00153e80[7]),
        auVar41[8] = -((char)puVar8[1] == s_slot_shm_require_00153e80[8]),
        auVar41[9] = -(*(char *)((long)puVar8 + 9) == s_slot_shm_require_00153e80[9]),
        auVar41[10] = -(*(char *)((long)puVar8 + 10) == s_slot_shm_require_00153e80[10]),
        auVar41[0xb] = -(*(char *)((long)puVar8 + 0xb) == s_slot_shm_require_00153e80[0xb]),
        auVar41[0xc] = -(*(char *)((long)puVar8 + 0xc) == s_slot_shm_require_00153e80[0xc]),
        auVar41[0xd] = -(*(char *)((long)puVar8 + 0xd) == s_slot_shm_require_00153e80[0xd]),
        auVar41[0xe] = -(*(char *)((long)puVar8 + 0xe) == s_slot_shm_require_00153e80[0xe]),
        auVar41[0xf] = -(*(char *)((long)puVar8 + 0xf) == s_slot_shm_require_00153e80[0xf]),
        auVar90[0] = -((char)puVar8[2] == DAT_00153290), auVar90[1] = -(UNK_00153291 == '\0'),
        auVar90[2] = -(UNK_00153292 == '\0'), auVar90[3] = -(UNK_00153293 == '\0'),
        auVar90[4] = -(UNK_00153294 == '\0'), auVar90[5] = -(UNK_00153295 == '\0'),
        auVar90[6] = -(UNK_00153296 == '\0'), auVar90[7] = -(UNK_00153297 == '\0'),
        auVar90[8] = -(UNK_00153298 == '\0'), auVar90[9] = -(UNK_00153299 == '\0'),
        auVar90[10] = -(UNK_0015329a == '\0'), auVar90[0xb] = -(UNK_0015329b == '\0'),
        auVar90[0xc] = -(UNK_0015329c == '\0'), auVar90[0xd] = -(UNK_0015329d == '\0'),
        auVar90[0xe] = -(UNK_0015329e == '\0'), auVar90[0xf] = -(UNK_0015329f == '\0'),
        auVar90 = auVar90 & auVar41,
        (ushort)((ushort)(SUB161(auVar90 >> 7,0) & 1) | (ushort)(SUB161(auVar90 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar90 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar90 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar90 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar90 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar90 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar90 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar90 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar90 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar90 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar90 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar90 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar90 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar90 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar90[0xf] >> 7) << 0xf) == 0xffff)) ||
       ((uVar3 == 0xc && ((int)puVar8[1] == 0x64656c69 && *puVar8 == 0x61665f6472617567)))) ||
      ((bVar12 &&
       (auVar91[0] = -(*(char *)((long)puVar8 + 5) == DAT_00153150),
       auVar91[1] = -(*(char *)((long)puVar8 + 6) == UNK_00153151),
       auVar91[2] = -(*(char *)((long)puVar8 + 7) == UNK_00153152),
       auVar91[3] = -((char)puVar8[1] == UNK_00153153),
       auVar91[4] = -(*(char *)((long)puVar8 + 9) == UNK_00153154),
       auVar91[5] = -(*(char *)((long)puVar8 + 10) == UNK_00153155),
       auVar91[6] = -(*(char *)((long)puVar8 + 0xb) == UNK_00153156),
       auVar91[7] = -(*(char *)((long)puVar8 + 0xc) == UNK_00153157),
       auVar91[8] = -(*(char *)((long)puVar8 + 0xd) == UNK_00153158),
       auVar91[9] = -(*(char *)((long)puVar8 + 0xe) == UNK_00153159),
       auVar91[10] = -(*(char *)((long)puVar8 + 0xf) == UNK_0015315a),
       auVar91[0xb] = -((char)puVar8[2] == UNK_0015315b),
       auVar91[0xc] = -(*(char *)((long)puVar8 + 0x11) == UNK_0015315c),
       auVar91[0xd] = -(*(char *)((long)puVar8 + 0x12) == UNK_0015315d),
       auVar91[0xe] = -(*(char *)((long)puVar8 + 0x13) == UNK_0015315e),
       auVar91[0xf] = -(*(char *)((long)puVar8 + 0x14) == UNK_0015315f),
       auVar42[0] = -((char)*puVar8 == s_slot_handshake_f_00155900[0]),
       auVar42[1] = -(*(char *)((long)puVar8 + 1) == s_slot_handshake_f_00155900[1]),
       auVar42[2] = -(*(char *)((long)puVar8 + 2) == s_slot_handshake_f_00155900[2]),
       auVar42[3] = -(*(char *)((long)puVar8 + 3) == s_slot_handshake_f_00155900[3]),
       auVar42[4] = -(*(char *)((long)puVar8 + 4) == s_slot_handshake_f_00155900[4]),
       auVar42[5] = -(*(char *)((long)puVar8 + 5) == s_slot_handshake_f_00155900[5]),
       auVar42[6] = -(*(char *)((long)puVar8 + 6) == s_slot_handshake_f_00155900[6]),
       auVar42[7] = -(*(char *)((long)puVar8 + 7) == s_slot_handshake_f_00155900[7]),
       auVar42[8] = -((char)puVar8[1] == s_slot_handshake_f_00155900[8]),
       auVar42[9] = -(*(char *)((long)puVar8 + 9) == s_slot_handshake_f_00155900[9]),
       auVar42[10] = -(*(char *)((long)puVar8 + 10) == s_slot_handshake_f_00155900[10]),
       auVar42[0xb] = -(*(char *)((long)puVar8 + 0xb) == s_slot_handshake_f_00155900[0xb]),
       auVar42[0xc] = -(*(char *)((long)puVar8 + 0xc) == s_slot_handshake_f_00155900[0xc]),
       auVar42[0xd] = -(*(char *)((long)puVar8 + 0xd) == s_slot_handshake_f_00155900[0xd]),
       auVar42[0xe] = -(*(char *)((long)puVar8 + 0xe) == s_slot_handshake_f_00155900[0xe]),
       auVar42[0xf] = -(*(char *)((long)puVar8 + 0xf) == s_slot_handshake_f_00155900[0xf]),
       auVar42 = auVar42 & auVar91,
       (ushort)((ushort)(SUB161(auVar42 >> 7,0) & 1) | (ushort)(SUB161(auVar42 >> 0xf,0) & 1) << 1 |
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
               (ushort)(byte)(auVar42[0xf] >> 7) << 0xf) == 0xffff)))) ||
     ((bVar18 &&
      (auVar43[0] = -((char)*puVar8 == s_slot_spawn_faile_001546c0[0]),
      auVar43[1] = -(*(char *)((long)puVar8 + 1) == s_slot_spawn_faile_001546c0[1]),
      auVar43[2] = -(*(char *)((long)puVar8 + 2) == s_slot_spawn_faile_001546c0[2]),
      auVar43[3] = -(*(char *)((long)puVar8 + 3) == s_slot_spawn_faile_001546c0[3]),
      auVar43[4] = -(*(char *)((long)puVar8 + 4) == s_slot_spawn_faile_001546c0[4]),
      auVar43[5] = -(*(char *)((long)puVar8 + 5) == s_slot_spawn_faile_001546c0[5]),
      auVar43[6] = -(*(char *)((long)puVar8 + 6) == s_slot_spawn_faile_001546c0[6]),
      auVar43[7] = -(*(char *)((long)puVar8 + 7) == s_slot_spawn_faile_001546c0[7]),
      auVar43[8] = -((char)puVar8[1] == s_slot_spawn_faile_001546c0[8]),
      auVar43[9] = -(*(char *)((long)puVar8 + 9) == s_slot_spawn_faile_001546c0[9]),
      auVar43[10] = -(*(char *)((long)puVar8 + 10) == s_slot_spawn_faile_001546c0[10]),
      auVar43[0xb] = -(*(char *)((long)puVar8 + 0xb) == s_slot_spawn_faile_001546c0[0xb]),
      auVar43[0xc] = -(*(char *)((long)puVar8 + 0xc) == s_slot_spawn_faile_001546c0[0xc]),
      auVar43[0xd] = -(*(char *)((long)puVar8 + 0xd) == s_slot_spawn_faile_001546c0[0xd]),
      auVar43[0xe] = -(*(char *)((long)puVar8 + 0xe) == s_slot_spawn_faile_001546c0[0xe]),
      auVar43[0xf] = -(*(char *)((long)puVar8 + 0xf) == s_slot_spawn_faile_001546c0[0xf]),
      auVar92[0] = -((char)puVar8[2] == DAT_00153290), auVar92[1] = -(UNK_00153291 == '\0'),
      auVar92[2] = -(UNK_00153292 == '\0'), auVar92[3] = -(UNK_00153293 == '\0'),
      auVar92[4] = -(UNK_00153294 == '\0'), auVar92[5] = -(UNK_00153295 == '\0'),
      auVar92[6] = -(UNK_00153296 == '\0'), auVar92[7] = -(UNK_00153297 == '\0'),
      auVar92[8] = -(UNK_00153298 == '\0'), auVar92[9] = -(UNK_00153299 == '\0'),
      auVar92[10] = -(UNK_0015329a == '\0'), auVar92[0xb] = -(UNK_0015329b == '\0'),
      auVar92[0xc] = -(UNK_0015329c == '\0'), auVar92[0xd] = -(UNK_0015329d == '\0'),
      auVar92[0xe] = -(UNK_0015329e == '\0'), auVar92[0xf] = -(UNK_0015329f == '\0'),
      auVar92 = auVar92 & auVar43,
      (ushort)((ushort)(SUB161(auVar92 >> 7,0) & 1) | (ushort)(SUB161(auVar92 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar92 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar92 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar92 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar92 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar92 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar92 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar92 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar92 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar92 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar92 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar92 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar92 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar92 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar92[0xf] >> 7) << 0xf) == 0xffff)))) {
    return 4;
  }
  if (uVar3 == 0xe) {
    if (*(long *)((long)puVar8 + 6) == 0x726f7272655f7974 && *puVar8 == 0x7974705f746f6c73) {
      return 4;
    }
    if (*(long *)((long)puVar8 + 6) == 0x726f7272655f6d68 && *puVar8 == 0x6d68735f746f6c73) {
      return 4;
    }
  }
  if ((bVar17) &&
     (*(long *)((long)puVar8 + 7) == 0x726f7272655f676e && *puVar8 == 0x6e69725f746f6c73)) {
    return 4;
  }
  if (uVar3 == 0xd) {
    if (*(long *)((long)puVar8 + 5) == 0x746c7561665f6c61 && *puVar8 == 0x5f6c616e72756f6a) {
      return 4;
    }
    bVar26 = *(long *)((long)puVar8 + 5) == 0x64656c6961665f65 && *puVar8 == 0x665f65766974616e;
LAB_004aceb9:
    if (bVar26) {
      return 4;
    }
  }
  else if (uVar3 == 0xc) {
    if ((int)puVar8[1] == 0x74756f65 && *puVar8 == 0x6d69745f6e727574) {
      return 4;
    }
    bVar26 = (int)puVar8[1] == 0x74756f65 && *puVar8 == 0x6d69745f656c6469;
    goto LAB_004aceb9;
  }
  if ((bVar12) &&
     (auVar95[0] = -(*(char *)((long)puVar8 + 5) == DAT_00155a50),
     auVar95[1] = -(*(char *)((long)puVar8 + 6) == UNK_00155a51),
     auVar95[2] = -(*(char *)((long)puVar8 + 7) == UNK_00155a52),
     auVar95[3] = -((char)puVar8[1] == UNK_00155a53),
     auVar95[4] = -(*(char *)((long)puVar8 + 9) == UNK_00155a54),
     auVar95[5] = -(*(char *)((long)puVar8 + 10) == UNK_00155a55),
     auVar95[6] = -(*(char *)((long)puVar8 + 0xb) == UNK_00155a56),
     auVar95[7] = -(*(char *)((long)puVar8 + 0xc) == UNK_00155a57),
     auVar95[8] = -(*(char *)((long)puVar8 + 0xd) == UNK_00155a58),
     auVar95[9] = -(*(char *)((long)puVar8 + 0xe) == UNK_00155a59),
     auVar95[10] = -(*(char *)((long)puVar8 + 0xf) == UNK_00155a5a),
     auVar95[0xb] = -((char)puVar8[2] == UNK_00155a5b),
     auVar95[0xc] = -(*(char *)((long)puVar8 + 0x11) == UNK_00155a5c),
     auVar95[0xd] = -(*(char *)((long)puVar8 + 0x12) == UNK_00155a5d),
     auVar95[0xe] = -(*(char *)((long)puVar8 + 0x13) == UNK_00155a5e),
     auVar95[0xf] = -(*(char *)((long)puVar8 + 0x14) == UNK_00155a5f),
     auVar46[0] = -((char)*puVar8 == s_gemini_oauth_req_00153020[0]),
     auVar46[1] = -(*(char *)((long)puVar8 + 1) == s_gemini_oauth_req_00153020[1]),
     auVar46[2] = -(*(char *)((long)puVar8 + 2) == s_gemini_oauth_req_00153020[2]),
     auVar46[3] = -(*(char *)((long)puVar8 + 3) == s_gemini_oauth_req_00153020[3]),
     auVar46[4] = -(*(char *)((long)puVar8 + 4) == s_gemini_oauth_req_00153020[4]),
     auVar46[5] = -(*(char *)((long)puVar8 + 5) == s_gemini_oauth_req_00153020[5]),
     auVar46[6] = -(*(char *)((long)puVar8 + 6) == s_gemini_oauth_req_00153020[6]),
     auVar46[7] = -(*(char *)((long)puVar8 + 7) == s_gemini_oauth_req_00153020[7]),
     auVar46[8] = -((char)puVar8[1] == s_gemini_oauth_req_00153020[8]),
     auVar46[9] = -(*(char *)((long)puVar8 + 9) == s_gemini_oauth_req_00153020[9]),
     auVar46[10] = -(*(char *)((long)puVar8 + 10) == s_gemini_oauth_req_00153020[10]),
     auVar46[0xb] = -(*(char *)((long)puVar8 + 0xb) == s_gemini_oauth_req_00153020[0xb]),
     auVar46[0xc] = -(*(char *)((long)puVar8 + 0xc) == s_gemini_oauth_req_00153020[0xc]),
     auVar46[0xd] = -(*(char *)((long)puVar8 + 0xd) == s_gemini_oauth_req_00153020[0xd]),
     auVar46[0xe] = -(*(char *)((long)puVar8 + 0xe) == s_gemini_oauth_req_00153020[0xe]),
     auVar46[0xf] = -(*(char *)((long)puVar8 + 0xf) == s_gemini_oauth_req_00153020[0xf]),
     auVar46 = auVar46 & auVar95,
     (ushort)((ushort)(SUB161(auVar46 >> 7,0) & 1) | (ushort)(SUB161(auVar46 >> 0xf,0) & 1) << 1 |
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
             (ushort)(byte)(auVar46[0xf] >> 7) << 0xf) == 0xffff)) {
    return 3;
  }
  if (uVar3 == 0x14) {
    uVar21 = puVar8[2];
    auVar96[0] = -((char)uVar21 == s_iled_001532f0[0]);
    auVar96[1] = -((char)(uVar21 >> 8) == s_iled_001532f0[1]);
    auVar96[2] = -((char)(uVar21 >> 0x10) == s_iled_001532f0[2]);
    auVar96[3] = -((char)(uVar21 >> 0x18) == s_iled_001532f0[3]);
    auVar96[4] = -(s_iled_001532f0[4] == '\0');
    auVar96[5] = -(s_iled_001532f0[5] == '\0');
    auVar96[6] = -(s_iled_001532f0[6] == '\0');
    auVar96[7] = -(s_iled_001532f0[7] == '\0');
    auVar96[8] = -(UNK_001532f8 == '\0');
    auVar96[9] = -(UNK_001532f9 == '\0');
    auVar96[10] = -(UNK_001532fa == '\0');
    auVar96[0xb] = -(UNK_001532fb == '\0');
    auVar96[0xc] = -(UNK_001532fc == '\0');
    auVar96[0xd] = -(UNK_001532fd == '\0');
    auVar96[0xe] = -(UNK_001532fe == '\0');
    auVar96[0xf] = -(UNK_001532ff == '\0');
    auVar47[0] = -((char)*puVar8 == s_oauth_refresh_fa_00154e50[0]);
    auVar47[1] = -(*(char *)((long)puVar8 + 1) == s_oauth_refresh_fa_00154e50[1]);
    auVar47[2] = -(*(char *)((long)puVar8 + 2) == s_oauth_refresh_fa_00154e50[2]);
    auVar47[3] = -(*(char *)((long)puVar8 + 3) == s_oauth_refresh_fa_00154e50[3]);
    auVar47[4] = -(*(char *)((long)puVar8 + 4) == s_oauth_refresh_fa_00154e50[4]);
    auVar47[5] = -(*(char *)((long)puVar8 + 5) == s_oauth_refresh_fa_00154e50[5]);
    auVar47[6] = -(*(char *)((long)puVar8 + 6) == s_oauth_refresh_fa_00154e50[6]);
    auVar47[7] = -(*(char *)((long)puVar8 + 7) == s_oauth_refresh_fa_00154e50[7]);
    auVar47[8] = -((char)puVar8[1] == s_oauth_refresh_fa_00154e50[8]);
    auVar47[9] = -(*(char *)((long)puVar8 + 9) == s_oauth_refresh_fa_00154e50[9]);
    auVar47[10] = -(*(char *)((long)puVar8 + 10) == s_oauth_refresh_fa_00154e50[10]);
    auVar47[0xb] = -(*(char *)((long)puVar8 + 0xb) == s_oauth_refresh_fa_00154e50[0xb]);
    auVar47[0xc] = -(*(char *)((long)puVar8 + 0xc) == s_oauth_refresh_fa_00154e50[0xc]);
    auVar47[0xd] = -(*(char *)((long)puVar8 + 0xd) == s_oauth_refresh_fa_00154e50[0xd]);
    auVar47[0xe] = -(*(char *)((long)puVar8 + 0xe) == s_oauth_refresh_fa_00154e50[0xe]);
    auVar47[0xf] = -(*(char *)((long)puVar8 + 0xf) == s_oauth_refresh_fa_00154e50[0xf]);
    auVar47 = auVar47 & auVar96;
    if ((ushort)((ushort)(SUB161(auVar47 >> 7,0) & 1) | (ushort)(SUB161(auVar47 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar47 >> 0x17,0) & 1) << 2 |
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
      return 3;
    }
  }
  else if ((uVar3 == 0x24) &&
          (iVar19 = (*(code *)PTR_bcmp_00713b08)(puVar8,&DAT_00170909,0x24), iVar19 == 0)) {
    return 3;
  }
  if ((bVar13) &&
     (auVar97[0] = -(*(char *)((long)puVar8 + 0xb) == s_tion_unsupported_001544a0[0]),
     auVar97[1] = -(*(char *)((long)puVar8 + 0xc) == s_tion_unsupported_001544a0[1]),
     auVar97[2] = -(*(char *)((long)puVar8 + 0xd) == s_tion_unsupported_001544a0[2]),
     auVar97[3] = -(*(char *)((long)puVar8 + 0xe) == s_tion_unsupported_001544a0[3]),
     auVar97[4] = -(*(char *)((long)puVar8 + 0xf) == s_tion_unsupported_001544a0[4]),
     auVar97[5] = -((char)puVar8[2] == s_tion_unsupported_001544a0[5]),
     auVar97[6] = -(*(char *)((long)puVar8 + 0x11) == s_tion_unsupported_001544a0[6]),
     auVar97[7] = -(*(char *)((long)puVar8 + 0x12) == s_tion_unsupported_001544a0[7]),
     auVar97[8] = -(*(char *)((long)puVar8 + 0x13) == s_tion_unsupported_001544a0[8]),
     auVar97[9] = -(*(char *)((long)puVar8 + 0x14) == s_tion_unsupported_001544a0[9]),
     auVar97[10] = -(*(char *)((long)puVar8 + 0x15) == s_tion_unsupported_001544a0[10]),
     auVar97[0xb] = -(*(char *)((long)puVar8 + 0x16) == s_tion_unsupported_001544a0[0xb]),
     auVar97[0xc] = -(*(char *)((long)puVar8 + 0x17) == s_tion_unsupported_001544a0[0xc]),
     auVar97[0xd] = -((char)puVar8[3] == s_tion_unsupported_001544a0[0xd]),
     auVar97[0xe] = -(*(char *)((long)puVar8 + 0x19) == s_tion_unsupported_001544a0[0xe]),
     auVar97[0xf] = -(*(char *)((long)puVar8 + 0x1a) == s_tion_unsupported_001544a0[0xf]),
     auVar48[0] = -((char)*puVar8 == s_gemini_location__00153460[0]),
     auVar48[1] = -(*(char *)((long)puVar8 + 1) == s_gemini_location__00153460[1]),
     auVar48[2] = -(*(char *)((long)puVar8 + 2) == s_gemini_location__00153460[2]),
     auVar48[3] = -(*(char *)((long)puVar8 + 3) == s_gemini_location__00153460[3]),
     auVar48[4] = -(*(char *)((long)puVar8 + 4) == s_gemini_location__00153460[4]),
     auVar48[5] = -(*(char *)((long)puVar8 + 5) == s_gemini_location__00153460[5]),
     auVar48[6] = -(*(char *)((long)puVar8 + 6) == s_gemini_location__00153460[6]),
     auVar48[7] = -(*(char *)((long)puVar8 + 7) == s_gemini_location__00153460[7]),
     auVar48[8] = -((char)puVar8[1] == s_gemini_location__00153460[8]),
     auVar48[9] = -(*(char *)((long)puVar8 + 9) == s_gemini_location__00153460[9]),
     auVar48[10] = -(*(char *)((long)puVar8 + 10) == s_gemini_location__00153460[10]),
     auVar48[0xb] = -(*(char *)((long)puVar8 + 0xb) == s_gemini_location__00153460[0xb]),
     auVar48[0xc] = -(*(char *)((long)puVar8 + 0xc) == s_gemini_location__00153460[0xc]),
     auVar48[0xd] = -(*(char *)((long)puVar8 + 0xd) == s_gemini_location__00153460[0xd]),
     auVar48[0xe] = -(*(char *)((long)puVar8 + 0xe) == s_gemini_location__00153460[0xe]),
     auVar48[0xf] = -(*(char *)((long)puVar8 + 0xf) == s_gemini_location__00153460[0xf]),
     auVar48 = auVar48 & auVar97,
     (ushort)((ushort)(SUB161(auVar48 >> 7,0) & 1) | (ushort)(SUB161(auVar48 >> 0xf,0) & 1) << 1 |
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
             (ushort)(byte)(auVar48[0xf] >> 7) << 0xf) == 0xffff)) {
    return 3;
  }
  if (uVar3 == 0x19) {
    auVar98[0] = -(*(char *)((long)puVar8 + 9) == s_ient_unsupported_00155770[0]);
    auVar98[1] = -(*(char *)((long)puVar8 + 10) == s_ient_unsupported_00155770[1]);
    auVar98[2] = -(*(char *)((long)puVar8 + 0xb) == s_ient_unsupported_00155770[2]);
    auVar98[3] = -(*(char *)((long)puVar8 + 0xc) == s_ient_unsupported_00155770[3]);
    auVar98[4] = -(*(char *)((long)puVar8 + 0xd) == s_ient_unsupported_00155770[4]);
    auVar98[5] = -(*(char *)((long)puVar8 + 0xe) == s_ient_unsupported_00155770[5]);
    auVar98[6] = -(*(char *)((long)puVar8 + 0xf) == s_ient_unsupported_00155770[6]);
    auVar98[7] = -((char)puVar8[2] == s_ient_unsupported_00155770[7]);
    auVar98[8] = -(*(char *)((long)puVar8 + 0x11) == s_ient_unsupported_00155770[8]);
    auVar98[9] = -(*(char *)((long)puVar8 + 0x12) == s_ient_unsupported_00155770[9]);
    auVar98[10] = -(*(char *)((long)puVar8 + 0x13) == s_ient_unsupported_00155770[10]);
    auVar98[0xb] = -(*(char *)((long)puVar8 + 0x14) == s_ient_unsupported_00155770[0xb]);
    auVar98[0xc] = -(*(char *)((long)puVar8 + 0x15) == s_ient_unsupported_00155770[0xc]);
    auVar98[0xd] = -(*(char *)((long)puVar8 + 0x16) == s_ient_unsupported_00155770[0xd]);
    auVar98[0xe] = -(*(char *)((long)puVar8 + 0x17) == s_ient_unsupported_00155770[0xe]);
    auVar98[0xf] = -((char)puVar8[3] == s_ient_unsupported_00155770[0xf]);
    auVar49[0] = -((char)*puVar8 == DAT_00152d40);
    auVar49[1] = -(*(char *)((long)puVar8 + 1) == UNK_00152d41);
    auVar49[2] = -(*(char *)((long)puVar8 + 2) == UNK_00152d42);
    auVar49[3] = -(*(char *)((long)puVar8 + 3) == UNK_00152d43);
    auVar49[4] = -(*(char *)((long)puVar8 + 4) == UNK_00152d44);
    auVar49[5] = -(*(char *)((long)puVar8 + 5) == UNK_00152d45);
    auVar49[6] = -(*(char *)((long)puVar8 + 6) == UNK_00152d46);
    auVar49[7] = -(*(char *)((long)puVar8 + 7) == UNK_00152d47);
    auVar49[8] = -((char)puVar8[1] == UNK_00152d48);
    auVar49[9] = -(*(char *)((long)puVar8 + 9) == UNK_00152d49);
    auVar49[10] = -(*(char *)((long)puVar8 + 10) == UNK_00152d4a);
    auVar49[0xb] = -(*(char *)((long)puVar8 + 0xb) == UNK_00152d4b);
    auVar49[0xc] = -(*(char *)((long)puVar8 + 0xc) == UNK_00152d4c);
    auVar49[0xd] = -(*(char *)((long)puVar8 + 0xd) == UNK_00152d4d);
    auVar49[0xe] = -(*(char *)((long)puVar8 + 0xe) == UNK_00152d4e);
    auVar49[0xf] = -(*(char *)((long)puVar8 + 0xf) == UNK_00152d4f);
    auVar49 = auVar49 & auVar98;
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
      return 3;
    }
    auVar99[0] = -(*(char *)((long)puVar8 + 9) == s_count_ineligible_00154ce0[0]);
    auVar99[1] = -(*(char *)((long)puVar8 + 10) == s_count_ineligible_00154ce0[1]);
    auVar99[2] = -(*(char *)((long)puVar8 + 0xb) == s_count_ineligible_00154ce0[2]);
    auVar99[3] = -(*(char *)((long)puVar8 + 0xc) == s_count_ineligible_00154ce0[3]);
    auVar99[4] = -(*(char *)((long)puVar8 + 0xd) == s_count_ineligible_00154ce0[4]);
    auVar99[5] = -(*(char *)((long)puVar8 + 0xe) == s_count_ineligible_00154ce0[5]);
    auVar99[6] = -(*(char *)((long)puVar8 + 0xf) == s_count_ineligible_00154ce0[6]);
    auVar99[7] = -((char)puVar8[2] == s_count_ineligible_00154ce0[7]);
    auVar99[8] = -(*(char *)((long)puVar8 + 0x11) == s_count_ineligible_00154ce0[8]);
    auVar99[9] = -(*(char *)((long)puVar8 + 0x12) == s_count_ineligible_00154ce0[9]);
    auVar99[10] = -(*(char *)((long)puVar8 + 0x13) == s_count_ineligible_00154ce0[10]);
    auVar99[0xb] = -(*(char *)((long)puVar8 + 0x14) == s_count_ineligible_00154ce0[0xb]);
    auVar99[0xc] = -(*(char *)((long)puVar8 + 0x15) == s_count_ineligible_00154ce0[0xc]);
    auVar99[0xd] = -(*(char *)((long)puVar8 + 0x16) == s_count_ineligible_00154ce0[0xd]);
    auVar99[0xe] = -(*(char *)((long)puVar8 + 0x17) == s_count_ineligible_00154ce0[0xe]);
    auVar99[0xf] = -((char)puVar8[3] == s_count_ineligible_00154ce0[0xf]);
    auVar50[0] = -((char)*puVar8 == s_gemini_account_i_00154190[0]);
    auVar50[1] = -(*(char *)((long)puVar8 + 1) == s_gemini_account_i_00154190[1]);
    auVar50[2] = -(*(char *)((long)puVar8 + 2) == s_gemini_account_i_00154190[2]);
    auVar50[3] = -(*(char *)((long)puVar8 + 3) == s_gemini_account_i_00154190[3]);
    auVar50[4] = -(*(char *)((long)puVar8 + 4) == s_gemini_account_i_00154190[4]);
    auVar50[5] = -(*(char *)((long)puVar8 + 5) == s_gemini_account_i_00154190[5]);
    auVar50[6] = -(*(char *)((long)puVar8 + 6) == s_gemini_account_i_00154190[6]);
    auVar50[7] = -(*(char *)((long)puVar8 + 7) == s_gemini_account_i_00154190[7]);
    auVar50[8] = -((char)puVar8[1] == s_gemini_account_i_00154190[8]);
    auVar50[9] = -(*(char *)((long)puVar8 + 9) == s_gemini_account_i_00154190[9]);
    auVar50[10] = -(*(char *)((long)puVar8 + 10) == s_gemini_account_i_00154190[10]);
    auVar50[0xb] = -(*(char *)((long)puVar8 + 0xb) == s_gemini_account_i_00154190[0xb]);
    auVar50[0xc] = -(*(char *)((long)puVar8 + 0xc) == s_gemini_account_i_00154190[0xc]);
    auVar50[0xd] = -(*(char *)((long)puVar8 + 0xd) == s_gemini_account_i_00154190[0xd]);
    auVar50[0xe] = -(*(char *)((long)puVar8 + 0xe) == s_gemini_account_i_00154190[0xe]);
    auVar50[0xf] = -(*(char *)((long)puVar8 + 0xf) == s_gemini_account_i_00154190[0xf]);
    auVar50 = auVar50 & auVar99;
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
      return 3;
    }
  }
  switch(uVar7) {
  case 0xd:
    if (*(long *)((long)plVar6 + 5) == 0x4e4f4954414c4f49 && *plVar6 == 0x4c4f49565f534f54) {
      return 3;
    }
    break;
  case 0xf:
    if (*(long *)((long)plVar6 + 7) == 0x44494c41564e495f && *plVar6 == 0x5f59454b5f495041) {
      return 3;
    }
    break;
  case 0x11:
    auVar53[0] = -((char)*plVar6 == s_ACCOUNT_SUSPENDE_00153770[0]);
    auVar53[1] = -(*(char *)((long)plVar6 + 1) == s_ACCOUNT_SUSPENDE_00153770[1]);
    auVar53[2] = -(*(char *)((long)plVar6 + 2) == s_ACCOUNT_SUSPENDE_00153770[2]);
    auVar53[3] = -(*(char *)((long)plVar6 + 3) == s_ACCOUNT_SUSPENDE_00153770[3]);
    auVar53[4] = -(*(char *)((long)plVar6 + 4) == s_ACCOUNT_SUSPENDE_00153770[4]);
    auVar53[5] = -(*(char *)((long)plVar6 + 5) == s_ACCOUNT_SUSPENDE_00153770[5]);
    auVar53[6] = -(*(char *)((long)plVar6 + 6) == s_ACCOUNT_SUSPENDE_00153770[6]);
    auVar53[7] = -(*(char *)((long)plVar6 + 7) == s_ACCOUNT_SUSPENDE_00153770[7]);
    auVar53[8] = -((char)plVar6[1] == s_ACCOUNT_SUSPENDE_00153770[8]);
    auVar53[9] = -(*(char *)((long)plVar6 + 9) == s_ACCOUNT_SUSPENDE_00153770[9]);
    auVar53[10] = -(*(char *)((long)plVar6 + 10) == s_ACCOUNT_SUSPENDE_00153770[10]);
    auVar53[0xb] = -(*(char *)((long)plVar6 + 0xb) == s_ACCOUNT_SUSPENDE_00153770[0xb]);
    auVar53[0xc] = -(*(char *)((long)plVar6 + 0xc) == s_ACCOUNT_SUSPENDE_00153770[0xc]);
    auVar53[0xd] = -(*(char *)((long)plVar6 + 0xd) == s_ACCOUNT_SUSPENDE_00153770[0xd]);
    auVar53[0xe] = -(*(char *)((long)plVar6 + 0xe) == s_ACCOUNT_SUSPENDE_00153770[0xe]);
    auVar53[0xf] = -(*(char *)((long)plVar6 + 0xf) == s_ACCOUNT_SUSPENDE_00153770[0xf]);
    auVar102[0] = -((char)plVar6[2] == s_D_001546d0[0]);
    auVar102[1] = -(s_D_001546d0[1] == '\0');
    auVar102[2] = -(s_D_001546d0[2] == '\0');
    auVar102[3] = -(s_D_001546d0[3] == '\0');
    auVar102[4] = -(UNK_001546d4 == '\0');
    auVar102[5] = -(UNK_001546d5 == '\0');
    auVar102[6] = -(UNK_001546d6 == '\0');
    auVar102[7] = -(UNK_001546d7 == '\0');
    auVar102[8] = -(UNK_001546d8 == '\0');
    auVar102[9] = -(UNK_001546d9 == '\0');
    auVar102[10] = -(UNK_001546da == '\0');
    auVar102[0xb] = -(UNK_001546db == '\0');
    auVar102[0xc] = -(UNK_001546dc == '\0');
    auVar102[0xd] = -(UNK_001546dd == '\0');
    auVar102[0xe] = -(UNK_001546de == '\0');
    auVar102[0xf] = -(UNK_001546df == '\0');
    auVar102 = auVar102 & auVar53;
    uVar9 = (ushort)(SUB161(auVar102 >> 7,0) & 1) | (ushort)(SUB161(auVar102 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar102 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar102 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar102 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar102 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar102 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar102 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar102 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar102 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar102 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar102 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar102 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar102 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar102 >> 0x77,0) & 1) << 0xe |
            (ushort)(byte)(auVar102[0xf] >> 7) << 0xf;
    goto joined_r0x004ad0ec;
  case 0x12:
    auVar54[0] = -((char)*plVar6 == s_UNSUPPORTED_REGI_00155260[0]);
    auVar54[1] = -(*(char *)((long)plVar6 + 1) == s_UNSUPPORTED_REGI_00155260[1]);
    auVar54[2] = -(*(char *)((long)plVar6 + 2) == s_UNSUPPORTED_REGI_00155260[2]);
    auVar54[3] = -(*(char *)((long)plVar6 + 3) == s_UNSUPPORTED_REGI_00155260[3]);
    auVar54[4] = -(*(char *)((long)plVar6 + 4) == s_UNSUPPORTED_REGI_00155260[4]);
    auVar54[5] = -(*(char *)((long)plVar6 + 5) == s_UNSUPPORTED_REGI_00155260[5]);
    auVar54[6] = -(*(char *)((long)plVar6 + 6) == s_UNSUPPORTED_REGI_00155260[6]);
    auVar54[7] = -(*(char *)((long)plVar6 + 7) == s_UNSUPPORTED_REGI_00155260[7]);
    auVar54[8] = -((char)plVar6[1] == s_UNSUPPORTED_REGI_00155260[8]);
    auVar54[9] = -(*(char *)((long)plVar6 + 9) == s_UNSUPPORTED_REGI_00155260[9]);
    auVar54[10] = -(*(char *)((long)plVar6 + 10) == s_UNSUPPORTED_REGI_00155260[10]);
    auVar54[0xb] = -(*(char *)((long)plVar6 + 0xb) == s_UNSUPPORTED_REGI_00155260[0xb]);
    auVar54[0xc] = -(*(char *)((long)plVar6 + 0xc) == s_UNSUPPORTED_REGI_00155260[0xc]);
    auVar54[0xd] = -(*(char *)((long)plVar6 + 0xd) == s_UNSUPPORTED_REGI_00155260[0xd]);
    auVar54[0xe] = -(*(char *)((long)plVar6 + 0xe) == s_UNSUPPORTED_REGI_00155260[0xe]);
    auVar54[0xf] = -(*(char *)((long)plVar6 + 0xf) == s_UNSUPPORTED_REGI_00155260[0xf]);
    auVar103[0] = -((char)plVar6[2] == s_ON_001544b0[0]);
    auVar103[1] = -((char)((ulong)plVar6[2] >> 8) == s_ON_001544b0[1]);
    auVar103[2] = -(s_ON_001544b0[2] == '\0');
    auVar103[3] = -(s_ON_001544b0[3] == '\0');
    auVar103[4] = -(UNK_001544b4 == '\0');
    auVar103[5] = -(UNK_001544b5 == '\0');
    auVar103[6] = -(UNK_001544b6 == '\0');
    auVar103[7] = -(UNK_001544b7 == '\0');
    auVar103[8] = -(UNK_001544b8 == '\0');
    auVar103[9] = -(UNK_001544b9 == '\0');
    auVar103[10] = -(UNK_001544ba == '\0');
    auVar103[0xb] = -(UNK_001544bb == '\0');
    auVar103[0xc] = -(UNK_001544bc == '\0');
    auVar103[0xd] = -(UNK_001544bd == '\0');
    auVar103[0xe] = -(UNK_001544be == '\0');
    auVar103[0xf] = -(UNK_001544bf == '\0');
    auVar103 = auVar103 & auVar54;
    if ((ushort)((ushort)(SUB161(auVar103 >> 7,0) & 1) |
                 (ushort)(SUB161(auVar103 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar103 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar103 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar103 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar103 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar103 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar103 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar103 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar103 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar103 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar103 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar103 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar103 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar103 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar103[0xf] >> 7) << 0xf) == 0xffff) {
      return 3;
    }
    auVar55[0] = -((char)*plVar6 == s_UNSUPPORTED_CLIE_001539b0[0]);
    auVar55[1] = -(*(char *)((long)plVar6 + 1) == s_UNSUPPORTED_CLIE_001539b0[1]);
    auVar55[2] = -(*(char *)((long)plVar6 + 2) == s_UNSUPPORTED_CLIE_001539b0[2]);
    auVar55[3] = -(*(char *)((long)plVar6 + 3) == s_UNSUPPORTED_CLIE_001539b0[3]);
    auVar55[4] = -(*(char *)((long)plVar6 + 4) == s_UNSUPPORTED_CLIE_001539b0[4]);
    auVar55[5] = -(*(char *)((long)plVar6 + 5) == s_UNSUPPORTED_CLIE_001539b0[5]);
    auVar55[6] = -(*(char *)((long)plVar6 + 6) == s_UNSUPPORTED_CLIE_001539b0[6]);
    auVar55[7] = -(*(char *)((long)plVar6 + 7) == s_UNSUPPORTED_CLIE_001539b0[7]);
    auVar55[8] = -((char)plVar6[1] == s_UNSUPPORTED_CLIE_001539b0[8]);
    auVar55[9] = -(*(char *)((long)plVar6 + 9) == s_UNSUPPORTED_CLIE_001539b0[9]);
    auVar55[10] = -(*(char *)((long)plVar6 + 10) == s_UNSUPPORTED_CLIE_001539b0[10]);
    auVar55[0xb] = -(*(char *)((long)plVar6 + 0xb) == s_UNSUPPORTED_CLIE_001539b0[0xb]);
    auVar55[0xc] = -(*(char *)((long)plVar6 + 0xc) == s_UNSUPPORTED_CLIE_001539b0[0xc]);
    auVar55[0xd] = -(*(char *)((long)plVar6 + 0xd) == s_UNSUPPORTED_CLIE_001539b0[0xd]);
    auVar55[0xe] = -(*(char *)((long)plVar6 + 0xe) == s_UNSUPPORTED_CLIE_001539b0[0xe]);
    auVar55[0xf] = -(*(char *)((long)plVar6 + 0xf) == s_UNSUPPORTED_CLIE_001539b0[0xf]);
    auVar104[0] = -((char)plVar6[2] == s_NT_00155270[0]);
    auVar104[1] = -((char)((ulong)plVar6[2] >> 8) == s_NT_00155270[1]);
    auVar104[2] = -(s_NT_00155270[2] == '\0');
    auVar104[3] = -(s_NT_00155270[3] == '\0');
    auVar104[4] = -(UNK_00155274 == '\0');
    auVar104[5] = -(UNK_00155275 == '\0');
    auVar104[6] = -(UNK_00155276 == '\0');
    auVar104[7] = -(UNK_00155277 == '\0');
    auVar104[8] = -(UNK_00155278 == '\0');
    auVar104[9] = -(UNK_00155279 == '\0');
    auVar104[10] = -(UNK_0015527a == '\0');
    auVar104[0xb] = -(UNK_0015527b == '\0');
    auVar104[0xc] = -(UNK_0015527c == '\0');
    auVar104[0xd] = -(UNK_0015527d == '\0');
    auVar104[0xe] = -(UNK_0015527e == '\0');
    auVar104[0xf] = -(UNK_0015527f == '\0');
    auVar104 = auVar104 & auVar55;
    if ((ushort)((ushort)(SUB161(auVar104 >> 7,0) & 1) |
                 (ushort)(SUB161(auVar104 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar104 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar104 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar104 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar104 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar104 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar104 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar104 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar104 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar104 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar104 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar104 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar104 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar104 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar104[0xf] >> 7) << 0xf) == 0xffff) {
      return 3;
    }
    auVar56[0] = -((char)*plVar6 == s_CLIENT_NOT_ALLOW_00154fa0[0]);
    auVar56[1] = -(*(char *)((long)plVar6 + 1) == s_CLIENT_NOT_ALLOW_00154fa0[1]);
    auVar56[2] = -(*(char *)((long)plVar6 + 2) == s_CLIENT_NOT_ALLOW_00154fa0[2]);
    auVar56[3] = -(*(char *)((long)plVar6 + 3) == s_CLIENT_NOT_ALLOW_00154fa0[3]);
    auVar56[4] = -(*(char *)((long)plVar6 + 4) == s_CLIENT_NOT_ALLOW_00154fa0[4]);
    auVar56[5] = -(*(char *)((long)plVar6 + 5) == s_CLIENT_NOT_ALLOW_00154fa0[5]);
    auVar56[6] = -(*(char *)((long)plVar6 + 6) == s_CLIENT_NOT_ALLOW_00154fa0[6]);
    auVar56[7] = -(*(char *)((long)plVar6 + 7) == s_CLIENT_NOT_ALLOW_00154fa0[7]);
    auVar56[8] = -((char)plVar6[1] == s_CLIENT_NOT_ALLOW_00154fa0[8]);
    auVar56[9] = -(*(char *)((long)plVar6 + 9) == s_CLIENT_NOT_ALLOW_00154fa0[9]);
    auVar56[10] = -(*(char *)((long)plVar6 + 10) == s_CLIENT_NOT_ALLOW_00154fa0[10]);
    auVar56[0xb] = -(*(char *)((long)plVar6 + 0xb) == s_CLIENT_NOT_ALLOW_00154fa0[0xb]);
    auVar56[0xc] = -(*(char *)((long)plVar6 + 0xc) == s_CLIENT_NOT_ALLOW_00154fa0[0xc]);
    auVar56[0xd] = -(*(char *)((long)plVar6 + 0xd) == s_CLIENT_NOT_ALLOW_00154fa0[0xd]);
    auVar56[0xe] = -(*(char *)((long)plVar6 + 0xe) == s_CLIENT_NOT_ALLOW_00154fa0[0xe]);
    auVar56[0xf] = -(*(char *)((long)plVar6 + 0xf) == s_CLIENT_NOT_ALLOW_00154fa0[0xf]);
    auVar105[0] = -((char)plVar6[2] == s_ED_00152ea0[0]);
    auVar105[1] = -((char)((ulong)plVar6[2] >> 8) == s_ED_00152ea0[1]);
    auVar105[2] = -(s_ED_00152ea0[2] == '\0');
    auVar105[3] = -(s_ED_00152ea0[3] == '\0');
    auVar105[4] = -(UNK_00152ea4 == '\0');
    auVar105[5] = -(UNK_00152ea5 == '\0');
    auVar105[6] = -(UNK_00152ea6 == '\0');
    auVar105[7] = -(UNK_00152ea7 == '\0');
    auVar105[8] = -(UNK_00152ea8 == '\0');
    auVar105[9] = -(UNK_00152ea9 == '\0');
    auVar105[10] = -(UNK_00152eaa == '\0');
    auVar105[0xb] = -(UNK_00152eab == '\0');
    auVar105[0xc] = -(UNK_00152eac == '\0');
    auVar105[0xd] = -(UNK_00152ead == '\0');
    auVar105[0xe] = -(UNK_00152eae == '\0');
    auVar105[0xf] = -(UNK_00152eaf == '\0');
    auVar105 = auVar105 & auVar56;
    if ((ushort)((ushort)(SUB161(auVar105 >> 7,0) & 1) |
                 (ushort)(SUB161(auVar105 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar105 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar105 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar105 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar105 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar105 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar105 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar105 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar105 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar105 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar105 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar105 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar105 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar105 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar105[0xf] >> 7) << 0xf) == 0xffff) {
      return 3;
    }
    auVar57[0] = -((char)*plVar6 == s_ACCOUNT_INELIGIB_00152eb0[0]);
    auVar57[1] = -(*(char *)((long)plVar6 + 1) == s_ACCOUNT_INELIGIB_00152eb0[1]);
    auVar57[2] = -(*(char *)((long)plVar6 + 2) == s_ACCOUNT_INELIGIB_00152eb0[2]);
    auVar57[3] = -(*(char *)((long)plVar6 + 3) == s_ACCOUNT_INELIGIB_00152eb0[3]);
    auVar57[4] = -(*(char *)((long)plVar6 + 4) == s_ACCOUNT_INELIGIB_00152eb0[4]);
    auVar57[5] = -(*(char *)((long)plVar6 + 5) == s_ACCOUNT_INELIGIB_00152eb0[5]);
    auVar57[6] = -(*(char *)((long)plVar6 + 6) == s_ACCOUNT_INELIGIB_00152eb0[6]);
    auVar57[7] = -(*(char *)((long)plVar6 + 7) == s_ACCOUNT_INELIGIB_00152eb0[7]);
    auVar57[8] = -((char)plVar6[1] == s_ACCOUNT_INELIGIB_00152eb0[8]);
    auVar57[9] = -(*(char *)((long)plVar6 + 9) == s_ACCOUNT_INELIGIB_00152eb0[9]);
    auVar57[10] = -(*(char *)((long)plVar6 + 10) == s_ACCOUNT_INELIGIB_00152eb0[10]);
    auVar57[0xb] = -(*(char *)((long)plVar6 + 0xb) == s_ACCOUNT_INELIGIB_00152eb0[0xb]);
    auVar57[0xc] = -(*(char *)((long)plVar6 + 0xc) == s_ACCOUNT_INELIGIB_00152eb0[0xc]);
    auVar57[0xd] = -(*(char *)((long)plVar6 + 0xd) == s_ACCOUNT_INELIGIB_00152eb0[0xd]);
    auVar57[0xe] = -(*(char *)((long)plVar6 + 0xe) == s_ACCOUNT_INELIGIB_00152eb0[0xe]);
    auVar57[0xf] = -(*(char *)((long)plVar6 + 0xf) == s_ACCOUNT_INELIGIB_00152eb0[0xf]);
    auVar106[0] = -((char)plVar6[2] == s_LE_00154030[0]);
    auVar106[1] = -((char)((ulong)plVar6[2] >> 8) == s_LE_00154030[1]);
    auVar106[2] = -(s_LE_00154030[2] == '\0');
    auVar106[3] = -(s_LE_00154030[3] == '\0');
    auVar106[4] = -(UNK_00154034 == '\0');
    auVar106[5] = -(UNK_00154035 == '\0');
    auVar106[6] = -(UNK_00154036 == '\0');
    auVar106[7] = -(UNK_00154037 == '\0');
    auVar106[8] = -(UNK_00154038 == '\0');
    auVar106[9] = -(UNK_00154039 == '\0');
    auVar106[10] = -(UNK_0015403a == '\0');
    auVar106[0xb] = -(UNK_0015403b == '\0');
    auVar106[0xc] = -(UNK_0015403c == '\0');
    auVar106[0xd] = -(UNK_0015403d == '\0');
    auVar106[0xe] = -(UNK_0015403e == '\0');
    auVar106[0xf] = -(UNK_0015403f == '\0');
    auVar106 = auVar106 & auVar57;
    if ((ushort)((ushort)(SUB161(auVar106 >> 7,0) & 1) |
                 (ushort)(SUB161(auVar106 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar106 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar106 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar106 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar106 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar106 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar106 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar106 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar106 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar106 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar106 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar106 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar106 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar106 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar106[0xf] >> 7) << 0xf) == 0xffff) {
      return 3;
    }
    break;
  case 0x13:
    auVar107[0] = -(*(char *)((long)plVar6 + 3) == s_IDATION_REQUIRED_00153030[0]);
    auVar107[1] = -(*(char *)((long)plVar6 + 4) == s_IDATION_REQUIRED_00153030[1]);
    auVar107[2] = -(*(char *)((long)plVar6 + 5) == s_IDATION_REQUIRED_00153030[2]);
    auVar107[3] = -(*(char *)((long)plVar6 + 6) == s_IDATION_REQUIRED_00153030[3]);
    auVar107[4] = -(*(char *)((long)plVar6 + 7) == s_IDATION_REQUIRED_00153030[4]);
    auVar107[5] = -((char)plVar6[1] == s_IDATION_REQUIRED_00153030[5]);
    auVar107[6] = -(*(char *)((long)plVar6 + 9) == s_IDATION_REQUIRED_00153030[6]);
    auVar107[7] = -(*(char *)((long)plVar6 + 10) == s_IDATION_REQUIRED_00153030[7]);
    auVar107[8] = -(*(char *)((long)plVar6 + 0xb) == s_IDATION_REQUIRED_00153030[8]);
    auVar107[9] = -(*(char *)((long)plVar6 + 0xc) == s_IDATION_REQUIRED_00153030[9]);
    auVar107[10] = -(*(char *)((long)plVar6 + 0xd) == s_IDATION_REQUIRED_00153030[10]);
    auVar107[0xb] = -(*(char *)((long)plVar6 + 0xe) == s_IDATION_REQUIRED_00153030[0xb]);
    auVar107[0xc] = -(*(char *)((long)plVar6 + 0xf) == s_IDATION_REQUIRED_00153030[0xc]);
    auVar107[0xd] = -((char)plVar6[2] == s_IDATION_REQUIRED_00153030[0xd]);
    auVar107[0xe] = -(*(char *)((long)plVar6 + 0x11) == s_IDATION_REQUIRED_00153030[0xe]);
    auVar107[0xf] = -(*(char *)((long)plVar6 + 0x12) == s_IDATION_REQUIRED_00153030[0xf]);
    auVar58[0] = -((char)*plVar6 == s_VALIDATION_REQUI_00154360[0]);
    auVar58[1] = -(*(char *)((long)plVar6 + 1) == s_VALIDATION_REQUI_00154360[1]);
    auVar58[2] = -(*(char *)((long)plVar6 + 2) == s_VALIDATION_REQUI_00154360[2]);
    auVar58[3] = -(*(char *)((long)plVar6 + 3) == s_VALIDATION_REQUI_00154360[3]);
    auVar58[4] = -(*(char *)((long)plVar6 + 4) == s_VALIDATION_REQUI_00154360[4]);
    auVar58[5] = -(*(char *)((long)plVar6 + 5) == s_VALIDATION_REQUI_00154360[5]);
    auVar58[6] = -(*(char *)((long)plVar6 + 6) == s_VALIDATION_REQUI_00154360[6]);
    auVar58[7] = -(*(char *)((long)plVar6 + 7) == s_VALIDATION_REQUI_00154360[7]);
    auVar58[8] = -((char)plVar6[1] == s_VALIDATION_REQUI_00154360[8]);
    auVar58[9] = -(*(char *)((long)plVar6 + 9) == s_VALIDATION_REQUI_00154360[9]);
    auVar58[10] = -(*(char *)((long)plVar6 + 10) == s_VALIDATION_REQUI_00154360[10]);
    auVar58[0xb] = -(*(char *)((long)plVar6 + 0xb) == s_VALIDATION_REQUI_00154360[0xb]);
    auVar58[0xc] = -(*(char *)((long)plVar6 + 0xc) == s_VALIDATION_REQUI_00154360[0xc]);
    auVar58[0xd] = -(*(char *)((long)plVar6 + 0xd) == s_VALIDATION_REQUI_00154360[0xd]);
    auVar58[0xe] = -(*(char *)((long)plVar6 + 0xe) == s_VALIDATION_REQUI_00154360[0xe]);
    auVar58[0xf] = -(*(char *)((long)plVar6 + 0xf) == s_VALIDATION_REQUI_00154360[0xf]);
    auVar58 = auVar58 & auVar107;
    uVar9 = (ushort)(SUB161(auVar58 >> 7,0) & 1) | (ushort)(SUB161(auVar58 >> 0xf,0) & 1) << 1 |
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
    goto joined_r0x004ad0ec;
  case 0x16:
    auVar100[0] = -(*(char *)((long)plVar6 + 6) == s_ON_NOT_SUPPORTED_00154f90[0]);
    auVar100[1] = -(*(char *)((long)plVar6 + 7) == s_ON_NOT_SUPPORTED_00154f90[1]);
    auVar100[2] = -((char)plVar6[1] == s_ON_NOT_SUPPORTED_00154f90[2]);
    auVar100[3] = -(*(char *)((long)plVar6 + 9) == s_ON_NOT_SUPPORTED_00154f90[3]);
    auVar100[4] = -(*(char *)((long)plVar6 + 10) == s_ON_NOT_SUPPORTED_00154f90[4]);
    auVar100[5] = -(*(char *)((long)plVar6 + 0xb) == s_ON_NOT_SUPPORTED_00154f90[5]);
    auVar100[6] = -(*(char *)((long)plVar6 + 0xc) == s_ON_NOT_SUPPORTED_00154f90[6]);
    auVar100[7] = -(*(char *)((long)plVar6 + 0xd) == s_ON_NOT_SUPPORTED_00154f90[7]);
    auVar100[8] = -(*(char *)((long)plVar6 + 0xe) == s_ON_NOT_SUPPORTED_00154f90[8]);
    auVar100[9] = -(*(char *)((long)plVar6 + 0xf) == s_ON_NOT_SUPPORTED_00154f90[9]);
    auVar100[10] = -((char)plVar6[2] == s_ON_NOT_SUPPORTED_00154f90[10]);
    auVar100[0xb] = -(*(char *)((long)plVar6 + 0x11) == s_ON_NOT_SUPPORTED_00154f90[0xb]);
    auVar100[0xc] = -(*(char *)((long)plVar6 + 0x12) == s_ON_NOT_SUPPORTED_00154f90[0xc]);
    auVar100[0xd] = -(*(char *)((long)plVar6 + 0x13) == s_ON_NOT_SUPPORTED_00154f90[0xd]);
    auVar100[0xe] = -(*(char *)((long)plVar6 + 0x14) == s_ON_NOT_SUPPORTED_00154f90[0xe]);
    auVar100[0xf] = -(*(char *)((long)plVar6 + 0x15) == s_ON_NOT_SUPPORTED_00154f90[0xf]);
    auVar51[0] = -((char)*plVar6 == s_LOCATION_NOT_SUP_00154350[0]);
    auVar51[1] = -(*(char *)((long)plVar6 + 1) == s_LOCATION_NOT_SUP_00154350[1]);
    auVar51[2] = -(*(char *)((long)plVar6 + 2) == s_LOCATION_NOT_SUP_00154350[2]);
    auVar51[3] = -(*(char *)((long)plVar6 + 3) == s_LOCATION_NOT_SUP_00154350[3]);
    auVar51[4] = -(*(char *)((long)plVar6 + 4) == s_LOCATION_NOT_SUP_00154350[4]);
    auVar51[5] = -(*(char *)((long)plVar6 + 5) == s_LOCATION_NOT_SUP_00154350[5]);
    auVar51[6] = -(*(char *)((long)plVar6 + 6) == s_LOCATION_NOT_SUP_00154350[6]);
    auVar51[7] = -(*(char *)((long)plVar6 + 7) == s_LOCATION_NOT_SUP_00154350[7]);
    auVar51[8] = -((char)plVar6[1] == s_LOCATION_NOT_SUP_00154350[8]);
    auVar51[9] = -(*(char *)((long)plVar6 + 9) == s_LOCATION_NOT_SUP_00154350[9]);
    auVar51[10] = -(*(char *)((long)plVar6 + 10) == s_LOCATION_NOT_SUP_00154350[10]);
    auVar51[0xb] = -(*(char *)((long)plVar6 + 0xb) == s_LOCATION_NOT_SUP_00154350[0xb]);
    auVar51[0xc] = -(*(char *)((long)plVar6 + 0xc) == s_LOCATION_NOT_SUP_00154350[0xc]);
    auVar51[0xd] = -(*(char *)((long)plVar6 + 0xd) == s_LOCATION_NOT_SUP_00154350[0xd]);
    auVar51[0xe] = -(*(char *)((long)plVar6 + 0xe) == s_LOCATION_NOT_SUP_00154350[0xe]);
    auVar51[0xf] = -(*(char *)((long)plVar6 + 0xf) == s_LOCATION_NOT_SUP_00154350[0xf]);
    auVar51 = auVar51 & auVar100;
    uVar9 = (ushort)(SUB161(auVar51 >> 7,0) & 1) | (ushort)(SUB161(auVar51 >> 0xf,0) & 1) << 1 |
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
    goto joined_r0x004ad0ec;
  case 0x19:
    auVar101[0] = -(*(char *)((long)plVar6 + 9) == s_TION_UNSUPPORTED_00153470[0]);
    auVar101[1] = -(*(char *)((long)plVar6 + 10) == s_TION_UNSUPPORTED_00153470[1]);
    auVar101[2] = -(*(char *)((long)plVar6 + 0xb) == s_TION_UNSUPPORTED_00153470[2]);
    auVar101[3] = -(*(char *)((long)plVar6 + 0xc) == s_TION_UNSUPPORTED_00153470[3]);
    auVar101[4] = -(*(char *)((long)plVar6 + 0xd) == s_TION_UNSUPPORTED_00153470[4]);
    auVar101[5] = -(*(char *)((long)plVar6 + 0xe) == s_TION_UNSUPPORTED_00153470[5]);
    auVar101[6] = -(*(char *)((long)plVar6 + 0xf) == s_TION_UNSUPPORTED_00153470[6]);
    auVar101[7] = -((char)plVar6[2] == s_TION_UNSUPPORTED_00153470[7]);
    auVar101[8] = -(*(char *)((long)plVar6 + 0x11) == s_TION_UNSUPPORTED_00153470[8]);
    auVar101[9] = -(*(char *)((long)plVar6 + 0x12) == s_TION_UNSUPPORTED_00153470[9]);
    auVar101[10] = -(*(char *)((long)plVar6 + 0x13) == s_TION_UNSUPPORTED_00153470[10]);
    auVar101[0xb] = -(*(char *)((long)plVar6 + 0x14) == s_TION_UNSUPPORTED_00153470[0xb]);
    auVar101[0xc] = -(*(char *)((long)plVar6 + 0x15) == s_TION_UNSUPPORTED_00153470[0xc]);
    auVar101[0xd] = -(*(char *)((long)plVar6 + 0x16) == s_TION_UNSUPPORTED_00153470[0xd]);
    auVar101[0xe] = -(*(char *)((long)plVar6 + 0x17) == s_TION_UNSUPPORTED_00153470[0xe]);
    auVar101[0xf] = -((char)plVar6[3] == s_TION_UNSUPPORTED_00153470[0xf]);
    auVar52[0] = -((char)*plVar6 == s_USER_LOCATION_UN_00153780[0]);
    auVar52[1] = -(*(char *)((long)plVar6 + 1) == s_USER_LOCATION_UN_00153780[1]);
    auVar52[2] = -(*(char *)((long)plVar6 + 2) == s_USER_LOCATION_UN_00153780[2]);
    auVar52[3] = -(*(char *)((long)plVar6 + 3) == s_USER_LOCATION_UN_00153780[3]);
    auVar52[4] = -(*(char *)((long)plVar6 + 4) == s_USER_LOCATION_UN_00153780[4]);
    auVar52[5] = -(*(char *)((long)plVar6 + 5) == s_USER_LOCATION_UN_00153780[5]);
    auVar52[6] = -(*(char *)((long)plVar6 + 6) == s_USER_LOCATION_UN_00153780[6]);
    auVar52[7] = -(*(char *)((long)plVar6 + 7) == s_USER_LOCATION_UN_00153780[7]);
    auVar52[8] = -((char)plVar6[1] == s_USER_LOCATION_UN_00153780[8]);
    auVar52[9] = -(*(char *)((long)plVar6 + 9) == s_USER_LOCATION_UN_00153780[9]);
    auVar52[10] = -(*(char *)((long)plVar6 + 10) == s_USER_LOCATION_UN_00153780[10]);
    auVar52[0xb] = -(*(char *)((long)plVar6 + 0xb) == s_USER_LOCATION_UN_00153780[0xb]);
    auVar52[0xc] = -(*(char *)((long)plVar6 + 0xc) == s_USER_LOCATION_UN_00153780[0xc]);
    auVar52[0xd] = -(*(char *)((long)plVar6 + 0xd) == s_USER_LOCATION_UN_00153780[0xd]);
    auVar52[0xe] = -(*(char *)((long)plVar6 + 0xe) == s_USER_LOCATION_UN_00153780[0xe]);
    auVar52[0xf] = -(*(char *)((long)plVar6 + 0xf) == s_USER_LOCATION_UN_00153780[0xf]);
    auVar52 = auVar52 & auVar101;
    uVar9 = (ushort)(SUB161(auVar52 >> 7,0) & 1) | (ushort)(SUB161(auVar52 >> 0xf,0) & 1) << 1 |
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
            (ushort)(byte)(auVar52[0xf] >> 7) << 0xf;
joined_r0x004ad0ec:
    if (uVar9 == 0xffff) {
      return 3;
    }
  }
  if ((bVar1 < 2) || ((lVar4 != 0 && (*(short *)(lVar4 + 0x170) != 0)))) {
    if ((uVar2 | 2) == 0x193) {
      return 3;
    }
    if (lVar25 == 0x11) {
      auVar59[0] = -((char)*plVar24 == s_PERMISSION_DENIE_00155280[0]);
      auVar59[1] = -(*(char *)((long)plVar24 + 1) == s_PERMISSION_DENIE_00155280[1]);
      auVar59[2] = -(*(char *)((long)plVar24 + 2) == s_PERMISSION_DENIE_00155280[2]);
      auVar59[3] = -(*(char *)((long)plVar24 + 3) == s_PERMISSION_DENIE_00155280[3]);
      auVar59[4] = -(*(char *)((long)plVar24 + 4) == s_PERMISSION_DENIE_00155280[4]);
      auVar59[5] = -(*(char *)((long)plVar24 + 5) == s_PERMISSION_DENIE_00155280[5]);
      auVar59[6] = -(*(char *)((long)plVar24 + 6) == s_PERMISSION_DENIE_00155280[6]);
      auVar59[7] = -(*(char *)((long)plVar24 + 7) == s_PERMISSION_DENIE_00155280[7]);
      auVar59[8] = -((char)plVar24[1] == s_PERMISSION_DENIE_00155280[8]);
      auVar59[9] = -(*(char *)((long)plVar24 + 9) == s_PERMISSION_DENIE_00155280[9]);
      auVar59[10] = -(*(char *)((long)plVar24 + 10) == s_PERMISSION_DENIE_00155280[10]);
      auVar59[0xb] = -(*(char *)((long)plVar24 + 0xb) == s_PERMISSION_DENIE_00155280[0xb]);
      auVar59[0xc] = -(*(char *)((long)plVar24 + 0xc) == s_PERMISSION_DENIE_00155280[0xc]);
      auVar59[0xd] = -(*(char *)((long)plVar24 + 0xd) == s_PERMISSION_DENIE_00155280[0xd]);
      auVar59[0xe] = -(*(char *)((long)plVar24 + 0xe) == s_PERMISSION_DENIE_00155280[0xe]);
      auVar59[0xf] = -(*(char *)((long)plVar24 + 0xf) == s_PERMISSION_DENIE_00155280[0xf]);
      auVar108[0] = -((char)plVar24[2] == s_D_001546d0[0]);
      auVar108[1] = -(s_D_001546d0[1] == '\0');
      auVar108[2] = -(s_D_001546d0[2] == '\0');
      auVar108[3] = -(s_D_001546d0[3] == '\0');
      auVar108[4] = -(UNK_001546d4 == '\0');
      auVar108[5] = -(UNK_001546d5 == '\0');
      auVar108[6] = -(UNK_001546d6 == '\0');
      auVar108[7] = -(UNK_001546d7 == '\0');
      auVar108[8] = -(UNK_001546d8 == '\0');
      auVar108[9] = -(UNK_001546d9 == '\0');
      auVar108[10] = -(UNK_001546da == '\0');
      auVar108[0xb] = -(UNK_001546db == '\0');
      auVar108[0xc] = -(UNK_001546dc == '\0');
      auVar108[0xd] = -(UNK_001546dd == '\0');
      auVar108[0xe] = -(UNK_001546de == '\0');
      auVar108[0xf] = -(UNK_001546df == '\0');
      auVar108 = auVar108 & auVar59;
      if ((ushort)((ushort)(SUB161(auVar108 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar108 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar108 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar108 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar108 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar108 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar108 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar108 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar108 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar108 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar108 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar108 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar108 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar108 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar108 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar108[0xf] >> 7) << 0xf) == 0xffff) {
        return 3;
      }
    }
    else if ((lVar25 == 0xf) &&
            (*(long *)((long)plVar24 + 7) == 0x444554414349544e && *plVar24 == 0x4e45485455414e55))
    {
      return 3;
    }
  }
  switch(uVar2) {
  case 400:
  case 0x191:
  case 0x193:
  case 0x194:
  case 0x199:
  case 0x19d:
  case 0x1a6:
  case 499:
    goto LAB_004ace47;
  case 0x1ad:
  case 500:
  case 0x1f6:
  case 0x1f7:
  case 0x1f8:
  case 0x211:
    goto LAB_004ace47;
  }
  switch(lVar25) {
  case 8:
    if (*plVar24 == 0x4c414e5245544e49) {
      return 2;
    }
    break;
  case 0xb:
    if (*(long *)((long)plVar24 + 3) == 0x454c42414c494156 && *plVar24 == 0x414c494156414e55) {
      return 2;
    }
    break;
  case 0x11:
    auVar60[0] = -((char)*plVar24 == s_DEADLINE_EXCEEDE_00154890[0]);
    auVar60[1] = -(*(char *)((long)plVar24 + 1) == s_DEADLINE_EXCEEDE_00154890[1]);
    auVar60[2] = -(*(char *)((long)plVar24 + 2) == s_DEADLINE_EXCEEDE_00154890[2]);
    auVar60[3] = -(*(char *)((long)plVar24 + 3) == s_DEADLINE_EXCEEDE_00154890[3]);
    auVar60[4] = -(*(char *)((long)plVar24 + 4) == s_DEADLINE_EXCEEDE_00154890[4]);
    auVar60[5] = -(*(char *)((long)plVar24 + 5) == s_DEADLINE_EXCEEDE_00154890[5]);
    auVar60[6] = -(*(char *)((long)plVar24 + 6) == s_DEADLINE_EXCEEDE_00154890[6]);
    auVar60[7] = -(*(char *)((long)plVar24 + 7) == s_DEADLINE_EXCEEDE_00154890[7]);
    auVar60[8] = -((char)plVar24[1] == s_DEADLINE_EXCEEDE_00154890[8]);
    auVar60[9] = -(*(char *)((long)plVar24 + 9) == s_DEADLINE_EXCEEDE_00154890[9]);
    auVar60[10] = -(*(char *)((long)plVar24 + 10) == s_DEADLINE_EXCEEDE_00154890[10]);
    auVar60[0xb] = -(*(char *)((long)plVar24 + 0xb) == s_DEADLINE_EXCEEDE_00154890[0xb]);
    auVar60[0xc] = -(*(char *)((long)plVar24 + 0xc) == s_DEADLINE_EXCEEDE_00154890[0xc]);
    auVar60[0xd] = -(*(char *)((long)plVar24 + 0xd) == s_DEADLINE_EXCEEDE_00154890[0xd]);
    auVar60[0xe] = -(*(char *)((long)plVar24 + 0xe) == s_DEADLINE_EXCEEDE_00154890[0xe]);
    auVar60[0xf] = -(*(char *)((long)plVar24 + 0xf) == s_DEADLINE_EXCEEDE_00154890[0xf]);
    auVar109[0] = -((char)plVar24[2] == s_D_001546d0[0]);
    auVar109[1] = -(s_D_001546d0[1] == '\0');
    auVar109[2] = -(s_D_001546d0[2] == '\0');
    auVar109[3] = -(s_D_001546d0[3] == '\0');
    auVar109[4] = -(UNK_001546d4 == '\0');
    auVar109[5] = -(UNK_001546d5 == '\0');
    auVar109[6] = -(UNK_001546d6 == '\0');
    auVar109[7] = -(UNK_001546d7 == '\0');
    auVar109[8] = -(UNK_001546d8 == '\0');
    auVar109[9] = -(UNK_001546d9 == '\0');
    auVar109[10] = -(UNK_001546da == '\0');
    auVar109[0xb] = -(UNK_001546db == '\0');
    auVar109[0xc] = -(UNK_001546dc == '\0');
    auVar109[0xd] = -(UNK_001546dd == '\0');
    auVar109[0xe] = -(UNK_001546de == '\0');
    auVar109[0xf] = -(UNK_001546df == '\0');
    goto LAB_004ad39e;
  case 0x12:
    auVar60[0] = -((char)*plVar24 == s_RESOURCE_EXHAUST_00153040[0]);
    auVar60[1] = -(*(char *)((long)plVar24 + 1) == s_RESOURCE_EXHAUST_00153040[1]);
    auVar60[2] = -(*(char *)((long)plVar24 + 2) == s_RESOURCE_EXHAUST_00153040[2]);
    auVar60[3] = -(*(char *)((long)plVar24 + 3) == s_RESOURCE_EXHAUST_00153040[3]);
    auVar60[4] = -(*(char *)((long)plVar24 + 4) == s_RESOURCE_EXHAUST_00153040[4]);
    auVar60[5] = -(*(char *)((long)plVar24 + 5) == s_RESOURCE_EXHAUST_00153040[5]);
    auVar60[6] = -(*(char *)((long)plVar24 + 6) == s_RESOURCE_EXHAUST_00153040[6]);
    auVar60[7] = -(*(char *)((long)plVar24 + 7) == s_RESOURCE_EXHAUST_00153040[7]);
    auVar60[8] = -((char)plVar24[1] == s_RESOURCE_EXHAUST_00153040[8]);
    auVar60[9] = -(*(char *)((long)plVar24 + 9) == s_RESOURCE_EXHAUST_00153040[9]);
    auVar60[10] = -(*(char *)((long)plVar24 + 10) == s_RESOURCE_EXHAUST_00153040[10]);
    auVar60[0xb] = -(*(char *)((long)plVar24 + 0xb) == s_RESOURCE_EXHAUST_00153040[0xb]);
    auVar60[0xc] = -(*(char *)((long)plVar24 + 0xc) == s_RESOURCE_EXHAUST_00153040[0xc]);
    auVar60[0xd] = -(*(char *)((long)plVar24 + 0xd) == s_RESOURCE_EXHAUST_00153040[0xd]);
    auVar60[0xe] = -(*(char *)((long)plVar24 + 0xe) == s_RESOURCE_EXHAUST_00153040[0xe]);
    auVar60[0xf] = -(*(char *)((long)plVar24 + 0xf) == s_RESOURCE_EXHAUST_00153040[0xf]);
    auVar109[0] = -((char)plVar24[2] == s_ED_00152ea0[0]);
    auVar109[1] = -((char)((ulong)plVar24[2] >> 8) == s_ED_00152ea0[1]);
    auVar109[2] = -(s_ED_00152ea0[2] == '\0');
    auVar109[3] = -(s_ED_00152ea0[3] == '\0');
    auVar109[4] = -(UNK_00152ea4 == '\0');
    auVar109[5] = -(UNK_00152ea5 == '\0');
    auVar109[6] = -(UNK_00152ea6 == '\0');
    auVar109[7] = -(UNK_00152ea7 == '\0');
    auVar109[8] = -(UNK_00152ea8 == '\0');
    auVar109[9] = -(UNK_00152ea9 == '\0');
    auVar109[10] = -(UNK_00152eaa == '\0');
    auVar109[0xb] = -(UNK_00152eab == '\0');
    auVar109[0xc] = -(UNK_00152eac == '\0');
    auVar109[0xd] = -(UNK_00152ead == '\0');
    auVar109[0xe] = -(UNK_00152eae == '\0');
    auVar109[0xf] = -(UNK_00152eaf == '\0');
LAB_004ad39e:
    auVar109 = auVar109 & auVar60;
    if ((ushort)((ushort)(SUB161(auVar109 >> 7,0) & 1) |
                 (ushort)(SUB161(auVar109 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar109 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar109 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar109 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar109 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar109 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar109 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar109 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar109 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar109 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar109 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar109 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar109 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar109 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar109[0xf] >> 7) << 0xf) == 0xffff) {
      return 2;
    }
  }
  if ((!bVar22) ||
     (auVar110[0] = -(*(char *)((long)puVar8 + 6) == s__quota_exhausted_00155290[0]),
     auVar110[1] = -(*(char *)((long)puVar8 + 7) == s__quota_exhausted_00155290[1]),
     auVar110[2] = -((char)puVar8[1] == s__quota_exhausted_00155290[2]),
     auVar110[3] = -(*(char *)((long)puVar8 + 9) == s__quota_exhausted_00155290[3]),
     auVar110[4] = -(*(char *)((long)puVar8 + 10) == s__quota_exhausted_00155290[4]),
     auVar110[5] = -(*(char *)((long)puVar8 + 0xb) == s__quota_exhausted_00155290[5]),
     auVar110[6] = -(*(char *)((long)puVar8 + 0xc) == s__quota_exhausted_00155290[6]),
     auVar110[7] = -(*(char *)((long)puVar8 + 0xd) == s__quota_exhausted_00155290[7]),
     auVar110[8] = -(*(char *)((long)puVar8 + 0xe) == s__quota_exhausted_00155290[8]),
     auVar110[9] = -(*(char *)((long)puVar8 + 0xf) == s__quota_exhausted_00155290[9]),
     auVar110[10] = -((char)puVar8[2] == s__quota_exhausted_00155290[10]),
     auVar110[0xb] = -(*(char *)((long)puVar8 + 0x11) == s__quota_exhausted_00155290[0xb]),
     auVar110[0xc] = -(*(char *)((long)puVar8 + 0x12) == s__quota_exhausted_00155290[0xc]),
     auVar110[0xd] = -(*(char *)((long)puVar8 + 0x13) == s__quota_exhausted_00155290[0xd]),
     auVar110[0xe] = -(*(char *)((long)puVar8 + 0x14) == s__quota_exhausted_00155290[0xe]),
     auVar110[0xf] = -(*(char *)((long)puVar8 + 0x15) == s__quota_exhausted_00155290[0xf]),
     auVar61[0] = -((char)*puVar8 == s_gemini_quota_exh_00155100[0]),
     auVar61[1] = -(*(char *)((long)puVar8 + 1) == s_gemini_quota_exh_00155100[1]),
     auVar61[2] = -(*(char *)((long)puVar8 + 2) == s_gemini_quota_exh_00155100[2]),
     auVar61[3] = -(*(char *)((long)puVar8 + 3) == s_gemini_quota_exh_00155100[3]),
     auVar61[4] = -(*(char *)((long)puVar8 + 4) == s_gemini_quota_exh_00155100[4]),
     auVar61[5] = -(*(char *)((long)puVar8 + 5) == s_gemini_quota_exh_00155100[5]),
     auVar61[6] = -(*(char *)((long)puVar8 + 6) == s_gemini_quota_exh_00155100[6]),
     auVar61[7] = -(*(char *)((long)puVar8 + 7) == s_gemini_quota_exh_00155100[7]),
     auVar61[8] = -((char)puVar8[1] == s_gemini_quota_exh_00155100[8]),
     auVar61[9] = -(*(char *)((long)puVar8 + 9) == s_gemini_quota_exh_00155100[9]),
     auVar61[10] = -(*(char *)((long)puVar8 + 10) == s_gemini_quota_exh_00155100[10]),
     auVar61[0xb] = -(*(char *)((long)puVar8 + 0xb) == s_gemini_quota_exh_00155100[0xb]),
     auVar61[0xc] = -(*(char *)((long)puVar8 + 0xc) == s_gemini_quota_exh_00155100[0xc]),
     auVar61[0xd] = -(*(char *)((long)puVar8 + 0xd) == s_gemini_quota_exh_00155100[0xd]),
     auVar61[0xe] = -(*(char *)((long)puVar8 + 0xe) == s_gemini_quota_exh_00155100[0xe]),
     auVar61[0xf] = -(*(char *)((long)puVar8 + 0xf) == s_gemini_quota_exh_00155100[0xf]),
     auVar61 = auVar61 & auVar110,
     (ushort)((ushort)(SUB161(auVar61 >> 7,0) & 1) | (ushort)(SUB161(auVar61 >> 0xf,0) & 1) << 1 |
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
             (ushort)(byte)(auVar61[0xf] >> 7) << 0xf) != 0xffff)) {
    if (uVar3 == 0x14) {
      uVar21 = puVar8[2];
      auVar111[0] = -((char)uVar21 == s_able_00154560[0]);
      auVar111[1] = -((char)(uVar21 >> 8) == s_able_00154560[1]);
      auVar111[2] = -((char)(uVar21 >> 0x10) == s_able_00154560[2]);
      auVar111[3] = -((char)(uVar21 >> 0x18) == s_able_00154560[3]);
      auVar111[4] = -(s_able_00154560[4] == '\0');
      auVar111[5] = -(s_able_00154560[5] == '\0');
      auVar111[6] = -(s_able_00154560[6] == '\0');
      auVar111[7] = -(s_able_00154560[7] == '\0');
      auVar111[8] = -(UNK_00154568 == '\0');
      auVar111[9] = -(UNK_00154569 == '\0');
      auVar111[10] = -(UNK_0015456a == '\0');
      auVar111[0xb] = -(UNK_0015456b == '\0');
      auVar111[0xc] = -(UNK_0015456c == '\0');
      auVar111[0xd] = -(UNK_0015456d == '\0');
      auVar111[0xe] = -(UNK_0015456e == '\0');
      auVar111[0xf] = -(UNK_0015456f == '\0');
      auVar62[0] = -((char)*puVar8 == DAT_001549a0);
      auVar62[1] = -(*(char *)((long)puVar8 + 1) == UNK_001549a1);
      auVar62[2] = -(*(char *)((long)puVar8 + 2) == UNK_001549a2);
      auVar62[3] = -(*(char *)((long)puVar8 + 3) == UNK_001549a3);
      auVar62[4] = -(*(char *)((long)puVar8 + 4) == UNK_001549a4);
      auVar62[5] = -(*(char *)((long)puVar8 + 5) == UNK_001549a5);
      auVar62[6] = -(*(char *)((long)puVar8 + 6) == UNK_001549a6);
      auVar62[7] = -(*(char *)((long)puVar8 + 7) == UNK_001549a7);
      auVar62[8] = -((char)puVar8[1] == UNK_001549a8);
      auVar62[9] = -(*(char *)((long)puVar8 + 9) == UNK_001549a9);
      auVar62[10] = -(*(char *)((long)puVar8 + 10) == UNK_001549aa);
      auVar62[0xb] = -(*(char *)((long)puVar8 + 0xb) == UNK_001549ab);
      auVar62[0xc] = -(*(char *)((long)puVar8 + 0xc) == UNK_001549ac);
      auVar62[0xd] = -(*(char *)((long)puVar8 + 0xd) == UNK_001549ad);
      auVar62[0xe] = -(*(char *)((long)puVar8 + 0xe) == UNK_001549ae);
      auVar62[0xf] = -(*(char *)((long)puVar8 + 0xf) == UNK_001549af);
      auVar62 = auVar62 & auVar111;
      if ((ushort)((ushort)(SUB161(auVar62 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar62 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar62 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar62 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar62 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar62 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar62 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar62 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar62 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar62 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar62 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar62 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar62 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar62 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar62 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar62[0xf] >> 7) << 0xf) == 0xffff) {
        return 2;
      }
    }
    if ((((!bVar10) ||
         (auVar63[0] = -((char)*puVar8 == s_upstream_timeoutchat_completions_00155450[0]),
         auVar63[1] = -(*(char *)((long)puVar8 + 1) ==
                       s_upstream_timeoutchat_completions_00155450[1]),
         auVar63[2] = -(*(char *)((long)puVar8 + 2) ==
                       s_upstream_timeoutchat_completions_00155450[2]),
         auVar63[3] = -(*(char *)((long)puVar8 + 3) ==
                       s_upstream_timeoutchat_completions_00155450[3]),
         auVar63[4] = -(*(char *)((long)puVar8 + 4) ==
                       s_upstream_timeoutchat_completions_00155450[4]),
         auVar63[5] = -(*(char *)((long)puVar8 + 5) ==
                       s_upstream_timeoutchat_completions_00155450[5]),
         auVar63[6] = -(*(char *)((long)puVar8 + 6) ==
                       s_upstream_timeoutchat_completions_00155450[6]),
         auVar63[7] = -(*(char *)((long)puVar8 + 7) ==
                       s_upstream_timeoutchat_completions_00155450[7]),
         auVar63[8] = -((char)puVar8[1] == s_upstream_timeoutchat_completions_00155450[8]),
         auVar63[9] = -(*(char *)((long)puVar8 + 9) ==
                       s_upstream_timeoutchat_completions_00155450[9]),
         auVar63[10] = -(*(char *)((long)puVar8 + 10) ==
                        s_upstream_timeoutchat_completions_00155450[10]),
         auVar63[0xb] = -(*(char *)((long)puVar8 + 0xb) ==
                         s_upstream_timeoutchat_completions_00155450[0xb]),
         auVar63[0xc] = -(*(char *)((long)puVar8 + 0xc) ==
                         s_upstream_timeoutchat_completions_00155450[0xc]),
         auVar63[0xd] = -(*(char *)((long)puVar8 + 0xd) ==
                         s_upstream_timeoutchat_completions_00155450[0xd]),
         auVar63[0xe] = -(*(char *)((long)puVar8 + 0xe) ==
                         s_upstream_timeoutchat_completions_00155450[0xe]),
         auVar63[0xf] = -(*(char *)((long)puVar8 + 0xf) ==
                         s_upstream_timeoutchat_completions_00155450[0xf]),
         (ushort)((ushort)(SUB161(auVar63 >> 7,0) & 1) | (ushort)(SUB161(auVar63 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar63 >> 0x17,0) & 1) << 2 |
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
                 (ushort)(auVar63[0xf] >> 7) << 0xf) != 0xffff)) &&
        ((!bVar12 ||
         (auVar112[0] = -(*(char *)((long)puVar8 + 5) == s__upstream_stream_00153480[0]),
         auVar112[1] = -(*(char *)((long)puVar8 + 6) == s__upstream_stream_00153480[1]),
         auVar112[2] = -(*(char *)((long)puVar8 + 7) == s__upstream_stream_00153480[2]),
         auVar112[3] = -((char)puVar8[1] == s__upstream_stream_00153480[3]),
         auVar112[4] = -(*(char *)((long)puVar8 + 9) == s__upstream_stream_00153480[4]),
         auVar112[5] = -(*(char *)((long)puVar8 + 10) == s__upstream_stream_00153480[5]),
         auVar112[6] = -(*(char *)((long)puVar8 + 0xb) == s__upstream_stream_00153480[6]),
         auVar112[7] = -(*(char *)((long)puVar8 + 0xc) == s__upstream_stream_00153480[7]),
         auVar112[8] = -(*(char *)((long)puVar8 + 0xd) == s__upstream_stream_00153480[8]),
         auVar112[9] = -(*(char *)((long)puVar8 + 0xe) == s__upstream_stream_00153480[9]),
         auVar112[10] = -(*(char *)((long)puVar8 + 0xf) == s__upstream_stream_00153480[10]),
         auVar112[0xb] = -((char)puVar8[2] == s__upstream_stream_00153480[0xb]),
         auVar112[0xc] = -(*(char *)((long)puVar8 + 0x11) == s__upstream_stream_00153480[0xc]),
         auVar112[0xd] = -(*(char *)((long)puVar8 + 0x12) == s__upstream_stream_00153480[0xd]),
         auVar112[0xe] = -(*(char *)((long)puVar8 + 0x13) == s__upstream_stream_00153480[0xe]),
         auVar112[0xf] = -(*(char *)((long)puVar8 + 0x14) == s__upstream_stream_00153480[0xf]),
         auVar64[0] = -((char)*puVar8 == s_empty_upstream_s_00154fb0[0]),
         auVar64[1] = -(*(char *)((long)puVar8 + 1) == s_empty_upstream_s_00154fb0[1]),
         auVar64[2] = -(*(char *)((long)puVar8 + 2) == s_empty_upstream_s_00154fb0[2]),
         auVar64[3] = -(*(char *)((long)puVar8 + 3) == s_empty_upstream_s_00154fb0[3]),
         auVar64[4] = -(*(char *)((long)puVar8 + 4) == s_empty_upstream_s_00154fb0[4]),
         auVar64[5] = -(*(char *)((long)puVar8 + 5) == s_empty_upstream_s_00154fb0[5]),
         auVar64[6] = -(*(char *)((long)puVar8 + 6) == s_empty_upstream_s_00154fb0[6]),
         auVar64[7] = -(*(char *)((long)puVar8 + 7) == s_empty_upstream_s_00154fb0[7]),
         auVar64[8] = -((char)puVar8[1] == s_empty_upstream_s_00154fb0[8]),
         auVar64[9] = -(*(char *)((long)puVar8 + 9) == s_empty_upstream_s_00154fb0[9]),
         auVar64[10] = -(*(char *)((long)puVar8 + 10) == s_empty_upstream_s_00154fb0[10]),
         auVar64[0xb] = -(*(char *)((long)puVar8 + 0xb) == s_empty_upstream_s_00154fb0[0xb]),
         auVar64[0xc] = -(*(char *)((long)puVar8 + 0xc) == s_empty_upstream_s_00154fb0[0xc]),
         auVar64[0xd] = -(*(char *)((long)puVar8 + 0xd) == s_empty_upstream_s_00154fb0[0xd]),
         auVar64[0xe] = -(*(char *)((long)puVar8 + 0xe) == s_empty_upstream_s_00154fb0[0xe]),
         auVar64[0xf] = -(*(char *)((long)puVar8 + 0xf) == s_empty_upstream_s_00154fb0[0xf]),
         auVar64 = auVar64 & auVar112,
         (ushort)((ushort)(SUB161(auVar64 >> 7,0) & 1) | (ushort)(SUB161(auVar64 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar64 >> 0x17,0) & 1) << 2 |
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
                 (ushort)(byte)(auVar64[0xf] >> 7) << 0xf) != 0xffff)))) &&
       ((!bVar14 ||
        (auVar65[0] = -((char)*puVar8 == s_acp_executor_err_00154ba0[0]),
        auVar65[1] = -(*(char *)((long)puVar8 + 1) == s_acp_executor_err_00154ba0[1]),
        auVar65[2] = -(*(char *)((long)puVar8 + 2) == s_acp_executor_err_00154ba0[2]),
        auVar65[3] = -(*(char *)((long)puVar8 + 3) == s_acp_executor_err_00154ba0[3]),
        auVar65[4] = -(*(char *)((long)puVar8 + 4) == s_acp_executor_err_00154ba0[4]),
        auVar65[5] = -(*(char *)((long)puVar8 + 5) == s_acp_executor_err_00154ba0[5]),
        auVar65[6] = -(*(char *)((long)puVar8 + 6) == s_acp_executor_err_00154ba0[6]),
        auVar65[7] = -(*(char *)((long)puVar8 + 7) == s_acp_executor_err_00154ba0[7]),
        auVar65[8] = -((char)puVar8[1] == s_acp_executor_err_00154ba0[8]),
        auVar65[9] = -(*(char *)((long)puVar8 + 9) == s_acp_executor_err_00154ba0[9]),
        auVar65[10] = -(*(char *)((long)puVar8 + 10) == s_acp_executor_err_00154ba0[10]),
        auVar65[0xb] = -(*(char *)((long)puVar8 + 0xb) == s_acp_executor_err_00154ba0[0xb]),
        auVar65[0xc] = -(*(char *)((long)puVar8 + 0xc) == s_acp_executor_err_00154ba0[0xc]),
        auVar65[0xd] = -(*(char *)((long)puVar8 + 0xd) == s_acp_executor_err_00154ba0[0xd]),
        auVar65[0xe] = -(*(char *)((long)puVar8 + 0xe) == s_acp_executor_err_00154ba0[0xe]),
        auVar65[0xf] = -(*(char *)((long)puVar8 + 0xf) == s_acp_executor_err_00154ba0[0xf]),
        auVar113[0] = -((char)puVar8[2] == s_or_00155110[0]),
        auVar113[1] = -((char)(puVar8[2] >> 8) == s_or_00155110[1]),
        auVar113[2] = -(s_or_00155110[2] == '\0'), auVar113[3] = -(s_or_00155110[3] == '\0'),
        auVar113[4] = -(UNK_00155114 == '\0'), auVar113[5] = -(UNK_00155115 == '\0'),
        auVar113[6] = -(UNK_00155116 == '\0'), auVar113[7] = -(UNK_00155117 == '\0'),
        auVar113[8] = -(UNK_00155118 == '\0'), auVar113[9] = -(UNK_00155119 == '\0'),
        auVar113[10] = -(UNK_0015511a == '\0'), auVar113[0xb] = -(UNK_0015511b == '\0'),
        auVar113[0xc] = -(UNK_0015511c == '\0'), auVar113[0xd] = -(UNK_0015511d == '\0'),
        auVar113[0xe] = -(UNK_0015511e == '\0'), auVar113[0xf] = -(UNK_0015511f == '\0'),
        auVar113 = auVar113 & auVar65,
        (ushort)((ushort)(SUB161(auVar113 >> 7,0) & 1) |
                 (ushort)(SUB161(auVar113 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar113 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar113 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar113 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar113 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar113 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar113 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar113 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar113 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar113 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar113 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar113 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar113 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar113 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar113[0xf] >> 7) << 0xf) != 0xffff)))) {
      if (uVar3 == 0x18) {
        uVar21 = puVar8[2];
        auVar114[0] = -((char)uVar21 == s_tialized_00152ec0[0]);
        auVar114[1] = -((char)(uVar21 >> 8) == s_tialized_00152ec0[1]);
        auVar114[2] = -((char)(uVar21 >> 0x10) == s_tialized_00152ec0[2]);
        auVar114[3] = -((char)(uVar21 >> 0x18) == s_tialized_00152ec0[3]);
        auVar114[4] = -((char)(uVar21 >> 0x20) == s_tialized_00152ec0[4]);
        auVar114[5] = -((char)(uVar21 >> 0x28) == s_tialized_00152ec0[5]);
        auVar114[6] = -((char)(uVar21 >> 0x30) == s_tialized_00152ec0[6]);
        auVar114[7] = -((char)(uVar21 >> 0x38) == s_tialized_00152ec0[7]);
        auVar114[8] = -(s_tialized_00152ec0[8] == '\0');
        auVar114[9] = -(s_tialized_00152ec0[9] == '\0');
        auVar114[10] = -(s_tialized_00152ec0[10] == '\0');
        auVar114[0xb] = -(s_tialized_00152ec0[0xb] == '\0');
        auVar114[0xc] = -(UNK_00152ecc == '\0');
        auVar114[0xd] = -(UNK_00152ecd == '\0');
        auVar114[0xe] = -(UNK_00152ece == '\0');
        auVar114[0xf] = -(UNK_00152ecf == '\0');
        auVar66[0] = -((char)*puVar8 == s_acp_models_unini_00154fc0[0]);
        auVar66[1] = -(*(char *)((long)puVar8 + 1) == s_acp_models_unini_00154fc0[1]);
        auVar66[2] = -(*(char *)((long)puVar8 + 2) == s_acp_models_unini_00154fc0[2]);
        auVar66[3] = -(*(char *)((long)puVar8 + 3) == s_acp_models_unini_00154fc0[3]);
        auVar66[4] = -(*(char *)((long)puVar8 + 4) == s_acp_models_unini_00154fc0[4]);
        auVar66[5] = -(*(char *)((long)puVar8 + 5) == s_acp_models_unini_00154fc0[5]);
        auVar66[6] = -(*(char *)((long)puVar8 + 6) == s_acp_models_unini_00154fc0[6]);
        auVar66[7] = -(*(char *)((long)puVar8 + 7) == s_acp_models_unini_00154fc0[7]);
        auVar66[8] = -((char)puVar8[1] == s_acp_models_unini_00154fc0[8]);
        auVar66[9] = -(*(char *)((long)puVar8 + 9) == s_acp_models_unini_00154fc0[9]);
        auVar66[10] = -(*(char *)((long)puVar8 + 10) == s_acp_models_unini_00154fc0[10]);
        auVar66[0xb] = -(*(char *)((long)puVar8 + 0xb) == s_acp_models_unini_00154fc0[0xb]);
        auVar66[0xc] = -(*(char *)((long)puVar8 + 0xc) == s_acp_models_unini_00154fc0[0xc]);
        auVar66[0xd] = -(*(char *)((long)puVar8 + 0xd) == s_acp_models_unini_00154fc0[0xd]);
        auVar66[0xe] = -(*(char *)((long)puVar8 + 0xe) == s_acp_models_unini_00154fc0[0xe]);
        auVar66[0xf] = -(*(char *)((long)puVar8 + 0xf) == s_acp_models_unini_00154fc0[0xf]);
        auVar66 = auVar66 & auVar114;
        if ((ushort)((ushort)(SUB161(auVar66 >> 7,0) & 1) |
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
                    (ushort)(byte)(auVar66[0xf] >> 7) << 0xf) == 0xffff) {
          return 2;
        }
      }
      if ((!bVar15) ||
         ((auVar115[0] = -(*(char *)((long)puVar8 + 7) == s_ltin_tool_denied_001548a0[0]),
          auVar115[1] = -((char)puVar8[1] == s_ltin_tool_denied_001548a0[1]),
          auVar115[2] = -(*(char *)((long)puVar8 + 9) == s_ltin_tool_denied_001548a0[2]),
          auVar115[3] = -(*(char *)((long)puVar8 + 10) == s_ltin_tool_denied_001548a0[3]),
          auVar115[4] = -(*(char *)((long)puVar8 + 0xb) == s_ltin_tool_denied_001548a0[4]),
          auVar115[5] = -(*(char *)((long)puVar8 + 0xc) == s_ltin_tool_denied_001548a0[5]),
          auVar115[6] = -(*(char *)((long)puVar8 + 0xd) == s_ltin_tool_denied_001548a0[6]),
          auVar115[7] = -(*(char *)((long)puVar8 + 0xe) == s_ltin_tool_denied_001548a0[7]),
          auVar115[8] = -(*(char *)((long)puVar8 + 0xf) == s_ltin_tool_denied_001548a0[8]),
          auVar115[9] = -((char)puVar8[2] == s_ltin_tool_denied_001548a0[9]),
          auVar115[10] = -(*(char *)((long)puVar8 + 0x11) == s_ltin_tool_denied_001548a0[10]),
          auVar115[0xb] = -(*(char *)((long)puVar8 + 0x12) == s_ltin_tool_denied_001548a0[0xb]),
          auVar115[0xc] = -(*(char *)((long)puVar8 + 0x13) == s_ltin_tool_denied_001548a0[0xc]),
          auVar115[0xd] = -(*(char *)((long)puVar8 + 0x14) == s_ltin_tool_denied_001548a0[0xd]),
          auVar115[0xe] = -(*(char *)((long)puVar8 + 0x15) == s_ltin_tool_denied_001548a0[0xe]),
          auVar115[0xf] = -(*(char *)((long)puVar8 + 0x16) == s_ltin_tool_denied_001548a0[0xf]),
          auVar67[0] = -((char)*puVar8 == s_acp_builtin_tool_00155910[0]),
          auVar67[1] = -(*(char *)((long)puVar8 + 1) == s_acp_builtin_tool_00155910[1]),
          auVar67[2] = -(*(char *)((long)puVar8 + 2) == s_acp_builtin_tool_00155910[2]),
          auVar67[3] = -(*(char *)((long)puVar8 + 3) == s_acp_builtin_tool_00155910[3]),
          auVar67[4] = -(*(char *)((long)puVar8 + 4) == s_acp_builtin_tool_00155910[4]),
          auVar67[5] = -(*(char *)((long)puVar8 + 5) == s_acp_builtin_tool_00155910[5]),
          auVar67[6] = -(*(char *)((long)puVar8 + 6) == s_acp_builtin_tool_00155910[6]),
          auVar67[7] = -(*(char *)((long)puVar8 + 7) == s_acp_builtin_tool_00155910[7]),
          auVar67[8] = -((char)puVar8[1] == s_acp_builtin_tool_00155910[8]),
          auVar67[9] = -(*(char *)((long)puVar8 + 9) == s_acp_builtin_tool_00155910[9]),
          auVar67[10] = -(*(char *)((long)puVar8 + 10) == s_acp_builtin_tool_00155910[10]),
          auVar67[0xb] = -(*(char *)((long)puVar8 + 0xb) == s_acp_builtin_tool_00155910[0xb]),
          auVar67[0xc] = -(*(char *)((long)puVar8 + 0xc) == s_acp_builtin_tool_00155910[0xc]),
          auVar67[0xd] = -(*(char *)((long)puVar8 + 0xd) == s_acp_builtin_tool_00155910[0xd]),
          auVar67[0xe] = -(*(char *)((long)puVar8 + 0xe) == s_acp_builtin_tool_00155910[0xe]),
          auVar67[0xf] = -(*(char *)((long)puVar8 + 0xf) == s_acp_builtin_tool_00155910[0xf]),
          auVar67 = auVar67 & auVar115,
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
                  (ushort)(byte)(auVar67[0xf] >> 7) << 0xf) != 0xffff &&
          (auVar116[0] = -(*(char *)((long)puVar8 + 7) == s_ed_function_call_00153300[0]),
          auVar116[1] = -((char)puVar8[1] == s_ed_function_call_00153300[1]),
          auVar116[2] = -(*(char *)((long)puVar8 + 9) == s_ed_function_call_00153300[2]),
          auVar116[3] = -(*(char *)((long)puVar8 + 10) == s_ed_function_call_00153300[3]),
          auVar116[4] = -(*(char *)((long)puVar8 + 0xb) == s_ed_function_call_00153300[4]),
          auVar116[5] = -(*(char *)((long)puVar8 + 0xc) == s_ed_function_call_00153300[5]),
          auVar116[6] = -(*(char *)((long)puVar8 + 0xd) == s_ed_function_call_00153300[6]),
          auVar116[7] = -(*(char *)((long)puVar8 + 0xe) == s_ed_function_call_00153300[7]),
          auVar116[8] = -(*(char *)((long)puVar8 + 0xf) == s_ed_function_call_00153300[8]),
          auVar116[9] = -((char)puVar8[2] == s_ed_function_call_00153300[9]),
          auVar116[10] = -(*(char *)((long)puVar8 + 0x11) == s_ed_function_call_00153300[10]),
          auVar116[0xb] = -(*(char *)((long)puVar8 + 0x12) == s_ed_function_call_00153300[0xb]),
          auVar116[0xc] = -(*(char *)((long)puVar8 + 0x13) == s_ed_function_call_00153300[0xc]),
          auVar116[0xd] = -(*(char *)((long)puVar8 + 0x14) == s_ed_function_call_00153300[0xd]),
          auVar116[0xe] = -(*(char *)((long)puVar8 + 0x15) == s_ed_function_call_00153300[0xe]),
          auVar116[0xf] = -(*(char *)((long)puVar8 + 0x16) == s_ed_function_call_00153300[0xf]),
          auVar68[0] = -((char)*puVar8 == s_malformed_functi_00153310[0]),
          auVar68[1] = -(*(char *)((long)puVar8 + 1) == s_malformed_functi_00153310[1]),
          auVar68[2] = -(*(char *)((long)puVar8 + 2) == s_malformed_functi_00153310[2]),
          auVar68[3] = -(*(char *)((long)puVar8 + 3) == s_malformed_functi_00153310[3]),
          auVar68[4] = -(*(char *)((long)puVar8 + 4) == s_malformed_functi_00153310[4]),
          auVar68[5] = -(*(char *)((long)puVar8 + 5) == s_malformed_functi_00153310[5]),
          auVar68[6] = -(*(char *)((long)puVar8 + 6) == s_malformed_functi_00153310[6]),
          auVar68[7] = -(*(char *)((long)puVar8 + 7) == s_malformed_functi_00153310[7]),
          auVar68[8] = -((char)puVar8[1] == s_malformed_functi_00153310[8]),
          auVar68[9] = -(*(char *)((long)puVar8 + 9) == s_malformed_functi_00153310[9]),
          auVar68[10] = -(*(char *)((long)puVar8 + 10) == s_malformed_functi_00153310[10]),
          auVar68[0xb] = -(*(char *)((long)puVar8 + 0xb) == s_malformed_functi_00153310[0xb]),
          auVar68[0xc] = -(*(char *)((long)puVar8 + 0xc) == s_malformed_functi_00153310[0xc]),
          auVar68[0xd] = -(*(char *)((long)puVar8 + 0xd) == s_malformed_functi_00153310[0xd]),
          auVar68[0xe] = -(*(char *)((long)puVar8 + 0xe) == s_malformed_functi_00153310[0xe]),
          auVar68[0xf] = -(*(char *)((long)puVar8 + 0xf) == s_malformed_functi_00153310[0xf]),
          auVar68 = auVar68 & auVar116,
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
                  (ushort)(byte)(auVar68[0xf] >> 7) << 0xf) != 0xffff)))) {
        if (uVar3 == 0x14) {
          uVar21 = puVar8[2];
          auVar117[0] = -((char)uVar21 == DAT_00154040);
          auVar117[1] = -((char)(uVar21 >> 8) == UNK_00154041);
          auVar117[2] = -((char)(uVar21 >> 0x10) == UNK_00154042);
          auVar117[3] = -((char)(uVar21 >> 0x18) == UNK_00154043);
          auVar117[4] = -(UNK_00154044 == '\0');
          auVar117[5] = -(UNK_00154045 == '\0');
          auVar117[6] = -(UNK_00154046 == '\0');
          auVar117[7] = -(UNK_00154047 == '\0');
          auVar117[8] = -(UNK_00154048 == '\0');
          auVar117[9] = -(UNK_00154049 == '\0');
          auVar117[10] = -(UNK_0015404a == '\0');
          auVar117[0xb] = -(UNK_0015404b == '\0');
          auVar117[0xc] = -(UNK_0015404c == '\0');
          auVar117[0xd] = -(UNK_0015404d == '\0');
          auVar117[0xe] = -(UNK_0015404e == '\0');
          auVar117[0xf] = -(UNK_0015404f == '\0');
          auVar69[0] = -((char)*puVar8 == s_unexpected_tool__00154fd0[0]);
          auVar69[1] = -(*(char *)((long)puVar8 + 1) == s_unexpected_tool__00154fd0[1]);
          auVar69[2] = -(*(char *)((long)puVar8 + 2) == s_unexpected_tool__00154fd0[2]);
          auVar69[3] = -(*(char *)((long)puVar8 + 3) == s_unexpected_tool__00154fd0[3]);
          auVar69[4] = -(*(char *)((long)puVar8 + 4) == s_unexpected_tool__00154fd0[4]);
          auVar69[5] = -(*(char *)((long)puVar8 + 5) == s_unexpected_tool__00154fd0[5]);
          auVar69[6] = -(*(char *)((long)puVar8 + 6) == s_unexpected_tool__00154fd0[6]);
          auVar69[7] = -(*(char *)((long)puVar8 + 7) == s_unexpected_tool__00154fd0[7]);
          auVar69[8] = -((char)puVar8[1] == s_unexpected_tool__00154fd0[8]);
          auVar69[9] = -(*(char *)((long)puVar8 + 9) == s_unexpected_tool__00154fd0[9]);
          auVar69[10] = -(*(char *)((long)puVar8 + 10) == s_unexpected_tool__00154fd0[10]);
          auVar69[0xb] = -(*(char *)((long)puVar8 + 0xb) == s_unexpected_tool__00154fd0[0xb]);
          auVar69[0xc] = -(*(char *)((long)puVar8 + 0xc) == s_unexpected_tool__00154fd0[0xc]);
          auVar69[0xd] = -(*(char *)((long)puVar8 + 0xd) == s_unexpected_tool__00154fd0[0xd]);
          auVar69[0xe] = -(*(char *)((long)puVar8 + 0xe) == s_unexpected_tool__00154fd0[0xe]);
          auVar69[0xf] = -(*(char *)((long)puVar8 + 0xf) == s_unexpected_tool__00154fd0[0xf]);
          auVar69 = auVar69 & auVar117;
          if ((ushort)((ushort)(SUB161(auVar69 >> 7,0) & 1) |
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
                      (ushort)(byte)(auVar69[0xf] >> 7) << 0xf) == 0xffff) {
            return 2;
          }
        }
        if (((((!bVar11) ||
              (auVar118[0] = -(*(char *)((long)puVar8 + 3) == s__many_tool_calls_00155120[0]),
              auVar118[1] = -(*(char *)((long)puVar8 + 4) == s__many_tool_calls_00155120[1]),
              auVar118[2] = -(*(char *)((long)puVar8 + 5) == s__many_tool_calls_00155120[2]),
              auVar118[3] = -(*(char *)((long)puVar8 + 6) == s__many_tool_calls_00155120[3]),
              auVar118[4] = -(*(char *)((long)puVar8 + 7) == s__many_tool_calls_00155120[4]),
              auVar118[5] = -((char)puVar8[1] == s__many_tool_calls_00155120[5]),
              auVar118[6] = -(*(char *)((long)puVar8 + 9) == s__many_tool_calls_00155120[6]),
              auVar118[7] = -(*(char *)((long)puVar8 + 10) == s__many_tool_calls_00155120[7]),
              auVar118[8] = -(*(char *)((long)puVar8 + 0xb) == s__many_tool_calls_00155120[8]),
              auVar118[9] = -(*(char *)((long)puVar8 + 0xc) == s__many_tool_calls_00155120[9]),
              auVar118[10] = -(*(char *)((long)puVar8 + 0xd) == s__many_tool_calls_00155120[10]),
              auVar118[0xb] = -(*(char *)((long)puVar8 + 0xe) == s__many_tool_calls_00155120[0xb]),
              auVar118[0xc] = -(*(char *)((long)puVar8 + 0xf) == s__many_tool_calls_00155120[0xc]),
              auVar118[0xd] = -((char)puVar8[2] == s__many_tool_calls_00155120[0xd]),
              auVar118[0xe] = -(*(char *)((long)puVar8 + 0x11) == s__many_tool_calls_00155120[0xe]),
              auVar118[0xf] = -(*(char *)((long)puVar8 + 0x12) == s__many_tool_calls_00155120[0xf]),
              auVar70[0] = -((char)*puVar8 == s_too_many_tool_ca_00155920[0]),
              auVar70[1] = -(*(char *)((long)puVar8 + 1) == s_too_many_tool_ca_00155920[1]),
              auVar70[2] = -(*(char *)((long)puVar8 + 2) == s_too_many_tool_ca_00155920[2]),
              auVar70[3] = -(*(char *)((long)puVar8 + 3) == s_too_many_tool_ca_00155920[3]),
              auVar70[4] = -(*(char *)((long)puVar8 + 4) == s_too_many_tool_ca_00155920[4]),
              auVar70[5] = -(*(char *)((long)puVar8 + 5) == s_too_many_tool_ca_00155920[5]),
              auVar70[6] = -(*(char *)((long)puVar8 + 6) == s_too_many_tool_ca_00155920[6]),
              auVar70[7] = -(*(char *)((long)puVar8 + 7) == s_too_many_tool_ca_00155920[7]),
              auVar70[8] = -((char)puVar8[1] == s_too_many_tool_ca_00155920[8]),
              auVar70[9] = -(*(char *)((long)puVar8 + 9) == s_too_many_tool_ca_00155920[9]),
              auVar70[10] = -(*(char *)((long)puVar8 + 10) == s_too_many_tool_ca_00155920[10]),
              auVar70[0xb] = -(*(char *)((long)puVar8 + 0xb) == s_too_many_tool_ca_00155920[0xb]),
              auVar70[0xc] = -(*(char *)((long)puVar8 + 0xc) == s_too_many_tool_ca_00155920[0xc]),
              auVar70[0xd] = -(*(char *)((long)puVar8 + 0xd) == s_too_many_tool_ca_00155920[0xd]),
              auVar70[0xe] = -(*(char *)((long)puVar8 + 0xe) == s_too_many_tool_ca_00155920[0xe]),
              auVar70[0xf] = -(*(char *)((long)puVar8 + 0xf) == s_too_many_tool_ca_00155920[0xf]),
              auVar70 = auVar70 & auVar118,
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
                      (ushort)(byte)(auVar70[0xf] >> 7) << 0xf) != 0xffff)) &&
             ((!bVar12 ||
              (auVar119[0] = -(*(char *)((long)puVar8 + 5) == s_mal_finish_other_00153e90[0]),
              auVar119[1] = -(*(char *)((long)puVar8 + 6) == s_mal_finish_other_00153e90[1]),
              auVar119[2] = -(*(char *)((long)puVar8 + 7) == s_mal_finish_other_00153e90[2]),
              auVar119[3] = -((char)puVar8[1] == s_mal_finish_other_00153e90[3]),
              auVar119[4] = -(*(char *)((long)puVar8 + 9) == s_mal_finish_other_00153e90[4]),
              auVar119[5] = -(*(char *)((long)puVar8 + 10) == s_mal_finish_other_00153e90[5]),
              auVar119[6] = -(*(char *)((long)puVar8 + 0xb) == s_mal_finish_other_00153e90[6]),
              auVar119[7] = -(*(char *)((long)puVar8 + 0xc) == s_mal_finish_other_00153e90[7]),
              auVar119[8] = -(*(char *)((long)puVar8 + 0xd) == s_mal_finish_other_00153e90[8]),
              auVar119[9] = -(*(char *)((long)puVar8 + 0xe) == s_mal_finish_other_00153e90[9]),
              auVar119[10] = -(*(char *)((long)puVar8 + 0xf) == s_mal_finish_other_00153e90[10]),
              auVar119[0xb] = -((char)puVar8[2] == s_mal_finish_other_00153e90[0xb]),
              auVar119[0xc] = -(*(char *)((long)puVar8 + 0x11) == s_mal_finish_other_00153e90[0xc]),
              auVar119[0xd] = -(*(char *)((long)puVar8 + 0x12) == s_mal_finish_other_00153e90[0xd]),
              auVar119[0xe] = -(*(char *)((long)puVar8 + 0x13) == s_mal_finish_other_00153e90[0xe]),
              auVar119[0xf] = -(*(char *)((long)puVar8 + 0x14) == s_mal_finish_other_00153e90[0xf]),
              auVar71[0] = -((char)*puVar8 == s_abnormal_finish__00155930[0]),
              auVar71[1] = -(*(char *)((long)puVar8 + 1) == s_abnormal_finish__00155930[1]),
              auVar71[2] = -(*(char *)((long)puVar8 + 2) == s_abnormal_finish__00155930[2]),
              auVar71[3] = -(*(char *)((long)puVar8 + 3) == s_abnormal_finish__00155930[3]),
              auVar71[4] = -(*(char *)((long)puVar8 + 4) == s_abnormal_finish__00155930[4]),
              auVar71[5] = -(*(char *)((long)puVar8 + 5) == s_abnormal_finish__00155930[5]),
              auVar71[6] = -(*(char *)((long)puVar8 + 6) == s_abnormal_finish__00155930[6]),
              auVar71[7] = -(*(char *)((long)puVar8 + 7) == s_abnormal_finish__00155930[7]),
              auVar71[8] = -((char)puVar8[1] == s_abnormal_finish__00155930[8]),
              auVar71[9] = -(*(char *)((long)puVar8 + 9) == s_abnormal_finish__00155930[9]),
              auVar71[10] = -(*(char *)((long)puVar8 + 10) == s_abnormal_finish__00155930[10]),
              auVar71[0xb] = -(*(char *)((long)puVar8 + 0xb) == s_abnormal_finish__00155930[0xb]),
              auVar71[0xc] = -(*(char *)((long)puVar8 + 0xc) == s_abnormal_finish__00155930[0xc]),
              auVar71[0xd] = -(*(char *)((long)puVar8 + 0xd) == s_abnormal_finish__00155930[0xd]),
              auVar71[0xe] = -(*(char *)((long)puVar8 + 0xe) == s_abnormal_finish__00155930[0xe]),
              auVar71[0xf] = -(*(char *)((long)puVar8 + 0xf) == s_abnormal_finish__00155930[0xf]),
              auVar71 = auVar71 & auVar119,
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
                      (ushort)(byte)(auVar71[0xf] >> 7) << 0xf) != 0xffff)))) &&
            (((!bVar14 ||
              (auVar72[0] = -((char)*puVar8 == DAT_00153bc0),
              auVar72[1] = -(*(char *)((long)puVar8 + 1) == UNK_00153bc1),
              auVar72[2] = -(*(char *)((long)puVar8 + 2) == UNK_00153bc2),
              auVar72[3] = -(*(char *)((long)puVar8 + 3) == UNK_00153bc3),
              auVar72[4] = -(*(char *)((long)puVar8 + 4) == UNK_00153bc4),
              auVar72[5] = -(*(char *)((long)puVar8 + 5) == UNK_00153bc5),
              auVar72[6] = -(*(char *)((long)puVar8 + 6) == UNK_00153bc6),
              auVar72[7] = -(*(char *)((long)puVar8 + 7) == UNK_00153bc7),
              auVar72[8] = -((char)puVar8[1] == UNK_00153bc8),
              auVar72[9] = -(*(char *)((long)puVar8 + 9) == UNK_00153bc9),
              auVar72[10] = -(*(char *)((long)puVar8 + 10) == UNK_00153bca),
              auVar72[0xb] = -(*(char *)((long)puVar8 + 0xb) == UNK_00153bcb),
              auVar72[0xc] = -(*(char *)((long)puVar8 + 0xc) == UNK_00153bcc),
              auVar72[0xd] = -(*(char *)((long)puVar8 + 0xd) == UNK_00153bcd),
              auVar72[0xe] = -(*(char *)((long)puVar8 + 0xe) == UNK_00153bce),
              auVar72[0xf] = -(*(char *)((long)puVar8 + 0xf) == UNK_00153bcf),
              auVar120[0] = -((char)puVar8[2] == s_le_001541a0[0]),
              auVar120[1] = -((char)(puVar8[2] >> 8) == s_le_001541a0[1]),
              auVar120[2] = -(s_le_001541a0[2] == '\0'), auVar120[3] = -(s_le_001541a0[3] == '\0'),
              auVar120[4] = -(UNK_001541a4 == '\0'), auVar120[5] = -(UNK_001541a5 == '\0'),
              auVar120[6] = -(UNK_001541a6 == '\0'), auVar120[7] = -(UNK_001541a7 == '\0'),
              auVar120[8] = -(UNK_001541a8 == '\0'), auVar120[9] = -(UNK_001541a9 == '\0'),
              auVar120[10] = -(UNK_001541aa == '\0'), auVar120[0xb] = -(UNK_001541ab == '\0'),
              auVar120[0xc] = -(UNK_001541ac == '\0'), auVar120[0xd] = -(UNK_001541ad == '\0'),
              auVar120[0xe] = -(UNK_001541ae == '\0'), auVar120[0xf] = -(UNK_001541af == '\0'),
              auVar120 = auVar120 & auVar72,
              (ushort)((ushort)(SUB161(auVar120 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar120 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar120 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar120 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar120 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar120 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar120 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar120 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar120 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar120 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar120 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar120 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar120 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar120 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar120 >> 0x77,0) & 1) << 0xe |
                      (ushort)(byte)(auVar120[0xf] >> 7) << 0xf) != 0xffff)) &&
             ((!bVar16 || ((short)puVar8[1] != 0x6c6c || *puVar8 != 0x75665f6575657571)))))) &&
           ((((uVar3 != 0xd ||
              (*(long *)((long)puVar8 + 5) != 0x74756f656d69745f || *puVar8 != 0x69745f6575657571))
             && ((!bVar14 ||
                 (auVar73[0] = -((char)*puVar8 == DAT_001542c0),
                 auVar73[1] = -(*(char *)((long)puVar8 + 1) == UNK_001542c1),
                 auVar73[2] = -(*(char *)((long)puVar8 + 2) == UNK_001542c2),
                 auVar73[3] = -(*(char *)((long)puVar8 + 3) == UNK_001542c3),
                 auVar73[4] = -(*(char *)((long)puVar8 + 4) == UNK_001542c4),
                 auVar73[5] = -(*(char *)((long)puVar8 + 5) == UNK_001542c5),
                 auVar73[6] = -(*(char *)((long)puVar8 + 6) == UNK_001542c6),
                 auVar73[7] = -(*(char *)((long)puVar8 + 7) == UNK_001542c7),
                 auVar73[8] = -((char)puVar8[1] == UNK_001542c8),
                 auVar73[9] = -(*(char *)((long)puVar8 + 9) == UNK_001542c9),
                 auVar73[10] = -(*(char *)((long)puVar8 + 10) == UNK_001542ca),
                 auVar73[0xb] = -(*(char *)((long)puVar8 + 0xb) == UNK_001542cb),
                 auVar73[0xc] = -(*(char *)((long)puVar8 + 0xc) == UNK_001542cc),
                 auVar73[0xd] = -(*(char *)((long)puVar8 + 0xd) == UNK_001542cd),
                 auVar73[0xe] = -(*(char *)((long)puVar8 + 0xe) == UNK_001542ce),
                 auVar73[0xf] = -(*(char *)((long)puVar8 + 0xf) == UNK_001542cf),
                 auVar121[0] = -((char)puVar8[2] == s_ut_00153130[0]),
                 auVar121[1] = -((char)(puVar8[2] >> 8) == s_ut_00153130[1]),
                 auVar121[2] = -(s_ut_00153130[2] == '\0'),
                 auVar121[3] = -(s_ut_00153130[3] == '\0'), auVar121[4] = -(UNK_00153134 == '\0'),
                 auVar121[5] = -(UNK_00153135 == '\0'), auVar121[6] = -(UNK_00153136 == '\0'),
                 auVar121[7] = -(UNK_00153137 == '\0'), auVar121[8] = -(UNK_00153138 == '\0'),
                 auVar121[9] = -(UNK_00153139 == '\0'), auVar121[10] = -(UNK_0015313a == '\0'),
                 auVar121[0xb] = -(UNK_0015313b == '\0'), auVar121[0xc] = -(UNK_0015313c == '\0'),
                 auVar121[0xd] = -(UNK_0015313d == '\0'), auVar121[0xe] = -(UNK_0015313e == '\0'),
                 auVar121[0xf] = -(UNK_0015313f == '\0'), auVar121 = auVar121 & auVar73,
                 (ushort)((ushort)(SUB161(auVar121 >> 7,0) & 1) |
                          (ushort)(SUB161(auVar121 >> 0xf,0) & 1) << 1 |
                          (ushort)(SUB161(auVar121 >> 0x17,0) & 1) << 2 |
                          (ushort)(SUB161(auVar121 >> 0x1f,0) & 1) << 3 |
                          (ushort)(SUB161(auVar121 >> 0x27,0) & 1) << 4 |
                          (ushort)(SUB161(auVar121 >> 0x2f,0) & 1) << 5 |
                          (ushort)(SUB161(auVar121 >> 0x37,0) & 1) << 6 |
                          (ushort)(SUB161(auVar121 >> 0x3f,0) & 1) << 7 |
                          (ushort)(SUB161(auVar121 >> 0x47,0) & 1) << 8 |
                          (ushort)(SUB161(auVar121 >> 0x4f,0) & 1) << 9 |
                          (ushort)(SUB161(auVar121 >> 0x57,0) & 1) << 10 |
                          (ushort)(SUB161(auVar121 >> 0x5f,0) & 1) << 0xb |
                          (ushort)(SUB161(auVar121 >> 0x67,0) & 1) << 0xc |
                          (ushort)(SUB161(auVar121 >> 0x6f,0) & 1) << 0xd |
                          (ushort)(SUB161(auVar121 >> 0x77,0) & 1) << 0xe |
                         (ushort)(byte)(auVar121[0xf] >> 7) << 0xf) != 0xffff)))) &&
            ((!bVar17 ||
             (*(long *)((long)puVar8 + 7) != 0x676e6970706f7473 || *puVar8 != 0x735f6c656e72656b))))
           )) {
          if (uVar3 == 0x14) {
            uVar3 = puVar8[2];
            auVar122[0] = -((char)uVar3 == DAT_001541b0);
            auVar122[1] = -((char)(uVar3 >> 8) == UNK_001541b1);
            auVar122[2] = -((char)(uVar3 >> 0x10) == UNK_001541b2);
            auVar122[3] = -((char)(uVar3 >> 0x18) == UNK_001541b3);
            auVar122[4] = -(UNK_001541b4 == '\0');
            auVar122[5] = -(UNK_001541b5 == '\0');
            auVar122[6] = -(UNK_001541b6 == '\0');
            auVar122[7] = -(UNK_001541b7 == '\0');
            auVar122[8] = -(UNK_001541b8 == '\0');
            auVar122[9] = -(UNK_001541b9 == '\0');
            auVar122[10] = -(UNK_001541ba == '\0');
            auVar122[0xb] = -(UNK_001541bb == '\0');
            auVar122[0xc] = -(UNK_001541bc == '\0');
            auVar122[0xd] = -(UNK_001541bd == '\0');
            auVar122[0xe] = -(UNK_001541be == '\0');
            auVar122[0xf] = -(UNK_001541bf == '\0');
            auVar74[0] = -((char)*puVar8 == DAT_00153d10);
            auVar74[1] = -(*(char *)((long)puVar8 + 1) == UNK_00153d11);
            auVar74[2] = -(*(char *)((long)puVar8 + 2) == UNK_00153d12);
            auVar74[3] = -(*(char *)((long)puVar8 + 3) == UNK_00153d13);
            auVar74[4] = -(*(char *)((long)puVar8 + 4) == UNK_00153d14);
            auVar74[5] = -(*(char *)((long)puVar8 + 5) == UNK_00153d15);
            auVar74[6] = -(*(char *)((long)puVar8 + 6) == UNK_00153d16);
            auVar74[7] = -(*(char *)((long)puVar8 + 7) == UNK_00153d17);
            auVar74[8] = -((char)puVar8[1] == UNK_00153d18);
            auVar74[9] = -(*(char *)((long)puVar8 + 9) == UNK_00153d19);
            auVar74[10] = -(*(char *)((long)puVar8 + 10) == UNK_00153d1a);
            auVar74[0xb] = -(*(char *)((long)puVar8 + 0xb) == UNK_00153d1b);
            auVar74[0xc] = -(*(char *)((long)puVar8 + 0xc) == UNK_00153d1c);
            auVar74[0xd] = -(*(char *)((long)puVar8 + 0xd) == UNK_00153d1d);
            auVar74[0xe] = -(*(char *)((long)puVar8 + 0xe) == UNK_00153d1e);
            auVar74[0xf] = -(*(char *)((long)puVar8 + 0xf) == UNK_00153d1f);
            auVar74 = auVar74 & auVar122;
            if ((ushort)((ushort)(SUB161(auVar74 >> 7,0) & 1) |
                         (ushort)(SUB161(auVar74 >> 0xf,0) & 1) << 1 |
                         (ushort)(SUB161(auVar74 >> 0x17,0) & 1) << 2 |
                         (ushort)(SUB161(auVar74 >> 0x1f,0) & 1) << 3 |
                         (ushort)(SUB161(auVar74 >> 0x27,0) & 1) << 4 |
                         (ushort)(SUB161(auVar74 >> 0x2f,0) & 1) << 5 |
                         (ushort)(SUB161(auVar74 >> 0x37,0) & 1) << 6 |
                         (ushort)(SUB161(auVar74 >> 0x3f,0) & 1) << 7 |
                         (ushort)(SUB161(auVar74 >> 0x47,0) & 1) << 8 |
                         (ushort)(SUB161(auVar74 >> 0x4f,0) & 1) << 9 |
                         (ushort)(SUB161(auVar74 >> 0x57,0) & 1) << 10 |
                         (ushort)(SUB161(auVar74 >> 0x5f,0) & 1) << 0xb |
                         (ushort)(SUB161(auVar74 >> 0x67,0) & 1) << 0xc |
                         (ushort)(SUB161(auVar74 >> 0x6f,0) & 1) << 0xd |
                         (ushort)(SUB161(auVar74 >> 0x77,0) & 1) << 0xe |
                        (ushort)(byte)(auVar74[0xf] >> 7) << 0xf) == 0xffff) {
              return 2;
            }
          }
          if ((((!bVar14) ||
               ((auVar75[0] = -((char)*puVar8 == s_no_healthy_accou_00155780[0]),
                auVar75[1] = -(*(char *)((long)puVar8 + 1) == s_no_healthy_accou_00155780[1]),
                auVar75[2] = -(*(char *)((long)puVar8 + 2) == s_no_healthy_accou_00155780[2]),
                auVar75[3] = -(*(char *)((long)puVar8 + 3) == s_no_healthy_accou_00155780[3]),
                auVar75[4] = -(*(char *)((long)puVar8 + 4) == s_no_healthy_accou_00155780[4]),
                auVar75[5] = -(*(char *)((long)puVar8 + 5) == s_no_healthy_accou_00155780[5]),
                auVar75[6] = -(*(char *)((long)puVar8 + 6) == s_no_healthy_accou_00155780[6]),
                auVar75[7] = -(*(char *)((long)puVar8 + 7) == s_no_healthy_accou_00155780[7]),
                auVar75[8] = -((char)puVar8[1] == s_no_healthy_accou_00155780[8]),
                auVar75[9] = -(*(char *)((long)puVar8 + 9) == s_no_healthy_accou_00155780[9]),
                auVar75[10] = -(*(char *)((long)puVar8 + 10) == s_no_healthy_accou_00155780[10]),
                auVar75[0xb] = -(*(char *)((long)puVar8 + 0xb) == s_no_healthy_accou_00155780[0xb]),
                auVar75[0xc] = -(*(char *)((long)puVar8 + 0xc) == s_no_healthy_accou_00155780[0xc]),
                auVar75[0xd] = -(*(char *)((long)puVar8 + 0xd) == s_no_healthy_accou_00155780[0xd]),
                auVar75[0xe] = -(*(char *)((long)puVar8 + 0xe) == s_no_healthy_accou_00155780[0xe]),
                auVar75[0xf] = -(*(char *)((long)puVar8 + 0xf) == s_no_healthy_accou_00155780[0xf]),
                auVar123[0] = -((char)puVar8[2] == s_nt_00154bb0[0]),
                auVar123[1] = -((char)(puVar8[2] >> 8) == s_nt_00154bb0[1]),
                auVar123[2] = -(s_nt_00154bb0[2] == '\0'), auVar123[3] = -(s_nt_00154bb0[3] == '\0')
                , auVar123[4] = -(UNK_00154bb4 == '\0'), auVar123[5] = -(UNK_00154bb5 == '\0'),
                auVar123[6] = -(UNK_00154bb6 == '\0'), auVar123[7] = -(UNK_00154bb7 == '\0'),
                auVar123[8] = -(UNK_00154bb8 == '\0'), auVar123[9] = -(UNK_00154bb9 == '\0'),
                auVar123[10] = -(UNK_00154bba == '\0'), auVar123[0xb] = -(UNK_00154bbb == '\0'),
                auVar123[0xc] = -(UNK_00154bbc == '\0'), auVar123[0xd] = -(UNK_00154bbd == '\0'),
                auVar123[0xe] = -(UNK_00154bbe == '\0'), auVar123[0xf] = -(UNK_00154bbf == '\0'),
                auVar123 = auVar123 & auVar75,
                (ushort)((ushort)(SUB161(auVar123 >> 7,0) & 1) |
                         (ushort)(SUB161(auVar123 >> 0xf,0) & 1) << 1 |
                         (ushort)(SUB161(auVar123 >> 0x17,0) & 1) << 2 |
                         (ushort)(SUB161(auVar123 >> 0x1f,0) & 1) << 3 |
                         (ushort)(SUB161(auVar123 >> 0x27,0) & 1) << 4 |
                         (ushort)(SUB161(auVar123 >> 0x2f,0) & 1) << 5 |
                         (ushort)(SUB161(auVar123 >> 0x37,0) & 1) << 6 |
                         (ushort)(SUB161(auVar123 >> 0x3f,0) & 1) << 7 |
                         (ushort)(SUB161(auVar123 >> 0x47,0) & 1) << 8 |
                         (ushort)(SUB161(auVar123 >> 0x4f,0) & 1) << 9 |
                         (ushort)(SUB161(auVar123 >> 0x57,0) & 1) << 10 |
                         (ushort)(SUB161(auVar123 >> 0x5f,0) & 1) << 0xb |
                         (ushort)(SUB161(auVar123 >> 0x67,0) & 1) << 0xc |
                         (ushort)(SUB161(auVar123 >> 0x6f,0) & 1) << 0xd |
                         (ushort)(SUB161(auVar123 >> 0x77,0) & 1) << 0xe |
                        (ushort)(byte)(auVar123[0xf] >> 7) << 0xf) != 0xffff &&
                (auVar76[0] = -((char)*puVar8 == s_proxy_uncalibrat_00154cf0[0]),
                auVar76[1] = -(*(char *)((long)puVar8 + 1) == s_proxy_uncalibrat_00154cf0[1]),
                auVar76[2] = -(*(char *)((long)puVar8 + 2) == s_proxy_uncalibrat_00154cf0[2]),
                auVar76[3] = -(*(char *)((long)puVar8 + 3) == s_proxy_uncalibrat_00154cf0[3]),
                auVar76[4] = -(*(char *)((long)puVar8 + 4) == s_proxy_uncalibrat_00154cf0[4]),
                auVar76[5] = -(*(char *)((long)puVar8 + 5) == s_proxy_uncalibrat_00154cf0[5]),
                auVar76[6] = -(*(char *)((long)puVar8 + 6) == s_proxy_uncalibrat_00154cf0[6]),
                auVar76[7] = -(*(char *)((long)puVar8 + 7) == s_proxy_uncalibrat_00154cf0[7]),
                auVar76[8] = -((char)puVar8[1] == s_proxy_uncalibrat_00154cf0[8]),
                auVar76[9] = -(*(char *)((long)puVar8 + 9) == s_proxy_uncalibrat_00154cf0[9]),
                auVar76[10] = -(*(char *)((long)puVar8 + 10) == s_proxy_uncalibrat_00154cf0[10]),
                auVar76[0xb] = -(*(char *)((long)puVar8 + 0xb) == s_proxy_uncalibrat_00154cf0[0xb]),
                auVar76[0xc] = -(*(char *)((long)puVar8 + 0xc) == s_proxy_uncalibrat_00154cf0[0xc]),
                auVar76[0xd] = -(*(char *)((long)puVar8 + 0xd) == s_proxy_uncalibrat_00154cf0[0xd]),
                auVar76[0xe] = -(*(char *)((long)puVar8 + 0xe) == s_proxy_uncalibrat_00154cf0[0xe]),
                auVar76[0xf] = -(*(char *)((long)puVar8 + 0xf) == s_proxy_uncalibrat_00154cf0[0xf]),
                auVar124[0] = -((char)puVar8[2] == s_ed_00154f60[0]),
                auVar124[1] = -((char)(puVar8[2] >> 8) == s_ed_00154f60[1]),
                auVar124[2] = -(s_ed_00154f60[2] == '\0'), auVar124[3] = -(s_ed_00154f60[3] == '\0')
                , auVar124[4] = -(UNK_00154f64 == '\0'), auVar124[5] = -(UNK_00154f65 == '\0'),
                auVar124[6] = -(UNK_00154f66 == '\0'), auVar124[7] = -(UNK_00154f67 == '\0'),
                auVar124[8] = -(UNK_00154f68 == '\0'), auVar124[9] = -(UNK_00154f69 == '\0'),
                auVar124[10] = -(UNK_00154f6a == '\0'), auVar124[0xb] = -(UNK_00154f6b == '\0'),
                auVar124[0xc] = -(UNK_00154f6c == '\0'), auVar124[0xd] = -(UNK_00154f6d == '\0'),
                auVar124[0xe] = -(UNK_00154f6e == '\0'), auVar124[0xf] = -(UNK_00154f6f == '\0'),
                auVar124 = auVar124 & auVar76,
                (ushort)((ushort)(SUB161(auVar124 >> 7,0) & 1) |
                         (ushort)(SUB161(auVar124 >> 0xf,0) & 1) << 1 |
                         (ushort)(SUB161(auVar124 >> 0x17,0) & 1) << 2 |
                         (ushort)(SUB161(auVar124 >> 0x1f,0) & 1) << 3 |
                         (ushort)(SUB161(auVar124 >> 0x27,0) & 1) << 4 |
                         (ushort)(SUB161(auVar124 >> 0x2f,0) & 1) << 5 |
                         (ushort)(SUB161(auVar124 >> 0x37,0) & 1) << 6 |
                         (ushort)(SUB161(auVar124 >> 0x3f,0) & 1) << 7 |
                         (ushort)(SUB161(auVar124 >> 0x47,0) & 1) << 8 |
                         (ushort)(SUB161(auVar124 >> 0x4f,0) & 1) << 9 |
                         (ushort)(SUB161(auVar124 >> 0x57,0) & 1) << 10 |
                         (ushort)(SUB161(auVar124 >> 0x5f,0) & 1) << 0xb |
                         (ushort)(SUB161(auVar124 >> 0x67,0) & 1) << 0xc |
                         (ushort)(SUB161(auVar124 >> 0x6f,0) & 1) << 0xd |
                         (ushort)(SUB161(auVar124 >> 0x77,0) & 1) << 0xe |
                        (ushort)(byte)(auVar124[0xf] >> 7) << 0xf) != 0xffff)))) &&
              ((!bVar18 ||
               (auVar77[0] = -((char)*puVar8 == s_proxy_unreachabl_00155130[0]),
               auVar77[1] = -(*(char *)((long)puVar8 + 1) == s_proxy_unreachabl_00155130[1]),
               auVar77[2] = -(*(char *)((long)puVar8 + 2) == s_proxy_unreachabl_00155130[2]),
               auVar77[3] = -(*(char *)((long)puVar8 + 3) == s_proxy_unreachabl_00155130[3]),
               auVar77[4] = -(*(char *)((long)puVar8 + 4) == s_proxy_unreachabl_00155130[4]),
               auVar77[5] = -(*(char *)((long)puVar8 + 5) == s_proxy_unreachabl_00155130[5]),
               auVar77[6] = -(*(char *)((long)puVar8 + 6) == s_proxy_unreachabl_00155130[6]),
               auVar77[7] = -(*(char *)((long)puVar8 + 7) == s_proxy_unreachabl_00155130[7]),
               auVar77[8] = -((char)puVar8[1] == s_proxy_unreachabl_00155130[8]),
               auVar77[9] = -(*(char *)((long)puVar8 + 9) == s_proxy_unreachabl_00155130[9]),
               auVar77[10] = -(*(char *)((long)puVar8 + 10) == s_proxy_unreachabl_00155130[10]),
               auVar77[0xb] = -(*(char *)((long)puVar8 + 0xb) == s_proxy_unreachabl_00155130[0xb]),
               auVar77[0xc] = -(*(char *)((long)puVar8 + 0xc) == s_proxy_unreachabl_00155130[0xc]),
               auVar77[0xd] = -(*(char *)((long)puVar8 + 0xd) == s_proxy_unreachabl_00155130[0xd]),
               auVar77[0xe] = -(*(char *)((long)puVar8 + 0xe) == s_proxy_unreachabl_00155130[0xe]),
               auVar77[0xf] = -(*(char *)((long)puVar8 + 0xf) == s_proxy_unreachabl_00155130[0xf]),
               auVar125[0] = -((char)puVar8[2] == DAT_00154bc0),
               auVar125[1] = -(UNK_00154bc1 == '\0'), auVar125[2] = -(UNK_00154bc2 == '\0'),
               auVar125[3] = -(UNK_00154bc3 == '\0'), auVar125[4] = -(UNK_00154bc4 == '\0'),
               auVar125[5] = -(UNK_00154bc5 == '\0'), auVar125[6] = -(UNK_00154bc6 == '\0'),
               auVar125[7] = -(UNK_00154bc7 == '\0'), auVar125[8] = -(UNK_00154bc8 == '\0'),
               auVar125[9] = -(UNK_00154bc9 == '\0'), auVar125[10] = -(UNK_00154bca == '\0'),
               auVar125[0xb] = -(UNK_00154bcb == '\0'), auVar125[0xc] = -(UNK_00154bcc == '\0'),
               auVar125[0xd] = -(UNK_00154bcd == '\0'), auVar125[0xe] = -(UNK_00154bce == '\0'),
               auVar125[0xf] = -(UNK_00154bcf == '\0'), auVar125 = auVar125 & auVar77,
               (ushort)((ushort)(SUB161(auVar125 >> 7,0) & 1) |
                        (ushort)(SUB161(auVar125 >> 0xf,0) & 1) << 1 |
                        (ushort)(SUB161(auVar125 >> 0x17,0) & 1) << 2 |
                        (ushort)(SUB161(auVar125 >> 0x1f,0) & 1) << 3 |
                        (ushort)(SUB161(auVar125 >> 0x27,0) & 1) << 4 |
                        (ushort)(SUB161(auVar125 >> 0x2f,0) & 1) << 5 |
                        (ushort)(SUB161(auVar125 >> 0x37,0) & 1) << 6 |
                        (ushort)(SUB161(auVar125 >> 0x3f,0) & 1) << 7 |
                        (ushort)(SUB161(auVar125 >> 0x47,0) & 1) << 8 |
                        (ushort)(SUB161(auVar125 >> 0x4f,0) & 1) << 9 |
                        (ushort)(SUB161(auVar125 >> 0x57,0) & 1) << 10 |
                        (ushort)(SUB161(auVar125 >> 0x5f,0) & 1) << 0xb |
                        (ushort)(SUB161(auVar125 >> 0x67,0) & 1) << 0xc |
                        (ushort)(SUB161(auVar125 >> 0x6f,0) & 1) << 0xd |
                        (ushort)(SUB161(auVar125 >> 0x77,0) & 1) << 0xe |
                       (ushort)(byte)(auVar125[0xf] >> 7) << 0xf) != 0xffff)))) &&
             (((!bVar14 ||
               (auVar78[0] = -((char)*puVar8 == DAT_001555b0),
               auVar78[1] = -(*(char *)((long)puVar8 + 1) == UNK_001555b1),
               auVar78[2] = -(*(char *)((long)puVar8 + 2) == UNK_001555b2),
               auVar78[3] = -(*(char *)((long)puVar8 + 3) == UNK_001555b3),
               auVar78[4] = -(*(char *)((long)puVar8 + 4) == UNK_001555b4),
               auVar78[5] = -(*(char *)((long)puVar8 + 5) == UNK_001555b5),
               auVar78[6] = -(*(char *)((long)puVar8 + 6) == UNK_001555b6),
               auVar78[7] = -(*(char *)((long)puVar8 + 7) == UNK_001555b7),
               auVar78[8] = -((char)puVar8[1] == UNK_001555b8),
               auVar78[9] = -(*(char *)((long)puVar8 + 9) == UNK_001555b9),
               auVar78[10] = -(*(char *)((long)puVar8 + 10) == UNK_001555ba),
               auVar78[0xb] = -(*(char *)((long)puVar8 + 0xb) == UNK_001555bb),
               auVar78[0xc] = -(*(char *)((long)puVar8 + 0xc) == UNK_001555bc),
               auVar78[0xd] = -(*(char *)((long)puVar8 + 0xd) == UNK_001555bd),
               auVar78[0xe] = -(*(char *)((long)puVar8 + 0xe) == UNK_001555be),
               auVar78[0xf] = -(*(char *)((long)puVar8 + 0xf) == UNK_001555bf),
               auVar126[0] = -((char)puVar8[2] == s_ed_00154f60[0]),
               auVar126[1] = -((char)(puVar8[2] >> 8) == s_ed_00154f60[1]),
               auVar126[2] = -(s_ed_00154f60[2] == '\0'), auVar126[3] = -(s_ed_00154f60[3] == '\0'),
               auVar126[4] = -(UNK_00154f64 == '\0'), auVar126[5] = -(UNK_00154f65 == '\0'),
               auVar126[6] = -(UNK_00154f66 == '\0'), auVar126[7] = -(UNK_00154f67 == '\0'),
               auVar126[8] = -(UNK_00154f68 == '\0'), auVar126[9] = -(UNK_00154f69 == '\0'),
               auVar126[10] = -(UNK_00154f6a == '\0'), auVar126[0xb] = -(UNK_00154f6b == '\0'),
               auVar126[0xc] = -(UNK_00154f6c == '\0'), auVar126[0xd] = -(UNK_00154f6d == '\0'),
               auVar126[0xe] = -(UNK_00154f6e == '\0'), auVar126[0xf] = -(UNK_00154f6f == '\0'),
               auVar126 = auVar126 & auVar78,
               (ushort)((ushort)(SUB161(auVar126 >> 7,0) & 1) |
                        (ushort)(SUB161(auVar126 >> 0xf,0) & 1) << 1 |
                        (ushort)(SUB161(auVar126 >> 0x17,0) & 1) << 2 |
                        (ushort)(SUB161(auVar126 >> 0x1f,0) & 1) << 3 |
                        (ushort)(SUB161(auVar126 >> 0x27,0) & 1) << 4 |
                        (ushort)(SUB161(auVar126 >> 0x2f,0) & 1) << 5 |
                        (ushort)(SUB161(auVar126 >> 0x37,0) & 1) << 6 |
                        (ushort)(SUB161(auVar126 >> 0x3f,0) & 1) << 7 |
                        (ushort)(SUB161(auVar126 >> 0x47,0) & 1) << 8 |
                        (ushort)(SUB161(auVar126 >> 0x4f,0) & 1) << 9 |
                        (ushort)(SUB161(auVar126 >> 0x57,0) & 1) << 10 |
                        (ushort)(SUB161(auVar126 >> 0x5f,0) & 1) << 0xb |
                        (ushort)(SUB161(auVar126 >> 0x67,0) & 1) << 0xc |
                        (ushort)(SUB161(auVar126 >> 0x6f,0) & 1) << 0xd |
                        (ushort)(SUB161(auVar126 >> 0x77,0) & 1) << 0xe |
                       (ushort)(byte)(auVar126[0xf] >> 7) << 0xf) != 0xffff)) &&
              ((!bVar17 ||
               (*(long *)((long)puVar8 + 7) != 0x6572757373657270 || *puVar8 != 0x705f79726f6d656d))
              )))) {
LAB_004ace47:
            return 0;
          }
        }
      }
    }
  }
LAB_004ace47:
  return 2;
}

