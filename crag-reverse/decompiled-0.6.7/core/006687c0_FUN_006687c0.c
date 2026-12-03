// FUN_006687c0

/* WARNING: Removing unreachable block (ram,0x0066881f) */

uint FUN_006687c0(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int local_30;
  undefined4 local_2c;
  
  puVar1 = PTR_syscall_00713b00;
  while (puVar3 = PTR_open_00713dd8, puVar2 = PTR___errno_location_00713b48, DAT_007153cc == -2) {
    (*(code *)puVar1)(0xca,&DAT_007153cc,0x80,0xfffffffe,0);
  }
  if (DAT_007153cc != -1) {
    return 0;
  }
  LOCK();
  DAT_007153cc = 0xfffffffe;
  UNLOCK();
  do {
    iVar4 = (*(code *)puVar3)("/dev/random",0x80000);
    puVar1 = PTR_poll_00713c40;
    if (-1 < iVar4) {
      local_2c = 1;
      local_30 = iVar4;
      goto LAB_006688a0;
    }
    piVar7 = (int *)(*(code *)puVar2)();
    iVar4 = *piVar7;
  } while (iVar4 == 4);
  if (iVar4 < 1) {
    uVar6 = 1;
    uVar8 = 0x10001;
    goto LAB_0066892e;
  }
  uVar8 = -iVar4;
  goto joined_r0x006688df;
  while( true ) {
    piVar7 = (int *)(*(code *)puVar2)();
    iVar5 = *piVar7;
    if (iVar5 != 4) break;
LAB_006688a0:
    iVar5 = (*(code *)puVar1)(&local_30,1,0xffffffff);
    if (-1 < iVar5) {
      uVar8 = 0;
      goto LAB_006688d0;
    }
  }
  uVar8 = 0x10001;
  if (0 < iVar5) {
    uVar8 = -iVar5;
  }
LAB_006688d0:
  (*(code *)PTR_close_00713b10)(iVar4);
joined_r0x006688df:
  uVar6 = 1;
  if (uVar8 == 0) {
    do {
      uVar6 = (*(code *)puVar3)("/dev/urandom",0x80000);
      if (-1 < (int)uVar6) {
        uVar8 = uVar6;
        goto LAB_0066892b;
      }
      piVar7 = (int *)(*(code *)puVar2)();
      iVar4 = *piVar7;
    } while (iVar4 == 4);
    uVar8 = 0x10001;
    if (0 < iVar4) {
      uVar8 = -iVar4;
    }
LAB_0066892b:
    uVar6 = uVar6 >> 0x1f;
  }
LAB_0066892e:
  DAT_007153cc = 0xffffffff;
  if (uVar6 == 0) {
    DAT_007153cc = uVar8;
  }
  (*(code *)PTR_syscall_00713b00)(0xca,&DAT_007153cc,0x81,0x7fffffff);
  return uVar6;
}

