// FUN_004e3780

void FUN_004e3780(long param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  
  uVar1 = *(ulong *)(param_1 + 0x28);
  if (*(ulong *)(param_1 + 0x20) < uVar1) {
                    /* try { // try from 004e37f9 to 004e3809 has its CatchHandler @ 004e380c */
                    /* WARNING: Subroutine does not return */
    FUN_0065a8a0(0,uVar1,*(ulong *)(param_1 + 0x20),&PTR_s__work_vendor_serde_json_1_0_154__00710290
                );
  }
  lVar2 = *(long *)(param_1 + 0x18);
                    /* try { // try from 004e37a7 to 004e37d9 has its CatchHandler @ 004e380c */
  auVar4 = (*(code *)PTR_FUN_007153e0)(10,lVar2,lVar2 + uVar1);
  if (auVar4._0_8_ == 1) {
    lVar3 = (auVar4._8_8_ - lVar2) + 1;
  }
  else {
    lVar3 = 0;
  }
  lVar2 = (*(code *)PTR_FUN_007153e8)(10,lVar2,lVar2 + lVar3);
  FUN_00683a90(param_2,lVar2 + 1,uVar1 - lVar3);
  return;
}

