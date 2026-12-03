// FUN_004ed580

bool FUN_004ed580(long param_1)

{
  int iVar1;
  int local_18;
  uint local_14;
  ulong local_10;
  
  FUN_006f50c0(&local_18,param_1 + 0x448);
  if (local_18 == 0) {
    if ((char)local_14 == '\0') {
      local_18 = *(int *)(param_1 + 0x28);
      if (local_18 == -1) {
                    /* WARNING: Subroutine does not return */
        FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_io_00711e38);
      }
      local_14 = 0x2001;
      iVar1 = (*(code *)PTR_poll_00713c40)(&local_18,1,0);
      return (local_14 & 0x20380000) == 0 && -1 < iVar1;
    }
  }
  else if ((1 < ((uint)local_10 & 3) - 2) && ((local_10 & 3) != 0)) {
    (**(code **)(local_10 + 0x17))(local_10 - 1);
    return false;
  }
  return false;
}

