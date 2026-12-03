// FUN_004f4910

void FUN_004f4910(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,ulong param_7)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  ulong local_a0;
  ulong local_98;
  ulong local_90;
  long local_88;
  undefined1 local_80;
  undefined8 local_78;
  undefined1 local_70 [24];
  ulong *local_58;
  undefined1 *local_50;
  
  auVar7 = FUN_00212ad0(param_2,param_3);
  if (0xf < auVar7._8_8_) {
    FUN_002cd9d0(&local_a0,auVar7._0_8_);
    local_50 = &LAB_00625530;
    local_58 = &local_a0;
    FUN_00651c70(local_70,&DAT_00164205,&local_58);
                    /* try { // try from 004f4976 to 004f498d has its CatchHandler @ 004f4b02 */
    uVar1 = FUN_004bcd20(param_4,param_5);
    FUN_00657e90(&local_a0);
    iVar5 = (int)(uint)local_a0 >> 0xd;
    iVar3 = iVar5 + -1;
    iVar2 = 0;
    if (iVar5 < 1) {
      iVar2 = (1U - iVar5) / 400 + 1;
      iVar3 = iVar3 + iVar2 * 400;
      iVar2 = iVar2 * -0x23ab1;
    }
    lVar4 = (local_98 & 0xffffffff) / 1000000 +
            ((long)(int)(((((uint)local_a0 >> 4 & 0x1ff) + iVar2) - iVar3 / 100) +
                         (iVar3 * 0x5b5 >> 2) + (iVar3 / 100 >> 2) + -0xaf93b) * 0x15180 +
            (local_a0 >> 0x20)) * 1000;
    uVar6 = 0;
    if (lVar4 < 1) {
      lVar4 = 0;
    }
    local_78 = param_6;
    if ((long)param_7 < 0) {
LAB_004f4a4c:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 004f4a4c to 004f4a50 has its CatchHandler @ 004f4b14 */
      FUN_006516ab(uVar6,param_7);
    }
    if (param_7 == 0) {
      local_98 = 1;
    }
    else {
      local_98 = (*(code *)PTR_malloc_00713ae0)(param_7);
      if (local_98 == 0) {
        uVar6 = 1;
        goto LAB_004f4a4c;
      }
      (*(code *)PTR_memcpy_00713ae8)(local_98,local_78,param_7);
    }
    local_a0 = param_7;
    local_90 = param_7;
    local_88 = lVar4;
    local_80 = uVar1;
    FUN_004ca390(&local_58,param_1 + 0x48,local_70,&local_a0);
    if (0 < (long)local_58) {
      (*(code *)PTR_free_00713af8)(local_50);
    }
    *(undefined1 *)(param_1 + 200) = 1;
    FUN_004f40f0(param_1);
  }
  return;
}

