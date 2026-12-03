// FUN_00324560

long FUN_00324560(char *param_1,undefined8 param_2,undefined1 (*param_3) [16],long param_4)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  bool bVar5;
  long lVar6;
  uint uVar7;
  undefined1 (*pauVar8) [16];
  long lVar9;
  long *plVar10;
  undefined1 auVar11 [16];
  undefined8 local_70;
  long *local_68;
  undefined1 local_58 [16];
  ulong local_40;
  long local_38;
  
  if (*param_1 == '\0') {
    plVar1 = *(long **)(param_1 + 8);
    plVar10 = (long *)*plVar1;
    if (param_1[1] != '\x01') {
      lVar9 = plVar10[2];
      if (*plVar10 == lVar9) {
        FUN_002ca600(plVar10,lVar9,1,1,1);
        lVar9 = plVar10[2];
      }
      *(undefined1 *)(plVar10[1] + lVar9) = 0x2c;
      plVar10[2] = lVar9 + 1;
      plVar10 = (long *)*plVar1;
    }
    param_1[1] = '\x02';
    FUN_00628a80(plVar10,param_2,4);
    plVar10 = (long *)*plVar1;
    lVar9 = plVar10[2];
    if (*plVar10 == lVar9) {
      FUN_002ca600(plVar10,lVar9,1,1,1);
      lVar9 = plVar10[2];
    }
    *(undefined1 *)(plVar10[1] + lVar9) = 0x3a;
    plVar10[2] = lVar9 + 1;
    plVar10 = (long *)*plVar1;
    lVar9 = plVar10[2];
    auVar11 = *param_3;
    if (*plVar10 == lVar9) {
      local_58 = *param_3;
      FUN_002ca600(plVar10,lVar9,1,1,1);
      lVar9 = plVar10[2];
      auVar11 = local_58;
    }
    *(undefined1 *)(plVar10[1] + lVar9) = 0x7b;
    lVar9 = lVar9 + 1;
    plVar10[2] = lVar9;
    if (param_4 == 0) {
      if (*plVar10 == lVar9) {
        FUN_002ca600(plVar10,lVar9,1,1,1);
        lVar9 = plVar10[2];
      }
      *(undefined1 *)(plVar10[1] + lVar9) = 0x7d;
      plVar10[2] = lVar9 + 1;
    }
    else {
      uVar7 = ~(uint)(ushort)((ushort)(SUB161(auVar11 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar11 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar11 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar11 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar11 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar11 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar11 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar11 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar11 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar11 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar11 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar11 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar11 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar11 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar11 >> 0x77,0) & 1) << 0xe |
                             (ushort)(byte)(auVar11[0xf] >> 7) << 0xf);
      pauVar8 = param_3 + 1;
      bVar5 = true;
      do {
        if ((short)uVar7 == 0) {
          do {
            auVar11 = *pauVar8;
            param_3 = param_3 + -0x58;
            pauVar8 = pauVar8 + 1;
            uVar7 = (ushort)((ushort)(SUB161(auVar11 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar11 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar11 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar11 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar11 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar11 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar11 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar11 >> 0x3f,0) & 1) << 7 |
                             (ushort)(SUB161(auVar11 >> 0x47,0) & 1) << 8 |
                             (ushort)(SUB161(auVar11 >> 0x4f,0) & 1) << 9 |
                             (ushort)(SUB161(auVar11 >> 0x57,0) & 1) << 10 |
                             (ushort)(SUB161(auVar11 >> 0x5f,0) & 1) << 0xb |
                             (ushort)(SUB161(auVar11 >> 0x67,0) & 1) << 0xc |
                             (ushort)(SUB161(auVar11 >> 0x6f,0) & 1) << 0xd |
                             (ushort)(SUB161(auVar11 >> 0x77,0) & 1) << 0xe |
                            (ushort)(byte)(auVar11[0xf] >> 7) << 0xf) ^ 0xffff;
          } while (uVar7 == 0);
        }
        local_40 = (ulong)uVar7;
        uVar4 = 0;
        for (; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
          uVar4 = uVar4 + 1;
        }
        lVar9 = (ulong)uVar4 * -0x58;
        uVar2 = *(undefined8 *)((long)param_3 + lVar9 + -0x50);
        uVar3 = *(undefined8 *)((long)param_3 + lVar9 + -0x48);
        plVar10 = (long *)*plVar1;
        local_38 = param_4;
        if (!bVar5) {
          lVar6 = plVar10[2];
          if (*plVar10 == lVar6) {
            FUN_002ca600(plVar10,lVar6,1,1,1);
            lVar6 = plVar10[2];
          }
          *(undefined1 *)(plVar10[1] + lVar6) = 0x2c;
          plVar10[2] = lVar6 + 1;
          plVar10 = (long *)*plVar1;
        }
        FUN_00628a80(plVar10,uVar2,uVar3);
        plVar10 = (long *)*plVar1;
        lVar6 = plVar10[2];
        if (*plVar10 == lVar6) {
          FUN_002ca600(plVar10,lVar6,1,1,1);
          lVar6 = plVar10[2];
        }
        *(undefined1 *)(plVar10[1] + lVar6) = 0x3a;
        plVar10[2] = lVar6 + 1;
        local_58._0_8_ = *(undefined8 *)((long)param_3 + lVar9 + -0x28);
        plVar10 = (long *)*plVar1;
        lVar6 = plVar10[2];
        if (*plVar10 == lVar6) {
          FUN_002ca600(plVar10,lVar6,1,1,1);
          lVar6 = plVar10[2];
        }
        *(undefined1 *)(plVar10[1] + lVar6) = 0x7b;
        plVar10[2] = lVar6 + 1;
        uVar2 = *(undefined8 *)((long)param_3 + lVar9 + -0x38);
        uVar3 = *(undefined8 *)((long)param_3 + lVar9 + -0x30);
        local_70 = CONCAT62((int6)((ulong)local_70 >> 0x10),0x200);
        local_68 = plVar1;
        FUN_00628a80(plVar10,"signature",9);
        plVar10 = (long *)*plVar1;
        lVar6 = plVar10[2];
        if (*plVar10 == lVar6) {
          FUN_002ca600(plVar10,lVar6,1,1,1);
          lVar6 = plVar10[2];
        }
        *(undefined1 *)(plVar10[1] + lVar6) = 0x3a;
        plVar10[2] = lVar6 + 1;
        FUN_00628a80(*plVar1,uVar2,uVar3);
        lVar6 = FUN_00324a00(&local_70,*(undefined1 *)((long)param_3 + lVar9 + -8));
        if (lVar6 != 0) {
          return lVar6;
        }
        if ((local_58._0_8_ != -1) &&
           (lVar6 = FUN_00323be0(&local_70,"account_id",10,(long)param_3 + lVar9 + -0x28),
           lVar6 != 0)) {
          return lVar6;
        }
        lVar9 = FUN_00325080(&local_70,"last_used_ms",0xc,
                             *(undefined8 *)((long)param_3 + lVar9 + -0x10));
        param_4 = local_38;
        if (lVar9 != 0) {
          return lVar9;
        }
        if (((char)local_70 == '\0') && (local_70._1_1_ != '\0')) {
          plVar10 = (long *)*local_68;
          lVar9 = plVar10[2];
          if (*plVar10 == lVar9) {
            FUN_002ca600(plVar10,lVar9,1,1,1);
            lVar9 = plVar10[2];
          }
          *(undefined1 *)(plVar10[1] + lVar9) = 0x7d;
          plVar10[2] = lVar9 + 1;
        }
        uVar7 = (uint)local_40 - 1 & (uint)local_40;
        bVar5 = false;
        param_4 = param_4 + -1;
      } while (param_4 != 0);
      plVar1 = (long *)*plVar1;
      lVar9 = plVar1[2];
      if (*plVar1 == lVar9) {
        FUN_002ca600(plVar1,lVar9,1,1,1);
        lVar9 = plVar1[2];
      }
      *(undefined1 *)(plVar1[1] + lVar9) = 0x7d;
      plVar1[2] = lVar9 + 1;
    }
    lVar9 = 0;
  }
  else {
    local_70 = 10;
    lVar9 = FUN_00683a90(&local_70,0,0);
  }
  return lVar9;
}

