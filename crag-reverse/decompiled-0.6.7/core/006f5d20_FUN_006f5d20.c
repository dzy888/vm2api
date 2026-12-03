// FUN_006f5d20

void FUN_006f5d20(undefined1 (*param_1) [16],ulong param_2,int param_3,undefined8 param_4)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  bool bVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [12];
  
  auVar7 = FUN_006bd480(1);
  bVar5 = 0x38640900 < param_2;
  if (param_2 == 0x38640900) {
    bVar5 = param_3 != 0;
  }
  uVar1 = 0x38640900;
  if (!bVar5) {
    uVar1 = param_2;
  }
  lVar4 = auVar7._0_8_ + uVar1;
  if ((long)uVar1 < 0 != SCARRY8(auVar7._0_8_,uVar1)) {
LAB_006f5dec:
                    /* WARNING: Subroutine does not return */
    FUN_0065c9a0(&DAT_0018db26,0x28,&PTR_s__work_vendor_tokio_1_54_1_src_ti_00712fb0);
  }
  if (bVar5) {
    param_3 = 0;
  }
  uVar3 = param_3 + auVar7._8_4_;
  if (999999999 < uVar3) {
    bVar5 = SCARRY8(lVar4,1);
    lVar4 = lVar4 + 1;
    if (bVar5) goto LAB_006f5dec;
    uVar3 = uVar3 + 0xc4653600;
  }
  auVar6 = FUN_006dcf10(param_4);
  lVar2 = auVar6._8_8_ + 0x240;
  if ((auVar6._0_8_ & 1) != 0) {
    lVar2 = auVar6._8_8_ + 0x338;
  }
  if (*(int *)(lVar2 + 0x90) == -1) {
                    /* try { // try from 006f5e04 to 006f5e17 has its CatchHandler @ 006f5e1a */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9a0(&DAT_0018e532,0x73,param_4);
  }
  *(long *)param_1[6] = lVar4;
  *(uint *)(param_1[6] + 8) = uVar3;
  *param_1 = auVar6;
  *(undefined8 *)param_1[1] = 2;
  return;
}

