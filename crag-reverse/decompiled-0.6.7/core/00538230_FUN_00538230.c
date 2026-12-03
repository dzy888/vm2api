// FUN_00538230

undefined1  [16] FUN_00538230(undefined4 param_1,undefined8 param_2)

{
  ulong uVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  uVar3 = 0;
  uVar1 = (*(code *)PTR_mmap_00713cc0)(0,param_2,3,1,param_1,0);
  if (uVar1 == 0) {
    uVar1 = FUN_006ba2c0(0x29,"mmap returned null pointer",0x1a);
  }
  else {
    if (uVar1 != 0xffffffffffffffff) goto LAB_0053829d;
    piVar2 = (int *)(*(code *)PTR___errno_location_00713b48)();
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_00704150) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00704150;
    }
    uVar1 = (long)*piVar2 << 0x20 | 2;
  }
  uVar3 = 1;
LAB_0053829d:
  auVar4._8_8_ = uVar1;
  auVar4._0_8_ = uVar3;
  return auVar4;
}

