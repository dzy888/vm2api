// FUN_0032c130

long FUN_0032c130(undefined8 param_1)

{
  int *piVar1;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  
  do {
    while( true ) {
      while( true ) {
        lVar3 = FUN_00649cd0(param_1);
        if (lVar3 == 0) {
          return 0;
        }
        piVar1 = *(int **)(lVar3 + 8);
        lVar2 = *(long *)(lVar3 + 0x10);
        if (lVar2 != 0x10) break;
        auVar4[0] = -((char)*piVar1 == s_generate_summary_00154550[0]);
        auVar4[1] = -(*(char *)((long)piVar1 + 1) == s_generate_summary_00154550[1]);
        auVar4[2] = -(*(char *)((long)piVar1 + 2) == s_generate_summary_00154550[2]);
        auVar4[3] = -(*(char *)((long)piVar1 + 3) == s_generate_summary_00154550[3]);
        auVar4[4] = -((char)piVar1[1] == s_generate_summary_00154550[4]);
        auVar4[5] = -(*(char *)((long)piVar1 + 5) == s_generate_summary_00154550[5]);
        auVar4[6] = -(*(char *)((long)piVar1 + 6) == s_generate_summary_00154550[6]);
        auVar4[7] = -(*(char *)((long)piVar1 + 7) == s_generate_summary_00154550[7]);
        auVar4[8] = -((char)piVar1[2] == s_generate_summary_00154550[8]);
        auVar4[9] = -(*(char *)((long)piVar1 + 9) == s_generate_summary_00154550[9]);
        auVar4[10] = -(*(char *)((long)piVar1 + 10) == s_generate_summary_00154550[10]);
        auVar4[0xb] = -(*(char *)((long)piVar1 + 0xb) == s_generate_summary_00154550[0xb]);
        auVar4[0xc] = -((char)piVar1[3] == s_generate_summary_00154550[0xc]);
        auVar4[0xd] = -(*(char *)((long)piVar1 + 0xd) == s_generate_summary_00154550[0xd]);
        auVar4[0xe] = -(*(char *)((long)piVar1 + 0xe) == s_generate_summary_00154550[0xe]);
        auVar4[0xf] = -(*(char *)((long)piVar1 + 0xf) == s_generate_summary_00154550[0xf]);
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
                    (ushort)(auVar4[0xf] >> 7) << 0xf) != 0xffff) {
          return lVar3;
        }
      }
      if (lVar2 != 7) break;
      if (*(int *)((long)piVar1 + 3) != 0x7972616d || *piVar1 != 0x6d6d7573) {
        return lVar3;
      }
    }
    if (lVar2 != 6) {
      return lVar3;
    }
  } while ((short)piVar1[1] == 0x7472 && *piVar1 == 0x6f666665);
  return lVar3;
}

