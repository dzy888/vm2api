// FUN_003a24e0

void FUN_003a24e0(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 *local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  char local_50 [32];
  
  local_68 = 0;
  local_58 = 0;
  puVar3 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = 0x65707974;
    local_80 = 4;
    local_70 = 4;
    local_78 = puVar3;
    uStack_90 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
    if (uStack_90 == (undefined4 *)0x0) {
                    /* try { // try from 003a26c2 to 003a26d0 has its CatchHandler @ 003a2708 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,4);
    }
    *uStack_90 = 0x74786574;
    local_a0 = CONCAT31(local_a0._1_3_,3);
    uStack_98 = 4;
    uStack_88 = 4;
                    /* try { // try from 003a2570 to 003a2588 has its CatchHandler @ 003a2706 */
    FUN_00553560(local_50,&local_68,&local_80,&local_a0);
    if (local_50[0] != -1) {
                    /* try { // try from 003a2590 to 003a2599 has its CatchHandler @ 003a2716 */
      FUN_00281130(local_50);
    }
    puVar3 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = 0x74786574;
      local_80 = 4;
      local_70 = 4;
      lVar1 = param_2[1];
      lVar2 = param_2[2];
      local_78 = puVar3;
      if (lVar2 == 0) {
        lVar4 = 1;
      }
      else {
        lVar4 = (*(code *)PTR_malloc_00713ae0)(lVar2);
        if (lVar4 == 0) {
                    /* try { // try from 003a26d3 to 003a26df has its CatchHandler @ 003a26f6 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar2);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar4,lVar1,lVar2);
      }
      local_a0 = CONCAT31(local_a0._1_3_,3);
                    /* try { // try from 003a261a to 003a2632 has its CatchHandler @ 003a2704 */
      uStack_98 = lVar2;
      uStack_90 = (undefined4 *)lVar4;
      uStack_88 = lVar2;
      FUN_00553560(local_50,&local_68,&local_80,&local_a0);
      if (local_50[0] != -1) {
                    /* try { // try from 003a263a to 003a2643 has its CatchHandler @ 003a2716 */
        FUN_00281130(local_50);
      }
      uStack_98._0_4_ = (undefined4)local_68;
      uStack_98._4_4_ = local_68._4_4_;
      uStack_90._0_4_ = uStack_60;
      uStack_90._4_4_ = uStack_5c;
      uStack_88 = local_58;
      local_a0 = CONCAT31(local_a0._1_3_,5);
      lVar2 = param_1[2];
      if (lVar2 == *param_1) {
                    /* try { // try from 003a2666 to 003a266d has its CatchHandler @ 003a26e2 */
        FUN_00685770(param_1);
      }
      lVar4 = param_1[1];
      puVar3 = (undefined4 *)(lVar4 + 0x10 + lVar2 * 0x20);
      *puVar3 = (undefined4)uStack_90;
      puVar3[1] = uStack_90._4_4_;
      puVar3[2] = (undefined4)uStack_88;
      puVar3[3] = uStack_88._4_4_;
      puVar3 = (undefined4 *)(lVar4 + lVar2 * 0x20);
      *puVar3 = local_a0;
      puVar3[1] = uStack_9c;
      puVar3[2] = (undefined4)uStack_98;
      puVar3[3] = uStack_98._4_4_;
      param_1[2] = lVar2 + 1;
      if (*param_2 != 0) {
        (*(code *)PTR_free_00713af8)(lVar1);
      }
      return;
    }
  }
                    /* try { // try from 003a26b1 to 003a26bf has its CatchHandler @ 003a2716 */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(1,4);
}

