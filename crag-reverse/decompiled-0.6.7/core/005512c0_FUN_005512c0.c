// FUN_005512c0

void FUN_005512c0(long param_1,undefined8 param_2,long param_3,undefined8 param_4,long param_5,
                 long param_6)

{
  int *piVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  bool bVar10;
  int *local_40;
  uint local_38;
  
  if (((param_5 != 0) && (param_3 != 0)) && (param_6 != 0)) {
    piVar1 = (int *)(param_1 + 0x1f0);
    LOCK();
    bVar10 = *(int *)(param_1 + 0x1f0) == 0;
    if (bVar10) {
      *(int *)(param_1 + 0x1f0) = 1;
    }
    UNLOCK();
    if (!bVar10) {
      FUN_00694de0(piVar1);
    }
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
      bVar3 = 0;
      cVar4 = *(char *)(param_1 + 500);
    }
    else {
      bVar3 = FUN_00694c00();
      bVar3 = bVar3 ^ 1;
      cVar4 = *(char *)(param_1 + 500);
    }
    if (cVar4 != '\0') {
      uVar2 = local_38 >> 8;
      local_38 = CONCAT31((int3)uVar2,bVar3);
                    /* try { // try from 0055146e to 00551491 has its CatchHandler @ 005514ea */
      local_40 = piVar1;
                    /* WARNING: Subroutine does not return */
      FUN_0065c9e0("sticky lock poisoned",0x14,&local_40,&PTR_FUN_0070a368,
                   &PTR_s_src_pool_rs_0070c520);
    }
                    /* try { // try from 0055133d to 005513ff has its CatchHandler @ 005514d3 */
    FUN_00657e90(&local_40);
    iVar8 = (int)(uint)local_40 >> 0xd;
    iVar7 = iVar8 + -1;
    iVar5 = 0;
    if (iVar8 < 1) {
      iVar5 = (1U - iVar8) / 400 + 1;
      iVar7 = iVar7 + iVar5 * 400;
      iVar5 = iVar5 * -0x23ab1;
    }
    lVar6 = (ulong)local_38 / 1000000 +
            ((long)(int)(((((uint)local_40 >> 4 & 0x1ff) + iVar5) - iVar7 / 100) +
                         (iVar7 * 0x5b5 >> 2) + (iVar7 / 100 >> 2) + -0xaf93b) * 0x15180 +
            ((ulong)local_40 >> 0x20)) * 1000;
    lVar9 = 0;
    if (0 < lVar6) {
      lVar9 = lVar6;
    }
    FUN_004efb10(param_1 + 0x1f8,param_2,param_3,param_4,param_5,lVar9);
    if (((bVar3 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar4 = FUN_00694c00(), cVar4 == '\0')) {
      *(undefined1 *)(param_1 + 500) = 1;
    }
    LOCK();
    iVar7 = *piVar1;
    *piVar1 = 0;
    UNLOCK();
    if (iVar7 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
      return;
    }
  }
  return;
}

