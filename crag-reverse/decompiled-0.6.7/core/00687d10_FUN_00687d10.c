// FUN_00687d10

void FUN_00687d10(long *param_1)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  long lVar4;
  ulong local_90 [3];
  long local_78;
  ulong local_70;
  undefined8 local_68;
  long local_60;
  long local_58;
  long local_50;
  long local_48 [2];
  long local_38;
  
  puVar3 = PTR_free_00713af8;
  lVar1 = *param_1;
  if (lVar1 == -2) {
    if ((char)param_1[1] != -1) {
      FUN_006868f0(param_1 + 1);
      return;
    }
  }
  else {
    lVar2 = param_1[3];
    if (lVar2 == 0) {
      local_50 = 0;
    }
    else {
      local_78 = param_1[4];
      local_50 = param_1[5];
      local_90[1] = 0;
      local_68 = 0;
      local_90[2] = lVar2;
      local_60 = lVar2;
      local_58 = local_78;
    }
    local_90[0] = (ulong)(lVar2 != 0);
    local_70 = local_90[0];
    while( true ) {
                    /* try { // try from 00687dcf to 00687dd9 has its CatchHandler @ 00687e59 */
      FUN_00686a90(local_48,local_90);
      lVar4 = local_38;
      lVar2 = local_48[0];
      if (local_48[0] == 0) break;
      if (*(long *)(local_48[0] + 0x168 + local_38 * 0x18) != 0) {
        (*(code *)puVar3)(*(undefined8 *)(local_48[0] + local_38 * 0x18 + 0x170));
      }
                    /* try { // try from 00687dc0 to 00687dce has its CatchHandler @ 00687e45 */
      FUN_006868f0(lVar2 + lVar4 * 0x20);
    }
    if (0 < lVar1) {
      (*(code *)PTR_free_00713af8)(param_1[1]);
      return;
    }
  }
  return;
}

