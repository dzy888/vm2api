// FUN_00242280

void FUN_00242280(undefined1 *param_1,long param_2,ulong param_3)

{
  long lVar1;
  undefined4 *puVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ulong extraout_RDX;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined4 local_80;
  undefined2 uStack_7c;
  undefined1 uStack_7a;
  undefined1 uStack_79;
  undefined4 uStack_78;
  undefined4 uStack_74;
  ulong local_60;
  long local_58;
  ulong local_50;
  long local_48;
  undefined1 *local_40;
  long local_38;
  
  uVar9 = param_3 << 5;
  if (param_3 >> 0x3b != 0 || 0x7ffffffffffffff8 < uVar9) {
    FUN_006517d0();
    param_3 = extraout_RDX;
  }
  local_48 = param_2;
  local_40 = param_1;
  if (uVar9 == 0) {
    lVar6 = 8;
    local_60 = 0;
  }
  else {
    lVar6 = (*(code *)PTR_malloc_00713ae0)(uVar9);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(8,uVar9);
    }
    local_60 = param_3;
  }
  local_50 = 0;
  local_58 = lVar6;
  if (param_3 != 0) {
    lVar8 = param_3 * 0x10 + local_48;
    lVar11 = 0;
    lVar10 = local_48;
    do {
      uVar9 = local_50;
      lVar4 = *(long *)(lVar10 + 8 + lVar11);
      if (lVar4 == 0) {
        lVar7 = 1;
      }
      else {
        uVar5 = *(undefined8 *)(lVar10 + lVar11);
        local_38 = lVar6;
        lVar7 = (*(code *)PTR_malloc_00713ae0)(lVar4);
        if (lVar7 == 0) {
                    /* try { // try from 0024244e to 0024245a has its CatchHandler @ 0024247e */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar4);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar7,uVar5,lVar4);
        lVar6 = local_38;
      }
      lVar10 = local_48;
      local_80 = CONCAT31(local_80._1_3_,3);
      uStack_78 = (undefined4)lVar4;
      uStack_74 = (undefined4)((ulong)lVar4 >> 0x20);
      if (uVar9 == local_60) {
                    /* try { // try from 002423ca to 002423d3 has its CatchHandler @ 0024246a */
        FUN_00685770(&local_60);
        lVar6 = local_58;
      }
      lVar1 = lVar11 + lVar10;
      plVar3 = (long *)(lVar6 + 0x10 + lVar11 * 2);
      *plVar3 = lVar7;
      plVar3[1] = lVar4;
      puVar2 = (undefined4 *)(lVar6 + lVar11 * 2);
      *puVar2 = local_80;
      puVar2[1] = CONCAT13(uStack_79,CONCAT12(uStack_7a,uStack_7c));
      puVar2[2] = uStack_78;
      puVar2[3] = uStack_74;
      local_50 = uVar9 + 1;
      lVar11 = lVar11 + 0x10;
    } while (lVar1 + 0x10 != lVar8);
  }
  uStack_74._3_1_ = (undefined1)local_58;
  *local_40 = 4;
  *(undefined4 *)(local_40 + 1) = local_80;
  *(undefined2 *)(local_40 + 5) = uStack_7c;
  local_40[7] = uStack_7a;
  *(ulong *)(local_40 + 8) = local_60;
  local_40[0x10] = uStack_74._3_1_;
  *(long *)(local_40 + 0x10) = local_58;
  *(ulong *)(local_40 + 0x18) = local_50;
  return;
}

