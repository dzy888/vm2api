// FUN_0065c2f0

void FUN_0065c2f0(long param_1,ulong param_2,ulong param_3,ulong param_4,undefined8 param_5)

{
  byte bVar1;
  uint uVar2;
  ulong local_68;
  ulong local_60;
  ulong local_58;
  ulong local_50;
  ulong local_48;
  ulong *local_40;
  undefined1 *local_38;
  ulong *local_30;
  undefined1 *local_28;
  ulong *local_20;
  undefined1 *local_18;
  uint local_c;
  
  local_58 = param_2;
  local_50 = param_3;
  local_48 = param_4;
  if (param_2 < param_3) {
    local_40 = &local_50;
    local_38 = &LAB_00659a30;
    local_30 = &local_58;
    local_28 = &LAB_00659a30;
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_00167694,&local_40,param_5);
  }
  if (param_2 < param_4) {
LAB_0065c343:
    local_40 = &local_48;
    local_38 = &LAB_00659a30;
    local_30 = &local_58;
    local_28 = &LAB_00659a30;
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_00169027,&local_40,param_5);
  }
  if (param_4 < param_3) {
    local_40 = &local_50;
    local_38 = &LAB_00659a30;
    local_30 = &local_48;
    local_28 = &LAB_00659a30;
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_001637a9,&local_40,param_5);
  }
  if ((param_3 == 0 || param_2 <= param_3) || (-0x41 < *(char *)(param_1 + param_3))) {
    if ((param_4 == 0 || param_2 <= param_4) || (-0x41 < *(char *)(param_1 + param_4)))
    goto LAB_0065c343;
    local_60 = param_4;
    if (*(char *)(param_1 + -1 + param_4) < -0x40) {
      local_68 = param_4 - 3;
      if (-0x41 < *(char *)(param_1 + -2 + param_4)) {
        local_68 = param_4 - 2;
      }
    }
    else {
      local_68 = param_4 - 1;
    }
    do {
      if (param_2 <= local_60) goto LAB_0065c5d9;
      if (-0x41 < *(char *)(param_1 + local_60)) goto LAB_0065c3ca;
      local_60 = local_60 + 1;
    } while (local_60 < param_2);
    local_60 = param_2;
LAB_0065c3ca:
    if ((local_60 < local_68) ||
       ((local_68 != param_2 &&
        (((local_68 != 0 && (*(char *)(param_1 + local_68) < -0x40)) ||
         ((local_60 != param_2 && (*(char *)(param_1 + local_60) < -0x40)))))))) {
                    /* WARNING: Subroutine does not return */
      FUN_0065c2e0();
    }
    if (local_68 != local_60) {
      bVar1 = *(byte *)(param_1 + local_68);
      local_c = (uint)bVar1;
      if ((char)bVar1 < '\0') {
        uVar2 = bVar1 & 0x1f;
        local_c = *(byte *)(param_1 + 1 + local_68) & 0x3f;
        if (bVar1 < 0xe0) {
          local_c = uVar2 << 6 | local_c;
        }
        else {
          local_c = *(byte *)(param_1 + 2 + local_68) & 0x3f | local_c << 6;
          if (bVar1 < 0xf0) {
            local_c = local_c | uVar2 << 0xc;
          }
          else {
            local_c = *(byte *)(param_1 + 3 + local_68) & 0x3f | local_c << 6 | (bVar1 & 7) << 0x12;
          }
        }
      }
      local_40 = &local_48;
      local_38 = &LAB_00659a30;
      local_30 = (ulong *)&local_c;
      local_28 = &LAB_0065c650;
      local_20 = &local_68;
      local_18 = &LAB_0065c6f0;
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_0016222f,&local_40,param_5);
    }
  }
  else {
    local_60 = param_3;
    if (*(char *)(param_1 + -1 + param_3) < -0x40) {
      local_68 = param_3 - 3;
      if (-0x41 < *(char *)(param_1 + -2 + param_3)) {
        local_68 = param_3 - 2;
      }
    }
    else {
      local_68 = param_3 - 1;
    }
    do {
      if (param_2 <= local_60) {
LAB_0065c5d9:
                    /* WARNING: Subroutine does not return */
        FUN_006599f3(param_2,param_2,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070eb10);
      }
      if (-0x41 < *(char *)(param_1 + local_60)) goto LAB_0065c48a;
      local_60 = local_60 + 1;
    } while (local_60 < param_2);
    local_60 = param_2;
LAB_0065c48a:
    if ((local_60 < local_68) ||
       ((local_68 != param_2 &&
        (((local_68 != 0 && (*(char *)(param_1 + local_68) < -0x40)) ||
         ((local_60 != param_2 && (*(char *)(param_1 + local_60) < -0x40)))))))) {
                    /* WARNING: Subroutine does not return */
      FUN_0065c2e0(param_1,param_2,local_68,local_60);
    }
    if (local_68 != local_60) {
      bVar1 = *(byte *)(param_1 + local_68);
      local_c = (uint)bVar1;
      if ((char)bVar1 < '\0') {
        uVar2 = bVar1 & 0x1f;
        local_c = *(byte *)(param_1 + 1 + local_68) & 0x3f;
        if (bVar1 < 0xe0) {
          local_c = uVar2 << 6 | local_c;
        }
        else {
          local_c = *(byte *)(param_1 + 2 + local_68) & 0x3f | local_c << 6;
          if (bVar1 < 0xf0) {
            local_c = local_c | uVar2 << 0xc;
          }
          else {
            local_c = *(byte *)(param_1 + 3 + local_68) & 0x3f | local_c << 6 | (bVar1 & 7) << 0x12;
          }
        }
      }
      local_40 = &local_50;
      local_38 = &LAB_00659a30;
      local_30 = (ulong *)&local_c;
      local_28 = &LAB_0065c650;
      local_20 = &local_68;
      local_18 = &LAB_0065c6f0;
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_001621dd,&local_40,param_5);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0065c8e0(param_5);
}

