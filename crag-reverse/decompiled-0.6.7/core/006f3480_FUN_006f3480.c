// FUN_006f3480

void FUN_006f3480(undefined4 *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int local_1c;
  undefined8 local_18;
  undefined4 local_10;
  
  if (param_2 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_io_00711e38);
  }
  local_18 = 0;
  local_10 = 0;
  local_1c = 0xc;
  iVar1 = (*(code *)PTR_getsockopt_00713bd0)(param_2,1,0x11,&local_18,&local_1c);
  if ((iVar1 == 0) && (local_1c == 0xc)) {
    *param_1 = 1;
    *(undefined8 *)(param_1 + 1) = local_18;
    param_1[3] = local_10;
    return;
  }
  piVar2 = (int *)(*(code *)PTR___errno_location_00713b48)();
  if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_00711d58) {
    PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00711d58;
  }
  *(ulong *)(param_1 + 2) = (long)*piVar2 << 0x20 | 2;
  *param_1 = 2;
  return;
}

