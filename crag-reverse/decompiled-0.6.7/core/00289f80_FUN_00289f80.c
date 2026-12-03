// FUN_00289f80

void FUN_00289f80(undefined1 (*param_1) [16],int param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  
  auVar5 = FUN_006bd480(1);
  lVar3 = auVar5._0_8_;
  uVar2 = auVar5._8_4_ + param_2;
  if (999999999 < uVar2) {
    bVar4 = SCARRY8(lVar3,1);
    lVar3 = lVar3 + 1;
    if (bVar4) {
      auVar5._8_8_ = auVar5._8_8_;
      auVar5._0_8_ = 2;
      goto LAB_00289fee;
    }
    uVar2 = uVar2 + 0xc4653600;
  }
  auVar5 = FUN_006dcf10(param_4);
  lVar1 = auVar5._8_8_ + 0x240;
  if ((auVar5._0_8_ & 1) != 0) {
    lVar1 = auVar5._8_8_ + 0x338;
  }
  if (*(int *)(lVar1 + 0x90) == -1) {
                    /* try { // try from 0028a017 to 0028a02a has its CatchHandler @ 0028a034 */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9a0(&DAT_0018e532,0x73,param_4);
  }
LAB_00289fee:
  *(undefined8 *)param_1[7] = param_3;
  *param_1 = auVar5;
  *(undefined8 *)param_1[1] = 2;
  *(long *)param_1[6] = lVar3;
  *(uint *)(param_1[6] + 8) = uVar2;
  return;
}

