// FUN_002e6af0

void FUN_002e6af0(undefined1 *param_1,long *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  switch(param_3) {
  case 4:
    if ((int)*param_2 == 0x656c6469) {
      param_1[1] = 0;
      *param_1 = 0;
      return;
    }
    break;
  case 7:
    if (*(int *)((long)param_2 + 3) == 0x676e696e && (int)*param_2 == 0x6e6e7572) {
      param_1[1] = 1;
      *param_1 = 0;
      return;
    }
    break;
  case 9:
    if ((char)param_2[1] == 'd' && *param_2 == 0x65646e6570737573) {
LAB_002e6b67:
      param_1[1] = 2;
      *param_1 = 0;
      return;
    }
    break;
  case 0xb:
    if (*(long *)((long)param_2 + 3) == 0x6465747075727265 && *param_2 == 0x7075727265746e69) {
      param_1[1] = 3;
      *param_1 = 0;
      return;
    }
    break;
  case 0x15:
    auVar3[0] = -(*(char *)((long)param_2 + 5) == s_ing_tool_results_00152df0[0]);
    auVar3[1] = -(*(char *)((long)param_2 + 6) == s_ing_tool_results_00152df0[1]);
    auVar3[2] = -(*(char *)((long)param_2 + 7) == s_ing_tool_results_00152df0[2]);
    auVar3[3] = -((char)param_2[1] == s_ing_tool_results_00152df0[3]);
    auVar3[4] = -(*(char *)((long)param_2 + 9) == s_ing_tool_results_00152df0[4]);
    auVar3[5] = -(*(char *)((long)param_2 + 10) == s_ing_tool_results_00152df0[5]);
    auVar3[6] = -(*(char *)((long)param_2 + 0xb) == s_ing_tool_results_00152df0[6]);
    auVar3[7] = -(*(char *)((long)param_2 + 0xc) == s_ing_tool_results_00152df0[7]);
    auVar3[8] = -(*(char *)((long)param_2 + 0xd) == s_ing_tool_results_00152df0[8]);
    auVar3[9] = -(*(char *)((long)param_2 + 0xe) == s_ing_tool_results_00152df0[9]);
    auVar3[10] = -(*(char *)((long)param_2 + 0xf) == s_ing_tool_results_00152df0[10]);
    auVar3[0xb] = -((char)param_2[2] == s_ing_tool_results_00152df0[0xb]);
    auVar3[0xc] = -(*(char *)((long)param_2 + 0x11) == s_ing_tool_results_00152df0[0xc]);
    auVar3[0xd] = -(*(char *)((long)param_2 + 0x12) == s_ing_tool_results_00152df0[0xd]);
    auVar3[0xe] = -(*(char *)((long)param_2 + 0x13) == s_ing_tool_results_00152df0[0xe]);
    auVar3[0xf] = -(*(char *)((long)param_2 + 0x14) == s_ing_tool_results_00152df0[0xf]);
    auVar2[0] = -((char)*param_2 == s_awaiting_tool_re_00152fb0[0]);
    auVar2[1] = -(*(char *)((long)param_2 + 1) == s_awaiting_tool_re_00152fb0[1]);
    auVar2[2] = -(*(char *)((long)param_2 + 2) == s_awaiting_tool_re_00152fb0[2]);
    auVar2[3] = -(*(char *)((long)param_2 + 3) == s_awaiting_tool_re_00152fb0[3]);
    auVar2[4] = -(*(char *)((long)param_2 + 4) == s_awaiting_tool_re_00152fb0[4]);
    auVar2[5] = -(*(char *)((long)param_2 + 5) == s_awaiting_tool_re_00152fb0[5]);
    auVar2[6] = -(*(char *)((long)param_2 + 6) == s_awaiting_tool_re_00152fb0[6]);
    auVar2[7] = -(*(char *)((long)param_2 + 7) == s_awaiting_tool_re_00152fb0[7]);
    auVar2[8] = -((char)param_2[1] == s_awaiting_tool_re_00152fb0[8]);
    auVar2[9] = -(*(char *)((long)param_2 + 9) == s_awaiting_tool_re_00152fb0[9]);
    auVar2[10] = -(*(char *)((long)param_2 + 10) == s_awaiting_tool_re_00152fb0[10]);
    auVar2[0xb] = -(*(char *)((long)param_2 + 0xb) == s_awaiting_tool_re_00152fb0[0xb]);
    auVar2[0xc] = -(*(char *)((long)param_2 + 0xc) == s_awaiting_tool_re_00152fb0[0xc]);
    auVar2[0xd] = -(*(char *)((long)param_2 + 0xd) == s_awaiting_tool_re_00152fb0[0xd]);
    auVar2[0xe] = -(*(char *)((long)param_2 + 0xe) == s_awaiting_tool_re_00152fb0[0xe]);
    auVar2[0xf] = -(*(char *)((long)param_2 + 0xf) == s_awaiting_tool_re_00152fb0[0xf]);
    auVar2 = auVar2 & auVar3;
    if ((ushort)((ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar2[0xf] >> 7) << 0xf) == 0xffff) goto LAB_002e6b67;
  }
  uVar1 = FUN_0064ed40(param_2,param_3,&PTR_s_idle_00704638,5);
  *(undefined8 *)(param_1 + 8) = uVar1;
  *param_1 = 1;
  return;
}

