// FUN_0021c220

long FUN_0021c220(long param_1)

{
  int local_20 [4];
  ulong local_10;
  
  FUN_00313700(local_20,&DAT_0016f824,0x14,param_1);
  if (local_20[0] != 1) {
    return 0;
  }
  if (*(ulong *)(param_1 + 0x28) <= local_10) {
                    /* WARNING: Subroutine does not return */
    FUN_006599f3(local_10,*(ulong *)(param_1 + 0x28),
                 &PTR_s__work_vendor_http_1_5_0_src_head_00703d40);
  }
  return *(long *)(param_1 + 0x20) + local_10 * 0x68 + 0x18;
}

