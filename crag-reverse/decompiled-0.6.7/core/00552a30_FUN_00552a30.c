// FUN_00552a30

undefined1  [16] FUN_00552a30(long *param_1,undefined8 param_2,ulong param_3)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  long lVar4;
  undefined1 auVar5 [16];
  char local_28 [8];
  long local_20;
  long local_18;
  
  if (*(char *)((long)param_1 + 0x41) != '\0') {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = param_3;
    return auVar2 << 0x40;
  }
  if ((char)param_1[8] == '\0') {
    *(undefined1 *)(param_1 + 8) = 1;
    auVar5 = FUN_00552a30(param_1);
    if ((auVar5._0_8_ != 0) && (auVar5._8_8_ != 0)) {
      return auVar5;
    }
    if (*(char *)((long)param_1 + 0x41) == '\x01') {
      auVar3._8_8_ = 0;
      auVar3._0_8_ = auVar5._8_8_;
      return auVar3 << 0x40;
    }
  }
  lVar1 = param_1[2];
  FUN_00627610(local_28,param_1 + 2);
  if (local_28[0] == '\0') {
    *(undefined1 *)((long)param_1 + 0x41) = 1;
    local_18 = *param_1;
    lVar4 = param_1[1] - local_18;
  }
  else {
    lVar4 = param_1[1] - local_18;
    param_1[1] = local_20;
  }
  auVar5._0_8_ = lVar1 + local_18;
  auVar5._8_8_ = lVar4;
  return auVar5;
}

