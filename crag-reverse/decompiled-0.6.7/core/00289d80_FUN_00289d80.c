// FUN_00289d80

void FUN_00289d80(undefined1 (*param_1) [16],undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  uint unaff_EBP;
  long lVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  
  auVar7 = FUN_006bd480(1);
  lVar4 = auVar7._0_8_;
  lVar5 = lVar4 + 2;
  auVar8._8_8_ = auVar7._8_8_;
  auVar8._0_8_ = 2;
  if (!SCARRY8(lVar4,2)) {
    unaff_EBP = auVar7._8_4_;
    if (999999999 < unaff_EBP) {
      bVar6 = SCARRY8(lVar5,1);
      lVar5 = lVar4 + 3;
      if (bVar6) goto LAB_00289df0;
      unaff_EBP = unaff_EBP + 0xc4653600;
    }
    auVar8 = FUN_006dcf10(&PTR_s_src_pool_rs_00707c40);
    lVar4 = auVar8._8_8_ + 0x240;
    if ((auVar8._0_8_ & 1) != 0) {
      lVar4 = auVar8._8_8_ + 0x338;
    }
    if (*(int *)(lVar4 + 0x90) == -1) {
                    /* try { // try from 00289e27 to 00289e3e has its CatchHandler @ 00289e41 */
                    /* WARNING: Subroutine does not return */
      FUN_0065c9a0(&DAT_0018e532,0x73,&PTR_s_src_pool_rs_00707c40);
    }
  }
LAB_00289df0:
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[3];
  *(undefined8 *)param_1[8] = param_2[2];
  *(undefined8 *)(param_1[8] + 8) = uVar3;
  *(undefined8 *)param_1[7] = uVar1;
  *(undefined8 *)(param_1[7] + 8) = uVar2;
  *param_1 = auVar8;
  *(undefined8 *)param_1[1] = 2;
  *(long *)param_1[6] = lVar5;
  *(uint *)(param_1[6] + 8) = unaff_EBP;
  return;
}

