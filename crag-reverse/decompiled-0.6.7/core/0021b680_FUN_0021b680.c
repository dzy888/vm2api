// FUN_0021b680

void FUN_0021b680(undefined4 *param_1,undefined2 param_2,undefined8 param_3,undefined8 param_4,
                 long *param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 local_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  long lStack_50;
  undefined8 local_48;
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined1 uStack_3c;
  undefined2 uStack_3b;
  undefined1 uStack_39;
  undefined8 local_38;
  
  lVar1 = *param_5;
  lVar2 = param_5[1];
  lVar5 = param_5[2];
                    /* try { // try from 0021b6a6 to 0021b6ba has its CatchHandler @ 0021b842 */
  local_38 = param_4;
  FUN_0060c150(&local_98,lVar2,lVar5);
  lVar3 = local_98;
  lVar6 = CONCAT44(uStack_8c,uStack_90);
  local_58 = lVar2;
  lStack_50 = lVar5;
  uStack_60 = lVar1;
  if ((char)uStack_80 != '\0') {
    local_58 = lVar6;
    lStack_50 = local_88;
    uStack_60 = local_98;
  }
  local_78 = 0xffffffffffffffff;
  local_68 = local_38;
  uVar4 = local_68;
  uStack_3c = 6;
  uStack_3e = 0x202;
  local_98 = 0;
  local_88 = 0;
  local_48 = 0;
  uStack_70 = param_3;
  uStack_40 = param_2;
  if ((char)uStack_80 == '\x01') {
                    /* try { // try from 0021b734 to 0021b73d has its CatchHandler @ 0021b82e */
    lVar5 = FUN_004ae620(&local_98);
    *(undefined1 *)(lVar5 + 0x176) = 1;
    *(undefined8 *)(param_1 + 0x14) = local_48;
    *(ulong *)(param_1 + 0x16) =
         CONCAT17(uStack_39,CONCAT25(uStack_3b,CONCAT14(uStack_3c,CONCAT22(uStack_3e,uStack_40))));
    *(long *)(param_1 + 0x10) = local_58;
    *(long *)(param_1 + 0x12) = lStack_50;
    param_1[0xc] = (undefined4)local_68;
    param_1[0xd] = local_68._4_4_;
    param_1[0xe] = (undefined4)uStack_60;
    param_1[0xf] = uStack_60._4_4_;
    param_1[8] = (undefined4)local_78;
    param_1[9] = local_78._4_4_;
    param_1[10] = (undefined4)uStack_70;
    param_1[0xb] = uStack_70._4_4_;
    param_1[4] = (undefined4)local_88;
    param_1[5] = local_88._4_4_;
    param_1[6] = uStack_80;
    param_1[7] = uStack_7c;
    *param_1 = (undefined4)local_98;
    param_1[1] = local_98._4_4_;
    param_1[2] = uStack_90;
    param_1[3] = uStack_8c;
    lVar6 = lVar2;
    if (lVar1 - 1U < 0xfffffffffffffffe) {
LAB_0021b817:
      (*(code *)PTR_free_00713af8)(lVar6);
      return;
    }
  }
  else {
    *(undefined8 *)(param_1 + 0x14) = 0;
    *(undefined2 *)(param_1 + 0x16) = param_2;
    *(undefined2 *)((long)param_1 + 0x5a) = 0x202;
    *(undefined1 *)(param_1 + 0x17) = 6;
    *(undefined2 *)((long)param_1 + 0x5d) = uStack_3b;
    *(undefined1 *)((long)param_1 + 0x5f) = uStack_39;
    *(long *)(param_1 + 0x10) = local_58;
    *(long *)(param_1 + 0x12) = lStack_50;
    uStack_70._0_4_ = (undefined4)param_3;
    uStack_70._4_4_ = (undefined4)((ulong)param_3 >> 0x20);
    local_68._0_4_ = (undefined4)local_38;
    local_68._4_4_ = (undefined4)((ulong)local_38 >> 0x20);
    uStack_60._4_4_ = (undefined4)((ulong)uStack_60 >> 0x20);
    param_1[0xc] = (undefined4)local_68;
    param_1[0xd] = local_68._4_4_;
    param_1[0xe] = (undefined4)uStack_60;
    param_1[0xf] = uStack_60._4_4_;
    param_1[8] = 0xffffffff;
    param_1[9] = 0xffffffff;
    param_1[10] = (undefined4)uStack_70;
    param_1[0xb] = uStack_70._4_4_;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = uStack_80;
    param_1[7] = uStack_7c;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = uStack_90;
    param_1[3] = uStack_8c;
    local_68 = uVar4;
    if (lVar3 != 0) goto LAB_0021b817;
  }
  return;
}

