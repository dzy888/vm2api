// FUN_00687e80

undefined1  [16] FUN_00687e80(long *param_1)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  
  uVar1 = param_1[2];
  if ((ulong)param_1[1] < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a8a0(0,uVar1,param_1[1],&PTR_s__work_vendor_serde_json_1_0_154__00710290);
  }
  lVar2 = *param_1;
  auVar4 = (*(code *)PTR_FUN_007153e0)(10,lVar2,lVar2 + uVar1);
  if (auVar4._0_8_ == 1) {
    lVar3 = (auVar4._8_8_ - lVar2) + 1;
  }
  else {
    lVar3 = 0;
  }
  lVar2 = (*(code *)PTR_FUN_007153e8)(10,lVar2,lVar2 + lVar3);
  auVar4._0_8_ = lVar2 + 1;
  auVar4._8_8_ = uVar1 - lVar3;
  return auVar4;
}

