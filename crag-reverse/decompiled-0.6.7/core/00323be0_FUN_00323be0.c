// FUN_00323be0

undefined8 FUN_00323be0(char *param_1,char *param_2,long param_3,long *param_4)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 local_48 [3];
  
  if (*param_1 == '\x01') {
    if ((param_3 == 0x1e) &&
       (auVar6[0] = -(param_2[0xe] == s_rivate__RawValue_00155510[0]),
       auVar6[1] = -(param_2[0xf] == s_rivate__RawValue_00155510[1]),
       auVar6[2] = -(param_2[0x10] == s_rivate__RawValue_00155510[2]),
       auVar6[3] = -(param_2[0x11] == s_rivate__RawValue_00155510[3]),
       auVar6[4] = -(param_2[0x12] == s_rivate__RawValue_00155510[4]),
       auVar6[5] = -(param_2[0x13] == s_rivate__RawValue_00155510[5]),
       auVar6[6] = -(param_2[0x14] == s_rivate__RawValue_00155510[6]),
       auVar6[7] = -(param_2[0x15] == s_rivate__RawValue_00155510[7]),
       auVar6[8] = -(param_2[0x16] == s_rivate__RawValue_00155510[8]),
       auVar6[9] = -(param_2[0x17] == s_rivate__RawValue_00155510[9]),
       auVar6[10] = -(param_2[0x18] == s_rivate__RawValue_00155510[10]),
       auVar6[0xb] = -(param_2[0x19] == s_rivate__RawValue_00155510[0xb]),
       auVar6[0xc] = -(param_2[0x1a] == s_rivate__RawValue_00155510[0xc]),
       auVar6[0xd] = -(param_2[0x1b] == s_rivate__RawValue_00155510[0xd]),
       auVar6[0xe] = -(param_2[0x1c] == s_rivate__RawValue_00155510[0xe]),
       auVar6[0xf] = -(param_2[0x1d] == s_rivate__RawValue_00155510[0xf]),
       auVar5[0] = -(*param_2 == s__serde_json__pri_00154430[0]),
       auVar5[1] = -(param_2[1] == s__serde_json__pri_00154430[1]),
       auVar5[2] = -(param_2[2] == s__serde_json__pri_00154430[2]),
       auVar5[3] = -(param_2[3] == s__serde_json__pri_00154430[3]),
       auVar5[4] = -(param_2[4] == s__serde_json__pri_00154430[4]),
       auVar5[5] = -(param_2[5] == s__serde_json__pri_00154430[5]),
       auVar5[6] = -(param_2[6] == s__serde_json__pri_00154430[6]),
       auVar5[7] = -(param_2[7] == s__serde_json__pri_00154430[7]),
       auVar5[8] = -(param_2[8] == s__serde_json__pri_00154430[8]),
       auVar5[9] = -(param_2[9] == s__serde_json__pri_00154430[9]),
       auVar5[10] = -(param_2[10] == s__serde_json__pri_00154430[10]),
       auVar5[0xb] = -(param_2[0xb] == s__serde_json__pri_00154430[0xb]),
       auVar5[0xc] = -(param_2[0xc] == s__serde_json__pri_00154430[0xc]),
       auVar5[0xd] = -(param_2[0xd] == s__serde_json__pri_00154430[0xd]),
       auVar5[0xe] = -(param_2[0xe] == s__serde_json__pri_00154430[0xe]),
       auVar5[0xf] = -(param_2[0xf] == s__serde_json__pri_00154430[0xf]), auVar5 = auVar5 & auVar6,
       (ushort)((ushort)(SUB161(auVar5 >> 7,0) & 1) | (ushort)(SUB161(auVar5 >> 0xf,0) & 1) << 1 |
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
               (ushort)(byte)(auVar5[0xf] >> 7) << 0xf) == 0xffff)) {
      uVar3 = FUN_003251e0("expected RawValue",0x11);
      return uVar3;
    }
    local_48[0] = 10;
    uVar3 = FUN_00683a90(local_48,0,0);
  }
  else {
    plVar1 = *(long **)(param_1 + 8);
    plVar4 = (long *)*plVar1;
    if (param_1[1] != '\x01') {
      lVar2 = plVar4[2];
      if (*plVar4 == lVar2) {
        FUN_002ca600(plVar4,lVar2,1,1,1);
        lVar2 = plVar4[2];
      }
      *(undefined1 *)(plVar4[1] + lVar2) = 0x2c;
      plVar4[2] = lVar2 + 1;
      plVar4 = (long *)*plVar1;
    }
    param_1[1] = '\x02';
    FUN_00628a80(plVar4,param_2,param_3);
    plVar4 = (long *)*plVar1;
    lVar2 = plVar4[2];
    if (*plVar4 == lVar2) {
      FUN_002ca600(plVar4,lVar2,1,1,1);
      lVar2 = plVar4[2];
    }
    *(undefined1 *)(plVar4[1] + lVar2) = 0x3a;
    plVar4[2] = lVar2 + 1;
    plVar1 = (long *)*plVar1;
    if (*param_4 == -1) {
      lVar2 = plVar1[2];
      if ((ulong)(*plVar1 - lVar2) < 4) {
        FUN_002ca600(plVar1,lVar2,4,1,1);
        lVar2 = plVar1[2];
      }
      *(undefined4 *)(plVar1[1] + lVar2) = 0x6c6c756e;
      plVar1[2] = lVar2 + 4;
    }
    else {
      FUN_00628a80(plVar1,param_4[1],param_4[2]);
    }
    uVar3 = 0;
  }
  return uVar3;
}

