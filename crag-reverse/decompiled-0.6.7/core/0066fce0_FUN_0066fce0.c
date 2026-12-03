// FUN_0066fce0

void FUN_0066fce0(undefined8 *param_1,long param_2,undefined8 param_3,ulong param_4,ulong param_5,
                 ulong param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  ulong local_40;
  long local_38;
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_6;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_4;
  uVar5 = SUB168(auVar1 * auVar2,0);
  uVar7 = 1;
  if (0x8000000000000000 - param_5 < uVar5 || SUB168(auVar1 * auVar2,8) != 0) {
    lVar6 = 8;
    uVar5 = 0;
    goto LAB_0066fe06;
  }
  if (param_2 == 0) {
    local_40 = param_5;
    if (uVar5 != 0) {
      if (param_5 <= uVar5) {
        local_40 = (*(code *)PTR_malloc_00713ae0)(uVar5);
        goto joined_r0x0066fdfb;
      }
      local_40 = 0;
      iVar4 = (*(code *)PTR_posix_memalign_00713b28)(&local_40,8,uVar5);
      if ((iVar4 != 0) || (local_40 == 0)) goto LAB_0066fdfd;
    }
LAB_0066fde2:
    param_1[1] = local_40;
    lVar6 = 0x10;
    uVar7 = 0;
  }
  else {
    if (uVar5 < param_5) {
      local_40 = 0;
      local_38 = param_2;
      iVar4 = (*(code *)PTR_posix_memalign_00713b28)(&local_40,8,uVar5);
      uVar3 = local_40;
      if (local_40 != 0 && iVar4 == 0) {
        (*(code *)PTR_memcpy_00713ae8)(local_40,param_3,param_6 * local_38);
        (*(code *)PTR_free_00713af8)(param_3);
        local_40 = uVar3;
        goto LAB_0066fde2;
      }
    }
    else {
      local_40 = (*(code *)PTR_realloc_00713ba0)(param_3,uVar5);
joined_r0x0066fdfb:
      if (local_40 != 0) goto LAB_0066fde2;
    }
LAB_0066fdfd:
    param_1[1] = param_5;
    lVar6 = 0x10;
  }
LAB_0066fe06:
  *(ulong *)((long)param_1 + lVar6) = uVar5;
  *param_1 = uVar7;
  return;
}

