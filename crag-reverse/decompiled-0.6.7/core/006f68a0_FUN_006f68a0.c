// FUN_006f68a0

undefined1  [16] FUN_006f68a0(long param_1,int param_2,long param_3,int param_4)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  
  lVar2 = param_1 + param_3;
  if (param_3 < 0 != SCARRY8(param_1,param_3)) {
LAB_006f68cb:
                    /* WARNING: Subroutine does not return */
    FUN_0065c9a0(&DAT_0018db26,0x28,&PTR_s__work_vendor_tokio_1_54_1_src_ti_00712fb0);
  }
  uVar1 = param_4 + param_2;
  if (999999999 < uVar1) {
    bVar3 = SCARRY8(lVar2,1);
    lVar2 = lVar2 + 1;
    if (bVar3) goto LAB_006f68cb;
    uVar1 = uVar1 + 0xc4653600;
  }
  auVar4._8_4_ = uVar1;
  auVar4._0_8_ = lVar2;
  auVar4._12_4_ = 0;
  return auVar4;
}

