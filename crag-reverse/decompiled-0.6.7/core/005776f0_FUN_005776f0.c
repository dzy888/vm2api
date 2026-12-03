// FUN_005776f0

ulong FUN_005776f0(ulong *param_1,undefined8 param_2)

{
  ushort uVar1;
  uint uVar2;
  ulong uVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  uVar3 = 0;
  if (param_1 == (ulong *)0x0) {
    return 0;
  }
  switch(param_2) {
  case 4:
    bVar4 = (uint)*param_1 == 0x49495053;
    break;
  default:
    goto switchD_00577717_caseD_5;
  case 6:
    uVar2 = (uint)*param_1 ^ 0x45464153;
    uVar3 = (ulong)uVar2;
    bVar4 = *(short *)((long)param_1 + 4) == 0x5954 && uVar2 == 0;
    break;
  case 9:
    uVar3 = *param_1 ^ 0x53494c4b434f4c42;
    uVar2 = (byte)param_1[1] ^ 0x54;
    goto LAB_005777e0;
  case 10:
    uVar3 = *param_1 ^ 0x4954415449434552;
    uVar2 = (ushort)param_1[1] ^ 0x4e4f;
    goto LAB_005777e0;
  case 0xc:
    uVar3 = *param_1 ^ 0x41535f4547414d49;
    uVar2 = (uint)param_1[1] ^ 0x59544546;
LAB_005777e0:
    bVar4 = uVar2 == 0 && uVar3 == 0;
    break;
  case 0x10:
    auVar7[0] = -((char)*param_1 == DAT_001545c0);
    auVar7[1] = -(*(char *)((long)param_1 + 1) == UNK_001545c1);
    auVar7[2] = -(*(char *)((long)param_1 + 2) == UNK_001545c2);
    auVar7[3] = -(*(char *)((long)param_1 + 3) == UNK_001545c3);
    auVar7[4] = -(*(char *)((long)param_1 + 4) == UNK_001545c4);
    auVar7[5] = -(*(char *)((long)param_1 + 5) == UNK_001545c5);
    auVar7[6] = -(*(char *)((long)param_1 + 6) == UNK_001545c6);
    auVar7[7] = -(*(char *)((long)param_1 + 7) == UNK_001545c7);
    auVar7[8] = -((char)param_1[1] == UNK_001545c8);
    auVar7[9] = -(*(char *)((long)param_1 + 9) == UNK_001545c9);
    auVar7[10] = -(*(char *)((long)param_1 + 10) == UNK_001545ca);
    auVar7[0xb] = -(*(char *)((long)param_1 + 0xb) == UNK_001545cb);
    auVar7[0xc] = -(*(char *)((long)param_1 + 0xc) == UNK_001545cc);
    auVar7[0xd] = -(*(char *)((long)param_1 + 0xd) == UNK_001545cd);
    auVar7[0xe] = -(*(char *)((long)param_1 + 0xe) == UNK_001545ce);
    auVar7[0xf] = -(*(char *)((long)param_1 + 0xf) == UNK_001545cf);
    goto LAB_0057778d;
  case 0x12:
    auVar5[0] = -((char)*param_1 == DAT_00154be0);
    auVar5[1] = -(*(char *)((long)param_1 + 1) == UNK_00154be1);
    auVar5[2] = -(*(char *)((long)param_1 + 2) == UNK_00154be2);
    auVar5[3] = -(*(char *)((long)param_1 + 3) == UNK_00154be3);
    auVar5[4] = -(*(char *)((long)param_1 + 4) == UNK_00154be4);
    auVar5[5] = -(*(char *)((long)param_1 + 5) == UNK_00154be5);
    auVar5[6] = -(*(char *)((long)param_1 + 6) == UNK_00154be6);
    auVar5[7] = -(*(char *)((long)param_1 + 7) == UNK_00154be7);
    auVar5[8] = -((char)param_1[1] == UNK_00154be8);
    auVar5[9] = -(*(char *)((long)param_1 + 9) == UNK_00154be9);
    auVar5[10] = -(*(char *)((long)param_1 + 10) == UNK_00154bea);
    auVar5[0xb] = -(*(char *)((long)param_1 + 0xb) == UNK_00154beb);
    auVar5[0xc] = -(*(char *)((long)param_1 + 0xc) == UNK_00154bec);
    auVar5[0xd] = -(*(char *)((long)param_1 + 0xd) == UNK_00154bed);
    auVar5[0xe] = -(*(char *)((long)param_1 + 0xe) == UNK_00154bee);
    auVar5[0xf] = -(*(char *)((long)param_1 + 0xf) == UNK_00154bef);
    auVar8[0] = -((char)param_1[2] == s_NT_00155270[0]);
    auVar8[1] = -((char)(param_1[2] >> 8) == s_NT_00155270[1]);
    auVar8[2] = -(s_NT_00155270[2] == '\0');
    auVar8[3] = -(s_NT_00155270[3] == '\0');
    auVar8[4] = -(UNK_00155274 == '\0');
    auVar8[5] = -(UNK_00155275 == '\0');
    auVar8[6] = -(UNK_00155276 == '\0');
    auVar8[7] = -(UNK_00155277 == '\0');
    auVar8[8] = -(UNK_00155278 == '\0');
    auVar8[9] = -(UNK_00155279 == '\0');
    auVar8[10] = -(UNK_0015527a == '\0');
    auVar8[0xb] = -(UNK_0015527b == '\0');
    auVar8[0xc] = -(UNK_0015527c == '\0');
    auVar8[0xd] = -(UNK_0015527d == '\0');
    auVar8[0xe] = -(UNK_0015527e == '\0');
    auVar8[0xf] = -(UNK_0015527f == '\0');
    auVar8 = auVar8 & auVar5;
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
            (ushort)(SUB161(auVar8 >> 0x77,0) & 1) << 0xe | (ushort)(byte)(auVar8[0xf] >> 7) << 0xf;
    goto LAB_00577791;
  case 0x18:
    uVar3 = param_1[2];
    auVar9[0] = -((char)uVar3 == s__CONTENT_00155000[0]);
    auVar9[1] = -((char)(uVar3 >> 8) == s__CONTENT_00155000[1]);
    auVar9[2] = -((char)(uVar3 >> 0x10) == s__CONTENT_00155000[2]);
    auVar9[3] = -((char)(uVar3 >> 0x18) == s__CONTENT_00155000[3]);
    auVar9[4] = -((char)(uVar3 >> 0x20) == s__CONTENT_00155000[4]);
    auVar9[5] = -((char)(uVar3 >> 0x28) == s__CONTENT_00155000[5]);
    auVar9[6] = -((char)(uVar3 >> 0x30) == s__CONTENT_00155000[6]);
    auVar9[7] = -((char)(uVar3 >> 0x38) == s__CONTENT_00155000[7]);
    auVar9[8] = -(s__CONTENT_00155000[8] == '\0');
    auVar9[9] = -(s__CONTENT_00155000[9] == '\0');
    auVar9[10] = -(s__CONTENT_00155000[10] == '\0');
    auVar9[0xb] = -(s__CONTENT_00155000[0xb] == '\0');
    auVar9[0xc] = -(UNK_0015500c == '\0');
    auVar9[0xd] = -(UNK_0015500d == '\0');
    auVar9[0xe] = -(UNK_0015500e == '\0');
    auVar9[0xf] = -(UNK_0015500f == '\0');
    auVar6[0] = -((char)*param_1 == s_IMAGE_PROHIBITED_00155480[0]);
    auVar6[1] = -(*(char *)((long)param_1 + 1) == s_IMAGE_PROHIBITED_00155480[1]);
    auVar6[2] = -(*(char *)((long)param_1 + 2) == s_IMAGE_PROHIBITED_00155480[2]);
    auVar6[3] = -(*(char *)((long)param_1 + 3) == s_IMAGE_PROHIBITED_00155480[3]);
    auVar6[4] = -(*(char *)((long)param_1 + 4) == s_IMAGE_PROHIBITED_00155480[4]);
    auVar6[5] = -(*(char *)((long)param_1 + 5) == s_IMAGE_PROHIBITED_00155480[5]);
    auVar6[6] = -(*(char *)((long)param_1 + 6) == s_IMAGE_PROHIBITED_00155480[6]);
    auVar6[7] = -(*(char *)((long)param_1 + 7) == s_IMAGE_PROHIBITED_00155480[7]);
    auVar6[8] = -((char)param_1[1] == s_IMAGE_PROHIBITED_00155480[8]);
    auVar6[9] = -(*(char *)((long)param_1 + 9) == s_IMAGE_PROHIBITED_00155480[9]);
    auVar6[10] = -(*(char *)((long)param_1 + 10) == s_IMAGE_PROHIBITED_00155480[10]);
    auVar6[0xb] = -(*(char *)((long)param_1 + 0xb) == s_IMAGE_PROHIBITED_00155480[0xb]);
    auVar6[0xc] = -(*(char *)((long)param_1 + 0xc) == s_IMAGE_PROHIBITED_00155480[0xc]);
    auVar6[0xd] = -(*(char *)((long)param_1 + 0xd) == s_IMAGE_PROHIBITED_00155480[0xd]);
    auVar6[0xe] = -(*(char *)((long)param_1 + 0xe) == s_IMAGE_PROHIBITED_00155480[0xe]);
    auVar6[0xf] = -(*(char *)((long)param_1 + 0xf) == s_IMAGE_PROHIBITED_00155480[0xf]);
    auVar7 = auVar6 & auVar9;
LAB_0057778d:
    uVar1 = (ushort)(SUB161(auVar7 >> 7,0) & 1) | (ushort)(SUB161(auVar7 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar7 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar7 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar7 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar7 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar7 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar7 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar7 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar7 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar7 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar7 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar7 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar7 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar7 >> 0x77,0) & 1) << 0xe | (ushort)(byte)(auVar7[0xf] >> 7) << 0xf;
LAB_00577791:
    uVar3 = (ulong)uVar1;
    bVar4 = uVar1 == 0xffff;
  }
  uVar3 = CONCAT71((int7)(uVar3 >> 8),bVar4);
switchD_00577717_caseD_5:
  return uVar3;
}

