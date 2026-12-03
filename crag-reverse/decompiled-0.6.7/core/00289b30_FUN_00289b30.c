// FUN_00289b30

void FUN_00289b30(ulong *param_1,undefined8 param_2)

{
  long lVar1;
  ulong unaff_RBP;
  uint unaff_R12D;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  bool bVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [12];
  undefined1 local_1128 [248];
  undefined8 local_1030;
  
  local_1030 = 0;
  (*(code *)PTR_memcpy_00713ae8)(local_1128,param_2,0x10f8);
                    /* try { // try from 00289b66 to 00289ba5 has its CatchHandler @ 00289c2b */
  auVar7 = FUN_006bd480(1);
  uVar2 = auVar7._8_4_;
  lVar1 = auVar7._0_8_;
  uVar4 = lVar1 + 0xc;
  uVar3 = 2;
  if (SCARRY8(lVar1,0xc)) {
LAB_00289c0f:
    uVar2 = unaff_R12D;
  }
  else {
    if (999999999 < uVar2) {
      bVar5 = SCARRY8(uVar4,1);
      uVar4 = lVar1 + 0xd;
      unaff_R12D = uVar2;
      if (bVar5) goto LAB_00289c0f;
      uVar2 = uVar2 + 0xc4653600;
    }
    auVar6 = FUN_006dcf10(&PTR_s_src_oauth_rs_007076e8);
    unaff_RBP = auVar6._8_8_;
    uVar3 = auVar6._0_8_;
    lVar1 = unaff_RBP + 0x240;
    if ((uVar3 & 1) != 0) {
      lVar1 = unaff_RBP + 0x338;
    }
    if (*(int *)(lVar1 + 0x90) == -1) {
                    /* try { // try from 00289c11 to 00289c28 has its CatchHandler @ 00289c30 */
                    /* WARNING: Subroutine does not return */
      FUN_0065c9a0(&DAT_0018e532,0x73,&PTR_s_src_oauth_rs_007076e8);
    }
  }
  (*(code *)PTR_memcpy_00713ae8)(param_1 + 0xe,param_2,0x10f8);
  *param_1 = uVar3;
  param_1[1] = unaff_RBP;
  param_1[2] = 2;
  param_1[0xc] = uVar4;
  *(uint *)(param_1 + 0xd) = uVar2;
  return;
}

