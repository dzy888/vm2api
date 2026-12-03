// FUN_00694de0

/* WARNING: Removing unreachable block (ram,0x00694e71) */

void FUN_00694de0(int *param_1)

{
  code *pcVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  int iVar6;
  bool bVar7;
  
  iVar3 = *param_1;
  if (iVar3 == 1) {
    iVar6 = -99;
    do {
      iVar3 = *param_1;
      if (iVar3 != 1) break;
      bVar7 = iVar6 != 0;
      iVar6 = iVar6 + 1;
    } while (bVar7);
  }
  pcVar1 = (code *)PTR___errno_location_00713b48;
  pcVar2 = (code *)PTR_syscall_00713b00;
  if (iVar3 == 0) {
    iVar3 = 0;
    LOCK();
    iVar6 = *param_1;
    if (iVar6 == 0) {
      *param_1 = 1;
    }
    else {
      iVar3 = iVar6;
    }
    UNLOCK();
    pcVar1 = (code *)PTR___errno_location_00713b48;
    pcVar2 = (code *)PTR_syscall_00713b00;
    if (iVar6 == 0) {
      return;
    }
  }
  do {
    do {
      if (iVar3 != 2) {
        LOCK();
        iVar3 = *param_1;
        *param_1 = 2;
        UNLOCK();
        if (iVar3 == 0) {
          return;
        }
      }
      do {
        if ((*param_1 != 2) || (lVar4 = (*pcVar2)(0xca,param_1,0x89,2,0,0,0xffffffff), -1 < lVar4))
        break;
        piVar5 = (int *)(*pcVar1)();
      } while (*piVar5 == 4);
      iVar3 = *param_1;
    } while (iVar3 != 1);
    iVar6 = -99;
    do {
      iVar3 = *param_1;
      if (iVar3 != 1) break;
      bVar7 = iVar6 != 0;
      iVar6 = iVar6 + 1;
    } while (bVar7);
  } while( true );
}

