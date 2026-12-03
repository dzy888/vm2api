// FUN_0021b4c0

void FUN_0021b4c0(undefined4 *param_1,undefined8 param_2,undefined8 param_3,long *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  long local_50;
  long lStack_48;
  undefined8 local_40;
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined2 uStack_33;
  undefined1 uStack_31;
  
  lVar1 = *param_4;
  lVar2 = param_4[1];
  lVar4 = param_4[2];
                    /* try { // try from 0021b4e2 to 0021b4f1 has its CatchHandler @ 0021b65a */
  FUN_0060c150(&local_90,lVar2,lVar4);
  lVar3 = local_90;
  lVar5 = CONCAT44(uStack_84,uStack_88);
  uStack_58 = lVar1;
  local_50 = lVar2;
  lStack_48 = lVar4;
  if ((char)uStack_78 != '\0') {
    uStack_58 = local_90;
    local_50 = lVar5;
    lStack_48 = local_80;
  }
  uStack_38 = 0x20201f6;
  local_70 = 0xffffffffffffffff;
  uStack_34 = 6;
  local_90 = 0;
  local_80 = 0;
  local_40 = 0;
  uStack_68 = param_2;
  local_60 = param_3;
  if ((char)uStack_78 == '\x01') {
                    /* try { // try from 0021b565 to 0021b56e has its CatchHandler @ 0021b646 */
    lVar4 = FUN_004ae620(&local_90);
    *(undefined1 *)(lVar4 + 0x176) = 1;
    *(undefined8 *)(param_1 + 0x14) = local_40;
    *(ulong *)(param_1 + 0x16) =
         CONCAT17(uStack_31,CONCAT25(uStack_33,CONCAT14(uStack_34,uStack_38)));
    *(long *)(param_1 + 0x10) = local_50;
    *(long *)(param_1 + 0x12) = lStack_48;
    param_1[0xc] = (undefined4)local_60;
    param_1[0xd] = local_60._4_4_;
    param_1[0xe] = (undefined4)uStack_58;
    param_1[0xf] = uStack_58._4_4_;
    param_1[8] = (undefined4)local_70;
    param_1[9] = local_70._4_4_;
    param_1[10] = (undefined4)uStack_68;
    param_1[0xb] = uStack_68._4_4_;
    param_1[4] = (undefined4)local_80;
    param_1[5] = local_80._4_4_;
    param_1[6] = uStack_78;
    param_1[7] = uStack_74;
    *param_1 = (undefined4)local_90;
    param_1[1] = local_90._4_4_;
    param_1[2] = uStack_88;
    param_1[3] = uStack_84;
    lVar5 = lVar2;
    if (lVar1 - 1U < 0xfffffffffffffffe) {
LAB_0021b62f:
      (*(code *)PTR_free_00713af8)(lVar5);
      return;
    }
  }
  else {
    *(undefined8 *)(param_1 + 0x14) = 0;
    param_1[0x16] = 0x20201f6;
    *(undefined1 *)(param_1 + 0x17) = 6;
    *(undefined2 *)((long)param_1 + 0x5d) = uStack_33;
    *(undefined1 *)((long)param_1 + 0x5f) = uStack_31;
    *(long *)(param_1 + 0x10) = local_50;
    *(long *)(param_1 + 0x12) = lStack_48;
    uStack_68._0_4_ = (undefined4)param_2;
    uStack_68._4_4_ = (undefined4)((ulong)param_2 >> 0x20);
    local_60._0_4_ = (undefined4)param_3;
    local_60._4_4_ = (undefined4)((ulong)param_3 >> 0x20);
    uStack_58._4_4_ = (undefined4)((ulong)uStack_58 >> 0x20);
    param_1[0xc] = (undefined4)local_60;
    param_1[0xd] = local_60._4_4_;
    param_1[0xe] = (undefined4)uStack_58;
    param_1[0xf] = uStack_58._4_4_;
    param_1[8] = 0xffffffff;
    param_1[9] = 0xffffffff;
    param_1[10] = (undefined4)uStack_68;
    param_1[0xb] = uStack_68._4_4_;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = uStack_78;
    param_1[7] = uStack_74;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = uStack_88;
    param_1[3] = uStack_84;
    if (lVar3 != 0) goto LAB_0021b62f;
  }
  return;
}

