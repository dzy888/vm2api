// FUN_005dcf30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005dcf30(undefined1 *param_1,long *param_2,ulong param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  long in_FS_OFFSET;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  char local_28;
  undefined7 uStack_27;
  
  if (param_3 < 0xf) {
    if (10 < param_3) goto LAB_005dcfd0;
    if (param_3 == 10) {
      if ((short)param_2[1] == 0x7365 && *param_2 == 0x736e6f707365722f) {
LAB_005dd0b7:
        if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
          auVar5 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
        }
        else {
          auVar5 = FUN_006d1ac0();
          *(long *)(in_FS_OFFSET + -0x10) = auVar5._8_8_;
          *(undefined1 *)(in_FS_OFFSET + -8) = 1;
        }
        *(long *)(in_FS_OFFSET + -0x18) = auVar5._0_8_ + 1;
        *(undefined8 *)(param_1 + 0x38) = 0;
        *(undefined8 *)(param_1 + 0x40) = 1;
        *(undefined8 *)(param_1 + 0x48) = 0;
        *(undefined2 *)(param_1 + 1) = 0;
        uVar2 = _DAT_00711c60;
        *(undefined **)(param_1 + 8) = PTR_DAT_00711c58;
        *(undefined8 *)(param_1 + 0x10) = uVar2;
        uVar2 = DAT_00711c70;
        *(undefined8 *)(param_1 + 0x18) = _DAT_00711c68;
        *(undefined8 *)(param_1 + 0x20) = uVar2;
        *(undefined1 (*) [16])(param_1 + 0x28) = auVar5;
        uVar3 = 3;
        goto LAB_005dd154;
      }
LAB_005dd12d:
      if ((*(char *)((long)param_2 + (param_3 - 1)) == 's' &&
           *(long *)((long)param_2 + (param_3 - 9)) == 0x6567617373656d2f) &&
         ((int)*param_2 == 0x2f31762f)) {
        FUN_00313700(&local_28,&DAT_00174ebf,0x11);
        if ((local_28 == '\0') &&
           (FUN_00313700(&local_28,&DAT_00174d42,9,param_4), CONCAT71(uStack_27,local_28) == 0)) {
          uVar3 = 0;
        }
        else {
          *(undefined8 *)(param_1 + 8) = 0;
          *(undefined8 *)(param_1 + 0x10) = 1;
          *(undefined8 *)(param_1 + 0x18) = 0;
          *(undefined2 *)(param_1 + 1) = 0;
          uVar3 = 4;
        }
        goto LAB_005dd154;
      }
    }
    else if (8 < param_3) goto LAB_005dd12d;
    uVar3 = 0;
  }
  else {
    if (*(long *)((long)param_2 + 7) == 0x2f736c65646f6d2f && *param_2 == 0x2f6174656231762f) {
      param_1[1] = 0;
      uVar3 = 1;
      goto LAB_005dd154;
    }
    if (param_3 < 0x11) {
LAB_005dcfd0:
      if (*(long *)((long)param_2 + 3) != 0x2f736567616d692f || *param_2 != 0x67616d692f31762f) {
        if (*(short *)((long)param_2 + (param_3 - 2)) == 0x7365 &&
            *(long *)((long)param_2 + (param_3 - 10)) == 0x736e6f707365722f) goto LAB_005dd0b7;
        if (*(long *)((long)param_2 + 3) != 0x2f736c65646f6d2f || *param_2 != 0x65646f6d2f31762f)
        goto LAB_005dd12d;
      }
    }
    else {
      pcVar1 = (char *)((long)param_2 + (param_3 - 0x11));
      auVar5[0] = -(*pcVar1 == DAT_00154c00);
      auVar5[1] = -(pcVar1[1] == UNK_00154c01);
      auVar5[2] = -(pcVar1[2] == UNK_00154c02);
      auVar5[3] = -(pcVar1[3] == UNK_00154c03);
      auVar5[4] = -(pcVar1[4] == UNK_00154c04);
      auVar5[5] = -(pcVar1[5] == UNK_00154c05);
      auVar5[6] = -(pcVar1[6] == UNK_00154c06);
      auVar5[7] = -(pcVar1[7] == UNK_00154c07);
      auVar5[8] = -(pcVar1[8] == UNK_00154c08);
      auVar5[9] = -(pcVar1[9] == UNK_00154c09);
      auVar5[10] = -(pcVar1[10] == UNK_00154c0a);
      auVar5[0xb] = -(pcVar1[0xb] == UNK_00154c0b);
      auVar5[0xc] = -(pcVar1[0xc] == UNK_00154c0c);
      auVar5[0xd] = -(pcVar1[0xd] == UNK_00154c0d);
      auVar5[0xe] = -(pcVar1[0xe] == UNK_00154c0e);
      auVar5[0xf] = -(pcVar1[0xf] == UNK_00154c0f);
      auVar4[0] = -(*(char *)((long)param_2 + (param_3 - 1)) == s_s_00155890[0]);
      auVar4[1] = -(s_s_00155890[1] == '\0');
      auVar4[2] = -(s_s_00155890[2] == '\0');
      auVar4[3] = -(s_s_00155890[3] == '\0');
      auVar4[4] = -(UNK_00155894 == '\0');
      auVar4[5] = -(UNK_00155895 == '\0');
      auVar4[6] = -(UNK_00155896 == '\0');
      auVar4[7] = -(UNK_00155897 == '\0');
      auVar4[8] = -(UNK_00155898 == '\0');
      auVar4[9] = -(UNK_00155899 == '\0');
      auVar4[10] = -(UNK_0015589a == '\0');
      auVar4[0xb] = -(UNK_0015589b == '\0');
      auVar4[0xc] = -(UNK_0015589c == '\0');
      auVar4[0xd] = -(UNK_0015589d == '\0');
      auVar4[0xe] = -(UNK_0015589e == '\0');
      auVar4[0xf] = -(UNK_0015589f == '\0');
      auVar4 = auVar4 & auVar5;
      if ((ushort)((ushort)(SUB161(auVar4 >> 7,0) & 1) | (ushort)(SUB161(auVar4 >> 0xf,0) & 1) << 1
                   | (ushort)(SUB161(auVar4 >> 0x17,0) & 1) << 2 |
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
                  (ushort)(byte)(auVar4[0xf] >> 7) << 0xf) != 0xffff) goto LAB_005dcfd0;
    }
    if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
      auVar5 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
    }
    else {
      auVar5 = FUN_006d1ac0();
      *(long *)(in_FS_OFFSET + -0x10) = auVar5._8_8_;
      *(undefined1 *)(in_FS_OFFSET + -8) = 1;
    }
    *(long *)(in_FS_OFFSET + -0x18) = auVar5._0_8_ + 1;
    *(undefined8 *)(param_1 + 0x38) = 0;
    *(undefined8 *)(param_1 + 0x40) = 1;
    *(undefined8 *)(param_1 + 0x48) = 0;
    *(undefined2 *)(param_1 + 1) = 2;
    uVar2 = _DAT_00711c60;
    *(undefined **)(param_1 + 8) = PTR_DAT_00711c58;
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    uVar2 = DAT_00711c70;
    *(undefined8 *)(param_1 + 0x18) = _DAT_00711c68;
    *(undefined8 *)(param_1 + 0x20) = uVar2;
    *(undefined1 (*) [16])(param_1 + 0x28) = auVar5;
    uVar3 = 2;
  }
LAB_005dd154:
  *param_1 = uVar3;
  return;
}

