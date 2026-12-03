// FUN_00548630

void FUN_00548630(undefined4 *param_1,long param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  char cVar14;
  bool bVar15;
  int *local_28;
  byte local_20;
  
  piVar1 = (int *)(param_2 + 0x1b0);
  LOCK();
  bVar15 = *(int *)(param_2 + 0x1b0) == 0;
  if (bVar15) {
    *(int *)(param_2 + 0x1b0) = 1;
  }
  UNLOCK();
  if (!bVar15) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    local_20 = 0;
    cVar14 = *(char *)(param_2 + 0x1b4);
  }
  else {
    local_20 = FUN_00694c00();
    local_20 = local_20 ^ 1;
    cVar14 = *(char *)(param_2 + 0x1b4);
  }
  if (cVar14 != '\0') {
    local_28 = piVar1;
                    /* try { // try from 00548726 to 00548747 has its CatchHandler @ 0054878a */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("policy lock poisoned",0x14,&local_28,&PTR_FUN_0070a348,&PTR_s_src_pool_rs_0070c400
                );
  }
  *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_2 + 0x1e8);
  uVar3 = *(undefined4 *)(param_2 + 0x1b8);
  uVar4 = *(undefined4 *)(param_2 + 0x1bc);
  uVar5 = *(undefined4 *)(param_2 + 0x1c0);
  uVar6 = *(undefined4 *)(param_2 + 0x1c4);
  uVar7 = *(undefined4 *)(param_2 + 0x1c8);
  uVar8 = *(undefined4 *)(param_2 + 0x1cc);
  uVar9 = *(undefined4 *)(param_2 + 0x1d0);
  uVar10 = *(undefined4 *)(param_2 + 0x1d4);
  uVar11 = *(undefined4 *)(param_2 + 0x1dc);
  uVar12 = *(undefined4 *)(param_2 + 0x1e0);
  uVar13 = *(undefined4 *)(param_2 + 0x1e4);
  param_1[8] = *(undefined4 *)(param_2 + 0x1d8);
  param_1[9] = uVar11;
  param_1[10] = uVar12;
  param_1[0xb] = uVar13;
  param_1[4] = uVar7;
  param_1[5] = uVar8;
  param_1[6] = uVar9;
  param_1[7] = uVar10;
  *param_1 = uVar3;
  param_1[1] = uVar4;
  param_1[2] = uVar5;
  param_1[3] = uVar6;
  if (((local_20 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar14 = FUN_00694c00(), cVar14 == '\0')) {
    *(undefined1 *)(param_2 + 0x1b4) = 1;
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

