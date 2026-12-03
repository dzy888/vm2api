// FUN_0048da20

undefined4 *
FUN_0048da20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  undefined8 local_648;
  undefined8 *local_640;
  undefined8 local_638;
  long local_630;
  long *local_628;
  code *local_620;
  undefined8 local_608 [2];
  undefined8 local_5f8;
  long local_5f0;
  undefined4 *local_5e8;
  undefined4 *puStack_5e0;
  undefined4 *local_5d8;
  long local_310;
  undefined4 *local_308;
  undefined1 local_300 [312];
  undefined8 local_1c8;
  undefined8 local_1c0;
  
  FUN_0048ff30(&local_5f0,param_1,param_2);
  local_308 = local_5e8;
  local_310 = local_5f0;
  puVar3 = local_5e8;
  if (local_5f0 != 2) {
    (*(code *)PTR_memcpy_00713ae8)(local_300,&puStack_5e0,0x2d0);
                    /* try { // try from 0048da8b to 0048dace has its CatchHandler @ 0048e06b */
    puVar3 = (undefined4 *)FUN_004920c0(&local_310);
    if ((puVar3 == (undefined4 *)0x0) &&
       (FUN_00558a20(&local_5f0), puVar3 = local_5e8, lVar1 = local_5f0, local_5f0 != -1)) {
                    /* try { // try from 0048db05 to 0048db33 has its CatchHandler @ 0048e013 */
      FUN_0058d100(&local_5f0,local_1c8,local_1c0,local_1c8,local_1c0,0);
      puVar7 = puStack_5e0;
      puVar2 = local_5e8;
      local_630 = local_5f0;
      if (local_5f0 != -1) {
        local_608[0] = 0;
        local_5f8 = 0;
        uVar8 = 10;
        puVar4 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(10);
        if (puVar4 != (undefined8 *)0x0) {
          *puVar4 = 0x666e6f635f70636d;
          *(undefined2 *)(puVar4 + 1) = 0x6769;
          local_648 = 10;
          local_638 = 10;
          local_640 = puVar4;
          FUN_0065a6a0(&local_5f0,param_3,param_4);
          if ((int)local_5f0 == 1) {
                    /* try { // try from 0048deeb to 0048defb has its CatchHandler @ 0048e005 */
            local_5f0 = FUN_003251e0("path contains invalid UTF-8 characters",0x26);
                    /* try { // try from 0048df04 to 0048df2a has its CatchHandler @ 0048dfb5 */
                    /* WARNING: Subroutine does not return */
            FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_5f0,
                         &PTR_FUN_0070a488,&PTR_s_src_main_rs_0070a100);
          }
          if (puStack_5e0 == (undefined4 *)0x0) {
            puVar5 = (undefined4 *)0x1;
          }
          else {
            puVar5 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(puStack_5e0);
            if (puVar5 == (undefined4 *)0x0) {
                    /* try { // try from 0048df80 to 0048df8c has its CatchHandler @ 0048e005 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,puStack_5e0);
            }
            (*(code *)PTR_memcpy_00713ae8)(puVar5,local_5e8,puStack_5e0);
          }
          local_5f0 = CONCAT71(local_5f0._1_7_,3);
          local_5e8 = puStack_5e0;
          local_5d8 = puStack_5e0;
                    /* try { // try from 0048dc5f to 0048dc7d has its CatchHandler @ 0048dff5 */
          puStack_5e0 = puVar5;
          FUN_00553560(&local_628,local_608,&local_648,&local_5f0);
          if ((char)local_628 != -1) {
                    /* try { // try from 0048dc85 to 0048dc8e has its CatchHandler @ 0048e01d */
            FUN_00281130(&local_628);
          }
          uVar8 = 0xd;
          puVar4 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xd);
          if (puVar4 != (undefined8 *)0x0) {
            *(undefined8 *)((long)puVar4 + 5) = 0x6769666e6f635f65;
            *puVar4 = 0x635f656764697262;
            local_648 = 0xd;
            local_638 = 0xd;
            local_640 = puVar4;
            FUN_0065a6a0(&local_5f0,puVar2,puVar7);
            puVar5 = puStack_5e0;
            puVar7 = local_5e8;
            if ((int)local_5f0 == 1) {
                    /* try { // try from 0048df2d to 0048df3d has its CatchHandler @ 0048dff7 */
              local_5f0 = FUN_003251e0("path contains invalid UTF-8 characters",0x26);
                    /* try { // try from 0048df46 to 0048df6c has its CatchHandler @ 0048df9e */
                    /* WARNING: Subroutine does not return */
              FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_5f0,
                           &PTR_FUN_0070a488,&PTR_s_src_main_rs_0070a100);
            }
            if (puStack_5e0 == (undefined4 *)0x0) {
              puVar6 = (undefined4 *)0x1;
            }
            else {
              puVar6 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(puStack_5e0);
              if (puVar6 == (undefined4 *)0x0) {
                    /* try { // try from 0048df8f to 0048df9b has its CatchHandler @ 0048dff7 */
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(1,puVar5);
              }
              (*(code *)PTR_memcpy_00713ae8)(puVar6,puVar7,puVar5);
            }
            local_5f0 = CONCAT71(local_5f0._1_7_,3);
            local_5e8 = puVar5;
            local_5d8 = puVar5;
                    /* try { // try from 0048dd63 to 0048dd81 has its CatchHandler @ 0048dff3 */
            puStack_5e0 = puVar6;
            FUN_00553560(&local_628,local_608,&local_648,&local_5f0);
            if ((char)local_628 != -1) {
                    /* try { // try from 0048dd89 to 0048dd92 has its CatchHandler @ 0048e01d */
              FUN_00281130(&local_628);
            }
            uVar8 = 6;
            puVar7 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(6);
            if (puVar7 != (undefined4 *)0x0) {
              *(undefined2 *)(puVar7 + 1) = 0x7265;
              *puVar7 = 0x76726573;
              local_648 = 6;
              local_638 = 6;
              local_640 = (undefined8 *)puVar7;
              puVar7 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
              if (puVar7 == (undefined4 *)0x0) {
                    /* try { // try from 0048df6f to 0048df7d has its CatchHandler @ 0048dfe5 */
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(1,4);
              }
              *puVar7 = 0x67617263;
              local_5f0 = CONCAT71(local_5f0._1_7_,3);
              local_5e8 = (undefined4 *)0x4;
              local_5d8 = (undefined4 *)0x4;
                    /* try { // try from 0048de15 to 0048de36 has its CatchHandler @ 0048dfe3 */
              puStack_5e0 = puVar7;
              FUN_00553560(&local_628,local_608,&local_648,&local_5f0);
              if ((char)local_628 != -1) {
                    /* try { // try from 0048de3e to 0048de47 has its CatchHandler @ 0048e01d */
                FUN_00281130(&local_628);
              }
              local_5e8 = (undefined4 *)local_608[0];
              local_5d8 = (undefined4 *)local_5f8;
              local_5f0 = CONCAT71(local_5f0._1_7_,5);
              local_620 = FUN_006883f0;
                    /* try { // try from 0048de81 to 0048de91 has its CatchHandler @ 0048dfd1 */
              local_628 = &local_5f0;
              FUN_006cddd0(&DAT_0016174d,&local_628);
                    /* try { // try from 0048de92 to 0048dea3 has its CatchHandler @ 0048dfcc */
              FUN_00281130(&local_5f0);
              if (local_630 != 0) {
                (*(code *)PTR_free_00713af8)(puVar2);
              }
              if (lVar1 != 0) {
                (*(code *)PTR_free_00713af8)(puVar3);
              }
              FUN_00277aa0(&local_310);
              return (undefined4 *)0;
            }
          }
        }
                    /* try { // try from 0048ded9 to 0048dee5 has its CatchHandler @ 0048e01d */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar8);
      }
      if (lVar1 != 0) {
        (*(code *)PTR_free_00713af8)(puVar3);
      }
      puVar3 = local_5e8;
    }
    FUN_00277aa0(&local_310);
  }
  return puVar3;
}

