// FUN_00693bb0

void FUN_00693bb0(undefined8 *param_1,long param_2,undefined8 param_3,ulong param_4,ulong param_5,
                 ulong param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  ulong local_28;
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_6;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_4;
  uVar4 = SUB168(auVar1 * auVar2,0);
  uVar6 = 1;
  if (0x8000000000000000 - param_5 < uVar4 || SUB168(auVar1 * auVar2,8) != 0) {
    lVar5 = 8;
    uVar4 = 0;
    goto LAB_00693c4f;
  }
  if (param_2 != 0) {
    local_28 = (*(code *)PTR_realloc_00713ba0)(param_3,uVar4);
    goto LAB_00693c05;
  }
  if (uVar4 == 0) {
    local_28 = param_5;
LAB_00693c43:
    param_1[1] = local_28;
    lVar5 = 0x10;
    uVar6 = 0;
  }
  else {
    if (uVar4 < param_5) {
      local_28 = 0;
      iVar3 = (*(code *)PTR_posix_memalign_00713b28)(&local_28,param_5,uVar4);
      if (iVar3 == 0) goto LAB_00693c05;
    }
    else {
      local_28 = (*(code *)PTR_malloc_00713ae0)(uVar4);
LAB_00693c05:
      if (local_28 != 0) goto LAB_00693c43;
    }
    param_1[1] = param_5;
    lVar5 = 0x10;
  }
LAB_00693c4f:
  *(ulong *)((long)param_1 + lVar5) = uVar4;
  *param_1 = uVar6;
  return;
}

