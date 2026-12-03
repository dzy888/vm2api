// FUN_005c3cf0

undefined1  [16] FUN_005c3cf0(ulong param_1,ulong param_2,long param_3,ulong param_4)

{
  byte *pbVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  ulong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  
  auVar5._8_8_ = param_2 - param_4;
  if (param_2 < param_4) {
    param_1 = 0;
  }
  else {
    if ((auVar5._8_8_ != 0) && (*(char *)(param_1 + auVar5._8_8_) < -0x40)) {
                    /* WARNING: Subroutine does not return */
      FUN_0065c2e0();
    }
    uVar4 = 0;
    while (param_4 != uVar4) {
      bVar2 = ((char *)(param_1 + auVar5._8_8_))[uVar4];
      pbVar1 = (byte *)(param_3 + uVar4);
      uVar4 = uVar4 + 1;
      if ((byte)(((byte)(bVar2 + 0xbf) < 0x1a) << 5 | bVar2) !=
          (byte)(((byte)(*pbVar1 + 0xbf) < 0x1a) << 5 | *pbVar1)) {
        auVar3._8_8_ = 0;
        auVar3._0_8_ = auVar5._8_8_;
        return auVar3 << 0x40;
      }
    }
    if (auVar5._8_8_ == 0) {
      auVar6._8_8_ = 0;
      auVar6._0_8_ = param_1;
      return auVar6;
    }
    if (*(char *)(param_1 + auVar5._8_8_) < -0x40) {
                    /* WARNING: Subroutine does not return */
      FUN_0065c2e0(param_1,param_2,0,auVar5._8_8_,&PTR_s_src_models_rs_0070d4a0);
    }
  }
  auVar5._0_8_ = param_1;
  return auVar5;
}

