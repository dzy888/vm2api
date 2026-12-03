// FUN_00677520

void FUN_00677520(long param_1)

{
  int *piVar1;
  int iVar2;
  ulong uVar3;
  char cVar4;
  long lVar5;
  char cVar6;
  ulong uVar7;
  bool bVar8;
  int *local_38;
  byte local_30;
  undefined1 *local_28;
  undefined1 *local_20;
  
  piVar1 = (int *)(param_1 + 0x10);
  LOCK();
  bVar8 = *(int *)(param_1 + 0x10) == 0;
  if (bVar8) {
    *(int *)(param_1 + 0x10) = 1;
  }
  UNLOCK();
  if (!bVar8) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    local_30 = 0;
    cVar4 = *(char *)(param_1 + 0x14);
  }
  else {
    local_30 = FUN_00694c00();
    local_30 = local_30 ^ 1;
    cVar4 = *(char *)(param_1 + 0x14);
  }
  if (cVar4 != '\0') {
    local_28 = (undefined1 *)&local_38;
    local_20 = &LAB_0066f2b0;
                    /* try { // try from 0067765b to 00677672 has its CatchHandler @ 006776bf */
    local_38 = piVar1;
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_00166e3f,&local_28,&PTR_s__work_vendor_hyper_1_12_0_src_bo_0070f588);
  }
  *(undefined1 *)(param_1 + 0xa9) = 0;
  cVar4 = *(char *)(param_1 + 0xa8);
  if (((local_30 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar6 = FUN_00694c00(), cVar6 == '\0')) {
    *(undefined1 *)(param_1 + 0x14) = 1;
  }
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
  }
  if (cVar4 != '\0') {
    uVar7 = *(ulong *)(param_1 + 0xc0);
    do {
      LOCK();
      uVar3 = *(ulong *)(param_1 + 0xc0);
      bVar8 = uVar7 == uVar3;
      if (bVar8) {
        *(ulong *)(param_1 + 0xc0) = uVar7 | 2;
      }
      else {
        uVar7 = uVar3;
      }
      UNLOCK();
    } while (!bVar8);
    if (uVar7 == 0) {
      lVar5 = *(long *)(param_1 + 0xb0);
      *(undefined8 *)(param_1 + 0xb0) = 0;
      LOCK();
      *(ulong *)(param_1 + 0xc0) = *(ulong *)(param_1 + 0xc0) & 0xfffffffffffffffd;
      UNLOCK();
      if (lVar5 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00677602. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar5 + 8))(*(undefined8 *)(param_1 + 0xb8));
        return;
      }
    }
  }
  return;
}

