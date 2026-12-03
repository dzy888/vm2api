// FUN_00310d80

void FUN_00310d80(uint *param_1,long *******param_2)

{
  byte bVar1;
  long ******pppppplVar2;
  long ******pppppplVar3;
  undefined8 uVar4;
  long *******ppppppplVar5;
  long *******ppppppplVar6;
  ulong uVar7;
  long *******unaff_R12;
  long *******unaff_R13;
  long *******ppppppplVar8;
  bool bVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined8 local_d8;
  long *******local_d0;
  uint *local_c8;
  long *******local_c0;
  long *******local_b8;
  long *******local_b0;
  long *******local_a8;
  uint *local_a0;
  undefined1 local_91;
  long *******local_90;
  long *******local_88;
  long *******local_80;
  ulong local_78;
  ulong local_70;
  ulong local_68;
  uint *local_60;
  uint *local_58;
  long *******local_50;
  undefined1 local_48;
  long ******local_40;
  undefined8 local_38;
  
  pppppplVar3 = param_2[5];
  if (pppppplVar3 < param_2[4]) {
    do {
      bVar1 = *(byte *)((long)param_2[3] + (long)pppppplVar3);
      if ((0x20 < (ulong)bVar1) || ((0x100002600U >> ((ulong)bVar1 & 0x3f) & 1) == 0)) {
        local_60 = param_1;
        if (bVar1 == 0x5b) {
          ppppppplVar5 = param_2 + 9;
          *(char *)ppppppplVar5 = *(char *)ppppppplVar5 + -1;
          if (*(char *)ppppppplVar5 != '\0') {
            param_2[5] = (long ******)((long)pppppplVar3 + 1);
            local_a8 = (long *******)CONCAT71(local_a8._1_7_,1);
            local_b0 = param_2;
            FUN_002cd4f0(&local_d8,&local_b0);
            if ((char)local_d8 == '\x01') {
              ppppppplVar5 = local_d0;
LAB_003112f2:
LAB_003112f9:
              ppppppplVar8 = (long *******)0xffffffffffffffff;
            }
            else {
              if (local_d8._1_1_ != '\x01') {
                ppppppplVar5 = (long *******)FUN_0064ece0(0,&PTR_DAT_00705348,&DAT_00704090);
                goto LAB_003112f2;
              }
              auVar20 = FUN_00312920(local_b0);
              unaff_R13 = auVar20._8_8_;
              if ((auVar20._0_8_ & 1) == 0) {
                FUN_002cd4f0(&local_d8,&local_b0);
                if ((char)local_d8 != '\x01') {
                  local_b8 = unaff_R13;
                  if (local_d8._1_1_ == '\x01') {
                    FUN_00311cd0(&local_d8,local_b0);
                    ppppppplVar5 = local_d0;
                    unaff_R13 = local_d8;
                    if (local_d8 == (long *******)0xffffffffffffffff) goto LAB_003112f9;
                    param_1 = local_c8;
                    ppppppplVar8 = local_d8;
                  }
                  else {
                    param_1 = (uint *)&DAT_00000008;
                    ppppppplVar5 = (long *******)(*(code *)PTR_malloc_00713ae0)(8);
                    if (ppppppplVar5 == (long *******)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_006516ab(1,8);
                    }
                    *ppppppplVar5 = (long ******)0x657461636e757274;
                    ppppppplVar8 = (long *******)&DAT_00000008;
                  }
                    /* try { // try from 003114bb to 00311526 has its CatchHandler @ 003118fd */
                  FUN_002cd4f0(&local_d8,&local_b0);
                  if ((char)local_d8 == '\x01') {
LAB_003114ce:
                    unaff_R12 = local_d0;
                  }
                  else if (local_d8._1_1_ == '\x01') {
                    auVar20 = FUN_00312920(local_b0);
                    unaff_R12 = auVar20._8_8_;
                    local_90 = unaff_R12;
                    if ((auVar20._0_8_ & 1) == 0) {
                      FUN_002cd4f0(&local_d8,&local_b0);
                      if ((char)local_d8 != '\x01') {
                        if (local_d8._1_1_ == '\x01') {
                          auVar20 = FUN_00312920(local_b0);
                          unaff_R12 = auVar20._8_8_;
                          if ((auVar20._0_8_ & 1) != 0) goto LAB_00311617;
                        }
                        else {
                          unaff_R12 = (long *******)&DAT_00000040;
                        }
                        unaff_R13 = local_b8;
                        goto LAB_00311628;
                      }
                      goto LAB_003114ce;
                    }
                  }
                  else {
                    /* try { // try from 003115fc to 00311613 has its CatchHandler @ 003118fd */
                    unaff_R12 = (long *******)FUN_0064ece0(2,&PTR_DAT_00705348,&DAT_00704090);
                  }
LAB_00311617:
                  if (ppppppplVar8 != (long *******)0x0) {
                    (*(code *)PTR_free_00713af8)(ppppppplVar5);
                  }
                  ppppppplVar5 = unaff_R12;
                  unaff_R13 = ppppppplVar8;
                  ppppppplVar8 = (long *******)0xffffffffffffffff;
                  goto LAB_00311628;
                }
                ppppppplVar5 = local_d0;
                goto LAB_003112f9;
              }
              ppppppplVar5 = unaff_R13;
              ppppppplVar8 = (long *******)0xffffffffffffffff;
            }
LAB_00311628:
            *(char *)(param_2 + 9) = *(char *)(param_2 + 9) + '\x01';
                    /* try { // try from 0031162c to 00311633 has its CatchHandler @ 00311927 */
            ppppppplVar6 = (long *******)FUN_004e2620(param_2);
            if (ppppppplVar8 != (long *******)0xffffffffffffffff) goto LAB_0031163a;
            if (ppppppplVar6 == (long *******)0x0) goto LAB_00311681;
            pppppplVar3 = *ppppppplVar6;
            if (pppppplVar3 != (long ******)0x1) goto LAB_0031168f;
            pppppplVar3 = ppppppplVar6[1];
            if ((((uint)pppppplVar3 & 3) - 2 < 2) || (((ulong)pppppplVar3 & 3) == 0))
            goto LAB_003116c3;
                    /* try { // try from 00311738 to 0031173a has its CatchHandler @ 003118d8 */
            (**(code **)((long)pppppplVar3 + 0x17))((long)pppppplVar3 - 1);
            goto LAB_0031173b;
          }
        }
        else {
          if (bVar1 != 0x7b) {
            ppppppplVar6 = (long *******)FUN_004e21c0(param_2,&local_91,&DAT_00705598);
            goto LAB_003116d5;
          }
          ppppppplVar5 = param_2 + 9;
          *(char *)ppppppplVar5 = *(char *)ppppppplVar5 + -1;
          if (*(char *)ppppppplVar5 != '\0') {
            param_2[5] = (long ******)((long)pppppplVar3 + 1);
            local_48 = 1;
            local_78 = 0;
            param_1 = &switchD_00310ed7::switchdataD_00157cf0;
            local_70 = 0;
            local_68 = 0;
            local_c0 = (long *******)0xffffffffffffffff;
            local_50 = param_2;
            goto LAB_00310e5a;
          }
        }
        local_d8 = (long *******)0x18;
        goto LAB_00310dd6;
      }
      pppppplVar3 = (long ******)((long)pppppplVar3 + 1);
      param_2[5] = pppppplVar3;
    } while (param_2[4] != pppppplVar3);
  }
  local_d8 = (long *******)0x5;
LAB_00310dd6:
  uVar4 = FUN_004e1800(param_2,&local_d8);
  *(undefined8 *)(param_1 + 2) = uVar4;
  param_1[0] = 0xffffffff;
  param_1[1] = 0xffffffff;
  return;
LAB_00310e5a:
  ppppppplVar8 = unaff_R13;
  local_b8 = unaff_R13;
LAB_00310e60:
                    /* try { // try from 00310e60 to 00310ead has its CatchHandler @ 0031193c */
  FUN_002cd730(&local_d8,&local_50);
  unaff_R12 = local_50;
  ppppppplVar6 = local_c0;
  if ((char)local_d8 == '\x01') {
    ppppppplVar5 = local_d0;
  }
  else {
    if (local_d8._1_1_ != '\x01') {
      if ((local_68 & 1) == 0) {
        local_b0 = (long *******)0x16ab35;
        local_a8 = (long *******)&DAT_00000019;
        local_d8 = (long *******)&local_b0;
        local_d0 = (long *******)&LAB_0062ad60;
                    /* try { // try from 00311436 to 0031144c has its CatchHandler @ 0031190a */
        ppppppplVar5 = (long *******)FUN_00683ec0(&DAT_00161957,&local_d8);
        goto LAB_0031144d;
      }
      bVar9 = local_c0 == (long *******)0xffffffffffffffff;
      if (bVar9) {
        ppppppplVar8 = (long *******)0xffffffffffffffff;
                    /* try { // try from 00311541 to 00311548 has its CatchHandler @ 0031190a */
        FUN_006046c0(&local_d8);
      }
      else {
        local_d8 = local_c0;
        local_d0 = local_80;
        local_c8 = local_58;
      }
      if ((local_70 & 1) == 0) {
        local_40 = (long ******)0x16ab64;
        local_38 = 0x1e;
        local_b0 = &local_40;
        local_a8 = (long *******)&LAB_0062ad60;
                    /* try { // try from 003115b0 to 003115c0 has its CatchHandler @ 003118e6 */
        ppppppplVar5 = (long *******)FUN_00683ec0(&DAT_00161957,&local_b0);
        unaff_R13 = ppppppplVar8;
        if (local_d8 != (long *******)0x0) {
          (*(code *)PTR_free_00713af8)(local_d0);
        }
        goto LAB_0031133a;
      }
      unaff_R12 = (long *******)&DAT_00000040;
      if ((local_78 & 1) != 0) {
        unaff_R12 = local_88;
      }
      param_1 = local_c8;
      ppppppplVar5 = local_d0;
      unaff_R13 = local_b8;
      ppppppplVar8 = local_d8;
      goto LAB_0031135d;
    }
    ppppppplVar8 = local_50 + 3;
    local_50[5] = (long ******)((long)local_50[5] + 1);
    local_50[2] = (long ******)0x0;
    FUN_00686fa0(&local_d8,ppppppplVar8,local_50);
    unaff_R13 = local_b8;
    ppppppplVar6 = local_c0;
    ppppppplVar5 = local_d0;
    if ((int)local_d8 == 2) goto LAB_00311332;
    switch(local_c8) {
    case (uint *)0x13:
      auVar10[0] = -(*(char *)local_d0 == DAT_00153b20);
      auVar10[1] = -(*(char *)((long)local_d0 + 1) == UNK_00153b21);
      auVar10[2] = -(*(char *)((long)local_d0 + 2) == UNK_00153b22);
      auVar10[3] = -(*(char *)((long)local_d0 + 3) == UNK_00153b23);
      auVar10[4] = -(*(char *)((long)local_d0 + 4) == UNK_00153b24);
      auVar10[5] = -(*(char *)((long)local_d0 + 5) == UNK_00153b25);
      auVar10[6] = -(*(char *)((long)local_d0 + 6) == UNK_00153b26);
      auVar10[7] = -(*(char *)((long)local_d0 + 7) == UNK_00153b27);
      auVar10[8] = -(*(char *)(local_d0 + 1) == UNK_00153b28);
      auVar10[9] = -(*(char *)((long)local_d0 + 9) == UNK_00153b29);
      auVar10[10] = -(*(char *)((long)local_d0 + 10) == UNK_00153b2a);
      auVar10[0xb] = -(*(char *)((long)local_d0 + 0xb) == UNK_00153b2b);
      auVar10[0xc] = -(*(char *)((long)local_d0 + 0xc) == UNK_00153b2c);
      auVar10[0xd] = -(*(char *)((long)local_d0 + 0xd) == UNK_00153b2d);
      auVar10[0xe] = -(*(char *)((long)local_d0 + 0xe) == UNK_00153b2e);
      auVar10[0xf] = -(*(char *)((long)local_d0 + 0xf) == UNK_00153b2f);
      auVar13[0] = -(*(char *)((long)local_d0 + 3) == s__tool_name_chars_00154450[0]);
      auVar13[1] = -(*(char *)((long)local_d0 + 4) == s__tool_name_chars_00154450[1]);
      auVar13[2] = -(*(char *)((long)local_d0 + 5) == s__tool_name_chars_00154450[2]);
      auVar13[3] = -(*(char *)((long)local_d0 + 6) == s__tool_name_chars_00154450[3]);
      auVar13[4] = -(*(char *)((long)local_d0 + 7) == s__tool_name_chars_00154450[4]);
      auVar13[5] = -(*(char *)(local_d0 + 1) == s__tool_name_chars_00154450[5]);
      auVar13[6] = -(*(char *)((long)local_d0 + 9) == s__tool_name_chars_00154450[6]);
      auVar13[7] = -(*(char *)((long)local_d0 + 10) == s__tool_name_chars_00154450[7]);
      auVar13[8] = -(*(char *)((long)local_d0 + 0xb) == s__tool_name_chars_00154450[8]);
      auVar13[9] = -(*(char *)((long)local_d0 + 0xc) == s__tool_name_chars_00154450[9]);
      auVar13[10] = -(*(char *)((long)local_d0 + 0xd) == s__tool_name_chars_00154450[10]);
      auVar13[0xb] = -(*(char *)((long)local_d0 + 0xe) == s__tool_name_chars_00154450[0xb]);
      auVar13[0xc] = -(*(char *)((long)local_d0 + 0xf) == s__tool_name_chars_00154450[0xc]);
      auVar13[0xd] = -(*(char *)(local_d0 + 2) == s__tool_name_chars_00154450[0xd]);
      auVar13[0xe] = -(*(char *)((long)local_d0 + 0x11) == s__tool_name_chars_00154450[0xe]);
      auVar13[0xf] = -(*(char *)((long)local_d0 + 0x12) == s__tool_name_chars_00154450[0xf]);
      auVar13 = auVar13 & auVar10;
      if ((ushort)((ushort)(SUB161(auVar13 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar13 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar13 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar13 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar13 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar13 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar13 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar13 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar13 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar13 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar13 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar13 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar13 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar13 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar13 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar13[0xf] >> 7) << 0xf) == 0xffff) {
        if (local_78 != 0) {
          local_b0 = (long *******)0x16ab82;
          local_a8 = (long *******)0x13;
          local_d8 = (long *******)&local_b0;
          local_d0 = (long *******)&LAB_0062ad60;
          ppppppplVar5 = (long *******)FUN_00683ec0(&DAT_00161cc1,&local_d8);
          goto LAB_0031144d;
        }
        pppppplVar3 = unaff_R12[5];
        if (unaff_R12[4] <= pppppplVar3) goto LAB_003110ce;
        pppppplVar2 = *ppppppplVar8;
        goto LAB_0031109a;
      }
      break;
    case (uint *)0x16:
      auVar12[0] = -(*(char *)local_d0 == s_prompt_overflow__00153120[0]);
      auVar12[1] = -(*(char *)((long)local_d0 + 1) == s_prompt_overflow__00153120[1]);
      auVar12[2] = -(*(char *)((long)local_d0 + 2) == s_prompt_overflow__00153120[2]);
      auVar12[3] = -(*(char *)((long)local_d0 + 3) == s_prompt_overflow__00153120[3]);
      auVar12[4] = -(*(char *)((long)local_d0 + 4) == s_prompt_overflow__00153120[4]);
      auVar12[5] = -(*(char *)((long)local_d0 + 5) == s_prompt_overflow__00153120[5]);
      auVar12[6] = -(*(char *)((long)local_d0 + 6) == s_prompt_overflow__00153120[6]);
      auVar12[7] = -(*(char *)((long)local_d0 + 7) == s_prompt_overflow__00153120[7]);
      auVar12[8] = -(*(char *)(local_d0 + 1) == s_prompt_overflow__00153120[8]);
      auVar12[9] = -(*(char *)((long)local_d0 + 9) == s_prompt_overflow__00153120[9]);
      auVar12[10] = -(*(char *)((long)local_d0 + 10) == s_prompt_overflow__00153120[10]);
      auVar12[0xb] = -(*(char *)((long)local_d0 + 0xb) == s_prompt_overflow__00153120[0xb]);
      auVar12[0xc] = -(*(char *)((long)local_d0 + 0xc) == s_prompt_overflow__00153120[0xc]);
      auVar12[0xd] = -(*(char *)((long)local_d0 + 0xd) == s_prompt_overflow__00153120[0xd]);
      auVar12[0xe] = -(*(char *)((long)local_d0 + 0xe) == s_prompt_overflow__00153120[0xe]);
      auVar12[0xf] = -(*(char *)((long)local_d0 + 0xf) == s_prompt_overflow__00153120[0xf]);
      auVar15[0] = -(*(char *)((long)local_d0 + 6) == s__overflow_policy_001547f0[0]);
      auVar15[1] = -(*(char *)((long)local_d0 + 7) == s__overflow_policy_001547f0[1]);
      auVar15[2] = -(*(char *)(local_d0 + 1) == s__overflow_policy_001547f0[2]);
      auVar15[3] = -(*(char *)((long)local_d0 + 9) == s__overflow_policy_001547f0[3]);
      auVar15[4] = -(*(char *)((long)local_d0 + 10) == s__overflow_policy_001547f0[4]);
      auVar15[5] = -(*(char *)((long)local_d0 + 0xb) == s__overflow_policy_001547f0[5]);
      auVar15[6] = -(*(char *)((long)local_d0 + 0xc) == s__overflow_policy_001547f0[6]);
      auVar15[7] = -(*(char *)((long)local_d0 + 0xd) == s__overflow_policy_001547f0[7]);
      auVar15[8] = -(*(char *)((long)local_d0 + 0xe) == s__overflow_policy_001547f0[8]);
      auVar15[9] = -(*(char *)((long)local_d0 + 0xf) == s__overflow_policy_001547f0[9]);
      auVar15[10] = -(*(char *)(local_d0 + 2) == s__overflow_policy_001547f0[10]);
      auVar15[0xb] = -(*(char *)((long)local_d0 + 0x11) == s__overflow_policy_001547f0[0xb]);
      auVar15[0xc] = -(*(char *)((long)local_d0 + 0x12) == s__overflow_policy_001547f0[0xc]);
      auVar15[0xd] = -(*(char *)((long)local_d0 + 0x13) == s__overflow_policy_001547f0[0xd]);
      auVar15[0xe] = -(*(char *)((long)local_d0 + 0x14) == s__overflow_policy_001547f0[0xe]);
      auVar15[0xf] = -(*(char *)((long)local_d0 + 0x15) == s__overflow_policy_001547f0[0xf]);
      auVar15 = auVar15 & auVar12;
      if ((ushort)((ushort)(SUB161(auVar15 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar15 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar15 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar15 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar15 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar15 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar15 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar15 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar15 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar15 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar15 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar15 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar15 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar15 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar15 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar15[0xf] >> 7) << 0xf) == 0xffff) goto LAB_0031121a;
      break;
    case (uint *)0x19:
      auVar11[0] = -(*(char *)local_d0 == s_max_acp_prompt_t_001536d0[0]);
      auVar11[1] = -(*(char *)((long)local_d0 + 1) == s_max_acp_prompt_t_001536d0[1]);
      auVar11[2] = -(*(char *)((long)local_d0 + 2) == s_max_acp_prompt_t_001536d0[2]);
      auVar11[3] = -(*(char *)((long)local_d0 + 3) == s_max_acp_prompt_t_001536d0[3]);
      auVar11[4] = -(*(char *)((long)local_d0 + 4) == s_max_acp_prompt_t_001536d0[4]);
      auVar11[5] = -(*(char *)((long)local_d0 + 5) == s_max_acp_prompt_t_001536d0[5]);
      auVar11[6] = -(*(char *)((long)local_d0 + 6) == s_max_acp_prompt_t_001536d0[6]);
      auVar11[7] = -(*(char *)((long)local_d0 + 7) == s_max_acp_prompt_t_001536d0[7]);
      auVar11[8] = -(*(char *)(local_d0 + 1) == s_max_acp_prompt_t_001536d0[8]);
      auVar11[9] = -(*(char *)((long)local_d0 + 9) == s_max_acp_prompt_t_001536d0[9]);
      auVar11[10] = -(*(char *)((long)local_d0 + 10) == s_max_acp_prompt_t_001536d0[10]);
      auVar11[0xb] = -(*(char *)((long)local_d0 + 0xb) == s_max_acp_prompt_t_001536d0[0xb]);
      auVar11[0xc] = -(*(char *)((long)local_d0 + 0xc) == s_max_acp_prompt_t_001536d0[0xc]);
      auVar11[0xd] = -(*(char *)((long)local_d0 + 0xd) == s_max_acp_prompt_t_001536d0[0xd]);
      auVar11[0xe] = -(*(char *)((long)local_d0 + 0xe) == s_max_acp_prompt_t_001536d0[0xe]);
      auVar11[0xf] = -(*(char *)((long)local_d0 + 0xf) == s_max_acp_prompt_t_001536d0[0xf]);
      auVar14[0] = -(*(char *)((long)local_d0 + 9) == s_rompt_text_bytes_00154530[0]);
      auVar14[1] = -(*(char *)((long)local_d0 + 10) == s_rompt_text_bytes_00154530[1]);
      auVar14[2] = -(*(char *)((long)local_d0 + 0xb) == s_rompt_text_bytes_00154530[2]);
      auVar14[3] = -(*(char *)((long)local_d0 + 0xc) == s_rompt_text_bytes_00154530[3]);
      auVar14[4] = -(*(char *)((long)local_d0 + 0xd) == s_rompt_text_bytes_00154530[4]);
      auVar14[5] = -(*(char *)((long)local_d0 + 0xe) == s_rompt_text_bytes_00154530[5]);
      auVar14[6] = -(*(char *)((long)local_d0 + 0xf) == s_rompt_text_bytes_00154530[6]);
      auVar14[7] = -(*(char *)(local_d0 + 2) == s_rompt_text_bytes_00154530[7]);
      auVar14[8] = -(*(char *)((long)local_d0 + 0x11) == s_rompt_text_bytes_00154530[8]);
      auVar14[9] = -(*(char *)((long)local_d0 + 0x12) == s_rompt_text_bytes_00154530[9]);
      auVar14[10] = -(*(char *)((long)local_d0 + 0x13) == s_rompt_text_bytes_00154530[10]);
      auVar14[0xb] = -(*(char *)((long)local_d0 + 0x14) == s_rompt_text_bytes_00154530[0xb]);
      auVar14[0xc] = -(*(char *)((long)local_d0 + 0x15) == s_rompt_text_bytes_00154530[0xc]);
      auVar14[0xd] = -(*(char *)((long)local_d0 + 0x16) == s_rompt_text_bytes_00154530[0xd]);
      auVar14[0xe] = -(*(char *)((long)local_d0 + 0x17) == s_rompt_text_bytes_00154530[0xe]);
      auVar14[0xf] = -(*(char *)(local_d0 + 3) == s_rompt_text_bytes_00154530[0xf]);
      auVar14 = auVar14 & auVar11;
      if ((ushort)((ushort)(SUB161(auVar14 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar14 >> 0xf,0) & 1) << 1 |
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
                  (ushort)(byte)(auVar14[0xf] >> 7) << 0xf) != 0xffff) break;
      if (local_68 == 0) {
        pppppplVar3 = unaff_R12[5];
        if (pppppplVar3 < unaff_R12[4]) {
          pppppplVar2 = *ppppppplVar8;
          do {
            uVar7 = (ulong)*(byte *)((long)pppppplVar2 + (long)pppppplVar3);
            if (0x3a < uVar7) {
LAB_00311060:
              local_d8 = (long *******)&DAT_00000006;
              uVar4 = FUN_004e1800(unaff_R12,&local_d8);
              goto LAB_00310f9c;
            }
            if ((0x100002600U >> (uVar7 & 0x3f) & 1) == 0) {
              if (uVar7 != 0x3a) goto LAB_00311060;
              unaff_R12[5] = (long ******)((long)pppppplVar3 + 1);
                    /* try { // try from 00311037 to 00311075 has its CatchHandler @ 003118e0 */
              auVar17 = FUN_00312920(unaff_R12);
              goto LAB_00311044;
            }
            pppppplVar3 = (long ******)((long)pppppplVar3 + 1);
            unaff_R12[5] = pppppplVar3;
          } while (unaff_R12[4] != pppppplVar3);
        }
        local_d8 = (long *******)0x3;
                    /* try { // try from 00310f8e to 00310f9b has its CatchHandler @ 003118e0 */
        uVar4 = FUN_004e1800(unaff_R12,&local_d8);
LAB_00310f9c:
        auVar17._8_8_ = uVar4;
        auVar17._0_8_ = 1;
LAB_00311044:
        ppppppplVar5 = auVar17._8_8_;
        if ((auVar17._0_8_ & 1) == 0) goto code_r0x0031104c;
        bVar9 = true;
        ppppppplVar6 = local_c0;
        unaff_R13 = ppppppplVar8;
        goto LAB_0031133a;
      }
      local_b0 = (long *******)0x16ab35;
      local_a8 = (long *******)&DAT_00000019;
      local_d8 = (long *******)&local_b0;
      local_d0 = (long *******)&LAB_0062ad60;
                    /* try { // try from 003117bc to 003118c1 has its CatchHandler @ 0031190a */
      ppppppplVar5 = (long *******)FUN_00683ec0(&DAT_00161cc1,&local_d8);
      goto LAB_0031144d;
    case (uint *)0x1e:
      auVar20[0] = -(*(char *)local_d0 == DAT_00155210);
      auVar20[1] = -(*(char *)((long)local_d0 + 1) == UNK_00155211);
      auVar20[2] = -(*(char *)((long)local_d0 + 2) == UNK_00155212);
      auVar20[3] = -(*(char *)((long)local_d0 + 3) == UNK_00155213);
      auVar20[4] = -(*(char *)((long)local_d0 + 4) == UNK_00155214);
      auVar20[5] = -(*(char *)((long)local_d0 + 5) == UNK_00155215);
      auVar20[6] = -(*(char *)((long)local_d0 + 6) == UNK_00155216);
      auVar20[7] = -(*(char *)((long)local_d0 + 7) == UNK_00155217);
      auVar20[8] = -(*(char *)(local_d0 + 1) == UNK_00155218);
      auVar20[9] = -(*(char *)((long)local_d0 + 9) == UNK_00155219);
      auVar20[10] = -(*(char *)((long)local_d0 + 10) == UNK_0015521a);
      auVar20[0xb] = -(*(char *)((long)local_d0 + 0xb) == UNK_0015521b);
      auVar20[0xc] = -(*(char *)((long)local_d0 + 0xc) == UNK_0015521c);
      auVar20[0xd] = -(*(char *)((long)local_d0 + 0xd) == UNK_0015521d);
      auVar20[0xe] = -(*(char *)((long)local_d0 + 0xe) == UNK_0015521e);
      auVar20[0xf] = -(*(char *)((long)local_d0 + 0xf) == UNK_0015521f);
      auVar16[0] = -(*(char *)((long)local_d0 + 0xe) == DAT_00155a10);
      auVar16[1] = -(*(char *)((long)local_d0 + 0xf) == UNK_00155a11);
      auVar16[2] = -(*(char *)(local_d0 + 2) == UNK_00155a12);
      auVar16[3] = -(*(char *)((long)local_d0 + 0x11) == UNK_00155a13);
      auVar16[4] = -(*(char *)((long)local_d0 + 0x12) == UNK_00155a14);
      auVar16[5] = -(*(char *)((long)local_d0 + 0x13) == UNK_00155a15);
      auVar16[6] = -(*(char *)((long)local_d0 + 0x14) == UNK_00155a16);
      auVar16[7] = -(*(char *)((long)local_d0 + 0x15) == UNK_00155a17);
      auVar16[8] = -(*(char *)((long)local_d0 + 0x16) == UNK_00155a18);
      auVar16[9] = -(*(char *)((long)local_d0 + 0x17) == UNK_00155a19);
      auVar16[10] = -(*(char *)(local_d0 + 3) == UNK_00155a1a);
      auVar16[0xb] = -(*(char *)((long)local_d0 + 0x19) == UNK_00155a1b);
      auVar16[0xc] = -(*(char *)((long)local_d0 + 0x1a) == UNK_00155a1c);
      auVar16[0xd] = -(*(char *)((long)local_d0 + 0x1b) == UNK_00155a1d);
      auVar16[0xe] = -(*(char *)((long)local_d0 + 0x1c) == UNK_00155a1e);
      auVar16[0xf] = -(*(char *)((long)local_d0 + 0x1d) == UNK_00155a1f);
      auVar16 = auVar16 & auVar20;
      if ((ushort)((ushort)(SUB161(auVar16 >> 7,0) & 1) |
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
                  (ushort)(byte)(auVar16[0xf] >> 7) << 0xf) == 0xffff) {
        if (local_70 != 0) {
          local_b0 = (long *******)0x16ab64;
          local_a8 = (long *******)0x1e;
          local_d8 = (long *******)&local_b0;
          local_d0 = (long *******)&LAB_0062ad60;
          ppppppplVar5 = (long *******)FUN_00683ec0(&DAT_00161cc1,&local_d8);
          goto LAB_0031144d;
        }
        pppppplVar3 = unaff_R12[5];
        if (unaff_R12[4] <= pppppplVar3) goto LAB_00311149;
        pppppplVar2 = *ppppppplVar8;
        goto LAB_00311119;
      }
    }
                    /* try { // try from 00311010 to 00311017 has its CatchHandler @ 0031193c */
    ppppppplVar5 = (long *******)FUN_00328fa0(unaff_R12);
    if (ppppppplVar5 == (long *******)0x0) goto LAB_00310e60;
  }
LAB_00311332:
  bVar9 = true;
  ppppppplVar6 = local_c0;
  unaff_R13 = ppppppplVar8;
  goto LAB_0031133a;
  while( true ) {
    if ((0x100002600U >> (uVar7 & 0x3f) & 1) == 0) {
      if (uVar7 != 0x3a) goto LAB_003111fd;
      unaff_R12[5] = (long ******)((long)pppppplVar3 + 1);
                    /* try { // try from 003111b7 to 003111c3 has its CatchHandler @ 003118e2 */
      auVar19 = FUN_00312920(unaff_R12);
      goto LAB_003111c9;
    }
    pppppplVar3 = (long ******)((long)pppppplVar3 + 1);
    unaff_R12[5] = pppppplVar3;
    if (unaff_R12[4] == pppppplVar3) break;
LAB_00311119:
    uVar7 = (ulong)*(byte *)((long)pppppplVar2 + (long)pppppplVar3);
    if (0x3a < uVar7) {
LAB_003111fd:
      local_d8 = (long *******)&DAT_00000006;
                    /* try { // try from 00311205 to 00311214 has its CatchHandler @ 003118e2 */
      local_90 = (long *******)FUN_004e1800(unaff_R12,&local_d8);
      goto LAB_00311166;
    }
  }
LAB_00311149:
  local_d8 = (long *******)0x3;
                    /* try { // try from 00311151 to 00311160 has its CatchHandler @ 003118e2 */
  local_90 = (long *******)FUN_004e1800(unaff_R12,&local_d8);
  unaff_R13 = local_b8;
LAB_00311166:
  auVar19._8_8_ = local_90;
  auVar19._0_8_ = 1;
LAB_003111c9:
  local_90 = auVar19._8_8_;
  if ((auVar19._0_8_ & 1) != 0) goto LAB_00311758;
  local_70 = 1;
  goto LAB_00310e5a;
code_r0x0031104c:
  local_68 = 1;
  local_b8 = ppppppplVar5;
  goto LAB_00310e60;
LAB_0031121a:
  if (local_c0 != (long *******)0xffffffffffffffff) {
    local_b0 = (long *******)0x16ab4e;
    local_a8 = (long *******)0x16;
    local_d8 = (long *******)&local_b0;
    local_d0 = (long *******)&LAB_0062ad60;
    ppppppplVar5 = (long *******)FUN_00683ec0(&DAT_00161cc1,&local_d8);
LAB_0031144d:
    bVar9 = true;
    unaff_R13 = ppppppplVar6;
    goto LAB_0031133a;
  }
  pppppplVar3 = unaff_R12[5];
  if (pppppplVar3 < unaff_R12[4]) {
    pppppplVar2 = *ppppppplVar8;
    while( true ) {
      uVar7 = (ulong)*(byte *)((long)pppppplVar2 + (long)pppppplVar3);
      if (0x3a < uVar7) goto LAB_003118a8;
      if ((0x100002600U >> (uVar7 & 0x3f) & 1) == 0) break;
      pppppplVar3 = (long ******)((long)pppppplVar3 + 1);
      unaff_R12[5] = pppppplVar3;
      if (unaff_R12[4] == pppppplVar3) goto LAB_003116f5;
    }
    if (uVar7 == 0x3a) {
      unaff_R12[5] = (long ******)((long)pppppplVar3 + 1);
      FUN_00311cd0(&local_b0,unaff_R12);
      local_80 = local_a8;
      if (local_b0 != (long *******)0xffffffffffffffff) {
        local_58 = local_a0;
        local_c0 = local_b0;
        goto LAB_00310e5a;
      }
      unaff_R12 = (long *******)0xffffffffffffffff;
      ppppppplVar5 = local_a8;
      goto LAB_00311712;
    }
LAB_003118a8:
    local_d8 = (long *******)&DAT_00000006;
    ppppppplVar5 = (long *******)FUN_004e1800(unaff_R12,&local_d8);
  }
  else {
LAB_003116f5:
    local_d8 = (long *******)0x3;
                    /* try { // try from 00311704 to 0031170e has its CatchHandler @ 0031190a */
    ppppppplVar5 = (long *******)FUN_004e1800(unaff_R12,&local_d8);
  }
  unaff_R13 = (long *******)0xffffffffffffffff;
LAB_00311712:
  ppppppplVar8 = (long *******)0xffffffffffffffff;
  goto LAB_0031135d;
  while( true ) {
    if ((0x100002600U >> (uVar7 & 0x3f) & 1) == 0) {
      if (uVar7 != 0x3a) goto LAB_003111e0;
      unaff_R12[5] = (long ******)((long)pppppplVar3 + 1);
                    /* try { // try from 00311180 to 0031118c has its CatchHandler @ 003118e4 */
      auVar18 = FUN_00312920(unaff_R12);
      goto LAB_00311192;
    }
    pppppplVar3 = (long ******)((long)pppppplVar3 + 1);
    unaff_R12[5] = pppppplVar3;
    if (unaff_R12[4] == pppppplVar3) break;
LAB_0031109a:
    uVar7 = (ulong)*(byte *)((long)pppppplVar2 + (long)pppppplVar3);
    if (0x3a < uVar7) {
LAB_003111e0:
      local_d8 = (long *******)&DAT_00000006;
                    /* try { // try from 003111e8 to 003111f7 has its CatchHandler @ 003118e4 */
      local_88 = (long *******)FUN_004e1800(unaff_R12,&local_d8);
      goto LAB_003110eb;
    }
  }
LAB_003110ce:
  local_d8 = (long *******)0x3;
                    /* try { // try from 003110d6 to 003110e5 has its CatchHandler @ 003118e4 */
  local_88 = (long *******)FUN_004e1800(unaff_R12,&local_d8);
  unaff_R13 = local_b8;
LAB_003110eb:
  auVar18._8_8_ = local_88;
  auVar18._0_8_ = 1;
LAB_00311192:
  local_88 = auVar18._8_8_;
  if ((auVar18._0_8_ & 1) != 0) {
    bVar9 = true;
    ppppppplVar5 = local_88;
    ppppppplVar6 = local_c0;
    goto LAB_0031133a;
  }
  local_78 = 1;
  goto LAB_00310e5a;
LAB_00311758:
  bVar9 = true;
  ppppppplVar5 = local_90;
  ppppppplVar6 = local_c0;
LAB_0031133a:
  unaff_R12 = (long *******)((long)ppppppplVar6 + -1);
  ppppppplVar8 = (long *******)0xffffffffffffffff;
  if ((bool)(unaff_R12 < (long *******)0xfffffffffffffffe & bVar9)) {
    (*(code *)PTR_free_00713af8)(local_80);
  }
LAB_0031135d:
  *(char *)(param_2 + 9) = *(char *)(param_2 + 9) + '\x01';
                    /* try { // try from 00311361 to 00311368 has its CatchHandler @ 00311917 */
  ppppppplVar6 = (long *******)FUN_004e2580(param_2);
  if (ppppppplVar8 == (long *******)0xffffffffffffffff) {
    if (ppppppplVar6 == (long *******)0x0) {
LAB_00311681:
      ppppppplVar6 = ppppppplVar5;
      goto LAB_003116d5;
    }
    pppppplVar3 = *ppppppplVar6;
    if (pppppplVar3 == (long ******)0x1) {
      pppppplVar3 = ppppppplVar6[1];
      if ((((uint)pppppplVar3 & 3) - 2 < 2) || (((ulong)pppppplVar3 & 3) == 0)) goto LAB_003116c3;
                    /* try { // try from 003113ae to 003113b0 has its CatchHandler @ 003118d6 */
      (**(code **)((long)pppppplVar3 + 0x17))((long)pppppplVar3 - 1);
LAB_0031173b:
      ppppppplVar8 = ppppppplVar5;
      ppppppplVar5 = ppppppplVar6;
    }
    else {
LAB_0031168f:
      if ((pppppplVar3 == (long ******)0x0) && (ppppppplVar6[2] != (long ******)0x0)) {
        (*(code *)PTR_free_00713af8)(ppppppplVar6[1]);
        ppppppplVar8 = ppppppplVar5;
        ppppppplVar5 = ppppppplVar6;
      }
      else {
LAB_003116c3:
        ppppppplVar8 = ppppppplVar5;
        ppppppplVar5 = ppppppplVar6;
      }
    }
    ppppppplVar6 = ppppppplVar8;
  }
  else {
LAB_0031163a:
    if (ppppppplVar6 == (long *******)0x0) {
      *(uint **)(local_60 + 4) = param_1;
      *(long ********)(local_60 + 6) = unaff_R13;
      *(long ********)(local_60 + 8) = local_90;
      *(long ********)(local_60 + 10) = unaff_R12;
      *(long ********)local_60 = ppppppplVar8;
      *(long ********)(local_60 + 2) = ppppppplVar5;
      return;
    }
    if (ppppppplVar8 == (long *******)0x0) goto LAB_003116d5;
  }
  (*(code *)PTR_free_00713af8)(ppppppplVar5);
LAB_003116d5:
  uVar4 = FUN_0021b870(ppppppplVar6,param_2);
  *(undefined8 *)(local_60 + 2) = uVar4;
  local_60[0] = 0xffffffff;
  local_60[1] = 0xffffffff;
  return;
}

