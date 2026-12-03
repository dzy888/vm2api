// FUN_006e2f00

void FUN_006e2f00(char *param_1)

{
  int *piVar1;
  int iVar2;
  ulong uVar3;
  byte bVar4;
  char cVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined8 unaff_R15;
  bool bVar9;
  
  lVar6 = 0x240;
  if (*param_1 != '\0') {
    lVar6 = 0x338;
  }
  if (*(int *)(*(long *)(param_1 + 8) + 0x90 + lVar6) == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_0065c9a0(&DAT_0018e532,0x73,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712c08);
  }
  lVar6 = *(long *)(param_1 + 8) + lVar6;
  piVar1 = (int *)(lVar6 + 0x50);
  LOCK();
  bVar9 = *(int *)(lVar6 + 0x50) == 0;
  if (bVar9) {
    *(int *)(lVar6 + 0x50) = 1;
  }
  UNLOCK();
  if (bVar9) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006e3045;
LAB_006e2f5e:
    bVar4 = 0;
    lVar8 = *(long *)(param_1 + 0x28);
  }
  else {
    FUN_00694de0(piVar1);
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006e2f5e;
LAB_006e3045:
    bVar4 = FUN_00694c00();
    bVar4 = bVar4 ^ 1;
    lVar8 = *(long *)(param_1 + 0x28);
  }
  if (lVar8 != -1) {
                    /* try { // try from 006e2f79 to 006e2f7d has its CatchHandler @ 006e30b9 */
    FUN_006e30d0(lVar6 + 0x58,param_1 + 0x10);
  }
  if (*(long *)(param_1 + 0x28) != -1) {
    param_1[0x48] = '\0';
    param_1[0x28] = -1;
    param_1[0x29] = -1;
    param_1[0x2a] = -1;
    param_1[0x2b] = -1;
    param_1[0x2c] = -1;
    param_1[0x2d] = -1;
    param_1[0x2e] = -1;
    param_1[0x2f] = -1;
    uVar7 = *(ulong *)(param_1 + 0x40);
    do {
      LOCK();
      uVar3 = *(ulong *)(param_1 + 0x40);
      bVar9 = uVar7 == uVar3;
      if (bVar9) {
        *(ulong *)(param_1 + 0x40) = uVar7 | 2;
      }
      else {
        uVar7 = uVar3;
      }
      UNLOCK();
    } while (!bVar9);
    if (uVar7 == 0) {
      lVar8 = *(long *)(param_1 + 0x30);
      unaff_R15 = *(undefined8 *)(param_1 + 0x38);
      param_1[0x30] = '\0';
      param_1[0x31] = '\0';
      param_1[0x32] = '\0';
      param_1[0x33] = '\0';
      param_1[0x34] = '\0';
      param_1[0x35] = '\0';
      param_1[0x36] = '\0';
      param_1[0x37] = '\0';
      LOCK();
      param_1[0x40] = '\0';
      param_1[0x41] = '\0';
      param_1[0x42] = '\0';
      param_1[0x43] = '\0';
      param_1[0x44] = '\0';
      param_1[0x45] = '\0';
      param_1[0x46] = '\0';
      param_1[0x47] = '\0';
      UNLOCK();
      goto joined_r0x006e2fb9;
    }
  }
  lVar8 = 0;
joined_r0x006e2fb9:
  if (((bVar4 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar5 = FUN_00694c00(), cVar5 == '\0')) {
    *(undefined1 *)(lVar6 + 0x54) = 1;
  }
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
  }
  if (lVar8 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x006e300f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar8 + 0x18))(unaff_R15);
  return;
}

