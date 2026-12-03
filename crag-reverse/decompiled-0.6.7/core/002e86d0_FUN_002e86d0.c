// FUN_002e86d0

void FUN_002e86d0(undefined1 *param_1,long *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  
  switch(param_3) {
  case 4:
    if ((int)*param_2 == 0x79646f62) {
      param_1[1] = 9;
      *param_1 = 0;
      return;
    }
    break;
  case 6:
    if (*(short *)((long)param_2 + 4) == 0x6d61 && (int)*param_2 == 0x65727473) {
      param_1[1] = 1;
      *param_1 = 0;
      return;
    }
    if (*(short *)((long)param_2 + 4) == 0x6469 && (int)*param_2 == 0x5f766e65) {
      param_1[1] = 7;
      *param_1 = 0;
      return;
    }
    break;
  case 10:
    if ((short)param_2[1] == 0x6469 && *param_2 == 0x5f74736575716572) {
      param_1[1] = 0;
      *param_1 = 0;
      return;
    }
    if ((short)param_2[1] == 0x6469 && *param_2 == 0x5f746e756f636361) {
      param_1[1] = 6;
      *param_1 = 0;
      return;
    }
    break;
  case 0xe:
    if (*(long *)((long)param_2 + 6) == 0x7963696c6f705f79 && *param_2 == 0x5f79617765746167) {
      param_1[1] = 2;
      *param_1 = 0;
      return;
    }
    if (*(long *)((long)param_2 + 6) == 0x656d757365725f74 && *param_2 == 0x5f74726174736572) {
      param_1[1] = 5;
      *param_1 = 0;
      return;
    }
    break;
  case 0xf:
    if (*(long *)((long)param_2 + 7) == 0x64695f6e6f697461 && *param_2 == 0x61737265766e6f63) {
      param_1[1] = 3;
      *param_1 = 0;
      return;
    }
    break;
  case 0x10:
    auVar2[0] = -((char)*param_2 == DAT_00153af0);
    auVar2[1] = -(*(char *)((long)param_2 + 1) == UNK_00153af1);
    auVar2[2] = -(*(char *)((long)param_2 + 2) == UNK_00153af2);
    auVar2[3] = -(*(char *)((long)param_2 + 3) == UNK_00153af3);
    auVar2[4] = -(*(char *)((long)param_2 + 4) == UNK_00153af4);
    auVar2[5] = -(*(char *)((long)param_2 + 5) == UNK_00153af5);
    auVar2[6] = -(*(char *)((long)param_2 + 6) == UNK_00153af6);
    auVar2[7] = -(*(char *)((long)param_2 + 7) == UNK_00153af7);
    auVar2[8] = -((char)param_2[1] == UNK_00153af8);
    auVar2[9] = -(*(char *)((long)param_2 + 9) == UNK_00153af9);
    auVar2[10] = -(*(char *)((long)param_2 + 10) == UNK_00153afa);
    auVar2[0xb] = -(*(char *)((long)param_2 + 0xb) == UNK_00153afb);
    auVar2[0xc] = -(*(char *)((long)param_2 + 0xc) == UNK_00153afc);
    auVar2[0xd] = -(*(char *)((long)param_2 + 0xd) == UNK_00153afd);
    auVar2[0xe] = -(*(char *)((long)param_2 + 0xe) == UNK_00153afe);
    auVar2[0xf] = -(*(char *)((long)param_2 + 0xf) == UNK_00153aff);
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
                 (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe | (ushort)(auVar2[0xf] >> 7) << 0xf)
        == 0xffff) {
      param_1[1] = 4;
      *param_1 = 0;
      return;
    }
    break;
  case 0x12:
    auVar3[0] = -((char)*param_2 == s_system_prompt_mo_001533b0[0]);
    auVar3[1] = -(*(char *)((long)param_2 + 1) == s_system_prompt_mo_001533b0[1]);
    auVar3[2] = -(*(char *)((long)param_2 + 2) == s_system_prompt_mo_001533b0[2]);
    auVar3[3] = -(*(char *)((long)param_2 + 3) == s_system_prompt_mo_001533b0[3]);
    auVar3[4] = -(*(char *)((long)param_2 + 4) == s_system_prompt_mo_001533b0[4]);
    auVar3[5] = -(*(char *)((long)param_2 + 5) == s_system_prompt_mo_001533b0[5]);
    auVar3[6] = -(*(char *)((long)param_2 + 6) == s_system_prompt_mo_001533b0[6]);
    auVar3[7] = -(*(char *)((long)param_2 + 7) == s_system_prompt_mo_001533b0[7]);
    auVar3[8] = -((char)param_2[1] == s_system_prompt_mo_001533b0[8]);
    auVar3[9] = -(*(char *)((long)param_2 + 9) == s_system_prompt_mo_001533b0[9]);
    auVar3[10] = -(*(char *)((long)param_2 + 10) == s_system_prompt_mo_001533b0[10]);
    auVar3[0xb] = -(*(char *)((long)param_2 + 0xb) == s_system_prompt_mo_001533b0[0xb]);
    auVar3[0xc] = -(*(char *)((long)param_2 + 0xc) == s_system_prompt_mo_001533b0[0xc]);
    auVar3[0xd] = -(*(char *)((long)param_2 + 0xd) == s_system_prompt_mo_001533b0[0xd]);
    auVar3[0xe] = -(*(char *)((long)param_2 + 0xe) == s_system_prompt_mo_001533b0[0xe]);
    auVar3[0xf] = -(*(char *)((long)param_2 + 0xf) == s_system_prompt_mo_001533b0[0xf]);
    auVar4[0] = -((char)param_2[2] == DAT_00153520);
    auVar4[1] = -((char)((ulong)param_2[2] >> 8) == UNK_00153521);
    auVar4[2] = -(UNK_00153522 == '\0');
    auVar4[3] = -(UNK_00153523 == '\0');
    auVar4[4] = -(UNK_00153524 == '\0');
    auVar4[5] = -(UNK_00153525 == '\0');
    auVar4[6] = -(UNK_00153526 == '\0');
    auVar4[7] = -(UNK_00153527 == '\0');
    auVar4[8] = -(UNK_00153528 == '\0');
    auVar4[9] = -(UNK_00153529 == '\0');
    auVar4[10] = -(UNK_0015352a == '\0');
    auVar4[0xb] = -(UNK_0015352b == '\0');
    auVar4[0xc] = -(UNK_0015352c == '\0');
    auVar4[0xd] = -(UNK_0015352d == '\0');
    auVar4[0xe] = -(UNK_0015352e == '\0');
    auVar4[0xf] = -(UNK_0015352f == '\0');
    auVar4 = auVar4 & auVar3;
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
      param_1[1] = 8;
      *param_1 = 0;
      return;
    }
  }
  uVar1 = FUN_0064ec80(param_2,param_3,&PTR_s_request_id_00704d18,10);
  *(undefined8 *)(param_1 + 8) = uVar1;
  *param_1 = 1;
  return;
}

