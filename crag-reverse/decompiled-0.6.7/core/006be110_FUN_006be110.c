// FUN_006be110

/* WARNING: Removing unreachable block (ram,0x006be1d6) */

void FUN_006be110(uint *param_1)

{
  uint uVar1;
  undefined *puVar2;
  uint uVar3;
  long lVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  
  puVar2 = PTR_syscall_00713b00;
  uVar3 = *param_1;
  if (-1 < (int)uVar3 && (uVar3 & 0x3fffffff) != 0) {
    iVar6 = -99;
    do {
      uVar3 = *param_1;
      if (((int)uVar3 < 0) || ((uVar3 & 0x3fffffff) == 0)) break;
      bVar8 = iVar6 != 0;
      iVar6 = iVar6 + 1;
    } while (bVar8);
  }
  uVar7 = 0x3fffffff;
LAB_006be17f:
  while ((uVar3 & 0x3fffffff) == 0) {
    LOCK();
    uVar1 = *param_1;
    bVar8 = uVar3 == uVar1;
    if (bVar8) {
      *param_1 = uVar3 | uVar7;
    }
    else {
      uVar3 = uVar1;
    }
    UNLOCK();
    if (bVar8) {
      return;
    }
  }
  if (-1 < (int)uVar3) goto code_r0x006be18a;
  goto LAB_006be198;
code_r0x006be18a:
  LOCK();
  uVar1 = *param_1;
  bVar8 = uVar3 == uVar1;
  if (bVar8) {
    *param_1 = uVar3 | 0x80000000;
  }
  else {
    uVar3 = uVar1;
  }
  UNLOCK();
  if (bVar8) {
LAB_006be198:
    uVar1 = param_1[1];
    uVar3 = *param_1;
    uVar7 = 0xbfffffff;
    if ((int)uVar3 < 0 && (uVar3 & 0x3fffffff) != 0) {
      do {
        if ((param_1[1] != uVar1) ||
           (lVar4 = (*(code *)puVar2)(0xca,param_1 + 1,0x89,uVar1,0,0,0xffffffff), -1 < lVar4))
        break;
        piVar5 = (int *)(*(code *)PTR___errno_location_00713b48)();
      } while (*piVar5 == 4);
      uVar3 = *param_1;
      if (-1 < (int)uVar3 && (uVar3 & 0x3fffffff) != 0) {
        iVar6 = -99;
        do {
          uVar3 = *param_1;
          if (((int)uVar3 < 0) || ((uVar3 & 0x3fffffff) == 0)) break;
          bVar8 = iVar6 != 0;
          iVar6 = iVar6 + 1;
        } while (bVar8);
      }
    }
  }
  goto LAB_006be17f;
}

