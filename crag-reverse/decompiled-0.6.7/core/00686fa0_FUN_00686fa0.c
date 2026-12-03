// FUN_00686fa0

void FUN_00686fa0(undefined8 *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined8 local_48 [3];
  
  do {
    uVar1 = param_2[2];
    FUN_00685350(param_2);
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    if (uVar3 == uVar2) {
      local_48[0] = 4;
      lVar4 = *param_2;
                    /* try { // try from 006870ff to 00687108 has its CatchHandler @ 00687282 */
      auVar8 = (*(code *)PTR_FUN_007153e0)(10,lVar4,lVar4 + uVar3);
      if (auVar8._0_8_ == 1) {
        lVar6 = (auVar8._8_8_ - lVar4) + 1;
      }
      else {
        lVar6 = 0;
      }
                    /* try { // try from 00687165 to 0068716e has its CatchHandler @ 00687282 */
      lVar4 = (*(code *)PTR_FUN_007153e8)(10,lVar4,lVar4 + lVar6);
      lVar6 = uVar3 - lVar6;
LAB_006871aa:
      lVar4 = FUN_00683a90(local_48,lVar4 + 1,lVar6);
      break;
    }
    if (uVar2 <= uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_006599f3(uVar3,uVar2,&PTR_s__work_vendor_serde_json_1_0_154__00710190);
    }
    lVar4 = *param_2;
    if (*(char *)(lVar4 + uVar3) != '\\') {
      if (*(char *)(lVar4 + uVar3) == '\"') {
        lVar6 = param_3[2];
        if (lVar6 == 0) {
          if (uVar3 < uVar1) {
                    /* WARNING: Subroutine does not return */
            FUN_0065a8a0(uVar1,uVar3,uVar2,&PTR_s__work_vendor_serde_json_1_0_154__007101a8);
          }
          param_2[2] = uVar3 + 1;
          *param_1 = 0;
          param_1[1] = lVar4 + uVar1;
          param_1[2] = uVar3 - uVar1;
          return;
        }
        uVar5 = uVar3 - uVar1;
        if (uVar3 < uVar1) {
                    /* WARNING: Subroutine does not return */
          FUN_0065a8a0(uVar1,uVar3,uVar2,&PTR_s__work_vendor_serde_json_1_0_154__007101c0);
        }
        if ((ulong)(*param_3 - lVar6) < uVar5) {
          FUN_00683810(param_3,lVar6,uVar5);
          lVar6 = param_3[2];
        }
        else if (uVar3 == uVar1) {
          lVar7 = param_3[1];
          goto LAB_00687228;
        }
        lVar7 = param_3[1];
        (*(code *)PTR_memcpy_00713ae8)(lVar7 + lVar6,lVar4 + uVar1,uVar5);
LAB_00687228:
        param_3[2] = lVar6 + uVar5;
        param_2[2] = uVar3 + 1;
        *param_1 = 1;
        param_1[1] = lVar7;
        param_1[2] = lVar6 + uVar5;
        return;
      }
      param_2[2] = uVar3 + 1;
      local_48[0] = 0x10;
                    /* try { // try from 00687139 to 00687142 has its CatchHandler @ 0068726e */
      auVar8 = (*(code *)PTR_FUN_007153e0)(10,lVar4,lVar4 + uVar3 + 1);
      if (auVar8._0_8_ == 1) {
        lVar6 = (auVar8._8_8_ - lVar4) + 1;
      }
      else {
        lVar6 = 0;
      }
                    /* try { // try from 00687192 to 00687198 has its CatchHandler @ 0068726e */
      lVar4 = (*(code *)PTR_FUN_007153e8)(10,lVar4,lVar4 + lVar6);
      lVar6 = (uVar3 + 1) - lVar6;
      goto LAB_006871aa;
    }
    uVar5 = uVar3 - uVar1;
    if (uVar3 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0065a8a0(uVar1,uVar3,uVar2,&PTR_s__work_vendor_serde_json_1_0_154__007101d8);
    }
    lVar6 = param_3[2];
    if ((ulong)(*param_3 - lVar6) < uVar5) {
      FUN_00683810(param_3,lVar6,uVar5);
      lVar6 = param_3[2];
LAB_00686fe0:
      (*(code *)PTR_memcpy_00713ae8)(param_3[1] + lVar6,lVar4 + uVar1,uVar5);
    }
    else if (uVar3 != uVar1) goto LAB_00686fe0;
    param_3[2] = lVar6 + uVar5;
    param_2[2] = uVar3 + 1;
    lVar4 = FUN_006872a0(param_2,param_3);
  } while (lVar4 == 0);
  param_1[1] = lVar4;
  *param_1 = 2;
  return;
}

