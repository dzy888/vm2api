// FUN_00623be0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00623be0(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4,long param_5
                 ,int param_6,undefined4 param_7,long param_8,long param_9,long param_10,
                 long param_11,long param_12,long param_13)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined7 uStack_130;
  undefined1 uStack_129;
  undefined1 *local_128;
  code *pcStack_120;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined8 local_108;
  undefined8 *puStack_100;
  undefined8 local_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  int local_e4;
  undefined8 local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 *local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined4 *local_58;
  undefined8 local_50;
  
  local_e0 = 0;
  local_d0 = 0;
  uVar6 = 5;
  local_e4 = param_6;
  local_80 = param_1;
  puVar2 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(5);
  if (puVar2 != (undefined8 *)0x0) {
    *(undefined1 *)((long)puVar2 + 4) = 0x74;
    *(undefined4 *)puVar2 = 0x6e657665;
    local_108 = 5;
    local_f8 = 5;
    puStack_100 = puVar2;
    if (param_3 == 0) {
      lVar3 = 1;
    }
    else {
      lVar3 = (*(code *)PTR_malloc_00713ae0)(param_3);
      if (lVar3 == 0) {
                    /* try { // try from 0062457c to 00624588 has its CatchHandler @ 006245f4 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,param_3);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar3,param_2,param_3);
    }
    local_148 = CONCAT31(local_148._1_3_,3);
    uStack_140 = (undefined4)param_3;
    uStack_13c = (undefined4)((ulong)param_3 >> 0x20);
    uStack_138 = (undefined4)lVar3;
    uStack_134 = (undefined4)((ulong)lVar3 >> 0x20);
    uStack_130 = (undefined7)param_3;
    uStack_129 = (undefined1)((ulong)param_3 >> 0x38);
                    /* try { // try from 00623c9e to 00623cb4 has its CatchHandler @ 0062463d */
    FUN_00553560(&local_128,&local_e0,&local_108,&local_148);
    if ((char)local_128 != -1) {
                    /* try { // try from 00623cbc to 00623cc5 has its CatchHandler @ 0062467a */
      FUN_00281130(&local_128);
    }
    uVar6 = 0xb;
    puVar2 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xb);
    if (puVar2 != (undefined8 *)0x0) {
      *puVar2 = 0x746e656761627573;
      *(undefined4 *)((long)puVar2 + 7) = 0x64695f74;
      local_108 = 0xb;
      local_f8 = 0xb;
      puStack_100 = puVar2;
      if (param_5 == 0) {
        lVar3 = 1;
      }
      else {
        lVar3 = (*(code *)PTR_malloc_00713ae0)(param_5);
        if (lVar3 == 0) {
                    /* try { // try from 0062458b to 00624597 has its CatchHandler @ 006245f2 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,param_5);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar3,param_4,param_5);
      }
      local_148 = CONCAT31(local_148._1_3_,3);
      uStack_140 = (undefined4)param_5;
      uStack_13c = (undefined4)((ulong)param_5 >> 0x20);
      uStack_138 = (undefined4)lVar3;
      uStack_134 = (undefined4)((ulong)lVar3 >> 0x20);
      uStack_130 = (undefined7)param_5;
      uStack_129 = (undefined1)((ulong)param_5 >> 0x38);
                    /* try { // try from 00623d52 to 00623d68 has its CatchHandler @ 0062463b */
      FUN_00553560(&local_128,&local_e0,&local_108,&local_148);
      if ((char)local_128 != -1) {
                    /* try { // try from 00623d70 to 00623d79 has its CatchHandler @ 0062467a */
        FUN_00281130(&local_128);
      }
      if (local_e4 == 1) {
        uVar6 = 9;
        puVar2 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(9);
        if (puVar2 == (undefined8 *)0x0) goto LAB_00624529;
        *puVar2 = 0x695f6d6165727473;
        *(undefined1 *)(puVar2 + 1) = 100;
        local_108 = 9;
        local_f8 = 9;
        local_148 = CONCAT31(local_148._1_3_,2);
        uStack_140 = 0;
        uStack_13c = 0;
        uStack_138 = param_7;
        uStack_134 = 0;
                    /* try { // try from 00623de2 to 00623df8 has its CatchHandler @ 006245dc */
        puStack_100 = puVar2;
        FUN_00553560(&local_128,&local_e0,&local_108,&local_148);
        if ((char)local_128 != -1) {
                    /* try { // try from 00623e00 to 00623e09 has its CatchHandler @ 0062467a */
          FUN_00281130(&local_128);
        }
      }
      if (param_8 != 0) {
        uVar6 = 9;
        puVar2 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(9);
        if (puVar2 == (undefined8 *)0x0) goto LAB_00624529;
        *puVar2 = 0x6d616e5f65707974;
        *(undefined1 *)(puVar2 + 1) = 0x65;
        local_108 = 9;
        local_f8 = 9;
        puStack_100 = puVar2;
        if (param_9 == 0) {
          lVar3 = 1;
        }
        else {
          lVar3 = (*(code *)PTR_malloc_00713ae0)(param_9);
          if (lVar3 == 0) {
                    /* try { // try from 0062459a to 006245a6 has its CatchHandler @ 006245da */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,param_9);
          }
          (*(code *)PTR_memcpy_00713ae8)(lVar3,param_8,param_9);
        }
        local_148 = CONCAT31(local_148._1_3_,3);
        uStack_140 = (undefined4)param_9;
        uStack_13c = (undefined4)((ulong)param_9 >> 0x20);
        uStack_138 = (undefined4)lVar3;
        uStack_134 = (undefined4)((ulong)lVar3 >> 0x20);
        uStack_130 = (undefined7)param_9;
        uStack_129 = (undefined1)((ulong)param_9 >> 0x38);
                    /* try { // try from 00623eac to 00623ec2 has its CatchHandler @ 006245ed */
        FUN_00553560(&local_128,&local_e0,&local_108,&local_148);
        if ((char)local_128 != -1) {
                    /* try { // try from 00623eca to 00623ed3 has its CatchHandler @ 0062467a */
          FUN_00281130(&local_128);
        }
      }
      if (param_10 != 0) {
        uVar6 = 4;
        puVar2 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(4);
        if (puVar2 == (undefined8 *)0x0) goto LAB_00624529;
        *(undefined4 *)puVar2 = 0x656c6f72;
        local_108 = 4;
        local_f8 = 4;
        puStack_100 = puVar2;
        if (param_11 == 0) {
          lVar3 = 1;
        }
        else {
          lVar3 = (*(code *)PTR_malloc_00713ae0)(param_11);
          if (lVar3 == 0) {
                    /* try { // try from 006245a9 to 006245b5 has its CatchHandler @ 006245c9 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,param_11);
          }
          (*(code *)PTR_memcpy_00713ae8)(lVar3,param_10,param_11);
        }
        local_148 = CONCAT31(local_148._1_3_,3);
        uStack_140 = (undefined4)param_11;
        uStack_13c = (undefined4)((ulong)param_11 >> 0x20);
        uStack_138 = (undefined4)lVar3;
        uStack_134 = (undefined4)((ulong)lVar3 >> 0x20);
        uStack_130 = (undefined7)param_11;
        uStack_129 = (undefined1)((ulong)param_11 >> 0x38);
                    /* try { // try from 00623f6b to 00623f81 has its CatchHandler @ 006245e8 */
        FUN_00553560(&local_128,&local_e0,&local_108,&local_148);
        if ((char)local_128 != -1) {
                    /* try { // try from 00623f89 to 00623f92 has its CatchHandler @ 0062467a */
          FUN_00281130(&local_128);
        }
      }
      if (param_12 != 0) {
        uVar6 = 5;
        puVar2 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(5);
        if (puVar2 == (undefined8 *)0x0) goto LAB_00624529;
        *(undefined1 *)((long)puVar2 + 4) = 0x61;
        *(undefined4 *)puVar2 = 0x746c6564;
        local_108 = 5;
        local_f8 = 5;
        puStack_100 = puVar2;
        if (param_13 == 0) {
          lVar3 = 1;
        }
        else {
          lVar3 = (*(code *)PTR_malloc_00713ae0)(param_13);
          if (lVar3 == 0) {
                    /* try { // try from 006245b8 to 006245c4 has its CatchHandler @ 006245c7 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,param_13);
          }
          (*(code *)PTR_memcpy_00713ae8)(lVar3,param_12,param_13);
        }
        local_148 = CONCAT31(local_148._1_3_,3);
        uStack_140 = (undefined4)param_13;
        uStack_13c = (undefined4)((ulong)param_13 >> 0x20);
        uStack_138 = (undefined4)lVar3;
        uStack_134 = (undefined4)((ulong)lVar3 >> 0x20);
        uStack_130 = (undefined7)param_13;
        uStack_129 = (undefined1)((ulong)param_13 >> 0x38);
                    /* try { // try from 0062402e to 00624044 has its CatchHandler @ 006245e3 */
        FUN_00553560(&local_128,&local_e0,&local_108,&local_148);
        if ((char)local_128 != -1) {
                    /* try { // try from 0062404c to 00624055 has its CatchHandler @ 0062467a */
          FUN_00281130(&local_128);
        }
      }
      local_b0 = 0;
      local_a0 = 0;
      uVar6 = 10;
      puVar2 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(10);
      if (puVar2 == (undefined8 *)0x0) {
LAB_0062453b:
                    /* try { // try from 0062453e to 0062454a has its CatchHandler @ 00624644 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar6);
      }
      *puVar2 = 0x74616469646e6163;
      *(undefined2 *)(puVar2 + 1) = 0x7365;
      local_78 = 10;
      local_68 = 10;
      local_70 = puVar2;
      puVar4 = (undefined1 *)(*(code *)PTR_malloc_00713ae0)(0x20);
      if (puVar4 == (undefined1 *)0x0) {
                    /* try { // try from 006244e2 to 006244f0 has its CatchHandler @ 006246a6 */
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(8,0x20);
      }
      local_98 = 0;
      local_88 = 0;
      uVar6 = 5;
      puVar2 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(5);
      if (puVar2 != (undefined8 *)0x0) {
        *(undefined1 *)((long)puVar2 + 4) = 0x78;
        *(undefined4 *)puVar2 = 0x65646e69;
        local_108 = 5;
        local_f8 = 5;
        local_148 = CONCAT31(local_148._1_3_,2);
        uStack_140 = 0;
        uStack_13c = 0;
        uStack_138 = 0;
        uStack_134 = 0;
                    /* try { // try from 00624133 to 0062414c has its CatchHandler @ 00624639 */
        puStack_100 = puVar2;
        FUN_00553560(&local_128,&local_98,&local_108,&local_148);
        if ((char)local_128 != -1) {
                    /* try { // try from 00624154 to 0062415d has its CatchHandler @ 0062463f */
          FUN_00281130(&local_128);
        }
        uVar6 = 7;
        local_58 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(7);
        if (local_58 != (undefined4 *)0x0) {
          *(undefined4 *)((long)local_58 + 3) = 0x746e6574;
          *local_58 = 0x746e6f63;
          local_60 = 7;
          local_50 = 7;
          local_c8 = 0;
          local_b8 = 0;
          uVar6 = 4;
          puVar2 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(4);
          if (puVar2 != (undefined8 *)0x0) {
            *(undefined4 *)puVar2 = 0x656c6f72;
            local_108 = 4;
            local_f8 = 4;
            puStack_100 = puVar2;
            puVar5 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(5);
            if (puVar5 == (undefined4 *)0x0) {
                    /* try { // try from 0062456b to 00624579 has its CatchHandler @ 0062462b */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,5);
            }
            *(undefined1 *)(puVar5 + 1) = 0x6c;
            *puVar5 = 0x65646f6d;
            local_148 = CONCAT31(local_148._1_3_,3);
            uStack_140 = 5;
            uStack_13c = 0;
            uStack_138 = SUB84(puVar5,0);
            uStack_134 = (undefined4)((ulong)puVar5 >> 0x20);
            uStack_130 = 5;
            uStack_129 = 0;
                    /* try { // try from 00624232 to 0062424b has its CatchHandler @ 00624629 */
            FUN_00553560(&local_128,&local_c8,&local_108,&local_148);
            if ((char)local_128 != -1) {
                    /* try { // try from 00624253 to 006242e1 has its CatchHandler @ 00624649 */
              FUN_00281130(&local_128);
            }
            uVar6 = 5;
            puVar2 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(5);
            if (puVar2 != (undefined8 *)0x0) {
              *(undefined1 *)((long)puVar2 + 4) = 0x73;
              *(undefined4 *)puVar2 = 0x74726170;
              local_108 = 5;
              local_f8 = 5;
              uStack_140 = 0;
              uStack_13c = 0;
              uStack_138 = 8;
              uStack_134 = 0;
              uStack_130 = 0;
              uStack_129 = 0;
              local_148 = CONCAT31(local_148._1_3_,4);
              puStack_100 = puVar2;
              FUN_00553560(&local_128,&local_c8,&local_108,&local_148);
              if ((char)local_128 != -1) {
                FUN_00281130(&local_128);
              }
              uStack_140 = (undefined4)local_c8;
              uStack_13c = local_c8._4_4_;
              uStack_138 = (undefined4)uStack_c0;
              uStack_134 = uStack_c0._4_4_;
              uStack_130 = (undefined7)local_b8;
              uStack_129 = (undefined1)((ulong)local_b8 >> 0x38);
              local_148 = CONCAT31(local_148._1_3_,5);
                    /* try { // try from 00624300 to 0062431c has its CatchHandler @ 00624627 */
              FUN_00553560(&local_128,&local_98,&local_60,&local_148);
              if ((char)local_128 != -1) {
                    /* try { // try from 00624324 to 0062432d has its CatchHandler @ 0062463f */
                FUN_00281130(&local_128);
              }
              uStack_144._3_1_ = (undefined1)local_98;
              uStack_140 = (undefined4)((ulong)local_98 >> 8);
              uStack_13c._0_3_ = (undefined3)((ulong)local_98 >> 0x28);
              uStack_13c._3_1_ = (undefined1)uStack_90;
              *puVar4 = 5;
              *(undefined8 *)(puVar4 + 0x10) = uStack_90;
              *(undefined8 *)(puVar4 + 0x18) = local_88;
              *(undefined4 *)(puVar4 + 1) = local_148;
              *(undefined4 *)(puVar4 + 5) = uStack_144;
              *(undefined4 *)(puVar4 + 9) = uStack_140;
              *(undefined4 *)(puVar4 + 0xd) = uStack_13c;
              uStack_140 = 1;
              uStack_13c = 0;
              uStack_138 = SUB84(puVar4,0);
              uStack_134 = (undefined4)((ulong)puVar4 >> 0x20);
              uStack_130 = 1;
              uStack_129 = 0;
              local_148 = CONCAT31(local_148._1_3_,4);
                    /* try { // try from 00624382 to 0062439e has its CatchHandler @ 0062461f */
              FUN_00553560(&local_128,&local_b0,&local_78,&local_148);
              if ((char)local_128 != -1) {
                    /* try { // try from 006243a9 to 006243b2 has its CatchHandler @ 00624644 */
                FUN_00281130(&local_128);
              }
              uVar6 = 0x12;
              uStack_c0 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x12);
              uVar1 = _UNK_0017775d;
              if (uStack_c0 != (undefined8 *)0x0) {
                *uStack_c0 = _DAT_00177755;
                uStack_c0[1] = uVar1;
                *(undefined2 *)(uStack_c0 + 2) = 0x746e;
                local_c8 = 0x12;
                local_b8 = 0x12;
                uStack_130 = (undefined7)local_d0;
                uStack_129 = (undefined1)((ulong)local_d0 >> 0x38);
                uStack_140 = (undefined4)local_e0;
                uStack_13c = local_e0._4_4_;
                uStack_138 = uStack_d8;
                uStack_134 = uStack_d4;
                local_148 = CONCAT31(local_148._1_3_,5);
                    /* try { // try from 00624417 to 00624423 has its CatchHandler @ 0062461a */
                FUN_002cea30(&local_128,&local_148);
                if ((char)local_128 == -1) {
                  local_108 = pcStack_120;
                    /* try { // try from 00624500 to 00624523 has its CatchHandler @ 0062467f */
                    /* WARNING: Subroutine does not return */
                  FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_108,
                               &PTR_FUN_0070a488,&PTR_s_src_subagents_rs_0070dbc0);
                }
                uStack_f0 = uStack_110;
                uStack_ec = uStack_10c;
                    /* try { // try from 00624443 to 00624461 has its CatchHandler @ 00624615 */
                FUN_00553560(&local_128,&local_b0,&local_c8,&local_108);
                if ((char)local_128 != -1) {
                    /* try { // try from 00624469 to 00624472 has its CatchHandler @ 006245e1 */
                  FUN_00281130(&local_128);
                }
                    /* try { // try from 00624475 to 0062447f has its CatchHandler @ 00624644 */
                FUN_00281130(&local_148);
                uStack_140 = (undefined4)local_b0;
                uStack_13c = local_b0._4_4_;
                uStack_138 = uStack_a8;
                uStack_134 = uStack_a4;
                uStack_130 = (undefined7)local_a0;
                uStack_129 = (undefined1)((ulong)local_a0 >> 0x38);
                local_148 = CONCAT31(local_148._1_3_,5);
                pcStack_120 = FUN_006883f0;
                    /* try { // try from 006244af to 006244c7 has its CatchHandler @ 00624605 */
                local_128 = (undefined1 *)&local_148;
                FUN_00651c70(local_80,&DAT_00161b02,&local_128);
                FUN_00281130(&local_148);
                return;
              }
              goto LAB_0062453b;
            }
          }
                    /* try { // try from 0062455c to 00624568 has its CatchHandler @ 00624649 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,uVar6);
        }
      }
                    /* try { // try from 0062454d to 00624559 has its CatchHandler @ 0062463f */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar6);
    }
  }
LAB_00624529:
                    /* try { // try from 00624529 to 00624535 has its CatchHandler @ 0062467a */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(1,uVar6);
}

