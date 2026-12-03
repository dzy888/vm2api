// FUN_00658813

void FUN_00658813(ulong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,long param_6,undefined8 param_7,undefined8 param_8)

{
  undefined **local_88;
  undefined1 *local_80;
  long *local_78;
  undefined1 *local_70;
  undefined8 *local_68;
  undefined1 *local_60;
  undefined8 *local_58;
  undefined1 *local_50;
  long local_48;
  undefined8 local_40;
  undefined *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  local_38 = &DAT_001795a1;
  if ((param_1 & 1) != 0) {
    local_38 = &DAT_001795a3;
  }
  local_30 = 2;
  local_28 = param_4;
  local_20 = param_5;
  local_18 = param_2;
  local_10 = param_3;
  if (param_6 == 0) {
    local_88 = &local_38;
    local_80 = &LAB_00658900;
    local_78 = &local_18;
    local_70 = &LAB_00658940;
    local_68 = &local_28;
    local_60 = &LAB_00658940;
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_00161d38,&local_88,param_8);
  }
  local_78 = &local_48;
  local_40 = param_7;
  local_88 = &local_38;
  local_80 = &LAB_00658900;
  local_70 = &LAB_00658920;
  local_68 = &local_18;
  local_60 = &LAB_00658940;
  local_58 = &local_28;
  local_50 = &LAB_00658940;
  local_48 = param_6;
                    /* WARNING: Subroutine does not return */
  FUN_00658950(&DAT_001615a4,&local_88,param_8);
}

