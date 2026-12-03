// FUN_005cb7e0

undefined1  [16] FUN_005cb7e0(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  
  if (param_2 < 9) goto LAB_005cb8e9;
  lVar2 = 9;
  uVar1 = param_2 - 9;
  if (((char)param_1[1] != '_' || *param_1 != 0x676172635f70636d) || param_2 - 9 == 0) {
    if (param_2 < 0xb) goto LAB_005cb8e9;
    lVar2 = 0xb;
    uVar1 = param_2 - 0xb;
    if ((*(long *)((long)param_1 + 3) != 0x5f5f676172635f5f || *param_1 != 0x6172635f5f70636d) ||
        param_2 - 0xb == 0) {
      if (param_2 < 0xf) goto LAB_005cb8e9;
      lVar2 = 0xf;
      uVar1 = param_2 - 0xf;
      if ((*(long *)((long)param_1 + 7) != 0x5f696e696d656767 || *param_1 != 0x676172635f70636d) ||
          param_2 - 0xf == 0) {
        if (param_2 < 0x11) goto LAB_005cb8e9;
        auVar3[0] = -((char)*param_1 == DAT_00155970);
        auVar3[1] = -(*(char *)((long)param_1 + 1) == UNK_00155971);
        auVar3[2] = -(*(char *)((long)param_1 + 2) == UNK_00155972);
        auVar3[3] = -(*(char *)((long)param_1 + 3) == UNK_00155973);
        auVar3[4] = -(*(char *)((long)param_1 + 4) == UNK_00155974);
        auVar3[5] = -(*(char *)((long)param_1 + 5) == UNK_00155975);
        auVar3[6] = -(*(char *)((long)param_1 + 6) == UNK_00155976);
        auVar3[7] = -(*(char *)((long)param_1 + 7) == UNK_00155977);
        auVar3[8] = -((char)param_1[1] == UNK_00155978);
        auVar3[9] = -(*(char *)((long)param_1 + 9) == UNK_00155979);
        auVar3[10] = -(*(char *)((long)param_1 + 10) == UNK_0015597a);
        auVar3[0xb] = -(*(char *)((long)param_1 + 0xb) == UNK_0015597b);
        auVar3[0xc] = -(*(char *)((long)param_1 + 0xc) == UNK_0015597c);
        auVar3[0xd] = -(*(char *)((long)param_1 + 0xd) == UNK_0015597d);
        auVar3[0xe] = -(*(char *)((long)param_1 + 0xe) == UNK_0015597e);
        auVar3[0xf] = -(*(char *)((long)param_1 + 0xf) == UNK_0015597f);
        auVar4[0] = -((char)param_1[2] == s___00154910[0]);
        auVar4[1] = -(s___00154910[1] == '\0');
        auVar4[2] = -(s___00154910[2] == '\0');
        auVar4[3] = -(s___00154910[3] == '\0');
        auVar4[4] = -(UNK_00154914 == '\0');
        auVar4[5] = -(UNK_00154915 == '\0');
        auVar4[6] = -(UNK_00154916 == '\0');
        auVar4[7] = -(UNK_00154917 == '\0');
        auVar4[8] = -(UNK_00154918 == '\0');
        auVar4[9] = -(UNK_00154919 == '\0');
        auVar4[10] = -(UNK_0015491a == '\0');
        auVar4[0xb] = -(UNK_0015491b == '\0');
        auVar4[0xc] = -(UNK_0015491c == '\0');
        auVar4[0xd] = -(UNK_0015491d == '\0');
        auVar4[0xe] = -(UNK_0015491e == '\0');
        auVar4[0xf] = -(UNK_0015491f == '\0');
        auVar4 = auVar4 & auVar3;
        lVar2 = 0x11;
        uVar1 = param_2 - 0x11;
        if (param_2 - 0x11 == 0 ||
            (ushort)((ushort)(SUB161(auVar4 >> 7,0) & 1) |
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
                    (ushort)(byte)(auVar4[0xf] >> 7) << 0xf) != 0xffff) goto LAB_005cb8e9;
      }
    }
  }
  param_2 = uVar1;
  param_1 = (long *)((long)param_1 + lVar2);
LAB_005cb8e9:
  auVar5._8_8_ = param_2;
  auVar5._0_8_ = param_1;
  return auVar5;
}

