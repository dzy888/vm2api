// FUN_006517f0

void FUN_006517f0(ulong *param_1,undefined8 param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  ulong local_80;
  ulong local_78;
  long local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  ulong *local_50;
  ulong local_48;
  ulong uStack_40;
  ulong local_38;
  
  local_60 = param_2;
  uStack_58 = param_3;
  FUN_0065e730(&local_80,&local_60);
  uVar2 = local_78;
  uVar1 = local_80;
  if (local_80 == 0) {
    local_80 = 1;
    local_78 = 0;
LAB_00651858:
    param_1[1] = local_80;
    param_1[2] = local_78;
    *param_1 = 0xffffffffffffffff;
    return;
  }
  if (local_68 == 0) goto LAB_00651858;
  local_50 = param_1;
  if (param_3 == 0) {
    uVar4 = 1;
  }
  else {
    uVar4 = (*(code *)PTR_malloc_00713ae0)(param_3);
    if (uVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,param_3);
    }
  }
  local_38 = 0;
  local_48 = param_3;
  uStack_40 = uVar4;
  if (param_3 < uVar2) {
                    /* try { // try from 006519ac to 006519db has its CatchHandler @ 006519f6 */
    FUN_006516c0(&local_48,0,uVar2);
  }
  else {
    uVar5 = 0;
    if (uVar2 == 0) goto LAB_006518a3;
  }
  uVar5 = local_38;
  uVar4 = uStack_40;
  param_3 = local_48;
  (*(code *)PTR_memcpy_00713ae8)(uStack_40 + local_38,uVar1,uVar2);
LAB_006518a3:
  local_38 = uVar5 + uVar2;
  if (param_3 - local_38 < 3) {
    FUN_006516c0(&local_48,local_38,3);
    uVar4 = uStack_40;
  }
  *(undefined1 *)(uVar4 + 2 + local_38) = 0xbd;
  *(undefined2 *)(uVar4 + local_38) = 0xbfef;
  local_38 = local_38 + 3;
  local_90 = (undefined4)local_60;
  uStack_8c = local_60._4_4_;
  uStack_88 = (undefined4)uStack_58;
  uStack_84 = uStack_58._4_4_;
  do {
    uVar5 = local_38;
    FUN_0065e730(&local_80,&local_90);
    lVar3 = local_68;
    uVar2 = local_78;
    uVar1 = local_80;
    if (local_80 == 0) {
      local_50[2] = local_38;
      *local_50 = local_48;
      local_50[1] = uStack_40;
      return;
    }
    if (local_48 - uVar5 < local_78) {
                    /* try { // try from 00651956 to 0065197f has its CatchHandler @ 006519f8 */
      FUN_006516c0(&local_48,uVar5,local_78);
      uVar4 = uStack_40;
      uVar5 = local_38;
LAB_00651916:
      (*(code *)PTR_memcpy_00713ae8)(uVar4 + uVar5,uVar1,uVar2);
    }
    else if (local_78 != 0) goto LAB_00651916;
    local_38 = uVar5 + uVar2;
    if (lVar3 != 0) {
      if (local_48 - local_38 < 3) {
        FUN_006516c0(&local_48,local_38,3);
        uVar4 = uStack_40;
      }
      *(undefined1 *)(uVar4 + 2 + local_38) = 0xbd;
      *(undefined2 *)(uVar4 + local_38) = 0xbfef;
      local_38 = local_38 + 3;
    }
  } while( true );
}

