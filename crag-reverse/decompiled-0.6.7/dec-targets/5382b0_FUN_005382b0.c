// FUN_005382b0

void FUN_005382b0(long *param_1,long param_2)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  char cVar9;
  ulong uVar10;
  bool bVar11;
  int *local_40;
  byte local_38;
  
  lVar3 = *(long *)(param_2 + 0x48);
  lVar4 = *(long *)(param_2 + 0x40);
  piVar1 = (int *)(param_2 + 0x2e0);
  LOCK();
  bVar11 = *(int *)(param_2 + 0x2e0) == 0;
  if (bVar11) {
    *(int *)(param_2 + 0x2e0) = 1;
  }
  UNLOCK();
  if (!bVar11) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    local_38 = 0;
    cVar9 = *(char *)(param_2 + 0x2e4);
  }
  else {
    local_38 = FUN_00694c00();
    local_38 = local_38 ^ 1;
    cVar9 = *(char *)(param_2 + 0x2e4);
  }
  if (cVar9 != '\0') {
                    /* try { // try from 00538471 to 00538494 has its CatchHandler @ 005385e2 */
    local_40 = piVar1;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("acp pool state poisoned",0x17,&local_40,&PTR_FUN_0070a2e8,
                 &PTR_s_src_pool_rs_0070c0a0);
  }
  lVar5 = *(long *)(param_2 + 0x450);
  if (*(long *)(param_2 + 0x4f8) == 0) {
    uVar10 = 0;
    lVar6 = *(long *)(param_2 + 0x330);
  }
  else {
    uVar10 = 0;
    if (*(char *)(*(long *)(*(long *)(param_2 + 0x4f8) + 0x2c0) + 0x10) != '\0') {
      uVar10 = (ulong)(lVar5 == 0);
    }
    lVar6 = *(long *)(param_2 + 0x330);
  }
  if (((local_38 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar9 = FUN_00694c00(), cVar9 == '\0')) {
    *(undefined1 *)(param_2 + 0x2e4) = 1;
  }
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
  }
  piVar1 = (int *)(param_2 + 0x538);
  LOCK();
  bVar11 = *(int *)(param_2 + 0x538) == 0;
  if (bVar11) {
    *(int *)(param_2 + 0x538) = 1;
  }
  UNLOCK();
  if (!bVar11) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    local_38 = 0;
    cVar9 = *(char *)(param_2 + 0x53c);
  }
  else {
    local_38 = FUN_00694c00();
    local_38 = local_38 ^ 1;
    cVar9 = *(char *)(param_2 + 0x53c);
  }
  if (cVar9 != '\0') {
                    /* try { // try from 00538540 to 00538563 has its CatchHandler @ 005385e0 */
    local_40 = piVar1;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("account pool poisoned",0x15,&local_40,&PTR_FUN_0070a308,
                 &PTR_s_src_pool_rs_0070c0b8);
  }
  lVar7 = *(long *)(param_2 + 0x558);
  lVar8 = *(long *)(param_2 + 0x578);
  *param_1 = lVar5 + *(long *)(param_2 + 0x5f0);
  param_1[1] = uVar10 + lVar7;
  param_1[2] = lVar6 + lVar8;
  param_1[3] = lVar3;
  param_1[4] = lVar4;
  if (((local_38 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar9 = FUN_00694c00(), cVar9 == '\0')) {
    *(undefined1 *)(param_2 + 0x53c) = 1;
  }
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
    return;
  }
  return;
}

