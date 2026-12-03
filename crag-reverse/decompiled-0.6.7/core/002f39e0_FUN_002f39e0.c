// FUN_002f39e0

undefined1  [16] FUN_002f39e0(long param_1)

{
  byte bVar1;
  undefined1 auVar2 [16];
  ulong uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 local_31;
  undefined8 local_30;
  ulong local_28;
  long local_18;
  ulong local_10;
  
  uVar3 = *(ulong *)(param_1 + 0x28);
  if (uVar3 < *(ulong *)(param_1 + 0x20)) {
    do {
      bVar1 = *(byte *)(*(long *)(param_1 + 0x18) + uVar3);
      uVar5 = (ulong)bVar1;
      if (0x2d < uVar5) {
LAB_002f3a69:
        if ((byte)(bVar1 - 0x30) < 10) {
          uVar4 = 1;
LAB_002f3a80:
          FUN_004e29e0(&local_18,param_1,uVar4);
          if (local_18 == -1) {
            auVar7._8_8_ = local_10;
            auVar7._0_8_ = 1;
            return auVar7;
          }
          if ((int)local_18 == 1) {
LAB_002f3ad5:
            auVar2._8_8_ = 0;
            auVar2._0_8_ = local_10;
            return auVar2 << 0x40;
          }
          if ((int)local_18 == 2) {
            if (-1 < (long)local_10) goto LAB_002f3ad5;
            local_28 = local_10;
            local_30 = CONCAT71(local_30._1_7_,2);
            uVar4 = FUN_00688280(&local_30,&local_31,&DAT_00703de8);
          }
          else {
            local_28 = local_10;
            local_30 = CONCAT71(local_30._1_7_,3);
            uVar4 = FUN_00683b80(&local_30,&local_31,&DAT_00703de8);
          }
        }
        else {
          uVar4 = FUN_004e30e0(param_1,&local_31,&DAT_00703de8);
        }
        uVar4 = FUN_0021b8c0(uVar4,param_1);
        goto LAB_002f3a42;
      }
      if ((0x100002600U >> (uVar5 & 0x3f) & 1) == 0) {
        if (uVar5 != 0x2d) goto LAB_002f3a69;
        *(ulong *)(param_1 + 0x28) = uVar3 + 1;
        uVar4 = 0;
        goto LAB_002f3a80;
      }
      uVar3 = uVar3 + 1;
      *(ulong *)(param_1 + 0x28) = uVar3;
    } while (*(ulong *)(param_1 + 0x20) != uVar3);
  }
  local_30 = 5;
  uVar4 = FUN_004e2700(param_1,&local_30);
LAB_002f3a42:
  auVar6._8_8_ = uVar4;
  auVar6._0_8_ = 1;
  return auVar6;
}

