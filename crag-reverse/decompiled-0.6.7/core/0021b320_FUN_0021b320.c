// FUN_0021b320

void FUN_0021b320(long *param_1,undefined2 param_2,long param_3,long param_4,long param_5,
                 long param_6)

{
  long lVar1;
  bool bVar2;
  long local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  long local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  long local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  long local_50;
  long lStack_48;
  long local_40;
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined1 uStack_34;
  undefined2 uStack_33;
  undefined1 uStack_31;
  
  FUN_0060c150(&local_90,param_5,param_6);
  lVar1 = local_90;
  bVar2 = (char)uStack_78 != '\0';
  if (bVar2) {
    param_6 = local_80;
  }
  uStack_58 = -1;
  if (bVar2) {
    uStack_58 = local_90;
  }
  local_50 = param_5;
  if (bVar2) {
    local_50 = CONCAT44(uStack_84,uStack_88);
  }
  local_70 = -1;
  uStack_34 = 6;
  uStack_36 = 0x202;
  local_90 = 0;
  local_80 = 0;
  local_40 = 0;
  uStack_68 = param_3;
  local_60 = param_4;
  lStack_48 = param_6;
  uStack_38 = param_2;
  if ((char)uStack_78 == '\x01') {
                    /* try { // try from 0021b3c8 to 0021b3d1 has its CatchHandler @ 0021b498 */
    lVar1 = FUN_004ae620(&local_90);
    *(undefined1 *)(lVar1 + 0x176) = 1;
    param_1[10] = local_40;
    param_1[0xb] = CONCAT17(uStack_31,
                            CONCAT25(uStack_33,CONCAT14(uStack_34,CONCAT22(uStack_36,uStack_38))));
    param_1[8] = local_50;
    param_1[9] = lStack_48;
    param_1[6] = local_60;
    param_1[7] = uStack_58;
    param_1[4] = local_70;
    param_1[5] = uStack_68;
    param_1[2] = local_80;
    param_1[3] = CONCAT44(uStack_74,uStack_78);
    *param_1 = local_90;
    param_1[1] = CONCAT44(uStack_84,uStack_88);
  }
  else {
    param_1[10] = 0;
    *(undefined2 *)(param_1 + 0xb) = param_2;
    *(undefined2 *)((long)param_1 + 0x5a) = 0x202;
    *(undefined1 *)((long)param_1 + 0x5c) = 6;
    *(undefined2 *)((long)param_1 + 0x5d) = uStack_33;
    *(undefined1 *)((long)param_1 + 0x5f) = uStack_31;
    param_1[8] = local_50;
    param_1[9] = param_6;
    uStack_68._0_4_ = (undefined4)param_3;
    uStack_68._4_4_ = (undefined4)((ulong)param_3 >> 0x20);
    local_60._0_4_ = (undefined4)param_4;
    local_60._4_4_ = (undefined4)((ulong)param_4 >> 0x20);
    uStack_58._4_4_ = (undefined4)((ulong)uStack_58 >> 0x20);
    *(undefined4 *)(param_1 + 6) = (undefined4)local_60;
    *(undefined4 *)((long)param_1 + 0x34) = local_60._4_4_;
    *(undefined4 *)(param_1 + 7) = (undefined4)uStack_58;
    *(undefined4 *)((long)param_1 + 0x3c) = uStack_58._4_4_;
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
    *(undefined4 *)((long)param_1 + 0x24) = 0xffffffff;
    *(undefined4 *)(param_1 + 5) = (undefined4)uStack_68;
    *(undefined4 *)((long)param_1 + 0x2c) = uStack_68._4_4_;
    *(undefined4 *)(param_1 + 2) = 0;
    *(undefined4 *)((long)param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 3) = uStack_78;
    *(undefined4 *)((long)param_1 + 0x1c) = uStack_74;
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)((long)param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 1) = uStack_88;
    *(undefined4 *)((long)param_1 + 0xc) = uStack_84;
    if (lVar1 != 0) {
      (*(code *)PTR_free_00713af8)();
      return;
    }
  }
  return;
}

