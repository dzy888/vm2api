// FUN_003f5770

void FUN_003f5770(long *param_1,long *param_2,char *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  char *pcVar10;
  long *plVar11;
  undefined8 uVar12;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 *local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  long *local_98;
  undefined8 local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 local_80;
  long *local_78;
  long local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  long local_60;
  long local_58;
  char *local_50;
  undefined8 local_48;
  undefined4 *local_40;
  undefined8 local_38;
  
  if ((*param_3 != '\0') || (*param_1 == -1)) {
    return;
  }
  local_70 = 0;
  local_60 = 0;
  uVar12 = 4;
  puVar7 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
  if (puVar7 != (undefined4 *)0x0) {
    *puVar7 = 0x65707974;
    local_d0 = 4;
    local_c0 = 4;
    local_c8 = (undefined8 *)puVar7;
    uStack_e0 = (char *)(*(code *)PTR_malloc_00713ae0)(0xf);
    if (uStack_e0 == (char *)0x0) {
                    /* try { // try from 003f5e81 to 003f5e8f has its CatchHandler @ 003f5f62 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,0xf);
    }
    *(undefined8 *)((long)uStack_e0 + 7) = 0x6573755f6c6f6f74;
    *(undefined8 *)uStack_e0 = 0x745f726576726573;
    local_f0 = CONCAT31(local_f0._1_3_,3);
    uStack_e8 = 0xf;
    uStack_d8 = 0xf;
                    /* try { // try from 003f583a to 003f5855 has its CatchHandler @ 003f5f60 */
    FUN_00553560(&local_b8,&local_70,&local_d0,&local_f0);
    if ((char)local_b8 != -1) {
                    /* try { // try from 003f585d to 003f5866 has its CatchHandler @ 003f5f84 */
      FUN_00281130(&local_b8);
    }
    uVar12 = 2;
    puVar7 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(2);
    if (puVar7 != (undefined4 *)0x0) {
      *(undefined2 *)puVar7 = 0x6469;
      local_d0 = 2;
      local_c0 = 2;
      lVar1 = param_1[2];
      local_c8 = (undefined8 *)puVar7;
      local_78 = param_2;
      if (lVar1 == 0) {
        puVar8 = (undefined8 *)0x1;
      }
      else {
        lVar9 = param_1[1];
        puVar8 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(lVar1);
        if (puVar8 == (undefined8 *)0x0) {
                    /* try { // try from 003f5ec5 to 003f5ed1 has its CatchHandler @ 003f5f38 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar1);
        }
        (*(code *)PTR_memcpy_00713ae8)(puVar8,lVar9,lVar1);
      }
      local_f0 = CONCAT31(local_f0._1_3_,3);
                    /* try { // try from 003f58f4 to 003f590f has its CatchHandler @ 003f5f5e */
      uStack_e8 = lVar1;
      uStack_e0 = (char *)puVar8;
      uStack_d8 = lVar1;
      FUN_00553560(&local_b8,&local_70,&local_d0,&local_f0);
      plVar11 = local_78;
      if ((char)local_b8 != -1) {
                    /* try { // try from 003f591f to 003f5928 has its CatchHandler @ 003f5f84 */
        FUN_00281130(&local_b8);
      }
      uVar12 = 4;
      puVar7 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = 0x656d616e;
        local_d0 = 4;
        local_c0 = 4;
        local_c8 = (undefined8 *)puVar7;
        puVar8 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(10);
        if (puVar8 == (undefined8 *)0x0) {
                    /* try { // try from 003f5e92 to 003f5ea0 has its CatchHandler @ 003f5f59 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,10);
        }
        *puVar8 = 0x726165735f626577;
        *(undefined2 *)(puVar8 + 1) = 0x6863;
        local_f0 = CONCAT31(local_f0._1_3_,3);
        uStack_e8 = 10;
        uStack_d8 = 10;
                    /* try { // try from 003f59a6 to 003f59c1 has its CatchHandler @ 003f5f57 */
        uStack_e0 = (char *)puVar8;
        FUN_00553560(&local_b8,&local_70,&local_d0,&local_f0);
        if ((char)local_b8 != -1) {
                    /* try { // try from 003f59c9 to 003f59d2 has its CatchHandler @ 003f5f84 */
          FUN_00281130(&local_b8);
        }
        uVar12 = 5;
        local_40 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(5);
        if (local_40 != (undefined4 *)0x0) {
          *(undefined1 *)(local_40 + 1) = 0x74;
          *local_40 = 0x75706e69;
          local_48 = 5;
          local_38 = 5;
          local_90 = 0;
          local_80 = 0;
          puVar8 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(5);
          if (puVar8 == (undefined8 *)0x0) {
                    /* try { // try from 003f5ea3 to 003f5eb1 has its CatchHandler @ 003f5f67 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,5);
          }
          *(undefined1 *)((long)puVar8 + 4) = 0x79;
          *(undefined4 *)puVar8 = 0x72657571;
          local_d0 = 5;
          local_c0 = 5;
          lVar1 = param_1[5];
          local_c8 = puVar8;
          if (lVar1 == 0) {
            lVar9 = 1;
          }
          else {
            lVar2 = param_1[4];
            local_98 = puVar8;
            lVar9 = (*(code *)PTR_malloc_00713ae0)(lVar1);
            if (lVar9 == 0) {
                    /* try { // try from 003f5ed4 to 003f5ee0 has its CatchHandler @ 003f5f28 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,lVar1);
            }
            (*(code *)PTR_memcpy_00713ae8)(lVar9,lVar2,lVar1);
            plVar11 = local_78;
          }
          local_f0 = CONCAT31(local_f0._1_3_,3);
                    /* try { // try from 003f5aba to 003f5ad2 has its CatchHandler @ 003f5f55 */
          uStack_e8 = lVar1;
          uStack_e0 = (char *)lVar9;
          uStack_d8 = lVar1;
          FUN_00553560(&local_b8,&local_90,&local_d0,&local_f0);
          if ((char)local_b8 != -1) {
                    /* try { // try from 003f5ada to 003f5ae3 has its CatchHandler @ 003f5f67 */
            FUN_00281130(&local_b8);
          }
          uStack_e8 = local_90;
          uStack_d8 = local_80;
          local_f0 = CONCAT31(local_f0._1_3_,5);
                    /* try { // try from 003f5afd to 003f5b1b has its CatchHandler @ 003f5f53 */
          FUN_00553560(&local_b8,&local_70,&local_48,&local_f0);
          if ((char)local_b8 != -1) {
                    /* try { // try from 003f5b23 to 003f5b2c has its CatchHandler @ 003f5f84 */
            FUN_00281130(&local_b8);
          }
          uStack_e8 = local_70;
          uStack_e0 = (char *)CONCAT44(uStack_64,uStack_68);
          uStack_d8 = local_60;
          local_f0 = CONCAT31(local_f0._1_3_,5);
          lVar1 = plVar11[2];
          local_98 = param_1;
          local_50 = param_3;
          if (lVar1 == *plVar11) {
                    /* try { // try from 003f5b63 to 003f5b6a has its CatchHandler @ 003f5f09 */
            FUN_00685770(plVar11);
          }
          local_58 = plVar11[1];
          puVar7 = (undefined4 *)(local_58 + 0x10 + lVar1 * 0x20);
          *puVar7 = (undefined4)uStack_e0;
          puVar7[1] = uStack_e0._4_4_;
          puVar7[2] = (undefined4)uStack_d8;
          puVar7[3] = uStack_d8._4_4_;
          puVar7 = (undefined4 *)(local_58 + lVar1 * 0x20);
          *puVar7 = local_f0;
          puVar7[1] = uStack_ec;
          puVar7[2] = (undefined4)uStack_e8;
          puVar7[3] = uStack_e8._4_4_;
          lVar9 = lVar1 + 1;
          plVar11[2] = lVar9;
          local_90 = 0;
          local_80 = 0;
          uVar12 = 4;
          puVar8 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(4);
          if (puVar8 != (undefined8 *)0x0) {
            *(undefined4 *)puVar8 = 0x65707974;
            local_d0 = 4;
            local_c0 = 4;
            local_c8 = puVar8;
            uStack_e0 = (char *)(*(code *)PTR_malloc_00713ae0)(0x16);
            uVar6 = s_web_search_tool_resulttool_use_i_0016e6f6._12_4_;
            uVar5 = s_web_search_tool_resulttool_use_i_0016e6f6._8_4_;
            uVar4 = s_web_search_tool_resulttool_use_i_0016e6f6._4_4_;
            if (uStack_e0 == (char *)0x0) {
                    /* try { // try from 003f5eb4 to 003f5ec2 has its CatchHandler @ 003f5f4e */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,0x16);
            }
            *(undefined4 *)uStack_e0 = s_web_search_tool_resulttool_use_i_0016e6f6._0_4_;
            *(undefined4 *)(uStack_e0 + 4) = uVar4;
            *(undefined4 *)(uStack_e0 + 8) = uVar5;
            *(undefined4 *)(uStack_e0 + 0xc) = uVar6;
            uStack_e0[0xe] = 'l';
            uStack_e0[0xf] = '_';
            uStack_e0[0x10] = 'r';
            uStack_e0[0x11] = 'e';
            uStack_e0[0x12] = 's';
            uStack_e0[0x13] = 'u';
            uStack_e0[0x14] = 'l';
            uStack_e0[0x15] = 't';
            local_f0 = CONCAT31(local_f0._1_3_,3);
            uStack_e8 = 0x16;
            uStack_d8 = 0x16;
                    /* try { // try from 003f5c2d to 003f5c45 has its CatchHandler @ 003f5f4c */
            FUN_00553560(&local_b8,&local_90,&local_d0,&local_f0);
            if ((char)local_b8 != -1) {
                    /* try { // try from 003f5c4d to 003f5c56 has its CatchHandler @ 003f5f7f */
              FUN_00281130(&local_b8);
            }
            uVar12 = 0xb;
            puVar8 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xb);
            if (puVar8 != (undefined8 *)0x0) {
              *puVar8 = 0x6573755f6c6f6f74;
              *(undefined4 *)((long)puVar8 + 7) = 0x64695f65;
              local_d0 = 0xb;
              local_c0 = 0xb;
              lVar2 = local_98[2];
              local_c8 = puVar8;
              if (lVar2 == 0) {
                pcVar10 = (char *)0x1;
              }
              else {
                lVar3 = local_98[1];
                pcVar10 = (char *)(*(code *)PTR_malloc_00713ae0)(lVar2);
                if (pcVar10 == (char *)0x0) {
                    /* try { // try from 003f5ee3 to 003f5eef has its CatchHandler @ 003f5f20 */
                    /* WARNING: Subroutine does not return */
                  FUN_006516ab(1,lVar2);
                }
                (*(code *)PTR_memcpy_00713ae8)(pcVar10,lVar3,lVar2);
                plVar11 = local_78;
              }
              local_f0 = CONCAT31(local_f0._1_3_,3);
                    /* try { // try from 003f5cf8 to 003f5d10 has its CatchHandler @ 003f5f4a */
              uStack_e8 = lVar2;
              uStack_e0 = pcVar10;
              uStack_d8 = lVar2;
              FUN_00553560(&local_b8,&local_90,&local_d0,&local_f0);
              if ((char)local_b8 != -1) {
                    /* try { // try from 003f5d18 to 003f5d21 has its CatchHandler @ 003f5f7f */
                FUN_00281130(&local_b8);
              }
              uVar12 = 7;
              puVar7 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(7);
              if (puVar7 != (undefined4 *)0x0) {
                *(undefined4 *)((long)puVar7 + 3) = 0x746e6574;
                *puVar7 = 0x746e6f63;
                local_d0 = 7;
                local_c0 = 7;
                    /* try { // try from 003f5d6c to 003f5d75 has its CatchHandler @ 003f5f48 */
                local_c8 = (undefined8 *)puVar7;
                FUN_0032c370(&local_f0,local_98 + 6);
                if ((char)local_f0 == -1) {
                  local_b8 = uStack_e8;
                    /* try { // try from 003f5e3a to 003f5e5d has its CatchHandler @ 003f5f96 */
                    /* WARNING: Subroutine does not return */
                  FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_b8,
                               &PTR_FUN_0070a488,&PTR_s_src_multiprotocol_rs_00709758);
                }
                local_a8 = (undefined4)uStack_e0;
                uStack_a4 = uStack_e0._4_4_;
                uStack_a0 = (undefined4)uStack_d8;
                uStack_9c = uStack_d8._4_4_;
                local_b8 = CONCAT44(uStack_ec,local_f0);
                uStack_b0 = (undefined4)uStack_e8;
                uStack_ac = uStack_e8._4_4_;
                    /* try { // try from 003f5d95 to 003f5dad has its CatchHandler @ 003f5f46 */
                FUN_00553560(&local_f0,&local_90,&local_d0,&local_b8);
                if ((char)local_f0 != -1) {
                    /* try { // try from 003f5db5 to 003f5dbe has its CatchHandler @ 003f5f7f */
                  FUN_00281130(&local_f0);
                }
                uStack_e8 = local_90;
                uStack_e0 = (char *)CONCAT44(uStack_84,uStack_88);
                uStack_d8 = local_80;
                local_f0 = CONCAT31(local_f0._1_3_,5);
                if (lVar9 == *plVar11) {
                    /* try { // try from 003f5de6 to 003f5ded has its CatchHandler @ 003f5ef2 */
                  FUN_00685770(plVar11);
                  local_58 = plVar11[1];
                }
                puVar8 = (undefined8 *)(local_58 + 0x10 + lVar9 * 0x20);
                *puVar8 = uStack_e0;
                puVar8[1] = uStack_d8;
                puVar8 = (undefined8 *)(local_58 + lVar9 * 0x20);
                *puVar8 = CONCAT44(uStack_ec,local_f0);
                puVar8[1] = uStack_e8;
                plVar11[2] = lVar1 + 2;
                *local_50 = '\x01';
                return;
              }
            }
          }
                    /* try { // try from 003f5e72 to 003f5e7e has its CatchHandler @ 003f5f7f */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,uVar12);
        }
      }
    }
  }
                    /* try { // try from 003f5e63 to 003f5e6f has its CatchHandler @ 003f5f84 */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(1,uVar12);
}

