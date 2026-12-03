// FUN_006f5050

undefined1  [16] FUN_006f5050(long param_1,undefined8 param_2,ulong param_3)

{
  undefined1 auVar1 [16];
  long lVar2;
  int iVar3;
  undefined1 auVar4 [16];
  
  if (*(long *)(param_1 + 0x60) == -2) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = param_3;
    return auVar1 << 0x40;
  }
  iVar3 = (int)*(long *)(param_1 + 0x60);
  if (iVar3 == -1) {
    lVar2 = 0x20;
    if (*(int *)(param_1 + 0x78) == 2) {
                    /* WARNING: Subroutine does not return */
      FUN_0065c9a0(&DAT_0018e488,0x13,&PTR_s__work_vendor_tokio_1_54_1_src_pr_00712b08);
    }
  }
  else {
    lVar2 = 0x28;
    if (iVar3 == 2) {
                    /* WARNING: Subroutine does not return */
      FUN_0065c9a0(&DAT_0018e488,0x13,&PTR_s__work_vendor_tokio_1_54_1_src_pr_00712b20);
    }
  }
  auVar4._12_4_ = 0;
  auVar4._8_4_ = *(uint *)(param_1 + 0x60 + lVar2);
  auVar4._0_8_ = 1;
  return auVar4;
}

