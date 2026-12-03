// FUN_004fbf00

void FUN_004fbf00(undefined4 *param_1,long param_2,undefined8 *param_3)

{
  long lVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  long *plVar11;
  undefined1 auVar12 [16];
  undefined4 local_188;
  undefined4 uStack_184;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  long local_110;
  undefined4 uStack_108;
  undefined4 uStack_104;
  long local_100;
  undefined4 *local_f8;
  long local_f0;
  long local_e8;
  undefined8 *puStack_e0;
  long local_d8;
  undefined8 *local_c8;
  long local_c0;
  long local_b8;
  undefined8 *local_b0;
  undefined8 local_a8;
  undefined8 *local_a0;
  long local_98;
  undefined4 *local_90;
  undefined8 local_88;
  undefined4 *local_80;
  long local_78;
  long local_70;
  long local_68;
  long local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  long local_50;
  undefined8 local_48;
  undefined8 *local_40;
  undefined8 local_38;
  
  local_98 = 0;
  local_90 = (undefined4 *)&DAT_00000008;
  local_88 = 0;
  local_f8 = (undefined4 *)0x8;
  local_f0 = param_2;
  local_80 = param_1;
  if (*(char *)((long)param_3 + 0x222) != '\0') {
LAB_004fbf5e:
    lVar10 = 0;
LAB_004fc58a:
    puVar6 = (undefined8 *)(local_f0 + 0x78);
    puVar5 = (undefined8 *)(local_f0 + 0x80);
    if (param_3[0x24] != -1) {
      puVar6 = param_3 + 0x25;
      puVar5 = param_3 + 0x26;
    }
                    /* try { // try from 004fc5be to 004fc5ca has its CatchHandler @ 004fcd6d */
    local_f8 = local_90;
    FUN_006517f0(&local_78,*puVar6,*puVar5);
    local_128 = 0;
    local_118 = 0;
    uVar9 = 3;
    puVar3 = (undefined2 *)(*(code *)PTR_malloc_00713ae0)(3);
    if (puVar3 != (undefined2 *)0x0) {
      *(undefined1 *)(puVar3 + 1) = 100;
      *puVar3 = 0x7763;
      local_148 = 3;
      uStack_144 = 0;
      uStack_140 = SUB84(puVar3,0);
      uStack_13c = (undefined4)((ulong)puVar3 >> 0x20);
      uStack_138 = 3;
      uStack_134 = 0;
      local_c0 = local_70;
      if (local_68 == 0) {
        lVar4 = 1;
      }
      else {
        lVar4 = (*(code *)PTR_malloc_00713ae0)(local_68);
        if (lVar4 == 0) {
                    /* try { // try from 004fcbbd to 004fcbc9 has its CatchHandler @ 004fcd5f */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,local_68);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar4,local_c0,local_68);
      }
      local_188 = CONCAT31(local_188._1_3_,3);
      uStack_180 = local_68;
      uStack_170 = local_68;
                    /* try { // try from 004fc67d to 004fc693 has its CatchHandler @ 004fcd6b */
      local_178 = (undefined8 *)lVar4;
      FUN_00553560(&local_168,&local_128,&local_148,&local_188);
      if ((char)local_168 != -1) {
                    /* try { // try from 004fc69b to 004fc6a4 has its CatchHandler @ 004fcd7d */
        FUN_00281130(&local_168);
      }
      uVar9 = 10;
      puVar5 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(10);
      if (puVar5 != (undefined8 *)0x0) {
        *puVar5 = 0x657672655370636d;
        *(undefined2 *)(puVar5 + 1) = 0x7372;
        local_148 = 10;
        uStack_144 = 0;
        uStack_140 = SUB84(puVar5,0);
        uStack_13c = (undefined4)((ulong)puVar5 >> 0x20);
        uStack_138 = 10;
        uStack_134 = 0;
                    /* try { // try from 004fc6ec to 004fc6fb has its CatchHandler @ 004fcd63 */
        FUN_0032c370(&local_188,&local_98);
        if ((char)local_188 == -1) {
          local_168 = uStack_180;
                    /* try { // try from 004fcad7 to 004fcafa has its CatchHandler @ 004fcead */
                    /* WARNING: Subroutine does not return */
          FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_168,
                       &PTR_FUN_0070a488,&PTR_s_src_acp_backend_rs_0070ba70);
        }
        local_158 = (undefined4)local_178;
        uStack_154 = local_178._4_4_;
        uStack_150 = (undefined4)uStack_170;
        uStack_14c = uStack_170._4_4_;
        local_168 = CONCAT44(uStack_184,local_188);
        uStack_160 = (undefined4)uStack_180;
        uStack_15c = uStack_180._4_4_;
                    /* try { // try from 004fc719 to 004fc72f has its CatchHandler @ 004fcd61 */
        FUN_00553560(&local_188,&local_128,&local_148,&local_168);
        if ((char)local_188 != -1) {
                    /* try { // try from 004fc736 to 004fc73d has its CatchHandler @ 004fcd7d */
          FUN_00281130(&local_188);
        }
        uStack_140 = (undefined4)local_128;
        uStack_13c = local_128._4_4_;
        uStack_138 = (undefined4)uStack_120;
        uStack_134 = uStack_120._4_4_;
        uStack_130 = (undefined4)local_118;
        uStack_12c = (undefined4)((ulong)local_118 >> 0x20);
        local_148 = CONCAT31(local_148._1_3_,5);
        if (param_3[0xc] == -1) {
          lVar4 = 0;
        }
        else {
          auVar12 = FUN_00212ad0(param_3[0xd],param_3[0xe]);
          lVar4 = 0;
          if ((auVar12._0_8_ != 0) && (auVar12._8_8_ != 0)) {
                    /* try { // try from 004fc784 to 004fc78e has its CatchHandler @ 004fcc94 */
            FUN_00563b60(&local_188,auVar12._0_8_);
            lVar4 = uStack_170;
            lVar1 = (long)local_178;
            puVar5 = (undefined8 *)CONCAT44(uStack_184,local_188);
            local_f0 = uStack_180;
            local_60 = 0;
            local_50 = 0;
            puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xb);
            local_c8 = puVar5;
            if (puVar6 == (undefined8 *)0x0) {
                    /* try { // try from 004fcbcc to 004fcbda has its CatchHandler @ 004fccef */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,0xb);
            }
            *puVar6 = 0x7661726769746e61;
            *(undefined4 *)((long)puVar6 + 7) = 0x79746976;
            local_48 = 0xb;
            local_38 = 0xb;
            local_e8 = 0;
            local_d8 = 0;
            local_40 = puVar6;
            puVar5 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xc);
            local_a0 = puVar6;
            if (puVar5 == (undefined8 *)0x0) {
                    /* try { // try from 004fcbdd to 004fcbeb has its CatchHandler @ 004fccf4 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,0xc);
            }
            *puVar5 = 0x72506d6574737973;
            *(undefined4 *)(puVar5 + 1) = 0x74706d6f;
            local_b8 = 0xc;
            local_a8 = 0xc;
            local_110 = 0;
            local_100 = 0;
            local_b0 = puVar5;
            puVar7 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(6);
            if (puVar7 == (undefined4 *)0x0) {
                    /* try { // try from 004fcbee to 004fcbfc has its CatchHandler @ 004fccf9 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,6);
            }
            *(undefined2 *)(puVar7 + 1) = 0x646e;
            *puVar7 = 0x65707061;
            local_128 = 6;
            local_118 = 6;
            uStack_120 = puVar7;
            if (lVar1 == 0) {
              lVar8 = 1;
            }
            else {
              lVar8 = (*(code *)PTR_malloc_00713ae0)(lVar1);
              if (lVar8 == 0) {
                    /* try { // try from 004fcc2c to 004fcc38 has its CatchHandler @ 004fcc3b */
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(1,lVar1);
              }
              (*(code *)PTR_memcpy_00713ae8)(lVar8,local_f0,lVar1);
            }
            local_188 = CONCAT31(local_188._1_3_,3);
            uStack_180 = lVar1;
            uStack_170 = lVar1;
                    /* try { // try from 004fc922 to 004fc938 has its CatchHandler @ 004fcc92 */
            local_178 = (undefined8 *)lVar8;
            FUN_00553560(&local_168,&local_110,&local_128,&local_188);
            if ((char)local_168 != -1) {
                    /* try { // try from 004fc940 to 004fc949 has its CatchHandler @ 004fccf9 */
              FUN_00281130(&local_168);
            }
            uStack_180 = local_110;
            uStack_170 = local_100;
            local_188 = CONCAT31(local_188._1_3_,5);
                    /* try { // try from 004fc965 to 004fc981 has its CatchHandler @ 004fcc90 */
            FUN_00553560(&local_168,&local_e8,&local_b8,&local_188);
            if ((char)local_168 != -1) {
                    /* try { // try from 004fc989 to 004fc992 has its CatchHandler @ 004fccf4 */
              FUN_00281130(&local_168);
            }
            uStack_180 = local_e8;
            local_178 = puStack_e0;
            uStack_170 = local_d8;
            local_188 = CONCAT31(local_188._1_3_,5);
                    /* try { // try from 004fc9b1 to 004fc9cd has its CatchHandler @ 004fcc8e */
            FUN_00553560(&local_168,&local_60,&local_48,&local_188);
            if ((char)local_168 != -1) {
                    /* try { // try from 004fc9d5 to 004fc9de has its CatchHandler @ 004fccef */
              FUN_00281130(&local_168);
            }
            uStack_180 = local_60;
            local_178 = (undefined8 *)CONCAT44(uStack_54,uStack_58);
            uStack_170 = local_50;
            local_188 = CONCAT31(local_188._1_3_,5);
                    /* try { // try from 004fc9fd to 004fca12 has its CatchHandler @ 004fcc7e */
            puVar7 = (undefined4 *)FUN_00687aa0(&DAT_0016cb05,5,&local_148);
                    /* try { // try from 004fca13 to 004fca1d has its CatchHandler @ 004fcc64 */
            FUN_00281130(puVar7);
            puVar7[4] = (undefined4)local_178;
            puVar7[5] = local_178._4_4_;
            puVar7[6] = (undefined4)uStack_170;
            puVar7[7] = uStack_170._4_4_;
            *puVar7 = local_188;
            puVar7[1] = uStack_184;
            puVar7[2] = (undefined4)uStack_180;
            puVar7[3] = uStack_180._4_4_;
            if (local_c8 != (undefined8 *)0x0) {
              (*(code *)PTR_free_00713af8)(local_f0);
            }
          }
        }
        local_80[4] = uStack_138;
        local_80[5] = uStack_134;
        local_80[6] = uStack_130;
        local_80[7] = uStack_12c;
        *local_80 = local_148;
        local_80[1] = uStack_144;
        local_80[2] = uStack_140;
        local_80[3] = uStack_13c;
        *(long *)(local_80 + 8) = lVar4;
        if (0 < local_78) {
          (*(code *)PTR_free_00713af8)(local_c0);
        }
        puVar7 = local_f8;
        puVar2 = local_f8;
        for (lVar10 = lVar10 + 1; lVar10 != 1; lVar10 = lVar10 + -1) {
                    /* try { // try from 004fca9d to 004fcaa1 has its CatchHandler @ 004fce1b */
          FUN_00281130(puVar2);
          puVar2 = puVar2 + 8;
        }
        if (local_98 != 0) {
          (*(code *)PTR_free_00713af8)(puVar7);
        }
        return;
      }
    }
                    /* try { // try from 004fcb9c to 004fcba8 has its CatchHandler @ 004fcd7d */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,uVar9);
  }
  if (param_3[0x18] == -1) {
    if (*(long *)(param_2 + 0xe8) == -1) goto LAB_004fbf5e;
    local_c8 = (undefined8 *)(param_2 + 0xe8);
  }
  else {
    local_c8 = param_3 + 0x18;
  }
  lVar10 = local_c8[0xb];
  local_a0 = param_3;
  if (lVar10 == 0) {
    local_b8 = 0;
    local_b0 = (undefined8 *)&DAT_00000008;
  }
  else {
    lVar4 = local_c8[10];
    local_b0 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(lVar10 << 5);
    if (local_b0 == (undefined8 *)0x0) {
                    /* try { // try from 004fcbff to 004fcc0b has its CatchHandler @ 004fcd6d */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(8,lVar10 << 5);
    }
    local_a8 = 0;
    puVar7 = (undefined4 *)((long)local_b0 + 1);
    plVar11 = (long *)(lVar4 + 0x28);
    lVar4 = 0;
    local_c0 = lVar10;
    local_b8 = lVar10;
    do {
      local_110 = 0;
      local_100 = 0;
      uVar9 = 4;
      local_f8 = (undefined4 *)lVar4;
      puVar2 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
      if (puVar2 == (undefined4 *)0x0) {
LAB_004fcb66:
                    /* try { // try from 004fcb66 to 004fcb72 has its CatchHandler @ 004fcde2 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar9);
      }
      *puVar2 = 0x656d616e;
      local_128 = 4;
      local_118 = 4;
      lVar10 = plVar11[-3];
      uStack_120 = puVar2;
      if (lVar10 == 0) {
        lVar4 = 1;
      }
      else {
        lVar1 = plVar11[-4];
        lVar4 = (*(code *)PTR_malloc_00713ae0)(lVar10);
        if (lVar4 == 0) {
                    /* try { // try from 004fcb8a to 004fcb96 has its CatchHandler @ 004fcd87 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar10);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar4,lVar1,lVar10);
      }
      local_188 = CONCAT31(local_188._1_3_,3);
                    /* try { // try from 004fc0f8 to 004fc10e has its CatchHandler @ 004fcda1 */
      uStack_180 = lVar10;
      local_178 = (undefined8 *)lVar4;
      uStack_170 = lVar10;
      FUN_00553560(&local_168,&local_110,&local_128,&local_188);
      if ((char)local_168 != -1) {
                    /* try { // try from 004fc116 to 004fc11f has its CatchHandler @ 004fcd85 */
        FUN_00281130(&local_168);
      }
      uVar9 = 5;
      puVar2 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(5);
      if (puVar2 == (undefined4 *)0x0) goto LAB_004fcb66;
      *(undefined1 *)(puVar2 + 1) = 0x65;
      *puVar2 = 0x756c6176;
      local_128 = 5;
      local_118 = 5;
      lVar10 = *plVar11;
      uStack_120 = puVar2;
      if (lVar10 == 0) {
        lVar4 = 1;
      }
      else {
        lVar1 = plVar11[-1];
        lVar4 = (*(code *)PTR_malloc_00713ae0)(lVar10);
        if (lVar4 == 0) {
                    /* try { // try from 004fcb78 to 004fcb84 has its CatchHandler @ 004fcd91 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar10);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar4,lVar1,lVar10);
      }
      local_188 = CONCAT31(local_188._1_3_,3);
                    /* try { // try from 004fc1a8 to 004fc1be has its CatchHandler @ 004fcd9f */
      uStack_180 = lVar10;
      local_178 = (undefined8 *)lVar4;
      uStack_170 = lVar10;
      FUN_00553560(&local_168,&local_110,&local_128,&local_188);
      lVar10 = local_c0;
      if ((char)local_168 != -1) {
                    /* try { // try from 004fc1d2 to 004fc1db has its CatchHandler @ 004fcd8f */
        FUN_00281130(&local_168);
      }
      uStack_134._3_1_ = (undefined1)local_100;
      uStack_130 = (undefined4)((ulong)local_100 >> 8);
      uStack_12c._0_3_ = (undefined3)((ulong)local_100 >> 0x28);
      uStack_144._3_1_ = (undefined1)local_110;
      uStack_140 = (undefined4)((ulong)local_110 >> 8);
      uStack_13c._0_3_ = (undefined3)((ulong)local_110 >> 0x28);
      uStack_13c._3_1_ = (undefined1)uStack_108;
      uStack_138 = (undefined4)(CONCAT44(uStack_104,uStack_108) >> 8);
      uStack_134._0_3_ = (undefined3)((uint)uStack_104 >> 8);
      *(undefined1 *)((long)puVar7 + -1) = 5;
      *puVar7 = local_148;
      puVar7[1] = uStack_144;
      puVar7[2] = uStack_140;
      puVar7[3] = uStack_13c;
      *(undefined4 *)((long)puVar7 + 0xf) = uStack_108;
      *(undefined4 *)((long)puVar7 + 0x13) = uStack_104;
      *(int *)((long)puVar7 + 0x17) = (int)local_100;
      *(int *)((long)puVar7 + 0x1b) = (int)((ulong)local_100 >> 0x20);
      lVar4 = (long)local_f8 + 1;
      puVar7 = puVar7 + 8;
      plVar11 = plVar11 + 6;
    } while (lVar10 != lVar4);
  }
  local_e8 = local_b8;
  puStack_e0 = local_b0;
  local_110 = 0;
  local_100 = 0;
  uVar9 = 4;
  local_d8 = lVar10;
  puVar7 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
  puVar5 = local_c8;
  if (puVar7 != (undefined4 *)0x0) {
    *puVar7 = 0x656d616e;
    local_148 = 4;
    uStack_144 = 0;
    uStack_140 = SUB84(puVar7,0);
    uStack_13c = (undefined4)((ulong)puVar7 >> 0x20);
    uStack_138 = 4;
    uStack_134 = 0;
    lVar10 = local_c8[2];
    if (lVar10 == 0) {
      lVar4 = 1;
    }
    else {
      uVar9 = local_c8[1];
      lVar4 = (*(code *)PTR_malloc_00713ae0)(lVar10);
      if (lVar4 == 0) {
                    /* try { // try from 004fcc0e to 004fcc1a has its CatchHandler @ 004fcc5c */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar10);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar4,uVar9,lVar10);
    }
    local_188 = CONCAT31(local_188._1_3_,3);
                    /* try { // try from 004fc2c3 to 004fc2d9 has its CatchHandler @ 004fccea */
    uStack_180 = lVar10;
    local_178 = (undefined8 *)lVar4;
    uStack_170 = lVar10;
    FUN_00553560(&local_168,&local_110,&local_148,&local_188);
    if ((char)local_168 != -1) {
                    /* try { // try from 004fc2e1 to 004fc2ea has its CatchHandler @ 004fcd75 */
      FUN_00281130(&local_168);
    }
    uVar9 = 7;
    puVar7 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(7);
    if (puVar7 != (undefined4 *)0x0) {
      *(undefined4 *)((long)puVar7 + 3) = 0x646e616d;
      *puVar7 = 0x6d6d6f63;
      local_128 = 7;
      local_118 = 7;
                    /* try { // try from 004fc333 to 004fc33c has its CatchHandler @ 004fccdf */
      uStack_120 = puVar7;
      FUN_006517f0(&local_148,puVar5[4],puVar5[5]);
      uVar9 = CONCAT44(uStack_13c,uStack_140);
      lVar10 = CONCAT44(uStack_134,uStack_138);
      if (lVar10 == 0) {
        lVar4 = 1;
      }
      else {
        lVar4 = (*(code *)PTR_malloc_00713ae0)(lVar10);
        if (lVar4 == 0) {
                    /* try { // try from 004fcc1d to 004fcc29 has its CatchHandler @ 004fcc4e */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar10);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar4,uVar9,lVar10);
      }
      local_188 = CONCAT31(local_188._1_3_,3);
                    /* try { // try from 004fc38b to 004fc3a1 has its CatchHandler @ 004fcccb */
      uStack_180 = lVar10;
      local_178 = (undefined8 *)lVar4;
      uStack_170 = lVar10;
      FUN_00553560(&local_168,&local_110,&local_128,&local_188);
      if ((char)local_168 != -1) {
                    /* try { // try from 004fc3a9 to 004fc3b2 has its CatchHandler @ 004fcc4c */
        FUN_00281130(&local_168);
      }
      if (0 < CONCAT44(uStack_144,local_148)) {
        (*(code *)PTR_free_00713af8)(uVar9);
      }
      uVar9 = 4;
      puVar7 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = 0x73677261;
        local_148 = 4;
        uStack_144 = 0;
        uStack_140 = SUB84(puVar7,0);
        uStack_13c = (undefined4)((ulong)puVar7 >> 0x20);
        uStack_138 = 4;
        uStack_134 = 0;
                    /* try { // try from 004fc405 to 004fc40c has its CatchHandler @ 004fccc3 */
        FUN_002f3b30(&local_188,puVar5[7],puVar5[8]);
        if ((char)local_188 == -1) {
          local_168 = uStack_180;
                    /* try { // try from 004fcb0a to 004fcb2d has its CatchHandler @ 004fce74 */
                    /* WARNING: Subroutine does not return */
          FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_168,
                       &PTR_FUN_0070a488,&PTR_s_src_acp_backend_rs_0070a168);
        }
        local_158 = (undefined4)local_178;
        uStack_154 = local_178._4_4_;
        uStack_150 = (undefined4)uStack_170;
        uStack_14c = uStack_170._4_4_;
        local_168 = CONCAT44(uStack_184,local_188);
        uStack_160 = (undefined4)uStack_180;
        uStack_15c = uStack_180._4_4_;
                    /* try { // try from 004fc42a to 004fc440 has its CatchHandler @ 004fccbe */
        FUN_00553560(&local_188,&local_110,&local_148,&local_168);
        if ((char)local_188 != -1) {
                    /* try { // try from 004fc447 to 004fc44e has its CatchHandler @ 004fcd75 */
          FUN_00281130(&local_188);
        }
        uVar9 = 3;
        puVar3 = (undefined2 *)(*(code *)PTR_malloc_00713ae0)(3);
        if (puVar3 != (undefined2 *)0x0) {
          *(undefined1 *)(puVar3 + 1) = 0x76;
          *puVar3 = 0x6e65;
          local_148 = 3;
          uStack_144 = 0;
          uStack_140 = SUB84(puVar3,0);
          uStack_13c = (undefined4)((ulong)puVar3 >> 0x20);
          uStack_138 = 3;
          uStack_134 = 0;
                    /* try { // try from 004fc48b to 004fc49a has its CatchHandler @ 004fccb6 */
          FUN_0032c370(&local_188,&local_e8);
          if ((char)local_188 == -1) {
            local_168 = uStack_180;
                    /* try { // try from 004fcb3d to 004fcb60 has its CatchHandler @ 004fce60 */
                    /* WARNING: Subroutine does not return */
            FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_168,
                         &PTR_FUN_0070a488,&PTR_s_src_acp_backend_rs_0070a168);
          }
          local_158 = (undefined4)local_178;
          uStack_154 = local_178._4_4_;
          uStack_150 = (undefined4)uStack_170;
          uStack_14c = uStack_170._4_4_;
          local_168 = CONCAT44(uStack_184,local_188);
          uStack_160 = (undefined4)uStack_180;
          uStack_15c = uStack_180._4_4_;
                    /* try { // try from 004fc4b8 to 004fc4ce has its CatchHandler @ 004fccb1 */
          FUN_00553560(&local_188,&local_110,&local_148,&local_168);
          if ((char)local_188 != -1) {
                    /* try { // try from 004fc4d5 to 004fc4dc has its CatchHandler @ 004fcd75 */
            FUN_00281130(&local_188);
          }
          param_3 = local_a0;
          puVar5 = puStack_e0;
          uStack_180 = local_110;
          local_178 = (undefined8 *)CONCAT44(uStack_104,uStack_108);
          uStack_170 = local_100;
          local_188 = CONCAT31(local_188._1_3_,5);
          puVar6 = puStack_e0;
          for (lVar10 = local_d8 + 1; lVar10 != 1; lVar10 = lVar10 + -1) {
                    /* try { // try from 004fc52d to 004fc531 has its CatchHandler @ 004fcda3 */
            FUN_00281130(puVar6);
            puVar6 = puVar6 + 4;
          }
          if (local_e8 != 0) {
            (*(code *)PTR_free_00713af8)(puVar5);
          }
                    /* try { // try from 004fc54b to 004fc557 has its CatchHandler @ 004fcc9c */
          FUN_00685770(&local_98);
          local_90[4] = (undefined4)local_178;
          local_90[5] = local_178._4_4_;
          local_90[6] = (undefined4)uStack_170;
          local_90[7] = uStack_170._4_4_;
          *local_90 = local_188;
          local_90[1] = uStack_184;
          local_90[2] = (undefined4)uStack_180;
          local_90[3] = uStack_180._4_4_;
          local_88 = 1;
          lVar10 = 1;
          goto LAB_004fc58a;
        }
      }
    }
  }
                    /* try { // try from 004fcbae to 004fcbba has its CatchHandler @ 004fcd75 */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(1,uVar9);
}

