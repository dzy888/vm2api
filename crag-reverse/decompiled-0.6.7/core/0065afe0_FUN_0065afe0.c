// FUN_0065afe0

void FUN_0065afe0(undefined1 *param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  char *pcVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined6 local_48;
  undefined2 local_42;
  undefined6 uStack_40;
  undefined1 local_38 [16];
  
  uVar2 = *param_2;
  uVar3 = param_2[1];
  local_38 = (undefined1  [16])0x0;
  auVar8 = FUN_0065b140(param_2,local_38,8);
  if (auVar8._0_8_ == 8) {
LAB_0065b01c:
    auVar7._0_2_ = local_38._0_2_ >> 8;
    auVar7._2_2_ = local_38._2_2_ >> 8;
    auVar7._4_2_ = local_38._4_2_ >> 8;
    auVar7._6_2_ = local_38._6_2_ >> 8;
    auVar7._8_2_ = local_38._8_2_ >> 8;
    auVar7._10_2_ = local_38._10_2_ >> 8;
    auVar7._12_2_ = local_38._12_2_ >> 8;
    auVar7._14_2_ = local_38._14_2_ >> 8;
    auVar8 = psllw(local_38,8);
    *(undefined1 (*) [16])(param_1 + 1) = auVar8 | auVar7;
    *param_1 = 1;
  }
  else {
    if (((((auVar8._8_8_ & 1) == 0) && (lVar4 = param_2[1], lVar4 != 0)) &&
        (pcVar5 = (char *)*param_2, *pcVar5 == ':')) && (lVar4 != 1)) {
      cVar1 = pcVar5[1];
      *param_2 = pcVar5 + 2;
      param_2[1] = lVar4 + -2;
      if (cVar1 == ':') {
        uStack_40 = 0;
        local_48 = 0;
        local_42 = 0;
        uVar6 = 7 - auVar8._0_8_;
        if (7 < uVar6) {
                    /* WARNING: Subroutine does not return */
          FUN_0065a8a0(0,uVar6,7,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070e9a8);
        }
        uVar6 = FUN_0065b140(param_2,&local_48);
        if (8 < uVar6) {
                    /* WARNING: Subroutine does not return */
          FUN_0065a8a0(8 - uVar6,8,8,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070e990);
        }
        if (uVar6 == 8) {
                    /* WARNING: Subroutine does not return */
          FUN_0065a8a0(0,8,7,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070e978);
        }
        (*(code *)PTR_memcpy_00713ae8)(local_38 + (8 - uVar6) * 2,&local_48,uVar6 * 2);
        goto LAB_0065b01c;
      }
    }
    *param_1 = 0;
    *param_2 = uVar2;
    param_2[1] = uVar3;
  }
  return;
}

