// FUN_004db9e0

undefined8 FUN_004db9e0(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long local_320;
  long local_318;
  long local_310;
  long local_308;
  long local_2e8;
  long local_2e0;
  long local_2d8;
  long local_2d0;
  long local_2c8;
  long local_2c0;
  undefined4 local_2b8;
  undefined1 local_2b0 [640];
  
  if (*(long *)(param_1 + 0x78) == -1) {
    local_320 = -1;
  }
  else {
    local_320 = *(long *)(param_1 + 0x88);
    if (local_320 == 0) {
      local_318 = 1;
      local_320 = 0;
    }
    else {
      uVar2 = *(undefined8 *)(param_1 + 0x80);
      local_318 = (*(code *)PTR_malloc_00713ae0)(local_320);
      if (local_318 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_320);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_318,uVar2,local_320);
    }
  }
  lVar1 = *(long *)(param_1 + 0x40);
  if (lVar1 == 0) {
    local_310 = 0;
    local_308 = 8;
  }
  else {
    lVar4 = *(long *)(param_1 + 0x38);
    lVar5 = lVar1 * 0x280;
    local_308 = (*(code *)PTR_malloc_00713ae0)(lVar5);
    if (local_308 == 0) {
                    /* try { // try from 004dbbaa to 004dbbb6 has its CatchHandler @ 004dbbc6 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(8,lVar5);
    }
    lVar6 = 0;
    lVar3 = 0;
    do {
      local_310 = lVar1;
      if (lVar5 == lVar6) break;
                    /* try { // try from 004dbab5 to 004dbac5 has its CatchHandler @ 004dbbe0 */
      FUN_00630e50(local_2b0,lVar4 + lVar6);
      lVar3 = lVar3 + 1;
      (*(code *)PTR_memcpy_00713ae8)(lVar6 + local_308,local_2b0,0x280);
      lVar6 = lVar6 + 0x280;
    } while (lVar1 != lVar3);
  }
  local_2e8 = local_310;
  local_2e0 = local_308;
  local_2b8 = 2;
  local_2d0 = local_320;
  local_2c8 = local_318;
  local_2c0 = local_320;
                    /* try { // try from 004dbb42 to 004dbb4b has its CatchHandler @ 004dbbcb */
  local_2d8 = lVar1;
  uVar2 = FUN_00231120(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10),&local_2e8);
  if (0 < local_320) {
    (*(code *)PTR_free_00713af8)(local_318);
  }
  lVar1 = local_2e0;
  if (local_2d8 != 0) {
    lVar4 = local_2d8;
    lVar5 = local_2e0;
    do {
      FUN_0027e380(lVar5);
      lVar5 = lVar5 + 0x280;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  if (local_2e8 != 0) {
    (*(code *)PTR_free_00713af8)(lVar1);
  }
  return uVar2;
}

