// FUN_00685480

void FUN_00685480(undefined1 *param_1,long *param_2)

{
  undefined1 uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined8 local_38 [3];
  
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  if (uVar3 < uVar2) {
    uVar1 = *(undefined1 *)(*param_2 + uVar3);
    param_2[2] = uVar3 + 1;
    param_1[1] = uVar1;
    *param_1 = 0;
  }
  else {
    local_38[0] = 4;
    if (uVar2 < uVar3) {
                    /* try { // try from 00685526 to 00685536 has its CatchHandler @ 00685539 */
                    /* WARNING: Subroutine does not return */
      FUN_0065a8a0(0,uVar3,uVar2,&PTR_s__work_vendor_serde_json_1_0_154__00710290);
    }
    lVar4 = *param_2;
                    /* try { // try from 006854d3 to 00685505 has its CatchHandler @ 00685539 */
    auVar7 = (*(code *)PTR_FUN_007153e0)(10,lVar4,lVar4 + uVar3);
    if (auVar7._0_8_ == 1) {
      lVar6 = (auVar7._8_8_ - lVar4) + 1;
    }
    else {
      lVar6 = 0;
    }
    lVar4 = (*(code *)PTR_FUN_007153e8)(10,lVar4,lVar4 + lVar6);
    uVar5 = FUN_00683a90(local_38,lVar4 + 1,uVar3 - lVar6);
    *(undefined8 *)(param_1 + 8) = uVar5;
    *param_1 = 1;
  }
  return;
}

