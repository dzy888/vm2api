// FUN_006f6ae0

undefined1  [16] FUN_006f6ae0(undefined8 param_1)

{
  undefined1 auVar1 [16];
  char cVar2;
  int iVar3;
  int *piVar4;
  ulong uVar5;
  
  if ((int)param_1 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_io_00711e38);
  }
  iVar3 = (*(code *)PTR_shutdown_00713bb0)(param_1,1);
  if (iVar3 != -1) {
    return ZEXT816(0);
  }
  piVar4 = (int *)(*(code *)PTR___errno_location_00713b48)();
  iVar3 = *piVar4;
  if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
    PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
  }
  cVar2 = (**(code **)(PTR_PTR_00715df0 + 8))();
  uVar5 = 0;
  if (cVar2 != '\a') {
    uVar5 = (long)iVar3 << 0x20 | 2;
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar5;
  return auVar1 << 0x40;
}

