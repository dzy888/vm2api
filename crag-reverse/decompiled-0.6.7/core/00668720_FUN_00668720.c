// FUN_00668720

uint FUN_00668720(long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  int *piVar5;
  uint uVar6;
  ulong uVar7;
  bool bVar8;
  undefined1 auVar9 [12];
  
  uVar6 = DAT_007153cc;
  if (0xfffffffd < DAT_007153cc) {
    auVar9 = FUN_006687c0();
    uVar6 = auVar9._8_4_;
    if ((auVar9._0_8_ & 1) != 0) {
      return uVar6;
    }
  }
  puVar3 = PTR___errno_location_00713b48;
  puVar2 = PTR_read_00713b40;
  uVar7 = 0x10;
  do {
    uVar4 = (*(code *)puVar2)(uVar6,param_1,uVar7);
    if ((long)uVar4 < 1) {
      if (uVar4 != 0xffffffffffffffff) {
        return 0x10002;
      }
      piVar5 = (int *)(*(code *)puVar3)();
      iVar1 = *piVar5;
      if (iVar1 != 4) {
        if (iVar1 < 1) {
          return 0x10001;
        }
        return -iVar1;
      }
    }
    else {
      bVar8 = uVar7 < uVar4;
      uVar7 = uVar7 - uVar4;
      if (bVar8) {
        return 0x10002;
      }
      param_1 = param_1 + uVar4;
    }
    if (uVar7 == 0) {
      return 0;
    }
  } while( true );
}

