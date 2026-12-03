// FUN_002d1e10

void FUN_002d1e10(undefined1 *param_1,long param_2)

{
  long *plVar1;
  char *pcVar2;
  byte bVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined1 local_39;
  char local_38;
  char local_37;
  undefined8 local_30;
  
  uVar6 = *(ulong *)(param_2 + 0x20);
  uVar4 = *(ulong *)(param_2 + 0x28);
  if (uVar4 < uVar6) {
    plVar1 = (long *)(param_2 + 0x18);
    lVar7 = *(long *)(param_2 + 0x18);
    do {
      uVar8 = (ulong)*(byte *)(lVar7 + uVar4);
      if (0x22 < uVar8) {
LAB_002d1ecf:
        if (*(byte *)(lVar7 + uVar4) != 0x7b) {
          local_58 = 10;
          goto LAB_002d1e69;
        }
        pcVar2 = (char *)(param_2 + 0x38);
        *pcVar2 = *pcVar2 + -1;
        if (*pcVar2 == '\0') {
          local_58 = 0x18;
          goto LAB_002d1e69;
        }
        uVar4 = uVar4 + 1;
        *(ulong *)(param_2 + 0x28) = uVar4;
        if (uVar6 <= uVar4) goto LAB_002d1f9c;
        goto LAB_002d1ef2;
      }
      if ((0x100002600U >> (uVar8 & 0x3f) & 1) == 0) {
        if (uVar8 != 0x22) goto LAB_002d1ecf;
        if (uVar4 < uVar6) goto LAB_002d1e90;
        goto LAB_002d1eb4;
      }
      uVar4 = uVar4 + 1;
      *(ulong *)(param_2 + 0x28) = uVar4;
    } while (uVar6 != uVar4);
  }
  local_58 = 5;
LAB_002d1e69:
  uVar5 = FUN_004e2700(param_2,&local_58);
  goto LAB_002d1e74;
  while( true ) {
    uVar4 = uVar4 + 1;
    *(ulong *)(param_2 + 0x28) = uVar4;
    if (uVar6 == uVar4) break;
LAB_002d1ef2:
    uVar8 = (ulong)*(byte *)(lVar7 + uVar4);
    if (0x22 < uVar8) {
LAB_002d20be:
      if (*(byte *)(lVar7 + uVar4) == 0x7d) {
        local_58 = 10;
      }
      else {
        local_58 = 0x11;
      }
      goto LAB_002d1fa4;
    }
    if ((0x100002600U >> (uVar8 & 0x3f) & 1) == 0) {
      if (uVar8 != 0x22) goto LAB_002d20be;
      *(ulong *)(param_2 + 0x28) = uVar4 + 1;
      *(undefined8 *)(param_2 + 0x10) = 0;
      FUN_00687f00(&local_58,plVar1,param_2);
      if ((int)local_58 != 2) {
        FUN_002e8600(&local_38,local_50,local_48);
        if (local_38 != '\x01') {
          uVar6 = *(ulong *)(param_2 + 0x28);
          if (uVar6 < *(ulong *)(param_2 + 0x20)) {
            goto LAB_002d1f7c;
          }
          break;
        }
        local_50 = local_30;
      }
      lVar7 = FUN_0021b8c0(local_50,param_2);
      goto LAB_002d1fcf;
    }
  }
  goto LAB_002d1f9c;
LAB_002d1e90:
  bVar3 = *(byte *)(lVar7 + uVar4);
  if ((0x20 < (ulong)bVar3) || ((0x100002600U >> ((ulong)bVar3 & 0x3f) & 1) == 0)) {
    if (bVar3 == 0x22) {
      *(ulong *)(param_2 + 0x28) = uVar4 + 1;
      *(undefined8 *)(param_2 + 0x10) = 0;
      FUN_00687f00(&local_58,plVar1,param_2);
      if ((int)local_58 == 2) goto LAB_002d2011;
      FUN_002e8600(&local_38,local_50,local_48);
      if (local_38 != '\x01') {
        if (local_37 == '\0') {
          param_1[1] = 0;
        }
        else {
          param_1[1] = 1;
        }
        *param_1 = 0;
        return;
      }
    }
    else {
      local_30 = FUN_004e30e0(param_2,&local_39,&DAT_007058b8);
    }
    local_50 = FUN_0021b8c0(local_30,param_2);
    goto LAB_002d2011;
  }
  uVar4 = uVar4 + 1;
  *(ulong *)(param_2 + 0x28) = uVar4;
  if (uVar6 == uVar4) {
LAB_002d1eb4:
    local_58 = 5;
    local_50 = FUN_004e2700(param_2,&local_58);
LAB_002d2011:
    *(undefined8 *)(param_1 + 8) = local_50;
    *param_1 = 1;
    return;
  }
  goto LAB_002d1e90;
  while( true ) {
    uVar6 = uVar6 + 1;
    *(ulong *)(param_2 + 0x28) = uVar6;
    if (*(ulong *)(param_2 + 0x20) == uVar6) break;
LAB_002d1f7c:
    uVar4 = (ulong)*(byte *)(*plVar1 + uVar6);
    if (0x3a < uVar4) {
LAB_002d20f7:
      local_58 = 6;
      goto LAB_002d1fa4;
    }
    if ((0x100002600U >> (uVar4 & 0x3f) & 1) == 0) {
      if (uVar4 != 0x3a) goto LAB_002d20f7;
      *(ulong *)(param_2 + 0x28) = uVar6 + 1;
      lVar7 = FUN_00648420(param_2);
      if (lVar7 != 0) goto LAB_002d1fcf;
      param_1[1] = local_37;
      *(char *)(param_2 + 0x38) = *(char *)(param_2 + 0x38) + '\x01';
      *param_1 = 0;
      uVar6 = *(ulong *)(param_2 + 0x28);
      if (*(ulong *)(param_2 + 0x20) <= uVar6) goto LAB_002d207c;
      goto LAB_002d2060;
    }
  }
LAB_002d1f9c:
  local_58 = 3;
LAB_002d1fa4:
  lVar7 = FUN_004e2700(param_2,&local_58);
LAB_002d1fcf:
  *(long *)(param_1 + 8) = lVar7;
  *param_1 = 1;
  *(char *)(param_2 + 0x38) = *(char *)(param_2 + 0x38) + '\x01';
  return;
  while( true ) {
    uVar6 = uVar6 + 1;
    *(ulong *)(param_2 + 0x28) = uVar6;
    if (*(ulong *)(param_2 + 0x20) == uVar6) break;
LAB_002d2060:
    bVar3 = *(byte *)(*plVar1 + uVar6);
    if ((0x20 < (ulong)bVar3) || ((0x100002600U >> ((ulong)bVar3 & 0x3f) & 1) == 0)) {
      if (bVar3 == 0x7d) {
        *(ulong *)(param_2 + 0x28) = uVar6 + 1;
        *param_1 = 0;
        return;
      }
      local_58 = 10;
      goto LAB_002d2084;
    }
  }
LAB_002d207c:
  local_58 = 3;
LAB_002d2084:
  uVar5 = FUN_004e3780(param_2,&local_58);
LAB_002d1e74:
  *(undefined8 *)(param_1 + 8) = uVar5;
  *param_1 = 1;
  return;
}

