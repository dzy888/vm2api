// FUN_0021aba0

ulong FUN_0021aba0(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  ulong uVar1;
  char cVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined8 local_50;
  ulong local_48;
  ulong local_40;
  ulong local_38;
  
  local_50 = *param_1;
  local_48 = param_1[1];
  uVar1 = param_1[3];
  local_38 = local_48;
  if (local_48 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_00169c4e,0x5d,&PTR_s__work_vendor_tokio_1_54_1_src_io_00703b88);
  }
  local_40 = uVar1;
  do {
    auVar6 = FUN_006f6380(param_3,param_2,&local_50);
    uVar4 = auVar6._8_8_;
    uVar3 = auVar6._0_8_;
    if (((uVar3 & 1) != 0) || (uVar4 == 0)) {
      if ((~auVar6[0] & uVar4 == 0) != 0) {
        if (local_48 < local_40) {
                    /* WARNING: Subroutine does not return */
          FUN_0065a8a0(0,local_40,local_48,&PTR_s__work_vendor_tokio_1_54_1_src_io_00703ba0);
        }
        *(bool *)(param_1 + 5) = uVar1 == local_40;
        param_1[3] = local_40;
      }
      return uVar3;
    }
    uVar5 = auVar6._8_4_ & 3;
    switch(uVar5) {
    case 0:
      cVar2 = *(char *)(uVar4 + 0x10);
      break;
    case 1:
      cVar2 = *(char *)(uVar4 + 0x1f);
      break;
    case 2:
      cVar2 = (**(code **)(PTR_PTR_00715df0 + 8))(uVar4 >> 0x20);
      goto joined_r0x0021ac8a;
    case 3:
      cVar2 = auVar6[0xc];
joined_r0x0021ac8a:
      if (cVar2 != '#') {
        return uVar3;
      }
      goto LAB_0021ac99;
    }
    if (cVar2 != '#') {
      return uVar3;
    }
LAB_0021ac99:
    if ((1 < uVar5 - 2) && (uVar5 != 0)) {
      (**(code **)(uVar4 + 0x17))(uVar4 - 1);
    }
  } while( true );
}

