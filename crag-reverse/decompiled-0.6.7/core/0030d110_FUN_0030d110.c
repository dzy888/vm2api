// FUN_0030d110

void FUN_0030d110(undefined1 *param_1,long param_2)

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
  short *local_40;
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
LAB_0030d1bf:
        if (*(byte *)(lVar7 + uVar4) != 0x7b) {
          local_48 = 10;
          goto LAB_0030d165;
        }
        pcVar2 = (char *)(param_2 + 0x38);
        *pcVar2 = *pcVar2 + -1;
        if (*pcVar2 != '\0') {
          uVar4 = uVar4 + 1;
          *(ulong *)(param_2 + 0x28) = uVar4;
          if (uVar4 < uVar6) goto LAB_0030d1e2;
          goto LAB_0030d42e;
        }
        local_48 = 0x18;
        goto LAB_0030d165;
      }
      if ((0x100002600U >> (uVar9 & 0x3f) & 1) == 0) {
        if (uVar9 != 0x22) goto LAB_0030d1bf;
        if (uVar4 < uVar6) goto LAB_0030d187;
        goto LAB_0030d1a7;
      }
      uVar4 = uVar4 + 1;
      *(ulong *)(param_2 + 0x28) = uVar4;
    } while (uVar6 != uVar4);
  }
  local_48 = 5;
LAB_0030d165:
  uVar5 = FUN_004e2700(param_2,&local_48);
  goto LAB_0030d170;
  while( true ) {
    uVar4 = uVar4 + 1;
    *(ulong *)(param_2 + 0x28) = uVar4;
    if (uVar6 == uVar4) break;
LAB_0030d1e2:
    uVar9 = (ulong)*(byte *)(lVar7 + uVar4);
    if (0x22 < uVar9) {
LAB_0030d469:
      if (*(byte *)(lVar7 + uVar4) == 0x7d) {
        local_48 = 10;
      }
      else {
        local_48 = 0x11;
      }
      goto LAB_0030d436;
    }
    if ((0x100002600U >> (uVar9 & 0x3f) & 1) == 0) {
      if (uVar9 != 0x22) goto LAB_0030d469;
      *(ulong *)(param_2 + 0x28) = uVar4 + 1;
      *(undefined8 *)(param_2 + 0x10) = 0;
      FUN_00687f00(&local_48,plVar1,param_2);
      if ((int)local_48 != 2) {
        if (local_38 == 2) {
          if (*local_40 == 0x6d31) {
            uVar8 = 0;
            uVar6 = *(ulong *)(param_2 + 0x20);
            uVar4 = *(ulong *)(param_2 + 0x28);
            if (uVar6 <= uVar4) break;
          }
          else {
            if (*local_40 == 0x6d33) {
              uVar8 = 1;
            }
            else {
              if (*local_40 == 0x6d36) {
                uVar8 = 2;
                uVar6 = *(ulong *)(param_2 + 0x20);
                uVar4 = *(ulong *)(param_2 + 0x28);
                if (uVar4 < uVar6) goto LAB_0030d366;
                break;
              }
              uVar8 = 3;
              if (*local_40 != 0x7931) {
                local_38 = 2;
                goto LAB_0030d2f1;
              }
            }
            uVar6 = *(ulong *)(param_2 + 0x20);
            uVar4 = *(ulong *)(param_2 + 0x28);
            if (uVar6 <= uVar4) break;
          }
LAB_0030d366:
          goto LAB_0030d369;
        }
LAB_0030d2f1:
        local_40 = (short *)FUN_0064ed40(local_40,local_38,&PTR_s_1m3m6m1y_00704c18,4);
      }
      lVar7 = FUN_0021b8c0(local_40,param_2);
      goto LAB_0030d441;
    }
  }
  goto LAB_0030d42e;
LAB_0030d187:
  do {
    uVar9 = (ulong)*(byte *)(lVar7 + uVar4);
    if (0x22 < uVar9) {
LAB_0030d492:
      uVar5 = FUN_004e30e0(param_2,&local_29,&DAT_00705878);
LAB_0030d326:
      local_40 = (short *)FUN_0021b8c0(uVar5,param_2);
      goto LAB_0030d331;
    }
    if ((0x100002600U >> (uVar9 & 0x3f) & 1) == 0) {
      if (uVar9 != 0x22) goto LAB_0030d492;
      *(ulong *)(param_2 + 0x28) = uVar4 + 1;
      *(undefined8 *)(param_2 + 0x10) = 0;
      FUN_00687f00(&local_48,plVar1,param_2);
      if (local_48 != 2) {
        if (local_38 == 2) {
          if (*local_40 == 0x6d31) {
            param_1[1] = 0;
LAB_0030d458:
            *param_1 = 0;
            return;
          }
          if (*local_40 == 0x6d33) {
            param_1[1] = 1;
            goto LAB_0030d458;
          }
          if (*local_40 == 0x6d36) {
            param_1[1] = 2;
            goto LAB_0030d458;
          }
          if (*local_40 == 0x7931) {
            param_1[1] = 3;
            goto LAB_0030d458;
          }
        }
        uVar5 = FUN_0064ed40(local_40,local_38,&PTR_s_1m3m6m1y_00704c18,4);
        goto LAB_0030d326;
      }
      goto LAB_0030d331;
    }
    uVar4 = uVar4 + 1;
    *(ulong *)(param_2 + 0x28) = uVar4;
  } while (uVar6 != uVar4);
LAB_0030d1a7:
  local_48 = 5;
  local_40 = (short *)FUN_004e2700(param_2,&local_48);
LAB_0030d331:
  *(short **)(param_1 + 8) = local_40;
  *param_1 = 1;
  return;
  while( true ) {
    uVar4 = uVar4 + 1;
    *(ulong *)(param_2 + 0x28) = uVar4;
    if (uVar6 == uVar4) break;
LAB_0030d369:
    uVar9 = (ulong)*(byte *)(*plVar1 + uVar4);
    if (0x3a < uVar9) {
LAB_0030d4b5:
      local_48 = 6;
      goto LAB_0030d436;
    }
    if ((0x100002600U >> (uVar9 & 0x3f) & 1) == 0) {
      if (uVar9 != 0x3a) goto LAB_0030d4b5;
      *(ulong *)(param_2 + 0x28) = uVar4 + 1;
      lVar7 = FUN_00648420(param_2);
      if (lVar7 != 0) goto LAB_0030d441;
      param_1[1] = uVar8;
      *(char *)(param_2 + 0x38) = *(char *)(param_2 + 0x38) + '\x01';
      *param_1 = 0;
      uVar6 = *(ulong *)(param_2 + 0x28);
      if (*(ulong *)(param_2 + 0x20) <= uVar6) goto LAB_0030d3e7;
      goto LAB_0030d3cb;
    }
  }
LAB_0030d42e:
  local_48 = 3;
LAB_0030d436:
  lVar7 = FUN_004e2700(param_2,&local_48);
LAB_0030d441:
  *(long *)(param_1 + 8) = lVar7;
  *param_1 = 1;
  *(char *)(param_2 + 0x38) = *(char *)(param_2 + 0x38) + '\x01';
  return;
  while( true ) {
    uVar6 = uVar6 + 1;
    *(ulong *)(param_2 + 0x28) = uVar6;
    if (*(ulong *)(param_2 + 0x20) == uVar6) break;
LAB_0030d3cb:
    bVar3 = *(byte *)(*plVar1 + uVar6);
    if ((0x20 < (ulong)bVar3) || ((0x100002600U >> ((ulong)bVar3 & 0x3f) & 1) == 0)) {
      if (bVar3 == 0x7d) {
        *(ulong *)(param_2 + 0x28) = uVar6 + 1;
        *param_1 = 0;
        return;
      }
      local_48 = 10;
      goto LAB_0030d3ef;
    }
  }
LAB_0030d3e7:
  local_48 = 3;
LAB_0030d3ef:
  uVar5 = FUN_004e3780(param_2,&local_48);
LAB_0030d170:
  *(undefined8 *)(param_1 + 8) = uVar5;
  *param_1 = 1;
  return;
}

