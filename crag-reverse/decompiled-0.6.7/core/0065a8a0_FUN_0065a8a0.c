// FUN_0065a8a0

void FUN_0065a8a0(ulong param_1,ulong param_2,ulong param_3,undefined8 param_4)

{
  ulong *local_38;
  undefined1 *local_30;
  ulong *local_28;
  undefined1 *local_20;
  ulong local_18;
  ulong local_10;
  
  local_18 = param_3;
  local_10 = param_1;
  if (param_3 < param_1) {
    local_38 = &local_10;
    local_30 = &LAB_00659a30;
    local_28 = &local_18;
    local_20 = &LAB_00659a30;
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_001676d1,&local_38,param_4);
  }
  if ((param_3 < param_2) || (param_1 <= param_2)) {
    local_38 = &local_10;
    local_30 = &LAB_00659a30;
    local_28 = &local_18;
    local_20 = &LAB_00659a30;
    local_10 = param_2;
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_00166e08,&local_38,param_4);
  }
  local_38 = &local_10;
  local_30 = &LAB_00659a30;
  local_28 = &local_18;
  local_20 = &LAB_00659a30;
  local_18 = param_2;
                    /* WARNING: Subroutine does not return */
  FUN_00658950(&DAT_001649de,&local_38,param_4);
}

