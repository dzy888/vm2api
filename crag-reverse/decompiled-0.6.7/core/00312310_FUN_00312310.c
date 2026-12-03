// FUN_00312310

void FUN_00312310(undefined1 *param_1,long param_2)

{
  ushort uVar1;
  undefined1 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 local_29;
  undefined8 local_28;
  long *local_20;
  undefined8 local_18;
  
  uVar3 = *(ulong *)(param_2 + 0x28);
  if (*(ulong *)(param_2 + 0x20) <= uVar3) {
LAB_0031235d:
    local_28 = 5;
    uVar4 = FUN_004e2700(param_2,&local_28);
    *(undefined8 *)(param_1 + 8) = uVar4;
LAB_003123af:
    *param_1 = 1;
    return;
  }
LAB_0031233c:
  uVar5 = (ulong)*(byte *)(*(long *)(param_2 + 0x18) + uVar3);
  if (0x22 < uVar5) {
LAB_003125f4:
    uVar4 = FUN_004e30e0(param_2,&local_29,&DAT_007058d8);
    goto LAB_003125bc;
  }
  if ((0x100002600U >> (uVar5 & 0x3f) & 1) != 0) goto code_r0x00312351;
  if (uVar5 != 0x22) goto LAB_003125f4;
  *(ulong *)(param_2 + 0x28) = uVar3 + 1;
  *(undefined8 *)(param_2 + 0x10) = 0;
  FUN_00687f00(&local_28,param_2 + 0x18,param_2);
  if ((int)local_28 != 2) {
    switch(local_18) {
    case 4:
      uVar2 = 0xd;
      if ((int)*local_20 == 0x656c6469) goto LAB_003125e5;
      break;
    case 5:
      if (*(char *)((long)local_20 + 4) == 'y' && (int)*local_20 == 0x64616572) {
        uVar2 = 0;
        goto LAB_003125e5;
      }
      break;
    case 6:
      uVar2 = 0xe;
      if (*(short *)((long)local_20 + 4) == 0x6465 && (int)*local_20 == 0x6c696166)
      goto LAB_003125e5;
      break;
    case 8:
      uVar2 = 1;
      if (*local_20 == 0x6465747065636361) goto LAB_003125e5;
      break;
    case 0xc:
      if ((int)local_20[1] == 0x6573735f && *local_20 == 0x72656469766f7270) {
        uVar2 = 3;
      }
      else if ((int)local_20[1] == 0x646e655f && *local_20 == 0x72656469766f7270) {
        uVar2 = 7;
      }
      else if ((int)local_20[1] == 0x6573735f && *local_20 == 0x746e656761627573) {
        uVar2 = 10;
      }
      else {
        uVar2 = 0xb;
        if ((int)local_20[1] != 0x646e655f || *local_20 != 0x746e656761627573) break;
      }
      goto LAB_003125e5;
    case 0xe:
      if (*(long *)((long)local_20 + 6) == 0x74726174735f7265 && *local_20 == 0x72656469766f7270) {
        uVar2 = 2;
      }
      else if (*(long *)((long)local_20 + 6) == 0x746e6576655f746e &&
               *local_20 == 0x746e656761627573) {
        uVar2 = 8;
      }
      else if (*(long *)((long)local_20 + 6) == 0x74726174735f746e &&
               *local_20 == 0x746e656761627573) {
        uVar2 = 9;
      }
      else {
        uVar2 = 0xc;
        if (*(long *)((long)local_20 + 6) != 0x746c757365725f6c || *local_20 != 0x5f6c6f72746e6f63)
        break;
      }
LAB_003125e5:
      param_1[1] = uVar2;
      uVar2 = 0;
      goto LAB_003125ea;
    case 0xf:
      uVar2 = 5;
      if (*(long *)((long)local_20 + 7) == 0x6d68735f6c6f6f74 && *local_20 == 0x745f65766974616e)
      goto LAB_003125e5;
      break;
    case 0x10:
      auVar6[0] = -((char)*local_20 == s_provider_sse_shm_001550c0[0]);
      auVar6[1] = -(*(char *)((long)local_20 + 1) == s_provider_sse_shm_001550c0[1]);
      auVar6[2] = -(*(char *)((long)local_20 + 2) == s_provider_sse_shm_001550c0[2]);
      auVar6[3] = -(*(char *)((long)local_20 + 3) == s_provider_sse_shm_001550c0[3]);
      auVar6[4] = -(*(char *)((long)local_20 + 4) == s_provider_sse_shm_001550c0[4]);
      auVar6[5] = -(*(char *)((long)local_20 + 5) == s_provider_sse_shm_001550c0[5]);
      auVar6[6] = -(*(char *)((long)local_20 + 6) == s_provider_sse_shm_001550c0[6]);
      auVar6[7] = -(*(char *)((long)local_20 + 7) == s_provider_sse_shm_001550c0[7]);
      auVar6[8] = -((char)local_20[1] == s_provider_sse_shm_001550c0[8]);
      auVar6[9] = -(*(char *)((long)local_20 + 9) == s_provider_sse_shm_001550c0[9]);
      auVar6[10] = -(*(char *)((long)local_20 + 10) == s_provider_sse_shm_001550c0[10]);
      auVar6[0xb] = -(*(char *)((long)local_20 + 0xb) == s_provider_sse_shm_001550c0[0xb]);
      auVar6[0xc] = -(*(char *)((long)local_20 + 0xc) == s_provider_sse_shm_001550c0[0xc]);
      auVar6[0xd] = -(*(char *)((long)local_20 + 0xd) == s_provider_sse_shm_001550c0[0xd]);
      auVar6[0xe] = -(*(char *)((long)local_20 + 0xe) == s_provider_sse_shm_001550c0[0xe]);
      auVar6[0xf] = -(*(char *)((long)local_20 + 0xf) == s_provider_sse_shm_001550c0[0xf]);
      uVar1 = (ushort)(SUB161(auVar6 >> 7,0) & 1) | (ushort)(SUB161(auVar6 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar6 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar6 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar6 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar6 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar6 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar6 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar6 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar6 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar6 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar6 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar6 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar6 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar6 >> 0x77,0) & 1) << 0xe | (ushort)(auVar6[0xf] >> 7) << 0xf;
      uVar2 = 4;
      goto LAB_00312574;
    case 0x12:
      auVar7[0] = -((char)*local_20 == DAT_00154980);
      auVar7[1] = -(*(char *)((long)local_20 + 1) == UNK_00154981);
      auVar7[2] = -(*(char *)((long)local_20 + 2) == UNK_00154982);
      auVar7[3] = -(*(char *)((long)local_20 + 3) == UNK_00154983);
      auVar7[4] = -(*(char *)((long)local_20 + 4) == UNK_00154984);
      auVar7[5] = -(*(char *)((long)local_20 + 5) == UNK_00154985);
      auVar7[6] = -(*(char *)((long)local_20 + 6) == UNK_00154986);
      auVar7[7] = -(*(char *)((long)local_20 + 7) == UNK_00154987);
      auVar7[8] = -((char)local_20[1] == UNK_00154988);
      auVar7[9] = -(*(char *)((long)local_20 + 9) == UNK_00154989);
      auVar7[10] = -(*(char *)((long)local_20 + 10) == UNK_0015498a);
      auVar7[0xb] = -(*(char *)((long)local_20 + 0xb) == UNK_0015498b);
      auVar7[0xc] = -(*(char *)((long)local_20 + 0xc) == UNK_0015498c);
      auVar7[0xd] = -(*(char *)((long)local_20 + 0xd) == UNK_0015498d);
      auVar7[0xe] = -(*(char *)((long)local_20 + 0xe) == UNK_0015498e);
      auVar7[0xf] = -(*(char *)((long)local_20 + 0xf) == UNK_0015498f);
      auVar8[0] = -((char)local_20[2] == DAT_00154cc0);
      auVar8[1] = -((char)((ulong)local_20[2] >> 8) == UNK_00154cc1);
      auVar8[2] = -(UNK_00154cc2 == '\0');
      auVar8[3] = -(UNK_00154cc3 == '\0');
      auVar8[4] = -(UNK_00154cc4 == '\0');
      auVar8[5] = -(UNK_00154cc5 == '\0');
      auVar8[6] = -(UNK_00154cc6 == '\0');
      auVar8[7] = -(UNK_00154cc7 == '\0');
      auVar8[8] = -(UNK_00154cc8 == '\0');
      auVar8[9] = -(UNK_00154cc9 == '\0');
      auVar8[10] = -(UNK_00154cca == '\0');
      auVar8[0xb] = -(UNK_00154ccb == '\0');
      auVar8[0xc] = -(UNK_00154ccc == '\0');
      auVar8[0xd] = -(UNK_00154ccd == '\0');
      auVar8[0xe] = -(UNK_00154cce == '\0');
      auVar8[0xf] = -(UNK_00154ccf == '\0');
      auVar8 = auVar8 & auVar7;
      uVar1 = (ushort)(SUB161(auVar8 >> 7,0) & 1) | (ushort)(SUB161(auVar8 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar8 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar8 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar8 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar8 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar8 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar8 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar8 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar8 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar8 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar8 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar8 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar8 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar8 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar8[0xf] >> 7) << 0xf;
      uVar2 = 6;
LAB_00312574:
      if (uVar1 == 0xffff) goto LAB_003125e5;
    }
    uVar4 = FUN_0064ed40(local_20,local_18,&PTR_s_ready_00705068,0xf);
LAB_003125bc:
    uVar4 = FUN_0021b8c0(uVar4,param_2);
    *(undefined8 *)(param_1 + 8) = uVar4;
    uVar2 = 1;
LAB_003125ea:
    *param_1 = uVar2;
    return;
  }
  *(long **)(param_1 + 8) = local_20;
  goto LAB_003123af;
code_r0x00312351:
  uVar3 = uVar3 + 1;
  *(ulong *)(param_2 + 0x28) = uVar3;
  if (*(ulong *)(param_2 + 0x20) == uVar3) goto LAB_0031235d;
  goto LAB_0031233c;
}

