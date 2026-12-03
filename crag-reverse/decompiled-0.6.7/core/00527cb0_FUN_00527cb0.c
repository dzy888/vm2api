// FUN_00527cb0

undefined8 FUN_00527cb0(long param_1,long param_2)

{
  char *pcVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  
  if (param_2 != 0) {
    lVar2 = 0;
    do {
      if (*(long *)(param_1 + 0x10 + lVar2) == 0x12) {
        pcVar1 = *(char **)(param_1 + 8 + lVar2);
        auVar3[0] = -(*pcVar1 == s_graceful_cancel__00154b00[0]);
        auVar3[1] = -(pcVar1[1] == s_graceful_cancel__00154b00[1]);
        auVar3[2] = -(pcVar1[2] == s_graceful_cancel__00154b00[2]);
        auVar3[3] = -(pcVar1[3] == s_graceful_cancel__00154b00[3]);
        auVar3[4] = -(pcVar1[4] == s_graceful_cancel__00154b00[4]);
        auVar3[5] = -(pcVar1[5] == s_graceful_cancel__00154b00[5]);
        auVar3[6] = -(pcVar1[6] == s_graceful_cancel__00154b00[6]);
        auVar3[7] = -(pcVar1[7] == s_graceful_cancel__00154b00[7]);
        auVar3[8] = -(pcVar1[8] == s_graceful_cancel__00154b00[8]);
        auVar3[9] = -(pcVar1[9] == s_graceful_cancel__00154b00[9]);
        auVar3[10] = -(pcVar1[10] == s_graceful_cancel__00154b00[10]);
        auVar3[0xb] = -(pcVar1[0xb] == s_graceful_cancel__00154b00[0xb]);
        auVar3[0xc] = -(pcVar1[0xc] == s_graceful_cancel__00154b00[0xc]);
        auVar3[0xd] = -(pcVar1[0xd] == s_graceful_cancel__00154b00[0xd]);
        auVar3[0xe] = -(pcVar1[0xe] == s_graceful_cancel__00154b00[0xe]);
        auVar3[0xf] = -(pcVar1[0xf] == s_graceful_cancel__00154b00[0xf]);
        auVar4[0] = -((char)*(undefined2 *)(pcVar1 + 0x10) == s_v1_00153560[0]);
        auVar4[1] = -((char)((ushort)*(undefined2 *)(pcVar1 + 0x10) >> 8) == s_v1_00153560[1]);
        auVar4[2] = -(s_v1_00153560[2] == '\0');
        auVar4[3] = -(UNK_00153563 == '\0');
        auVar4[4] = 0xff;
        auVar4[5] = 0xff;
        auVar4[6] = 0xff;
        auVar4[7] = 0xff;
        auVar4[8] = 0xff;
        auVar4[9] = 0xff;
        auVar4[10] = 0xff;
        auVar4[0xb] = 0xff;
        auVar4[0xc] = 0xff;
        auVar4[0xd] = 0xff;
        auVar4[0xe] = 0xff;
        auVar4[0xf] = 0xff;
        auVar4 = auVar4 & auVar3;
        if ((ushort)((ushort)(SUB161(auVar4 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar4 >> 0xf,0) & 1) << 1 |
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
          return CONCAT71((int7)((ulong)(param_2 * 0x18) >> 8),1);
        }
      }
      lVar2 = lVar2 + 0x18;
    } while (param_2 * 0x18 != lVar2);
  }
  return 0;
}

