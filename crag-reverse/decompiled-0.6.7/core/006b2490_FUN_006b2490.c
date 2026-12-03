// FUN_006b2490

void FUN_006b2490(long *param_1,undefined8 param_2,undefined4 param_3,long param_4,long param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long local_90;
  long local_88;
  long lStack_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_40;
  long *local_38;
  
  local_38 = param_1;
  if (param_5 != 0) {
    local_40 = -1;
    lVar3 = 0;
    do {
      FUN_006b2b30(&local_90,param_2,param_3,*(undefined2 *)(param_4 + 2 + lVar3));
      local_58 = local_88;
      lVar1 = local_58;
      uStack_50 = lStack_80;
      lVar2 = uStack_50;
      if (local_90 == -1) {
        local_38[1] = local_88;
        local_38[2] = lStack_80;
        *local_38 = -1;
        return;
      }
      local_58._0_4_ = (undefined4)local_88;
      local_58._4_4_ = (undefined4)((ulong)local_88 >> 0x20);
      uStack_50._0_4_ = (undefined4)lStack_80;
      uStack_50._4_4_ = (undefined4)((ulong)lStack_80 >> 0x20);
      local_78 = (undefined4)local_58;
      uStack_74 = local_58._4_4_;
      uStack_70 = (undefined4)uStack_50;
      uStack_6c = uStack_50._4_4_;
      if (*(short *)(param_4 + lVar3) == 1) {
        local_68 = (undefined4)local_58;
        uStack_64 = local_58._4_4_;
        uStack_60 = (undefined4)uStack_50;
        uStack_5c = uStack_50._4_4_;
        local_40 = local_90;
      }
      lVar3 = lVar3 + 4;
      local_58 = lVar1;
      uStack_50 = lVar2;
    } while (param_5 * 4 != lVar3);
    if (local_40 != -1) {
      local_38[1] = CONCAT44(uStack_64,local_68);
      local_38[2] = CONCAT44(uStack_5c,uStack_60);
      *local_38 = local_40;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0065c8e0(&PTR_s__rust_deps_gimli_0_32_3_src_read_007109b8);
}

