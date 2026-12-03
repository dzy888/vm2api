// FUN_0032c370

void FUN_0032c370(undefined1 *param_1,long param_2)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong local_90;
  long local_88;
  long local_80;
  undefined1 *local_78;
  undefined4 local_6f;
  undefined2 local_6b;
  undefined1 local_69;
  undefined1 local_60;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined8 uStack_38;
  
  uVar7 = *(ulong *)(param_2 + 0x10);
  uVar8 = uVar7 * 0x20;
  if (uVar7 >> 0x3b != 0 || 0x7ffffffffffffff8 < uVar8) {
    FUN_006517d0();
  }
  lVar6 = *(long *)(param_2 + 8);
  local_78 = param_1;
  if (uVar8 == 0) {
    lVar4 = 8;
    local_90 = 0;
  }
  else {
    lVar4 = (*(code *)PTR_malloc_00713ae0)(uVar8);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(8,uVar8);
    }
    local_90 = uVar7;
  }
  local_80 = 0;
  local_88 = lVar4;
  if (uVar7 != 0) {
    uVar7 = 0;
    lVar3 = 1;
    do {
      lVar5 = lVar3;
                    /* try { // try from 0032c43a to 0032c441 has its CatchHandler @ 0032c594 */
      FUN_002cea30(&local_50,uVar7 + lVar6);
      if ((char)local_50 == -1) {
        *(ulong *)(local_78 + 8) = CONCAT44(uStack_44,uStack_48);
        *local_78 = 0xff;
        lVar6 = lVar4;
        for (; lVar5 != 1; lVar5 = lVar5 + -1) {
                    /* try { // try from 0032c50d to 0032c511 has its CatchHandler @ 0032c557 */
          FUN_00281130(lVar6);
          lVar6 = lVar6 + 0x20;
        }
        if (local_90 == 0) {
          return;
        }
        (*(code *)PTR_free_00713af8)(lVar4);
        return;
      }
      if (lVar5 - 1U == local_90) {
                    /* try { // try from 0032c458 to 0032c461 has its CatchHandler @ 0032c543 */
        FUN_00685770(&local_90);
        lVar4 = local_88;
      }
      puVar2 = (undefined8 *)(lVar4 + 0x10 + uVar7);
      *puVar2 = local_40;
      puVar2[1] = uStack_38;
      puVar1 = (undefined4 *)(lVar4 + uVar7);
      *puVar1 = local_50;
      puVar1[1] = uStack_4c;
      puVar1[2] = uStack_48;
      puVar1[3] = uStack_44;
      uVar7 = uVar7 + 0x20;
      lVar3 = lVar5 + 1;
      local_80 = lVar5;
    } while (uVar8 != uVar7);
  }
  *local_78 = 4;
  local_60 = (undefined1)local_88;
  *(undefined4 *)(local_78 + 1) = local_6f;
  *(undefined2 *)(local_78 + 5) = local_6b;
  local_78[7] = local_69;
  *(ulong *)(local_78 + 8) = local_90;
  local_78[0x10] = local_60;
  *(long *)(local_78 + 0x10) = local_88;
  *(long *)(local_78 + 0x18) = local_80;
  return;
}

