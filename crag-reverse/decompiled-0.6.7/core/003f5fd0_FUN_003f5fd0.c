// FUN_003f5fd0

void FUN_003f5fd0(undefined8 *param_1,undefined8 *param_2,int param_3)

{
  long *plVar1;
  long lVar2;
  ushort uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  
  if ((param_3 == 0) || (7 < param_2[6] - 0xc)) goto switchD_003f6001_caseD_d;
  plVar1 = (long *)param_2[5];
  switch(param_2[6]) {
  case 0xc:
    if (((int)plVar1[1] != 0x74756f65 || *plVar1 != 0x6d69745f656c6469) &&
       ((int)plVar1[1] != 0x74756f65 || *plVar1 != 0x6d69745f6e727574))
    goto switchD_003f6001_caseD_d;
    goto LAB_003f6064;
  default:
    goto switchD_003f6001_caseD_d;
  case 0xe:
    if (*(long *)((long)plVar1 + 6) == 0x64696c61766e695f && *plVar1 == 0x695f656764697262)
    goto LAB_003f6064;
    goto switchD_003f6001_caseD_d;
  case 0xf:
    if (*(long *)((long)plVar1 + 7) == 0x64656c6961665f6e && *plVar1 == 0x6e7275745f706361)
    goto LAB_003f6064;
    goto switchD_003f6001_caseD_d;
  case 0x10:
    auVar12[0] = -((char)*plVar1 == s_upstream_timeoutchat_completions_00155450[0]);
    auVar12[1] = -(*(char *)((long)plVar1 + 1) == s_upstream_timeoutchat_completions_00155450[1]);
    auVar12[2] = -(*(char *)((long)plVar1 + 2) == s_upstream_timeoutchat_completions_00155450[2]);
    auVar12[3] = -(*(char *)((long)plVar1 + 3) == s_upstream_timeoutchat_completions_00155450[3]);
    auVar12[4] = -(*(char *)((long)plVar1 + 4) == s_upstream_timeoutchat_completions_00155450[4]);
    auVar12[5] = -(*(char *)((long)plVar1 + 5) == s_upstream_timeoutchat_completions_00155450[5]);
    auVar12[6] = -(*(char *)((long)plVar1 + 6) == s_upstream_timeoutchat_completions_00155450[6]);
    auVar12[7] = -(*(char *)((long)plVar1 + 7) == s_upstream_timeoutchat_completions_00155450[7]);
    auVar12[8] = -((char)plVar1[1] == s_upstream_timeoutchat_completions_00155450[8]);
    auVar12[9] = -(*(char *)((long)plVar1 + 9) == s_upstream_timeoutchat_completions_00155450[9]);
    auVar12[10] = -(*(char *)((long)plVar1 + 10) == s_upstream_timeoutchat_completions_00155450[10])
    ;
    auVar12[0xb] = -(*(char *)((long)plVar1 + 0xb) ==
                    s_upstream_timeoutchat_completions_00155450[0xb]);
    auVar12[0xc] = -(*(char *)((long)plVar1 + 0xc) ==
                    s_upstream_timeoutchat_completions_00155450[0xc]);
    auVar12[0xd] = -(*(char *)((long)plVar1 + 0xd) ==
                    s_upstream_timeoutchat_completions_00155450[0xd]);
    auVar12[0xe] = -(*(char *)((long)plVar1 + 0xe) ==
                    s_upstream_timeoutchat_completions_00155450[0xe]);
    auVar12[0xf] = -(*(char *)((long)plVar1 + 0xf) ==
                    s_upstream_timeoutchat_completions_00155450[0xf]);
    uVar3 = (ushort)(SUB161(auVar12 >> 7,0) & 1) | (ushort)(SUB161(auVar12 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar12 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar12 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar12 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar12 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar12 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar12 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar12 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar12 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar12 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar12 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar12 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar12 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar12 >> 0x77,0) & 1) << 0xe | (ushort)(auVar12[0xf] >> 7) << 0xf;
    break;
  case 0x12:
    auVar13[0] = -((char)*plVar1 == DAT_00155a30);
    auVar13[1] = -(*(char *)((long)plVar1 + 1) == UNK_00155a31);
    auVar13[2] = -(*(char *)((long)plVar1 + 2) == UNK_00155a32);
    auVar13[3] = -(*(char *)((long)plVar1 + 3) == UNK_00155a33);
    auVar13[4] = -(*(char *)((long)plVar1 + 4) == UNK_00155a34);
    auVar13[5] = -(*(char *)((long)plVar1 + 5) == UNK_00155a35);
    auVar13[6] = -(*(char *)((long)plVar1 + 6) == UNK_00155a36);
    auVar13[7] = -(*(char *)((long)plVar1 + 7) == UNK_00155a37);
    auVar13[8] = -((char)plVar1[1] == UNK_00155a38);
    auVar13[9] = -(*(char *)((long)plVar1 + 9) == UNK_00155a39);
    auVar13[10] = -(*(char *)((long)plVar1 + 10) == UNK_00155a3a);
    auVar13[0xb] = -(*(char *)((long)plVar1 + 0xb) == UNK_00155a3b);
    auVar13[0xc] = -(*(char *)((long)plVar1 + 0xc) == UNK_00155a3c);
    auVar13[0xd] = -(*(char *)((long)plVar1 + 0xd) == UNK_00155a3d);
    auVar13[0xe] = -(*(char *)((long)plVar1 + 0xe) == UNK_00155a3e);
    auVar13[0xf] = -(*(char *)((long)plVar1 + 0xf) == UNK_00155a3f);
    auVar15[0] = -((char)plVar1[2] == s_ed_00154f60[0]);
    auVar15[1] = -((char)((ulong)plVar1[2] >> 8) == s_ed_00154f60[1]);
    auVar15[2] = -(s_ed_00154f60[2] == '\0');
    auVar15[3] = -(s_ed_00154f60[3] == '\0');
    auVar15[4] = -(UNK_00154f64 == '\0');
    auVar15[5] = -(UNK_00154f65 == '\0');
    auVar15[6] = -(UNK_00154f66 == '\0');
    auVar15[7] = -(UNK_00154f67 == '\0');
    auVar15[8] = -(UNK_00154f68 == '\0');
    auVar15[9] = -(UNK_00154f69 == '\0');
    auVar15[10] = -(UNK_00154f6a == '\0');
    auVar15[0xb] = -(UNK_00154f6b == '\0');
    auVar15[0xc] = -(UNK_00154f6c == '\0');
    auVar15[0xd] = -(UNK_00154f6d == '\0');
    auVar15[0xe] = -(UNK_00154f6e == '\0');
    auVar15[0xf] = -(UNK_00154f6f == '\0');
    auVar15 = auVar15 & auVar13;
    uVar3 = (ushort)(SUB161(auVar15 >> 7,0) & 1) | (ushort)(SUB161(auVar15 >> 0xf,0) & 1) << 1 |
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
            (ushort)(byte)(auVar15[0xf] >> 7) << 0xf;
    break;
  case 0x13:
    auVar14[0] = -(*(char *)((long)plVar1 + 3) == s_dge_disconnectedrewind_conversat_00154820[0]);
    auVar14[1] = -(*(char *)((long)plVar1 + 4) == s_dge_disconnectedrewind_conversat_00154820[1]);
    auVar14[2] = -(*(char *)((long)plVar1 + 5) == s_dge_disconnectedrewind_conversat_00154820[2]);
    auVar14[3] = -(*(char *)((long)plVar1 + 6) == s_dge_disconnectedrewind_conversat_00154820[3]);
    auVar14[4] = -(*(char *)((long)plVar1 + 7) == s_dge_disconnectedrewind_conversat_00154820[4]);
    auVar14[5] = -((char)plVar1[1] == s_dge_disconnectedrewind_conversat_00154820[5]);
    auVar14[6] = -(*(char *)((long)plVar1 + 9) == s_dge_disconnectedrewind_conversat_00154820[6]);
    auVar14[7] = -(*(char *)((long)plVar1 + 10) == s_dge_disconnectedrewind_conversat_00154820[7]);
    auVar14[8] = -(*(char *)((long)plVar1 + 0xb) == s_dge_disconnectedrewind_conversat_00154820[8]);
    auVar14[9] = -(*(char *)((long)plVar1 + 0xc) == s_dge_disconnectedrewind_conversat_00154820[9]);
    auVar14[10] = -(*(char *)((long)plVar1 + 0xd) == s_dge_disconnectedrewind_conversat_00154820[10]
                   );
    auVar14[0xb] = -(*(char *)((long)plVar1 + 0xe) ==
                    s_dge_disconnectedrewind_conversat_00154820[0xb]);
    auVar14[0xc] = -(*(char *)((long)plVar1 + 0xf) ==
                    s_dge_disconnectedrewind_conversat_00154820[0xc]);
    auVar14[0xd] = -((char)plVar1[2] == s_dge_disconnectedrewind_conversat_00154820[0xd]);
    auVar14[0xe] = -(*(char *)((long)plVar1 + 0x11) ==
                    s_dge_disconnectedrewind_conversat_00154820[0xe]);
    auVar14[0xf] = -(*(char *)((long)plVar1 + 0x12) ==
                    s_dge_disconnectedrewind_conversat_00154820[0xf]);
    auVar11[0] = -((char)*plVar1 == DAT_00153b40);
    auVar11[1] = -(*(char *)((long)plVar1 + 1) == UNK_00153b41);
    auVar11[2] = -(*(char *)((long)plVar1 + 2) == UNK_00153b42);
    auVar11[3] = -(*(char *)((long)plVar1 + 3) == UNK_00153b43);
    auVar11[4] = -(*(char *)((long)plVar1 + 4) == UNK_00153b44);
    auVar11[5] = -(*(char *)((long)plVar1 + 5) == UNK_00153b45);
    auVar11[6] = -(*(char *)((long)plVar1 + 6) == UNK_00153b46);
    auVar11[7] = -(*(char *)((long)plVar1 + 7) == UNK_00153b47);
    auVar11[8] = -((char)plVar1[1] == UNK_00153b48);
    auVar11[9] = -(*(char *)((long)plVar1 + 9) == UNK_00153b49);
    auVar11[10] = -(*(char *)((long)plVar1 + 10) == UNK_00153b4a);
    auVar11[0xb] = -(*(char *)((long)plVar1 + 0xb) == UNK_00153b4b);
    auVar11[0xc] = -(*(char *)((long)plVar1 + 0xc) == UNK_00153b4c);
    auVar11[0xd] = -(*(char *)((long)plVar1 + 0xd) == UNK_00153b4d);
    auVar11[0xe] = -(*(char *)((long)plVar1 + 0xe) == UNK_00153b4e);
    auVar11[0xf] = -(*(char *)((long)plVar1 + 0xf) == UNK_00153b4f);
    auVar11 = auVar11 & auVar14;
    uVar3 = (ushort)(SUB161(auVar11 >> 7,0) & 1) | (ushort)(SUB161(auVar11 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar11 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar11 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar11 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar11 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar11 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar11 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar11 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar11 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar11 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar11 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar11 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar11 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar11 >> 0x77,0) & 1) << 0xe |
            (ushort)(byte)(auVar11[0xf] >> 7) << 0xf;
  }
  if (uVar3 == 0xffff) {
LAB_003f6064:
                    /* try { // try from 003f606b to 003f607e has its CatchHandler @ 003f61b1 */
    FUN_0021b4c0(param_1,"partial_out",0x1b,param_2 + 7);
    *(undefined1 *)((long)param_1 + 0x5c) = *(undefined1 *)((long)param_2 + 0x5c);
    *(undefined2 *)((long)param_1 + 0x5a) = 0;
    if (0 < (long)param_2[4]) {
      (*(code *)PTR_free_00713af8)(plVar1);
    }
    lVar2 = param_2[10];
    if (lVar2 == 0) {
      return;
    }
                    /* try { // try from 003f60b2 to 003f60b9 has its CatchHandler @ 003f619d */
    FUN_00280a50(lVar2);
    (*(code *)PTR_free_00713af8)(lVar2);
    return;
  }
switchD_003f6001_caseD_d:
  uVar4 = param_2[0xb];
  param_1[10] = param_2[10];
  param_1[0xb] = uVar4;
  uVar4 = param_2[9];
  param_1[8] = param_2[8];
  param_1[9] = uVar4;
  uVar4 = *param_2;
  uVar5 = param_2[1];
  uVar6 = param_2[2];
  uVar7 = param_2[3];
  uVar8 = param_2[4];
  uVar9 = param_2[5];
  uVar10 = param_2[7];
  param_1[6] = param_2[6];
  param_1[7] = uVar10;
  param_1[4] = uVar8;
  param_1[5] = uVar9;
  param_1[2] = uVar6;
  param_1[3] = uVar7;
  *param_1 = uVar4;
  param_1[1] = uVar5;
  return;
}

