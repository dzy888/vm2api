// FUN_00685110

undefined8 FUN_00685110(long *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined8 local_40;
  undefined8 local_38;
  
  do {
    FUN_00685350(param_1);
    uVar1 = param_1[1];
    uVar4 = param_1[2];
    if (uVar4 == uVar1) {
      local_40 = 4;
      lVar3 = *param_1;
                    /* try { // try from 00685234 to 0068523d has its CatchHandler @ 00685321 */
      auVar6 = (*(code *)PTR_FUN_007153e0)(10,lVar3,lVar3 + uVar4);
      if (auVar6._0_8_ == 1) {
        lVar5 = (auVar6._8_8_ - lVar3) + 1;
      }
      else {
        lVar5 = 0;
      }
                    /* try { // try from 0068528c to 00685295 has its CatchHandler @ 00685321 */
      lVar3 = (*(code *)PTR_FUN_007153e8)(10,lVar3,lVar3 + lVar5);
      goto LAB_00685296;
    }
    if (uVar1 <= uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_006599f3(uVar4,uVar1,&PTR_s__work_vendor_serde_json_1_0_154__00710368);
    }
    lVar3 = *param_1;
    if (*(char *)(lVar3 + uVar4) != '\\') {
      if (*(char *)(lVar3 + uVar4) == '\"') {
        param_1[2] = uVar4 + 1;
        return 0;
      }
      local_40 = 0x10;
                    /* try { // try from 00685263 to 0068526c has its CatchHandler @ 0068530d */
      auVar6 = (*(code *)PTR_FUN_007153e0)(10,lVar3,lVar3 + uVar4);
      if (auVar6._0_8_ == 1) {
        lVar5 = (auVar6._8_8_ - lVar3) + 1;
      }
      else {
        lVar5 = 0;
      }
                    /* try { // try from 006852ac to 006852b5 has its CatchHandler @ 0068530d */
      lVar3 = (*(code *)PTR_FUN_007153e8)(10,lVar3,lVar3 + lVar5);
      lVar5 = uVar4 - lVar5;
      goto LAB_006852bc;
    }
    param_1[2] = uVar4 + 1;
    FUN_00685480(&local_40,param_1);
    if ((char)local_40 == '\x01') {
      return local_38;
    }
    switch(local_40._1_1_) {
    case 0x22:
    case 0x2f:
    case 0x5c:
    case 0x62:
    case 0x66:
    case 0x6e:
    case 0x72:
    case 0x74:
      break;
    default:
      local_40 = 0xc;
      uVar4 = param_1[2];
      if ((ulong)param_1[1] < uVar4) {
                    /* try { // try from 006852fa to 0068530a has its CatchHandler @ 00685335 */
                    /* WARNING: Subroutine does not return */
        FUN_0065a8a0(0,uVar4,param_1[1],&PTR_s__work_vendor_serde_json_1_0_154__00710290);
      }
      lVar3 = *param_1;
                    /* try { // try from 006851d8 to 006851e1 has its CatchHandler @ 00685335 */
      auVar6 = (*(code *)PTR_FUN_007153e0)(10,lVar3,lVar3 + uVar4);
      if (auVar6._0_8_ == 1) {
        lVar5 = (auVar6._8_8_ - lVar3) + 1;
      }
      else {
        lVar5 = 0;
      }
                    /* try { // try from 006852df to 006852e8 has its CatchHandler @ 00685335 */
      lVar3 = (*(code *)PTR_FUN_007153e8)(10,lVar3,lVar3 + lVar5);
LAB_00685296:
      lVar5 = uVar4 - lVar5;
LAB_006852bc:
      uVar2 = FUN_00683a90(&local_40,lVar3 + 1,lVar5);
      return uVar2;
    case 0x75:
      FUN_00685560(&local_40,param_1);
      if ((short)local_40 == 1) {
        return local_38;
      }
    }
  } while( true );
}

