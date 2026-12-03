// FUN_006f89e0

void FUN_006f89e0(int *param_1)

{
  int iVar1;
  long *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  char cVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long local_248;
  undefined8 *local_240;
  undefined8 local_238;
  undefined8 local_230;
  ulong local_38;
  
  LOCK();
  iVar1 = *param_1;
  if (iVar1 == 0) {
    *param_1 = 1;
  }
  UNLOCK();
  if (iVar1 != 0) {
    FUN_00694de0(param_1);
  }
  uVar7 = 0;
  if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) {
    uVar7 = FUN_00694c00();
    uVar7 = uVar7 ^ 1;
  }
  LOCK();
  *(ulong *)(param_1 + 8) = *(ulong *)(param_1 + 8) | 1;
  UNLOCK();
  *(undefined1 *)(param_1 + 6) = 1;
  local_38 = 0;
  uVar8 = 0;
  do {
    while ((uVar8 < 0x20 && (plVar2 = *(long **)(param_1 + 4), plVar2 != (long *)0x0))) {
      lVar9 = plVar2[2];
      *(long *)(param_1 + 4) = lVar9;
      if (lVar9 == 0) {
        param_1[2] = 0;
        param_1[3] = 0;
      }
      else {
        *(undefined8 *)(lVar9 + 0x18) = 0;
      }
      plVar2[2] = 0;
      plVar2[3] = 0;
      lVar10 = *plVar2;
      uVar3 = *(undefined4 *)((long)plVar2 + 4);
      lVar5 = plVar2[1];
      uVar4 = *(undefined4 *)((long)plVar2 + 0xc);
      lVar9 = *plVar2;
      *plVar2 = 0;
      if (lVar9 != 0) {
        *(int *)(&local_238 + uVar8 * 2) = (int)lVar10;
        *(undefined4 *)((long)&local_238 + uVar8 * 0x10 + 4) = uVar3;
        *(int *)(&local_230 + uVar8 * 2) = (int)lVar5;
        *(undefined4 *)((long)&local_230 + uVar8 * 0x10 + 4) = uVar4;
        local_38 = local_38 + 1;
        uVar8 = local_38;
      }
    }
    if (((uVar7 & 1) == 0) &&
       (((DAT_00715f68 & 0x7fffffffffffffff) != 0 && (cVar6 = FUN_00694c00(), cVar6 == '\0')))) {
      *(undefined1 *)(param_1 + 1) = 1;
    }
    LOCK();
    iVar1 = *param_1;
    *param_1 = 0;
    UNLOCK();
    if (iVar1 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,param_1,0x81,1);
    }
    lVar10 = local_38 * 0x10;
    local_240 = &local_238 + local_38 * 2;
    local_38 = 0;
    plVar2 = &local_248;
    for (lVar9 = 0; lVar10 != lVar9; lVar9 = lVar9 + 0x10) {
                    /* try { // try from 006f8b0c to 006f8b0e has its CatchHandler @ 006f8c02 */
      (**(code **)(plVar2[2] + 8))(plVar2[3]);
      plVar2 = plVar2 + 2;
    }
    if (uVar8 < 0x20) {
      return;
    }
    LOCK();
    iVar1 = *param_1;
    if (iVar1 == 0) {
      *param_1 = 1;
    }
    UNLOCK();
    if (iVar1 == 0) {
      if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006f8bb5;
LAB_006f8b41:
      uVar7 = 0;
    }
    else {
      FUN_00694de0(param_1);
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006f8b41;
LAB_006f8bb5:
      uVar7 = FUN_00694c00();
      uVar7 = uVar7 ^ 1;
    }
    uVar8 = local_38;
  } while( true );
}

