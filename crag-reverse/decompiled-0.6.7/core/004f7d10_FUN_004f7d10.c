// FUN_004f7d10

void FUN_004f7d10(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 *local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_40 [2];
  undefined8 local_30;
  
  local_40[0] = 0;
  local_30 = 0;
  uVar3 = 7;
  puVar1 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(7);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)((long)puVar1 + 3) = 0x6370726e;
    *puVar1 = 0x6e6f736a;
    local_80 = 7;
    local_70 = 7;
    local_78 = puVar1;
    local_90 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(3);
    if (local_90 == (undefined8 *)0x0) {
                    /* try { // try from 004f7fb5 to 004f7fc3 has its CatchHandler @ 004f7ff5 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,3);
    }
    *(undefined1 *)((long)local_90 + 2) = 0x30;
    *(undefined2 *)local_90 = 0x2e32;
    local_a0 = CONCAT31(local_a0._1_3_,3);
    uStack_98 = 3;
    uStack_88 = 3;
                    /* try { // try from 004f7db5 to 004f7dcd has its CatchHandler @ 004f7ff3 */
    FUN_00553560(&local_68,local_40,&local_80,&local_a0);
    if ((char)local_68 != -1) {
                    /* try { // try from 004f7dd5 to 004f7dde has its CatchHandler @ 004f7ffa */
      FUN_00281130(&local_68);
    }
    uVar3 = 6;
    puVar1 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(6);
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined2 *)(puVar1 + 1) = 0x646f;
      *puVar1 = 0x6874656d;
      local_80 = 6;
      local_70 = 6;
      local_78 = puVar1;
      puVar2 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xe);
      if (puVar2 == (undefined8 *)0x0) {
                    /* try { // try from 004f7fc6 to 004f7fd4 has its CatchHandler @ 004f7ff1 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,0xe);
      }
      *(undefined8 *)((long)puVar2 + 6) = 0x6c65636e61632f6e;
      *puVar2 = 0x2f6e6f6973736573;
      local_a0 = CONCAT31(local_a0._1_3_,3);
      uStack_98 = 0xe;
      uStack_88 = 0xe;
                    /* try { // try from 004f7e6a to 004f7e82 has its CatchHandler @ 004f7fef */
      local_90 = puVar2;
      FUN_00553560(&local_68,local_40,&local_80,&local_a0);
      if ((char)local_68 != -1) {
                    /* try { // try from 004f7e8a to 004f7e93 has its CatchHandler @ 004f7ffa */
        FUN_00281130(&local_68);
      }
      uVar3 = 6;
      puVar1 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(6);
      if (puVar1 != (undefined4 *)0x0) {
        *(undefined2 *)(puVar1 + 1) = 0x736d;
        *puVar1 = 0x61726170;
        local_80 = 6;
        local_70 = 6;
                    /* try { // try from 004f7ed4 to 004f7ee0 has its CatchHandler @ 004f7fed */
        local_78 = puVar1;
        FUN_002cea30(&local_a0,param_3);
        if ((char)local_a0 == -1) {
          local_68 = uStack_98;
                    /* try { // try from 004f7f80 to 004f7fa3 has its CatchHandler @ 004f7fff */
                    /* WARNING: Subroutine does not return */
          FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_68,
                       &PTR_FUN_0070a488,&PTR_s_src_acp_backend_rs_0070ba40);
        }
        local_58 = (undefined4)local_90;
        uStack_54 = local_90._4_4_;
        uStack_50 = (undefined4)uStack_88;
        uStack_4c = uStack_88._4_4_;
        local_68 = CONCAT44(uStack_9c,local_a0);
        uStack_60 = (undefined4)uStack_98;
        uStack_5c = uStack_98._4_4_;
                    /* try { // try from 004f7f00 to 004f7f18 has its CatchHandler @ 004f7feb */
        FUN_00553560(&local_a0,local_40,&local_80,&local_68);
        if ((char)local_a0 != -1) {
                    /* try { // try from 004f7f20 to 004f7f29 has its CatchHandler @ 004f7ffa */
          FUN_00281130(&local_a0);
        }
        uStack_98 = local_40[0];
        uStack_88 = local_30;
        local_a0 = CONCAT31(local_a0._1_3_,5);
                    /* try { // try from 004f7f43 to 004f7f52 has its CatchHandler @ 004f7fdc */
        FUN_004f80a0(param_1,param_2,&local_a0);
                    /* try { // try from 004f7f53 to 004f7f5c has its CatchHandler @ 004f7fd7 */
        FUN_00281130(&local_a0);
        FUN_00281130(param_3);
        return;
      }
    }
  }
                    /* try { // try from 004f7fa6 to 004f7fb2 has its CatchHandler @ 004f7ffa */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(1,uVar3);
}

