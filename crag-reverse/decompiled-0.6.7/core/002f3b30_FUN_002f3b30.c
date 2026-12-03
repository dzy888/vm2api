// FUN_002f3b30

void FUN_002f3b30(undefined1 *param_1,long param_2,ulong param_3)

{
  undefined4 *puVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  ulong extraout_RDX;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined4 local_88;
  undefined2 uStack_84;
  undefined1 uStack_82;
  undefined1 uStack_81;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  ulong local_68;
  long local_60;
  ulong local_58;
  long local_50;
  undefined1 *local_48;
  long local_40;
  long local_38;
  
  uVar8 = param_3 << 5;
  if (param_3 >> 0x3b != 0 || 0x7ffffffffffffff8 < uVar8) {
    FUN_006517d0();
    param_3 = extraout_RDX;
  }
  local_50 = param_2;
  local_48 = param_1;
  if (uVar8 == 0) {
    lVar5 = 8;
    local_68 = 0;
  }
  else {
    lVar5 = (*(code *)PTR_malloc_00713ae0)(uVar8);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(8,uVar8);
    }
    local_68 = param_3;
  }
  local_58 = 0;
  local_60 = lVar5;
  if (param_3 != 0) {
    local_40 = param_3 * 0x18;
    lVar7 = 0;
    lVar10 = 0;
    lVar9 = local_50;
    do {
      uVar8 = local_58;
      lVar3 = *(long *)(lVar9 + 0x10 + lVar7);
      if (lVar3 == 0) {
        lVar6 = 1;
      }
      else {
        uVar4 = *(undefined8 *)(lVar9 + 8 + lVar7);
        local_38 = lVar5;
        lVar6 = (*(code *)PTR_malloc_00713ae0)(lVar3);
        if (lVar6 == 0) {
                    /* try { // try from 002f3d06 to 002f3d12 has its CatchHandler @ 002f3d34 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar3);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar6,uVar4,lVar3);
        lVar5 = local_38;
        lVar9 = local_50;
      }
      local_88 = CONCAT31(local_88._1_3_,3);
      uStack_80 = (undefined4)lVar3;
      uStack_7c = (undefined4)((ulong)lVar3 >> 0x20);
      if (uVar8 == local_68) {
                    /* try { // try from 002f3c83 to 002f3c8c has its CatchHandler @ 002f3d22 */
        FUN_00685770(&local_68);
        lVar5 = local_60;
      }
      plVar2 = (long *)(lVar5 + 0x10 + lVar10);
      *plVar2 = lVar6;
      plVar2[1] = lVar3;
      puVar1 = (undefined4 *)(lVar5 + lVar10);
      *puVar1 = local_88;
      puVar1[1] = CONCAT13(uStack_81,CONCAT12(uStack_82,uStack_84));
      puVar1[2] = uStack_80;
      puVar1[3] = uStack_7c;
      local_58 = uVar8 + 1;
      lVar10 = lVar10 + 0x20;
      lVar7 = lVar7 + 0x18;
    } while (local_40 != lVar7);
  }
  uStack_7c._3_1_ = (undefined1)local_60;
  *local_48 = 4;
  *(undefined4 *)(local_48 + 1) = local_88;
  *(undefined2 *)(local_48 + 5) = uStack_84;
  local_48[7] = uStack_82;
  *(ulong *)(local_48 + 8) = local_68;
  local_48[0x10] = uStack_7c._3_1_;
  *(long *)(local_48 + 0x10) = local_60;
  *(ulong *)(local_48 + 0x18) = local_58;
  return;
}

