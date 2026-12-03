// FUN_006272f0

undefined1  [16] FUN_006272f0(undefined8 *param_1,undefined8 param_2)

{
  long lVar1;
  ulong uVar2;
  char cVar3;
  undefined8 uVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  
  lVar5 = param_1[2];
  uVar7 = 0x1700000003;
  while (lVar5 != 0) {
    while( true ) {
      auVar8 = FUN_006f68f0(*param_1,param_2,param_1[1],lVar5);
      auVar8._8_8_ = auVar8._8_8_;
      if (auVar8._0_8_ == 2) {
        uVar4 = 1;
        goto LAB_00627415;
      }
      if (auVar8._0_8_ != 1) break;
      uVar6 = auVar8._8_4_ & 3;
      switch(uVar6) {
      case 0:
        cVar3 = *(char *)(auVar8._8_8_ + 0x10);
        break;
      case 1:
        cVar3 = *(char *)(auVar8._8_8_ + 0x1f);
        break;
      case 2:
                    /* try { // try from 00627381 to 00627383 has its CatchHandler @ 00627444 */
        cVar3 = (**(code **)(PTR_PTR_00715df0 + 8))(auVar8._8_8_ >> 0x20);
        break;
      case 3:
        cVar3 = auVar8[0xc];
      }
      if (cVar3 != '#') {
        uVar7 = auVar8._8_8_;
        goto LAB_00627413;
      }
      if ((1 < uVar6 - 2) && (uVar6 != 0)) {
        (**(code **)(auVar8._8_8_ + 0x17))(auVar8._8_8_ - 1);
      }
      lVar5 = param_1[2];
    }
    lVar1 = param_1[1];
    uVar2 = param_1[2];
    param_1[1] = 1;
    param_1[2] = 0;
    lVar5 = uVar2 - auVar8._8_8_;
    if (uVar2 < auVar8._8_8_) {
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_0018cda4,0x13,&PTR_s__work_vendor_tokio_1_54_1_src_io_0070dc68);
    }
    param_1[1] = lVar1 + auVar8._8_8_;
    param_1[2] = lVar5;
    if (auVar8._8_8_ == 0) goto LAB_00627413;
  }
  uVar7 = 0;
LAB_00627413:
  uVar4 = 0;
LAB_00627415:
  auVar8._8_8_ = uVar7;
  auVar8._0_8_ = uVar4;
  return auVar8;
}

