// FUN_0053c130

undefined8 FUN_0053c130(long param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  char cVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  bool bVar8;
  undefined1 auVar9 [12];
  int *local_40;
  byte local_38;
  
  piVar1 = (int *)(param_1 + 0xe8);
  LOCK();
  bVar8 = *(int *)(param_1 + 0xe8) == 0;
  if (bVar8) {
    *(int *)(param_1 + 0xe8) = 1;
  }
  UNLOCK();
  if (bVar8) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_0053c170;
LAB_0053c254:
    local_38 = FUN_00694c00();
    local_38 = local_38 ^ 1;
    cVar5 = *(char *)(param_1 + 0xec);
  }
  else {
    FUN_00694de0(piVar1);
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_0053c254;
LAB_0053c170:
    local_38 = 0;
    cVar5 = *(char *)(param_1 + 0xec);
  }
  if (cVar5 != '\0') {
                    /* try { // try from 0053c279 to 0053c29c has its CatchHandler @ 0053c2ea */
    local_40 = piVar1;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("circuit lock poisoned",0x15,&local_40,&PTR_FUN_0070a208,
                 &PTR_s_src_pool_rs_0070c1a8);
  }
  uVar3 = *(uint *)(param_1 + 0xf8);
  if (uVar3 == 0xffffffff) {
LAB_0053c1bf:
    if (((local_38 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar5 = FUN_00694c00(), cVar5 == '\0')) {
      *(undefined1 *)(param_1 + 0xec) = 1;
    }
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = 0;
    UNLOCK();
    uVar7 = 0;
    uVar6 = 0;
  }
  else {
    lVar4 = *(long *)(param_1 + 0xf0);
                    /* try { // try from 0053c1a0 to 0053c1a9 has its CatchHandler @ 0053c2d3 */
    auVar9 = FUN_006bd480(1);
    if (auVar9._0_8_ == lVar4) {
      if (uVar3 <= auVar9._8_4_) {
LAB_0053c1b4:
        *(undefined4 *)(param_1 + 0xf8) = 0xffffffff;
        goto LAB_0053c1bf;
      }
    }
    else if (lVar4 <= auVar9._0_8_) goto LAB_0053c1b4;
    if (((local_38 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar5 = FUN_00694c00(), cVar5 == '\0')) {
      *(undefined1 *)(param_1 + 0xec) = 1;
    }
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = 0;
    UNLOCK();
    uVar7 = 1;
    uVar6 = 1;
  }
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
    uVar6 = uVar7;
  }
  return uVar6;
}

