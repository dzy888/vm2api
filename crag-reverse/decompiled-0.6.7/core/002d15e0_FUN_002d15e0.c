// FUN_002d15e0

void FUN_002d15e0(undefined1 *param_1,long param_2)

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
LAB_002d168c:
        if (*(byte *)(lVar7 + uVar4) != 0x7b) {
          local_48 = 10;
          goto LAB_002d1635;
        }
        pcVar2 = (char *)(param_2 + 0x38);
        *pcVar2 = *pcVar2 + -1;
        if (*pcVar2 != '\0') {
          uVar4 = uVar4 + 1;
          *(ulong *)(param_2 + 0x28) = uVar4;
          if (uVar4 < uVar6) goto LAB_002d16af;
          goto LAB_002d182b;
        }
        local_48 = 0x18;
        goto LAB_002d1635;
      }
      if ((0x100002600U >> (uVar9 & 0x3f) & 1) == 0) {
        if (uVar9 != 0x22) goto LAB_002d168c;
        if (uVar4 < uVar6) goto LAB_002d1657;
        goto LAB_002d1677;
      }
      uVar4 = uVar4 + 1;
      *(ulong *)(param_2 + 0x28) = uVar4;
    } while (uVar6 != uVar4);
  }
  local_48 = 5;
LAB_002d1635:
  uVar5 = FUN_004e2700(param_2,&local_48);
  goto LAB_002d1640;
  while( true ) {
    uVar4 = uVar4 + 1;
    *(ulong *)(param_2 + 0x28) = uVar4;
    if (uVar6 == uVar4) break;
LAB_002d16af:
    uVar9 = (ulong)*(byte *)(lVar7 + uVar4);
    if (0x22 < uVar9) {
LAB_002d196f:
      if (*(byte *)(lVar7 + uVar4) == 0x7d) {
        local_48 = 10;
      }
      else {
        local_48 = 0x11;
      }
      goto LAB_002d1833;
    }
    if ((0x100002600U >> (uVar9 & 0x3f) & 1) == 0) {
      if (uVar9 != 0x22) goto LAB_002d196f;
      *(ulong *)(param_2 + 0x28) = uVar4 + 1;
      *(undefined8 *)(param_2 + 0x10) = 0;
      FUN_00687f00(&local_48,plVar1,param_2);
      if (local_48 != 2) {
        if ((int)local_48 == 1) {
          if (local_38 == 4) goto LAB_002d18bd;
          if (local_38 == 8) goto LAB_002d176b;
LAB_002d17ca:
          if ((local_38 != 0xb) ||
             (uVar8 = 2,
             *(long *)((long)local_40 + 3) != 0x6e69626f725f646e || *local_40 != 0x6f725f646e756f72)
             ) goto LAB_002d18cc;
LAB_002d17fb:
          uVar6 = *(ulong *)(param_2 + 0x28);
          if (uVar6 < *(ulong *)(param_2 + 0x20)) {
            goto LAB_002d180b;
          }
          break;
        }
        if (local_38 == 4) {
LAB_002d18bd:
          uVar8 = 1;
          if ((int)*local_40 == 0x6c6c6966) goto LAB_002d17fb;
        }
        else {
          if (local_38 != 8) goto LAB_002d17ca;
LAB_002d176b:
          if (*local_40 == 0x6465636e616c6162) {
            uVar8 = 0;
            goto LAB_002d17fb;
          }
        }
LAB_002d18cc:
        local_40 = (long *)FUN_0064ed40(local_40,local_38,&PTR_DAT_00704c88,3);
      }
      lVar7 = FUN_0021b8c0(local_40,param_2);
      goto LAB_002d185e;
    }
  }
  goto LAB_002d182b;
LAB_002d1657:
  do {
    uVar9 = (ulong)*(byte *)(lVar7 + uVar4);
    if (0x22 < uVar9) {
LAB_002d199b:
      uVar5 = FUN_004e30e0(param_2,&local_29,&DAT_00705898);
LAB_002d195f:
      local_40 = (long *)FUN_0021b8c0(uVar5,param_2);
      goto LAB_002d170a;
    }
    if ((0x100002600U >> (uVar9 & 0x3f) & 1) == 0) {
      if (uVar9 != 0x22) goto LAB_002d199b;
      *(ulong *)(param_2 + 0x28) = uVar4 + 1;
      *(undefined8 *)(param_2 + 0x10) = 0;
      FUN_00687f00(&local_48,plVar1,param_2);
      if (local_48 != 2) {
        if (local_38 == 4) {
          if ((int)*local_40 == 0x6c6c6966) {
            param_1[1] = 1;
            goto LAB_002d193a;
          }
        }
        else if (local_38 == 8) {
          if (*local_40 == 0x6465636e616c6162) {
            param_1[1] = 0;
LAB_002d193a:
            *param_1 = 0;
            return;
          }
        }
        else if ((local_38 == 0xb) &&
                (*(long *)((long)local_40 + 3) == 0x6e69626f725f646e &&
                 *local_40 == 0x6f725f646e756f72)) {
          param_1[1] = 2;
          goto LAB_002d193a;
        }
        uVar5 = FUN_0064ed40(local_40,local_38,&PTR_DAT_00704c88,3);
        goto LAB_002d195f;
      }
      goto LAB_002d170a;
    }
    uVar4 = uVar4 + 1;
    *(ulong *)(param_2 + 0x28) = uVar4;
  } while (uVar6 != uVar4);
LAB_002d1677:
  local_48 = 5;
  local_40 = (long *)FUN_004e2700(param_2,&local_48);
LAB_002d170a:
  *(long **)(param_1 + 8) = local_40;
  *param_1 = 1;
  return;
  while( true ) {
    uVar6 = uVar6 + 1;
    *(ulong *)(param_2 + 0x28) = uVar6;
    if (*(ulong *)(param_2 + 0x20) == uVar6) break;
LAB_002d180b:
    uVar4 = (ulong)*(byte *)(*plVar1 + uVar6);
    if (0x3a < uVar4) {
LAB_002d19be:
      local_48 = 6;
      goto LAB_002d1833;
    }
    if ((0x100002600U >> (uVar4 & 0x3f) & 1) == 0) {
      if (uVar4 != 0x3a) goto LAB_002d19be;
      *(ulong *)(param_2 + 0x28) = uVar6 + 1;
      lVar7 = FUN_00648420(param_2);
      if (lVar7 != 0) goto LAB_002d185e;
      param_1[1] = uVar8;
      *(char *)(param_2 + 0x38) = *(char *)(param_2 + 0x38) + '\x01';
      *param_1 = 0;
      uVar6 = *(ulong *)(param_2 + 0x28);
      if (*(ulong *)(param_2 + 0x20) <= uVar6) goto LAB_002d18a5;
      goto LAB_002d1889;
    }
  }
LAB_002d182b:
  local_48 = 3;
LAB_002d1833:
  lVar7 = FUN_004e2700(param_2,&local_48);
LAB_002d185e:
  *(long *)(param_1 + 8) = lVar7;
  *param_1 = 1;
  *(char *)(param_2 + 0x38) = *(char *)(param_2 + 0x38) + '\x01';
  return;
  while( true ) {
    uVar6 = uVar6 + 1;
    *(ulong *)(param_2 + 0x28) = uVar6;
    if (*(ulong *)(param_2 + 0x20) == uVar6) break;
LAB_002d1889:
    bVar3 = *(byte *)(*plVar1 + uVar6);
    if ((0x20 < (ulong)bVar3) || ((0x100002600U >> ((ulong)bVar3 & 0x3f) & 1) == 0)) {
      if (bVar3 == 0x7d) {
        *(ulong *)(param_2 + 0x28) = uVar6 + 1;
        *param_1 = 0;
        return;
      }
      local_48 = 10;
      goto LAB_002d18ad;
    }
  }
LAB_002d18a5:
  local_48 = 3;
LAB_002d18ad:
  uVar5 = FUN_004e3780(param_2,&local_48);
LAB_002d1640:
  *(undefined8 *)(param_1 + 8) = uVar5;
  *param_1 = 1;
  return;
}

