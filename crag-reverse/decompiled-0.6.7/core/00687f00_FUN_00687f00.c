// FUN_00687f00

void FUN_00687f00(undefined8 *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  bool bVar8;
  undefined1 auVar9 [16];
  undefined8 local_60 [3];
  char local_48 [8];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  do {
    uVar6 = param_2[2];
    FUN_00685350(param_2);
    uVar1 = param_2[1];
    uVar2 = param_2[2];
    if (uVar2 == uVar1) {
      local_60[0] = 4;
      lVar3 = *param_2;
                    /* try { // try from 00688072 to 0068807b has its CatchHandler @ 00688258 */
      auVar9 = (*(code *)PTR_FUN_007153e0)(10,lVar3,lVar3 + uVar2);
      if (auVar9._0_8_ == 1) {
        lVar5 = (auVar9._8_8_ - lVar3) + 1;
      }
      else {
        lVar5 = 0;
      }
                    /* try { // try from 006880d8 to 006880e1 has its CatchHandler @ 00688258 */
      lVar3 = (*(code *)PTR_FUN_007153e8)(10,lVar3,lVar3 + lVar5);
      lVar3 = lVar3 + 1;
      lVar5 = uVar2 - lVar5;
LAB_0068811d:
      lVar3 = FUN_00683a90(local_60,lVar3,lVar5);
      break;
    }
    if (uVar1 <= uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_006599f3(uVar2,uVar1,&PTR_s__work_vendor_serde_json_1_0_154__00710190);
    }
    lVar3 = *param_2;
    if (*(char *)(lVar3 + uVar2) != '\\') {
      if (*(char *)(lVar3 + uVar2) != '\"') {
        param_2[2] = uVar2 + 1;
        local_60[0] = 0x10;
                    /* try { // try from 006880ac to 006880b5 has its CatchHandler @ 00688244 */
        auVar9 = (*(code *)PTR_FUN_007153e0)(10,lVar3,lVar3 + uVar2 + 1);
        if (auVar9._0_8_ == 1) {
          lVar5 = (auVar9._8_8_ - lVar3) + 1;
        }
        else {
          lVar5 = 0;
        }
                    /* try { // try from 00688105 to 0068810b has its CatchHandler @ 00688244 */
        lVar3 = (*(code *)PTR_FUN_007153e8)(10,lVar3,lVar3 + lVar5);
        lVar3 = lVar3 + 1;
        lVar5 = (uVar2 + 1) - lVar5;
        goto LAB_0068811d;
      }
      lVar5 = param_3[2];
      if (lVar5 == 0) {
        if (uVar2 < uVar6) {
                    /* WARNING: Subroutine does not return */
          FUN_0065a8a0(uVar6,uVar2,uVar1,&PTR_s__work_vendor_serde_json_1_0_154__007101a8);
        }
        param_2[2] = uVar2 + 1;
        FUN_0065a6a0(local_48,lVar3 + uVar6,uVar2 - uVar6);
        if (local_48[0] == '\0') {
          *param_1 = 0;
          goto LAB_006881d3;
        }
        uVar6 = (uVar2 - uVar6) - CONCAT44(uStack_3c,local_40);
        auVar9 = FUN_00687e80(param_2);
        lVar3 = auVar9._0_8_;
        bVar8 = auVar9._8_8_ < uVar6;
        lVar5 = auVar9._8_8_ - uVar6;
      }
      else {
        uVar4 = uVar2 - uVar6;
        if (uVar2 < uVar6) {
                    /* WARNING: Subroutine does not return */
          FUN_0065a8a0(uVar6,uVar2,uVar1,&PTR_s__work_vendor_serde_json_1_0_154__007101c0);
        }
        if ((ulong)(*param_3 - lVar5) < uVar4) {
          FUN_00683810(param_3,lVar5,uVar4);
          lVar5 = param_3[2];
LAB_00688180:
          lVar7 = param_3[1];
          (*(code *)PTR_memcpy_00713ae8)(lVar7 + lVar5,lVar3 + uVar6,uVar4);
        }
        else {
          if (uVar2 != uVar6) goto LAB_00688180;
          lVar7 = param_3[1];
        }
        lVar5 = lVar5 + uVar4;
        param_3[2] = lVar5;
        param_2[2] = uVar2 + 1;
        FUN_0065a6a0(local_48,lVar7,lVar5);
        if (local_48[0] == '\0') {
          *param_1 = 1;
LAB_006881d3:
          *(undefined4 *)(param_1 + 1) = local_40;
          *(undefined4 *)((long)param_1 + 0xc) = uStack_3c;
          *(undefined4 *)(param_1 + 2) = uStack_38;
          *(undefined4 *)((long)param_1 + 0x14) = uStack_34;
          return;
        }
        uVar6 = lVar5 - CONCAT44(uStack_3c,local_40);
        auVar9 = FUN_00687e80(param_2);
        lVar3 = auVar9._0_8_;
        bVar8 = auVar9._8_8_ < uVar6;
        lVar5 = auVar9._8_8_ - uVar6;
      }
      local_60[0] = 0xf;
      if (bVar8) {
        lVar5 = 0;
      }
      goto LAB_0068811d;
    }
    uVar4 = uVar2 - uVar6;
    if (uVar2 < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_0065a8a0(uVar6,uVar2,uVar1,&PTR_s__work_vendor_serde_json_1_0_154__007101d8);
    }
    lVar5 = param_3[2];
    if ((ulong)(*param_3 - lVar5) < uVar4) {
      FUN_00683810(param_3,lVar5,uVar4);
      lVar5 = param_3[2];
LAB_00687f40:
      (*(code *)PTR_memcpy_00713ae8)(param_3[1] + lVar5,lVar3 + uVar6,uVar4);
    }
    else if (uVar2 != uVar6) goto LAB_00687f40;
    param_3[2] = lVar5 + uVar4;
    param_2[2] = uVar2 + 1;
    lVar3 = FUN_006872a0(param_2,param_3);
  } while (lVar3 == 0);
  param_1[1] = lVar3;
  *param_1 = 2;
  return;
}

