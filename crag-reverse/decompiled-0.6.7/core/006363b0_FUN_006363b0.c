// FUN_006363b0

void FUN_006363b0(long param_1,undefined8 **param_2)

{
  char cVar1;
  char cVar2;
  undefined8 **ppuVar3;
  long lVar4;
  undefined8 **ppuVar5;
  undefined8 **ppuVar6;
  undefined8 **local_30;
  undefined8 **local_28;
  ulong **local_20;
  undefined8 **local_18;
  ulong **local_10;
  undefined1 *local_8;
  
  cVar1 = *(char *)(param_1 + 0x32);
  cVar2 = *(char *)(param_1 + 0x33);
  ppuVar5 = (undefined8 **)(ulong)(byte)(cVar2 - cVar1);
  local_28 = *(undefined8 ***)(param_1 + 0x10);
  ppuVar6 = (undefined8 **)0xffffffffffffffff;
  if (!CARRY8((ulong)ppuVar5,(ulong)local_28)) {
    ppuVar6 = (undefined8 **)((long)ppuVar5 + (long)local_28);
  }
  if (ppuVar6 == (undefined8 **)0x0) {
    local_18 = *(undefined8 ***)(param_1 + 0x40);
    lVar4 = (long)local_18 - (long)param_2;
    if (local_18 < param_2) goto LAB_006364a2;
    goto LAB_0063645d;
  }
  ppuVar3 = (undefined8 **)((long)param_2 - (long)ppuVar6);
  if (param_2 < ppuVar6 || ppuVar3 == (undefined8 **)0x0) {
    local_30 = param_2;
    if (cVar2 != cVar1) {
      local_30 = (undefined8 **)((long)param_2 - (long)ppuVar5);
      if (param_2 < ppuVar5 || local_30 == (undefined8 **)0x0) {
        *(char *)(param_1 + 0x32) = cVar1 + (char)param_2;
        return;
      }
      *(char *)(param_1 + 0x32) = cVar2;
    }
    if (local_30 <= local_28) {
      *(long *)(param_1 + 0x10) = (long)local_28 - (long)local_30;
      *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + (long)local_30;
      return;
    }
    goto LAB_006364c1;
  }
  if (cVar2 == cVar1) {
joined_r0x00636447:
    local_30 = ppuVar6;
    if (local_28 < local_30) {
LAB_006364c1:
      local_20 = (ulong **)&local_30;
      local_18 = (undefined8 **)&LAB_00633290;
      local_10 = (ulong **)&local_28;
      local_8 = &LAB_00633290;
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_00165659,&local_20,&PTR_s__work_vendor_bytes_1_12_1_src_by_0070f5a0);
    }
    *(long *)(param_1 + 0x10) = (long)local_28 - (long)local_30;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + (long)local_30;
    local_18 = *(undefined8 ***)(param_1 + 0x40);
    lVar4 = (long)local_18 - (long)ppuVar3;
  }
  else {
    if (ppuVar5 <= ppuVar6 && (undefined8 **)((long)ppuVar6 - (long)ppuVar5) != (undefined8 **)0x0)
    {
      *(char *)(param_1 + 0x32) = cVar2;
      ppuVar6 = (undefined8 **)((long)ppuVar6 - (long)ppuVar5);
      goto joined_r0x00636447;
    }
    *(char *)(param_1 + 0x32) = cVar1 + (char)ppuVar6;
    local_18 = *(undefined8 ***)(param_1 + 0x40);
    lVar4 = (long)local_18 - (long)ppuVar3;
  }
  param_2 = ppuVar3;
  if (local_18 < ppuVar3) {
LAB_006364a2:
    local_20 = param_2;
                    /* WARNING: Subroutine does not return */
    FUN_006568e0(&local_20);
  }
LAB_0063645d:
  *(long *)(param_1 + 0x38) = *(long *)(param_1 + 0x38) + (long)param_2;
  *(long *)(param_1 + 0x40) = lVar4;
  return;
}

