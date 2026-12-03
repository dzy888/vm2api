// FUN_005dd210

void FUN_005dd210(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 long *param_5)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  long *local_e8;
  long local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 *local_c8;
  undefined1 *local_c0;
  long *local_b8;
  undefined1 *local_b0;
  undefined2 local_6e;
  undefined1 local_6c;
  undefined1 local_68 [24];
  undefined1 local_50 [24];
  undefined1 local_38 [24];
  
  local_b8 = (long *)&local_e8;
  plVar2 = (long *)param_5[1];
  uVar3 = param_5[2];
  local_d8 = param_2;
  local_d0 = param_3;
  if (uVar3 < 0x18) {
    if (0xe < uVar3) goto LAB_005dd273;
  }
  else {
    lVar1 = plVar2[2];
    auVar5[0] = -((char)lVar1 == s_a_type__00155310[0]);
    auVar5[1] = -((char)((ulong)lVar1 >> 8) == s_a_type__00155310[1]);
    auVar5[2] = -((char)((ulong)lVar1 >> 0x10) == s_a_type__00155310[2]);
    auVar5[3] = -((char)((ulong)lVar1 >> 0x18) == s_a_type__00155310[3]);
    auVar5[4] = -((char)((ulong)lVar1 >> 0x20) == s_a_type__00155310[4]);
    auVar5[5] = -((char)((ulong)lVar1 >> 0x28) == s_a_type__00155310[5]);
    auVar5[6] = -((char)((ulong)lVar1 >> 0x30) == s_a_type__00155310[6]);
    auVar5[7] = -((char)((ulong)lVar1 >> 0x38) == s_a_type__00155310[7]);
    auVar5[8] = -(s_a_type__00155310[8] == '\0');
    auVar5[9] = -(s_a_type__00155310[9] == '\0');
    auVar5[10] = -(s_a_type__00155310[10] == '\0');
    auVar5[0xb] = -(s_a_type__00155310[0xb] == '\0');
    auVar5[0xc] = -(UNK_0015531c == '\0');
    auVar5[0xd] = -(UNK_0015531d == '\0');
    auVar5[0xe] = -(UNK_0015531e == '\0');
    auVar5[0xf] = -(UNK_0015531f == '\0');
    auVar4[0] = -((char)*plVar2 == DAT_001538a0);
    auVar4[1] = -(*(char *)((long)plVar2 + 1) == UNK_001538a1);
    auVar4[2] = -(*(char *)((long)plVar2 + 2) == UNK_001538a2);
    auVar4[3] = -(*(char *)((long)plVar2 + 3) == UNK_001538a3);
    auVar4[4] = -(*(char *)((long)plVar2 + 4) == UNK_001538a4);
    auVar4[5] = -(*(char *)((long)plVar2 + 5) == UNK_001538a5);
    auVar4[6] = -(*(char *)((long)plVar2 + 6) == UNK_001538a6);
    auVar4[7] = -(*(char *)((long)plVar2 + 7) == UNK_001538a7);
    auVar4[8] = -((char)plVar2[1] == UNK_001538a8);
    auVar4[9] = -(*(char *)((long)plVar2 + 9) == UNK_001538a9);
    auVar4[10] = -(*(char *)((long)plVar2 + 10) == UNK_001538aa);
    auVar4[0xb] = -(*(char *)((long)plVar2 + 0xb) == UNK_001538ab);
    auVar4[0xc] = -(*(char *)((long)plVar2 + 0xc) == UNK_001538ac);
    auVar4[0xd] = -(*(char *)((long)plVar2 + 0xd) == UNK_001538ad);
    auVar4[0xe] = -(*(char *)((long)plVar2 + 0xe) == UNK_001538ae);
    auVar4[0xf] = -(*(char *)((long)plVar2 + 0xf) == UNK_001538af);
    auVar4 = auVar4 & auVar5;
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
      local_e0 = uVar3 - 0x18;
      local_e8 = plVar2 + 3;
      local_c8 = &local_d8;
      local_c0 = &LAB_0062ad60;
      local_b0 = &LAB_0062ad60;
      FUN_00651c70(local_68,&DAT_001611c6,&local_c8);
      FUN_0021b680(&local_c8,400,"unsupported_media_type",0x16,local_68);
      local_6c = 7;
      local_6e = 0;
      FUN_004ac570(param_1,&local_c8,param_4);
      goto LAB_005dd447;
    }
LAB_005dd273:
    if (*(long *)((long)plVar2 + 7) == 0x203a616964656d5f && *plVar2 == 0x5f64696c61766e69) {
      local_e0 = uVar3 - 0xf;
      local_e8 = (long *)((long)plVar2 + 0xf);
      local_c8 = &local_d8;
      local_c0 = &LAB_0062ad60;
      local_b0 = &LAB_0062ad60;
      local_b8 = (long *)&local_e8;
      FUN_00651c70(local_50,&DAT_001611c6,&local_c8);
      FUN_0021b680(&local_c8,400,&DAT_0016c8b5,0xd,local_50);
      local_6c = 7;
      local_6e = 0;
      FUN_004ac570(param_1,&local_c8,param_4);
      goto LAB_005dd447;
    }
  }
  local_c8 = &local_d8;
  local_c0 = &LAB_0062ad60;
  local_b0 = &LAB_0064aec0;
                    /* try { // try from 005dd2c1 to 005dd446 has its CatchHandler @ 005dd465 */
  local_b8 = param_5;
  FUN_00651c70(local_38,&DAT_001611c6,&local_c8);
  FUN_0021b680(&local_c8,400,&DAT_00155690,0x10,local_38);
  local_6c = 7;
  local_6e = 0;
  FUN_004ac570(param_1,&local_c8,param_4);
LAB_005dd447:
  if (*param_5 != 0) {
    (*(code *)PTR_free_00713af8)(param_5[1]);
  }
  return;
}

