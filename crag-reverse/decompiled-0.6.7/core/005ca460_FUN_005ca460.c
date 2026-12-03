// FUN_005ca460

/* WARNING: Type propagation algorithm not settling */

void FUN_005ca460(long *param_1,long param_2,long param_3)

{
  undefined4 *puVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined *puVar4;
  char cVar5;
  long lVar6;
  undefined8 *******pppppppuVar7;
  ulong uVar8;
  undefined8 ******ppppppuVar9;
  undefined8 ******ppppppuVar10;
  long extraout_RDX;
  undefined8 *******pppppppuVar11;
  char *pcVar12;
  undefined8 *******pppppppuVar13;
  long lVar14;
  long lVar15;
  undefined8 *******pppppppuVar16;
  long lVar17;
  undefined8 *puVar18;
  undefined1 auVar19 [16];
  undefined8 *******local_188;
  undefined8 ******ppppppuStack_180;
  undefined8 *******local_178;
  undefined8 *******local_168;
  undefined8 ******ppppppuStack_160;
  undefined8 *******local_158;
  long local_150;
  long local_148;
  long local_140;
  undefined8 *******local_138;
  undefined8 ******ppppppuStack_130;
  undefined8 *******local_128;
  undefined1 local_119;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 *******local_108;
  undefined1 *local_100;
  undefined8 *******local_f8;
  undefined1 *local_f0;
  undefined8 *******local_e8;
  undefined1 *local_e0;
  long local_d8;
  undefined8 *******local_d0;
  undefined8 *******local_c8;
  undefined8 ******ppppppuStack_c0;
  undefined8 *******local_b8;
  undefined8 local_b0;
  long *local_a8;
  long local_a0;
  undefined8 *******local_98;
  undefined8 ******local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 ******local_50;
  undefined8 local_48;
  undefined8 ******local_40;
  undefined8 local_38;
  
  if (param_3 == 1) {
    if (((*(long *)(param_2 + 0x58) == 0) && (*(long *)(param_2 + 0x40) == 0)) &&
       (*(long *)(param_2 + 0x70) == 0)) {
      lVar17 = *(long *)(param_2 + 0x28);
      if (lVar17 == 0) {
        lVar15 = 1;
      }
      else {
        uVar3 = *(undefined8 *)(param_2 + 0x20);
        lVar15 = (*(code *)PTR_malloc_00713ae0)(lVar17);
        if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar17);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar15,uVar3,lVar17);
      }
      *param_1 = lVar17;
      param_1[1] = lVar15;
      param_1[2] = lVar17;
      return;
    }
  }
  else {
    local_150 = 0;
    local_148 = 8;
    local_140 = 0;
    if (param_3 == 0) {
      lVar17 = 0;
      goto LAB_005cafe4;
    }
  }
  local_140 = 0;
  local_148 = 8;
  local_150 = 0;
  local_a0 = param_3 * 0x90 + param_2;
  lVar15 = 8;
  local_b0 = 0;
  lVar17 = 0;
  local_a8 = param_1;
  do {
    plVar2 = *(long **)(param_2 + 8);
    lVar14 = *(long *)(param_2 + 0x10);
    if (lVar14 == 4) {
      if ((int)*plVar2 != 0x6c6f6f74) goto LAB_005ca58c;
      local_88 = 4;
      local_90 = (undefined8 ******)0x158a54;
    }
    else {
      if (lVar14 == 5) {
        if (*(char *)((long)plVar2 + 4) != 'l' || (int)*plVar2 != 0x65646f6d) goto LAB_005ca58c;
      }
      else if ((lVar14 != 9) || ((char)plVar2[1] != 't' || *plVar2 != 0x6e61747369737361)) {
LAB_005ca58c:
        local_88 = 4;
        local_90 = (undefined8 ******)&DAT_00158b30;
        goto LAB_005ca598;
      }
      local_88 = 9;
      local_90 = (undefined8 ******)&DAT_00174831;
    }
LAB_005ca598:
    uVar3 = *(undefined8 *)(param_2 + 0x20);
    lVar14 = *(long *)(param_2 + 0x28);
    FUN_00212ad0(uVar3,lVar14);
    if (extraout_RDX != 0) {
      if (lVar14 == 0) {
        lVar6 = 1;
      }
      else {
        lVar6 = (*(code *)PTR_malloc_00713ae0)(lVar14);
        if (lVar6 == 0) {
                    /* try { // try from 005cb12a to 005cb136 has its CatchHandler @ 005cb204 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar14);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar6,uVar3,lVar14);
      }
      if (lVar17 == local_150) {
                    /* try { // try from 005ca60c to 005ca615 has its CatchHandler @ 005cb1c6 */
        FUN_006b2570(&local_150);
        lVar15 = local_148;
      }
      *(long *)(lVar15 + lVar17 * 0x18) = lVar14;
      *(long *)(lVar15 + 8 + lVar17 * 0x18) = lVar6;
      *(long *)(lVar15 + 0x10 + lVar17 * 0x18) = lVar14;
      lVar17 = lVar17 + 1;
      local_140 = lVar17;
    }
    local_d8 = param_2;
    if (*(long *)(param_2 + 0x40) != 0) {
      pppppppuVar13 = *(undefined8 ********)(param_2 + 0x38);
      local_d0 = pppppppuVar13 + *(long *)(param_2 + 0x40) * 0xc;
      do {
        local_118 = &local_90;
        uStack_110 = (undefined8 ******)&LAB_0062ad60;
        local_100 = &LAB_0064aec0;
                    /* try { // try from 005ca6e7 to 005ca6fd has its CatchHandler @ 005cb251 */
        local_108 = pppppppuVar13;
        FUN_00651c70(&local_168,&DAT_001685e6,&local_118);
        local_188 = local_168;
        ppppppuStack_180 = ppppppuStack_160;
        local_178 = local_158;
        if ((pppppppuVar13[6] != (undefined8 ******)0xffffffffffffffff) &&
           (pppppppuVar13[8] != (undefined8 ******)0x0)) {
          local_138 = (undefined8 *******)pppppppuVar13[7];
          local_168 = &local_138;
          ppppppuStack_160 = (undefined8 ******)&LAB_0062ad60;
          ppppppuStack_130 = pppppppuVar13[8];
                    /* try { // try from 005ca750 to 005ca761 has its CatchHandler @ 005cb248 */
          FUN_00651c70(&local_118,&DAT_001617dc,&local_168);
          pppppppuVar7 = local_108;
          ppppppuVar10 = uStack_110;
          pppppppuVar16 = local_118;
          if ((undefined8 *******)((long)local_188 - (long)local_178) < local_108) {
                    /* try { // try from 005ca9bd to 005ca9d5 has its CatchHandler @ 005cb18e */
            FUN_002ca600(&local_188,local_178,local_108,1,1);
LAB_005ca78e:
            pppppppuVar11 = local_178;
            (*(code *)PTR_memcpy_00713ae8)
                      ((undefined1 *)((long)ppppppuStack_180 + (long)local_178),ppppppuVar10,
                       pppppppuVar7);
          }
          else {
            pppppppuVar11 = local_178;
            if (local_108 != (undefined8 *******)0x0) goto LAB_005ca78e;
          }
          local_178 = (undefined8 *******)((long)pppppppuVar11 + (long)pppppppuVar7);
          if (pppppppuVar16 != (undefined8 *******)0x0) {
            (*(code *)PTR_free_00713af8)(ppppppuVar10);
          }
        }
        if ((pppppppuVar13[9] == (undefined8 ******)0xffffffffffffffff) ||
           (pppppppuVar13[0xb] == (undefined8 ******)0x0)) {
          pppppppuVar16 = local_178;
        }
        else {
          auVar19 = FUN_00212ad0(pppppppuVar13[10]);
          pppppppuVar16 = auVar19._8_8_;
          ppppppuVar10 = auVar19._0_8_;
          if (&DAT_0000001f < pppppppuVar16) {
            uVar8 = FUN_00658f70(ppppppuVar10,pppppppuVar16);
            if (uVar8 < 0x801) {
              if ((long)pppppppuVar16 < 0) goto LAB_005cb118;
              goto LAB_005ca8d8;
            }
            uStack_110 = (undefined8 ******)((long)ppppppuVar10 + (long)pppppppuVar16);
            local_108 = (undefined8 *******)0x7fd;
                    /* try { // try from 005ca857 to 005ca866 has its CatchHandler @ 005cb248 */
            local_118 = (undefined8 *******)ppppppuVar10;
            FUN_00321b00(&local_168,&local_118);
            if ((ulong)((long)local_168 - (long)local_158) < 3) {
                    /* try { // try from 005caa03 to 005caa1a has its CatchHandler @ 005cb155 */
              FUN_002ca600(&local_168,local_158,3,1,1);
            }
            ((undefined1 *)((long)ppppppuStack_160 + 2))[(long)local_158] = 0x2e;
            *(undefined2 *)((long)ppppppuStack_160 + (long)local_158) = 0x2e2e;
            local_108 = (undefined8 *******)((long)local_158 + 3);
            local_118 = local_168;
            uStack_110 = ppppppuStack_160;
          }
          else {
            if (pppppppuVar16 == (undefined8 *******)0x0) {
              ppppppuVar9 = (undefined8 ******)0x1;
            }
            else {
              if (pppppppuVar16 < (undefined8 *******)0x4) {
                pppppppuVar7 = (undefined8 *******)0x1;
              }
              else {
                pppppppuVar7 = (undefined8 *******)(ulong)(auVar19._8_4_ & 0x1c);
              }
              for (; pppppppuVar16 != pppppppuVar7;
                  pppppppuVar7 = (undefined8 *******)((long)pppppppuVar7 + 1)) {
              }
LAB_005ca8d8:
              ppppppuVar9 = (undefined8 ******)(*(code *)PTR_malloc_00713ae0)(pppppppuVar16);
              if (ppppppuVar9 == (undefined8 ******)0x0) {
                local_b0 = 1;
LAB_005cb118:
                    /* try { // try from 005cb118 to 005cb127 has its CatchHandler @ 005cb2f9 */
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(local_b0,pppppppuVar16);
              }
              (*(code *)PTR_memcpy_00713ae8)(ppppppuVar9,ppppppuVar10,pppppppuVar16);
            }
            local_118 = pppppppuVar16;
            uStack_110 = ppppppuVar9;
            local_108 = pppppppuVar16;
          }
          local_138 = (undefined8 *******)&local_118;
          ppppppuStack_130 = (undefined8 ******)&LAB_0064aec0;
                    /* try { // try from 005ca924 to 005ca937 has its CatchHandler @ 005cb208 */
          FUN_00651c70(&local_168,&DAT_001633ba,&local_138);
          if (local_118 != (undefined8 *******)0x0) {
            (*(code *)PTR_free_00713af8)(uStack_110);
          }
          pppppppuVar11 = local_158;
          ppppppuVar10 = ppppppuStack_160;
          pppppppuVar7 = local_168;
          if ((undefined8 *******)((long)local_188 - (long)local_178) < local_158) {
                    /* try { // try from 005ca9e0 to 005ca9f8 has its CatchHandler @ 005cb174 */
            FUN_002ca600(&local_188,local_178,local_158,1,1);
LAB_005ca970:
            pppppppuVar16 = local_178;
            (*(code *)PTR_memcpy_00713ae8)
                      ((undefined1 *)((long)ppppppuStack_180 + (long)local_178),ppppppuVar10,
                       pppppppuVar11);
          }
          else {
            pppppppuVar16 = local_178;
            if (local_158 != (undefined8 *******)0x0) goto LAB_005ca970;
          }
          pppppppuVar16 = (undefined8 *******)((long)pppppppuVar16 + (long)pppppppuVar11);
          if (pppppppuVar7 != (undefined8 *******)0x0) {
            (*(code *)PTR_free_00713af8)(ppppppuVar10);
          }
        }
        lVar17 = local_140;
        ppppppuVar10 = ppppppuStack_180;
        pppppppuVar7 = local_188;
        if (local_140 == local_150) {
                    /* try { // try from 005ca9ae to 005ca9b7 has its CatchHandler @ 005cb227 */
          FUN_006b2570(&local_150);
        }
        pppppppuVar13 = pppppppuVar13 + 0xc;
        *(undefined8 ********)(local_148 + lVar17 * 0x18) = pppppppuVar7;
        *(undefined8 *******)(local_148 + 8 + lVar17 * 0x18) = ppppppuVar10;
        *(undefined8 ********)(local_148 + 0x10 + lVar17 * 0x18) = pppppppuVar16;
        lVar17 = lVar17 + 1;
        lVar15 = local_148;
        local_140 = lVar17;
      } while (pppppppuVar13 != local_d0);
    }
    if (*(long *)(local_d8 + 0x58) != 0) {
      lVar14 = *(long *)(local_d8 + 0x58) * 0x58;
      pcVar12 = (char *)(*(long *)(local_d8 + 0x50) + 0x30);
      do {
        if (*(long *)(pcVar12 + -0x18) == -1) {
          local_48 = 4;
          local_50 = (undefined8 ******)&DAT_00158b34;
        }
        else {
          local_50 = *(undefined8 *******)(pcVar12 + -0x10);
          local_48 = *(undefined8 *)(pcVar12 + -8);
        }
        if ((*(long *)(pcVar12 + -0x30) == -1) ||
           (*(undefined8 *******)(pcVar12 + -0x20) == (undefined8 ******)0x0)) {
          local_c8 = (undefined8 *******)0x0;
          ppppppuStack_c0 = (undefined8 ******)0x1;
          local_b8 = (undefined8 *******)0x0;
        }
        else {
          local_188 = *(undefined8 ********)(pcVar12 + -0x28);
          ppppppuStack_160 = (undefined8 ******)&LAB_0062ad60;
          ppppppuStack_180 = *(undefined8 *******)(pcVar12 + -0x20);
          local_168 = &local_188;
                    /* try { // try from 005caad2 to 005caae3 has its CatchHandler @ 005cb24f */
          FUN_00651c70(&local_118,&DAT_001689fb,&local_168);
          local_c8 = local_118;
          ppppppuStack_c0 = uStack_110;
          local_b8 = local_108;
        }
        local_40 = (undefined8 ******)0x1;
        if (pcVar12[0x20] != '\0') {
          local_40 = (undefined8 ******)&DAT_00174840;
        }
        local_38 = 0;
        if (pcVar12[0x20] != '\0') {
          local_38 = 6;
        }
        if (*pcVar12 == '\x03') {
          pppppppuVar13 = *(undefined8 ********)(pcVar12 + 0x18);
          if (pppppppuVar13 == (undefined8 *******)0x0) {
            ppppppuVar10 = (undefined8 ******)0x1;
          }
          else {
            uVar3 = *(undefined8 *)(pcVar12 + 0x10);
            ppppppuVar10 = (undefined8 ******)(*(code *)PTR_malloc_00713ae0)(pppppppuVar13);
            if (ppppppuVar10 == (undefined8 ******)0x0) {
                    /* try { // try from 005cb0fc to 005cb108 has its CatchHandler @ 005cb24d */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,pppppppuVar13);
            }
            (*(code *)PTR_memcpy_00713ae8)(ppppppuVar10,uVar3,pppppppuVar13);
          }
          local_138 = pppppppuVar13;
          ppppppuStack_130 = ppppppuVar10;
          local_128 = pppppppuVar13;
        }
        else {
                    /* try { // try from 005cabb0 to 005cabba has its CatchHandler @ 005cb291 */
          FUN_005c8c50(&local_118,pcVar12);
          local_188 = (undefined8 *******)0x0;
          ppppppuStack_180 = (undefined8 ******)0x1;
          local_178 = (undefined8 *******)0x0;
          local_158 = (undefined8 *******)0x60000020;
          ppppppuStack_160 = (undefined8 ******)&PTR_LAB_0070d540;
          local_168 = &local_188;
                    /* try { // try from 005cabf2 to 005cabfc has its CatchHandler @ 005cb277 */
          cVar5 = FUN_006883f0(&local_118,&local_168);
          if (cVar5 != '\0') {
                    /* try { // try from 005cb0d6 to 005cb0f9 has its CatchHandler @ 005cb2c0 */
                    /* WARNING: Subroutine does not return */
            FUN_0065c9e0(&DAT_0018c456,0x37,&local_119,&DAT_0070a508,
                         &PTR_s__rustc_48a229ceaefd4985c50990b14_007103e0);
          }
          local_128 = local_178;
          local_138 = local_188;
          ppppppuStack_130 = ppppppuStack_180;
                    /* try { // try from 005cac18 to 005cac1f has its CatchHandler @ 005cb291 */
          FUN_00281130(&local_118);
        }
        local_118 = &local_50;
        uStack_110 = (undefined8 ******)&LAB_0062ad60;
        local_108 = &local_c8;
        local_100 = &LAB_0064aec0;
        local_f8 = &local_40;
        local_f0 = &LAB_0062ad60;
        local_e8 = &local_138;
        local_e0 = &LAB_0064aec0;
                    /* try { // try from 005caca0 to 005cacb6 has its CatchHandler @ 005cb279 */
        FUN_00651c70(&local_80,&DAT_00167def,&local_118);
        lVar17 = local_140;
        if (local_140 == local_150) {
                    /* try { // try from 005cacc3 to 005caccc has its CatchHandler @ 005cb259 */
          FUN_006b2570(&local_150);
        }
        lVar15 = local_148;
        *(undefined8 *)(local_148 + 0x10 + lVar17 * 0x18) = local_70;
        puVar1 = (undefined4 *)(local_148 + lVar17 * 0x18);
        *puVar1 = local_80;
        puVar1[1] = uStack_7c;
        puVar1[2] = uStack_78;
        puVar1[3] = uStack_74;
        lVar17 = lVar17 + 1;
        local_140 = lVar17;
        if (local_138 != (undefined8 *******)0x0) {
          (*(code *)PTR_free_00713af8)(ppppppuStack_130);
        }
        if (local_c8 != (undefined8 *******)0x0) {
          (*(code *)PTR_free_00713af8)(ppppppuStack_c0);
        }
        pcVar12 = pcVar12 + 0x58;
        lVar14 = lVar14 + -0x58;
      } while (lVar14 != 0);
    }
    pppppppuVar13 = *(undefined8 ********)(local_d8 + 0x70);
    param_2 = local_d8;
    if (pppppppuVar13 != (undefined8 *******)0x0) {
      local_d0 = *(undefined8 ********)(local_d8 + 0x68);
      ppppppuVar10 = (undefined8 ******)(*(code *)PTR_malloc_00713ae0)((long)pppppppuVar13 * 0x18);
      if (ppppppuVar10 == (undefined8 ******)0x0) {
                    /* try { // try from 005cb139 to 005cb145 has its CatchHandler @ 005cb206 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(8,(long)pppppppuVar13 * 0x18);
      }
      local_178 = (undefined8 *******)0x0;
      lVar17 = 0;
      pppppppuVar16 = (undefined8 *******)0x0;
      local_188 = pppppppuVar13;
      ppppppuStack_180 = ppppppuVar10;
      local_98 = pppppppuVar13;
      do {
        local_118 = *(undefined8 ********)((long)local_d0 + lVar17 + 8);
        uStack_110 = (undefined8 ******)
                     (*(long *)((long)local_d0 + lVar17 + 0x10) + (long)local_118);
        local_108 = (undefined8 *******)&DAT_0000000c;
                    /* try { // try from 005cae03 to 005cae12 has its CatchHandler @ 005cb2ae */
        FUN_00321b00(&local_168,&local_118);
        ppppppuStack_130 = (undefined8 ******)&LAB_0064aec0;
                    /* try { // try from 005cae27 to 005cae3a has its CatchHandler @ 005cb296 */
        local_138 = &local_168;
        FUN_00651c70(&local_118,&DAT_00168e08,&local_138);
        if (local_168 != (undefined8 *******)0x0) {
          (*(code *)PTR_free_00713af8)(ppppppuStack_160);
        }
        pppppppuVar13 = local_98;
        ppppppuVar9 = ppppppuStack_180;
        *(undefined8 ********)((long)ppppppuVar10 + lVar17 + 0x10) = local_108;
        puVar1 = (undefined4 *)((long)ppppppuVar10 + lVar17);
        *puVar1 = (undefined4)local_118;
        puVar1[1] = local_118._4_4_;
        puVar1[2] = (undefined4)uStack_110;
        puVar1[3] = uStack_110._4_4_;
        pppppppuVar16 = (undefined8 *******)((long)pppppppuVar16 + 1);
        lVar17 = lVar17 + 0x18;
      } while (local_98 != pppppppuVar16);
      local_138 = local_188;
      ppppppuStack_130 = ppppppuStack_180;
      local_128 = local_98;
      local_188 = local_98;
                    /* try { // try from 005cae77 to 005cae96 has its CatchHandler @ 005cb1f2 */
      FUN_00242c80(&local_118,ppppppuStack_180,local_98,", ",2);
      local_158 = local_108;
      local_168 = local_118;
      ppppppuStack_160 = uStack_110;
      local_118 = &local_90;
      uStack_110 = (undefined8 ******)&LAB_0062ad60;
      local_100 = &LAB_00659a30;
      local_f0 = &LAB_0064aec0;
                    /* try { // try from 005caef8 to 005caf0e has its CatchHandler @ 005cb1da */
      local_108 = &local_188;
      local_f8 = &local_168;
      FUN_00651c70(&local_68,&DAT_00169973,&local_118);
      param_2 = local_d8;
      if (local_168 != (undefined8 *******)0x0) {
        (*(code *)PTR_free_00713af8)(ppppppuStack_160);
      }
      lVar17 = local_140;
      if (local_140 == local_150) {
                    /* try { // try from 005caf36 to 005caf3f has its CatchHandler @ 005cb1a8 */
        FUN_006b2570(&local_150);
      }
      lVar15 = local_148;
      *(undefined8 *)(local_148 + 0x10 + lVar17 * 0x18) = local_58;
      puVar1 = (undefined4 *)(local_148 + lVar17 * 0x18);
      *puVar1 = local_68;
      puVar1[1] = uStack_64;
      puVar1[2] = uStack_60;
      puVar1[3] = uStack_5c;
      lVar17 = lVar17 + 1;
      local_140 = lVar17;
      if (pppppppuVar13 != (undefined8 *******)0x0) {
        ppppppuVar10 = ppppppuVar9 + 1;
        do {
          if (ppppppuVar10[-1] != (undefined8 *****)0x0) {
            (*(code *)PTR_free_00713af8)(*ppppppuVar10);
          }
          ppppppuVar10 = ppppppuVar10 + 3;
          pppppppuVar13 = (undefined8 *******)((long)pppppppuVar13 + -1);
        } while (pppppppuVar13 != (undefined8 *******)0x0);
      }
      if (local_138 != (undefined8 *******)0x0) {
        (*(code *)PTR_free_00713af8)(ppppppuVar9);
      }
    }
    param_2 = param_2 + 0x90;
  } while (param_2 != local_a0);
  param_1 = local_a8;
LAB_005cafe4:
                    /* try { // try from 005cafe4 to 005caffd has its CatchHandler @ 005cb206 */
  FUN_00242c80(&local_118,local_148,lVar17,&DAT_0018d314,1);
  lVar17 = local_148;
  param_1[2] = (long)local_108;
  *(undefined4 *)param_1 = (undefined4)local_118;
  *(undefined4 *)((long)param_1 + 4) = local_118._4_4_;
  *(undefined4 *)(param_1 + 1) = (undefined4)uStack_110;
  *(undefined4 *)((long)param_1 + 0xc) = uStack_110._4_4_;
  puVar4 = PTR_free_00713af8;
  if (local_140 != 0) {
    puVar18 = (undefined8 *)(local_148 + 8);
    lVar15 = local_140;
    do {
      if (puVar18[-1] != 0) {
        (*(code *)puVar4)(*puVar18);
      }
      puVar18 = puVar18 + 3;
      lVar15 = lVar15 + -1;
    } while (lVar15 != 0);
  }
  if (local_150 != 0) {
    (*(code *)PTR_free_00713af8)(lVar17);
  }
  return;
}

