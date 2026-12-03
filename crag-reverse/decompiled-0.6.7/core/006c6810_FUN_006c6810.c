// FUN_006c6810

void FUN_006c6810(long *param_1)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  long local_90 [2];
  long local_80;
  ulong local_78 [3];
  long local_60;
  ulong local_58;
  undefined8 local_50;
  long local_48;
  long local_40;
  long local_38;
  
  puVar2 = PTR_free_00713af8;
  lVar1 = *param_1;
  if (lVar1 == 0) {
    local_38 = 0;
  }
  else {
    local_60 = param_1[1];
    local_38 = param_1[2];
    local_78[1] = 0;
    local_50 = 0;
    local_78[2] = lVar1;
    local_48 = lVar1;
    local_40 = local_60;
  }
  local_78[0] = (ulong)(lVar1 != 0);
  local_58 = local_78[0];
  while( true ) {
    FUN_006c8d20(local_90,local_78);
    lVar3 = local_80;
    lVar1 = local_90[0];
    if (local_90[0] == 0) break;
    if (*(long *)(local_90[0] + 8 + local_80 * 0x18) != 0) {
      (*(code *)puVar2)(*(undefined8 *)(local_90[0] + local_80 * 0x18 + 0x10));
    }
    lVar1 = lVar1 + lVar3 * 0x18;
    if (*(long *)(lVar1 + 0x110) != 0) {
      (*(code *)puVar2)(*(undefined8 *)(lVar1 + 0x118));
    }
  }
  return;
}

