// FUN_005bd080

void FUN_005bd080(undefined1 *param_1,undefined8 param_2,undefined8 param_3)

{
  byte bVar1;
  byte bVar2;
  ulong uVar3;
  undefined *puVar4;
  char cVar5;
  undefined8 *puVar6;
  undefined2 *puVar7;
  undefined4 *puVar8;
  ulong uVar9;
  long extraout_RDX;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  undefined1 auVar16 [16];
  undefined4 local_108;
  undefined4 uStack_104;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  long local_d8;
  long local_d0;
  undefined8 local_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  long local_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  long local_98;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined3 uStack_78;
  undefined4 uStack_75;
  uint uStack_71;
  undefined4 uStack_6d;
  undefined1 *local_68;
  undefined8 local_60;
  undefined8 local_58;
  long local_50;
  long local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  local_68 = param_1;
  local_60 = param_2;
  local_58 = param_3;
  uStack_40 = (*(code *)PTR_malloc_00713ae0)(0x480);
  puVar4 = PTR_malloc_00713ae0;
  if (uStack_40 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(8,0x480);
  }
  local_48 = 0x24;
  local_38 = 0;
  local_50 = uStack_40 + 1;
  lVar14 = 0;
  lVar10 = 0;
  do {
    uVar12 = *(undefined8 *)((long)&PTR_DAT_0070cfd8 + lVar14);
    lVar15 = *(long *)((long)&DAT_0070cfe0 + lVar14);
    local_a8 = 0;
    local_98 = 0;
    uVar13 = 2;
    local_d0 = lVar10;
    puVar6 = (undefined8 *)(*(code *)puVar4)(2);
    if (puVar6 == (undefined8 *)0x0) {
LAB_005bd9bd:
                    /* try { // try from 005bd9bd to 005bd9c9 has its CatchHandler @ 005bdb2d */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar13);
    }
    *(undefined2 *)puVar6 = 0x6469;
    local_e8 = 2;
    local_d8 = 2;
    uStack_e0 = puVar6;
    puVar6 = (undefined8 *)(*(code *)puVar4)(lVar15);
    if (puVar6 == (undefined8 *)0x0) {
                    /* try { // try from 005bd9f4 to 005bda00 has its CatchHandler @ 005bdb08 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar15);
    }
    (*(code *)PTR_memcpy_00713ae8)(puVar6,uVar12,lVar15);
    local_108 = CONCAT31(local_108._1_3_,3);
                    /* try { // try from 005bd1e4 to 005bd1fa has its CatchHandler @ 005bdb20 */
    uStack_100 = lVar15;
    uStack_f8 = puVar6;
    uStack_f0 = lVar15;
    FUN_00553560(&local_c8,&local_a8,&local_e8,&local_108);
    if ((char)local_c8 != -1) {
                    /* try { // try from 005bd205 to 005bd20e has its CatchHandler @ 005bdb2b */
      FUN_00281130(&local_c8);
    }
    uVar13 = 6;
    puVar6 = (undefined8 *)(*(code *)puVar4)(6);
    if (puVar6 == (undefined8 *)0x0) goto LAB_005bd9bd;
    *(undefined2 *)((long)puVar6 + 4) = 0x7463;
    *(undefined4 *)puVar6 = 0x656a626f;
    local_e8 = 6;
    local_d8 = 6;
    uStack_e0 = puVar6;
    puVar6 = (undefined8 *)(*(code *)puVar4)(5);
    if (puVar6 == (undefined8 *)0x0) {
                    /* try { // try from 005bd9e3 to 005bd9f1 has its CatchHandler @ 005bdb0a */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,5);
    }
    *(undefined1 *)((long)puVar6 + 4) = 0x6c;
    *(undefined4 *)puVar6 = 0x65646f6d;
    local_108 = CONCAT31(local_108._1_3_,3);
    uStack_100 = 5;
    uStack_f0 = 5;
                    /* try { // try from 005bd27f to 005bd295 has its CatchHandler @ 005bdb22 */
    uStack_f8 = puVar6;
    FUN_00553560(&local_c8,&local_a8,&local_e8,&local_108);
    if ((char)local_c8 != -1) {
                    /* try { // try from 005bd29d to 005bd2a6 has its CatchHandler @ 005bdb2b */
      FUN_00281130(&local_c8);
    }
    uVar13 = 7;
    puVar6 = (undefined8 *)(*(code *)puVar4)(7);
    if (puVar6 == (undefined8 *)0x0) goto LAB_005bd9bd;
    *(undefined4 *)((long)puVar6 + 3) = 0x64657461;
    *(undefined4 *)puVar6 = 0x61657263;
    local_e8 = 7;
    local_d8 = 7;
    local_108 = CONCAT31(local_108._1_3_,2);
    uStack_100 = 0;
    uStack_f8 = (undefined8 *)0x67b64b00;
                    /* try { // try from 005bd2f6 to 005bd30c has its CatchHandler @ 005bdb24 */
    uStack_e0 = puVar6;
    FUN_00553560(&local_c8,&local_a8,&local_e8,&local_108);
    if ((char)local_c8 != -1) {
                    /* try { // try from 005bd317 to 005bd320 has its CatchHandler @ 005bdb2b */
      FUN_00281130(&local_c8);
    }
    uVar13 = 8;
    puVar6 = (undefined8 *)(*(code *)puVar4)(8);
    if (puVar6 == (undefined8 *)0x0) goto LAB_005bd9bd;
    *puVar6 = 0x79625f64656e776f;
    local_e8 = 8;
    local_d8 = 8;
    uStack_e0 = puVar6;
    puVar6 = (undefined8 *)(*(code *)puVar4)(10);
    lVar10 = local_d0;
    if (puVar6 == (undefined8 *)0x0) {
                    /* try { // try from 005bd9cf to 005bd9dd has its CatchHandler @ 005bdb12 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,10);
    }
    *puVar6 = 0x696d656767617263;
    *(undefined2 *)(puVar6 + 1) = 0x696e;
    local_108 = CONCAT31(local_108._1_3_,3);
    uStack_100 = 10;
    uStack_f0 = 10;
                    /* try { // try from 005bd39e to 005bd3b9 has its CatchHandler @ 005bdb26 */
    uStack_f8 = puVar6;
    FUN_00553560(&local_c8,&local_a8,&local_e8,&local_108);
    if ((char)local_c8 != -1) {
                    /* try { // try from 005bd3c5 to 005bd3ce has its CatchHandler @ 005bdac9 */
      FUN_00281130(&local_c8);
    }
    uVar13 = local_58;
    uVar12 = local_60;
    uStack_71 = (uint)local_98;
    uStack_6d = (undefined4)((ulong)local_98 >> 0x20);
    uStack_84._3_1_ = (undefined1)local_a8;
    uStack_80 = (undefined4)((ulong)local_a8 >> 8);
    uStack_7c._0_3_ = (undefined3)((ulong)local_a8 >> 0x28);
    uStack_7c._3_1_ = (undefined1)uStack_a0;
    uStack_78 = (undefined3)((uint)uStack_a0 >> 8);
    uStack_75 = uStack_9c;
    *(undefined1 *)(local_50 + -1 + lVar14) = 5;
    puVar8 = (undefined4 *)(local_50 + lVar14);
    *puVar8 = local_88;
    puVar8[1] = uStack_84;
    puVar8[2] = uStack_80;
    puVar8[3] = uStack_7c;
    puVar8 = (undefined4 *)(local_50 + 0xf + lVar14);
    *puVar8 = uStack_a0;
    puVar8[1] = uStack_9c;
    puVar8[2] = uStack_71;
    puVar8[3] = uStack_6d;
    lVar10 = lVar10 + 1;
    lVar14 = lVar14 + 0x20;
  } while (lVar10 != 0x24);
  local_a8 = local_48;
  uStack_a0 = (undefined4)uStack_40;
  uStack_9c = uStack_40._4_4_;
  local_98 = 0x24;
  FUN_00212ad0(local_60,local_58);
  if (extraout_RDX == 0) {
LAB_005bd7d0:
    local_e8 = 0;
    local_d8 = 0;
    uVar12 = 6;
    puVar8 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(6);
    if (puVar8 != (undefined4 *)0x0) {
      *(undefined2 *)(puVar8 + 1) = 0x7463;
      *puVar8 = 0x656a626f;
      local_88 = 6;
      uStack_84 = 0;
      uStack_80 = SUB84(puVar8,0);
      uStack_7c = (undefined4)((ulong)puVar8 >> 0x20);
      uStack_78 = 6;
      uStack_75 = 0;
      uStack_71 = uStack_71 & 0xffffff00;
      puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(4);
      if (puVar6 == (undefined8 *)0x0) {
                    /* try { // try from 005bda21 to 005bda2f has its CatchHandler @ 005bdab9 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,4);
      }
      *(undefined4 *)puVar6 = 0x7473696c;
      local_108 = CONCAT31(local_108._1_3_,3);
      uStack_100 = 4;
      uStack_f0 = 4;
                    /* try { // try from 005bd85f to 005bd878 has its CatchHandler @ 005bdab7 */
      uStack_f8 = puVar6;
      FUN_00553560(&local_c8,&local_e8,&local_88,&local_108);
      if ((char)local_c8 != -1) {
                    /* try { // try from 005bd880 to 005bd889 has its CatchHandler @ 005bdac1 */
        FUN_00281130(&local_c8);
      }
      uVar12 = 4;
      puVar8 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = 0x61746164;
        local_88 = 4;
        uStack_84 = 0;
        uStack_80 = SUB84(puVar8,0);
        uStack_7c = (undefined4)((ulong)puVar8 >> 0x20);
        uStack_78 = 4;
        uStack_75 = 0;
        uStack_71 = uStack_71 & 0xffffff00;
                    /* try { // try from 005bd8cc to 005bd8d8 has its CatchHandler @ 005bdab5 */
        FUN_0032c370(&local_108,&local_a8);
        if ((char)local_108 == -1) {
          local_c8 = uStack_100;
                    /* try { // try from 005bd994 to 005bd9b7 has its CatchHandler @ 005bdb60 */
                    /* WARNING: Subroutine does not return */
          FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_c8,
                       &PTR_FUN_0070a488,&PTR_s_src_models_rs_0070d470);
        }
        local_b8 = (undefined4)uStack_f8;
        uStack_b4 = uStack_f8._4_4_;
        uStack_b0 = (undefined4)uStack_f0;
        uStack_ac = uStack_f0._4_4_;
        local_c8 = CONCAT44(uStack_104,local_108);
        uStack_c0 = (undefined4)uStack_100;
        uStack_bc = uStack_100._4_4_;
                    /* try { // try from 005bd8f6 to 005bd90f has its CatchHandler @ 005bdab3 */
        FUN_00553560(&local_108,&local_e8,&local_88,&local_c8);
        if ((char)local_108 != -1) {
                    /* try { // try from 005bd916 to 005bd91d has its CatchHandler @ 005bdac1 */
          FUN_00281130(&local_108);
        }
        *(long *)(local_68 + 0x18) = local_d8;
        *(undefined4 *)(local_68 + 8) = (undefined4)local_e8;
        *(undefined4 *)(local_68 + 0xc) = local_e8._4_4_;
        *(undefined4 *)(local_68 + 0x10) = (undefined4)uStack_e0;
        *(undefined4 *)(local_68 + 0x14) = uStack_e0._4_4_;
        *local_68 = 5;
        lVar10 = CONCAT44(uStack_9c,uStack_a0);
        lVar14 = lVar10;
        for (lVar15 = local_98 + 1; lVar15 != 1; lVar15 = lVar15 + -1) {
                    /* try { // try from 005bd95d to 005bd961 has its CatchHandler @ 005bdacb */
          FUN_00281130(lVar14);
          lVar14 = lVar14 + 0x20;
        }
        if (local_a8 != 0) {
          (*(code *)PTR_free_00713af8)(lVar10);
        }
        return;
      }
    }
                    /* try { // try from 005bda03 to 005bda0f has its CatchHandler @ 005bdac1 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,uVar12);
  }
  lVar10 = 0;
  do {
    lVar14 = *(long *)((long)&PTR_DAT_0070cfd8 + lVar10);
    uVar3 = *(ulong *)((long)&DAT_0070cfe0 + lVar10);
    auVar16 = FUN_00212ad0(uVar12,uVar13);
    if (uVar3 == auVar16._8_8_) {
      if (uVar3 < 0x10) {
        uVar9 = 0;
        do {
          if (uVar3 == uVar9) goto LAB_005bd7d0;
          bVar1 = *(byte *)(lVar14 + uVar9);
          bVar2 = *(byte *)(auVar16._0_8_ + uVar9);
          uVar9 = uVar9 + 1;
        } while ((byte)(((byte)(bVar1 + 0xbf) < 0x1a) << 5 | bVar1) ==
                 (byte)(((byte)(bVar2 + 0xbf) < 0x1a) << 5 | bVar2));
      }
      else {
        cVar5 = FUN_0021aa80(lVar14,uVar3,auVar16._0_8_);
        if (cVar5 != '\0') goto LAB_005bd7d0;
      }
    }
    lVar10 = lVar10 + 0x20;
  } while (lVar10 != 0x480);
  local_e8 = 0;
  local_d8 = 0;
  uVar11 = 2;
  puVar7 = (undefined2 *)(*(code *)PTR_malloc_00713ae0)(2);
  if (puVar7 != (undefined2 *)0x0) {
    *puVar7 = 0x6469;
    local_88 = 2;
    uStack_84 = 0;
    uStack_80 = SUB84(puVar7,0);
    uStack_7c = (undefined4)((ulong)puVar7 >> 0x20);
    uStack_78 = 2;
    uStack_75 = 0;
    uStack_71 = uStack_71 & 0xffffff00;
    auVar16 = FUN_00212ad0(uVar12,uVar13);
    lVar10 = auVar16._8_8_;
    if (lVar10 == 0) {
      puVar6 = (undefined8 *)0x1;
    }
    else {
      puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(lVar10);
      if (puVar6 == (undefined8 *)0x0) {
                    /* try { // try from 005bda63 to 005bda6f has its CatchHandler @ 005bda87 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar10);
      }
      (*(code *)PTR_memcpy_00713ae8)(puVar6,auVar16._0_8_,lVar10);
    }
    local_108 = CONCAT31(local_108._1_3_,3);
                    /* try { // try from 005bd558 to 005bd571 has its CatchHandler @ 005bda9f */
    uStack_100 = lVar10;
    uStack_f8 = puVar6;
    uStack_f0 = lVar10;
    FUN_00553560(&local_c8,&local_e8,&local_88,&local_108);
    if ((char)local_c8 != -1) {
                    /* try { // try from 005bd579 to 005bd582 has its CatchHandler @ 005bdaa1 */
      FUN_00281130(&local_c8);
    }
    uVar11 = 6;
    puVar8 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(6);
    if (puVar8 != (undefined4 *)0x0) {
      *(undefined2 *)(puVar8 + 1) = 0x7463;
      *puVar8 = 0x656a626f;
      local_88 = 6;
      uStack_84 = 0;
      uStack_80 = SUB84(puVar8,0);
      uStack_7c = (undefined4)((ulong)puVar8 >> 0x20);
      uStack_78 = 6;
      uStack_75 = 0;
      uStack_71 = uStack_71 & 0xffffff00;
      puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(5);
      if (puVar6 == (undefined8 *)0x0) {
                    /* try { // try from 005bda41 to 005bda4f has its CatchHandler @ 005bda91 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,5);
      }
      *(undefined1 *)((long)puVar6 + 4) = 0x6c;
      *(undefined4 *)puVar6 = 0x65646f6d;
      local_108 = CONCAT31(local_108._1_3_,3);
      uStack_100 = 5;
      uStack_f0 = 5;
                    /* try { // try from 005bd604 to 005bd61d has its CatchHandler @ 005bda8f */
      uStack_f8 = puVar6;
      FUN_00553560(&local_c8,&local_e8,&local_88,&local_108);
      if ((char)local_c8 != -1) {
                    /* try { // try from 005bd625 to 005bd62e has its CatchHandler @ 005bdaa1 */
        FUN_00281130(&local_c8);
      }
      uVar11 = 7;
      puVar8 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(7);
      if (puVar8 != (undefined4 *)0x0) {
        *(undefined4 *)((long)puVar8 + 3) = 0x64657461;
        *puVar8 = 0x61657263;
        local_88 = 7;
        uStack_84 = 0;
        uStack_80 = SUB84(puVar8,0);
        uStack_7c = (undefined4)((ulong)puVar8 >> 0x20);
        uStack_78 = 7;
        uStack_75 = 0;
        uStack_71 = uStack_71 & 0xffffff00;
        local_108 = CONCAT31(local_108._1_3_,2);
        uStack_100 = 0;
        uStack_f8 = (undefined8 *)0x67b64b00;
                    /* try { // try from 005bd68b to 005bd6a4 has its CatchHandler @ 005bda8d */
        FUN_00553560(&local_c8,&local_e8,&local_88,&local_108);
        if ((char)local_c8 != -1) {
                    /* try { // try from 005bd6ac to 005bd6b5 has its CatchHandler @ 005bdaa1 */
          FUN_00281130(&local_c8);
        }
        uVar11 = 8;
        puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(8);
        if (puVar6 != (undefined8 *)0x0) {
          *puVar6 = 0x79625f64656e776f;
          local_88 = 8;
          uStack_84 = 0;
          uStack_80 = SUB84(puVar6,0);
          uStack_7c = (undefined4)((ulong)puVar6 >> 0x20);
          uStack_78 = 8;
          uStack_75 = 0;
          uStack_71 = uStack_71 & 0xffffff00;
          puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(10);
          if (puVar6 == (undefined8 *)0x0) {
                    /* try { // try from 005bda52 to 005bda60 has its CatchHandler @ 005bda8b */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,10);
          }
          *puVar6 = 0x696d656767617263;
          *(undefined2 *)(puVar6 + 1) = 0x696e;
          local_108 = CONCAT31(local_108._1_3_,3);
          uStack_100 = 10;
          uStack_f0 = 10;
                    /* try { // try from 005bd741 to 005bd75a has its CatchHandler @ 005bda89 */
          uStack_f8 = puVar6;
          FUN_00553560(&local_c8,&local_e8,&local_88,&local_108);
          if ((char)local_c8 != -1) {
                    /* try { // try from 005bd762 to 005bd76b has its CatchHandler @ 005bdaa1 */
            FUN_00281130(&local_c8);
          }
          lVar10 = local_98;
          uStack_100 = local_e8;
          uStack_f8 = uStack_e0;
          uStack_f0 = local_d8;
          local_108 = CONCAT31(local_108._1_3_,5);
          if (local_98 == local_a8) {
                    /* try { // try from 005bd790 to 005bd799 has its CatchHandler @ 005bda72 */
            FUN_00685770(&local_a8);
          }
          puVar8 = (undefined4 *)CONCAT44(uStack_9c,uStack_a0);
          if (lVar10 != 0) {
            (*(code *)PTR_memmove_00713b20)(puVar8 + 8,puVar8,lVar10 << 5);
          }
          *(undefined8 **)(puVar8 + 4) = uStack_f8;
          *(long *)(puVar8 + 6) = uStack_f0;
          *puVar8 = local_108;
          puVar8[1] = uStack_104;
          puVar8[2] = (undefined4)uStack_100;
          puVar8[3] = uStack_100._4_4_;
          local_98 = lVar10 + 1;
          goto LAB_005bd7d0;
        }
      }
    }
  }
                    /* try { // try from 005bda32 to 005bda3e has its CatchHandler @ 005bdaa1 */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(1,uVar11);
}

