// FUN_00693760

undefined8 FUN_00693760(ulong *param_1,long param_2,long param_3,undefined8 param_4)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  
  uVar7 = param_1[1];
  uVar3 = param_1[2];
  lVar8 = uVar3 * 0x20;
  uVar6 = 0xffffffffffffffff;
  lVar5 = 0;
  do {
    if (lVar8 == lVar5) {
      if (uVar3 == *param_1) {
                    /* try { // try from 006937db to 006937e2 has its CatchHandler @ 00693830 */
        FUN_00693ce0();
        uVar7 = param_1[1];
      }
      *(long *)(uVar7 + 8 + lVar8) = param_3;
      *(long *)(uVar7 + lVar8) = param_2;
      *(undefined8 *)(uVar7 + 0x10 + lVar8) = param_4;
      *(undefined **)(uVar7 + 0x18 + lVar8) = &DAT_00711a50;
      param_1[2] = uVar3 + 1;
      return 0;
    }
    plVar1 = (long *)(uVar7 + lVar5);
    plVar2 = (long *)(uVar7 + 8 + lVar5);
    uVar6 = uVar6 + 1;
    lVar5 = lVar5 + 0x20;
  } while (*plVar2 != param_3 || *plVar1 != param_2);
  if (uVar3 <= uVar6) {
                    /* try { // try from 0069381c to 0069382d has its CatchHandler @ 0069384f */
                    /* WARNING: Subroutine does not return */
    FUN_006599f3(uVar6,uVar3,&PTR_s__work_vendor_signal_hook_registr_00710588);
  }
  lVar5 = uVar6 * 0x20;
  uVar4 = *(undefined8 *)(uVar7 + 0x10 + lVar5);
  *(undefined8 *)(uVar7 + 0x10 + lVar5) = param_4;
  *(undefined **)(uVar7 + 0x18 + lVar5) = &DAT_00711a50;
  return uVar4;
}

