// FUN_0058b840

void FUN_0058b840(long *param_1)

{
  ulong uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  long *plVar6;
  char cVar7;
  char *pcVar8;
  long *plVar9;
  undefined8 uVar10;
  ulong uVar11;
  long *plVar12;
  long *plVar13;
  ulong uVar14;
  long *plVar15;
  long *plVar16;
  long *local_178;
  long *plStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined4 uStack_158;
  undefined4 uStack_154;
  long local_150;
  undefined1 local_141;
  undefined8 local_140;
  char *local_138;
  undefined8 local_130;
  long *local_128;
  long *plStack_120;
  long local_118;
  long *local_110;
  long *local_108;
  long *plStack_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  long local_e8;
  long local_e0;
  undefined8 local_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  long local_c8;
  long *local_c0;
  long local_b8;
  long *local_b0;
  long local_a8;
  long local_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  long local_88;
  char *local_78;
  long *local_70;
  long local_68;
  long local_60;
  long *local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined3 uStack_40;
  undefined4 uStack_3d;
  long lStack_39;
  
  FUN_0057e9f0(&local_178);
  local_68 = (long)local_168;
  plVar6 = local_178;
  if (local_178 == (long *)0xffffffffffffffff) {
    *param_1 = -1;
  }
  else {
    local_b8 = (long)plStack_170;
    local_88 = local_150;
    local_98 = (undefined4)uStack_160;
    uStack_94 = uStack_160._4_4_;
    uStack_90 = uStack_158;
    uStack_8c = uStack_154;
                    /* try { // try from 0058b899 to 0058b8a2 has its CatchHandler @ 0058c0a3 */
    FUN_006fc4e0(&local_178);
    local_178 = (long *)0x0;
    plStack_170 = (long *)0x1;
    local_168 = (char *)0x0;
                    /* try { // try from 0058b8c8 to 0058b8dd has its CatchHandler @ 0058c118 */
    cVar7 = FUN_006fc610(&local_128,&local_178,&PTR_LAB_0070d540);
    plVar12 = plStack_170;
    plVar9 = local_178;
    if (cVar7 != '\0') {
                    /* try { // try from 0058c02b to 0058c04e has its CatchHandler @ 0058c118 */
                    /* WARNING: Subroutine does not return */
      FUN_0065c9e0(&DAT_0018c456,0x37,&local_141,&DAT_0070a508,
                   &PTR_s__rustc_48a229ceaefd4985c50990b14_007103e0);
    }
    if (local_168 < &DAT_00000019) {
      if (local_168 != &DAT_00000018) goto LAB_0058b909;
    }
    else if ((char)plStack_170[3] < -0x40) {
LAB_0058b909:
                    /* try { // try from 0058b909 to 0058b97e has its CatchHandler @ 0058c0ab */
                    /* WARNING: Subroutine does not return */
      FUN_0065c2e0(plStack_170,local_168,0,0x18,&PTR_s_src_multiprotocol_rs_0070cca0);
    }
    local_50 = SUB84(plStack_170,0);
    uStack_4c = (undefined4)((ulong)plStack_170 >> 0x20);
    uStack_48 = 0x18;
    uStack_44 = 0;
    local_108 = (long *)&local_50;
    plStack_100 = (long *)&LAB_0062ad60;
    FUN_00651c70(&local_178,&DAT_00169486,&local_108);
    local_70 = param_1;
    if (plVar9 != (long *)0x0) {
      (*(code *)PTR_free_00713af8)(plVar12);
    }
    local_b0 = local_178;
    local_c0 = plStack_170;
    local_78 = local_168;
    local_118 = CONCAT44(uStack_94,local_98);
    plVar9 = (long *)CONCAT44(uStack_8c,uStack_90);
    plVar12 = plVar9 + local_88 * 6;
    plVar13 = plVar9;
    plVar16 = plVar9;
    local_60 = local_118;
    if (local_88 != 0) {
      local_128 = plVar9;
      local_110 = plVar12;
      local_58 = plVar12;
      do {
        plVar15 = plVar16 + 6;
        local_a8 = *plVar16;
        local_e8 = plVar16[1];
        plVar12 = (long *)plVar16[2];
        local_a0 = plVar16[3];
        local_e0 = plVar16[4];
        plVar16 = (long *)plVar16[5];
        local_d8 = 0;
        local_c8 = 0;
        uVar10 = 4;
        pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(4);
        plStack_120 = plVar15;
        if (pcVar8 == (char *)0x0) {
LAB_0058c051:
                    /* try { // try from 0058c056 to 0058c062 has its CatchHandler @ 0058c0fc */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,uVar10);
        }
        builtin_strncpy(pcVar8,"type",4);
        local_140 = 4;
        local_130 = 4;
        local_138 = pcVar8;
        pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(0x11);
        uVar4 = s_web_search_result_0016e778._12_4_;
        uVar3 = s_web_search_result_0016e778._8_4_;
        uVar2 = s_web_search_result_0016e778._4_4_;
        if (pcVar8 == (char *)0x0) {
                    /* try { // try from 0058c06a to 0058c078 has its CatchHandler @ 0058c0e4 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,0x11);
        }
        *(undefined4 *)pcVar8 = s_web_search_result_0016e778._0_4_;
        *(undefined4 *)(pcVar8 + 4) = uVar2;
        *(undefined4 *)(pcVar8 + 8) = uVar3;
        *(undefined4 *)(pcVar8 + 0xc) = uVar4;
        pcVar8[0x10] = 't';
        local_178 = (long *)CONCAT71(local_178._1_7_,3);
        plStack_170 = (long *)0x11;
        uStack_160 = (long *)0x11;
                    /* try { // try from 0058bb21 to 0058bb3f has its CatchHandler @ 0058c0e2 */
        local_168 = pcVar8;
        FUN_00553560(&local_108,&local_d8,&local_140,&local_178);
        if ((char)local_108 != -1) {
                    /* try { // try from 0058bb4a to 0058bb56 has its CatchHandler @ 0058c0f2 */
          FUN_00281130(&local_108);
        }
        uVar10 = 5;
        pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(5);
        if (pcVar8 == (char *)0x0) goto LAB_0058c051;
        builtin_strncpy(pcVar8,"title",5);
        local_140 = 5;
        local_130 = 5;
        local_138 = pcVar8;
        if (plVar16 == (long *)0x0) {
          pcVar8 = (char *)0x1;
        }
        else {
          pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(plVar16);
          if (pcVar8 == (char *)0x0) {
                    /* try { // try from 0058c094 to 0058c0a0 has its CatchHandler @ 0058c0c9 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,plVar16);
          }
          (*(code *)PTR_memcpy_00713ae8)(pcVar8,local_e0,plVar16);
        }
        local_178 = (long *)CONCAT71(local_178._1_7_,3);
                    /* try { // try from 0058bbe9 to 0058bc07 has its CatchHandler @ 0058c0f0 */
        plStack_170 = plVar16;
        local_168 = pcVar8;
        uStack_160 = plVar16;
        FUN_00553560(&local_108,&local_d8,&local_140,&local_178);
        if ((char)local_108 != -1) {
                    /* try { // try from 0058bc12 to 0058bc1e has its CatchHandler @ 0058c0f2 */
          FUN_00281130(&local_108);
        }
        uVar10 = 3;
        pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(3);
        if (pcVar8 == (char *)0x0) goto LAB_0058c051;
        pcVar8[2] = 'l';
        pcVar8[0] = 'u';
        pcVar8[1] = 'r';
        local_140 = 3;
        local_130 = 3;
        local_138 = pcVar8;
        if (plVar12 == (long *)0x0) {
          pcVar8 = (char *)0x1;
        }
        else {
          pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(plVar12);
          if (pcVar8 == (char *)0x0) {
                    /* try { // try from 0058c080 to 0058c08c has its CatchHandler @ 0058c0cb */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,plVar12);
          }
          (*(code *)PTR_memcpy_00713ae8)(pcVar8,local_e8,plVar12);
        }
        local_178 = (long *)CONCAT71(local_178._1_7_,3);
                    /* try { // try from 0058bcaa to 0058bcc8 has its CatchHandler @ 0058c0ec */
        plStack_170 = plVar12;
        local_168 = pcVar8;
        uStack_160 = plVar12;
        FUN_00553560(&local_108,&local_d8,&local_140,&local_178);
        if ((char)local_108 != -1) {
                    /* try { // try from 0058bcd3 to 0058bcdf has its CatchHandler @ 0058c0f2 */
          FUN_00281130(&local_108);
        }
        uVar10 = 0x11;
        pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(0x11);
        uVar4 = s_encrypted_content_0016e789._12_4_;
        uVar3 = s_encrypted_content_0016e789._8_4_;
        uVar2 = s_encrypted_content_0016e789._4_4_;
        if (pcVar8 == (char *)0x0) goto LAB_0058c051;
        *(undefined4 *)pcVar8 = s_encrypted_content_0016e789._0_4_;
        *(undefined4 *)(pcVar8 + 4) = uVar2;
        *(undefined4 *)(pcVar8 + 8) = uVar3;
        *(undefined4 *)(pcVar8 + 0xc) = uVar4;
        pcVar8[0x10] = 't';
        local_140 = 0x11;
        local_130 = 0x11;
        local_178 = (long *)CONCAT71(local_178._1_7_,3);
        plStack_170 = (long *)0x0;
        local_168 = (char *)0x1;
        uStack_160 = (long *)0x0;
                    /* try { // try from 0058bd3e to 0058bd5c has its CatchHandler @ 0058c0ee */
        local_138 = pcVar8;
        FUN_00553560(&local_108,&local_d8,&local_140,&local_178);
        if ((char)local_108 != -1) {
                    /* try { // try from 0058bd67 to 0058bd73 has its CatchHandler @ 0058c0f2 */
          FUN_00281130(&local_108);
        }
        uVar10 = 8;
        pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(8);
        if (pcVar8 == (char *)0x0) goto LAB_0058c051;
        builtin_strncpy(pcVar8,"page_age",8);
        local_140 = 8;
        local_130 = 8;
                    /* try { // try from 0058bdb5 to 0058bdc5 has its CatchHandler @ 0058c0d8 */
        local_138 = pcVar8;
        FUN_002cea30(&local_178,&DAT_0016e7a0);
        plVar12 = local_58;
        if ((char)local_178 == -1) {
          local_108 = plStack_170;
                    /* try { // try from 0058c002 to 0058c028 has its CatchHandler @ 0058c149 */
                    /* WARNING: Subroutine does not return */
          FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_108,
                       &PTR_FUN_0070a488,&PTR_s_src_multiprotocol_rs_00709770);
        }
        local_f8 = (undefined4)local_168;
        uStack_f4 = local_168._4_4_;
        uStack_f0 = (undefined4)uStack_160;
        uStack_ec = uStack_160._4_4_;
        local_108 = local_178;
        plStack_100 = plStack_170;
                    /* try { // try from 0058bdf3 to 0058be11 has its CatchHandler @ 0058c0d6 */
        FUN_00553560(&local_178,&local_d8,&local_140,&local_108);
        if ((char)local_178 != -1) {
                    /* try { // try from 0058be1e to 0058be27 has its CatchHandler @ 0058c0b8 */
          FUN_00281130(&local_178);
        }
        lStack_39 = local_c8;
        uStack_4c._3_1_ = (undefined1)local_d8;
        uStack_48 = (undefined4)((ulong)local_d8 >> 8);
        uStack_44._0_3_ = (undefined3)((ulong)local_d8 >> 0x28);
        uStack_44._3_1_ = (undefined1)uStack_d0;
        uStack_40 = (undefined3)((uint)uStack_d0 >> 8);
        uStack_3d = uStack_cc;
        if (local_a0 != 0) {
          (*(code *)PTR_free_00713af8)(local_e0);
        }
        if (local_a8 != 0) {
          (*(code *)PTR_free_00713af8)(local_e8);
        }
        *(undefined1 *)plVar13 = 5;
        *(undefined4 *)((long)plVar13 + 1) = local_50;
        *(undefined4 *)((long)plVar13 + 5) = uStack_4c;
        *(undefined4 *)((long)plVar13 + 9) = uStack_48;
        *(undefined4 *)((long)plVar13 + 0xd) = uStack_44;
        plVar13[2] = CONCAT44(uStack_3d,CONCAT31(uStack_40,uStack_44._3_1_));
        plVar13[3] = lStack_39;
        plVar13 = plVar13 + 4;
        plVar16 = plVar15;
      } while (plVar15 != plVar12);
      plVar16 = plVar12;
    }
    puVar5 = PTR_free_00713af8;
    uVar1 = local_60 * 0x30;
    uVar14 = (ulong)((long)plVar13 - (long)plVar9) >> 5;
    local_168 = (char *)local_60;
    local_118 = 0;
    local_128 = (long *)0x8;
    plStack_120 = (long *)0x8;
    local_110 = (long *)0x8;
    local_178 = plVar9;
    plStack_170 = (long *)uVar14;
    if (plVar12 != plVar16) {
      uVar11 = (ulong)((long)plVar12 - (long)plVar16) / 0x30;
      plVar16 = plVar16 + 4;
      do {
        if (plVar16[-4] != 0) {
          (*(code *)puVar5)(plVar16[-3]);
        }
        if (plVar16[-1] != 0) {
          (*(code *)puVar5)(*plVar16);
        }
        plVar16 = plVar16 + 6;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
    if ((uVar1 & 0x10) != 0) {
      uVar11 = uVar1 & 0xffffffffffffffe0;
      if (uVar11 == 0) {
        (*(code *)PTR_free_00713af8)(plVar9);
        plVar9 = (long *)&DAT_00000008;
      }
      else {
        plVar9 = (long *)(*(code *)PTR_realloc_00713ba0)(plVar9,uVar11);
        if (plVar9 == (long *)0x0) {
                    /* try { // try from 0058bf6a to 0058bf76 has its CatchHandler @ 0058c101 */
                    /* WARNING: Subroutine does not return */
          FUN_006517b2(8,uVar11);
        }
      }
    }
    *local_70 = (long)local_b0;
    local_70[1] = (long)local_c0;
    local_70[2] = (long)local_78;
    local_70[3] = (long)plVar6;
    local_70[4] = local_b8;
    local_70[5] = local_68;
    local_70[6] = uVar1 >> 5;
    local_70[7] = (long)plVar9;
    local_70[8] = uVar14;
  }
  return;
}

