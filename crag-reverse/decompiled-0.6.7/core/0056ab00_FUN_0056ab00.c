// FUN_0056ab00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0056ab00(undefined1 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  long lVar8;
  char *pcVar9;
  ulong uVar10;
  ulong unaff_RBP;
  long lVar11;
  byte bVar12;
  byte local_e0;
  char cStack_df;
  undefined2 uStack_de;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  ulong local_d0;
  ulong local_c8;
  undefined8 local_c0;
  char *local_b8;
  undefined8 local_b0;
  char *local_a8;
  undefined4 local_9c;
  char local_98 [32];
  long local_78;
  undefined8 local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined8 local_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  ulong local_48;
  undefined1 *local_38;
  
  lVar8 = *(long *)(param_2 + 0x1e0);
  uVar1 = *(undefined8 *)(param_2 + 0x1e8);
  uVar2 = *(undefined8 *)(param_2 + 0x1f0);
  local_38 = param_1;
  if (lVar8 == -1) {
    local_9c = 0;
  }
  else {
    uVar7 = FUN_0056b470(&local_e0,uVar1,uVar2);
    bVar12 = local_e0;
    unaff_RBP = (ulong)local_e0;
    if (local_e0 != 0xff) {
      uVar7 = FUN_00281130(&local_e0);
    }
    local_9c = (undefined4)CONCAT71((int7)((ulong)uVar7 >> 8),bVar12 != 0xff);
  }
  FUN_0056b200(&local_e0,*(undefined8 *)(param_2 + 0x38),*(undefined8 *)(param_2 + 0x40));
  if (CONCAT44(uStack_dc,CONCAT22(uStack_de,CONCAT11(cStack_df,local_e0))) == -1) {
    if (lVar8 != -1) {
      FUN_0056b720(&local_58,uVar1,uVar2);
      lVar11 = local_58;
      goto joined_r0x0056abe3;
    }
    local_58 = -1;
  }
  else {
    local_58 = CONCAT44(uStack_dc,CONCAT22(uStack_de,CONCAT11(cStack_df,local_e0)));
    lVar11 = local_58;
    uStack_50 = (undefined4)uStack_d8;
    uStack_4c = uStack_d8._4_4_;
    local_48 = local_d0;
joined_r0x0056abe3:
    local_58 = lVar11;
    if (lVar11 != -1) {
      lVar3 = CONCAT44(uStack_4c,uStack_50);
      uVar10 = 8;
      if (local_48 < 8) {
        uVar10 = local_48;
      }
      if (local_48 == 0) {
        lVar8 = 1;
      }
      else {
        if ((8 < local_48) && (*(char *)(lVar3 + uVar10) < -0x40)) {
                    /* WARNING: Subroutine does not return */
          FUN_0065c2e0(lVar3,local_48,0,uVar10,&PTR_s_src_identity_env_rs_00709740);
        }
        lVar8 = (*(code *)PTR_malloc_00713ae0)(uVar10);
        if (lVar8 == 0) {
                    /* try { // try from 0056b171 to 0056b193 has its CatchHandler @ 0056b1b8 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,uVar10);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar8,lVar3,uVar10);
      }
      if (lVar11 != 0) {
        (*(code *)PTR_free_00713af8)(lVar3);
      }
      goto LAB_0056ac71;
    }
  }
  uVar10 = 0xffffffffffffffff;
LAB_0056ac71:
  local_70 = 0;
  local_60 = 0;
  lVar11 = 8;
  local_78 = lVar8;
  pcVar9 = (char *)(*(code *)PTR_malloc_00713ae0)(8);
  if (pcVar9 != (char *)0x0) {
    builtin_strncpy(pcVar9,"timezone",8);
    local_c0 = 8;
    local_b0 = 8;
    local_b8 = pcVar9;
    if (*(long *)(param_2 + 0x198) == -1) {
      local_e0 = 0;
    }
    else {
      lVar11 = *(long *)(param_2 + 0x1a8);
      local_e0 = 3;
      if (lVar11 == 0) {
        unaff_RBP = 1;
        lVar11 = 0;
      }
      else {
        uVar1 = *(undefined8 *)(param_2 + 0x1a0);
        local_a8 = pcVar9;
        unaff_RBP = (*(code *)PTR_malloc_00713ae0)(lVar11);
        if (unaff_RBP == 0) {
                    /* try { // try from 0056b135 to 0056b141 has its CatchHandler @ 0056b1a8 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar11);
        }
        (*(code *)PTR_memcpy_00713ae8)(unaff_RBP,uVar1,lVar11);
      }
    }
                    /* try { // try from 0056ad38 to 0056ad50 has its CatchHandler @ 0056b1cf */
    uStack_d8 = lVar11;
    local_d0 = unaff_RBP;
    local_c8 = lVar11;
    FUN_00553560(local_98,&local_70,&local_c0,&local_e0);
    if (local_98[0] != -1) {
                    /* try { // try from 0056ad58 to 0056ad61 has its CatchHandler @ 0056b1d1 */
      FUN_00281130(local_98);
    }
    lVar11 = 6;
    pcVar9 = (char *)(*(code *)PTR_malloc_00713ae0)(6);
    if (pcVar9 != (char *)0x0) {
      builtin_strncpy(pcVar9,"locale",6);
      local_c0 = 6;
      local_b0 = 6;
      local_b8 = pcVar9;
      if (*(long *)(param_2 + 0x1b0) == -1) {
        local_e0 = 0;
      }
      else {
        lVar11 = *(long *)(param_2 + 0x1c0);
        if (lVar11 == 0) {
          unaff_RBP = 1;
          lVar11 = 0;
          local_e0 = 3;
        }
        else {
          uVar1 = *(undefined8 *)(param_2 + 0x1b8);
          local_a8 = pcVar9;
          unaff_RBP = (*(code *)PTR_malloc_00713ae0)(lVar11);
          if (unaff_RBP == 0) {
                    /* try { // try from 0056b144 to 0056b150 has its CatchHandler @ 0056b1a6 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,lVar11);
          }
          (*(code *)PTR_memcpy_00713ae8)(unaff_RBP,uVar1,lVar11);
          local_e0 = 3;
        }
      }
                    /* try { // try from 0056ae0e to 0056ae26 has its CatchHandler @ 0056b1cd */
      uStack_d8 = lVar11;
      local_d0 = unaff_RBP;
      local_c8 = lVar11;
      FUN_00553560(local_98,&local_70,&local_c0,&local_e0);
      if (local_98[0] != -1) {
                    /* try { // try from 0056ae2e to 0056ae37 has its CatchHandler @ 0056b1d1 */
        FUN_00281130(local_98);
      }
      lVar11 = 0x12;
      pcVar9 = (char *)(*(code *)PTR_malloc_00713ae0)(0x12);
      uVar6 = s_request_ip_addresscomputer_profi_0016a865._12_4_;
      uVar5 = s_request_ip_addresscomputer_profi_0016a865._8_4_;
      uVar4 = s_request_ip_addresscomputer_profi_0016a865._4_4_;
      if (pcVar9 != (char *)0x0) {
        *(undefined4 *)pcVar9 = s_request_ip_addresscomputer_profi_0016a865._0_4_;
        *(undefined4 *)(pcVar9 + 4) = uVar4;
        *(undefined4 *)(pcVar9 + 8) = uVar5;
        *(undefined4 *)(pcVar9 + 0xc) = uVar6;
        pcVar9[0x10] = 's';
        pcVar9[0x11] = 's';
        local_c0 = 0x12;
        local_b0 = 0x12;
        local_b8 = pcVar9;
        if (*(long *)(param_2 + 0x1c8) == -1) {
          bVar12 = 0;
        }
        else {
          lVar11 = *(long *)(param_2 + 0x1d8);
          bVar12 = 3;
          if (lVar11 == 0) {
            unaff_RBP = 1;
            lVar11 = 0;
          }
          else {
            uVar1 = *(undefined8 *)(param_2 + 0x1d0);
            local_a8 = pcVar9;
            unaff_RBP = (*(code *)PTR_malloc_00713ae0)(lVar11);
            if (unaff_RBP == 0) {
                    /* try { // try from 0056b153 to 0056b15f has its CatchHandler @ 0056b1a4 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,lVar11);
            }
            (*(code *)PTR_memcpy_00713ae8)(unaff_RBP,uVar1,lVar11);
          }
        }
                    /* try { // try from 0056aee8 to 0056af00 has its CatchHandler @ 0056b1cb */
        local_e0 = bVar12;
        uStack_d8 = lVar11;
        local_d0 = unaff_RBP;
        local_c8 = lVar11;
        FUN_00553560(local_98,&local_70,&local_c0,&local_e0);
        if (local_98[0] != -1) {
                    /* try { // try from 0056af08 to 0056af11 has its CatchHandler @ 0056b1d1 */
          FUN_00281130(local_98);
        }
        lVar11 = 0x10;
        pcVar9 = (char *)(*(code *)PTR_malloc_00713ae0)(0x10);
        uVar6 = _UNK_001538fc;
        uVar5 = _UNK_001538f8;
        uVar4 = _UNK_001538f4;
        if (pcVar9 != (char *)0x0) {
          *(undefined4 *)pcVar9 = _DAT_001538f0;
          *(undefined4 *)(pcVar9 + 4) = uVar4;
          *(undefined4 *)(pcVar9 + 8) = uVar5;
          *(undefined4 *)(pcVar9 + 0xc) = uVar6;
          local_c0 = 0x10;
          local_b0 = 0x10;
          cStack_df = '\x01';
          if (*(char *)(param_2 + 0x22d) != '\x02') {
            cStack_df = *(char *)(param_2 + 0x22d);
          }
          local_e0 = 1;
                    /* try { // try from 0056af69 to 0056af81 has its CatchHandler @ 0056b1c9 */
          local_b8 = pcVar9;
          FUN_00553560(local_98,&local_70,&local_c0,&local_e0);
          if (local_98[0] != -1) {
                    /* try { // try from 0056af89 to 0056af92 has its CatchHandler @ 0056b1d1 */
            FUN_00281130(local_98);
          }
          lVar11 = 0x17;
          pcVar9 = (char *)(*(code *)PTR_malloc_00713ae0)(0x17);
          uVar6 = s_computer_profile_loaded_00172b75._12_4_;
          uVar5 = s_computer_profile_loaded_00172b75._8_4_;
          uVar4 = s_computer_profile_loaded_00172b75._4_4_;
          if (pcVar9 != (char *)0x0) {
            *(undefined4 *)pcVar9 = s_computer_profile_loaded_00172b75._0_4_;
            *(undefined4 *)(pcVar9 + 4) = uVar4;
            *(undefined4 *)(pcVar9 + 8) = uVar5;
            *(undefined4 *)(pcVar9 + 0xc) = uVar6;
            pcVar9[0xf] = 'e';
            pcVar9[0x10] = '_';
            pcVar9[0x11] = 'l';
            pcVar9[0x12] = 'o';
            pcVar9[0x13] = 'a';
            pcVar9[0x14] = 'd';
            pcVar9[0x15] = 'e';
            pcVar9[0x16] = 'd';
            local_c0 = 0x17;
            local_b0 = 0x17;
            local_e0 = 1;
            cStack_df = (char)local_9c;
                    /* try { // try from 0056afe9 to 0056b001 has its CatchHandler @ 0056b1c7 */
            local_b8 = pcVar9;
            FUN_00553560(local_98,&local_70,&local_c0,&local_e0);
            if (local_98[0] != -1) {
                    /* try { // try from 0056b009 to 0056b012 has its CatchHandler @ 0056b1d1 */
              FUN_00281130(local_98);
            }
            lVar11 = 0x16;
            pcVar9 = (char *)(*(code *)PTR_malloc_00713ae0)(0x16);
            uVar6 = s_installation_id_prefix_00172b8c._12_4_;
            uVar5 = s_installation_id_prefix_00172b8c._8_4_;
            uVar4 = s_installation_id_prefix_00172b8c._4_4_;
            if (pcVar9 != (char *)0x0) {
              *(undefined4 *)pcVar9 = s_installation_id_prefix_00172b8c._0_4_;
              *(undefined4 *)(pcVar9 + 4) = uVar4;
              *(undefined4 *)(pcVar9 + 8) = uVar5;
              *(undefined4 *)(pcVar9 + 0xc) = uVar6;
              pcVar9[0xe] = 'd';
              pcVar9[0xf] = '_';
              pcVar9[0x10] = 'p';
              pcVar9[0x11] = 'r';
              pcVar9[0x12] = 'e';
              pcVar9[0x13] = 'f';
              pcVar9[0x14] = 'i';
              pcVar9[0x15] = 'x';
              local_c0 = 0x16;
              local_b0 = 0x16;
              local_b8 = pcVar9;
              if (uVar10 == 0xffffffffffffffff) {
                bVar12 = 0;
              }
              else {
                bVar12 = 3;
                if (uVar10 == 0) {
                  param_2 = 1;
                }
                else {
                  param_2 = (*(code *)PTR_malloc_00713ae0)(uVar10);
                  if (param_2 == 0) {
                    /* try { // try from 0056b162 to 0056b16e has its CatchHandler @ 0056b196 */
                    /* WARNING: Subroutine does not return */
                    FUN_006516ab(1,uVar10);
                  }
                  (*(code *)PTR_memcpy_00713ae8)(param_2,local_78,uVar10);
                }
              }
                    /* try { // try from 0056b0b3 to 0056b0cb has its CatchHandler @ 0056b1c5 */
              local_e0 = bVar12;
              uStack_d8 = uVar10;
              local_d0 = param_2;
              local_c8 = uVar10;
              FUN_00553560(local_98,&local_70,&local_c0,&local_e0);
              lVar8 = local_78;
              if (local_98[0] != -1) {
                    /* try { // try from 0056b0d8 to 0056b132 has its CatchHandler @ 0056b1d1 */
                FUN_00281130(local_98);
              }
              *(undefined8 *)(local_38 + 0x18) = local_60;
              *(undefined4 *)(local_38 + 8) = (undefined4)local_70;
              *(undefined4 *)(local_38 + 0xc) = local_70._4_4_;
              *(undefined4 *)(local_38 + 0x10) = uStack_68;
              *(undefined4 *)(local_38 + 0x14) = uStack_64;
              *local_38 = 5;
              if (uVar10 - 1 < 0xfffffffffffffffe) {
                (*(code *)PTR_free_00713af8)(lVar8);
              }
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(1,lVar11);
}

