// FUN_00687920

void FUN_00687920(undefined1 *param_1,long *param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined8 local_38 [3];
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  if (uVar2 < uVar1) {
    param_1[1] = *(undefined1 *)(*param_2 + uVar2);
    *param_1 = 0;
  }
  else {
    local_38[0] = 4;
    if (uVar1 < uVar2) {
                    /* try { // try from 006879bf to 006879cf has its CatchHandler @ 006879d2 */
                    /* WARNING: Subroutine does not return */
      FUN_0065a8a0(0,uVar2,uVar1,&PTR_s__work_vendor_serde_json_1_0_154__00710290);
    }
    lVar3 = *param_2;
                    /* try { // try from 0068796c to 0068799e has its CatchHandler @ 006879d2 */
    auVar6 = (*(code *)PTR_FUN_007153e0)(10,lVar3,lVar3 + uVar2);
    if (auVar6._0_8_ == 1) {
      lVar5 = (auVar6._8_8_ - lVar3) + 1;
    }
    else {
      lVar5 = 0;
    }
    lVar3 = (*(code *)PTR_FUN_007153e8)(10,lVar3,lVar3 + lVar5);
    uVar4 = FUN_00683a90(local_38,lVar3 + 1,uVar2 - lVar5);
    *(undefined8 *)(param_1 + 8) = uVar4;
    *param_1 = 1;
  }
  return;
}

