// FUN_0022c7c0

void FUN_0022c7c0(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  long lVar3;
  undefined1 local_b8;
  undefined6 uStack_b7;
  undefined1 uStack_b1;
  undefined7 uStack_b0;
  undefined1 uStack_a9;
  undefined7 uStack_a8;
  undefined1 uStack_a1;
  undefined7 uStack_a0;
  undefined1 uStack_99;
  undefined8 local_98;
  undefined4 *local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  char local_68 [56];
  
  puVar1 = (undefined1 *)(*(code *)PTR_malloc_00713ae0)(0x20);
  if (puVar1 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x20);
  }
  local_80 = 0;
  local_70 = 0;
  puVar2 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0x65707974;
    local_98 = 4;
    local_88 = 4;
    local_90 = puVar2;
    puVar2 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
    if (puVar2 == (undefined4 *)0x0) {
                    /* try { // try from 0022c9a2 to 0022c9b0 has its CatchHandler @ 0022c9ca */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,4);
    }
    *puVar2 = 0x74786574;
    local_b8 = 3;
    uStack_b0 = 4;
    uStack_a9 = 0;
    uStack_a8 = SUB87(puVar2,0);
    uStack_a1 = (undefined1)((ulong)puVar2 >> 0x38);
    uStack_a0 = 4;
    uStack_99 = 0;
                    /* try { // try from 0022c86c to 0022c882 has its CatchHandler @ 0022c9c8 */
    FUN_00553560(local_68,&local_80,&local_98,&local_b8);
    if (local_68[0] != -1) {
                    /* try { // try from 0022c88a to 0022c893 has its CatchHandler @ 0022c9d8 */
      FUN_00281130(local_68);
    }
    puVar2 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0x74786574;
      local_98 = 4;
      local_88 = 4;
      local_90 = puVar2;
      lVar3 = (*(code *)PTR_malloc_00713ae0)(param_3);
      if (lVar3 == 0) {
                    /* try { // try from 0022c9b3 to 0022c9bf has its CatchHandler @ 0022c9c6 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,param_3);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar3,param_2,param_3);
      local_b8 = 3;
      uStack_b0 = (undefined7)param_3;
      uStack_a9 = (undefined1)((ulong)param_3 >> 0x38);
      uStack_a8 = (undefined7)lVar3;
      uStack_a1 = (undefined1)((ulong)lVar3 >> 0x38);
                    /* try { // try from 0022c8ff to 0022c915 has its CatchHandler @ 0022c9c4 */
      uStack_a0 = uStack_b0;
      uStack_99 = uStack_a9;
      FUN_00553560(local_68,&local_80,&local_98,&local_b8);
      if (local_68[0] != -1) {
                    /* try { // try from 0022c91d to 0022c926 has its CatchHandler @ 0022c9c2 */
        FUN_00281130(local_68);
      }
      uStack_b1 = (undefined1)local_80;
      uStack_b0 = (undefined7)((ulong)local_80 >> 8);
      uStack_a9 = (undefined1)uStack_78;
      *puVar1 = 5;
      *(ulong *)(puVar1 + 1) = CONCAT17(uStack_b1,CONCAT61(uStack_b7,local_b8));
      *(ulong *)(puVar1 + 9) = CONCAT17(uStack_a9,uStack_b0);
      *(undefined8 *)(puVar1 + 0x10) = uStack_78;
      *(undefined8 *)(puVar1 + 0x18) = local_70;
      *param_1 = 1;
      param_1[1] = puVar1;
      param_1[2] = 1;
      *(undefined1 *)(param_1 + 3) = 1;
      return;
    }
  }
                    /* try { // try from 0022c991 to 0022c99f has its CatchHandler @ 0022c9d8 */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(1,4);
}

