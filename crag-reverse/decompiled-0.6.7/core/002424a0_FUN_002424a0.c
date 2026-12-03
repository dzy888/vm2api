// FUN_002424a0

void FUN_002424a0(undefined1 *param_1,long param_2,ulong param_3)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  ulong extraout_RDX;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined4 local_68;
  undefined2 uStack_64;
  undefined1 uStack_62;
  undefined1 uStack_61;
  undefined1 uStack_59;
  undefined7 uStack_50;
  undefined1 uStack_49;
  ulong local_48;
  long local_40;
  ulong local_38;
  
  uVar5 = param_3 << 5;
  if (param_3 >> 0x3b != 0 || 0x7ffffffffffffff8 < uVar5) {
    FUN_006517d0();
    param_3 = extraout_RDX;
  }
  if (uVar5 == 0) {
    lVar4 = 8;
    local_48 = 0;
  }
  else {
    lVar4 = (*(code *)PTR_malloc_00713ae0)(uVar5);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(8,uVar5);
    }
    local_48 = param_3;
  }
  local_38 = 0;
  local_40 = lVar4;
  if (param_3 != 0) {
    lVar7 = param_3 << 3;
    lVar6 = 0;
    do {
      uVar5 = local_38;
      uVar3 = *(undefined8 *)(param_2 + local_38 * 8);
      local_68 = CONCAT31(local_68._1_3_,2);
      if (local_38 == local_48) {
                    /* try { // try from 00242573 to 0024257a has its CatchHandler @ 002425fa */
        FUN_00685770(&local_48);
        lVar4 = local_40;
      }
      puVar2 = (undefined8 *)(lVar4 + 0x10 + lVar6);
      *puVar2 = uVar3;
      puVar2[1] = CONCAT17(uStack_49,uStack_50);
      puVar1 = (undefined4 *)(lVar4 + lVar6);
      *puVar1 = local_68;
      puVar1[1] = CONCAT13(uStack_61,CONCAT12(uStack_62,uStack_64));
      puVar1[2] = 0;
      puVar1[3] = 0;
      local_38 = uVar5 + 1;
      lVar6 = lVar6 + 0x20;
      lVar7 = lVar7 + -8;
    } while (lVar7 != 0);
  }
  uStack_59 = (undefined1)local_40;
  *param_1 = 4;
  *(undefined4 *)(param_1 + 1) = local_68;
  *(undefined2 *)(param_1 + 5) = uStack_64;
  param_1[7] = uStack_62;
  *(ulong *)(param_1 + 8) = local_48;
  param_1[0x10] = uStack_59;
  *(long *)(param_1 + 0x10) = local_40;
  *(ulong *)(param_1 + 0x18) = local_38;
  return;
}

