// FUN_006570f0

void FUN_006570f0(long *param_1,long *param_2,ulong param_3)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  ulong local_60;
  ulong local_58;
  ulong *local_50;
  undefined1 *local_48;
  ulong *local_40;
  undefined1 *local_38;
  
  uVar2 = param_2[1];
  local_60 = param_3;
  if (uVar2 < param_3) {
    local_50 = &local_60;
    local_48 = &LAB_00633290;
    local_40 = &local_58;
    local_38 = &LAB_00633290;
    local_58 = uVar2;
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_001672f1,&local_50,&PTR_s__work_vendor_bytes_1_12_1_src_by_0070e718);
  }
  plVar3 = (long *)param_2[3];
  if (((ulong)plVar3 & 1) == 0) {
    LOCK();
    plVar7 = plVar3 + 4;
    lVar1 = *plVar7;
    *plVar7 = *plVar7 + 1;
    UNLOCK();
    if (*plVar7 == 0 || SCARRY8(lVar1,1) != *plVar7 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006561e0();
    }
    lVar1 = *param_2;
    lVar4 = param_2[3];
  }
  else {
    plVar7 = (long *)(*(code *)PTR_malloc_00713ae0)(0x28);
    if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(8,0x28);
    }
    uVar6 = (ulong)plVar3 >> 5;
    lVar1 = *param_2;
    *plVar7 = uVar6 + param_2[2];
    plVar7[1] = lVar1 - uVar6;
    plVar7[2] = uVar6 + uVar2;
    plVar7[3] = (ulong)((uint)((ulong)plVar3 >> 2) & 7);
    plVar7[4] = 2;
    param_2[3] = (long)plVar7;
    lVar1 = *param_2;
    lVar4 = param_2[3];
    plVar3 = plVar7;
  }
  if (param_3 != 0) {
    if (((ulong)plVar3 & 1) != 0) {
      uVar6 = (ulong)plVar3 >> 5;
      if (param_3 + uVar6 >> 0x3b == 0) {
        plVar7 = (long *)((ulong)((uint)plVar3 & 0x1f) | (param_3 + uVar6) * 0x20);
      }
      else {
        plVar7 = (long *)(*(code *)PTR_malloc_00713ae0)(0x28);
        if (plVar7 == (long *)0x0) {
                    /* try { // try from 006572a9 to 006572b7 has its CatchHandler @ 006572ba */
                    /* WARNING: Subroutine does not return */
          FUN_006517b2(8,0x28);
        }
        lVar5 = *param_2;
        *plVar7 = uVar6 + param_2[2];
        plVar7[1] = lVar5 - uVar6;
        plVar7[2] = uVar2 + uVar6;
        plVar7[3] = (ulong)((uint)plVar3 >> 2 & 7);
        plVar7[4] = 1;
      }
      param_2[3] = (long)plVar7;
    }
    *param_2 = *param_2 + param_3;
    lVar5 = 0;
    if (param_3 <= uVar2) {
      lVar5 = uVar2 - param_3;
    }
    param_2[1] = lVar5;
    param_2[2] = param_2[2] - param_3;
  }
  *param_1 = lVar1;
  param_1[1] = param_3;
  param_1[2] = param_3;
  param_1[3] = lVar4;
  return;
}

