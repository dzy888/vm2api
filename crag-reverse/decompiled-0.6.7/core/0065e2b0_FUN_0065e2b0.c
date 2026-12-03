// FUN_0065e2b0

void FUN_0065e2b0(undefined2 *param_1,undefined8 param_2,long param_3)

{
  undefined7 uVar1;
  undefined4 uVar2;
  ulong uVar3;
  undefined1 uVar4;
  undefined8 local_38;
  long local_30;
  char local_28;
  undefined4 uStack_27;
  undefined3 uStack_23;
  undefined4 local_20;
  undefined1 uStack_1c;
  undefined4 local_1b;
  
  local_38 = param_2;
  local_30 = param_3;
  uVar3 = FUN_0065ab10(&local_38);
  if ((uVar3 & 1) == 0) {
    FUN_0065afe0(&local_28,&local_38);
    uVar2 = uStack_27;
    if (local_28 == '\x01') {
      uVar1 = CONCAT43(local_20,uStack_23);
      if (local_30 == 0) {
        local_20 = local_1b;
        local_28 = (char)uStack_23;
        uStack_27 = (undefined4)((uint7)uVar1 >> 8);
        uStack_23 = (undefined3)(CONCAT17(uStack_1c,uVar1) >> 0x28);
        uVar4 = 1;
        goto LAB_0065e31b;
      }
    }
  }
  else if (local_30 == 0) {
    uVar2 = (undefined4)(uVar3 >> 8);
    uVar4 = 0;
LAB_0065e31b:
    *(undefined4 *)((long)param_1 + 0xd) = local_20;
    *(ulong *)((long)param_1 + 5) = CONCAT35(uStack_23,CONCAT41(uStack_27,local_28));
    *(undefined1 *)param_1 = uVar4;
    *(undefined4 *)((long)param_1 + 1) = uVar2;
    return;
  }
  *param_1 = 2;
  return;
}

