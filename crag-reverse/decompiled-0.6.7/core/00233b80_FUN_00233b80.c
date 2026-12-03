// FUN_00233b80

void FUN_00233b80(undefined1 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  long lVar7;
  undefined1 local_45;
  undefined3 uStack_44;
  long local_40;
  undefined4 *local_38;
  long local_30;
  
  FUN_002cad10(&local_40,"",param_2,param_3);
  if (local_40 == -1) {
    uVar6 = 1;
    uVar5 = 3;
    lVar7 = 1;
  }
  else if (local_30 == 0x20) {
    uVar1 = *local_38;
    uStack_44 = (undefined3)((uint)*(undefined4 *)((long)local_38 + 3) >> 8);
    uVar2 = *(undefined8 *)((long)local_38 + 7);
    uVar3 = *(undefined8 *)((long)local_38 + 0xf);
    uVar4 = *(undefined8 *)((long)local_38 + 0x17);
    uVar5 = *(undefined1 *)((long)local_38 + 0x1f);
    if (local_40 != 0) {
      (*(code *)PTR_free_00713af8)();
    }
    local_45 = (undefined1)((uint)uVar1 >> 0x18);
    *(uint *)(param_1 + 4) = CONCAT31(uStack_44,local_45);
    *(undefined4 *)(param_1 + 1) = uVar1;
    *(undefined8 *)(param_1 + 8) = uVar2;
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    *(undefined8 *)(param_1 + 0x18) = uVar4;
    lVar7 = 0x20;
    uVar6 = 0;
  }
  else {
    uVar6 = 1;
    uVar5 = 3;
    lVar7 = 1;
    if (local_40 != 0) {
      (*(code *)PTR_free_00713af8)();
    }
  }
  param_1[lVar7] = uVar5;
  *param_1 = uVar6;
  return;
}

