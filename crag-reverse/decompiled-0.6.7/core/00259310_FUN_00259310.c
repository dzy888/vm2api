// FUN_00259310

void FUN_00259310(long *param_1)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  ulong local_88 [3];
  long local_70;
  ulong local_68;
  undefined8 local_60;
  long local_58;
  long local_50;
  long local_48;
  long local_40 [2];
  long local_30;
  
  puVar2 = PTR_free_00713af8;
  lVar1 = *param_1;
  if (lVar1 == 0) {
    local_48 = 0;
  }
  else {
    local_70 = param_1[1];
    local_48 = param_1[2];
    local_88[1] = 0;
    local_60 = 0;
    local_88[2] = lVar1;
    local_58 = lVar1;
    local_50 = local_70;
  }
  local_88[0] = (ulong)(lVar1 != 0);
  local_68 = local_88[0];
  while( true ) {
    FUN_00686a90(local_40,local_88);
    lVar3 = local_30;
    lVar1 = local_40[0];
    if (local_40[0] == 0) break;
    if (*(long *)(local_40[0] + 0x168 + local_30 * 0x18) != 0) {
      (*(code *)puVar2)(*(undefined8 *)(local_40[0] + local_30 * 0x18 + 0x170));
    }
                    /* try { // try from 00259380 to 0025938e has its CatchHandler @ 002593e5 */
    FUN_00281130(lVar1 + lVar3 * 0x20);
  }
  return;
}

