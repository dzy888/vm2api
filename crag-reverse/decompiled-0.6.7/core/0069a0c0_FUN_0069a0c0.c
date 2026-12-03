// FUN_0069a0c0

undefined1  [16] FUN_0069a0c0(undefined8 param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  ulong uVar4;
  ulong uVar5;
  undefined **ppuVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  int local_50;
  undefined4 uStack_4c;
  ulong local_48;
  ulong local_38;
  
  auVar8 = FUN_006b9dc0();
  uVar5 = auVar8._0_8_;
  uVar7 = 0;
  if ((uVar5 & 1) != 0) {
    uVar7 = auVar8._8_8_;
  }
  uVar1 = *param_2;
  uVar2 = param_2[2];
  if (uVar1 - uVar2 < uVar7) {
    auVar3._8_8_ = 0x2600000003;
    auVar3._0_8_ = 1;
    if (CARRY8(uVar7,uVar2)) {
      return auVar3;
    }
    uVar4 = uVar1 * 2;
    if (uVar1 * 2 < uVar7 + uVar2) {
      uVar4 = uVar7 + uVar2;
    }
    uVar7 = 8;
    if (8 < uVar4) {
      uVar7 = uVar4;
    }
    local_38 = uVar5;
    FUN_00651730(&local_50,uVar1,param_2[1],uVar7);
    if (local_50 == 1) {
      auVar8._8_8_ = 0x2600000003;
      auVar8._0_8_ = 1;
      return auVar8;
    }
    param_2[1] = local_48;
    *param_2 = uVar7;
    uVar5 = local_38;
  }
                    /* try { // try from 0069a166 to 0069a176 has its CatchHandler @ 0069a1d6 */
  auVar9 = FUN_006b9f10(param_1,param_2,uVar5,auVar8._8_8_);
  ppuVar6 = auVar9._8_8_;
  uVar5 = param_2[2];
  FUN_0065a6a0(&local_50,param_2[1] + uVar2,uVar5 - uVar2);
  if (CONCAT44(uStack_4c,local_50) != 0) {
    if ((auVar9._0_8_ & 1) == 0) {
      ppuVar6 = &PTR_s_stream_did_not_contain_valid_UTF_00710808;
    }
    auVar9._8_8_ = ppuVar6;
    auVar9._0_8_ = 1;
    uVar5 = uVar2;
  }
  param_2[2] = uVar5;
  return auVar9;
}

