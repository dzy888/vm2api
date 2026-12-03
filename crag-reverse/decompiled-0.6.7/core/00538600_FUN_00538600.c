// FUN_00538600

void FUN_00538600(long param_1,ulong param_2,ulong param_3)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  bool bVar9;
  undefined1 auVar10 [12];
  int *local_30;
  byte local_28;
  
  if (param_2 == 0) {
    return;
  }
  LOCK();
  plVar1 = (long *)(param_1 + 0xe0);
  lVar6 = *plVar1;
  *plVar1 = *plVar1 + 1;
  UNLOCK();
  if (lVar6 + 1U < param_2) {
    return;
  }
  auVar10 = FUN_006bd480(1);
  uVar8 = 100;
  if (100 < param_3) {
    uVar8 = param_3;
  }
  uVar5 = uVar8 / 1000;
  lVar6 = auVar10._0_8_ + uVar5;
  if (SCARRY8(auVar10._0_8_,uVar5)) {
LAB_00538721:
                    /* WARNING: Subroutine does not return */
    FUN_0065c9a0(&DAT_0018db26,0x28,&PTR_s_src_pool_rs_0070c0d0);
  }
  uVar7 = ((int)uVar8 + (int)uVar5 * -1000) * 1000000 + auVar10._8_4_;
  if (999999999 < uVar7) {
    bVar9 = SCARRY8(lVar6,1);
    lVar6 = lVar6 + 1;
    if (bVar9) goto LAB_00538721;
    uVar7 = uVar7 + 0xc4653600;
  }
  piVar2 = (int *)(param_1 + 0xe8);
  LOCK();
  bVar9 = *(int *)(param_1 + 0xe8) == 0;
  if (bVar9) {
    *(int *)(param_1 + 0xe8) = 1;
  }
  UNLOCK();
  if (!bVar9) {
    FUN_00694de0(piVar2);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    local_28 = 0;
    cVar4 = *(char *)(param_1 + 0xec);
  }
  else {
    local_28 = FUN_00694c00();
    local_28 = local_28 ^ 1;
    cVar4 = *(char *)(param_1 + 0xec);
  }
  if (cVar4 != '\0') {
                    /* try { // try from 00538779 to 0053879c has its CatchHandler @ 005387dd */
    local_30 = piVar2;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("circuit lock poisoned",0x15,&local_30,&PTR_FUN_0070a208,
                 &PTR_s_src_pool_rs_0070c0e8);
  }
  *(long *)(param_1 + 0xf0) = lVar6;
  *(uint *)(param_1 + 0xf8) = uVar7;
  if (((local_28 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar4 = FUN_00694c00(), cVar4 == '\0')) {
    *(undefined1 *)(param_1 + 0xec) = 1;
  }
  LOCK();
  iVar3 = *piVar2;
  *piVar2 = 0;
  UNLOCK();
  if (iVar3 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar2,0x81,1);
    return;
  }
  return;
}

