// FUN_004f3fa0

void FUN_004f3fa0(undefined8 *param_1,ulong param_2,ulong param_3,ulong param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long local_28;
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_4;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_2;
  uVar4 = SUB168(auVar1 * auVar2,0);
  if (0x8000000000000000 - param_3 < uVar4 || SUB168(auVar1 * auVar2,8) != 0) {
    param_1[1] = 0;
    uVar5 = 1;
    goto LAB_004f4057;
  }
  if (uVar4 == 0) {
    param_1[1] = 0;
    param_1[2] = param_3;
LAB_004f4055:
    uVar5 = 0;
  }
  else {
    if (uVar4 < param_3) {
      local_28 = 0;
      iVar3 = (*(code *)PTR_posix_memalign_00713b28)(&local_28,8,uVar4);
      if (iVar3 == 0) goto joined_r0x004f404b;
    }
    else {
      local_28 = (*(code *)PTR_malloc_00713ae0)(uVar4);
joined_r0x004f404b:
      if (local_28 != 0) {
        param_1[1] = param_2;
        param_1[2] = local_28;
        goto LAB_004f4055;
      }
    }
    param_1[1] = param_3;
    param_1[2] = uVar4;
    uVar5 = 1;
  }
LAB_004f4057:
  *param_1 = uVar5;
  return;
}

