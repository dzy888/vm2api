// FUN_006b25e0

void FUN_006b25e0(long *param_1,undefined8 param_2,undefined4 param_3,long param_4,long param_5)

{
  long lVar1;
  long local_b0;
  undefined4 *local_a8;
  long local_a0;
  long local_98;
  undefined4 *local_90;
  long local_88;
  undefined4 *local_80;
  long local_78;
  long local_70;
  undefined8 local_68;
  ulong local_60;
  long *local_58;
  undefined4 uStack_50;
  undefined3 uStack_4c;
  undefined4 *local_48;
  undefined4 *local_40;
  undefined4 *local_38;
  
  uStack_4c = 0;
  uStack_50 = 0;
  local_58 = param_1;
  if (param_5 != 0) {
    local_78 = -1;
    local_48 = (undefined4 *)0x0;
    lVar1 = 0;
    local_70 = -1;
    local_38 = (undefined4 *)0x0;
    local_40 = (undefined4 *)0x0;
    local_68 = 0;
    local_60 = 0;
    do {
      FUN_006b2b30(&local_b0,param_2,param_3,*(undefined2 *)(param_4 + 2 + lVar1));
      if (local_b0 == -1) {
        local_58[1] = (long)local_a8;
        local_58[2] = local_a0;
        *local_58 = -1;
        return;
      }
      switch(*(short *)(param_4 + lVar1)) {
      case 1:
        local_88 = local_a0;
        local_80 = local_a8;
        local_78 = local_b0;
        break;
      case 2:
        switch(local_b0) {
        case 2:
          local_40 = (undefined4 *)((ulong)local_a8 & 0xff);
          break;
        case 3:
          local_40 = (undefined4 *)((ulong)local_a8 & 0xffff);
          break;
        case 4:
          local_40 = (undefined4 *)((ulong)local_a8 & 0xffffffff);
          break;
        case 5:
        case 7:
switchD_006b26e9_caseD_5:
          local_40 = local_a8;
          break;
        case 6:
          if (-1 < (long)local_a8) goto switchD_006b26e9_caseD_5;
        }
        break;
      case 3:
        switch(local_b0) {
        case 2:
          local_38 = (undefined4 *)((ulong)local_a8 & 0xff);
          break;
        case 3:
          local_38 = (undefined4 *)((ulong)local_a8 & 0xffff);
          break;
        case 4:
          local_38 = (undefined4 *)((ulong)local_a8 & 0xffffffff);
          break;
        case 5:
        case 7:
switchD_006b2770_caseD_5:
          local_38 = local_a8;
          break;
        case 6:
          if (-1 < (long)local_a8) goto switchD_006b2770_caseD_5;
        }
        break;
      case 4:
        switch(local_b0) {
        case 2:
          local_48 = (undefined4 *)((ulong)local_a8 & 0xff);
          break;
        case 3:
          local_48 = (undefined4 *)((ulong)local_a8 & 0xffff);
          break;
        case 4:
          local_48 = (undefined4 *)((ulong)local_a8 & 0xffffffff);
          break;
        case 5:
        case 7:
switchD_006b279a_caseD_5:
          local_48 = local_a8;
          break;
        case 6:
          if (-1 < (long)local_a8) goto switchD_006b279a_caseD_5;
        }
        break;
      case 5:
        if (local_a0 == 0x10 && local_b0 == 1) {
          uStack_50 = *local_a8;
          uStack_4c = (undefined3)((uint)*(undefined4 *)((long)local_a8 + 3) >> 8);
          local_68 = *(undefined8 *)((long)local_a8 + 7);
          local_60 = (ulong)*(byte *)((long)local_a8 + 0xf);
        }
        break;
      default:
        if (*(short *)(param_4 + lVar1) == 0x2001) {
          local_90 = local_a8;
          local_98 = local_a0;
          local_70 = local_b0;
        }
      }
      lVar1 = lVar1 + 4;
    } while (param_5 * 4 != lVar1);
    if (local_78 != -1) {
      *(uint *)((long)local_58 + 0x4b) = CONCAT31(uStack_4c,uStack_50._3_1_);
      *(undefined4 *)(local_58 + 9) = uStack_50;
      *local_58 = local_78;
      local_58[1] = (long)local_80;
      local_58[2] = local_88;
      local_58[3] = local_70;
      local_58[4] = (long)local_90;
      local_58[5] = local_98;
      local_58[6] = (long)local_40;
      local_58[7] = (long)local_38;
      local_58[8] = (long)local_48;
      *(undefined8 *)((long)local_58 + 0x4f) = local_68;
      *(char *)((long)local_58 + 0x57) = (char)local_60;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0065c8e0(&PTR_s__rust_deps_gimli_0_32_3_src_read_007109a0);
}

