// FUN_006db8e0

void FUN_006db8e0(undefined8 *param_1,long param_2,undefined8 param_3,ulong param_4,ulong param_5,
                 ulong param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  ulong local_40;
  long local_38;
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_6;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_4;
  uVar4 = SUB168(auVar1 * auVar2,0);
  uVar7 = 1;
  if (0x8000000000000000 - param_5 < uVar4 || SUB168(auVar1 * auVar2,8) != 0) {
    lVar5 = 8;
    uVar4 = 0;
    goto LAB_006dba3c;
  }
  if (param_2 == 0) {
    if (uVar4 != 0) {
      if (param_5 < 0x11 && param_5 <= uVar4) {
        uVar6 = (*(code *)PTR_malloc_00713ae0)(uVar4);
        if (uVar6 != 0) goto LAB_006db9fa;
      }
      else {
        local_40 = 0;
        uVar6 = 8;
        if (8 < param_5) {
          uVar6 = param_5;
        }
        iVar3 = (*(code *)PTR_posix_memalign_00713b28)(&local_40,uVar6,uVar4);
        if (iVar3 == 0) goto joined_r0x006dba5a;
      }
LAB_006dba33:
      param_1[1] = param_5;
      lVar5 = 0x10;
      goto LAB_006dba3c;
    }
    uVar6 = param_5;
  }
  else if (param_5 < 0x11 && param_5 <= uVar4) {
    local_40 = (*(code *)PTR_realloc_00713ba0)(param_3,uVar4);
joined_r0x006dba5a:
    uVar6 = local_40;
    if (local_40 == 0) goto LAB_006dba33;
  }
  else {
    local_40 = 0;
    uVar6 = 8;
    if (8 < param_5) {
      uVar6 = param_5;
    }
    local_38 = param_2;
    iVar3 = (*(code *)PTR_posix_memalign_00713b28)(&local_40,uVar6,uVar4);
    uVar6 = local_40;
    if (local_40 == 0 || iVar3 != 0) goto LAB_006dba33;
    (*(code *)PTR_memcpy_00713ae8)(local_40,param_3,param_6 * local_38);
    (*(code *)PTR_free_00713af8)(param_3);
  }
LAB_006db9fa:
  param_1[1] = uVar6;
  lVar5 = 0x10;
  uVar7 = 0;
LAB_006dba3c:
  *(ulong *)((long)param_1 + lVar5) = uVar4;
  *param_1 = uVar7;
  return;
}

