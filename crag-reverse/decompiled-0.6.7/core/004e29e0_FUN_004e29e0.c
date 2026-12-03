// FUN_004e29e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e29e0(ulong *param_1,long param_2,byte param_3)

{
  char cVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  byte bVar6;
  undefined1 auVar7 [16];
  undefined8 local_20;
  ulong local_18;
  
  uVar5 = *(ulong *)(param_2 + 0x20);
  uVar3 = *(ulong *)(param_2 + 0x28);
  if (uVar5 <= uVar3) {
    local_20 = 5;
LAB_004e2b77:
    local_18 = FUN_004e3780(param_2,&local_20);
LAB_004e2ba5:
    param_1[1] = local_18;
    *param_1 = 0xffffffffffffffff;
    return;
  }
  lVar2 = *(long *)(param_2 + 0x18);
  cVar1 = *(char *)(lVar2 + uVar3);
  uVar3 = uVar3 + 1;
  *(ulong *)(param_2 + 0x28) = uVar3;
  if (cVar1 == '0') {
    if (uVar5 <= uVar3) {
LAB_004e2c0e:
      local_18 = (ulong)(param_3 == 0) << 0x3f;
      uVar5 = (ulong)param_3;
LAB_004e2c1c:
      *param_1 = uVar5;
      param_1[1] = local_18;
      return;
    }
    cVar1 = *(char *)(lVar2 + uVar3);
    if ((byte)(cVar1 - 0x30U) < 10) {
      local_20 = 0xd;
      local_18 = FUN_004e2700(param_2,&local_20);
      goto LAB_004e2ba5;
    }
    if (cVar1 == '.') {
      FUN_004e27a0(&local_20,param_2,param_3,0,0);
    }
    else {
      if ((cVar1 != 'E') && (cVar1 != 'e')) goto LAB_004e2c0e;
      FUN_004e2e90(&local_20,param_2,param_3,0,0);
    }
    if ((char)local_20 == '\0') {
      uVar5 = 0;
      goto LAB_004e2c1c;
    }
    goto LAB_004e2ba5;
  }
  if (8 < (byte)(cVar1 - 0x31U)) {
    local_20 = 0xd;
    goto LAB_004e2b77;
  }
  uVar4 = (ulong)(byte)(cVar1 - 0x30);
  if (uVar3 < uVar5) {
    do {
      bVar6 = *(char *)(lVar2 + uVar3) - 0x30;
      if (9 < bVar6) goto LAB_004e2adc;
      if ((0x1999999999999998 < uVar4) && ((uVar4 != 0x1999999999999999 || (5 < bVar6)))) {
        FUN_004e33f0(&local_20,param_2,param_3);
        if ((int)local_20 == 1) {
          param_1[1] = local_18;
          *param_1 = 0xffffffffffffffff;
          return;
        }
        param_1[1] = local_18;
        *param_1 = 0;
        return;
      }
      uVar3 = uVar3 + 1;
      *(ulong *)(param_2 + 0x28) = uVar3;
      uVar4 = (ulong)bVar6 + uVar4 * 10;
    } while (uVar5 != uVar3);
LAB_004e2b19:
    uVar5 = 1;
    if (param_3 != 0) {
      local_18 = uVar4;
      goto LAB_004e2bbd;
    }
    local_18 = -uVar4;
    if ((long)local_18 < 0) {
      uVar5 = 2;
      goto LAB_004e2bbd;
    }
    auVar7._8_4_ = (int)(uVar4 >> 0x20);
    auVar7._0_8_ = uVar4;
    auVar7._12_4_ = _UNK_00153404;
    local_18 = (ulong)((auVar7._8_8_ - _UNK_00152cc8) +
                      ((double)CONCAT44(_s__00153400,(int)uVar4) - _DAT_00152cc0)) |
               0x8000000000000000;
  }
  else {
LAB_004e2adc:
    if (uVar5 <= uVar3) goto LAB_004e2b19;
    cVar1 = *(char *)(lVar2 + uVar3);
    if (cVar1 == '.') {
      FUN_004e27a0(&local_20,param_2,param_3,uVar4,0);
    }
    else {
      if ((cVar1 != 'E') && (cVar1 != 'e')) goto LAB_004e2b19;
      FUN_004e2e90(&local_20,param_2,param_3,uVar4,0);
    }
    if ((char)local_20 != '\0') goto LAB_004e2ba5;
  }
  uVar5 = 0;
LAB_004e2bbd:
  *param_1 = uVar5;
  param_1[1] = local_18;
  return;
}

