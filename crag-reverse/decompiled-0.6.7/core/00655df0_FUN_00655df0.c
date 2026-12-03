// FUN_00655df0

void FUN_00655df0(ulong *param_1,ulong *param_2,long param_3,ulong param_4)

{
  ulong *puVar1;
  code *pcVar2;
  ulong uVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 local_51;
  ulong local_50;
  ulong local_48;
  ulong local_40;
  ulong *local_38;
  
  if (param_2[2] == 1) {
    uVar4 = *param_2;
    uVar3 = param_2[1];
    (*(code *)PTR_free_00713af8)(param_2);
    uVar7 = 0x3f;
    if (uVar3 >> 10 != 0) {
      for (; (uVar3 >> 10) >> uVar7 == 0; uVar7 = uVar7 - 1) {
      }
    }
    uVar6 = (uVar7 ^ 0xffffffffffffffc0) + 0x41;
    uVar7 = 7;
    if (uVar6 < 7) {
      uVar7 = uVar6;
    }
    uVar6 = param_3 - uVar4;
    param_4 = uVar6 + param_4;
    puVar1 = (ulong *)((uVar7 & 0xffffffff) * 4 + 1);
    local_50 = uVar4;
    local_48 = param_4;
    local_40 = uVar3;
    local_38 = puVar1;
    if (uVar6 != 0) {
      if (uVar6 >> 0x3b == 0) {
        puVar5 = puVar1 + uVar6 * 4;
      }
      else {
        puVar5 = (ulong *)(*(code *)PTR_malloc_00713ae0)(0x28);
        if (puVar5 == (ulong *)0x0) {
                    /* try { // try from 00655fc1 to 00655fcf has its CatchHandler @ 0065602c */
                    /* WARNING: Subroutine does not return */
          FUN_006517b2(8,0x28);
        }
        *puVar5 = uVar3;
        puVar5[1] = uVar4;
        puVar5[2] = param_4;
        puVar5[3] = (ulong)((uint)((ulong)puVar1 >> 2) & 7);
        puVar5[4] = 1;
      }
      local_50 = uVar4 + uVar6;
      local_48 = 0;
      if (uVar6 <= param_4) {
        local_48 = param_4 - uVar6;
      }
      local_40 = uVar3 - uVar6;
      local_38 = puVar5;
    }
    param_1[2] = local_40;
    param_1[3] = (ulong)local_38;
    *param_1 = local_50;
    param_1[1] = local_48;
  }
  else {
    puVar1 = param_2 + 2;
    if ((long)param_4 < 0) {
      FUN_006517d0();
LAB_00655fd7:
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,param_4);
    }
    if (param_4 == 0) {
      uVar3 = 1;
      LOCK();
      *puVar1 = *puVar1 - 1;
      uVar4 = *puVar1;
      UNLOCK();
      pcVar2 = (code *)PTR_free_00713af8;
    }
    else {
      uVar3 = (*(code *)PTR_malloc_00713ae0)(param_4);
      if (uVar3 == 0) goto LAB_00655fd7;
      (*(code *)PTR_memcpy_00713ae8)(uVar3,param_3,param_4);
      LOCK();
      *puVar1 = *puVar1 - 1;
      uVar4 = *puVar1;
      UNLOCK();
      pcVar2 = (code *)PTR_free_00713af8;
    }
    PTR_free_00713af8 = pcVar2;
    if (uVar4 == 0) {
      if ((long)param_2[1] < 0) {
                    /* try { // try from 00655fe4 to 00656007 has its CatchHandler @ 0065600a */
                    /* WARNING: Subroutine does not return */
        FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_51,&DAT_0070e6c8,
                     &PTR_s__work_vendor_bytes_1_12_1_src_by_0070e770);
      }
      (*pcVar2)(*param_2);
      (*pcVar2)(param_2);
    }
    uVar4 = 0x3f;
    if (param_4 >> 10 != 0) {
      for (; (param_4 >> 10) >> uVar4 == 0; uVar4 = uVar4 - 1) {
      }
    }
    uVar7 = (uVar4 ^ 0xffffffffffffffc0) + 0x41;
    uVar4 = 7;
    if (uVar7 < 7) {
      uVar4 = uVar7;
    }
    *param_1 = uVar3;
    param_1[1] = param_4;
    param_1[2] = param_4;
    param_1[3] = (uVar4 & 0xffffffff) * 4 + 1;
  }
  return;
}

