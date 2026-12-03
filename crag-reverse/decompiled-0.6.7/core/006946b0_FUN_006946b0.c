// FUN_006946b0

/* WARNING: Removing unreachable block (ram,0x006947b1) */

void FUN_006946b0(uint *param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  long lVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  
  puVar3 = PTR___errno_location_00713b48;
  puVar2 = PTR_syscall_00713b00;
  uVar4 = *param_1;
  if (uVar4 == 0x3fffffff) {
    iVar7 = -99;
    do {
      uVar4 = *param_1;
      if (uVar4 != 0x3fffffff) break;
      bVar9 = iVar7 != 0;
      iVar7 = iVar7 + 1;
    } while (bVar9);
  }
  bVar9 = false;
LAB_0069471d:
  while (((uVar8 = uVar4 & 0x3fffffff, bVar9 &&
          (uVar8 - 1 < 0x3ffffffd && ((byte)(uVar4 >> 0x1e) & 1) == 0)) ||
         (((uVar4 & 0x40000000) == 0 && uVar8 < 0x3ffffffe) && -1 < (int)uVar4))) {
    LOCK();
    uVar8 = *param_1;
    bVar10 = uVar4 == uVar8;
    if (bVar10) {
      *param_1 = uVar4 + 1;
    }
    else {
      uVar4 = uVar8;
    }
    UNLOCK();
    if (bVar10) {
      return;
    }
  }
  if (uVar8 == 0x3ffffffe) {
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_0018cea6,0x49,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710dc0);
  }
  uVar8 = uVar4;
  if ((uVar4 & 0x40000000) == 0) goto code_r0x00694778;
  goto LAB_006947a0;
code_r0x00694778:
  uVar8 = uVar4 | 0x40000000;
  LOCK();
  uVar1 = *param_1;
  bVar10 = uVar4 == uVar1;
  if (bVar10) {
    *param_1 = uVar8;
  }
  else {
    uVar4 = uVar1;
  }
  UNLOCK();
  if (bVar10) {
LAB_006947a0:
    do {
      if ((*param_1 != uVar8) ||
         (lVar5 = (*(code *)puVar2)(0xca,param_1,0x89,uVar8,0,0,0xffffffff), -1 < lVar5)) break;
      piVar6 = (int *)(*(code *)puVar3)();
    } while (*piVar6 == 4);
    uVar4 = *param_1;
    bVar9 = true;
    if (uVar4 == 0x3fffffff) {
      iVar7 = -99;
      do {
        uVar4 = *param_1;
        if (uVar4 != 0x3fffffff) break;
        bVar10 = iVar7 != 0;
        iVar7 = iVar7 + 1;
      } while (bVar10);
    }
  }
  goto LAB_0069471d;
}

