// FUN_002e6c90

void FUN_002e6c90(undefined1 *param_1,long *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  switch(param_3) {
  case 7:
    if (*(int *)((long)param_2 + 3) == 0x676e6964 && (int)*param_2 == 0x646e6570) {
      param_1[1] = 0;
      *param_1 = 0;
      return;
    }
    break;
  case 10:
    if ((short)param_2[1] == 0x6b6f && *param_2 == 0x5f64656c74746573) {
      param_1[1] = 1;
      *param_1 = 0;
      return;
    }
    break;
  case 0xd:
    if (*(long *)((long)param_2 + 5) == 0x726f7272655f6465 && *param_2 == 0x5f64656c74746573) {
      param_1[1] = 2;
      *param_1 = 0;
      return;
    }
    break;
  case 0x15:
    auVar3[0] = -(*(char *)((long)param_2 + 5) == s_al_non_retryable_00155530[0]);
    auVar3[1] = -(*(char *)((long)param_2 + 6) == s_al_non_retryable_00155530[1]);
    auVar3[2] = -(*(char *)((long)param_2 + 7) == s_al_non_retryable_00155530[2]);
    auVar3[3] = -((char)param_2[1] == s_al_non_retryable_00155530[3]);
    auVar3[4] = -(*(char *)((long)param_2 + 9) == s_al_non_retryable_00155530[4]);
    auVar3[5] = -(*(char *)((long)param_2 + 10) == s_al_non_retryable_00155530[5]);
    auVar3[6] = -(*(char *)((long)param_2 + 0xb) == s_al_non_retryable_00155530[6]);
    auVar3[7] = -(*(char *)((long)param_2 + 0xc) == s_al_non_retryable_00155530[7]);
    auVar3[8] = -(*(char *)((long)param_2 + 0xd) == s_al_non_retryable_00155530[8]);
    auVar3[9] = -(*(char *)((long)param_2 + 0xe) == s_al_non_retryable_00155530[9]);
    auVar3[10] = -(*(char *)((long)param_2 + 0xf) == s_al_non_retryable_00155530[10]);
    auVar3[0xb] = -((char)param_2[2] == s_al_non_retryable_00155530[0xb]);
    auVar3[0xc] = -(*(char *)((long)param_2 + 0x11) == s_al_non_retryable_00155530[0xc]);
    auVar3[0xd] = -(*(char *)((long)param_2 + 0x12) == s_al_non_retryable_00155530[0xd]);
    auVar3[0xe] = -(*(char *)((long)param_2 + 0x13) == s_al_non_retryable_00155530[0xe]);
    auVar3[0xf] = -(*(char *)((long)param_2 + 0x14) == s_al_non_retryable_00155530[0xf]);
    auVar2[0] = -((char)*param_2 == DAT_00154290);
    auVar2[1] = -(*(char *)((long)param_2 + 1) == UNK_00154291);
    auVar2[2] = -(*(char *)((long)param_2 + 2) == UNK_00154292);
    auVar2[3] = -(*(char *)((long)param_2 + 3) == UNK_00154293);
    auVar2[4] = -(*(char *)((long)param_2 + 4) == UNK_00154294);
    auVar2[5] = -(*(char *)((long)param_2 + 5) == UNK_00154295);
    auVar2[6] = -(*(char *)((long)param_2 + 6) == UNK_00154296);
    auVar2[7] = -(*(char *)((long)param_2 + 7) == UNK_00154297);
    auVar2[8] = -((char)param_2[1] == UNK_00154298);
    auVar2[9] = -(*(char *)((long)param_2 + 9) == UNK_00154299);
    auVar2[10] = -(*(char *)((long)param_2 + 10) == UNK_0015429a);
    auVar2[0xb] = -(*(char *)((long)param_2 + 0xb) == UNK_0015429b);
    auVar2[0xc] = -(*(char *)((long)param_2 + 0xc) == UNK_0015429c);
    auVar2[0xd] = -(*(char *)((long)param_2 + 0xd) == UNK_0015429d);
    auVar2[0xe] = -(*(char *)((long)param_2 + 0xe) == UNK_0015429e);
    auVar2[0xf] = -(*(char *)((long)param_2 + 0xf) == UNK_0015429f);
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
                (ushort)(byte)(auVar2[0xf] >> 7) << 0xf) == 0xffff) {
      param_1[1] = 3;
      *param_1 = 0;
      return;
    }
  }
  uVar1 = FUN_0064ed40(param_2,param_3,&PTR_s_pendingsettled_oksettled_errorpa_007046c8,4);
  *(undefined8 *)(param_1 + 8) = uVar1;
  *param_1 = 1;
  return;
}

