// FUN_0059a270

void FUN_0059a270(undefined8 param_1,uint param_2,long param_3,undefined8 param_4,undefined8 param_5
                 ,long param_6,undefined8 param_7,undefined8 param_8,uint param_9,
                 undefined4 param_10)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 local_18c;
  undefined4 *local_188;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined8 local_178;
  undefined8 local_168;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined8 local_150;
  undefined8 local_148;
  long local_140;
  long local_138;
  long local_130;
  long local_128;
  undefined8 local_120;
  undefined8 *local_118;
  undefined1 *local_110;
  undefined4 **local_108;
  code *local_100;
  undefined4 **local_f8;
  undefined1 *local_f0;
  long local_b8;
  undefined8 local_b0;
  ushort local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined1 local_90 [92];
  undefined1 local_34;
  
  local_168 = param_4;
  local_148 = param_5;
  local_140 = param_6;
  local_120 = param_1;
  FUN_00598a50(&local_160,param_7,param_8);
  if (CONCAT44(uStack_15c,local_160) == -1) {
    local_b8 = 0;
    if (param_9 == 1) {
      local_188 = (undefined4 *)CONCAT44(local_188._4_4_,param_10);
      local_118 = &local_148;
      local_110 = &LAB_0062ad60;
      local_108 = &local_188;
      local_100 = FUN_0065dbf0;
      FUN_00651c70(&local_138,&DAT_0016990b,&local_118);
    }
    else {
      if (param_6 < 0) {
        uVar2 = 0;
LAB_0059a491:
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(uVar2,param_6);
      }
      if (param_6 == 0) {
        lVar1 = 1;
      }
      else {
        lVar1 = (*(code *)PTR_malloc_00713ae0)(param_6);
        if (lVar1 == 0) {
          uVar2 = 1;
          goto LAB_0059a491;
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar1,param_5,param_6);
      }
      local_138 = param_6;
      local_130 = lVar1;
      local_128 = param_6;
    }
    uVar2 = 0;
  }
  else {
                    /* try { // try from 0059a2dc to 0059a498 has its CatchHandler @ 0059a56c */
    FUN_0059a590(&local_b8,CONCAT44(uStack_154,uStack_158),local_150);
    if (local_b8 == 0) {
      uVar2 = 0;
    }
    else {
      param_2 = (uint)local_a8;
      uVar2 = local_a0;
      param_5 = local_98;
      param_3 = local_b8;
      local_168 = local_b0;
    }
    local_188 = &local_160;
    if ((param_9 & 1) == 0) {
      local_118 = &local_148;
      local_110 = &LAB_0062ad60;
      local_108 = &local_188;
      local_100 = (code *)&LAB_0062ad20;
      FUN_00651c70(&local_138,&DAT_001611c6,&local_118);
    }
    else {
      local_18c = param_10;
      local_118 = &local_148;
      local_110 = &LAB_0062ad60;
      local_108 = (undefined4 **)&local_18c;
      local_100 = FUN_0065dbf0;
      local_f8 = &local_188;
      local_f0 = &LAB_0062ad20;
      FUN_00651c70(&local_138,&DAT_00168237,&local_118);
    }
  }
                    /* try { // try from 0059a4da to 0059a519 has its CatchHandler @ 0059a56c */
  FUN_0021b680(local_90,param_2,param_3,local_168,&local_138);
  local_34 = 3;
  FUN_0021b0a0(&local_118,local_90,uVar2,param_5);
  local_178 = local_150;
  uStack_180 = uStack_158;
  uStack_17c = uStack_154;
  FUN_004ae770(local_120,&local_118,&local_188,param_9,param_10);
  return;
}

