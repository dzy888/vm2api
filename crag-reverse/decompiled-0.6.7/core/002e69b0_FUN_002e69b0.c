// FUN_002e69b0

void FUN_002e69b0(undefined1 *param_1,long *param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  
  switch(param_3) {
  case 0xe:
    if (*(long *)((long)param_2 + 6) == 0x746e656e616d7265 && *param_2 == 0x7265705f68747561) {
      param_1[1] = 3;
      *param_1 = 0;
      return;
    }
    break;
  case 0xf:
    if (*(long *)((long)param_2 + 7) == 0x6465747375616878 && *param_2 == 0x78655f61746f7571) {
      param_1[1] = 1;
      *param_1 = 0;
      return;
    }
    break;
  case 0x13:
    auVar6[0] = -(*(char *)((long)param_2 + 3) == s_idation_required_001550b0[0]);
    auVar6[1] = -(*(char *)((long)param_2 + 4) == s_idation_required_001550b0[1]);
    auVar6[2] = -(*(char *)((long)param_2 + 5) == s_idation_required_001550b0[2]);
    auVar6[3] = -(*(char *)((long)param_2 + 6) == s_idation_required_001550b0[3]);
    auVar6[4] = -(*(char *)((long)param_2 + 7) == s_idation_required_001550b0[4]);
    auVar6[5] = -((char)param_2[1] == s_idation_required_001550b0[5]);
    auVar6[6] = -(*(char *)((long)param_2 + 9) == s_idation_required_001550b0[6]);
    auVar6[7] = -(*(char *)((long)param_2 + 10) == s_idation_required_001550b0[7]);
    auVar6[8] = -(*(char *)((long)param_2 + 0xb) == s_idation_required_001550b0[8]);
    auVar6[9] = -(*(char *)((long)param_2 + 0xc) == s_idation_required_001550b0[9]);
    auVar6[10] = -(*(char *)((long)param_2 + 0xd) == s_idation_required_001550b0[10]);
    auVar6[0xb] = -(*(char *)((long)param_2 + 0xe) == s_idation_required_001550b0[0xb]);
    auVar6[0xc] = -(*(char *)((long)param_2 + 0xf) == s_idation_required_001550b0[0xc]);
    auVar6[0xd] = -((char)param_2[2] == s_idation_required_001550b0[0xd]);
    auVar6[0xe] = -(*(char *)((long)param_2 + 0x11) == s_idation_required_001550b0[0xe]);
    auVar6[0xf] = -(*(char *)((long)param_2 + 0x12) == s_idation_required_001550b0[0xf]);
    auVar3[0] = -((char)*param_2 == s_validation_requi_00153240[0]);
    auVar3[1] = -(*(char *)((long)param_2 + 1) == s_validation_requi_00153240[1]);
    auVar3[2] = -(*(char *)((long)param_2 + 2) == s_validation_requi_00153240[2]);
    auVar3[3] = -(*(char *)((long)param_2 + 3) == s_validation_requi_00153240[3]);
    auVar3[4] = -(*(char *)((long)param_2 + 4) == s_validation_requi_00153240[4]);
    auVar3[5] = -(*(char *)((long)param_2 + 5) == s_validation_requi_00153240[5]);
    auVar3[6] = -(*(char *)((long)param_2 + 6) == s_validation_requi_00153240[6]);
    auVar3[7] = -(*(char *)((long)param_2 + 7) == s_validation_requi_00153240[7]);
    auVar3[8] = -((char)param_2[1] == s_validation_requi_00153240[8]);
    auVar3[9] = -(*(char *)((long)param_2 + 9) == s_validation_requi_00153240[9]);
    auVar3[10] = -(*(char *)((long)param_2 + 10) == s_validation_requi_00153240[10]);
    auVar3[0xb] = -(*(char *)((long)param_2 + 0xb) == s_validation_requi_00153240[0xb]);
    auVar3[0xc] = -(*(char *)((long)param_2 + 0xc) == s_validation_requi_00153240[0xc]);
    auVar3[0xd] = -(*(char *)((long)param_2 + 0xd) == s_validation_requi_00153240[0xd]);
    auVar3[0xe] = -(*(char *)((long)param_2 + 0xe) == s_validation_requi_00153240[0xe]);
    auVar3[0xf] = -(*(char *)((long)param_2 + 0xf) == s_validation_requi_00153240[0xf]);
    auVar3 = auVar3 & auVar6;
    if ((ushort)((ushort)(SUB161(auVar3 >> 7,0) & 1) | (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar3 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar3 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar3 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar3 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar3 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar3 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar3 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar3 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar3 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar3 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar3 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar3 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar3[0xf] >> 7) << 0xf) == 0xffff) {
      param_1[1] = 2;
      *param_1 = 0;
      return;
    }
    break;
  case 0x14:
    lVar1 = param_2[2];
    auVar8[0] = -((char)lVar1 == s_eric_00154280[0]);
    auVar8[1] = -((char)((ulong)lVar1 >> 8) == s_eric_00154280[1]);
    auVar8[2] = -((char)((ulong)lVar1 >> 0x10) == s_eric_00154280[2]);
    auVar8[3] = -((char)((ulong)lVar1 >> 0x18) == s_eric_00154280[3]);
    auVar8[4] = -(s_eric_00154280[4] == '\0');
    auVar8[5] = -(s_eric_00154280[5] == '\0');
    auVar8[6] = -(s_eric_00154280[6] == '\0');
    auVar8[7] = -(s_eric_00154280[7] == '\0');
    auVar8[8] = -(UNK_00154288 == '\0');
    auVar8[9] = -(UNK_00154289 == '\0');
    auVar8[10] = -(UNK_0015428a == '\0');
    auVar8[0xb] = -(UNK_0015428b == '\0');
    auVar8[0xc] = -(UNK_0015428c == '\0');
    auVar8[0xd] = -(UNK_0015428d == '\0');
    auVar8[0xe] = -(UNK_0015428e == '\0');
    auVar8[0xf] = -(UNK_0015428f == '\0');
    auVar5[0] = -((char)*param_2 == DAT_00153840);
    auVar5[1] = -(*(char *)((long)param_2 + 1) == UNK_00153841);
    auVar5[2] = -(*(char *)((long)param_2 + 2) == UNK_00153842);
    auVar5[3] = -(*(char *)((long)param_2 + 3) == UNK_00153843);
    auVar5[4] = -(*(char *)((long)param_2 + 4) == UNK_00153844);
    auVar5[5] = -(*(char *)((long)param_2 + 5) == UNK_00153845);
    auVar5[6] = -(*(char *)((long)param_2 + 6) == UNK_00153846);
    auVar5[7] = -(*(char *)((long)param_2 + 7) == UNK_00153847);
    auVar5[8] = -((char)param_2[1] == UNK_00153848);
    auVar5[9] = -(*(char *)((long)param_2 + 9) == UNK_00153849);
    auVar5[10] = -(*(char *)((long)param_2 + 10) == UNK_0015384a);
    auVar5[0xb] = -(*(char *)((long)param_2 + 0xb) == UNK_0015384b);
    auVar5[0xc] = -(*(char *)((long)param_2 + 0xc) == UNK_0015384c);
    auVar5[0xd] = -(*(char *)((long)param_2 + 0xd) == UNK_0015384d);
    auVar5[0xe] = -(*(char *)((long)param_2 + 0xe) == UNK_0015384e);
    auVar5[0xf] = -(*(char *)((long)param_2 + 0xf) == UNK_0015384f);
    auVar5 = auVar5 & auVar8;
    if ((ushort)((ushort)(SUB161(auVar5 >> 7,0) & 1) | (ushort)(SUB161(auVar5 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar5 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar5 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar5 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar5 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar5 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar5 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar5 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar5 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar5 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar5 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar5 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar5 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar5 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar5[0xf] >> 7) << 0xf) == 0xffff) {
      param_1[1] = 4;
      *param_1 = 0;
      return;
    }
    break;
  case 0x18:
    lVar1 = param_2[2];
    auVar7[0] = -((char)lVar1 == s_xhausted_001547c0[0]);
    auVar7[1] = -((char)((ulong)lVar1 >> 8) == s_xhausted_001547c0[1]);
    auVar7[2] = -((char)((ulong)lVar1 >> 0x10) == s_xhausted_001547c0[2]);
    auVar7[3] = -((char)((ulong)lVar1 >> 0x18) == s_xhausted_001547c0[3]);
    auVar7[4] = -((char)((ulong)lVar1 >> 0x20) == s_xhausted_001547c0[4]);
    auVar7[5] = -((char)((ulong)lVar1 >> 0x28) == s_xhausted_001547c0[5]);
    auVar7[6] = -((char)((ulong)lVar1 >> 0x30) == s_xhausted_001547c0[6]);
    auVar7[7] = -((char)((ulong)lVar1 >> 0x38) == s_xhausted_001547c0[7]);
    auVar7[8] = -(s_xhausted_001547c0[8] == '\0');
    auVar7[9] = -(UNK_001547c9 == '\0');
    auVar7[10] = -(UNK_001547ca == '\0');
    auVar7[0xb] = -(UNK_001547cb == '\0');
    auVar7[0xc] = -(UNK_001547cc == '\0');
    auVar7[0xd] = -(UNK_001547cd == '\0');
    auVar7[0xe] = -(UNK_001547ce == '\0');
    auVar7[0xf] = -(UNK_001547cf == '\0');
    auVar4[0] = -((char)*param_2 == s_model_capacity_e_00155520[0]);
    auVar4[1] = -(*(char *)((long)param_2 + 1) == s_model_capacity_e_00155520[1]);
    auVar4[2] = -(*(char *)((long)param_2 + 2) == s_model_capacity_e_00155520[2]);
    auVar4[3] = -(*(char *)((long)param_2 + 3) == s_model_capacity_e_00155520[3]);
    auVar4[4] = -(*(char *)((long)param_2 + 4) == s_model_capacity_e_00155520[4]);
    auVar4[5] = -(*(char *)((long)param_2 + 5) == s_model_capacity_e_00155520[5]);
    auVar4[6] = -(*(char *)((long)param_2 + 6) == s_model_capacity_e_00155520[6]);
    auVar4[7] = -(*(char *)((long)param_2 + 7) == s_model_capacity_e_00155520[7]);
    auVar4[8] = -((char)param_2[1] == s_model_capacity_e_00155520[8]);
    auVar4[9] = -(*(char *)((long)param_2 + 9) == s_model_capacity_e_00155520[9]);
    auVar4[10] = -(*(char *)((long)param_2 + 10) == s_model_capacity_e_00155520[10]);
    auVar4[0xb] = -(*(char *)((long)param_2 + 0xb) == s_model_capacity_e_00155520[0xb]);
    auVar4[0xc] = -(*(char *)((long)param_2 + 0xc) == s_model_capacity_e_00155520[0xc]);
    auVar4[0xd] = -(*(char *)((long)param_2 + 0xd) == s_model_capacity_e_00155520[0xd]);
    auVar4[0xe] = -(*(char *)((long)param_2 + 0xe) == s_model_capacity_e_00155520[0xe]);
    auVar4[0xf] = -(*(char *)((long)param_2 + 0xf) == s_model_capacity_e_00155520[0xf]);
    auVar4 = auVar4 & auVar7;
    if ((ushort)((ushort)(SUB161(auVar4 >> 7,0) & 1) | (ushort)(SUB161(auVar4 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar4 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar4 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar4 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar4 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar4 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar4 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar4 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar4 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar4 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar4 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar4 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar4 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar4 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar4[0xf] >> 7) << 0xf) == 0xffff) {
      param_1[1] = 0;
      *param_1 = 0;
      return;
    }
  }
  uVar2 = FUN_0064ed40(param_2,param_3,&PTR_s_model_capacity_exhausted_007045e8,5);
  *(undefined8 *)(param_1 + 8) = uVar2;
  *param_1 = 1;
  return;
}

