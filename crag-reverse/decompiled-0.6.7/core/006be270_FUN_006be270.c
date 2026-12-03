// FUN_006be270

ulong FUN_006be270(int *param_1,int *param_2,long param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  int *piVar6;
  long *plVar7;
  ulong uVar8;
  bool bVar9;
  undefined1 auVar10 [12];
  long local_48;
  ulong local_40;
  int *local_38;
  
  uVar8 = (ulong)param_4;
  iVar2 = *param_1;
  LOCK();
  iVar1 = *param_2;
  *param_2 = 0;
  UNLOCK();
  if (iVar1 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,param_2,0x81,1);
  }
  auVar10 = FUN_006bd480(1);
  puVar4 = PTR___errno_location_00713b48;
  puVar3 = PTR_syscall_00713b00;
  lVar5 = auVar10._0_8_ + param_3;
  local_38 = param_2;
  if (param_3 < 0 == SCARRY8(auVar10._0_8_,param_3)) {
    param_4 = auVar10._8_4_ + param_4;
    if (999999999 < param_4) {
      bVar9 = SCARRY8(lVar5,1);
      lVar5 = lVar5 + 1;
      if (bVar9) goto LAB_006be375;
      param_4 = param_4 + 0xc4653600;
    }
    local_40 = (ulong)param_4;
    bVar9 = true;
    local_48 = lVar5;
  }
  else {
LAB_006be375:
    bVar9 = false;
  }
  do {
    uVar8 = CONCAT71((int7)(uVar8 >> 8),1);
    if (*param_1 != iVar2) goto LAB_006be352;
    plVar7 = (long *)0x0;
    if (bVar9) {
      plVar7 = &local_48;
    }
    lVar5 = (*(code *)puVar3)(0xca,param_1,0x89,iVar2,plVar7,0,0xffffffff);
    if (-1 < lVar5) goto LAB_006be352;
    piVar6 = (int *)(*(code *)puVar4)();
  } while (*piVar6 == 4);
  if (*piVar6 == 0x6e) {
    uVar8 = 0;
  }
LAB_006be352:
  LOCK();
  iVar1 = *local_38;
  if (iVar1 == 0) {
    *local_38 = 1;
  }
  UNLOCK();
  if (iVar1 != 0) {
    FUN_00694de0();
  }
  return uVar8;
}

