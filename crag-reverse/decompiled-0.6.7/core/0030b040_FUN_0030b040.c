// FUN_0030b040

void FUN_0030b040(undefined1 *param_1,long param_2)

{
  long *plVar1;
  char *pcVar2;
  byte bVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  undefined1 uVar8;
  ulong uVar9;
  long local_48;
  long *local_40;
  long local_38;
  undefined1 local_29;
  
  uVar6 = *(ulong *)(param_2 + 0x20);
  uVar4 = *(ulong *)(param_2 + 0x28);
  if (uVar4 < uVar6) {
    plVar1 = (long *)(param_2 + 0x18);
    lVar7 = *(long *)(param_2 + 0x18);
    do {
      uVar9 = (ulong)*(byte *)(lVar7 + uVar4);
      if (0x22 < uVar9) {
LAB_0030b0ec:
        if (*(byte *)(lVar7 + uVar4) != 0x7b) {
          local_48 = 10;
          goto LAB_0030b095;
        }
        pcVar2 = (char *)(param_2 + 0x38);
        *pcVar2 = *pcVar2 + -1;
        if (*pcVar2 != '\0') {
          uVar4 = uVar4 + 1;
          *(ulong *)(param_2 + 0x28) = uVar4;
          if (uVar4 < uVar6) goto LAB_0030b10f;
          goto LAB_0030b269;
        }
        local_48 = 0x18;
        goto LAB_0030b095;
      }
      if ((0x100002600U >> (uVar9 & 0x3f) & 1) == 0) {
        if (uVar9 != 0x22) goto LAB_0030b0ec;
        if (uVar4 < uVar6) goto LAB_0030b0b7;
        goto LAB_0030b0d7;
      }
      uVar4 = uVar4 + 1;
      *(ulong *)(param_2 + 0x28) = uVar4;
    } while (uVar6 != uVar4);
  }
  local_48 = 5;
LAB_0030b095:
  uVar5 = FUN_004e2700(param_2,&local_48);
  goto LAB_0030b0a0;
  while( true ) {
    uVar4 = uVar4 + 1;
    *(ulong *)(param_2 + 0x28) = uVar4;
    if (uVar6 == uVar4) break;
LAB_0030b10f:
    uVar9 = (ulong)*(byte *)(lVar7 + uVar4);
    if (0x22 < uVar9) {
LAB_0030b375:
      if (*(byte *)(lVar7 + uVar4) == 0x7d) {
        local_48 = 10;
      }
      else {
        local_48 = 0x11;
      }
      goto LAB_0030b271;
    }
    if ((0x100002600U >> (uVar9 & 0x3f) & 1) == 0) {
      if (uVar9 != 0x22) goto LAB_0030b375;
      *(ulong *)(param_2 + 0x28) = uVar4 + 1;
      *(undefined8 *)(param_2 + 0x10) = 0;
      FUN_00687f00(&local_48,plVar1,param_2);
      if (local_48 != 2) {
        if ((int)local_48 == 1) {
          if (local_38 == 8) {
            if (*local_40 != 0x6c6169636966666f) goto LAB_0030b330;
LAB_0030b21c:
            uVar8 = 0;
          }
          else {
LAB_0030b220:
            if ((local_38 != 4) || (uVar8 = 1, (int)*local_40 != 0x6f72657a)) goto LAB_0030b330;
          }
          uVar6 = *(ulong *)(param_2 + 0x28);
          if (uVar6 < *(ulong *)(param_2 + 0x20)) {
            goto LAB_0030b249;
          }
          break;
        }
        if (local_38 != 8) goto LAB_0030b220;
        if (*local_40 == 0x6c6169636966666f) goto LAB_0030b21c;
LAB_0030b330:
        local_40 = (long *)FUN_0064ed40(local_40,local_38,&PTR_DAT_00704538,2);
      }
      lVar7 = FUN_0021b8c0(local_40,param_2);
      goto LAB_0030b29c;
    }
  }
  goto LAB_0030b269;
LAB_0030b0b7:
  do {
    uVar9 = (ulong)*(byte *)(lVar7 + uVar4);
    if (0x22 < uVar9) {
LAB_0030b3a1:
      uVar5 = FUN_004e30e0(param_2,&local_29,&DAT_007057d8);
LAB_0030b365:
      local_40 = (long *)FUN_0021b8c0(uVar5,param_2);
      goto LAB_0030b16a;
    }
    if ((0x100002600U >> (uVar9 & 0x3f) & 1) == 0) {
      if (uVar9 != 0x22) goto LAB_0030b3a1;
      *(ulong *)(param_2 + 0x28) = uVar4 + 1;
      *(undefined8 *)(param_2 + 0x10) = 0;
      FUN_00687f00(&local_48,plVar1,param_2);
      if (local_48 != 2) {
        if (local_38 == 8) {
          if (*local_40 == 0x6c6169636966666f) {
            param_1[1] = 0;
LAB_0030b31f:
            *param_1 = 0;
            return;
          }
        }
        else if ((local_38 == 4) && ((int)*local_40 == 0x6f72657a)) {
          param_1[1] = 1;
          goto LAB_0030b31f;
        }
        uVar5 = FUN_0064ed40(local_40,local_38,&PTR_DAT_00704538,2);
        goto LAB_0030b365;
      }
      goto LAB_0030b16a;
    }
    uVar4 = uVar4 + 1;
    *(ulong *)(param_2 + 0x28) = uVar4;
  } while (uVar6 != uVar4);
LAB_0030b0d7:
  local_48 = 5;
  local_40 = (long *)FUN_004e2700(param_2,&local_48);
LAB_0030b16a:
  *(long **)(param_1 + 8) = local_40;
  *param_1 = 1;
  return;
  while( true ) {
    uVar6 = uVar6 + 1;
    *(ulong *)(param_2 + 0x28) = uVar6;
    if (*(ulong *)(param_2 + 0x20) == uVar6) break;
LAB_0030b249:
    uVar4 = (ulong)*(byte *)(*plVar1 + uVar6);
    if (0x3a < uVar4) {
LAB_0030b3c4:
      local_48 = 6;
      goto LAB_0030b271;
    }
    if ((0x100002600U >> (uVar4 & 0x3f) & 1) == 0) {
      if (uVar4 != 0x3a) goto LAB_0030b3c4;
      *(ulong *)(param_2 + 0x28) = uVar6 + 1;
      lVar7 = FUN_00648420(param_2);
      if (lVar7 != 0) goto LAB_0030b29c;
      param_1[1] = uVar8;
      *(char *)(param_2 + 0x38) = *(char *)(param_2 + 0x38) + '\x01';
      *param_1 = 0;
      uVar6 = *(ulong *)(param_2 + 0x28);
      if (*(ulong *)(param_2 + 0x20) <= uVar6) goto LAB_0030b2e0;
      goto LAB_0030b2c4;
    }
  }
LAB_0030b269:
  local_48 = 3;
LAB_0030b271:
  lVar7 = FUN_004e2700(param_2,&local_48);
LAB_0030b29c:
  *(long *)(param_1 + 8) = lVar7;
  *param_1 = 1;
  *(char *)(param_2 + 0x38) = *(char *)(param_2 + 0x38) + '\x01';
  return;
  while( true ) {
    uVar6 = uVar6 + 1;
    *(ulong *)(param_2 + 0x28) = uVar6;
    if (*(ulong *)(param_2 + 0x20) == uVar6) break;
LAB_0030b2c4:
    bVar3 = *(byte *)(*plVar1 + uVar6);
    if ((0x20 < (ulong)bVar3) || ((0x100002600U >> ((ulong)bVar3 & 0x3f) & 1) == 0)) {
      if (bVar3 == 0x7d) {
        *(ulong *)(param_2 + 0x28) = uVar6 + 1;
        *param_1 = 0;
        return;
      }
      local_48 = 10;
      goto LAB_0030b2e8;
    }
  }
LAB_0030b2e0:
  local_48 = 3;
LAB_0030b2e8:
  uVar5 = FUN_004e3780(param_2,&local_48);
LAB_0030b0a0:
  *(undefined8 *)(param_1 + 8) = uVar5;
  *param_1 = 1;
  return;
}

